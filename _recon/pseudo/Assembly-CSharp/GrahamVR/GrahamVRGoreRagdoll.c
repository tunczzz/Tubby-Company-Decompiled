// ===== GrahamVR.GrahamVRGoreRagdoll :: public void add_Severed(Action<GrahamVRGoreRagdoll.Limb> value)
// RVA 0x3002624-0x30026D4
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__add_Severed(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x23
  __int64 v7; // x22
  __int64 v8; // x1
  bool v9; // zf
  __int64 v10; // x0
  __int64 v11; // x1
  __int64 v12; // x2
  __int64 result; // x0

  if ( (unk_6E34D3E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_GrahamVRGoreRagdoll_Limb__TypeInfo);
    unk_6E34D3E = 1;
  }
  v4 = *(_QWORD *)(a1 + 296);
  while ( 1 )
  {
    v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v4, a2, 0);
    if ( v5 == 0 )
    {
      v8 = 0;
      goto LABEL_8;
    }
    v6 = M_System_Action_GrahamVRGoreRagdoll_Limb__TypeInfo;
    v7 = v5;
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v5, M_System_Action_GrahamVRGoreRagdoll_Limb__TypeInfo);
    if ( v8 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(a1 + 296, v8, v4);
    v9 = result == v4;
    v4 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v7, v6);
  return GrahamVR_GrahamVRGoreRagdoll__remove_Severed(v10, v11, v12);
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: public void remove_Severed(Action<GrahamVRGoreRagdoll.Limb> value)
// RVA 0x30026D4-0x3002784
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__remove_Severed(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x23
  __int64 v7; // x22
  __int64 v8; // x1
  bool v9; // zf
  __int64 v10; // x0
  __int64 v11; // x1
  __int64 v12; // x2
  __int64 result; // x0

  if ( (unk_6E34D3F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_GrahamVRGoreRagdoll_Limb__TypeInfo);
    unk_6E34D3F = 1;
  }
  v4 = *(_QWORD *)(a1 + 296);
  while ( 1 )
  {
    v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v4, a2, 0);
    if ( v5 == 0 )
    {
      v8 = 0;
      goto LABEL_8;
    }
    v6 = M_System_Action_GrahamVRGoreRagdoll_Limb__TypeInfo;
    v7 = v5;
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v5, M_System_Action_GrahamVRGoreRagdoll_Limb__TypeInfo);
    if ( v8 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(a1 + 296, v8, v4);
    v9 = result == v4;
    v4 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v7, v6);
  return GrahamVR_GrahamVRGoreRagdoll__add_TorsoSplitOpen(v10, v11, v12);
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: public void add_TorsoSplitOpen(Action value)
// RVA 0x3002784-0x3002820
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__add_TorsoSplitOpen(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  _QWORD *v5; // x0
  __int64 result; // x0
  bool v7; // zf
  __int64 v8; // x0
  __int64 v9; // x1
  __int64 v10; // x2

  if ( (unk_6E34D40 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    unk_6E34D40 = 1;
  }
  v4 = *(_QWORD *)(a1 + 304);
  while ( 1 )
  {
    v5 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v4, a2, 0);
    if ( v5 != nullptr && *v5 != M_System_Action_TypeInfo )
      break;
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))unk_2DBC578)(a1 + 304, v5, v4);
    v7 = result == v4;
    v4 = result;
    if ( v7 )
      return result;
  }
  v8 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v5);
  return GrahamVR_GrahamVRGoreRagdoll__remove_TorsoSplitOpen(v8, v9, v10);
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: public void remove_TorsoSplitOpen(Action value)
// RVA 0x3002820-0x30028BC
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__remove_TorsoSplitOpen(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  _QWORD *v5; // x0
  __int64 result; // x0
  bool v7; // zf
  __int64 v8; // x0

  if ( (unk_6E34D41 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    unk_6E34D41 = 1;
  }
  v4 = *(_QWORD *)(a1 + 304);
  while ( 1 )
  {
    v5 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v4, a2, 0);
    if ( v5 != nullptr && *v5 != M_System_Action_TypeInfo )
      break;
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))unk_2DBC578)(a1 + 304, v5, v4);
    v7 = result == v4;
    v4 = result;
    if ( v7 )
      return result;
  }
  v8 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v5);
  return GrahamVR_GrahamVRGoreRagdoll__get_AllLimbs(v8);
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: public GrahamVRGoreRagdoll.Limb[] get_AllLimbs()
// RVA 0x30028BC-0x30028C4
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__get_AllLimbs(__int64 a1)
{
  return *(_QWORD *)(a1 + 384);
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: public bool get_IsTorsoSplit()
// RVA 0x30028C4-0x30028CC
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__get_IsTorsoSplit(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 276);
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: public Transform get_DebrisRoot()
// RVA 0x30028CC-0x30028D4
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__get_DebrisRoot(__int64 a1)
{
  return *(_QWORD *)(a1 + 336);
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: public void ForceSever(GrahamVRGoreRagdoll.Limb l, bool byHand = True)
// RVA 0x30028D4-0x3002940
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__ForceSever(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // x0

  *(_BYTE *)(a1 + 312) = 1;
  result = GrahamVR_GrahamVRGoreRagdoll__Sever(a1, a2, a3, a4);
  *(_BYTE *)(a1 + 312) = 0;
  return result;
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: public void Sever(GrahamVRGoreRagdoll.Limb l, bool byHand)
// RVA 0x3002940-0x3003694
__n128 __fastcall GrahamVR_GrahamVRGoreRagdoll__Sever(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v6; // x21
  __int64 v7; // x0
  _QWORD *v8; // x20
  __n128 result; // q0
  __int64 v10; // x8
  __int64 v11; // x23
  __int64 v12; // x1
  __int64 v13; // x26
  __int64 v14; // x27
  __int64 v15; // x8
  unsigned __int64 v16; // x29
  __int64 v17; // x28
  __int64 v18; // x8
  __int64 v19; // x24
  __int64 v20; // x23
  __int64 v21; // x0
  long double v22; // q0
  __int64 v23; // x23
  __int64 v24; // x22
  __int64 v25; // x8
  unsigned __int64 v26; // x24
  __int64 v27; // x23
  __int64 v28; // x22
  __int64 v29; // x8
  unsigned __int64 v30; // x24
  __int64 v31; // x23
  _QWORD *v32; // x23
  __int64 v33; // x24
  __int64 v34; // x8
  float v35; // s0
  float v36; // s1
  float v37; // s2
  float v38; // s14
  float v39; // s13
  float v40; // s12
  __int64 v41; // x24
  __int64 v42; // x3
  __int64 v43; // x4
  __int64 v44; // x5
  __int64 v45; // x6
  __int64 v46; // x7
  __int64 v47; // x24
  __int64 v48; // x23
  unsigned int v49; // w24
  __int64 v50; // x23
  __int64 v51; // x3
  __int64 v52; // x4
  __int64 v53; // x5
  __int64 v54; // x6
  __int64 v55; // x7
  float v56; // s0
  __int64 v57; // x23
  __int64 v58; // x23
  __int64 v59; // x1
  __int64 v60; // x23
  float v61; // s0
  float v62; // s1
  float v63; // s2
  float v64; // s11
  float v65; // s14
  float v66; // s12
  float v67; // s13
  __int64 v68; // x8
  __int64 v69; // x23
  float v70; // s0
  float v71; // s1
  float v72; // s2
  float v73; // s14
  float v74; // s9
  float v75; // s11
  float v76; // s0
  float v77; // s1
  float v78; // s11
  long double v79; // q0
  long double v80; // q2
  __int64 v81; // x1
  float v82; // s0
  float v83; // s1
  float v84; // s11
  long double v85; // q0
  long double v86; // q2
  long double v87; // q1
  long double v88; // q2
  __int64 v89; // x8
  float v90; // s0
  float v91; // s8
  long double v92; // q1
  long double v93; // q2
  __int64 v94; // x23
  __int64 v95; // x8
  __int64 v96; // x23
  __int64 v97; // x24
  int v98; // w26
  int v99; // w25
  __int64 v100; // x27
  float v101; // s8
  __int64 v102; // x22
  __int64 v103; // x22
  _QWORD *v104; // x8
  __int64 v105; // x24
  __int64 v106; // x25
  __int64 v107; // x23
  float v108; // s0
  __int64 v109; // x26
  float v110; // s8
  float v111; // s1
  float v112; // s9
  float v113; // s2
  float v114; // s10
  __int64 v115; // x0
  __int64 v116; // x0
  __int64 v117; // x22
  __int64 v118; // x22
  __int64 v119; // x23
  __int64 v120; // x8
  __int64 v121; // x0
  __int64 v122; // x1
  char v123; // [xsp+10h] [xbp+10h]

  if ( (unk_6E34D68 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_FindAll_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_GrahamVRGoreRagdoll_Limb___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_ConfigurableJoint___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_Rigidbody__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRGoreRagdoll___c__DisplayClass130_0__Sever_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRGoreRagdoll___c__DisplayClass130_0__Sever_b__1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll___c__DisplayClass130_0_TypeInfo);
    unk_6E34D68 = 1;
  }
  v6 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGoreRagdoll___c__DisplayClass130_0_TypeInfo);
  v7 = GrahamVR_GrahamVRGoreRagdoll___c__DisplayClass130_0___ctor(v6, 0);
  if ( v6 == nullptr )
    goto LABEL_175;
  v6[2] = a2;
  v8 = v6 + 2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v6 + 2, a2);
  v6[3] = a1;
  v7 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v6 + 3, a1);
  v10 = v6[2];
  if ( v10 == 0 )
    goto LABEL_175;
  if ( *(_BYTE *)(v10 + 80) == 0 )
  {
    v11 = *(_QWORD *)(v10 + 24);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v11, 0, 0);
    if ( (v7 & 1) == 0 && (*(_BYTE *)(a1 + 288) == 0 || *(_BYTE *)(a1 + 312) != 0) )
    {
      v12 = *v8;
      if ( *v8 == 0 )
        goto LABEL_175;
      *(_BYTE *)(v12 + 80) = 1;
      if ( (a3 & 1) != 0 )
      {
        v7 = GrahamVR_GrahamVRGoreRagdoll__Rumble(a1, *(_QWORD *)(v12 + 32), 1.0, 0.22);
        v12 = *v8;
        if ( *v8 == 0 )
          goto LABEL_175;
      }
      v13 = *(_QWORD *)(v12 + 128);
      v123 = a3;
      if ( v13 != 0 )
      {
        v7 = GrahamVR_GrahamVRGoreRagdoll__SplitSkin(a1);
        v14 = *(_QWORD *)(a1 + 384);
        if ( v14 == 0 )
          goto LABEL_175;
        v15 = *(_QWORD *)(v14 + 24);
        if ( (int)v15 >= 1 )
        {
          v16 = 0;
          while ( v16 < (unsigned int)v15 )
          {
            v17 = *(_QWORD *)(v14 + 32 + 8 * v16);
            v18 = *v8;
            if ( v17 != *v8 )
            {
              if ( v17 == 0 || v18 == 0 )
                goto LABEL_175;
              v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Array__IndexOf_object_)(
                     *(_QWORD *)(v17 + 32),
                     *(_QWORD *)(v18 + 24),
                     M_Method_System_Array_IndexOf_Rigidbody___);
              if ( (v7 & 0x80000000) == 0 )
              {
                v19 = v6[4];
                v20 = *(_QWORD *)(v17 + 32);
                if ( v19 == 0 )
                {
                  v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Predicate_Rigidbody__TypeInfo);
                  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Predicate_object____ctor)(
                    v19,
                    v6,
                    M_Method_GrahamVR_GrahamVRGoreRagdoll___c__DisplayClass130_0__Sever_b__1__,
                    0);
                  v6[4] = v19;
                  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v6 + 4, v19);
                }
                v21 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Array__FindAll_object_)(
                        v20,
                        v19,
                        M_Method_System_Array_FindAll_Rigidbody___);
                *(_QWORD *)(v17 + 32) = v21;
                v7 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 32, v21);
              }
            }
            LODWORD(v15) = *(_DWORD *)(v14 + 24);
            if ( (__int64)++v16 >= (int)v15 )
              goto LABEL_27;
          }
          goto LABEL_176;
        }
LABEL_27:
        v7 = GrahamVR_GrahamVRGoreRagdoll__ApplySeams(a1);
        if ( a1 == 0 )
          goto LABEL_175;
        LODWORD(v22) = 1041865114;
      }
      else
      {
        GrahamVR_GrahamVRGoreRagdoll__ApplySeams(a1);
        LODWORD(v22) = 1051931443;
      }
      v7 = GrahamVR_GrahamVRGoreRagdoll__Bloody(a1, v22);
      if ( *v8 == 0 )
        goto LABEL_175;
      v7 = *(_QWORD *)(*v8 + 24LL);
      if ( v7 == 0 )
        goto LABEL_175;
      v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
              v7,
              M_Method_UnityEngine_Component_GetComponent_ConfigurableJoint___);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v23, 0, 0);
      if ( (v7 & 1) != 0 )
      {
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v23, 0);
      }
      if ( *v8 == 0 )
        goto LABEL_175;
      v7 = *(_QWORD *)(*v8 + 24LL);
      if ( v7 == 0 )
        goto LABEL_175;
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v7, 0);
      if ( v7 == 0 )
        goto LABEL_175;
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_Transform__SetParent_0)(
             v7,
             *(_QWORD *)(a1 + 336),
             1,
             0);
      if ( *v8 == 0 )
        goto LABEL_175;
      v24 = *(_QWORD *)(*v8 + 56LL);
      if ( v24 == 0 )
        goto LABEL_175;
      v25 = *(_QWORD *)(v24 + 24);
      if ( (int)v25 >= 1 )
      {
        v26 = 0;
        while ( v26 < (unsigned int)v25 )
        {
          v27 = *(_QWORD *)(v24 + 32 + 8 * v26);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v27, 0);
          if ( (v7 & 1) != 0 )
          {
            if ( v27 == 0 )
              goto LABEL_175;
            v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v27, 1, 0);
          }
          LODWORD(v25) = *(_DWORD *)(v24 + 24);
          if ( (__int64)++v26 >= (int)v25 )
            goto LABEL_52;
        }
        goto LABEL_176;
      }
LABEL_52:
      if ( *v8 == 0 )
        goto LABEL_175;
      v28 = *(_QWORD *)(*v8 + 64LL);
      if ( v28 == 0 )
        goto LABEL_175;
      v29 = *(_QWORD *)(v28 + 24);
      if ( (int)v29 >= 1 )
      {
        v30 = 0;
        while ( v30 < (unsigned int)v29 )
        {
          v31 = *(_QWORD *)(v28 + 32 + 8 * v30);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v31, 0);
          if ( (v7 & 1) != 0 )
          {
            if ( v31 == 0 )
              goto LABEL_175;
            v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v31, 1, 0);
          }
          LODWORD(v29) = *(_DWORD *)(v28 + 24);
          if ( (__int64)++v30 >= (int)v29 )
            goto LABEL_63;
        }
        goto LABEL_176;
      }
LABEL_63:
      if ( *v8 == 0 )
        goto LABEL_175;
      v32 = *(_QWORD **)(a1 + 32);
      v33 = *(_QWORD *)(*v8 + 40LL);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v33, 0, 0);
      v34 = *v8;
      if ( (v7 & 1) != 0 )
      {
        if ( v34 == 0 )
          goto LABEL_175;
        v7 = *(_QWORD *)(v34 + 40);
        if ( v7 == 0 )
          goto LABEL_175;
        v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v7, 0);
      }
      else
      {
        if ( v34 == 0 )
          goto LABEL_175;
        v7 = *(_QWORD *)(v34 + 24);
        if ( v7 == 0 )
          goto LABEL_175;
        v35 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v7, 0);
      }
      v38 = v35;
      v39 = v36;
      v40 = v37;
      if ( *v8 == 0 )
      {
LABEL_175:
        v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
LABEL_176:
        v121 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v7);
        return GrahamVR_GrahamVRGoreRagdoll__ForceSplitTorso(v121, v122);
      }
      v41 = *(_QWORD *)(*v8 + 40LL);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v41, 0, 0);
      if ( (v7 & 1) != 0 )
      {
        if ( *v8 == 0 )
          goto LABEL_175;
        v7 = *(_QWORD *)(*v8 + 40LL);
        if ( v7 == 0 )
          goto LABEL_175;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v7, 0);
      }
      else if ( byte_6E343E6[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343E6[0] = 1;
      }
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v7 = ((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v32, 0, 0);
      if ( (v7 & 1) != 0 )
      {
        if ( v32 == nullptr )
          goto LABEL_175;
        v47 = v32[22];
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        GrahamVR_GrahamVRGoreFX__Sound(v47, v38, v39, v40, 1.0, 0.08, 14.0);
        GrahamVR_GrahamVRGoreFX__Sound(v32[23], v38, v39, v40, 0.9, 0.08, 14.0);
        GrahamVR_GrahamVRGoreFX__Sound(v32[25], v38, v39, v40, 0.7, 0.08, 14.0);
      }
      v48 = *(_QWORD *)(a1 + 336);
      if ( v13 != 0 )
        v49 = 60;
      else
        v49 = 110;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGoreFX_TypeInfo);
      v7 = GrahamVR_GrahamVRGoreFX__Burst(v49, v48, 0, v42, v43, v44, v45, v46);
      if ( *v8 == 0 )
        goto LABEL_175;
      v50 = *(_QWORD *)(*v8 + 48LL);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v50, 0, 0);
      if ( (v7 & 1) != 0 )
      {
        if ( *v8 == 0 )
          goto LABEL_175;
        v7 = *(_QWORD *)(*v8 + 48LL);
        if ( v7 == 0 )
          goto LABEL_175;
        v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v7, 0);
        if ( *v8 == 0 )
          goto LABEL_175;
        v7 = *(_QWORD *)(*v8 + 48LL);
        if ( v7 == 0 )
          goto LABEL_175;
        v56 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v7, 0);
        v57 = *(_QWORD *)(a1 + 336);
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(float))unk_2D83AB4)(v56);
        v7 = GrahamVR_GrahamVRGoreFX__Burst(25, v57, 0, v51, v52, v53, v54, v55);
      }
      if ( *v8 == 0 )
        goto LABEL_175;
      v58 = *(_QWORD *)(*v8 + 40LL);
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v7 = GrahamVR_GrahamVRGoreFX__Spurt(v58, 16.0, 1.4);
      if ( *v8 == 0 )
        goto LABEL_175;
      v7 = GrahamVR_GrahamVRGoreFX__Spurt(*(_QWORD *)(*v8 + 48LL), 9.0, 1.0);
      v59 = *v8;
      if ( v13 != 0 )
      {
        if ( v59 == 0 )
          goto LABEL_175;
        v60 = *(_QWORD *)(v59 + 40);
        if ( v60 == 0 )
          goto LABEL_175;
        v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v60, 0);
        if ( *v8 == 0 )
          goto LABEL_175;
        v64 = v61;
        v65 = v62;
        v66 = v63;
        v67 = *(float *)(*v8 + 100LL);
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v7 = GrahamVR_GrahamVRGoreFX__BoneStub(v60, v64, v65, v66, v67 * 0.22);
        v68 = *v8;
        if ( *v8 == 0 )
          goto LABEL_175;
        v69 = *(_QWORD *)(v68 + 48);
        if ( v69 == 0 )
          goto LABEL_175;
        v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(*(_QWORD *)(v68 + 48), 0);
        if ( *v8 == 0 )
          goto LABEL_175;
        v7 = GrahamVR_GrahamVRGoreFX__BoneStub(v69, v70, v71, v72, *(float *)(*v8 + 100LL) * 0.22);
      }
      else
      {
        if ( v59 == *(_QWORD *)(a1 + 72) )
        {
LABEL_129:
          if ( v59 != 0 )
          {
            v76 = *(float *)(v59 + 100);
            if ( v59 == *(_QWORD *)(a1 + 72) )
            {
              v76 = v76 / 0.6;
              v77 = 1.5;
            }
            else
            {
              v77 = 1.08;
            }
            v78 = v76 * v77;
            ((void (__fastcall *)(_QWORD))System_Array__IndexOf_object_)(*(_QWORD *)(a1 + 384));
            *(float *)&v79 = v78;
            LODWORD(v80) = 1.0;
            v7 = GrahamVR_GrahamVRGoreRagdoll__ModelledWound(v79, flt_112FAD8[*v8 == *(_QWORD *)(a1 + 72)], v80);
            v81 = *v8;
            if ( *v8 != 0 )
            {
              v82 = *(float *)(v81 + 100);
              if ( v81 == *(_QWORD *)(a1 + 72) )
              {
                v82 = v82 / 0.6;
                v83 = 1.3;
              }
              else
              {
                v83 = 1.08;
              }
              v84 = v82 * v83;
              ((void (__fastcall *)(_QWORD))System_Array__IndexOf_object_)(*(_QWORD *)(a1 + 384));
              *(float *)&v85 = v84;
              LODWORD(v86) = 1.0;
              v7 = GrahamVR_GrahamVRGoreRagdoll__ModelledWound(v85, flt_112F400[*v8 == *(_QWORD *)(a1 + 72)], v86);
              v89 = *v8;
              if ( *v8 != 0 )
              {
                LODWORD(v88) = 1038174126;
                v90 = *(float *)(v89 + 100) * 2.6;
                LODWORD(v87) = 1046562734;
                if ( v90 <= 0.22 )
                  *(float *)&v87 = *(float *)(v89 + 100) * 2.6;
                v91 = v90 >= 0.11 ? *(float *)&v87 : 0.11;
                v7 = GrahamVR_GrahamVRGoreRagdoll__Bleed(a1, *(_QWORD *)(v89 + 40), v91, v87, v88);
                if ( *v8 != 0 )
                {
                  v7 = GrahamVR_GrahamVRGoreRagdoll__Bleed(a1, *(_QWORD *)(*v8 + 48LL), v91, v92, v93);
                  if ( *v8 != 0 )
                  {
                    v94 = *(_QWORD *)(*v8 + 40LL);
                    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
                      ((void (*)(void))unk_2D83AB4)();
                    v7 = GrahamVR_GrahamVRGoreFX__Pool(v94, 14.0);
                    if ( *v8 != 0 )
                    {
                      GrahamVR_GrahamVRGoreFX__Pool(*(_QWORD *)(*v8 + 48LL), 12.0);
                      GrahamVR_GrahamVRGoreFX__Meat();
                      v95 = *v8;
                      if ( *v8 != 0 )
                      {
                        v96 = *(_QWORD *)(v95 + 40);
                        v97 = *(_QWORD *)(v95 + 48);
                        if ( v13 != 0 )
                        {
                          v98 = 7;
                          v99 = 2;
                        }
                        else
                        {
                          v99 = 3;
                          if ( v95 == *(_QWORD *)(a1 + 72) )
                            v98 = 10;
                          else
                            v98 = 13;
                        }
                        v100 = *(_QWORD *)(a1 + 336);
                        v101 = *(float *)(v95 + 100);
                        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
                          ((void (*)(void))unk_2D83AB4)();
                        GrahamVR_GrahamVRGoreFX__Strands(v96, v97, v98, v101, v100, v99);
                        if ( *v8 != *(_QWORD *)(a1 + 72) || (v123 & 1) == 0 || *(_BYTE *)(a1 + 276) != 0 )
                          goto LABEL_172;
                        v102 = *(_QWORD *)(a1 + 96);
                        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                          ((void (*)(void))unk_2D83AB4)();
                        v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                               v102,
                               0,
                               0);
                        if ( (v7 & 1) == 0 )
                          goto LABEL_172;
                        v103 = *(_QWORD *)(a1 + 200);
                        if ( v103 != 0 )
                        {
                          if ( *(int *)(v103 + 24) < 2 )
                            goto LABEL_172;
                          v104 = *(_QWORD **)(a1 + 72);
                          if ( v104 != nullptr )
                          {
                            v7 = *(_QWORD *)(a1 + 96);
                            if ( v7 != 0 )
                            {
                              v106 = v104[5];
                              v105 = v104[6];
                              v107 = v104[3];
                              v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(
                                     v7,
                                     0);
                              if ( v7 != 0 )
                              {
                                v108 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformDirection)(
                                         v7,
                                         0,
                                         *(float *)(a1 + 212),
                                         *(float *)(a1 + 216),
                                         *(float *)(a1 + 220));
                                v109 = *(_QWORD *)(a1 + 336);
                                v110 = v108;
                                v112 = v111;
                                v114 = v113;
                                v115 = GrahamVR_GrahamVRGoreRagdoll__TorsoColliders(a1);
                                v116 = GrahamVR_GrahamVRGoreSpine__Begin(
                                         v107,
                                         v105,
                                         v106,
                                         v103,
                                         v109,
                                         v115,
                                         0,
                                         v110,
                                         v112,
                                         v114);
                                *(_QWORD *)(a1 + 344) = v116;
                                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 344, v116);
                                v117 = *(_QWORD *)(a1 + 344);
                                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                                  ((void (*)(void))unk_2D83AB4)();
                                if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                                        v117,
                                        0,
                                        0)
                                    & 1) == 0 )
                                  goto LABEL_172;
                                v118 = *(_QWORD *)(a1 + 344);
                                v119 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
                                v7 = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action___ctor)(
                                       v119,
                                       v6,
                                       M_Method_GrahamVR_GrahamVRGoreRagdoll___c__DisplayClass130_0__Sever_b__0__,
                                       0);
                                if ( v118 != 0 )
                                {
                                  *(_QWORD *)(v118 + 32) = v119;
                                  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v118 + 32, v119);
LABEL_172:
                                  v120 = *(_QWORD *)(a1 + 296);
                                  if ( v120 != 0 )
                                    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v120 + 24))(
                                      *(_QWORD *)(v120 + 64),
                                      *v8,
                                      *(_QWORD *)(v120 + 40));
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
          goto LABEL_175;
        }
        v73 = 0.529;
        v74 = 0.105;
        if ( v59 == *(_QWORD *)(a1 + 40) )
        {
          v75 = 0.524;
        }
        else if ( v59 == *(_QWORD *)(a1 + 48) )
        {
          v75 = 0.476;
        }
        else
        {
          v75 = 0.5;
          v73 = 0.569;
          v74 = 0.09;
        }
        if ( v59 == 0 )
          goto LABEL_175;
        v7 = GrahamVR_GrahamVRGoreRagdoll__CapBone(v7, *(_QWORD *)(v59 + 56), *(_QWORD *)(v59 + 40), v75, v73, v74);
        if ( *v8 == 0 )
          goto LABEL_175;
        v7 = GrahamVR_GrahamVRGoreRagdoll__CapBone(v7, *(_QWORD *)(*v8 + 64LL), *(_QWORD *)(*v8 + 48LL), v75, v73, v74);
      }
      v59 = *v8;
      goto LABEL_129;
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: public void ForceSplitTorso()
// RVA 0x3003694-0x3003700
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__ForceSplitTorso(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  *(_BYTE *)(a1 + 312) = 1;
  result = GrahamVR_GrahamVRGoreRagdoll__SplitTorso(a1, a2);
  *(_BYTE *)(a1 + 312) = 0;
  return result;
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: public void SplitTorso()
// RVA 0x3003700-0x3005888
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_GrahamVRGoreRagdoll__SplitTorso(
        __int64 result,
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
        ...)
{
  _QWORD *v16; // x27
  __int64 v17; // x21
  int v18; // w8
  __int64 v19; // x20
  _QWORD *v20; // x26
  __int64 v21; // x0
  __int64 v22; // x20
  __int64 v23; // x23
  __int64 v24; // x0
  __int64 v25; // x24
  _QWORD *v26; // x28
  __int64 v27; // x24
  float v28; // s8
  __int64 v29; // x8
  __int64 v30; // x9
  __int64 v31; // x24
  __int64 v32; // x20
  float v33; // s0
  float v34; // s1
  float v35; // s2
  float v36; // s8
  float v37; // s10
  float v38; // s9
  float v39; // s11
  float v40; // s1
  float v41; // s12
  float v42; // s2
  float v43; // s13
  float v44; // s0
  float v45; // s1
  float v46; // s2
  float v47; // s10
  float v48; // s8
  float v49; // s9
  float v50; // s0
  float v51; // s1
  float v52; // s2
  float v53; // s2
  float v54; // s10
  float v55; // s9
  float v56; // s14
  float v57; // s1
  float v58; // s2
  __int64 v59; // x8
  long double v60; // q0
  __int64 v61; // x20
  __int64 v62; // x0
  __int64 v63; // x0
  _QWORD *v64; // x23
  __int64 v65; // x0
  float v66; // s11
  float v67; // s1
  float v68; // s12
  float v69; // s2
  float v70; // s13
  float v71; // s0
  float v72; // s14
  float v73; // s15
  float v74; // s9
  float *v75; // x8
  __int64 v76; // x0
  __int64 v77; // x0
  float v78; // s11
  float v79; // s1
  float v80; // s12
  float v81; // s2
  float v82; // s13
  float v83; // s0
  float v84; // s1
  float v85; // s2
  float v86; // s0
  float *v87; // x8
  float v88; // s10
  float v89; // s11
  float v90; // s12
  float v91; // s13
  float v92; // s15
  float v93; // s14
  float v94; // s9
  float v95; // s10
  float v96; // s11
  float v97; // s2
  float v98; // s0
  float v99; // s1
  float v100; // s2
  float *v101; // x8
  __int64 v102; // x24
  int v103; // w8
  __int64 v104; // x0
  float v105; // s0
  float v106; // s1
  float v107; // s2
  float v108; // s13
  float v109; // s14
  float v110; // s15
  unsigned int v111; // s0
  __int64 v112; // x0
  unsigned int v113; // s1
  int v114; // s2
  float v115; // s9
  float v116; // s1
  float v117; // s10
  float v118; // s2
  float v119; // s8
  __int64 v120; // x24
  float v121; // s11
  __int64 v122; // x24
  float v123; // s12
  float v124; // s8
  __int64 v125; // x19
  float v126; // s8
  __int64 Half; // x0
  __int64 v128; // x0
  __int64 v129; // x25
  __int64 v130; // x0
  __int64 v131; // x0
  __int64 v132; // x0
  __int64 v133; // x0
  __int64 v134; // x9
  unsigned __int64 v135; // x8
  unsigned __int64 v136; // x10
  __int64 v137; // x8
  __int64 v138; // x9
  __int64 v139; // x8
  unsigned __int64 v140; // x23
  __int64 v141; // x26
  __int64 v142; // x0
  __int64 v143; // x8
  __int64 v144; // x26
  unsigned __int64 v145; // x24
  __int128 v146; // q0
  __int64 v147; // x28
  __int64 v148; // x26
  __int64 v149; // x0
  __int64 v150; // x19
  int v151; // w8
  unsigned int v152; // w20
  __int64 v153; // x8
  __int64 v154; // x21
  __int64 v155; // x8
  unsigned __int64 v156; // x22
  __int64 v157; // x25
  __int64 v158; // x0
  __int64 v159; // x26
  __int64 v160; // x25
  __int64 v161; // x26
  __int64 v162; // x26
  int v163; // w8
  __int64 v164; // x20
  __int64 v165; // x22
  __int64 v166; // x26
  __int64 v167; // x0
  __int64 v168; // x26
  __int64 v169; // x0
  __int64 v170; // x0
  __int64 v171; // x26
  __int64 v172; // x25
  __int64 v173; // x26
  int v174; // w8
  __int64 v175; // x19
  __int64 v176; // x21
  __int64 v177; // x26
  __int64 v178; // x0
  __int64 v179; // x26
  __int64 v180; // x0
  __int64 v181; // x19
  unsigned __int64 v182; // x8
  unsigned __int64 v183; // x21
  __int64 v184; // x22
  __int64 v185; // x8
  unsigned __int64 v186; // x23
  unsigned __int64 v187; // x9
  __int64 v188; // x25
  __int64 v189; // x8
  __int64 v190; // x8
  __int64 v191; // x0
  __int64 v192; // x0
  __int64 v193; // x24
  __int64 v194; // x25
  __int64 v195; // x25
  __int64 v196; // x25
  __int64 v197; // x0
  __int64 v198; // x25
  __int64 v199; // x24
  char v200; // w0
  __int64 v201; // x1
  __int64 v202; // x0
  __int64 v203; // x25
  char v204; // w0
  __int64 v205; // x1
  __int64 v206; // x0
  __int64 v207; // x8
  unsigned __int64 v208; // x19
  __int64 v209; // x25
  __int64 v210; // x19
  __int64 v211; // x8
  unsigned __int64 v212; // x20
  __int64 v213; // x24
  __int64 v214; // x19
  __int64 v215; // x8
  unsigned __int64 v216; // x20
  __int64 v217; // x24
  __int64 v218; // x24
  __int64 v219; // x21
  float32x2_t v220; // d8
  float v221; // s9
  float32x2_t *v222; // x8
  double v223; // d0
  __int64 v224; // x21
  float32x2_t v225; // d10
  float v226; // s9
  float32x2_t *v227; // x8
  double v228; // d0
  __int64 v229; // x21
  float v230; // s1
  float v231; // s2
  float v232; // s3
  __int64 v233; // x4
  __int64 v234; // x5
  __int64 v235; // x6
  __int64 v236; // x7
  __int64 v237; // x21
  __int64 v238; // x22
  __int64 v239; // x4
  __int64 v240; // x5
  __int64 v241; // x6
  __int64 v242; // x7
  __int64 v243; // x4
  __int64 v244; // x5
  __int64 v245; // x6
  __int64 v246; // x7
  __int64 v247; // x4
  __int64 v248; // x5
  __int64 v249; // x6
  __int64 v250; // x7
  __int64 v251; // x4
  __int64 v252; // x5
  __int64 v253; // x6
  __int64 v254; // x7
  __int64 v255; // x4
  __int64 v256; // x5
  __int64 v257; // x6
  __int64 v258; // x7
  long double v259; // q0
  float v260; // s1
  float v261; // s2
  float v262; // s3
  __int64 v263; // x4
  __int64 v264; // x5
  __int64 v265; // x6
  __int64 v266; // x7
  __int64 v267; // x4
  __int64 v268; // x5
  __int64 v269; // x6
  __int64 v270; // x7
  __int64 v271; // x21
  __int64 v272; // x3
  __int64 v273; // x4
  __int64 v274; // x5
  __int64 v275; // x6
  __int64 v276; // x7
  __int64 v277; // x3
  __int64 v278; // x4
  __int64 v279; // x5
  __int64 v280; // x6
  __int64 v281; // x7
  __int64 v282; // x3
  __int64 v283; // x4
  __int64 v284; // x5
  __int64 v285; // x6
  __int64 v286; // x7
  __int64 v287; // x0
  __int64 v288; // x21
  __int64 v289; // x0
  __int64 v290; // x22
  int i; // w20
  float v292; // s0
  float v293; // s8
  float v294; // s12
  float v295; // s13
  __int64 v296; // x0
  long double v297; // q1
  long double v298; // q2
  __int64 v299; // x0
  __int64 v300; // x0
  long double v301; // q1
  long double v302; // q2
  __int64 v303; // x21
  __int64 v304; // x22
  char v305; // w0
  __int64 v306; // x5
  __int64 v307; // x6
  __int64 v308; // x7
  __int64 v309; // x22
  __int64 v310; // x0
  __int64 v311; // x0
  __int64 v312; // x22
  __int64 v313; // x0
  int v314; // w20
  __int64 v315; // x0
  __int64 v316; // x22
  __int64 v317; // x21
  __int64 v318; // x23
  char v319; // w0
  __int64 v320; // x5
  __int64 v321; // x6
  __int64 v322; // x7
  __int64 v323; // x23
  __int64 v324; // x0
  __int64 v325; // x0
  __int64 v326; // x23
  __int64 v327; // x0
  int v328; // w19
  __int64 v329; // x22
  __int64 v330; // x23
  int v331; // s13
  __int64 v332; // x19
  char v333; // w21
  long double v334; // q5
  __int64 v335; // x19
  float v336; // s11
  float v337; // s12
  long double v338; // q5
  char v339; // w0
  __int64 v340; // x0
  __int64 v341; // x27
  __int64 v342; // x0
  __int64 v343; // x0
  float v344; // [xsp+44h] [xbp+44h]
  float v345; // [xsp+48h] [xbp+48h]
  float v346; // [xsp+4Ch] [xbp+4Ch]
  _QWORD *v347; // [xsp+50h] [xbp+50h]
  __int64 v348; // [xsp+58h] [xbp+58h]
  __int64 v349; // [xsp+60h] [xbp+60h]
  float v350; // [xsp+6Ch] [xbp+6Ch]
  _QWORD *v351; // [xsp+70h] [xbp+70h]
  _QWORD *v352; // [xsp+78h] [xbp+78h]
  float v353; // [xsp+78h] [xbp+78h]
  _QWORD *v354; // [xsp+80h] [xbp+80h]
  float v355; // [xsp+8Ch] [xbp+8Ch]
  float v356; // [xsp+90h] [xbp+90h]
  float v357; // [xsp+94h] [xbp+94h]
  __int64 v358; // [xsp+98h] [xbp+98h]
  float v359; // [xsp+98h] [xbp+98h]
  unsigned __int64 v360; // [xsp+A0h] [xbp+A0h]
  float v361; // [xsp+A0h] [xbp+A0h]
  float v362; // [xsp+A0h] [xbp+A0h]
  __int64 v363; // [xsp+A8h] [xbp+A8h]
  float v364; // [xsp+A8h] [xbp+A8h]
  float v365; // [xsp+A8h] [xbp+A8h]
  float v366; // [xsp+A8h] [xbp+A8h]
  __int128 v367; // [xsp+B0h] [xbp+B0h] BYREF
  __int64 v368; // [xsp+C0h] [xbp+C0h]
  gcc_va_list va; // [xsp+C8h] [xbp+C8h] OVERLAPPED BYREF
  __int128 v370; // [xsp+F0h] [xbp+F0h] OVERLAPPED BYREF
  __int128 v371; // [xsp+100h] [xbp+100h]
  __int128 v372; // [xsp+110h] [xbp+110h]
  float v373; // [xsp+120h] [xbp+120h]

  v17 = result;
  if ( (unk_6E34D6A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_GameObject__GameObject__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_GameObject__GameObject___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_GameObject__GameObject__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreInsides_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_Limb___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__AddRange__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Collider__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rigidbody___TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Kidney);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Torso_Right);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_LungR);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_LungL);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Guts);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Heart);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Liver);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Torso_Left);
    result = ((__int64 (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Stomach);
    unk_6E34D6A = 1;
  }
  v18 = *(unsigned __int8 *)(v17 + 276);
  v373 = 0.0;
  va_start(va, a16);
  v371 = 0u;
  v372 = 0u;
  v370 = 0u;
  if ( v18 != 0 )
    return result;
  v20 = (_QWORD *)(v17 + 96);
  v19 = *(_QWORD *)(v17 + 96);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v19, 0, 0);
  if ( (result & 1) != 0 || *(_BYTE *)(v17 + 288) != 0 && *(_BYTE *)(v17 + 312) == 0 )
    return result;
  *(_BYTE *)(v17 + 276) = 1;
  v21 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Rigidbody___TypeInfo, 3);
  if ( v21 == 0 )
    goto LABEL_334;
  v22 = v21;
  v16 = (_QWORD *)(v17 + 80);
  v23 = *(_QWORD *)(v17 + 80);
  if ( v23 != 0 )
  {
    v24 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
            *(_QWORD *)(v17 + 80),
            *(_QWORD *)(*(_QWORD *)v21 + 64LL));
    if ( v24 == 0 )
      goto LABEL_335;
  }
  if ( *(_DWORD *)(v22 + 24) == 0 )
    goto LABEL_333;
  *(_QWORD *)(v22 + 32) = v23;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 32, v23);
  v26 = (_QWORD *)(v17 + 88);
  v25 = *(_QWORD *)(v17 + 88);
  if ( v25 != 0 )
  {
    v24 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
            *(_QWORD *)(v17 + 88),
            *(_QWORD *)(*(_QWORD *)v22 + 64LL));
    if ( v24 == 0 )
      goto LABEL_335;
  }
  if ( (*(_DWORD *)(v22 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_333;
  *(_QWORD *)(v22 + 40) = v25;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 40, v25);
  v27 = *v20;
  if ( *v20 != 0 )
  {
    v24 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(*v20, *(_QWORD *)(*(_QWORD *)v22 + 64LL));
    if ( v24 == 0 )
      goto LABEL_335;
  }
  if ( *(_DWORD *)(v22 + 24) <= 2u )
    goto LABEL_333;
  *(_QWORD *)(v22 + 48) = v27;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 48, v27);
  v28 = 0.3;
  GrahamVR_GrahamVRGoreRagdoll__Rumble(v17, v22, 1.0, 0.3);
  v29 = *(_QWORD *)(v17 + 200);
  if ( v29 == 0 )
    goto LABEL_334;
  v30 = *(_QWORD *)(v29 + 24);
  if ( (int)v30 < 2 )
  {
    v31 = 0;
    v32 = 0;
  }
  else
  {
    v31 = *(_QWORD *)(v29 + 32);
    v32 = *(_QWORD *)(v29 + 32 + 8LL * (unsigned int)(v30 - 1));
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v31, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v32, 0, 0) & 1) != 0 )
    {
      if ( v31 == 0 )
        goto LABEL_334;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v31, 0);
      if ( v32 == 0 )
        goto LABEL_334;
      v36 = v33;
      v37 = v34;
      v38 = v35;
      v39 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v32, 0);
      v41 = v40;
      v43 = v42;
      if ( byte_6E343DF[1] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E343DF[1] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v28 = sqrtf(
              (float)((float)(v38 - v43) * (float)(v38 - v43))
            + (float)((float)((float)(v36 - v39) * (float)(v36 - v39)) + (float)((float)(v37 - v41) * (float)(v37 - v41))));
    }
  }
  v373 = v28;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v31, 0, 0) & 1) == 0 )
    goto LABEL_338;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v32, 0, 0) & 1) != 0 )
  {
    if ( v31 == 0 )
      goto LABEL_334;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v31, 0);
    if ( v32 == 0 )
      goto LABEL_334;
    v47 = v44;
    v48 = v45;
    v49 = v46;
    v50 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v32, 0);
    v53 = v49 + v52;
    v54 = (float)(v47 + v50) * 0.5;
    v55 = (float)(v48 + v51) * 0.5;
    v56 = v53 * 0.5;
  }
  else
  {
LABEL_338:
    if ( *v20 == 0 )
      goto LABEL_334;
    v54 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Rigidbody__get_position)(*v20, 0);
    v55 = v57;
    v56 = v58;
  }
  v59 = *(_QWORD *)(v17 + 304);
  if ( v59 != 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(v59 + 24))(*(_QWORD *)(v59 + 64), *(_QWORD *)(v59 + 40));
  GrahamVR_GrahamVRGoreRagdoll__ApplySeams(v17);
  LODWORD(v60) = 1058642330;
  GrahamVR_GrahamVRGoreRagdoll__Bloody(v17, v60);
  v61 = *(_QWORD *)(v17 + 344);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v61, 0, 0) & 1) != 0 )
  {
    v62 = *(_QWORD *)(v17 + 344);
    if ( v62 == 0 )
      goto LABEL_334;
    if ( *(_BYTE *)(v62 + 188) == 0 )
      GrahamVR_GrahamVRGoreSpine__ReleaseAll();
  }
  v63 = *(_QWORD *)(v17 + 96);
  if ( v63 == 0 )
    goto LABEL_334;
  v64 = *(_QWORD **)(v17 + 32);
  v65 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v63, 0);
  if ( v65 == 0 )
    goto LABEL_334;
  v66 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformDirection)(
          v65,
          0,
          *(float *)(v17 + 224),
          *(float *)(v17 + 228),
          *(float *)(v17 + 232));
  v68 = v67;
  v70 = v69;
  if ( byte_6E3446D[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E3446D[0] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v356 = v56;
  v357 = v55;
  v71 = sqrtf((float)(v70 * v70) + (float)((float)(v66 * v66) + (float)(v68 * v68)));
  if ( v71 <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v75 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v72 = *v75;
    v73 = v75[1];
    v74 = v75[2];
  }
  else
  {
    v72 = v66 / v71;
    v73 = v68 / v71;
    v74 = v70 / v71;
  }
  v76 = *v20;
  *((float *)&v370 + 3) = v72;
  *(_QWORD *)&v371 = __PAIR64__(LODWORD(v74), LODWORD(v73));
  if ( v76 == 0 )
    goto LABEL_334;
  v77 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v76, 0);
  if ( v77 == 0 )
    goto LABEL_334;
  v78 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformDirection)(
          v77,
          0,
          *(float *)(v17 + 212),
          *(float *)(v17 + 216),
          *(float *)(v17 + 220));
  v80 = v79;
  v82 = v81;
  if ( byte_6E3446D[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E3446D[0] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v355 = v54;
  v83 = sqrtf((float)(v82 * v82) + (float)((float)(v78 * v78) + (float)(v80 * v80)));
  if ( v83 <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v87 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v84 = *v87;
    v85 = v87[1];
    v86 = v87[2];
  }
  else
  {
    v84 = v78 / v83;
    v85 = v80 / v83;
    v86 = v82 / v83;
  }
  v88 = v85 * v74;
  v89 = v86 * v73;
  v90 = v86 * v72;
  v91 = v84 * v74;
  v345 = v85;
  v346 = v84;
  v92 = v84 * v73;
  v93 = v85 * v72;
  *(_QWORD *)((char *)&v372 + 4) = __PAIR64__(LODWORD(v85), LODWORD(v84));
  v344 = v86;
  *((float *)&v372 + 3) = v86;
  if ( byte_6E3446D[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E3446D[0] = 1;
  }
  v94 = v88 - v89;
  v95 = v90 - v91;
  v96 = v92 - v93;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v347 = v64;
  v97 = sqrtf((float)(v96 * v96) + (float)((float)(v94 * v94) + (float)(v95 * v95)));
  if ( v97 <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v101 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v98 = *v101;
    v99 = v101[1];
    v100 = v101[2];
  }
  else
  {
    v98 = v94 / v97;
    v99 = v95 / v97;
    v100 = v96 / v97;
  }
  v102 = *v26;
  *((_QWORD *)&v371 + 1) = __PAIR64__(LODWORD(v99), LODWORD(v98));
  v103 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  *(float *)&v372 = v100;
  if ( v103 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v102, 0, 0) & 1) != 0 )
  {
    v104 = *v26;
    if ( *v26 == 0 )
      goto LABEL_334;
  }
  else
  {
    v104 = *v20;
    if ( *v20 == 0 )
      goto LABEL_334;
  }
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v104, 0);
  if ( *v20 == 0 )
    goto LABEL_334;
  v108 = v105;
  v109 = v106;
  v110 = v107;
  *(float *)&v111 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Rigidbody__get_position)(*v20, 0);
  v112 = *v20;
  *(_QWORD *)&v370 = __PAIR64__(v113, v111);
  DWORD2(v370) = v114;
  if ( v112 == 0 )
    goto LABEL_334;
  v115 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v112, 0);
  v117 = v116;
  v119 = v118;
  v120 = *v16;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v121 = 0.0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v120, 0) & 1) != 0 )
  {
    if ( *v16 == 0 )
      goto LABEL_334;
    v121 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Rigidbody__get_mass)(*v16, 0);
  }
  v122 = *v26;
  v350 = v119;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v123 = 0.0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v122, 0) & 1) != 0 )
  {
    if ( *v26 == 0 )
      goto LABEL_334;
    v123 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Rigidbody__get_mass)(*v26, 0);
  }
  if ( *v20 == 0 )
    goto LABEL_334;
  v124 = (float)(v121 + v123) + ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Rigidbody__get_mass)(*v20, 0);
  v125 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_GameObject__GameObject__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v125,
    M_Method_System_Collections_Generic_Dictionary_GameObject__GameObject___ctor__);
  v126 = v124 * 0.5;
  Half = GrahamVR_GrahamVRGoreRagdoll__MakeHalf(
           v17,
           StringLiteral_Torso_Left,
           *(_QWORD *)(v17 + 104),
           *(_QWORD *)(v17 + 120),
           *(_QWORD *)(v17 + 136),
           v125,
           v126,
           v115,
           v117,
           v350);
  *(_QWORD *)(v17 + 320) = Half;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 320, Half);
  v348 = v125;
  v128 = GrahamVR_GrahamVRGoreRagdoll__MakeHalf(
           v17,
           StringLiteral_Torso_Right,
           *(_QWORD *)(v17 + 112),
           *(_QWORD *)(v17 + 128),
           *(_QWORD *)(v17 + 144),
           v125,
           v126,
           v115,
           v117,
           v350);
  *(_QWORD *)(v17 + 328) = v128;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 328, v128);
  v129 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Collider__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v129,
    M_Method_System_Collections_Generic_List_Collider___ctor__);
  v130 = *(_QWORD *)(v17 + 320);
  if ( v130 == 0 )
    goto LABEL_334;
  v131 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
           v130,
           M_Method_UnityEngine_Component_GetComponentsInChildren_Collider___);
  if ( v129 == 0 )
    goto LABEL_334;
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddRange)(
    v129,
    v131,
    M_Method_System_Collections_Generic_List_Collider__AddRange__);
  v132 = *(_QWORD *)(v17 + 328);
  if ( v132 == 0 )
    goto LABEL_334;
  v352 = (_QWORD *)(v17 + 88);
  v354 = (_QWORD *)(v17 + 80);
  v351 = (_QWORD *)(v17 + 96);
  v133 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
           v132,
           M_Method_UnityEngine_Component_GetComponentsInChildren_Collider___);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddRange)(
    v129,
    v133,
    M_Method_System_Collections_Generic_List_Collider__AddRange__);
  v134 = *(_QWORD *)(v17 + 384);
  v349 = v17;
  if ( v134 == 0 )
    goto LABEL_334;
  v135 = *(unsigned int *)(v134 + 24);
  if ( (int)v135 >= 1 )
  {
    v136 = 0;
    v358 = *(_QWORD *)(v17 + 384);
    while ( v136 < v135 )
    {
      v137 = *(_QWORD *)(v134 + 8 * v136 + 32);
      if ( v137 == 0 )
        goto LABEL_334;
      v138 = *(_QWORD *)(v137 + 32);
      v360 = v136;
      if ( v138 == 0 )
        goto LABEL_334;
      v139 = *(_QWORD *)(v138 + 24);
      if ( (int)v139 >= 1 )
      {
        v140 = 0;
        v363 = v138;
        while ( v140 < (unsigned int)v139 )
        {
          v141 = *(_QWORD *)(v138 + 8 * v140 + 32);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v141, 0, 0) & 1) != 0 )
          {
            if ( v141 == 0 )
              goto LABEL_334;
            v142 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
                     v141,
                     M_Method_UnityEngine_Component_GetComponentsInChildren_Collider___);
            if ( v142 == 0 )
              goto LABEL_334;
            v143 = *(_QWORD *)(v142 + 24);
            v144 = v142;
            if ( (int)v143 >= 1 )
            {
              v145 = 0;
              while ( v145 < (unsigned int)v143 )
              {
                v16 = *(_QWORD **)(v144 + 8 * v145 + 32);
                ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
                  &v367,
                  v129,
                  M_Method_System_Collections_Generic_List_Collider__GetEnumerator__);
                v146 = v367;
                *(_QWORD *)&v367 = 0;
                *((_QWORD *)&v367 + 1) = &va[0].__gr_top;
                *(_OWORD *)&va[0].__gr_top = v146;
                *(_QWORD *)&va[0].__gr_offs = v368;
                while ( (((__int64 (__fastcall *)(void **, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                           &va[0].__gr_top,
                           M_Method_System_Collections_Generic_List_Enumerator_Collider__MoveNext__)
                       & 1) != 0 )
                {
                  v147 = *(_QWORD *)&va[0].__gr_offs;
                  if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  ((void (__fastcall *)(_QWORD *, __int64, _QWORD))UnityEngine_Physics__IgnoreCollision_0)(v16, v147, 0);
                }
                ((void (__fastcall *)(void **, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                  &va[0].__gr_top,
                  M_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__);
                LODWORD(v143) = *(_DWORD *)(v144 + 24);
                if ( (__int64)++v145 >= (int)v143 )
                  goto LABEL_131;
              }
              goto LABEL_333;
            }
          }
LABEL_131:
          v138 = v363;
          ++v140;
          LODWORD(v139) = *(_DWORD *)(v363 + 24);
          if ( (__int64)v140 >= (int)v139 )
            goto LABEL_132;
        }
        goto LABEL_333;
      }
LABEL_132:
      v134 = v358;
      v135 = *(unsigned int *)(v358 + 24);
      v136 = v360 + 1;
      if ( (int)v360 + 1 >= (int)v135 )
        goto LABEL_133;
    }
    goto LABEL_333;
  }
LABEL_133:
  v148 = *(_QWORD *)(v17 + 344);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v148, 0, 0) & 1) != 0 )
  {
    v149 = *(_QWORD *)(v17 + 344);
    if ( v149 == 0 )
      goto LABEL_334;
    GrahamVR_GrahamVRGoreSpine__PassThrough(v149, v129, 0);
  }
  GrahamVR_GrahamVRGoreRagdoll__Reattach(v17, *(_QWORD *)(v17 + 40), *(_QWORD *)(v17 + 320));
  GrahamVR_GrahamVRGoreRagdoll__Reattach(v17, *(_QWORD *)(v17 + 56), *(_QWORD *)(v17 + 320));
  GrahamVR_GrahamVRGoreRagdoll__Reattach(v17, *(_QWORD *)(v17 + 48), *(_QWORD *)(v17 + 328));
  GrahamVR_GrahamVRGoreRagdoll__Reattach(v17, *(_QWORD *)(v17 + 64), *(_QWORD *)(v17 + 328));
  GrahamVR_GrahamVRGoreRagdoll__Reattach(v17, *(_QWORD *)(v17 + 72), *(_QWORD *)(v17 + 320));
  v150 = *(_QWORD *)(v17 + 384);
  if ( v150 == 0 )
    goto LABEL_334;
  v151 = *(_DWORD *)(v150 + 24);
  if ( v151 >= 1 )
  {
    v152 = 0;
    while ( v152 < v151 )
    {
      v153 = *(_QWORD *)(v150 + 8LL * (int)v152 + 32);
      if ( v153 == 0 )
        goto LABEL_334;
      if ( *(_BYTE *)(v153 + 80) == 0 )
      {
        v154 = *(_QWORD *)(v153 + 64);
        if ( v154 == 0 )
          goto LABEL_334;
        v155 = *(_QWORD *)(v154 + 24);
        if ( (int)v155 >= 1 )
        {
          v156 = 0;
          while ( v156 < (unsigned int)v155 )
          {
            v157 = *(_QWORD *)(v154 + 32 + 8 * v156);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v157, 0) & 1) != 0 )
            {
              if ( v157 == 0 )
                goto LABEL_334;
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v157, 1, 0);
            }
            LODWORD(v155) = *(_DWORD *)(v154 + 24);
            if ( (__int64)++v156 >= (int)v155 )
              goto LABEL_154;
          }
          goto LABEL_333;
        }
      }
LABEL_154:
      v151 = *(_DWORD *)(v150 + 24);
      if ( (int)++v152 >= v151 )
        goto LABEL_155;
    }
    goto LABEL_333;
  }
LABEL_155:
  v158 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_GrahamVR_GrahamVRGoreRagdoll_Limb___TypeInfo, 3);
  if ( v158 == 0 )
    goto LABEL_334;
  v159 = *(_QWORD *)(v349 + 40);
  v160 = v158;
  if ( v159 != 0 )
  {
    v24 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
            *(_QWORD *)(v349 + 40),
            *(_QWORD *)(*(_QWORD *)v158 + 64LL));
    if ( v24 == 0 )
      goto LABEL_335;
  }
  if ( *(_DWORD *)(v160 + 24) == 0 )
    goto LABEL_333;
  *(_QWORD *)(v160 + 32) = v159;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v160 + 32, v159);
  v161 = *(_QWORD *)(v349 + 56);
  if ( v161 != 0 )
  {
    v24 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
            *(_QWORD *)(v349 + 56),
            *(_QWORD *)(*(_QWORD *)v160 + 64LL));
    if ( v24 == 0 )
      goto LABEL_335;
  }
  if ( (*(_DWORD *)(v160 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_333;
  *(_QWORD *)(v160 + 40) = v161;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v160 + 40, v161);
  v162 = *(_QWORD *)(v349 + 72);
  if ( v162 != 0 )
  {
    v24 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
            *(_QWORD *)(v349 + 72),
            *(_QWORD *)(*(_QWORD *)v160 + 64LL));
    if ( v24 == 0 )
      goto LABEL_335;
  }
  if ( *(_DWORD *)(v160 + 24) <= 2u )
    goto LABEL_333;
  *(_QWORD *)(v160 + 48) = v162;
  v16 = (_QWORD *)(v160 + 48);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v160 + 48, v162);
  v163 = *(_DWORD *)(v160 + 24);
  if ( v163 >= 1 )
  {
    v164 = 0;
    while ( (unsigned int)v164 < v163 )
    {
      v165 = *(_QWORD *)(v160 + 32 + 8 * v164);
      if ( v165 == 0 )
        goto LABEL_334;
      v166 = *(_QWORD *)(v165 + 40);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v166, 0) & 1) != 0 )
      {
        v167 = *(_QWORD *)(v349 + 320);
        if ( v167 == 0 )
          goto LABEL_334;
        v168 = *(_QWORD *)(v165 + 40);
        v169 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v167, 0);
        if ( v168 == 0 )
          goto LABEL_334;
        ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_Transform__SetParent_0)(v168, v169, 1, 0);
      }
      v163 = *(_DWORD *)(v160 + 24);
      if ( (int)++v164 >= v163 )
        goto LABEL_176;
    }
    goto LABEL_333;
  }
LABEL_176:
  v170 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_GrahamVR_GrahamVRGoreRagdoll_Limb___TypeInfo, 2);
  if ( v170 == 0 )
    goto LABEL_334;
  v171 = *(_QWORD *)(v349 + 48);
  v172 = v170;
  if ( v171 != 0 )
  {
    v24 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
            *(_QWORD *)(v349 + 48),
            *(_QWORD *)(*(_QWORD *)v170 + 64LL));
    if ( v24 == 0 )
      goto LABEL_335;
  }
  if ( *(_DWORD *)(v172 + 24) == 0 )
    goto LABEL_333;
  *(_QWORD *)(v172 + 32) = v171;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v172 + 32, v171);
  v173 = *(_QWORD *)(v349 + 64);
  if ( v173 != 0 )
  {
    v24 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
            *(_QWORD *)(v349 + 64),
            *(_QWORD *)(*(_QWORD *)v172 + 64LL));
    if ( v24 == 0 )
      goto LABEL_335;
  }
  if ( (*(_DWORD *)(v172 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_333;
  *(_QWORD *)(v172 + 40) = v173;
  v16 = (_QWORD *)(v172 + 40);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v172 + 40, v173);
  v174 = *(_DWORD *)(v172 + 24);
  if ( v174 >= 1 )
  {
    v175 = 0;
    while ( (unsigned int)v175 < v174 )
    {
      v176 = *(_QWORD *)(v172 + 32 + 8 * v175);
      if ( v176 == 0 )
        goto LABEL_334;
      v177 = *(_QWORD *)(v176 + 40);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v177, 0) & 1) != 0 )
      {
        v178 = *(_QWORD *)(v349 + 328);
        if ( v178 == 0 )
          goto LABEL_334;
        v179 = *(_QWORD *)(v176 + 40);
        v180 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v178, 0);
        if ( v179 == 0 )
          goto LABEL_334;
        ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_Transform__SetParent_0)(v179, v180, 1, 0);
      }
      v174 = *(_DWORD *)(v172 + 24);
      if ( (int)++v175 >= v174 )
        goto LABEL_194;
    }
    goto LABEL_333;
  }
LABEL_194:
  v181 = *(_QWORD *)(v349 + 384);
  if ( v181 == 0 )
    goto LABEL_334;
  v182 = *(unsigned int *)(v181 + 24);
  if ( (int)v182 >= 1 )
  {
    v183 = 0;
    while ( v183 < v182 )
    {
      v184 = *(_QWORD *)(v181 + 8 * v183 + 32);
      if ( v184 == 0 )
        goto LABEL_334;
      v185 = *(_QWORD *)(v184 + 56);
      if ( v185 == 0 )
        goto LABEL_334;
      v186 = 0;
      while ( 1 )
      {
        v187 = *(unsigned int *)(v185 + 24);
        if ( (__int64)v186 >= (int)v187 )
          break;
        if ( v186 >= v187 )
          goto LABEL_333;
        v188 = *(_QWORD *)(v185 + 8 * v186 + 32);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v188, 0) & 1) != 0 )
        {
          v189 = *(_QWORD *)(v184 + 56);
          if ( v189 == 0 )
            goto LABEL_334;
          if ( v186 >= *(unsigned int *)(v189 + 24) )
            goto LABEL_333;
          if ( v348 == 0 )
            goto LABEL_334;
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, __va_list_tag *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
                  v348,
                  *(_QWORD *)(v189 + 8 * v186 + 32),
                  va,
                  M_Method_System_Collections_Generic_Dictionary_GameObject__GameObject__TryGetValue__)
              & 1) != 0 )
          {
            v190 = *(_QWORD *)(v184 + 56);
            if ( v190 == 0 )
              goto LABEL_334;
            if ( v186 >= *(unsigned int *)(v190 + 24) )
              goto LABEL_333;
            v191 = v190 + 8 * v186;
            *(_QWORD *)(v191 + 32) = va[0].__stack;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v191 + 32);
          }
        }
        v185 = *(_QWORD *)(v184 + 56);
        ++v186;
        if ( v185 == 0 )
          goto LABEL_334;
      }
      v182 = *(unsigned int *)(v181 + 24);
      if ( (int)++v183 >= (int)v182 )
        goto LABEL_216;
    }
    goto LABEL_333;
  }
LABEL_216:
  v192 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Rigidbody___TypeInfo, 3);
  if ( v192 == 0 )
    goto LABEL_334;
  v193 = v192;
  v194 = *v354;
  if ( *v354 != 0 )
  {
    v24 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(*v354, *(_QWORD *)(*(_QWORD *)v192 + 64LL));
    if ( v24 == 0 )
      goto LABEL_335;
  }
  if ( *(_DWORD *)(v193 + 24) == 0 )
    goto LABEL_333;
  *(_QWORD *)(v193 + 32) = v194;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v193 + 32, v194);
  v195 = *v352;
  if ( *v352 != 0 )
  {
    v24 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(*v352, *(_QWORD *)(*(_QWORD *)v193 + 64LL));
    if ( v24 == 0 )
      goto LABEL_335;
  }
  if ( (*(_DWORD *)(v193 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_333;
  *(_QWORD *)(v193 + 40) = v195;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v193 + 40, v195);
  v196 = *v351;
  if ( *v351 != 0 )
  {
    v24 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(*v351, *(_QWORD *)(*(_QWORD *)v193 + 64LL));
    if ( v24 == 0 )
      goto LABEL_335;
  }
  if ( *(_DWORD *)(v193 + 24) <= 2u )
    goto LABEL_333;
  *(_QWORD *)(v193 + 48) = v196;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v193 + 48, v196);
  GrahamVR_GrahamVRGoreRagdoll__TransferHands(
    v349,
    v193,
    *(_QWORD *)(v349 + 320),
    *(_QWORD *)(v349 + 328),
    *((float *)&v370 + 3),
    *(float *)&v371,
    *((float *)&v371 + 1),
    *(float *)&v370,
    *((float *)&v370 + 1),
    *((float *)&v370 + 2));
  v197 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_GameObject___TypeInfo, 4);
  v198 = *(_QWORD *)(v349 + 104);
  v199 = v197;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v200 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v198, 0);
  v201 = 0;
  if ( (v200 & 1) != 0 )
  {
    v202 = *(_QWORD *)(v349 + 104);
    if ( v202 == 0 )
      goto LABEL_334;
    v201 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v202, 0);
  }
  if ( v199 == 0 )
    goto LABEL_334;
  if ( *(_DWORD *)(v199 + 24) == 0 )
    goto LABEL_333;
  *(_QWORD *)(v199 + 32) = v201;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v199 + 32);
  v203 = *(_QWORD *)(v349 + 112);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v204 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v203, 0);
  v205 = 0;
  if ( (v204 & 1) != 0 )
  {
    v206 = *(_QWORD *)(v349 + 112);
    if ( v206 == 0 )
      goto LABEL_334;
    v205 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v206, 0);
  }
  if ( (*(_DWORD *)(v199 + 24) & 0xFFFFFFFE) == 0
    || (*(_QWORD *)(v199 + 40) = v205,
        ((void (__fastcall *)(__int64))unk_2D838E4)(v199 + 40),
        *(_DWORD *)(v199 + 24) <= 2u)
    || (*(_QWORD *)(v199 + 48) = *(_QWORD *)(v349 + 120),
        ((void (__fastcall *)(__int64))unk_2D838E4)(v199 + 48),
        (*(_DWORD *)(v199 + 24) & 0xFFFFFFFC) == 0) )
  {
LABEL_333:
    ((void (*)(void))unk_2D83BE8)();
    goto LABEL_334;
  }
  *(_QWORD *)(v199 + 56) = *(_QWORD *)(v349 + 128);
  ((void (__fastcall *)(__int64))unk_2D838E4)(v199 + 56);
  v207 = *(_QWORD *)(v199 + 24);
  if ( (int)v207 >= 1 )
  {
    v208 = 0;
    while ( v208 < (unsigned int)v207 )
    {
      v209 = *(_QWORD *)(v199 + 32 + 8 * v208);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v209, 0) & 1) != 0 )
      {
        if ( v209 == 0 )
          goto LABEL_334;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v209, 0, 0);
      }
      LODWORD(v207) = *(_DWORD *)(v199 + 24);
      if ( (__int64)++v208 >= (int)v207 )
        goto LABEL_250;
    }
    goto LABEL_333;
  }
LABEL_250:
  v210 = *(_QWORD *)(v349 + 136);
  if ( v210 == 0 )
    goto LABEL_334;
  v211 = *(_QWORD *)(v210 + 24);
  if ( (int)v211 >= 1 )
  {
    v212 = 0;
    while ( v212 < (unsigned int)v211 )
    {
      v213 = *(_QWORD *)(v210 + 32 + 8 * v212);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v213, 0) & 1) != 0 )
      {
        if ( v213 == 0 )
          goto LABEL_334;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v213, 0, 0);
      }
      LODWORD(v211) = *(_DWORD *)(v210 + 24);
      if ( (__int64)++v212 >= (int)v211 )
        goto LABEL_260;
    }
    goto LABEL_333;
  }
LABEL_260:
  v214 = *(_QWORD *)(v349 + 144);
  if ( v214 == 0 )
  {
LABEL_334:
    v24 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_335:
    v340 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v24);
    ((void (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v340, 0);
    v341 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BD8)(v16);
    ((void (__fastcall *)(__int128 *))unk_296AF3C)(&v367);
    v342 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v341);
    v343 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v342);
    return GrahamVR_GrahamVRGoreRagdoll__Awake(v343);
  }
  v215 = *(_QWORD *)(v214 + 24);
  if ( (int)v215 >= 1 )
  {
    v216 = 0;
    while ( v216 < (unsigned int)v215 )
    {
      v217 = *(_QWORD *)(v214 + 32 + 8 * v216);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v217, 0) & 1) != 0 )
      {
        if ( v217 == 0 )
          goto LABEL_334;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v217, 0, 0);
      }
      LODWORD(v215) = *(_DWORD *)(v214 + 24);
      if ( (__int64)++v216 >= (int)v215 )
        goto LABEL_270;
    }
    goto LABEL_333;
  }
LABEL_270:
  v218 = *v351;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_GrahamVRGoreRagdoll__KillBody(v218);
  GrahamVR_GrahamVRGoreRagdoll__KillBody(*v352);
  GrahamVR_GrahamVRGoreRagdoll__KillBody(*v354);
  *v354 = 0;
  ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(v354, 0);
  *v352 = 0;
  ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(v352, 0);
  *v351 = 0;
  ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(v351, 0);
  v219 = *(_QWORD *)(v349 + 320);
  v220.n64_u64[0] = *(unsigned __int64 *)((char *)&v370 + 12);
  v221 = *((float *)&v371 + 1);
  if ( byte_6E343E6[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343E6[0] = 1;
  }
  if ( v219 == 0 )
    goto LABEL_334;
  v222 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v223 = vsub_f32(vmul_f32(v222[3], (float32x2_t)0x3F0000003F000000LL), vmul_f32(v220, vdup_n_s32(0x3FE66666u))).n64_f64[0];
  ((void (__fastcall *)(__int64, __int64, _QWORD, double, float, float))UnityEngine_Rigidbody__AddForce)(
    v219,
    2,
    0,
    v223,
    *((float *)&v223 + 1),
    (float)(v222[4].n64_f32[0] * 0.5) - (float)(v221 * 1.8));
  v224 = *(_QWORD *)(v349 + 328);
  v225.n64_u64[0] = *(unsigned __int64 *)((char *)&v370 + 12);
  v226 = *((float *)&v371 + 1);
  if ( byte_6E343E6[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343E6[0] = 1;
  }
  if ( v224 == 0 )
    goto LABEL_334;
  v227 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v228 = vadd_f32(vmul_f32(v225, vdup_n_s32(0x3FE66666u)), vmul_f32(v227[3], (float32x2_t)0x3F0000003F000000LL)).n64_f64[0];
  ((void (__fastcall *)(__int64, __int64, _QWORD, double, float, float))UnityEngine_Rigidbody__AddForce)(
    v224,
    2,
    0,
    v228,
    *((float *)&v228 + 1),
    (float)(v226 * 1.8) + (float)(v227[4].n64_f32[0] * 0.5));
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v347, 0, 0) & 1) != 0 )
  {
    if ( v347 == nullptr )
      goto LABEL_334;
    v229 = v347[15];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v229, 0, 0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (GrahamVR_GrahamVRGoreInsides__get_Ready() & 1) == 0 )
      {
        v364 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
                 0,
                 *((float *)&v372 + 1),
                 *((float *)&v372 + 2),
                 *((float *)&v372 + 3),
                 *((float *)&v371 + 2),
                 *((float *)&v371 + 3),
                 *(float *)&v372);
        v361 = v230;
        v353 = v231;
        v359 = v232;
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        GrahamVR_GrahamVRGoreRagdoll___SplitTorso_g__P_132_0(&v370, 0.04, 0.02);
        v238 = *(_QWORD *)(v349 + 328);
        v237 = *(_QWORD *)(v349 + 336);
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        GrahamVR_GrahamVRGoreFX__Organ(StringLiteral_Heart, v237, v238, 0, v233, v234, v235, v236);
        GrahamVR_GrahamVRGoreRagdoll___SplitTorso_g__P_132_0(&v370, -0.17, 0.06);
        GrahamVR_GrahamVRGoreFX__Organ(
          StringLiteral_LungR,
          *(_QWORD *)(v349 + 336),
          *(_QWORD *)(v349 + 320),
          0,
          v239,
          v240,
          v241,
          v242);
        GrahamVR_GrahamVRGoreRagdoll___SplitTorso_g__P_132_0(&v370, 0.17, 0.06);
        GrahamVR_GrahamVRGoreFX__Organ(
          StringLiteral_LungL,
          *(_QWORD *)(v349 + 336),
          *(_QWORD *)(v349 + 328),
          0,
          v243,
          v244,
          v245,
          v246);
        GrahamVR_GrahamVRGoreRagdoll___SplitTorso_g__P_132_0(&v370, -0.08, -0.2);
        GrahamVR_GrahamVRGoreFX__Organ(
          StringLiteral_Liver,
          *(_QWORD *)(v349 + 336),
          *(_QWORD *)(v349 + 320),
          0,
          v247,
          v248,
          v249,
          v250);
        GrahamVR_GrahamVRGoreRagdoll___SplitTorso_g__P_132_0(&v370, 0.1, -0.22);
        GrahamVR_GrahamVRGoreFX__Organ(
          StringLiteral_Stomach,
          *(_QWORD *)(v349 + 336),
          *(_QWORD *)(v349 + 328),
          0,
          v251,
          v252,
          v253,
          v254);
        GrahamVR_GrahamVRGoreRagdoll___SplitTorso_g__P_132_0(&v370, -0.1, -0.36);
        GrahamVR_GrahamVRGoreFX__Organ(
          StringLiteral_Kidney,
          *(_QWORD *)(v349 + 336),
          *(_QWORD *)(v349 + 320),
          0,
          v255,
          v256,
          v257,
          v258);
        GrahamVR_GrahamVRGoreRagdoll___SplitTorso_g__P_132_0(&v370, 0.1, -0.36);
        v259 = ((long double (__fastcall *)(_QWORD, double, float, double))UnityEngine_Quaternion__Internal_FromEulerRad)(
                 0,
                 0.0,
                 3.1416,
                 0.0);
        ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))unk_2E9DD90)(
          0,
          v364,
          v361,
          v353,
          v359,
          *(float *)&v259,
          v260,
          v261,
          v262);
        GrahamVR_GrahamVRGoreFX__Organ(
          StringLiteral_Kidney,
          *(_QWORD *)(v349 + 336),
          *(_QWORD *)(v349 + 328),
          0,
          v263,
          v264,
          v265,
          v266);
        GrahamVR_GrahamVRGoreRagdoll___SplitTorso_g__P_132_0(&v370, 0.0, -0.48);
        GrahamVR_GrahamVRGoreFX__Organ(StringLiteral_Guts, *(_QWORD *)(v349 + 336), 0, 0, v267, v268, v269, v270);
      }
    }
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v347, 0, 0) & 1) != 0 )
  {
    if ( v347 != nullptr )
    {
      v271 = v347[27];
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_GrahamVRGoreFX__Sound(
        v271,
        v108 + (float)(v346 * 0.05),
        v109 + (float)(v345 * 0.05),
        v110 + (float)(v344 * 0.05),
        1.0,
        0.08,
        14.0);
      GrahamVR_GrahamVRGoreFX__Sound(
        v347[24],
        *(float *)&v370,
        *((float *)&v370 + 1),
        *((float *)&v370 + 2),
        1.0,
        0.08,
        14.0);
      GrahamVR_GrahamVRGoreFX__Sound(
        v347[22],
        *(float *)&v370,
        *((float *)&v370 + 1),
        *((float *)&v370 + 2),
        1.0,
        0.08,
        14.0);
      GrahamVR_GrahamVRGoreFX__Sound(
        v347[23],
        *(float *)&v370,
        *((float *)&v370 + 1),
        *((float *)&v370 + 2),
        0.8,
        0.08,
        14.0);
      goto LABEL_300;
    }
    goto LABEL_334;
  }
LABEL_300:
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_GrahamVRGoreFX__Meat();
  GrahamVR_GrahamVRGoreFX__Burst(160, *(_QWORD *)(v349 + 336), 0, v272, v273, v274, v275, v276);
  GrahamVR_GrahamVRGoreFX__Burst(35, *(_QWORD *)(v349 + 336), 0, v277, v278, v279, v280, v281);
  v287 = GrahamVR_GrahamVRGoreFX__Burst(35, *(_QWORD *)(v349 + 336), 0, v282, v283, v284, v285, v286);
  v288 = GrahamVR_GrahamVRGoreRagdoll__Wound(
           v287,
           *(_QWORD *)(v349 + 320),
           *(float *)&v370,
           *((float *)&v370 + 1),
           *((float *)&v370 + 2),
           *((float *)&v370 + 3),
           *(float *)&v371,
           *((float *)&v371 + 1));
  v289 = GrahamVR_GrahamVRGoreRagdoll__Wound(
           v288,
           *(_QWORD *)(v349 + 328),
           *(float *)&v370,
           *((float *)&v370 + 1),
           *((float *)&v370 + 2),
           -*((float *)&v370 + 3),
           -*(float *)&v371,
           -*((float *)&v371 + 1));
  v290 = v289;
  for ( i = -1; i != 2; ++i )
  {
    v292 = (float)(v373 * (float)i) * 0.33;
    v293 = v355 + (float)(*((float *)&v371 + 2) * v292);
    v294 = v357 + (float)(*((float *)&v371 + 3) * v292);
    v295 = v356 + (float)(*(float *)&v372 * v292);
    v296 = GrahamVR_GrahamVRGoreRagdoll__Wound(
             v289,
             *(_QWORD *)(v349 + 320),
             v293,
             v294,
             v295,
             *((float *)&v370 + 3),
             *(float *)&v371,
             *((float *)&v371 + 1));
    v299 = GrahamVR_GrahamVRGoreRagdoll__Bleed(v349, v296, 0.2, v297, v298);
    v300 = GrahamVR_GrahamVRGoreRagdoll__Wound(
             v299,
             *(_QWORD *)(v349 + 328),
             v293,
             v294,
             v295,
             -*((float *)&v370 + 3),
             -*(float *)&v371,
             -*((float *)&v371 + 1));
    v289 = GrahamVR_GrahamVRGoreRagdoll__Bleed(v349, v300, 0.2, v301, v302);
  }
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_GrahamVRGoreFX__Spurt(v288, 14.0, 1.3);
  GrahamVR_GrahamVRGoreFX__Spurt(v290, 14.0, 1.3);
  GrahamVR_GrahamVRGoreFX__Pool(v288, 16.0);
  GrahamVR_GrahamVRGoreFX__Pool(v290, 16.0);
  GrahamVR_GrahamVRGoreFX__Strands(v288, v290, 24, 0.15, *(_QWORD *)(v349 + 336), 7);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v347, 0, 0);
  if ( (result & 1) != 0 )
  {
    v303 = *(_QWORD *)(v349 + 320);
    v304 = *(_QWORD *)(v349 + 120);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v305 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v304, 0);
    v309 = 0;
    if ( (v305 & 1) != 0 )
    {
      v310 = *(_QWORD *)(v349 + 320);
      if ( v310 == 0 )
        goto LABEL_334;
      v311 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v310, 0);
      if ( *(_QWORD *)(v349 + 120) == 0 )
        goto LABEL_334;
      v312 = v311;
      v313 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__get_name)(*(_QWORD *)(v349 + 120), 0);
      if ( v312 == 0 )
        goto LABEL_334;
      v309 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__Find)(v312, v313, 0);
    }
    v314 = *(_DWORD *)(v349 + 316);
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v315 = GrahamVR_GrahamVRGoreInsides__Build(v303, v309, (unsigned int)(2 * v314), 0, 0, v306, v307, v308);
    v316 = *(_QWORD *)(v349 + 328);
    v317 = v315;
    v318 = *(_QWORD *)(v349 + 128);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v319 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v318, 0);
    v323 = 0;
    if ( (v319 & 1) != 0 )
    {
      v324 = *(_QWORD *)(v349 + 328);
      if ( v324 == 0 )
        goto LABEL_334;
      v325 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v324, 0);
      if ( *(_QWORD *)(v349 + 128) == 0 )
        goto LABEL_334;
      v326 = v325;
      v327 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__get_name)(*(_QWORD *)(v349 + 128), 0);
      if ( v326 == 0 )
        goto LABEL_334;
      v323 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__Find)(v326, v327, 0);
    }
    v328 = *(_DWORD *)(v349 + 316);
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v329 = GrahamVR_GrahamVRGoreInsides__Build(v316, v323, (2 * v328) | 1u, 1, 0, v320, v321, v322);
    GrahamVR_GrahamVRGoreInsides__Bridge(v317, v329, v373);
    v330 = *(_QWORD *)(v349 + 320);
    v331 = DWORD1(v371);
    v362 = *(float *)&v371;
    v332 = *(_QWORD *)(v349 + 344);
    v365 = *((float *)&v370 + 3);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v333 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v317, 0, 0);
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo);
    LODWORD(v334) = v331;
    GrahamVR_GrahamVRGoreRagdoll__CutInsides(v330, v347, v332 == 0, v333 & 1, v355, v357, v356, v365, v362, v334);
    v335 = *(_QWORD *)(v349 + 328);
    v336 = -*(float *)&v371;
    v337 = -*((float *)&v371 + 1);
    v366 = -*((float *)&v370 + 3);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v329, 0, 0);
    *(float *)&v338 = v337;
    return GrahamVR_GrahamVRGoreRagdoll__CutInsides(v335, v347, 0, v339 & 1, v355, v357, v356, v366, v336, v338);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private void Awake()
// RVA 0x3005888-0x3006360
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__Awake(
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
        __int128 *a11,
        __int64 a12,
        __int128 a13,
        __int64 a14)
{
  _QWORD *v15; // x23
  __int64 v16; // x20
  int v17; // w8
  __int64 v18; // x0
  __int64 v19; // x20
  __int64 result; // x0
  __int64 v21; // x20
  __int64 v22; // x21
  __int64 v23; // x0
  __int64 v24; // x21
  __int64 v25; // x21
  __int64 v26; // x21
  __int64 v27; // x21
  __int64 v28; // x0
  __int64 v29; // x21
  __int64 v30; // x20
  __int64 v31; // x0
  __int64 v32; // x8
  __int64 v33; // x20
  unsigned __int64 v34; // x27
  __int64 v35; // x25
  __int64 v36; // x26
  signed __int64 v37; // x28
  __int64 v38; // x29
  unsigned __int64 v39; // x9
  __int64 v40; // x21
  __int64 v41; // x22
  __int64 v42; // x22
  int v43; // w8
  int i; // w24
  __int64 v45; // x29
  __int64 v46; // x21
  __int64 v47; // x8
  unsigned __int64 v48; // x25
  __int64 v49; // x20
  __int64 v50; // x21
  __int64 v51; // x8
  unsigned __int64 v52; // x25
  __int64 v53; // x20
  __int64 v54; // x8
  __int64 v55; // x9
  __int64 v56; // x20
  __int64 v57; // x20
  __int64 v58; // x8
  __int64 v59; // x21
  int v60; // s13
  __int64 v61; // kr00_8
  unsigned int v62; // w8
  __int64 v63; // x20
  float v64; // s0
  float v65; // s1
  float v66; // s0
  __int64 v67; // x20
  __int64 v68; // x8
  __int64 v69; // x20
  __int64 v70; // x8
  __int64 v71; // x20
  __int64 v72; // x21
  __int64 v73; // x0
  __int64 v74; // x28
  __int64 v75; // x0
  __int64 v76; // x21
  __int64 v77; // x20
  __int64 v78; // x0
  __int64 v79; // x1
  __int64 v80; // x8
  __int64 v81; // x9
  __int64 v82; // x10
  __int64 v83; // x0
  __int64 v84; // x21
  __int64 v85; // x0
  __int64 v86; // x1
  __int64 v87; // x19
  unsigned int v88; // w0
  __int64 v89; // x1
  float *v90; // x8
  __int64 v91; // x20
  int v92; // w8
  __int64 v93; // x20
  __int64 v94; // x21
  __int64 v95; // x0
  __int64 v96; // x0
  __int64 v97; // x20
  int v98; // w1
  __int64 v99; // x20
  __int64 v100; // x0
  __int64 v101; // x0
  __int64 v102; // [xsp+0h] [xbp+0h]

  v15 = &M_UnityEngine_Object_TypeInfo;
  if ( (unk_6E34D42 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Sort_float___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_SeamSkin__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_SeamSkin__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_SeamSkin__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamGoreHitRelay___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_SkinnedMeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_Limb___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Material__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_SeamSkin__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Material__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Material___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Material__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Material_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___gore_);
    unk_6E34D42 = 1;
  }
  v16 = *(_QWORD *)(a1 + 32);
  a13 = 0u;
  v102 = a1;
  v17 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  a14 = 0;
  if ( v17 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v16, 0, 0) & 1) != 0 )
  {
    v18 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    v19 = *(_QWORD *)(a1 + 32);
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v18 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    }
    **(_QWORD **)(v18 + 184) = v19;
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 184LL), v19);
  }
  result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_GrahamVR_GrahamVRGoreRagdoll_Limb___TypeInfo, 5);
  if ( result == 0 )
    goto LABEL_137;
  v21 = result;
  v22 = *(_QWORD *)(a1 + 40);
  if ( v22 != 0 )
  {
    v23 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
            *(_QWORD *)(a1 + 40),
            *(_QWORD *)(*(_QWORD *)result + 64LL));
    if ( v23 == 0 )
      goto LABEL_142;
  }
  if ( *(_DWORD *)(v21 + 24) == 0 )
    goto LABEL_136;
  *(_QWORD *)(v21 + 32) = v22;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 32, v22);
  v24 = *(_QWORD *)(a1 + 48);
  if ( v24 != 0 )
  {
    v23 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
            *(_QWORD *)(a1 + 48),
            *(_QWORD *)(*(_QWORD *)v21 + 64LL));
    if ( v23 == 0 )
      goto LABEL_142;
  }
  if ( (*(_DWORD *)(v21 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_136;
  *(_QWORD *)(v21 + 40) = v24;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 40, v24);
  v25 = *(_QWORD *)(a1 + 56);
  if ( v25 != 0 )
  {
    v23 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
            *(_QWORD *)(a1 + 56),
            *(_QWORD *)(*(_QWORD *)v21 + 64LL));
    if ( v23 == 0 )
      goto LABEL_142;
  }
  if ( *(_DWORD *)(v21 + 24) <= 2u )
    goto LABEL_136;
  *(_QWORD *)(v21 + 48) = v25;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 48, v25);
  v26 = *(_QWORD *)(a1 + 64);
  if ( v26 != 0 )
  {
    v23 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
            *(_QWORD *)(a1 + 64),
            *(_QWORD *)(*(_QWORD *)v21 + 64LL));
    if ( v23 == 0 )
      goto LABEL_142;
  }
  if ( (*(_DWORD *)(v21 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_136;
  *(_QWORD *)(v21 + 56) = v26;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 56, v26);
  v27 = *(_QWORD *)(a1 + 72);
  if ( v27 != 0 )
  {
    v23 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
            *(_QWORD *)(a1 + 72),
            *(_QWORD *)(*(_QWORD *)v21 + 64LL));
    if ( v23 == 0 )
      goto LABEL_142;
  }
  if ( *(_DWORD *)(v21 + 24) <= 4u )
    goto LABEL_136;
  *(_QWORD *)(v21 + 64) = v27;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 64, v27);
  *(_QWORD *)(a1 + 384) = v21;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 384, v21);
  v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
  v29 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v28, StringLiteral___gore_, 0);
  v30 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v30, v29, 0);
  if ( v30 == 0 )
    goto LABEL_137;
  v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v30, 0);
  *(_QWORD *)(a1 + 336) = v31;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 336, v31);
  GrahamVR_GrahamVRGoreRagdoll__BuildParts(a1);
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
             a1,
             1,
             M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0);
  if ( result == 0 )
    goto LABEL_137;
  v32 = *(_QWORD *)(result + 24);
  v33 = result;
  if ( (int)v32 >= 1 )
  {
    v34 = 0;
    v35 = result + 40;
    v36 = 1;
    do
    {
      v37 = v34 + 1;
      if ( (int)v34 + 1 < (int)v32 )
      {
        v38 = 0;
        v39 = (unsigned int)v32;
        do
        {
          if ( v34 >= v39 || v39 <= (unsigned int)(v36 + v38) )
            goto LABEL_136;
          v40 = *(_QWORD *)(v33 + 8 * v34 + 32);
          v41 = *(_QWORD *)(v35 + 8 * v38);
          if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Physics__IgnoreCollision_0)(
                     v40,
                     v41,
                     0);
          v32 = *(_QWORD *)(v33 + 24);
          ++v38;
          v39 = (unsigned int)v32;
        }
        while ( v36 + v38 < (int)v32 );
        a1 = v102;
      }
      v35 += 8;
      ++v36;
      ++v34;
    }
    while ( v37 < (int)v32 );
  }
  v42 = *(_QWORD *)(a1 + 384);
  if ( v42 == 0 )
    goto LABEL_137;
  v43 = *(_DWORD *)(v42 + 24);
  if ( v43 >= 1 )
  {
    for ( i = 0; i < v43; ++i )
    {
      if ( i >= (unsigned int)v43 )
        goto LABEL_136;
      v45 = *(_QWORD *)(v42 + 8LL * i + 32);
      if ( v45 == 0 )
        goto LABEL_137;
      v46 = *(_QWORD *)(v45 + 56);
      if ( v46 == 0 )
        goto LABEL_137;
      v47 = *(_QWORD *)(v46 + 24);
      if ( (int)v47 >= 1 )
      {
        v48 = 0;
        do
        {
          if ( v48 >= (unsigned int)v47 )
            goto LABEL_136;
          v49 = *(_QWORD *)(v46 + 32 + 8 * v48);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v49, 0);
          if ( (result & 1) != 0 )
          {
            if ( v49 == 0 )
              goto LABEL_137;
            result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v49, 0, 0);
          }
          LODWORD(v47) = *(_DWORD *)(v46 + 24);
          ++v48;
        }
        while ( (__int64)v48 < (int)v47 );
      }
      v50 = *(_QWORD *)(v45 + 64);
      if ( v50 == 0 )
        goto LABEL_137;
      v51 = *(_QWORD *)(v50 + 24);
      if ( (int)v51 >= 1 )
      {
        v52 = 0;
        do
        {
          if ( v52 >= (unsigned int)v51 )
            goto LABEL_136;
          v53 = *(_QWORD *)(v50 + 32 + 8 * v52);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v53, 0);
          if ( (result & 1) != 0 )
          {
            if ( v53 == 0 )
              goto LABEL_137;
            result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v53, 0, 0);
          }
          LODWORD(v51) = *(_DWORD *)(v50 + 24);
          ++v52;
        }
        while ( (__int64)v52 < (int)v51 );
      }
      v54 = *(_QWORD *)(v45 + 64);
      if ( v54 == 0 )
        goto LABEL_137;
      v55 = *(_QWORD *)(v54 + 24);
      if ( v55 != 0 )
      {
        if ( (_DWORD)v55 == 0 )
          goto LABEL_136;
        v56 = *(_QWORD *)(v54 + 32);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v56, 0);
        v57 = 0;
        if ( (result & 1) != 0 )
        {
          v58 = *(_QWORD *)(v45 + 64);
          if ( v58 == 0 )
            goto LABEL_137;
          if ( *(_DWORD *)(v58 + 24) == 0 )
            goto LABEL_136;
          result = *(_QWORD *)(v58 + 32);
          if ( result == 0 )
            goto LABEL_137;
          v57 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                  result,
                  M_Method_UnityEngine_GameObject_GetComponent_SkinnedMeshRenderer___);
        }
      }
      else
      {
        v57 = 0;
      }
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v57, 0, 0);
      if ( (result & 1) != 0 )
      {
        if ( v57 == 0 )
          goto LABEL_137;
        v59 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(v57, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v59, 0, 0);
        if ( (result & 1) != 0 )
        {
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(v57, 0);
          if ( result == 0 )
            goto LABEL_137;
          ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Mesh__get_bounds)(&a10, result, 0);
          v60 = HIDWORD(a11);
          v61 = a12;
          result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 3);
          if ( result == 0 )
            goto LABEL_137;
          v62 = *(_DWORD *)(result + 24);
          v63 = result;
          if ( v62 == 0 )
            goto LABEL_136;
          *(_DWORD *)(result + 32) = v60;
          if ( v62 == 1 )
            goto LABEL_136;
          *(_DWORD *)(result + 36) = v61;
          if ( v62 <= 2 )
            goto LABEL_136;
          *(_DWORD *)(result + 40) = HIDWORD(v61);
          result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Array__Sort_float_)(
                     result,
                     M_Method_System_Array_Sort_float___);
          if ( *(_DWORD *)(v63 + 24) <= 2u )
            goto LABEL_136;
          v64 = (float)((float)(*(float *)(v63 + 36) + *(float *)(v63 + 40)) * 0.5)
              * flt_112F860[v45 == *(_QWORD *)(a1 + 72)];
          if ( v64 <= 0.09 )
            v65 = (float)((float)(*(float *)(v63 + 36) + *(float *)(v63 + 40)) * 0.5)
                * flt_112F860[v45 == *(_QWORD *)(a1 + 72)];
          else
            v65 = 0.09;
          if ( v64 >= 0.02 )
            v66 = v65;
          else
            v66 = 0.02;
          *(float *)(v45 + 100) = v66;
        }
      }
      v43 = *(_DWORD *)(v42 + 24);
    }
  }
  GrahamVR_GrahamVRGoreRagdoll__SetupSeams(a1);
  v67 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v67, 0, 0);
  if ( (result & 1) == 0 )
    goto LABEL_116;
  v68 = *(_QWORD *)(a1 + 32);
  if ( v68 == 0 )
    goto LABEL_137;
  v69 = *(_QWORD *)(v68 + 168);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v69, 0, 0);
  if ( (result & 1) == 0 )
    goto LABEL_116;
  v70 = *(_QWORD *)(a1 + 32);
  if ( v70 == 0 )
    goto LABEL_137;
  v71 = *(_QWORD *)(v70 + 168);
  v72 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Material_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Material___ctor)(v72, v71, 0);
  *(_QWORD *)(a1 + 440) = v72;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 440, v72);
  result = *(_QWORD *)(a1 + 400);
  if ( result == 0 )
    goto LABEL_137;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &a10,
    result,
    M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_SeamSkin__GetEnumerator__);
  a13 = *(_OWORD *)&a10;
  a14 = a12;
  a10 = 0;
  a11 = &a13;
  while ( 1 )
  {
    v73 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
            &a13,
            M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_SeamSkin__MoveNext__);
    if ( (v73 & 1) == 0 )
    {
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
        &a13,
        M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_SeamSkin__Dispose__);
      goto LABEL_116;
    }
    v74 = a14;
    if ( a14 == 0 )
      goto LABEL_140;
    v75 = *(_QWORD *)(a14 + 16);
    if ( v75 == 0 )
      goto LABEL_141;
    v76 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_sharedMaterials)(v75, 0);
    v77 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Material__TypeInfo);
    v78 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object____ctor_1)(
            v77,
            v76,
            M_Method_System_Collections_Generic_List_Material___ctor___0);
    if ( v77 == 0 )
      goto LABEL_138;
    v80 = *(_QWORD *)(v77 + 16);
    v79 = *(_QWORD *)(a1 + 440);
    v81 = M_Method_System_Collections_Generic_List_Material__Add__;
    ++*(_DWORD *)(v77 + 28);
    if ( v80 == 0 )
      goto LABEL_138;
    v82 = *(int *)(v77 + 24);
    if ( (unsigned int)v82 >= *(_DWORD *)(v80 + 24) )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
        v77,
        v79,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v81 + 32) + 192LL) + 112LL));
    }
    else
    {
      v83 = v80 + 8 * v82;
      *(_DWORD *)(v77 + 24) = v82 + 1;
      *(_QWORD *)(v83 + 32) = v79;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v83 + 32);
    }
    v84 = *(_QWORD *)(v74 + 16);
    v85 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object___ToArray)(
            v77,
            M_Method_System_Collections_Generic_List_Material__ToArray__);
    v86 = v85;
    if ( v84 == 0 )
      break;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_sharedMaterials)(v84, v85, 0);
  }
  while ( 1 )
  {
    v73 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v85, v86);
LABEL_140:
    v75 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v73);
LABEL_141:
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v75);
LABEL_142:
    v95 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v23);
    v96 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v95, 0);
    v97 = v96;
    if ( v98 != 1 )
      break;
    v99 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v96);
    a10 = v99;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      a11,
      M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_SeamSkin__Dispose__);
    a1 = v102;
    if ( v99 != 0 )
    {
      v97 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v99);
      break;
    }
LABEL_116:
    if ( *(_BYTE *)(a1 + 256) != 0 )
    {
      result = M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        result = M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo;
      }
      v87 = **(_QWORD **)(result + 184);
      if ( v87 == 0 )
        goto LABEL_137;
      v88 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Random__Range_0)(
              0,
              *(unsigned int *)(v87 + 24),
              0);
      if ( v88 >= *(_DWORD *)(v87 + 24) )
        goto LABEL_136;
      v90 = (float *)(v87 + 16LL * (int)v88);
      a1 = v102;
      GrahamVR_GrahamVRGoreRagdoll__Paint(v102, v89, v90[8], v90[9], v90[10], v90[11]);
    }
    else
    {
      v91 = *(_QWORD *)(a1 + 440);
      if ( *(_DWORD *)(*v15 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v91, 0, 0) & 1) != 0 )
      {
        result = *(_QWORD *)(a1 + 440);
        if ( result == 0 )
          goto LABEL_137;
        ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Material__set_color)(
          result,
          0,
          0.3,
          0.3,
          0.3,
          1.0);
      }
    }
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
               a1,
               M_Method_UnityEngine_Component_GetComponentsInChildren_Rigidbody___);
    if ( result != 0 )
    {
      v92 = *(_DWORD *)(result + 24);
      v93 = result;
      if ( v92 < 1 )
        return result;
      v94 = 0;
      v15 = (_QWORD *)(result + 32);
      while ( (unsigned int)v94 < v92 )
      {
        result = v15[v94];
        if ( result == 0 )
          goto LABEL_137;
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(result, 0);
        if ( result == 0 )
          goto LABEL_137;
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                   result,
                   M_Method_UnityEngine_GameObject_AddComponent_GrahamGoreHitRelay___);
        if ( result == 0 )
          goto LABEL_137;
        *(_QWORD *)(result + 32) = a1;
        result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(result + 32, a1);
        v92 = *(_DWORD *)(v93 + 24);
        if ( (int)++v94 >= v92 )
          return result;
      }
LABEL_136:
      result = ((__int64 (*)(void))unk_2D83BE8)();
    }
LABEL_137:
    v78 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_138:
    v85 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v78, v79);
  }
  ((void (__fastcall *)(__int64 *))unk_296C548)(&a10);
  v100 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v97);
  v101 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v100);
  return GrahamVR_GrahamVRGoreRagdoll__BuildParts(v101);
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private void BuildParts()
// RVA 0x3006360-0x3006F44
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__BuildParts(
        _QWORD *a1,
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
        __int64 *a13,
        __int64 *a14,
        __int64 a15,
        __int64 a16)
{
  _QWORD *v16; // x22
  __int64 v17; // x23
  __int64 *v18; // x25
  __int64 v19; // x27
  _QWORD *v20; // x28
  __int64 v22; // x21
  __int64 v23; // x26
  __int64 v24; // x0
  __int64 v25; // x19
  int v26; // w8
  unsigned int v27; // w20
  __int64 v28; // x21
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x21
  __int64 v32; // x0
  __int64 v33; // x1
  __int64 v34; // x21
  __int64 v35; // x0
  unsigned __int64 v36; // x8
  unsigned __int64 v37; // x19
  __int64 v38; // x8
  __int64 v39; // x8
  __int64 v40; // x27
  __int64 v41; // x27
  __int64 v42; // x8
  __int64 v43; // x9
  int *v44; // x10
  __int64 v45; // x0
  __int64 v46; // x27
  __int64 v47; // x8
  __int64 v48; // x9
  _DWORD *v49; // x10
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x9
  __int64 v53; // x0
  __int64 v54; // x8
  __int64 v55; // x28
  __int64 v56; // x9
  int *v57; // x10
  __int64 v58; // x0
  __int64 v59; // x9
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 v63; // x1
  char v64; // w8
  __int64 v65; // x1
  _QWORD *v66; // x0
  __int64 v67; // x8
  __int64 v68; // x10
  __int64 v69; // x1
  __int64 v70; // x0
  __int64 v71; // x24
  __int64 v72; // x8
  __int64 v73; // x9
  __int64 v74; // x10
  __int64 v75; // x1
  __int64 v76; // x0
  __int64 v77; // x0
  __int64 v78; // x0
  __int64 v79; // x0
  __int64 v81; // x0
  __int64 v82; // x27
  __int64 v83; // x0
  __int64 v84; // x0
  _QWORD *v85; // [xsp+0h] [xbp+0h]
  __int64 v86; // [xsp+8h] [xbp+8h]
  __int64 v87; // [xsp+10h] [xbp+10h]

  if ( (unk_6E34D45 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_Limb___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Limb__AddRange__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Limb__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Limb__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Limb___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Limb___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRGoreRagdoll_Limb__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rigidbody___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Lower);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_hand);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Tip);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_foot);
    unk_6E34D45 = 1;
  }
  a16 = 0;
  v22 = a1[48];
  a15 = 0;
  v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRGoreRagdoll_Limb__TypeInfo);
  v24 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object____ctor_1)(
          v23,
          v22,
          M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Limb___ctor___0);
  v25 = a1[48];
  if ( v25 == 0 )
    goto LABEL_145;
  v26 = *(_DWORD *)(v25 + 24);
  v18 = &M_UnityEngine_Rigidbody___TypeInfo;
  if ( v26 >= 1 )
  {
    v27 = 0;
    while ( v27 < v26 )
    {
      v28 = *(_QWORD *)(v25 + 8LL * (int)v27 + 32);
      if ( v28 == 0 )
        goto LABEL_145;
      v24 = *(_QWORD *)(v28 + 32);
      if ( v24 == 0 )
        goto LABEL_145;
      v29 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Array__Clone)(v24, 0);
      if ( v29 != 0 )
      {
        v17 = M_UnityEngine_Rigidbody___TypeInfo;
        v16 = (_QWORD *)v29;
        v30 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v29, M_UnityEngine_Rigidbody___TypeInfo);
        if ( v30 == 0 )
          goto LABEL_147;
        v17 = M_UnityEngine_Rigidbody___TypeInfo;
        *(_QWORD *)(v28 + 144) = v30;
        v31 = v28 + 144;
        v32 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D83AB8)(v16, v17);
        if ( v32 == 0 )
          goto LABEL_147;
        v33 = v32;
      }
      else
      {
        v33 = 0;
        *(_QWORD *)(v28 + 144) = 0;
        v31 = v28 + 144;
      }
      v24 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v31, v33);
      v26 = *(_DWORD *)(v25 + 24);
      if ( (int)++v27 >= v26 )
        goto LABEL_15;
    }
    goto LABEL_146;
  }
LABEL_15:
  v24 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_GrahamVR_GrahamVRGoreRagdoll_Limb___TypeInfo, 4);
  if ( v24 == 0 )
    goto LABEL_145;
  v16 = (_QWORD *)a1[5];
  v34 = v24;
  if ( v16 == nullptr
    || (v35 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[5], *(_QWORD *)(*(_QWORD *)v24 + 64LL))) != 0 )
  {
    if ( *(_DWORD *)(v34 + 24) == 0 )
      goto LABEL_146;
    *(_QWORD *)(v34 + 32) = v16;
    ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v34 + 32, v16);
    v16 = (_QWORD *)a1[6];
    if ( v16 == nullptr
      || (v35 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[6], *(_QWORD *)(*(_QWORD *)v34 + 64LL))) != 0 )
    {
      if ( (*(_DWORD *)(v34 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_146;
      *(_QWORD *)(v34 + 40) = v16;
      ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v34 + 40, v16);
      v16 = (_QWORD *)a1[7];
      if ( v16 == nullptr
        || (v35 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[7], *(_QWORD *)(*(_QWORD *)v34 + 64LL))) != 0 )
      {
        if ( *(_DWORD *)(v34 + 24) <= 2u )
          goto LABEL_146;
        *(_QWORD *)(v34 + 48) = v16;
        ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v34 + 48, v16);
        v16 = (_QWORD *)a1[8];
        if ( v16 == nullptr
          || (v35 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[8], *(_QWORD *)(*(_QWORD *)v34 + 64LL))) != 0 )
        {
          v85 = a1;
          if ( (*(_DWORD *)(v34 + 24) & 0xFFFFFFFC) == 0 )
            goto LABEL_146;
          *(_QWORD *)(v34 + 56) = v16;
          v17 = v34 + 56;
          v24 = ((__int64 (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v34 + 56, v16);
          v36 = *(unsigned int *)(v34 + 24);
          if ( (int)v36 >= 1 )
          {
            v20 = &M_UnityEngine_Transform_TypeInfo;
            v37 = 0;
            v86 = v23;
            while ( v37 < v36 )
            {
              v16 = *(_QWORD **)(v34 + 8 * v37 + 32);
              if ( v16 == nullptr )
                goto LABEL_145;
              v17 = v16[3];
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v24 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v17, 0, 0);
              if ( (v24 & 1) == 0 )
              {
                v18 = v16 + 4;
                v38 = v16[4];
                if ( v38 == 0 )
                  goto LABEL_145;
                if ( *(int *)(v38 + 24) >= 2 )
                {
                  v17 = *(_QWORD *)(v38 + 40);
                  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  v24 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v17, 0, 0);
                  if ( (v24 & 1) == 0 )
                  {
                    v39 = *v18;
                    if ( *v18 == 0 )
                      goto LABEL_145;
                    if ( *(_DWORD *)(v39 + 24) < 2u )
                      break;
                    v17 = *(_QWORD *)(v39 + 40);
                    if ( v17 == 0 )
                      goto LABEL_145;
                    v87 = *(_QWORD *)(v39 + 32);
                    v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v17, 0);
                    if ( v24 == 0 )
                      goto LABEL_145;
                    a16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__GetEnumerator)(v24, 0);
                    a12 = 0;
                    a13 = &a16;
                    v40 = 0;
                    a14 = &a15;
LABEL_45:
                    v23 = v40;
                    while ( 1 )
                    {
                      v41 = a16;
                      if ( a16 == 0 )
                      {
LABEL_141:
                        v78 = ((__int64 (*)(void))unk_2D83BE0)();
                        goto LABEL_151;
                      }
                      v42 = *(_QWORD *)a16;
                      v43 = *(unsigned __int16 *)(*(_QWORD *)a16 + 302LL);
                      if ( *(_WORD *)(*(_QWORD *)a16 + 302LL) != 0 )
                      {
                        v44 = (int *)(*(_QWORD *)(v42 + 176) + 8LL);
                        while ( *((_QWORD *)v44 - 1) != M_System_Collections_IEnumerator_TypeInfo )
                        {
                          --v43;
                          v44 += 4;
                          if ( v43 == 0 )
                            goto LABEL_51;
                        }
                        v45 = v42 + 16LL * *v44 + 312;
                      }
                      else
                      {
LABEL_51:
                        v45 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                                a16,
                                M_System_Collections_IEnumerator_TypeInfo,
                                0);
                      }
                      if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))v45)(v41, *(_QWORD *)(v45 + 8)) & 1) == 0 )
                        break;
                      v46 = a16;
                      if ( a16 == 0 )
                        goto LABEL_141;
                      v47 = *(_QWORD *)a16;
                      v48 = *(unsigned __int16 *)(*(_QWORD *)a16 + 302LL);
                      if ( *(_WORD *)(*(_QWORD *)a16 + 302LL) != 0 )
                      {
                        v49 = (_DWORD *)(*(_QWORD *)(v47 + 176) + 8LL);
                        while ( *((_QWORD *)v49 - 1) != M_System_Collections_IEnumerator_TypeInfo )
                        {
                          --v48;
                          v49 += 4;
                          if ( v48 == 0 )
                            goto LABEL_59;
                        }
                        v50 = v47 + 16LL * (*v49 + 1) + 312;
                      }
                      else
                      {
LABEL_59:
                        v50 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                                a16,
                                M_System_Collections_IEnumerator_TypeInfo,
                                1);
                      }
                      v51 = (*(__int64 (__fastcall **)(__int64, _QWORD))v50)(v46, *(_QWORD *)(v50 + 8));
                      v40 = v51;
                      if ( v51 == 0 )
                        goto LABEL_141;
                      v52 = *(unsigned __int8 *)(M_UnityEngine_Transform_TypeInfo + 304LL);
                      if ( *(unsigned __int8 *)(*(_QWORD *)v51 + 304LL) < (unsigned int)v52
                        || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v51 + 200LL) + 8 * v52 - 8) != M_UnityEngine_Transform_TypeInfo )
                      {
                        v78 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v51);
                        goto LABEL_151;
                      }
                      if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v51, 0) == 0 )
                        goto LABEL_141;
                      if ( (((__int64 (*)(void))System_String__StartsWith_0)() & 1) != 0 )
                        goto LABEL_45;
                      if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v40, 0) == 0 )
                        goto LABEL_141;
                      if ( (((__int64 (*)(void))System_String__StartsWith_0)() & 1) != 0 )
                        goto LABEL_45;
                    }
                    v53 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a16, M_System_IDisposable_TypeInfo);
                    a15 = v53;
                    if ( v53 != 0 )
                    {
                      v54 = *(_QWORD *)v53;
                      v55 = v53;
                      v56 = *(unsigned __int16 *)(*(_QWORD *)v53 + 302LL);
                      if ( *(_WORD *)(*(_QWORD *)v53 + 302LL) != 0 )
                      {
                        v57 = (int *)(*(_QWORD *)(v54 + 176) + 8LL);
                        while ( *((_QWORD *)v57 - 1) != M_System_IDisposable_TypeInfo )
                        {
                          --v56;
                          v57 += 4;
                          if ( v56 == 0 )
                            goto LABEL_74;
                        }
                        v58 = v54 + 16LL * *v57 + 312;
                      }
                      else
                      {
LABEL_74:
                        v58 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                                v53,
                                M_System_IDisposable_TypeInfo,
                                0);
                      }
                      (*(void (__fastcall **)(__int64, _QWORD))v58)(v55, *(_QWORD *)(v58 + 8));
                    }
                    v20 = &M_UnityEngine_Rigidbody___TypeInfo;
                    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                      ((void (*)(void))unk_2D83AB4)();
                    v19 = 0;
                    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                            v23,
                            0,
                            0)
                        & 1) != 0 )
                    {
                      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo + 228LL) == 0 )
                        ((void (*)(void))unk_2D83AB4)();
                      v19 = GrahamVR_GrahamVRGoreRagdoll__TipBody(v23, v17);
                    }
                    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                      ((void (*)(void))unk_2D83AB4)();
                    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                            v19,
                            0,
                            0)
                        & 1) != 0 )
                    {
                      v24 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                              M_UnityEngine_Rigidbody___TypeInfo,
                              3);
                      if ( v24 == 0 )
                        goto LABEL_145;
                      v59 = v87;
                      v23 = v24;
                      if ( v87 != 0 )
                      {
                        v35 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                v87,
                                *(_QWORD *)(*(_QWORD *)v24 + 64LL));
                        v59 = v87;
                        if ( v35 == 0 )
                          goto LABEL_148;
                      }
                      if ( *(_DWORD *)(v23 + 24) == 0 )
                        break;
                      *(_QWORD *)(v23 + 32) = v59;
                      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 32, v59);
                      v35 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                              v17,
                              *(_QWORD *)(*(_QWORD *)v23 + 64LL));
                      if ( v35 == 0 )
                        goto LABEL_148;
                      if ( (*(_DWORD *)(v23 + 24) & 0xFFFFFFFE) == 0 )
                        break;
                      *(_QWORD *)(v23 + 40) = v17;
                      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 40, v17);
                      if ( v19 != 0 )
                      {
                        v35 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                v19,
                                *(_QWORD *)(*(_QWORD *)v23 + 64LL));
                        if ( v35 == 0 )
                          goto LABEL_148;
                      }
                      if ( *(_DWORD *)(v23 + 24) <= 2u )
                        break;
                      *(_QWORD *)(v23 + 48) = v19;
                      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 48, v19);
                      *v18 = v23;
                      ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v16 + 4, v23);
                    }
                    v24 = *v18;
                    if ( *v18 == 0 )
                      goto LABEL_145;
                    v60 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Array__Clone)(v24, 0);
                    if ( v60 != 0 )
                    {
                      v23 = M_UnityEngine_Rigidbody___TypeInfo;
                      v18 = (__int64 *)v60;
                      v61 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                              v60,
                              M_UnityEngine_Rigidbody___TypeInfo);
                      if ( v61 == 0 )
                        goto LABEL_150;
                      v20 = (_QWORD *)M_UnityEngine_Rigidbody___TypeInfo;
                      v16[18] = v61;
                      v23 = (__int64)(v16 + 18);
                      v62 = ((__int64 (__fastcall *)(__int64 *, _QWORD *))unk_2D83AB8)(v18, v20);
                      if ( v62 == 0 )
                        goto LABEL_149;
                      v63 = v62;
                      v20 = &M_UnityEngine_Rigidbody___TypeInfo;
                    }
                    else
                    {
                      v63 = 0;
                      v16[18] = 0;
                      v23 = (__int64)(v16 + 18);
                    }
                    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23, v63);
                    v18 = (__int64 *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRGoreRagdoll_Limb__TypeInfo);
                    ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_object____ctor)(
                      v18,
                      M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Limb___ctor__);
                    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                      ((void (*)(void))unk_2D83AB4)();
                    v64 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                            v19,
                            0,
                            0);
                    v23 = StringLiteral_Lower;
                    if ( (v64 & 1) != 0 )
                    {
                      v24 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                              M_UnityEngine_Rigidbody___TypeInfo,
                              2);
                      if ( v24 == 0 )
                        goto LABEL_145;
                      v20 = (_QWORD *)v24;
                      v35 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                              v17,
                              *(_QWORD *)(*(_QWORD *)v24 + 64LL));
                      if ( v35 == 0 )
                        goto LABEL_148;
                      if ( *((_DWORD *)v20 + 6) == 0 )
                        break;
                      v20[4] = v17;
                      ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v20 + 4, v17);
                      if ( v19 != 0 )
                      {
                        v35 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v19, *(_QWORD *)(*v20 + 64LL));
                        if ( v35 == 0 )
                          goto LABEL_148;
                      }
                      if ( (v20[3] & 0xFFFFFFFE) == 0 )
                        break;
                      v65 = v19;
                      v20[5] = v19;
                      v66 = v20 + 5;
                    }
                    else
                    {
                      v24 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                              M_UnityEngine_Rigidbody___TypeInfo,
                              1);
                      if ( v24 == 0 )
                        goto LABEL_145;
                      v20 = (_QWORD *)v24;
                      v35 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                              v17,
                              *(_QWORD *)(*(_QWORD *)v24 + 64LL));
                      if ( v35 == 0 )
                        goto LABEL_148;
                      if ( *((_DWORD *)v20 + 6) == 0 )
                        break;
                      v65 = v17;
                      v20[4] = v17;
                      v66 = v20 + 4;
                    }
                    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v66, v65);
                    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo + 228LL) == 0 )
                      ((void (*)(void))unk_2D83AB4)();
                    v24 = GrahamVR_GrahamVRGoreRagdoll__Part(v16, v23, v17, v20, v87, 1);
                    if ( v18 == nullptr )
                      goto LABEL_145;
                    v67 = v18[2];
                    ++*((_DWORD *)v18 + 7);
                    v20 = &M_UnityEngine_Transform_TypeInfo;
                    if ( v67 == 0 )
                      goto LABEL_145;
                    v68 = *((int *)v18 + 6);
                    v69 = v24;
                    if ( (unsigned int)v68 >= *(_DWORD *)(v67 + 24) )
                    {
                      ((void (__fastcall *)(__int64 *, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                        v18,
                        v24,
                        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Limb__Add__
                                                          + 32LL)
                                              + 192LL)
                                  + 112LL));
                    }
                    else
                    {
                      v70 = v67 + 8 * v68;
                      *((_DWORD *)v18 + 6) = v68 + 1;
                      *(_QWORD *)(v70 + 32) = v69;
                      ((void (__fastcall *)(__int64))unk_2D838E4)(v70 + 32);
                    }
                    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                      ((void (*)(void))unk_2D83AB4)();
                    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                            v19,
                            0,
                            0)
                        & 1) != 0 )
                    {
                      v24 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                              M_UnityEngine_Rigidbody___TypeInfo,
                              1);
                      if ( v24 == 0 )
                        goto LABEL_145;
                      v71 = v24;
                      if ( v19 != 0 )
                      {
                        v35 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                v19,
                                *(_QWORD *)(*(_QWORD *)v24 + 64LL));
                        if ( v35 == 0 )
                          goto LABEL_148;
                      }
                      if ( *(_DWORD *)(v71 + 24) == 0 )
                        break;
                      *(_QWORD *)(v71 + 32) = v19;
                      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v71 + 32, v19);
                      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo + 228LL) == 0 )
                        ((void (*)(void))unk_2D83AB4)();
                      v24 = GrahamVR_GrahamVRGoreRagdoll__Part(v16, StringLiteral_Tip, v19, v71, v17, 2);
                      v72 = v18[2];
                      v73 = M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Limb__Add__;
                      ++*((_DWORD *)v18 + 7);
                      if ( v72 == 0 )
                        goto LABEL_145;
                      v74 = *((int *)v18 + 6);
                      v75 = v24;
                      if ( (unsigned int)v74 >= *(_DWORD *)(v72 + 24) )
                      {
                        ((void (__fastcall *)(__int64 *, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                          v18,
                          v24,
                          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v73 + 32) + 192LL) + 112LL));
                      }
                      else
                      {
                        v76 = v72 + 8 * v74;
                        *((_DWORD *)v18 + 6) = v74 + 1;
                        *(_QWORD *)(v76 + 32) = v75;
                        ((void (__fastcall *)(__int64))unk_2D838E4)(v76 + 32);
                      }
                    }
                    v77 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_object___ToArray)(
                            v18,
                            M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Limb__ToArray__);
                    v16[17] = v77;
                    v16 += 17;
                    v24 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v16, v77);
                    v23 = v86;
                    if ( v86 == 0 )
                      goto LABEL_145;
                    v24 = ((__int64 (__fastcall *)(__int64, __int64 *, _QWORD))System_Collections_Generic_List_object___AddRange)(
                            v86,
                            v18,
                            M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Limb__AddRange__);
                  }
                }
              }
              v36 = *(unsigned int *)(v34 + 24);
              if ( (int)++v37 >= (int)v36 )
                goto LABEL_143;
            }
LABEL_146:
            ((void (*)(void))unk_2D83BE8)();
LABEL_147:
            v35 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D83F60)(v16, v17);
            goto LABEL_148;
          }
LABEL_143:
          if ( v23 != 0 )
          {
            v79 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object___ToArray)(
                    v23,
                    M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Limb__ToArray__);
            v85[48] = v79;
            return ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v85 + 48, v79);
          }
LABEL_145:
          ((void (__fastcall *)(__int64))unk_2D83BE0)(v24);
          goto LABEL_146;
        }
      }
    }
  }
LABEL_148:
  v81 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v35);
  ((void (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v81, 0);
  ((void (__fastcall *)(__int64))unk_2D83BD8)(v19);
LABEL_149:
  ((void (__fastcall *)(__int64 *, _QWORD *))unk_2D83F60)(v18, v20);
LABEL_150:
  v78 = ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D83F60)(v18, v23);
LABEL_151:
  v82 = v78;
  ((void (__fastcall *)(__int64 *))unk_296B638)(&a12);
  v83 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v82);
  v84 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v83);
  return GrahamVR_GrahamVRGoreRagdoll__SetupSeams(v84);
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private void SetupSeams()
// RVA 0x3006F44-0x30096C4
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_GrahamVRGoreRagdoll__SetupSeams(
        _QWORD *a1,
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
        ...)
{
  __int64 v16; // x23
  unsigned __int64 gr_top; // x25
  unsigned __int64 v18; // x22
  __int64 v19; // x20
  __int64 stack; // x0
  __int64 v21; // x19
  unsigned __int64 v22; // x8
  __int64 v23; // x24
  __int64 v24; // x8
  __int64 v25; // x8
  unsigned __int64 v26; // x24
  __int64 v27; // x19
  __int64 v28; // x8
  __int64 v29; // x19
  __int64 v30; // x8
  __int64 v31; // x19
  __int64 v32; // x8
  __int64 v33; // x19
  __int64 v34; // x8
  int v35; // w8
  __int64 v36; // x21
  unsigned int v37; // w28
  __int64 v38; // x8
  __int64 v39; // x0
  __int64 v40; // x26
  _QWORD *v41; // x24
  __int64 v42; // x8
  __int64 v43; // x9
  __int64 v44; // x10
  __int64 v45; // x0
  __int64 v46; // x20
  unsigned __int64 v47; // x8
  __int128 v48; // q0
  __int64 v49; // x0
  unsigned __int64 v50; // x19
  __int64 v51; // x0
  __int64 v52; // x21
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // x8
  unsigned __int64 v56; // x19
  __int128 *v57; // x26
  __int64 v58; // x24
  __int128 v59; // q1
  __int64 v60; // x1
  __int128 v61; // q2
  __int128 v62; // q3
  __int64 v63; // x3
  __int64 v64; // x21
  __int128 v65; // q0
  __int64 v66; // x0
  unsigned __int64 v67; // x22
  __int64 v68; // x0
  __int64 v69; // x24
  __int64 v70; // x0
  __int64 *v71; // x24
  __int64 v72; // x26
  __int64 v73; // x0
  int v74; // w19
  int v75; // w8
  unsigned int v76; // w19
  __int64 v77; // x8
  __int64 v78; // x26
  __int64 v79; // x1
  __int64 v80; // x0
  __int64 v81; // x1
  __int64 v82; // x0
  __int64 v83; // x1
  __int64 v84; // x8
  __int64 v85; // x9
  __int64 v86; // x10
  __int64 v87; // x0
  __int128 v88; // q1
  __int64 v89; // x8
  int v90; // w10
  __int128 v91; // q2
  __int64 v92; // x10
  __int128 v93; // q0
  __int128 v94; // q1
  _OWORD *v95; // x8
  __int128 v96; // q0
  __int128 v97; // q1
  __int64 v98; // x2
  __int128 v99; // q2
  __int64 v100; // x0
  __int64 v101; // x0
  __int64 v102; // x26
  __int64 v103; // x0
  __int64 v104; // x26
  __int64 v105; // x0
  __int64 v106; // x0
  __int64 v107; // x1
  __int64 v108; // x26
  __int64 v109; // x0
  __int64 v110; // x1
  __int64 v111; // x1
  __int64 v112; // x0
  __int64 v113; // x1
  __int64 v114; // x0
  unsigned __int64 v115; // x24
  __int64 v116; // x19
  unsigned int *v117; // x26
  __int64 v118; // x0
  __int64 v119; // x0
  _QWORD *v120; // x19
  __int64 v121; // x24
  int v122; // w8
  unsigned int v123; // w26
  __int64 v124; // x10
  long double v125; // q1
  char v126; // w29
  float v127; // s8
  _QWORD *v128; // x27
  __int64 v129; // x0
  __int64 v130; // x22
  __int64 v131; // x0
  __int64 v132; // x1
  unsigned int v133; // w0
  __int64 v134; // x0
  __int64 v135; // x0
  _OWORD *v136; // x8
  __int128 v137; // q0
  __int128 v138; // q2
  __int128 v139; // q3
  __int64 v140; // x8
  __int64 v141; // x28
  unsigned __int64 v142; // x20
  __int64 v143; // x21
  __int64 v144; // x8
  __int64 v145; // x19
  __int64 v146; // x0
  __int64 v147; // x23
  __int64 v148; // x8
  long double v149; // q0
  unsigned int v150; // s1
  unsigned int v151; // s2
  float v152; // s9
  int8x8_t v153; // d6
  float v154; // s0
  long double v155; // q3
  float32x2_t v156; // d1
  long double v157; // q2
  int32x2_t v158; // d4
  int32x2_t v159; // d5
  float32x2_t v160; // d1
  __int64 v161; // x8
  float32x2_t v162; // d0
  double v163; // d0
  __int64 v164; // x0
  __int64 v165; // x21
  int32x2_t v166; // d8
  __int64 v167; // x27
  __int64 v168; // x8
  unsigned __int64 v169; // x28
  float *v170; // x29
  double v171; // d0
  unsigned __int64 v172; // x1
  __int64 v173; // x24
  __int64 v174; // x26
  __int64 v175; // x8
  __int64 v176; // x10
  __int64 v177; // x23
  __int64 v178; // x0
  _DWORD *vr_top; // x24
  int v180; // w26
  __int128 v181; // q0
  __int64 v182; // x8
  unsigned int v183; // x25^4
  __int64 v184; // x0
  __int64 v185; // x8
  __int64 v186; // x10
  unsigned int v187; // w9
  __int128 v188; // q2
  float32x2_t *v189; // x8
  __int128 v190; // q0
  float32x2_t v191; // d0
  float32x2_t v192; // d1
  int32x2_t v193; // d0
  int32x2_t v194; // d0
  float v195; // s11
  float32x2_t v196; // d10
  __int64 v197; // x8
  unsigned int v198; // x25^4
  __int64 v199; // x0
  __int64 v200; // x26
  __int64 v201; // x8
  __int64 v202; // x9
  float32x2_t *v203; // x8
  float32x2_t v204; // d0
  __int64 v205; // x8
  float32x2_t *v206; // x8
  __int64 v207; // x0
  __int64 v208; // x28
  int v209; // w8
  unsigned int v210; // w22
  _QWORD *v211; // x27
  int v212; // w26
  int v213; // w8
  int v214; // w21
  __int64 v215; // x25
  __int64 v216; // x0
  __int64 v217; // x8
  __int64 v218; // x19
  __int64 v219; // x25
  int v220; // w0
  void *v221; // x25
  __int64 v222; // x26
  __int64 v223; // x0
  __int64 v224; // x1
  __int64 v225; // x0
  __int64 v226; // x19
  long double v227; // q0
  long double v228; // q1
  long double v229; // q2
  _DWORD *v230; // x9
  __int64 v231; // x8
  unsigned int v232; // w10
  _DWORD *v233; // x8
  int v234; // w8
  unsigned int v235; // w27
  __int64 v236; // x8
  __int64 v237; // x24
  __int64 v238; // x24
  __int64 v239; // x8
  float32x2_t v240; // d8
  float v241; // s9
  __int128 v242; // q0
  int32x2_t v243; // d0
  float v244; // s9
  float32x2_t v245; // d8
  __int128 v246; // q0
  float v247; // s10
  float v248; // s11
  float32x2_t v249; // d12
  float v250; // s13
  float32x2_t v251; // d0
  float v252; // s0
  int v253; // s12
  _BOOL4 v254; // w19
  float32x2_t *v255; // x26
  float v256; // s11
  __int64 v257; // x0
  __int64 v258; // x8
  __int64 v259; // x9
  __int64 v260; // x10
  __int64 v261; // x0
  __int64 v263; // x0
  __int64 v264; // x21
  __int64 v265; // x0
  __int64 v266; // x0
  __int64 v267; // x1
  float v268; // s0
  float v269; // s1
  float v270; // s2
  float v271; // s3
  __int64 v272; // [xsp+8h] [xbp+8h]
  unsigned int v273; // [xsp+10h] [xbp+10h]
  unsigned int v274; // [xsp+20h] [xbp+20h]
  __int64 v275; // [xsp+20h] [xbp+20h]
  long double v276; // [xsp+30h] [xbp+30h]
  __int64 v277; // [xsp+30h] [xbp+30h]
  long double v278; // [xsp+40h] [xbp+40h]
  __int128 v279; // [xsp+40h] [xbp+40h]
  long double v280; // [xsp+50h] [xbp+50h]
  __int128 v281; // [xsp+50h] [xbp+50h]
  __int128 v283; // [xsp+70h] [xbp+70h] BYREF
  __int128 v284; // [xsp+80h] [xbp+80h]
  __int64 v285; // [xsp+90h] [xbp+90h]
  __va_list_tag *v286; // [xsp+98h] [xbp+98h]
  __int128 v287; // [xsp+A0h] [xbp+A0h]
  __int128 v288; // [xsp+B0h] [xbp+B0h]
  __int128 v289; // [xsp+C0h] [xbp+C0h]
  __int128 v290; // [xsp+D0h] [xbp+D0h]
  __int128 v291; // [xsp+E0h] [xbp+E0h] BYREF
  __int128 v292; // [xsp+F0h] [xbp+F0h]
  gcc_va_list va; // [xsp+100h] [xbp+100h] OVERLAPPED BYREF
  __int64 v294; // [xsp+120h] [xbp+120h]
  gcc_va_list va1; // [xsp+130h] [xbp+130h] OVERLAPPED BYREF
  __int128 v296; // [xsp+150h] [xbp+150h] BYREF
  __int128 v297; // [xsp+160h] [xbp+160h]
  __int128 v298; // [xsp+170h] [xbp+170h]
  __int128 v299; // [xsp+180h] [xbp+180h]
  __int128 v300; // [xsp+190h] [xbp+190h] BYREF
  __int128 v301; // [xsp+1A0h] [xbp+1A0h]
  __int128 v302; // [xsp+1B0h] [xbp+1B0h]
  __int128 v303; // [xsp+1C0h] [xbp+1C0h]
  __int128 v304; // [xsp+1D0h] [xbp+1D0h] BYREF
  unsigned __int64 v305; // [xsp+1E0h] [xbp+1E0h]
  __int128 v306; // [xsp+1F0h] [xbp+1F0h] BYREF

  v18 = 115556352;
  if ( (unk_6E34D48 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_Transform___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_BoxCollider_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_Rigidbody____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_ConfigurableJoint___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Rigidbody____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_SkinnedMeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Vector3Int__List_Vector2Int___TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Transform__Matrix4x4__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_GrahamVRGoreRagdoll_Limb__List_Vector3___TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_GrahamVRGoreRagdoll_Limb__List_Vector3____ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Vector3Int__List_Vector2Int____ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Transform__Matrix4x4___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Vector3Int__List_Vector2Int___get_Values__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Vector3Int__List_Vector2Int___set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_GrahamVRGoreRagdoll_Limb__List_Vector3___set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Transform__Matrix4x4__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_GrahamVRGoreRagdoll_Limb__List_Vector3___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_Vector3Int__List_Vector2Int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_Transform__Matrix4x4__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Vector3__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Vector2Int__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Vector3Int__List_Vector2Int___Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_SeamSkin__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Vector3Int__List_Vector2Int___MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Vector3__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_SeamSkin__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Vector2Int__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Vector3__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Vector3Int__List_Vector2Int___get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_SeamSkin__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Vector2Int__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_GameObject__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Rigidbody__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Rigidbody__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_GameObject__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Rigidbody___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_GameObject___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_GameObject__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_Rigidbody__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Seam__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Matrix4x4__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2Int__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_SeamSkin__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2Int__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_SeamSkin__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Matrix4x4__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2Int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Matrix4x4___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform___ctor___0);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_SeamSkin__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2Int__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Matrix4x4__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_SeamSkin__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2Int__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector3__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Transform__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector2Int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Matrix4x4__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_Mesh___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rigidbody___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_SeamSkin_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_Seam_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Vector3Int__List_Vector2Int___GetEnumerator__);
    unk_6E34D48 = 1;
  }
  v304 = 0u;
  v305 = 0;
  va_start(va1, a16);
  v296 = 0u;
  v297 = 0u;
  v298 = 0u;
  v299 = 0u;
  v300 = 0u;
  v301 = 0u;
  v302 = 0u;
  v303 = 0u;
  v294 = 0;
  va_start(va, a16);
  v291 = 0u;
  v292 = 0u;
  v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_HashSet_GameObject__TypeInfo);
  stack = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_object____ctor)(
            v19,
            M_Method_System_Collections_Generic_HashSet_GameObject___ctor__);
  if ( v19 == 0 )
    goto LABEL_215;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Add)(
    v19,
    a1[15],
    M_Method_System_Collections_Generic_HashSet_GameObject__Add__);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Add)(
    v19,
    a1[16],
    M_Method_System_Collections_Generic_HashSet_GameObject__Add__);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Add)(
    v19,
    a1[21],
    M_Method_System_Collections_Generic_HashSet_GameObject__Add__);
  stack = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Add)(
            v19,
            a1[22],
            M_Method_System_Collections_Generic_HashSet_GameObject__Add__);
  v21 = a1[48];
  if ( v21 == 0 )
    goto LABEL_215;
  v22 = *(unsigned int *)(v21 + 24);
  if ( (int)v22 < 1 )
  {
LABEL_20:
    v27 = a1[17];
    if ( v27 != 0 )
    {
      v28 = *(_QWORD *)(v27 + 24);
      if ( (int)v28 >= 1 )
      {
        v18 = 0;
        v16 = v27 + 32;
        while ( v18 < (unsigned int)v28 )
        {
          stack = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Add)(
                    v19,
                    *(_QWORD *)(v16 + 8 * v18),
                    M_Method_System_Collections_Generic_HashSet_GameObject__Add__);
          LODWORD(v28) = *(_DWORD *)(v27 + 24);
          if ( (__int64)++v18 >= (int)v28 )
            goto LABEL_25;
        }
        goto LABEL_357;
      }
LABEL_25:
      v29 = a1[18];
      if ( v29 != 0 )
      {
        v30 = *(_QWORD *)(v29 + 24);
        if ( (int)v30 >= 1 )
        {
          v18 = 0;
          v16 = v29 + 32;
          while ( v18 < (unsigned int)v30 )
          {
            stack = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Add)(
                      v19,
                      *(_QWORD *)(v16 + 8 * v18),
                      M_Method_System_Collections_Generic_HashSet_GameObject__Add__);
            LODWORD(v30) = *(_DWORD *)(v29 + 24);
            if ( (__int64)++v18 >= (int)v30 )
              goto LABEL_30;
          }
          goto LABEL_357;
        }
LABEL_30:
        v31 = a1[23];
        if ( v31 != 0 )
        {
          v32 = *(_QWORD *)(v31 + 24);
          if ( (int)v32 >= 1 )
          {
            v18 = 0;
            v16 = v31 + 32;
            while ( v18 < (unsigned int)v32 )
            {
              stack = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Add)(
                        v19,
                        *(_QWORD *)(v16 + 8 * v18),
                        M_Method_System_Collections_Generic_HashSet_GameObject__Add__);
              LODWORD(v32) = *(_DWORD *)(v31 + 24);
              if ( (__int64)++v18 >= (int)v32 )
                goto LABEL_35;
            }
            goto LABEL_357;
          }
LABEL_35:
          v33 = a1[24];
          if ( v33 != 0 )
          {
            v34 = *(_QWORD *)(v33 + 24);
            if ( (int)v34 >= 1 )
            {
              v18 = 0;
              v16 = v33 + 32;
              while ( v18 < (unsigned int)v34 )
              {
                stack = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Add)(
                          v19,
                          *(_QWORD *)(v16 + 8 * v18),
                          M_Method_System_Collections_Generic_HashSet_GameObject__Add__);
                LODWORD(v34) = *(_DWORD *)(v33 + 24);
                if ( (__int64)++v18 >= (int)v34 )
                  goto LABEL_40;
              }
              goto LABEL_357;
            }
LABEL_40:
            stack = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                      a1,
                      1,
                      M_Method_UnityEngine_Component_GetComponentsInChildren_SkinnedMeshRenderer___);
            if ( stack != 0 )
            {
              v35 = *(_DWORD *)(stack + 24);
              v36 = stack;
              if ( v35 >= 1 )
              {
                v37 = 0;
                while ( v37 < v35 )
                {
                  v38 = v36 + 8LL * (int)v37;
                  v18 = *(_QWORD *)(v38 + 32);
                  if ( v18 == 0 )
                    goto LABEL_215;
                  v39 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_gameObject)(
                          *(_QWORD *)(v38 + 32),
                          0);
                  stack = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object___Contains)(
                            v19,
                            v39,
                            M_Method_System_Collections_Generic_HashSet_GameObject__Contains__);
                  if ( (stack & 1) == 0 )
                  {
                    v16 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(
                            v18,
                            0);
                    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                    stack = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(
                              v16,
                              0,
                              0);
                    if ( (stack & 1) == 0 )
                    {
                      stack = ((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(
                                v18,
                                0);
                      if ( stack == 0 )
                        goto LABEL_215;
                      stack = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_isReadable)(stack, 0);
                      if ( (stack & 1) != 0 )
                      {
                        stack = ((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(
                                  v18,
                                  0);
                        if ( stack == 0 )
                          goto LABEL_215;
                        gr_top = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_boneWeights)(stack, 0);
                        stack = ((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(
                                  v18,
                                  0);
                        if ( stack == 0 )
                          goto LABEL_215;
                        stack = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_vertices)(stack, 0);
                        if ( gr_top == 0 )
                          goto LABEL_215;
                        v40 = stack;
                        if ( stack == 0 )
                          goto LABEL_215;
                        if ( *(_DWORD *)(gr_top + 24) == *(_DWORD *)(stack + 24) )
                        {
                          v16 = a1[50];
                          v41 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGoreRagdoll_SeamSkin_TypeInfo);
                          stack = GrahamVR_GrahamVRGoreRagdoll_SeamSkin___ctor(v41, 0);
                          if ( v41 == nullptr )
                            goto LABEL_215;
                          v41[2] = v18;
                          ((void (__fastcall *)(_QWORD *, unsigned __int64))unk_2D838E4)(v41 + 2, v18);
                          v41[3] = ((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(
                                     v18,
                                     0);
                          ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v41 + 3);
                          v41[6] = gr_top;
                          ((void (__fastcall *)(_QWORD *, unsigned __int64))unk_2D838E4)(v41 + 6, gr_top);
                          v41[7] = v40;
                          ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v41 + 7, v40);
                          stack = ((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(
                                    v18,
                                    0);
                          if ( stack == 0 )
                            goto LABEL_215;
                          v41[8] = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_normals)(stack, 0);
                          stack = ((__int64 (__fastcall *)(_QWORD *))unk_2D838E4)(v41 + 8);
                          if ( v16 == 0 )
                            goto LABEL_215;
                          v42 = *(_QWORD *)(v16 + 16);
                          v43 = M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_SeamSkin__Add__;
                          ++*(_DWORD *)(v16 + 28);
                          if ( v42 == 0 )
                            goto LABEL_215;
                          v44 = *(int *)(v16 + 24);
                          if ( (unsigned int)v44 >= *(_DWORD *)(v42 + 24) )
                          {
                            stack = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                                      v16,
                                      v41,
                                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v43 + 32) + 192LL) + 112LL));
                          }
                          else
                          {
                            v45 = v42 + 8 * v44;
                            *(_DWORD *)(v16 + 24) = v44 + 1;
                            *(_QWORD *)(v45 + 32) = v41;
                            stack = ((__int64 (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v45 + 32, v41);
                          }
                        }
                      }
                    }
                  }
                  v35 = *(_DWORD *)(v36 + 24);
                  if ( (int)++v37 >= v35 )
                    goto LABEL_64;
                }
                goto LABEL_357;
              }
LABEL_64:
              v46 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_Transform__Matrix4x4__TypeInfo);
              ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__Matrix4x4____ctor)(
                v46,
                M_Method_System_Collections_Generic_Dictionary_Transform__Matrix4x4___ctor__);
              stack = a1[50];
              if ( stack != 0 )
              {
                gr_top = (unsigned __int64)&M_Method_System_Collections_Generic_Dictionary_Transform__Matrix4x4__set_Item__;
                ((void (__fastcall *)(unsigned __int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
                  &STACK[0x270],
                  stack,
                  M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_SeamSkin__GetEnumerator__);
                v47 = STACK[0x280];
                v48 = *(_OWORD *)&STACK[0x270];
                STACK[0x270] = 0;
                v305 = v47;
                v304 = v48;
                STACK[0x278] = (unsigned __int64)&v304;
LABEL_66:
                while ( 1 )
                {
                  v49 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                          &v304,
                          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_SeamSkin__MoveNext__);
                  if ( (v49 & 1) == 0 )
                    break;
                  v50 = v305;
                  if ( v305 == 0 )
                    goto LABEL_374;
                  v51 = *(_QWORD *)(v305 + 16);
                  if ( v51 == 0 )
                    goto LABEL_375;
                  v52 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_bones)(v51, 0);
                  v53 = *(_QWORD *)(v50 + 24);
                  if ( v53 == 0 )
                    goto LABEL_376;
                  v54 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_bindposes)(v53, 0);
                  if ( v52 == 0 )
                    goto LABEL_377;
                  v55 = *(_QWORD *)(v52 + 24);
                  if ( (int)v55 >= 1 )
                  {
                    v18 = v54;
                    v56 = 0;
                    v57 = (__int128 *)(v54 + 32);
                    v58 = v52 + 32;
                    while ( v18 != 0 )
                    {
                      if ( (__int64)v56 >= *(int *)(v18 + 24) )
                        goto LABEL_66;
                      if ( v56 >= (unsigned int)v55 )
                        goto LABEL_364;
                      v16 = *(_QWORD *)(v58 + 8 * v56);
                      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                        ((void (*)(void))unk_2D83AB4)();
                      v54 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                              v16,
                              0,
                              0);
                      if ( (v54 & 1) != 0 )
                      {
                        if ( v56 >= *(unsigned int *)(v52 + 24) )
                          goto LABEL_368;
                        if ( v56 >= *(unsigned int *)(v18 + 24) )
                          goto LABEL_369;
                        if ( v46 == 0 )
                          goto LABEL_367;
                        v59 = v57[1];
                        v60 = *(_QWORD *)(v58 + 8 * v56);
                        v61 = v57[2];
                        v62 = v57[3];
                        v63 = M_Method_System_Collections_Generic_Dictionary_Transform__Matrix4x4__set_Item__;
                        v287 = *v57;
                        v288 = v59;
                        v289 = v61;
                        v290 = v62;
                        v306 = v287;
                        *(_OWORD *)&STACK[0x200] = v59;
                        *(_OWORD *)&STACK[0x210] = v61;
                        *(_OWORD *)&STACK[0x220] = v62;
                        v54 = ((__int64 (__fastcall *)(__int64, __int64, __int128 *, __int64))System_Collections_Generic_Dictionary_object__Matrix4x4___set_Item)(
                                v46,
                                v60,
                                &v306,
                                v63);
                      }
                      LODWORD(v55) = *(_DWORD *)(v52 + 24);
                      ++v56;
                      v57 += 4;
                      if ( (__int64)v56 >= (int)v55 )
                        goto LABEL_66;
                    }
                    goto LABEL_360;
                  }
                }
                ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                  &v304,
                  M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_SeamSkin__Dispose__);
                stack = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                          a1,
                          1,
                          M_Method_UnityEngine_Component_GetComponentsInChildren_Rigidbody____0);
                if ( a1[50] == 0 )
                  goto LABEL_215;
                v64 = stack;
                ((void (__fastcall *)(unsigned __int64 *__return_ptr, _QWORD, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
                  &STACK[0x270],
                  a1[50],
                  M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_SeamSkin__GetEnumerator__);
                v65 = *(_OWORD *)&STACK[0x270];
                v305 = STACK[0x280];
                v304 = v65;
                *(_QWORD *)&v283 = 0;
                *((_QWORD *)&v283 + 1) = &v304;
                while ( 1 )
                {
                  v66 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                          &v304,
                          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_SeamSkin__MoveNext__);
                  if ( (v66 & 1) == 0 )
                    break;
                  v67 = v305;
                  if ( v305 == 0 )
                    goto LABEL_379;
                  v68 = *(_QWORD *)(v305 + 16);
                  if ( v68 == 0 )
                    goto LABEL_380;
                  v69 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_bones)(v68, 0);
                  v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Transform__TypeInfo);
                  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object____ctor_1)(
                    v16,
                    v69,
                    M_Method_System_Collections_Generic_List_Transform___ctor___0);
                  v71 = (__int64 *)(v67 + 24);
                  v70 = *(_QWORD *)(v67 + 24);
                  if ( v70 == 0 )
                    goto LABEL_381;
                  v72 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_bindposes)(v70, 0);
                  gr_top = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Matrix4x4__TypeInfo);
                  v73 = ((__int64 (__fastcall *)(unsigned __int64, __int64, _QWORD))System_Collections_Generic_List_Matrix4x4____ctor_1)(
                          gr_top,
                          v72,
                          M_Method_System_Collections_Generic_List_Matrix4x4___ctor___0);
                  if ( v16 == 0 )
                    goto LABEL_382;
                  if ( gr_top == 0 )
                    goto LABEL_378;
                  v74 = *(_DWORD *)(v16 + 24);
                  if ( v74 == *(_DWORD *)(gr_top + 24) )
                  {
                    if ( v64 == 0 )
                      goto LABEL_387;
                    v75 = *(_DWORD *)(v64 + 24);
                    if ( v75 >= 1 )
                    {
                      v76 = 0;
                      while ( v76 < v75 )
                      {
                        v77 = v64 + 8LL * (int)v76;
                        v78 = *(_QWORD *)(v77 + 32);
                        if ( v78 == 0 )
                          goto LABEL_362;
                        v79 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(
                                *(_QWORD *)(v77 + 32),
                                0);
                        v73 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Contains)(
                                v16,
                                v79,
                                M_Method_System_Collections_Generic_List_Transform__Contains__);
                        if ( (v73 & 1) == 0 )
                        {
                          v80 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v78, 0);
                          v81 = v80;
                          if ( v46 == 0 )
                            goto LABEL_366;
                          v73 = ((__int64 (__fastcall *)(__int64, __int64, __int128 *, _QWORD))System_Collections_Generic_Dictionary_object__Matrix4x4___TryGetValue)(
                                  v46,
                                  v80,
                                  &v300,
                                  M_Method_System_Collections_Generic_Dictionary_Transform__Matrix4x4__TryGetValue__);
                          if ( (v73 & 1) != 0 )
                          {
                            v82 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(
                                    v78,
                                    0);
                            v83 = v82;
                            v84 = *(_QWORD *)(v16 + 16);
                            v85 = M_Method_System_Collections_Generic_List_Transform__Add__;
                            ++*(_DWORD *)(v16 + 28);
                            if ( v84 == 0 )
                              goto LABEL_373;
                            v86 = *(int *)(v16 + 24);
                            if ( (unsigned int)v86 >= *(_DWORD *)(v84 + 24) )
                            {
                              v73 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                                      v16,
                                      v82,
                                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v85 + 32) + 192LL) + 112LL));
                            }
                            else
                            {
                              v87 = v84 + 8 * v86;
                              *(_DWORD *)(v16 + 24) = v86 + 1;
                              *(_QWORD *)(v87 + 32) = v83;
                              v73 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v87 + 32);
                            }
                            v88 = v301;
                            v89 = *(_QWORD *)(gr_top + 16);
                            v90 = *(_DWORD *)(gr_top + 28) + 1;
                            *(_OWORD *)&STACK[0x230] = v300;
                            *(_OWORD *)&STACK[0x240] = v88;
                            v91 = v303;
                            *(_OWORD *)&STACK[0x250] = v302;
                            *(_OWORD *)&STACK[0x260] = v91;
                            *(_DWORD *)(gr_top + 28) = v90;
                            if ( v89 == 0 )
                              goto LABEL_372;
                            v92 = *(int *)(gr_top + 24);
                            if ( (unsigned int)v92 >= *(_DWORD *)(v89 + 24) )
                            {
                              v97 = *(_OWORD *)&STACK[0x240];
                              v98 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(M_Method_System_Collections_Generic_List_Matrix4x4__Add__
                                                                      + 32LL)
                                                          + 192LL)
                                              + 112LL);
                              *(_OWORD *)&STACK[0x270] = *(_OWORD *)&STACK[0x230];
                              *(_OWORD *)&STACK[0x280] = v97;
                              v99 = *(_OWORD *)&STACK[0x260];
                              *(_OWORD *)&STACK[0x290] = *(_OWORD *)&STACK[0x250];
                              *(_OWORD *)&STACK[0x2A0] = v99;
                              v73 = ((__int64 (__fastcall *)(unsigned __int64, unsigned __int64 *, __int64))System_Collections_Generic_List_Matrix4x4___AddWithResize)(
                                      gr_top,
                                      &STACK[0x270],
                                      v98);
                            }
                            else
                            {
                              v93 = *(_OWORD *)&STACK[0x230];
                              v94 = *(_OWORD *)&STACK[0x240];
                              v95 = (_OWORD *)(v89 + (v92 << 6));
                              *(_DWORD *)(gr_top + 24) = v92 + 1;
                              v95[2] = v93;
                              v95[3] = v94;
                              v96 = *(_OWORD *)&STACK[0x260];
                              v95[4] = *(_OWORD *)&STACK[0x250];
                              v95[5] = v96;
                            }
                          }
                        }
                        v75 = *(_DWORD *)(v64 + 24);
                        if ( (int)++v76 >= v75 )
                          goto LABEL_111;
                      }
                      goto LABEL_361;
                    }
LABEL_111:
                    v74 = *(_DWORD *)(v16 + 24);
                  }
                  v100 = *(_QWORD *)(v67 + 16);
                  if ( v100 == 0 )
                    goto LABEL_384;
                  v101 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_bones)(v100, 0);
                  if ( v101 == 0 )
                    goto LABEL_383;
                  if ( v74 != *(_DWORD *)(v101 + 24) )
                  {
                    v102 = *v71;
                    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                      ((void (*)(void))unk_2D83AB4)();
                    *v71 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Instantiate_object__1)(
                             v102,
                             M_Method_UnityEngine_Object_Instantiate_Mesh___);
                    ((void (__fastcall *)(unsigned __int64))unk_2D838E4)(v67 + 24);
                    v103 = *(_QWORD *)(v67 + 16);
                    if ( v103 == 0 )
                      goto LABEL_389;
                    v104 = *(_QWORD *)(v67 + 24);
                    v105 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(
                             v103,
                             0);
                    if ( v105 == 0 )
                      goto LABEL_393;
                    v106 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v105, 0);
                    v107 = v106;
                    if ( v104 == 0 )
                      goto LABEL_390;
                    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_name)(v104, v106, 0);
                    v108 = *v71;
                    v109 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD))System_Collections_Generic_List_Matrix4x4___ToArray)(
                             gr_top,
                             M_Method_System_Collections_Generic_List_Matrix4x4__ToArray__);
                    v110 = v109;
                    if ( v108 == 0 )
                      goto LABEL_392;
                    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_bindposes)(v108, v109, 0);
                    gr_top = *(_QWORD *)(v67 + 16);
                    v111 = M_Method_System_Collections_Generic_List_Transform__ToArray__;
                    *(_BYTE *)(v67 + 40) = 1;
                    v112 = ((__int64 (__fastcall *)(__int64, __int64))System_Collections_Generic_List_object___ToArray)(
                             v16,
                             v111);
                    v113 = v112;
                    if ( gr_top == 0 )
                      goto LABEL_388;
                    ((void (__fastcall *)(unsigned __int64, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__set_bones)(
                      gr_top,
                      v112,
                      0);
                    v114 = *(_QWORD *)(v67 + 16);
                    if ( v114 == 0 )
                      goto LABEL_391;
                    ((void (*)(void))UnityEngine_SkinnedMeshRenderer__set_sharedMesh)();
                  }
                  *(_QWORD *)(v67 + 72) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                                            M_UnityEngine_Rigidbody___TypeInfo,
                                            *(unsigned int *)(v16 + 24));
                  v18 = v67 + 72;
                  ((void (__fastcall *)(unsigned __int64))unk_2D838E4)(v18);
                  if ( *(int *)(v16 + 24) >= 1 )
                  {
                    v115 = 0;
                    v116 = 8;
                    do
                    {
                      v117 = *(unsigned int **)v18;
                      gr_top = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                                 v16,
                                 (unsigned int)v115,
                                 M_Method_System_Collections_Generic_List_Transform__get_Item__);
                      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                        ((void (*)(void))unk_2D83AB4)();
                      v118 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                               gr_top,
                               0,
                               0);
                      if ( (v118 & 1) != 0 )
                      {
                        v119 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                                 v16,
                                 (unsigned int)v115,
                                 M_Method_System_Collections_Generic_List_Transform__get_Item__);
                        if ( v119 == 0 )
                          goto LABEL_363;
                        v118 = ((__int64 (*)(void))UnityEngine_Component__GetComponentInParent_object_)();
                        if ( v117 == nullptr )
                          goto LABEL_359;
                        gr_top = v118;
                        if ( v118 != 0 )
                        {
                          v118 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                   v118,
                                   *(_QWORD *)(*(_QWORD *)v117 + 64LL));
                          if ( v118 == 0 )
                            goto LABEL_365;
                        }
                      }
                      else
                      {
                        if ( v117 == nullptr )
                          goto LABEL_359;
                        gr_top = 0;
                      }
                      if ( v115 >= v117[6] )
                        goto LABEL_358;
                      *(_QWORD *)&v117[2 * v115 + 8] = gr_top;
                      ((void (__fastcall *)(unsigned int *, unsigned __int64))unk_2D838E4)(&v117[v116], gr_top);
                      ++v115;
                      v116 += 2;
                    }
                    while ( (__int64)v115 < *(int *)(v16 + 24) );
                  }
                }
                stack = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                          &v304,
                          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_SeamSkin__Dispose__);
                v120 = a1;
                v121 = a1[48];
                if ( v121 == 0 )
                  goto LABEL_215;
                v122 = *(_DWORD *)(v121 + 24);
                if ( v122 >= 1 )
                {
                  v123 = 0;
                  while ( v123 < v122 )
                  {
                    gr_top = *(_QWORD *)(v121 + 8LL * (int)v123 + 32);
                    if ( gr_top == 0 )
                      goto LABEL_215;
                    if ( *(_QWORD *)(gr_top + 128) != 0 && *(_DWORD *)(gr_top + 152) == 2 )
                    {
                      stack = *(_QWORD *)(gr_top + 24);
                      if ( stack == 0 )
                        goto LABEL_215;
                      stack = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                                stack,
                                M_Method_UnityEngine_Component_GetComponent_Collider___);
                      if ( stack != 0 )
                      {
                        v16 = stack;
                        v124 = *(unsigned __int8 *)(M_UnityEngine_BoxCollider_TypeInfo + 304LL);
                        if ( *(unsigned __int8 *)(*(_QWORD *)stack + 304LL) >= (unsigned int)v124
                          && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)stack + 200LL) + 8 * v124 - 8) == M_UnityEngine_BoxCollider_TypeInfo )
                        {
                          stack = v120[50];
                          if ( stack == 0 )
                            goto LABEL_215;
                          ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
                            &v283,
                            stack,
                            M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_SeamSkin__GetEnumerator__);
                          *(_QWORD *)&v125 = 0;
                          v126 = 0;
                          v127 = 0.0;
                          v305 = v284;
                          v304 = v283;
                          v278 = v125;
                          *(_QWORD *)&v125 = 0;
                          *(_QWORD *)&v283 = 0;
                          *((_QWORD *)&v283 + 1) = &v304;
                          v280 = v125;
                          *(_QWORD *)&v125 = 0;
                          v276 = v125;
                          while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                                     &v304,
                                     M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_SeamSkin__MoveNext__)
                                 & 1) != 0 )
                          {
                            v128 = (_QWORD *)v305;
                            if ( v305 == 0 )
                              goto LABEL_302;
                            v129 = *(_QWORD *)(v305 + 16);
                            if ( v129 == 0 )
                              goto LABEL_302;
                            v130 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_bones)(
                                     v129,
                                     0);
                            v131 = *(_QWORD *)(gr_top + 24);
                            if ( v131 == 0 )
                              goto LABEL_302;
                            v132 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(
                                     v131,
                                     0);
                            v133 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Array__IndexOf_object_)(
                                     v130,
                                     v132,
                                     M_Method_System_Array_IndexOf_Transform___);
                            v18 = v133;
                            if ( (v133 & 0x80000000) == 0 )
                            {
                              v134 = v128[3];
                              if ( v134 == 0 )
                                goto LABEL_302;
                              v135 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_bindposes)(v134, 0);
                              if ( v135 == 0 )
                                goto LABEL_302;
                              if ( (unsigned int)v18 >= *(_DWORD *)(v135 + 24) )
                              {
LABEL_192:
                                v164 = ((__int64 (*)(void))unk_2D83BE8)();
                                goto LABEL_401;
                              }
                              v272 = v16;
                              v136 = (_OWORD *)(v135 + ((unsigned __int64)(unsigned int)v18 << 6));
                              v137 = v136[5];
                              v138 = v136[2];
                              v139 = v136[3];
                              v298 = v136[4];
                              v299 = v137;
                              v140 = v128[7];
                              v296 = v138;
                              v297 = v139;
                              if ( v140 == 0 )
                              {
LABEL_302:
                                v164 = ((__int64 (*)(void))unk_2D83BE0)();
                                goto LABEL_401;
                              }
                              v141 = 0;
                              v142 = 0;
                              v143 = 32;
                              while ( (__int64)v142 < *(int *)(v140 + 24) )
                              {
                                v144 = v128[6];
                                if ( v144 == 0 )
                                  goto LABEL_302;
                                if ( v142 >= *(unsigned int *)(v144 + 24) )
                                  goto LABEL_192;
                                v145 = v128[9];
                                v146 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_boneIndex0)(
                                         v144 + v143,
                                         0);
                                if ( v145 == 0 )
                                  goto LABEL_191;
                                if ( (unsigned int)v146 >= *(_DWORD *)(v145 + 24) )
                                  goto LABEL_192;
                                v147 = *(_QWORD *)(gr_top + 24);
                                v18 = *(_QWORD *)(v145 + 8LL * (int)v146 + 32);
                                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                                if ( (((__int64 (__fastcall *)(unsigned __int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(
                                        v18,
                                        v147,
                                        0)
                                    & 1) == 0 )
                                {
                                  v148 = v128[7];
                                  if ( v148 == 0 )
                                    goto LABEL_302;
                                  if ( v142 >= *(unsigned int *)(v148 + 24) )
                                    goto LABEL_192;
                                  v152 = ((float (__fastcall *)(__int128 *, _QWORD, float, float, float))UnityEngine_Matrix4x4__MultiplyPoint3x4)(
                                           &v296,
                                           0,
                                           *(float *)(v148 + v141 + 32),
                                           *(float *)(v148 + v141 + 36),
                                           *(float *)(v148 + v141 + 40));
                                  if ( (v126 & 1) != 0 )
                                  {
                                    v155 = v280;
                                    v153.n64_u64[0] = __PAIR64__(v151, v150);
                                    *((_QWORD *)&v157 + 1) = *((_QWORD *)&v278 + 1);
                                    v126 = 1;
                                    v154 = v127 - *(float *)&v280;
                                    *(float *)&v155 = *(float *)&v280 + v127;
                                    v156.n64_u64[0] = vsub_f32(*(float32x2_t *)&v276, *(float32x2_t *)&v278).n64_u64[0];
                                    *(float32x2_t *)&v157 = vadd_f32(*(float32x2_t *)&v278, *(float32x2_t *)&v276);
                                    v158.n64_u64[0] = vcgt_f32(v153, v156).n64_u64[0];
                                    v159.n64_u64[0] = vcgt_f32(*(float32x2_t *)&v157, v153).n64_u64[0];
                                    if ( (float)(v127 - *(float *)&v280) >= v152 )
                                      v154 = v152;
                                    if ( *(float *)&v155 <= v152 )
                                      *(float *)&v155 = v152;
                                    v160.n64_u64[0] = vbsl_s8(v158, v156, v153).n64_u64[0];
                                    *(float *)&v155 = (float)(*(float *)&v155 - v154) * 0.5;
                                    *(float32x2_t *)&v157 = vmul_f32(
                                                              vsub_f32(vbsl_s8(v159, *(int8x8_t *)&v157, v153), v160),
                                                              (float32x2_t)0x3F0000003F000000LL);
                                    v127 = v154 + *(float *)&v155;
                                    *(float32x2_t *)&v149 = vadd_f32(v160, *(float32x2_t *)&v157);
                                    v278 = v157;
                                    v280 = v155;
                                  }
                                  else
                                  {
                                    v273 = v151;
                                    v274 = v150;
                                    if ( byte_6E343DF[0] == 0 )
                                    {
                                      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                                      byte_6E343DF[0] = 1;
                                    }
                                    v127 = v152;
                                    v126 = 1;
                                    v161 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                                    *(float *)&v149 = *(float *)v161 * 0.5;
                                    v280 = v149;
                                    *(float32x2_t *)&v149 = vmul_f32(
                                                              *(float32x2_t *)(v161 + 4),
                                                              (float32x2_t)0x3F0000003F000000LL);
                                    v278 = v149;
                                    *(_QWORD *)&v149 = __PAIR64__(v273, v274);
                                  }
                                  v276 = v149;
                                }
                                v140 = v128[7];
                                ++v142;
                                v143 += 32;
                                v141 += 12;
                                if ( v140 == 0 )
                                  goto LABEL_302;
                              }
                              v120 = a1;
                              v16 = v272;
                            }
                          }
                          stack = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                                    &v304,
                                    M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_SeamSkin__Dispose__);
                          if ( (v126 & 1) != 0 )
                          {
                            ((void (__fastcall *)(__int64, _QWORD, float, long double, float))UnityEngine_BoxCollider__set_center)(
                              v16,
                              0,
                              v127,
                              v276,
                              *((float *)&v276 + 1));
                            v162.n64_u32[1] = vdup_lane_s32(*(int32x2_t *)&v278, 0).n64_u32[1];
                            v162.n64_u32[0] = LODWORD(v280);
                            v163 = vmul_f32(vadd_f32(v162, v162), vdup_n_s32(0x3F666666u)).n64_f64[0];
                            stack = ((__int64 (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_BoxCollider__set_size)(
                                      v16,
                                      0,
                                      v163,
                                      *((float *)&v163 + 1),
                                      (float)(*((float *)&v278 + 1) + *((float *)&v278 + 1)) * 0.9);
                          }
                        }
                      }
                    }
                    v122 = *(_DWORD *)(v121 + 24);
                    if ( (int)++v123 >= v122 )
                      goto LABEL_197;
                  }
                  goto LABEL_357;
                }
LABEL_197:
                v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_Vector3Int__List_Vector2Int___TypeInfo);
                ((void (__fastcall *)(unsigned __int64, _QWORD))System_Collections_Generic_Dictionary_Vector3Int__object____ctor)(
                  v18,
                  M_Method_System_Collections_Generic_Dictionary_Vector3Int__List_Vector2Int____ctor__);
                stack = v120[50];
                if ( stack != 0 )
                {
                  v165 = 0;
                  v166.n64_u64[0] = vdup_n_s32(0x457A0000u).n64_u64[0];
                  while ( 1 )
                  {
                    if ( v165 >= *(int *)(stack + 24) )
                      goto LABEL_216;
                    stack = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
                    if ( stack == 0 )
                      break;
                    v167 = *(_QWORD *)(stack + 56);
                    if ( v167 == 0 )
                      break;
                    v168 = *(_QWORD *)(v167 + 24);
                    if ( (int)v168 >= 1 )
                    {
                      v169 = 0;
                      v170 = (float *)(v167 + 40);
                      v16 = v165;
                      while ( v169 < (unsigned int)v168 )
                      {
                        v171 = vmul_f32(*(float32x2_t *)(v170 - 2), v166).n64_f64[0];
                        stack = ((__int64 (__fastcall *)(_QWORD, double, float, float))loc_3019204)(
                                  0,
                                  v171,
                                  *((float *)&v171 + 1),
                                  *v170 * 4000.0);
                        if ( v18 == 0 )
                          goto LABEL_215;
                        v173 = stack;
                        gr_top = v172;
                        if ( (((__int64 (__fastcall *)(unsigned __int64, __int64, _QWORD, int *, _QWORD))System_Collections_Generic_Dictionary_Vector3Int__object___TryGetValue)(
                                v18,
                                stack,
                                (unsigned int)v172,
                                &va1[0].__gr_offs,
                                M_Method_System_Collections_Generic_Dictionary_Vector3Int__List_Vector2Int___TryGetValue__)
                            & 1) == 0 )
                        {
                          v174 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector2Int__TypeInfo);
                          ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_Vector2Int____ctor_0)(
                            v174,
                            2,
                            M_Method_System_Collections_Generic_List_Vector2Int___ctor__);
                          *(_QWORD *)&va1[0].__gr_offs = v174;
                          ((void (__fastcall *)(unsigned __int64, __int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_Vector3Int__object___set_Item)(
                            v18,
                            v173,
                            (unsigned int)gr_top,
                            v174,
                            M_Method_System_Collections_Generic_Dictionary_Vector3Int__List_Vector2Int___set_Item__);
                        }
                        stack = *(_QWORD *)&va1[0].__gr_offs;
                        if ( *(_QWORD *)&va1[0].__gr_offs == 0 )
                          goto LABEL_215;
                        v175 = *(_QWORD *)(*(_QWORD *)&va1[0].__gr_offs + 16LL);
                        ++*(_DWORD *)(*(_QWORD *)&va1[0].__gr_offs + 28LL);
                        if ( v175 == 0 )
                          goto LABEL_215;
                        v176 = *(int *)(stack + 24);
                        if ( (unsigned int)v176 >= *(_DWORD *)(v175 + 24) )
                        {
                          stack = ((__int64 (*)(void))System_Collections_Generic_List_Vector2Int___AddWithResize)();
                        }
                        else
                        {
                          *(_DWORD *)(stack + 24) = v176 + 1;
                          *(_QWORD *)(v175 + 8 * v176 + 32) = v16;
                        }
                        LODWORD(v168) = *(_DWORD *)(v167 + 24);
                        ++v169;
                        v16 += 0x100000000LL;
                        v170 += 3;
                        if ( (__int64)v169 >= (int)v168 )
                          goto LABEL_214;
                      }
                      goto LABEL_357;
                    }
LABEL_214:
                    ++v165;
                    stack = a1[50];
                    if ( stack == 0 )
                      goto LABEL_215;
                  }
                }
              }
            }
          }
        }
      }
    }
    while ( 1 )
    {
LABEL_215:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(stack);
LABEL_216:
      v177 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_HashSet_Rigidbody__TypeInfo);
      stack = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_object____ctor)(
                v177,
                M_Method_System_Collections_Generic_HashSet_Rigidbody___ctor__);
      if ( v177 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Add)(
          v177,
          a1[10],
          M_Method_System_Collections_Generic_HashSet_Rigidbody__Add__);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Add)(
          v177,
          a1[11],
          M_Method_System_Collections_Generic_HashSet_Rigidbody__Add__);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Add)(
          v177,
          a1[12],
          M_Method_System_Collections_Generic_HashSet_Rigidbody__Add__);
        v277 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_GrahamVRGoreRagdoll_Limb__List_Vector3___TypeInfo);
        stack = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
                  v277,
                  M_Method_System_Collections_Generic_Dictionary_GrahamVRGoreRagdoll_Limb__List_Vector3____ctor__);
        if ( v18 != 0 )
        {
          v275 = v177;
          stack = ((__int64 (__fastcall *)(unsigned __int64, _QWORD))System_Collections_Generic_Dictionary_Vector3Int__object___get_Values)(
                    v18,
                    M_Method_System_Collections_Generic_Dictionary_Vector3Int__List_Vector2Int___get_Values__);
          if ( stack != 0 )
          {
            ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Vector3Int__object___GetEnumerator)(
              &v283,
              stack,
              M_Method_System_Collections_Generic_Dictionary_ValueCollection_Vector3Int__List_Vector2Int___GetEnumerator__);
            va1[0].__vr_top = (void *)v284;
            v16 = 12;
            *(_OWORD *)&va1[0].__stack = v283;
            v285 = 0;
            v286 = va1;
LABEL_220:
            while ( 1 )
            {
              v178 = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Vector3Int__object___MoveNext)(
                       va1,
                       M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Vector3Int__List_Vector2Int___MoveNext__);
              if ( (v178 & 1) == 0 )
                break;
              vr_top = va1[0].__vr_top;
              if ( va1[0].__vr_top == nullptr )
                goto LABEL_385;
              if ( *((int *)va1[0].__vr_top + 6) >= 2 )
              {
                LODWORD(gr_top) = 1;
                while ( 1 )
                {
                  v180 = ((__int64 (__fastcall *)(_DWORD *, _QWORD, _QWORD))System_Collections_Generic_List_Vector2Int___get_Item)(
                           vr_top,
                           (unsigned int)gr_top,
                           M_Method_System_Collections_Generic_List_Vector2Int__get_Item__);
                  if ( v180 != (unsigned int)((__int64 (__fastcall *)(_DWORD *, _QWORD, _QWORD))System_Collections_Generic_List_Vector2Int___get_Item)(
                                               vr_top,
                                               0,
                                               M_Method_System_Collections_Generic_List_Vector2Int__get_Item__) )
                    break;
                  gr_top = (unsigned int)(gr_top + 1);
                  if ( (int)gr_top >= vr_top[6] )
                    goto LABEL_220;
                }
                if ( byte_6E343DF[0] == 0 )
                {
                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                  byte_6E343DF[0] = 1;
                }
                v182 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                *(_QWORD *)&v181 = *(_QWORD *)v182;
                v279 = v181;
                LODWORD(v181) = *(_DWORD *)(v182 + 8);
                v281 = v181;
                ((void (__fastcall *)(__int128 *__return_ptr, _DWORD *, _QWORD))System_Collections_Generic_List_Vector2Int___GetEnumerator)(
                  &v283,
                  vr_top,
                  M_Method_System_Collections_Generic_List_Vector2Int__GetEnumerator__);
                v294 = v284;
                *(_OWORD *)&va[0].__vr_top = v283;
                *(_QWORD *)&v283 = 0;
                *((_QWORD *)&v283 + 1) = &va[0].__vr_top;
                while ( (((__int64 (__fastcall *)(void **, _QWORD))System_Collections_Generic_List_Enumerator_Vector2Int___MoveNext)(
                           &va[0].__vr_top,
                           M_Method_System_Collections_Generic_List_Enumerator_Vector2Int__MoveNext__)
                       & 1) != 0 )
                {
                  if ( a1[50] == 0 )
                    goto LABEL_302;
                  v183 = HIDWORD(v294);
                  v184 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
                  if ( v184 == 0 )
                    goto LABEL_302;
                  v185 = *(_QWORD *)(v184 + 64);
                  if ( v185 == 0 )
                    goto LABEL_302;
                  v186 = *(_QWORD *)(v184 + 56);
                  if ( v186 == 0 )
                    goto LABEL_302;
                  v187 = *(_DWORD *)(v185 + 24);
                  if ( v187 == *(_DWORD *)(v186 + 24) )
                  {
                    if ( v183 >= v187 )
                      goto LABEL_192;
                    *((_QWORD *)&v188 + 1) = *((_QWORD *)&v279 + 1);
                    v189 = (float32x2_t *)(v185 + 12LL * (int)v183);
                    *(float32x2_t *)&v188 = vadd_f32(*(float32x2_t *)&v279, v189[4]);
                    v190 = v281;
                    *(float *)&v190 = *(float *)&v281 + v189[5].n64_f32[0];
                    v279 = v188;
                    v281 = v190;
                  }
                }
                ((void (__fastcall *)(void **, _QWORD))System_Collections_Generic_List_Enumerator_Vector2Int___Dispose)(
                  &va[0].__vr_top,
                  M_Method_System_Collections_Generic_List_Enumerator_Vector2Int__Dispose__);
                if ( byte_6E3446D[0] == 0 )
                {
                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                  byte_6E3446D[0] = 1;
                }
                if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                v191.n64_u64[0] = v279;
                v192.n64_u64[0] = vmul_f32(v191, v191).n64_u64[0];
                v191.n64_u32[0] = v281;
                v193.n64_u64[0] = vmul_f32(v191, v191).n64_u64[0];
                v194.n64_u64[0] = vadd_f32(v193, vadd_f32(vdup_lane_s32(v193, 1), v192)).n64_u64[0];
                v194.n64_f32[0] = sqrtf(v194.n64_f32[0]);
                if ( v194.n64_f32[0] <= 0.00001 )
                {
                  if ( byte_6E343DF[0] == 0 )
                  {
                    ((void (__fastcall *)(_QWORD *, float))unk_2D83938)(
                      &M_UnityEngine_Vector3_TypeInfo,
                      v194.n64_f32[0]);
                    byte_6E343DF[0] = 1;
                  }
                  v197 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                  v196.n64_u64[0] = *(unsigned __int64 *)v197;
                  v195 = *(float *)(v197 + 8);
                }
                else
                {
                  v195 = *(float *)&v281 / v194.n64_f32[0];
                  v196.n64_u64[0] = vdiv_f32(*(float32x2_t *)&v279, vdup_lane_s32(v194, 0)).n64_u64[0];
                }
                ((void (__fastcall *)(__int128 *__return_ptr, _DWORD *, _QWORD))System_Collections_Generic_List_Vector2Int___GetEnumerator)(
                  &v283,
                  vr_top,
                  M_Method_System_Collections_Generic_List_Vector2Int__GetEnumerator__);
                v294 = v284;
                *(_OWORD *)&va[0].__vr_top = v283;
                *(_QWORD *)&v283 = 0;
                *((_QWORD *)&v283 + 1) = &va[0].__vr_top;
                while ( (((__int64 (__fastcall *)(void **, _QWORD))System_Collections_Generic_List_Enumerator_Vector2Int___MoveNext)(
                           &va[0].__vr_top,
                           M_Method_System_Collections_Generic_List_Enumerator_Vector2Int__MoveNext__)
                       & 1) != 0 )
                {
                  if ( a1[50] == 0 )
                    goto LABEL_302;
                  v198 = HIDWORD(v294);
                  v199 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
                  v200 = v199;
                  if ( v199 == 0 )
                    goto LABEL_302;
                  v201 = *(_QWORD *)(v199 + 64);
                  if ( v201 == 0 )
                    goto LABEL_302;
                  v202 = *(_QWORD *)(v199 + 56);
                  if ( v202 == 0 )
                    goto LABEL_302;
                  if ( *(_DWORD *)(v201 + 24) == *(_DWORD *)(v202 + 24) )
                  {
                    if ( byte_6E343DF[0] == 0 )
                    {
                      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                      byte_6E343DF[0] = 1;
                    }
                    v203 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                    v204.n64_u64[0] = vsub_f32(v196, (float32x2_t)v203->n64_u64[0]).n64_u64[0];
                    if ( (float)((float)((float)(v195 - v203[1].n64_f32[0]) * (float)(v195 - v203[1].n64_f32[0]))
                               + vaddv_f32(vmul_f32(v204, v204))) >= 1.0e-10 )
                    {
                      v205 = *(_QWORD *)(v200 + 64);
                      if ( v205 == 0 )
                        goto LABEL_302;
                      if ( v198 >= *(_DWORD *)(v205 + 24) )
                        goto LABEL_192;
                      v206 = (float32x2_t *)(v205 + 12LL * (int)v198);
                      v206[4].n64_u64[0] = v196.n64_u64[0];
                      v206[5].n64_f32[0] = v195;
                    }
                  }
                }
                gr_top = 0;
                v207 = ((__int64 (__fastcall *)(void **, _QWORD))System_Collections_Generic_List_Enumerator_Vector2Int___Dispose)(
                         &va[0].__vr_top,
                         M_Method_System_Collections_Generic_List_Enumerator_Vector2Int__Dispose__);
                v208 = a1[48];
                if ( v208 == 0 )
                  goto LABEL_399;
                v209 = *(_DWORD *)(v208 + 24);
                if ( v209 >= 1 )
                {
                  v210 = 0;
                  while ( v210 < v209 )
                  {
                    v211 = *(_QWORD **)(v208 + 8LL * (int)v210 + 32);
                    if ( v211 == nullptr )
                      goto LABEL_370;
                    if ( v211[16] == 0 )
                    {
                      gr_top = v211[3];
                      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                        ((void (*)(void))unk_2D83AB4)();
                      v207 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(
                               gr_top,
                               0,
                               0);
                      if ( (v207 & 1) == 0 )
                      {
                        ((void (__fastcall *)(__int128 *__return_ptr, _DWORD *, _QWORD))System_Collections_Generic_List_Vector2Int___GetEnumerator)(
                          &v283,
                          vr_top,
                          M_Method_System_Collections_Generic_List_Vector2Int__GetEnumerator__);
                        v212 = 0;
                        v213 = 0;
                        v294 = v284;
                        *(_OWORD *)&va[0].__vr_top = v283;
                        *(_QWORD *)&v283 = 0;
                        *((_QWORD *)&v283 + 1) = &va[0].__vr_top;
LABEL_270:
                        v214 = v213;
                        while ( (((__int64 (__fastcall *)(void **, _QWORD))System_Collections_Generic_List_Enumerator_Vector2Int___MoveNext)(
                                   &va[0].__vr_top,
                                   M_Method_System_Collections_Generic_List_Enumerator_Vector2Int__MoveNext__)
                               & 1) != 0 )
                        {
                          if ( a1[50] == 0 )
                            goto LABEL_302;
                          v215 = v294;
                          v216 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
                          if ( v216 == 0 )
                            goto LABEL_302;
                          v217 = *(_QWORD *)(v216 + 48);
                          if ( v217 == 0 )
                            goto LABEL_302;
                          if ( HIDWORD(v215) >= *(_DWORD *)(v217 + 24) )
                            goto LABEL_192;
                          v218 = *(_QWORD *)(v216 + 72);
                          v146 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_boneIndex0)(
                                   v217 + 32 * (v215 >> 32) + 32,
                                   0);
                          if ( v218 == 0 )
                          {
LABEL_191:
                            v164 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v146);
                            goto LABEL_401;
                          }
                          if ( (unsigned int)v146 >= *(_DWORD *)(v218 + 24) )
                            goto LABEL_192;
                          v219 = *(_QWORD *)(v218 + 8LL * (int)v146 + 32);
                          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(
                                  v219,
                                  0,
                                  0)
                              & 1) == 0 )
                          {
                            v220 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_Array__IndexOf_object_)(
                                     v211[18],
                                     v219,
                                     M_Method_System_Array_IndexOf_Rigidbody___);
                            v213 = 1;
                            if ( v220 < 0 )
                            {
                              v212 |= ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object___Contains)(
                                        v275,
                                        v219,
                                        M_Method_System_Collections_Generic_HashSet_Rigidbody__Contains__);
                              v213 = v214;
                            }
                            goto LABEL_270;
                          }
                        }
                        gr_top = 0;
                        v207 = ((__int64 (__fastcall *)(void **, _QWORD))System_Collections_Generic_List_Enumerator_Vector2Int___Dispose)(
                                 &va[0].__vr_top,
                                 M_Method_System_Collections_Generic_List_Enumerator_Vector2Int__Dispose__);
                        if ( (v214 & v212 & 1) != 0 )
                        {
                          if ( v277 == 0 )
                            goto LABEL_397;
                          if ( (((__int64 (*)(void))System_Collections_Generic_Dictionary_object__object___TryGetValue)()
                              & 1) == 0 )
                          {
                            v221 = (void *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector3__TypeInfo);
                            ((void (__fastcall *)(void *, _QWORD))System_Collections_Generic_List_Vector3____ctor)(
                              v221,
                              M_Method_System_Collections_Generic_List_Vector3___ctor__);
                            va[0].__gr_top = v221;
                            ((void (__fastcall *)(__int64, _QWORD *, void *, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
                              v277,
                              v211,
                              v221,
                              M_Method_System_Collections_Generic_Dictionary_GrahamVRGoreRagdoll_Limb__List_Vector3___set_Item__);
                          }
                          gr_top = (unsigned __int64)va[0].__gr_top;
                          v222 = a1[50];
                          v223 = ((__int64 (__fastcall *)(_DWORD *, _QWORD, _QWORD))System_Collections_Generic_List_Vector2Int___get_Item)(
                                   vr_top,
                                   0,
                                   M_Method_System_Collections_Generic_List_Vector2Int__get_Item__);
                          v224 = v223;
                          if ( v222 == 0 )
                            goto LABEL_398;
                          v225 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___get_Item)(
                                   v222,
                                   v223,
                                   M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_SeamSkin__get_Item__);
                          if ( v225 == 0 )
                            goto LABEL_394;
                          v226 = *(_QWORD *)(v225 + 56);
                          v207 = ((__int64 (__fastcall *)(_DWORD *, _QWORD, _QWORD))System_Collections_Generic_List_Vector2Int___get_Item)(
                                   vr_top,
                                   0,
                                   M_Method_System_Collections_Generic_List_Vector2Int__get_Item__);
                          if ( v226 == 0 )
                            goto LABEL_395;
                          if ( HIDWORD(v207) >= *(_DWORD *)(v226 + 24) )
                            goto LABEL_396;
                          if ( gr_top == 0 )
                            goto LABEL_386;
                          v230 = (_DWORD *)(v226 + 12LL * SHIDWORD(v207));
                          v231 = *(_QWORD *)(gr_top + 16);
                          LODWORD(v227) = v230[8];
                          LODWORD(v228) = v230[9];
                          LODWORD(v229) = v230[10];
                          ++*(_DWORD *)(gr_top + 28);
                          if ( v231 == 0 )
                            goto LABEL_386;
                          v232 = *(_DWORD *)(gr_top + 24);
                          if ( v232 >= *(_DWORD *)(v231 + 24) )
                          {
                            v207 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, float, float, float))System_Collections_Generic_List_Vector3___AddWithResize)(
                                     gr_top,
                                     *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(M_Method_System_Collections_Generic_List_Vector3__Add__
                                                                       + 32LL)
                                                           + 192LL)
                                               + 112LL),
                                     *(float *)&v227,
                                     *(float *)&v228,
                                     *(float *)&v229);
                          }
                          else
                          {
                            v233 = (_DWORD *)(v231 + 12LL * (int)v232);
                            *(_DWORD *)(gr_top + 24) = v232 + 1;
                            v233[8] = LODWORD(v227);
                            v233[9] = LODWORD(v228);
                            v233[10] = LODWORD(v229);
                          }
                        }
                      }
                    }
                    v209 = *(_DWORD *)(v208 + 24);
                    if ( (int)++v210 >= v209 )
                      goto LABEL_220;
                  }
                  goto LABEL_371;
                }
              }
            }
            v16 = v285;
            stack = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Vector3Int__object___Dispose)(
                      v286,
                      M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Vector3Int__List_Vector2Int___Dispose__);
            if ( v16 != 0 )
              goto LABEL_400;
            v18 = a1[48];
            if ( v18 != 0 )
              break;
          }
        }
      }
    }
    v234 = *(_DWORD *)(v18 + 24);
    if ( v234 < 1 )
      return GrahamVR_GrahamVRGoreRagdoll__ApplySeams(a1);
    v235 = 0;
    while ( v235 < v234 )
    {
      v16 = *(_QWORD *)(v18 + 8LL * (int)v235 + 32);
      if ( v16 == 0 )
        goto LABEL_215;
      v236 = *(_QWORD *)(v16 + 128);
      if ( v236 != 0 )
      {
        *(float *)(v16 + 100) = *(float *)(v236 + 100) * flt_112F250[*(_DWORD *)(v16 + 152) == 1];
      }
      else
      {
        v237 = *(_QWORD *)(v16 + 24);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        stack = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v237, 0, 0);
        if ( (stack & 1) == 0 )
        {
          if ( v277 == 0 )
            goto LABEL_215;
          stack = ((__int64 (__fastcall *)(__int64, __int64, __va_list_tag *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
                    v277,
                    v16,
                    va,
                    M_Method_System_Collections_Generic_Dictionary_GrahamVRGoreRagdoll_Limb__List_Vector3___TryGetValue__);
          if ( (stack & 1) != 0 )
          {
            if ( va[0].__stack == nullptr )
              goto LABEL_215;
            if ( *((int *)va[0].__stack + 6) >= 3 )
            {
              stack = *(_QWORD *)(v16 + 24);
              if ( stack == 0 )
                goto LABEL_215;
              v238 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                       stack,
                       M_Method_UnityEngine_Component_GetComponent_ConfigurableJoint___);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
              stack = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v238, 0, 0);
              if ( (stack & 1) == 0 )
              {
                if ( v238 == 0 )
                  goto LABEL_215;
                gr_top = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(v238, 0);
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                stack = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(
                          gr_top,
                          0,
                          0);
                if ( (stack & 1) == 0 )
                {
                  if ( byte_6E343DF[0] == 0 )
                  {
                    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                    byte_6E343DF[0] = 1;
                  }
                  stack = (__int64)va[0].__stack;
                  if ( va[0].__stack == nullptr )
                    goto LABEL_215;
                  v239 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                  v240.n64_u64[0] = *(unsigned __int64 *)v239;
                  v241 = *(float *)(v239 + 8);
                  ((void (__fastcall *)(__int128 *__return_ptr, void *, _QWORD))System_Collections_Generic_List_Vector3___GetEnumerator)(
                    &v283,
                    va[0].__stack,
                    M_Method_System_Collections_Generic_List_Vector3__GetEnumerator__);
                  v242 = v283;
                  *(_QWORD *)&v283 = 0;
                  *((_QWORD *)&v283 + 1) = &v291;
                  v291 = v242;
                  v292 = v284;
                  while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_Vector3___MoveNext)(
                             &v291,
                             M_Method_System_Collections_Generic_List_Enumerator_Vector3__MoveNext__)
                         & 1) != 0 )
                  {
                    v240.n64_u64[0] = vadd_f32(v240, *(float32x2_t *)&v292).n64_u64[0];
                    v241 = v241 + *((float *)&v292 + 2);
                  }
                  ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_Vector3___Dispose)(
                    &v291,
                    M_Method_System_Collections_Generic_List_Enumerator_Vector3__Dispose__);
                  stack = (__int64)va[0].__stack;
                  if ( va[0].__stack == nullptr )
                    goto LABEL_215;
                  v243.n64_f32[0] = (float)*((int *)va[0].__stack + 6);
                  v244 = v241 / v243.n64_f32[0];
                  v245.n64_u64[0] = vdiv_f32(v240, vdup_lane_s32(v243, 0)).n64_u64[0];
                  ((void (__fastcall *)(__int128 *__return_ptr))System_Collections_Generic_List_Vector3___GetEnumerator)(&v283);
                  v246 = v283;
                  v247 = 0.0;
                  v248 = 0.0;
                  *(_QWORD *)&v283 = 0;
                  *((_QWORD *)&v283 + 1) = &v291;
                  gr_top = 115556352;
                  v291 = v246;
                  v292 = v284;
                  while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_Vector3___MoveNext)(
                             &v291,
                             M_Method_System_Collections_Generic_List_Enumerator_Vector3__MoveNext__)
                         & 1) != 0 )
                  {
                    v249.n64_u64[0] = v292;
                    v250 = *((float *)&v292 + 2);
                    if ( byte_6E343DF[1] == 0 )
                    {
                      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                      byte_6E343DF[1] = 1;
                    }
                    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                      ((void (*)(void))unk_2D83AB4)();
                    v251.n64_u64[0] = vsub_f32(v249, v245).n64_u64[0];
                    v252 = sqrtf((float)((float)(v250 - v244) * (float)(v250 - v244)) + vaddv_f32(vmul_f32(v251, v251)));
                    v248 = v248 + v252;
                    if ( v247 <= v252 )
                      v247 = v252;
                  }
                  stack = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_Vector3___Dispose)(
                            &v291,
                            M_Method_System_Collections_Generic_List_Enumerator_Vector3__Dispose__);
                  if ( va[0].__stack == nullptr )
                    goto LABEL_215;
                  v253 = *((_DWORD *)va[0].__stack + 6);
                  gr_top = a1[51];
                  v254 = v16 == a1[9];
                  v255 = (float32x2_t *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGoreRagdoll_Seam_TypeInfo);
                  stack = GrahamVR_GrahamVRGoreRagdoll_Seam___ctor(v255, 0);
                  if ( v255 == nullptr )
                    goto LABEL_215;
                  v255[2].n64_u64[0] = v16;
                  ((void (__fastcall *)(float32x2_t *, __int64))unk_2D838E4)(&v255[2], v16);
                  stack = *(_QWORD *)(v16 + 24);
                  if ( stack == 0 )
                    goto LABEL_215;
                  v255[3].n64_u64[0] = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(
                                         stack,
                                         0);
                  ((void (__fastcall *)(float32x2_t *))unk_2D838E4)(&v255[3]);
                  stack = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(v238, 0);
                  if ( stack == 0 )
                    goto LABEL_215;
                  v255[4].n64_u64[0] = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(
                                         stack,
                                         0);
                  ((void (__fastcall *)(float32x2_t *))unk_2D838E4)(&v255[4]);
                  stack = (__int64)va[0].__stack;
                  if ( va[0].__stack == nullptr )
                    goto LABEL_215;
                  v256 = (float)(v248 / (float)v253) * flt_112ECF8[v254];
                  v257 = ((__int64 (__fastcall *)(void *, _QWORD))System_Collections_Generic_List_Vector3___ToArray)(
                           va[0].__stack,
                           M_Method_System_Collections_Generic_List_Vector3__ToArray__);
                  v255[5].n64_u64[0] = v257;
                  v16 = (__int64)&v255[5];
                  stack = ((__int64 (__fastcall *)(float32x2_t *, __int64))unk_2D838E4)(&v255[5], v257);
                  v255[6].n64_u64[0] = v245.n64_u64[0];
                  v255[7].n64_f32[0] = v244;
                  v255[7].n64_f32[1] = v256;
                  v255[8].n64_f32[0] = v247 + v256;
                  if ( gr_top == 0 )
                    goto LABEL_215;
                  v258 = *(_QWORD *)(gr_top + 16);
                  v259 = M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Seam__Add__;
                  ++*(_DWORD *)(gr_top + 28);
                  if ( v258 == 0 )
                    goto LABEL_215;
                  v260 = *(int *)(gr_top + 24);
                  if ( (unsigned int)v260 >= *(_DWORD *)(v258 + 24) )
                  {
                    stack = ((__int64 (__fastcall *)(unsigned __int64, float32x2_t *, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                              gr_top,
                              v255,
                              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v259 + 32) + 192LL) + 112LL));
                  }
                  else
                  {
                    v261 = v258 + 8 * v260;
                    *(_DWORD *)(gr_top + 24) = v260 + 1;
                    *(_QWORD *)(v261 + 32) = v255;
                    stack = ((__int64 (__fastcall *)(__int64, float32x2_t *))unk_2D838E4)(v261 + 32, v255);
                  }
                }
              }
            }
          }
        }
      }
      v234 = *(_DWORD *)(v18 + 24);
      if ( (int)++v235 >= v234 )
        return GrahamVR_GrahamVRGoreRagdoll__ApplySeams(a1);
    }
    goto LABEL_357;
  }
  v18 = 0;
  while ( v18 < v22 )
  {
    v16 = *(_QWORD *)(v21 + 8 * v18 + 32);
    if ( v16 == 0 )
      goto LABEL_215;
    v23 = *(_QWORD *)(v16 + 56);
    if ( v23 == 0 )
      goto LABEL_215;
    v24 = *(_QWORD *)(v23 + 24);
    if ( (int)v24 >= 1 )
    {
      gr_top = 0;
      while ( gr_top < (unsigned int)v24 )
      {
        stack = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Add)(
                  v19,
                  *(_QWORD *)(v23 + 32 + 8 * gr_top),
                  M_Method_System_Collections_Generic_HashSet_GameObject__Add__);
        LODWORD(v24) = *(_DWORD *)(v23 + 24);
        if ( (__int64)++gr_top >= (int)v24 )
          goto LABEL_14;
      }
      break;
    }
LABEL_14:
    v16 = *(_QWORD *)(v16 + 64);
    if ( v16 == 0 )
      goto LABEL_215;
    v25 = *(_QWORD *)(v16 + 24);
    if ( (int)v25 >= 1 )
    {
      v26 = 0;
      gr_top = v16 + 32;
      while ( v26 < (unsigned int)v25 )
      {
        stack = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Add)(
                  v19,
                  *(_QWORD *)(gr_top + 8 * v26),
                  M_Method_System_Collections_Generic_HashSet_GameObject__Add__);
        LODWORD(v25) = *(_DWORD *)(v16 + 24);
        if ( (__int64)++v26 >= (int)v25 )
          goto LABEL_19;
      }
      break;
    }
LABEL_19:
    v22 = *(unsigned int *)(v21 + 24);
    if ( (int)++v18 >= (int)v22 )
      goto LABEL_20;
  }
LABEL_357:
  v118 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(stack);
LABEL_358:
  v118 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v118);
LABEL_359:
  v54 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v118);
LABEL_360:
  v73 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v54);
LABEL_361:
  v73 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v73);
LABEL_362:
  v119 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v73);
LABEL_363:
  v54 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v119);
LABEL_364:
  v118 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v54);
LABEL_365:
  v263 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v118);
  v80 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v263, 0);
LABEL_366:
  v54 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v80, v81);
LABEL_367:
  v54 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v54);
LABEL_368:
  v54 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v54);
LABEL_369:
  v207 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v54);
LABEL_370:
  v207 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v207);
LABEL_371:
  v73 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v207);
LABEL_372:
  v82 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v73);
LABEL_373:
  v49 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v82, v83);
LABEL_374:
  v51 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v49);
LABEL_375:
  v53 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v51);
LABEL_376:
  v54 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v53);
LABEL_377:
  v73 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v54);
LABEL_378:
  v66 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v73);
LABEL_379:
  v68 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v66);
LABEL_380:
  v70 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v68);
LABEL_381:
  v73 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v70);
LABEL_382:
  v101 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v73);
LABEL_383:
  v100 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v101);
LABEL_384:
  v178 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v100);
LABEL_385:
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v178);
  v227 = ((long double (__fastcall *)(unsigned __int64))unk_2D83BD8)(gr_top);
LABEL_386:
  v73 = ((__int64 (__fastcall *)(long double, long double, long double))unk_2D83BE0)(v227, v228, v229);
LABEL_387:
  v112 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v73);
LABEL_388:
  v103 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v112, v113);
LABEL_389:
  v106 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v103);
LABEL_390:
  v114 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v106, v107);
LABEL_391:
  v109 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v114);
LABEL_392:
  v105 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v109, v110);
LABEL_393:
  v225 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v105);
LABEL_394:
  v207 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v225);
LABEL_395:
  v207 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v207);
LABEL_396:
  ((void (__fastcall *)(__int64))unk_2D83BE8)(v207);
LABEL_397:
  v223 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_398:
  ((void (__fastcall *)(__int64, __int64))unk_2D83BE0)(v223, v224);
  ((void (__fastcall *)(unsigned __int64))unk_2D83BD8)(gr_top);
  v207 = ((__int64 (__fastcall *)(unsigned __int64))unk_2D83BD8)(gr_top);
LABEL_399:
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v207);
LABEL_400:
  v164 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v16);
LABEL_401:
  v264 = v164;
  ((void (__fastcall *)(__int128 *))unk_296C5D8)(&v283);
  v265 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v264);
  v266 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v265);
  return GrahamVR_GrahamVRGoreRagdoll__Paint(v266, v267, v268, v269, v270, v271);
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: public void Paint(Color c)
// RVA 0x30096C4-0x3009980
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__Paint(__int64 a1, float a2, float a3, float a4, float a5)
{
  __int64 v10; // x0
  __int64 v11; // x19
  long double v12; // q0
  long double v13; // q1
  long double v14; // q2
  long double v15; // q3
  __int64 v16; // x19
  __int64 v17; // x0
  _DWORD *v18; // x8
  __int64 v19; // x19
  __int64 result; // x0
  unsigned __int64 v21; // x8
  __int64 v22; // x20
  unsigned __int64 v23; // x28
  __int64 v24; // x8
  __int64 v25; // x21
  __int64 v26; // x8
  __int64 v27; // x22
  unsigned __int64 v28; // x23
  __int64 v29; // x29
  __int64 v30; // x24
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x1
  __int64 v34; // x2
  __int64 v35; // x3

  if ( (unk_6E34D57 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_SkinnedMeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Color);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ColorMap);
    unk_6E34D57 = 1;
  }
  v10 = M_UnityEngine_Object_TypeInfo;
  *(float *)(a1 + 424) = a2;
  v11 = *(_QWORD *)(a1 + 440);
  *(float *)(a1 + 428) = a3;
  *(float *)(a1 + 432) = a4;
  *(float *)(a1 + 436) = a5;
  if ( *(_DWORD *)(v10 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v11, 0, 0) & 1) != 0 )
  {
    v16 = *(_QWORD *)(a1 + 440);
    if ( *(float *)(a1 + 472) <= 0.0 )
    {
      LODWORD(v15) = 1.0;
      *(float *)&v12 = a2 * 0.3;
      *(float *)&v13 = a3 * 0.3;
      *(float *)&v14 = a4 * 0.3;
    }
    else
    {
      v17 = M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v17 = M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo;
      }
      v18 = *(_DWORD **)(v17 + 184);
      LODWORD(v12) = v18[2];
      LODWORD(v13) = v18[3];
      LODWORD(v14) = v18[4];
      LODWORD(v15) = v18[5];
    }
    if ( v16 == 0 )
      goto LABEL_34;
    ((void (__fastcall *)(__int64, _QWORD, long double, long double, long double, long double))UnityEngine_Material__set_color)(
      v16,
      0,
      v12,
      v13,
      v14,
      v15);
  }
  v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v19, 0);
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
             a1,
             1,
             M_Method_UnityEngine_Component_GetComponentsInChildren_SkinnedMeshRenderer___);
  if ( result == 0 )
  {
LABEL_34:
    v32 = ((__int64 (__fastcall *)(long double, long double, long double, long double))unk_2D83BE0)(v12, v13, v14, v15);
    return GrahamVR_GrahamVRGoreRagdoll__OnBodyHit(v32, v33, v34, v35);
  }
  v21 = *(unsigned int *)(result + 24);
  v22 = result;
  if ( (int)v21 >= 1 )
  {
    v23 = 0;
    while ( v23 < v21 )
    {
      v24 = v22 + 8 * v23;
      v25 = *(_QWORD *)(v24 + 32);
      if ( v25 == 0 )
        goto LABEL_34;
      result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Renderer__get_sharedMaterials)(
                 *(_QWORD *)(v24 + 32),
                 0);
      if ( result == 0 )
        goto LABEL_34;
      v26 = *(_QWORD *)(result + 24);
      v27 = result;
      if ( (int)v26 >= 1 )
      {
        v28 = 0;
        v29 = result + 32;
        while ( v28 < (unsigned int)v26 )
        {
          v30 = *(_QWORD *)(v29 + 8 * v28);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v30, 0, 0);
          if ( (result & 1) != 0 )
          {
            if ( v28 >= *(unsigned int *)(v27 + 24) )
              goto LABEL_33;
            v31 = *(_QWORD *)(v29 + 8 * v28);
            if ( v31 == 0 )
              goto LABEL_34;
            result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Material__HasProperty_0)(
                       v31,
                       StringLiteral__ColorMap,
                       0);
            if ( (result & 1) != 0 )
            {
              ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Renderer__GetPropertyBlock_0)(
                v25,
                v19,
                (unsigned int)v28,
                0);
              if ( v19 == 0 )
                goto LABEL_34;
              ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float, float))UnityEngine_MaterialPropertyBlock__SetColor)(
                v19,
                StringLiteral__Color,
                0,
                a2,
                a3,
                a4,
                a5);
              result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Renderer__SetPropertyBlock_0)(
                         v25,
                         v19,
                         (unsigned int)v28,
                         0);
            }
          }
          LODWORD(v26) = *(_DWORD *)(v27 + 24);
          if ( (__int64)++v28 >= (int)v26 )
            goto LABEL_31;
        }
        break;
      }
LABEL_31:
      v21 = *(unsigned int *)(v22 + 24);
      if ( (int)++v23 >= (int)v21 )
        return result;
    }
LABEL_33:
    v12 = ((long double (*)(void))unk_2D83BE8)();
    goto LABEL_34;
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: public void OnBodyHit(Rigidbody part, Collision c)
// RVA 0x3009980-0x300A040
void __fastcall GrahamVR_GrahamVRGoreRagdoll__OnBodyHit(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14)
{
  __int64 v17; // x20
  __int64 v18; // x23
  float v19; // s8
  float v20; // s1
  float v21; // s9
  float v22; // s2
  float v23; // s10
  float v24; // s15
  __int64 v25; // x3
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  float v30; // s0
  float v31; // s1
  float v32; // s2
  float v33; // s8
  float v34; // s9
  float v35; // s10
  __int64 v36; // x23
  __int64 v37; // x0
  __int64 v38; // x23
  long double v39; // q0
  __int64 v40; // x8
  __int64 v41; // x23
  __int64 v42; // x8
  __int64 v43; // x0
  __int64 v44; // x8
  int v45; // w25
  __int64 v46; // x8
  __int64 v47; // x23
  __int64 v48; // x22
  __int64 v49; // x1
  __int64 v50; // x2
  __int64 v51; // x3
  __int64 v52; // x4
  __int64 v53; // x5
  __int64 v54; // x6
  __int64 v55; // x7
  double v56; // d0
  double v57; // d1
  double v58; // d2
  double v59; // d3
  double v60; // d4
  double v61; // d5
  double v62; // d6
  double v63; // d7
  __int64 v64; // x22
  __int64 v65; // x22
  __int64 v66; // x23
  int v67; // w8
  unsigned int v68; // w25
  __int64 v69; // x21
  __int64 v70; // x22
  __int64 v71; // x0
  float v72; // s11
  float v73; // s1
  float v74; // s12
  float v75; // s2
  float v76; // s13
  long double v77; // q0
  __int64 v78; // x23
  float v79; // s11
  float v80; // s1
  float v81; // s12
  float v82; // s2
  float v83; // s13
  long double v84; // q0
  float v85; // s1
  float v86; // s2
  __int64 v87; // x0
  long double v88; // q0

  if ( (unk_6E34D43 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRForklift___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D43 = 1;
  }
  a13 = 0u;
  a14 = 0u;
  a12 = 0u;
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) < *(float *)(a1 + 392) )
    return;
  if ( a3 == 0 )
    goto LABEL_82;
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collision__get_rigidbody)(a3, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v17, 0, 0) & 1) != 0 )
    return;
  if ( v17 == 0 )
    goto LABEL_82;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v17, 0) & 1) != 0 )
    return;
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
          v17,
          M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRForklift___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v18, 0, 0) & 1) == 0
    && ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_mass)(v17, 0) < 150.0 )
  {
    return;
  }
  v19 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Collision__get_relativeVelocity)(a3, 0);
  v21 = v20;
  v23 = v22;
  if ( byte_6E343E2[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343E2[0] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v24 = sqrtf((float)(v23 * v23) + (float)((float)(v19 * v19) + (float)(v21 * v21)));
  if ( v24 < 1.6 )
    return;
  *(float *)(a1 + 392) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) + 0.15;
  if ( (int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collision__get_contactCount)(a3, 0) <= 0 )
  {
    if ( a2 == 0 )
      goto LABEL_82;
    v30 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(a2, 0);
  }
  else
  {
    ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD, _QWORD))UnityEngine_Collision__GetContact)(
      &a9,
      a3,
      0,
      0);
    a12 = a9;
    a13 = a10;
    a14 = a11;
    ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_ContactPoint__get_point)(&a12, 0);
  }
  v33 = v30;
  v34 = v31;
  v35 = v32;
  if ( byte_6E343E6[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343E6[0] = 1;
  }
  v36 = *(_QWORD *)(a1 + 336);
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (float)(v24 * 10.0) == INFINITY )
    v37 = 2147483678LL;
  else
    v37 = (unsigned int)((int)(float)(v24 * 10.0) + 30);
  GrahamVR_GrahamVRGoreFX__Burst(v37, v36, 0, v25, v26, v27, v28, v29);
  if ( byte_6E343E6[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343E6[0] = 1;
  }
  GrahamVR_GrahamVRGoreFX__Meat();
  v38 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v38, 0, 0) & 1) != 0 )
  {
    v40 = *(_QWORD *)(a1 + 32);
    if ( v40 == 0 )
      goto LABEL_82;
    v41 = *(_QWORD *)(v40 + 184);
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_GrahamVRGoreFX__Sound(v41, v33, v34, v35, 1.0, 0.08, 14.0);
    v42 = *(_QWORD *)(a1 + 32);
    if ( v42 == 0 )
      goto LABEL_82;
    GrahamVR_GrahamVRGoreFX__Sound(*(_QWORD *)(v42 + 192), v33, v34, v35, 1.0, 0.08, 14.0);
  }
  LODWORD(v39) = 1045220557;
  v43 = GrahamVR_GrahamVRGoreRagdoll__Bloody(a1, v39);
  v44 = *(_QWORD *)(a1 + 384);
  if ( v44 == 0 )
  {
LABEL_82:
    v43 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_83:
    v87 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v43);
    GrahamVR_GrahamVRGoreRagdoll__Bloody(v87, v88);
    return;
  }
  v45 = *(_DWORD *)(v44 + 24);
  if ( v45 - 1 >= 0 )
  {
    do
    {
      v46 = *(_QWORD *)(a1 + 384);
      if ( v46 == 0 )
        goto LABEL_82;
      if ( (unsigned int)--v45 >= *(_DWORD *)(v46 + 24) )
        goto LABEL_83;
      v47 = *(_QWORD *)(v46 + 8LL * (unsigned int)v45 + 32);
      if ( v47 == 0 )
        goto LABEL_82;
      if ( *(_BYTE *)(v47 + 80) == 0 )
      {
        v43 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_Array__IndexOf_object_)(
                *(_QWORD *)(v47 + 32),
                a2,
                M_Method_System_Array_IndexOf_Rigidbody___);
        if ( (v43 & 0x80000000) == 0 )
        {
          *(__n128 *)&v77 = GrahamVR_GrahamVRGoreRagdoll__Sever(a1, v47, 0);
          v78 = *(_QWORD *)(v47 + 24);
          if ( v78 != 0 )
          {
            v79 = ((float (__fastcall *)(__int64, _QWORD, long double))UnityEngine_Collision__get_relativeVelocity)(
                    a3,
                    0,
                    v77)
                * 0.6;
            v81 = v80 * 0.6;
            v83 = v82 * 0.6;
            v84 = ((long double (__fastcall *)(_QWORD))unk_2E9DD4C)(0);
            ((void (__fastcall *)(__int64, __int64, _QWORD, float, float, float))UnityEngine_Rigidbody__AddForce)(
              v78,
              2,
              0,
              v79 + (float)(*(float *)&v84 + *(float *)&v84),
              v81 + (float)(v85 + v85),
              v83 + (float)(v86 + v86));
          }
          break;
        }
      }
    }
    while ( v45 > 0 );
  }
  v48 = *(_QWORD *)(a1 + 80);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v43 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(a2, v48, 0);
  if ( (v43 & 1) != 0 )
    goto LABEL_57;
  v64 = *(_QWORD *)(a1 + 88);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v43 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(a2, v64, 0);
  if ( (v43 & 1) != 0 )
    goto LABEL_57;
  v65 = *(_QWORD *)(a1 + 96);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v43 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(a2, v65, 0);
  if ( (v43 & 1) != 0 )
  {
LABEL_57:
    LODWORD(v56) = 2.5;
    if ( v24 <= 2.5 )
      *(float *)(a1 + 372) = (float)(v24 * 6.0) + *(float *)(a1 + 372);
    else
      v43 = GrahamVR_GrahamVRGoreRagdoll__SplitTorso(
              a1,
              v49,
              v50,
              v51,
              v52,
              v53,
              v54,
              v55,
              v56,
              v57,
              v58,
              v59,
              v60,
              v61,
              v62,
              v63);
  }
  if ( v24 > 4.0 )
  {
    v66 = *(_QWORD *)(a1 + 384);
    if ( v66 != 0 )
    {
      v67 = *(_DWORD *)(v66 + 24);
      if ( v67 >= 1 )
      {
        v68 = 0;
        while ( v68 < v67 )
        {
          v69 = *(_QWORD *)(v66 + 8LL * (int)v68 + 32);
          if ( v69 == 0 )
            goto LABEL_82;
          if ( *(_BYTE *)(v69 + 80) == 0 )
          {
            v70 = *(_QWORD *)(v69 + 24);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v43 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v70, 0, 0);
            if ( (v43 & 1) != 0 )
            {
              v71 = *(_QWORD *)(v69 + 24);
              if ( v71 == 0 )
                goto LABEL_82;
              v72 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v71, 0);
              v74 = v73;
              v76 = v75;
              if ( byte_6E343DF[1] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                byte_6E343DF[1] = 1;
              }
              v43 = M_System_Math_TypeInfo;
              if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                v43 = ((__int64 (*)(void))unk_2D83AB4)();
              if ( sqrtf(
                     (float)((float)(v76 - v35) * (float)(v76 - v35))
                   + (float)((float)((float)(v72 - v33) * (float)(v72 - v33))
                           + (float)((float)(v74 - v34) * (float)(v74 - v34)))) < 0.6
                && ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0) < 0.6 )
              {
                GrahamVR_GrahamVRGoreRagdoll__Sever(a1, v69, 0);
              }
            }
          }
          v67 = *(_DWORD *)(v66 + 24);
          if ( (int)++v68 >= v67 )
            return;
        }
        goto LABEL_83;
      }
      return;
    }
    goto LABEL_82;
  }
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private void Bloody(float amount)
// RVA 0x300A040-0x300A130
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__Bloody(__int64 a1, float a2)
{
  __int64 v4; // x20
  int v5; // w8
  float v6; // s0
  __int64 result; // x0
  __int64 v8; // x19
  __int64 v9; // x0

  if ( (unk_6E34D62 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D62 = 1;
  }
  v4 = *(_QWORD *)(a1 + 440);
  v5 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  v6 = (float)(a2 * 1.6) + *(float *)(a1 + 472);
  if ( v6 > 1.0 )
    v6 = 1.0;
  *(float *)(a1 + 472) = v6;
  if ( v5 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0);
  if ( (result & 1) != 0 )
  {
    v8 = *(_QWORD *)(a1 + 440);
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( v8 != 0 )
      JUMPOUT(0x62BE4E8);
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRGoreRagdoll__OnDestroy(v9);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private void OnDestroy()
// RVA 0x300A130-0x300A460
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_GrahamVRGoreRagdoll__OnDestroy(
        _QWORD *a1,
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
        ...)
{
  _QWORD *v16; // x22
  _QWORD *v17; // x23
  _QWORD *v18; // x24
  _QWORD *v19; // x25
  __int64 v21; // x20
  int v22; // w8
  __int64 v23; // x0
  __int64 v24; // x20
  __int64 v25; // x27
  __int64 v26; // x20
  __int64 v27; // x20
  __int64 v28; // x20
  void *vr_top; // x19
  __int64 v31; // x0
  int v32; // w1
  __int64 v33; // x20
  __int64 v34; // x19
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x1
  __int128 v38; // [xsp+0h] [xbp+0h] BYREF
  __int64 v39; // [xsp+10h] [xbp+10h]
  gcc_va_list va; // [xsp+18h] [xbp+18h] OVERLAPPED BYREF
  __int64 v41; // [xsp+38h] [xbp+38h]
  __int64 v42; // [xsp+40h] [xbp+40h]

  if ( (unk_6E34D44 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Mesh__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_SeamSkin__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Mesh__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_SeamSkin__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Mesh__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_SeamSkin__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Mesh__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_SeamSkin__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D44 = 1;
  }
  v21 = a1[42];
  v41 = 0;
  v42 = 0;
  v22 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  va_start(va, a16);
  if ( v22 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v21, 0, 0) & 1) != 0 )
  {
    v23 = a1[42];
    if ( v23 == 0 )
      goto LABEL_33;
    v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v23, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v24, 0);
  }
  v23 = a1[50];
  if ( v23 != 0 )
  {
    v18 = &M_Method_System_Collections_Generic_List_Mesh__GetEnumerator__;
    v17 = &M_Method_System_Collections_Generic_List_Enumerator_Mesh__MoveNext__;
    v16 = &M_Method_System_Collections_Generic_List_Enumerator_Mesh__Dispose__;
    v19 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_SeamSkin__Dispose__;
    ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &v38,
      v23,
      M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_SeamSkin__GetEnumerator__);
    v42 = v39;
    *(_OWORD *)&va[0].__gr_offs = v38;
    *(_QWORD *)&v38 = 0;
    *((_QWORD *)&v38 + 1) = &va[0].__gr_offs;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(int *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &va[0].__gr_offs,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_SeamSkin__MoveNext__)
          & 1) == 0 )
      {
        ((void (__fastcall *)(int *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &va[0].__gr_offs,
          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_SeamSkin__Dispose__);
        goto LABEL_25;
      }
      v25 = v42;
      if ( v42 == 0 )
        break;
      v26 = *(_QWORD *)(v42 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v26, 0, 0) & 1) != 0 )
      {
        v27 = *(_QWORD *)(v25 + 32);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v27, 0);
      }
      if ( *(_BYTE *)(v25 + 40) != 0 )
      {
        v28 = *(_QWORD *)(v25 + 24);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v28, 0);
      }
    }
    v23 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  do
  {
LABEL_33:
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
    if ( v32 != 1 )
      goto LABEL_36;
    v33 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v31);
    *(_QWORD *)&v38 = v33;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(_QWORD, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      *((_QWORD *)&v38 + 1),
      *v19);
    if ( v33 != 0 )
    {
      v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v33);
LABEL_36:
      v34 = v31;
      ((void (__fastcall *)(__int128 *))unk_296C548)(&v38);
      v35 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v34);
      v36 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v35);
      return GrahamVR_GrahamVRGoreRagdoll__TipBody(v36, v37);
    }
LABEL_25:
    v23 = a1[52];
  }
  while ( v23 == 0 );
  ((void (__fastcall *)(__va_list_tag *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    va,
    v23,
    *v18);
  *(_QWORD *)&v38 = 0;
  *((_QWORD *)&v38 + 1) = va;
  while ( (((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
             va,
             *v17)
         & 1) != 0 )
  {
    vr_top = va[0].__vr_top;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(void *, _QWORD))UnityEngine_Object__Destroy_0)(vr_top, 0);
  }
  return ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
           va,
           *v16);
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private static Rigidbody TipBody(Transform bone, Rigidbody lower)
// RVA 0x300A460-0x300ABF4
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__TipBody(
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
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        unsigned __int64 a24)
{
  __int64 v26; // x21
  __int64 v27; // x8
  float32x2_t v28; // d10
  float v29; // s9
  __int64 v30; // x0
  int v31; // w8
  __int64 v32; // x21
  __int64 v33; // x23
  __int64 v34; // x0
  float32x2_t v35; // d0
  float v36; // s2
  unsigned __int32 v37; // s1
  float v38; // s8
  __int64 v39; // x0
  __int64 v40; // x0
  int32x2_t v41; // d0
  __int64 v42; // x21
  float v43; // s9
  int32x2_t v44; // d3
  __int64 v45; // x8
  float32x2_t v46; // d11
  float v47; // s10
  float v48; // s0
  float v49; // s1
  bool v50; // nf
  int32x2_t v51; // d0
  double v52; // d0
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // x21
  __int64 v56; // x10
  float v57; // s8
  float v58; // s1
  float v59; // s9
  float v60; // s2
  float v61; // s10
  int v62; // w0
  float v63; // s9
  float v64; // s1
  float v65; // s10
  float v66; // s2
  float v67; // s11
  int v68; // w0
  float v69; // s10
  float v70; // s11
  float v71; // s1
  float v72; // s12
  float v73; // s2
  float v74; // s13
  int v75; // w0
  float v76; // s12
  float v77; // s13
  float v78; // s1
  float v79; // s14
  float v80; // s2
  float v81; // s15
  int v82; // w0
  float v83; // s9
  float v84; // s10
  float v85; // s0
  float v86; // s0
  float v87; // s0
  unsigned int v88; // s0
  unsigned int v89; // s1
  int v90; // s2
  int v91; // w0
  float *v92; // x8
  long double v93; // q0
  __int64 v94; // x0
  __int64 v95; // x0
  __int64 v96; // x0
  __int64 v97; // x0
  __int64 v98; // x0
  __int64 v99; // x2
  __int64 v100; // x20
  __int64 v102; // x0
  __int64 v103; // x19
  __int64 v104; // x0
  void *i; // x0
  __int64 v106; // x0
  __int64 v107; // x0
  __int64 v108; // x0
  unsigned __int64 v109; // [xsp+0h] [xbp+0h]
  float32x2_t v110; // [xsp+10h] [xbp+10h]

  if ( (unk_6E34D46 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_CapsuleCollider_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Transform____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_BoxCollider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_ConfigurableJoint___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRGrabData___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_hand);
    unk_6E34D46 = 1;
  }
  a24 = 0;
  HIDWORD(a14) = 0;
  if ( a1 == 0 )
    goto LABEL_79;
  v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
          a1,
          M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v26, 0, 0) & 1) == 0 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v27 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v28.n64_u64[0] = *(unsigned __int64 *)v27;
    v29 = *(float *)(v27 + 8);
    v30 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
            a1,
            1,
            M_Method_UnityEngine_Component_GetComponentsInChildren_Transform____0);
    if ( v30 == 0 )
      goto LABEL_79;
    v31 = *(_DWORD *)(v30 + 24);
    v32 = v30;
    if ( v31 >= 1 )
    {
      v33 = 0;
      while ( (unsigned int)v33 < v31 )
      {
        v34 = *(_QWORD *)(v32 + 32 + 8 * v33);
        if ( v34 == 0 )
          goto LABEL_79;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v34, 0);
        v35.n64_f32[0] = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__InverseTransformPoint)(a1, 0);
        v29 = v29 + v36;
        v31 = *(_DWORD *)(v32 + 24);
        ++v33;
        v35.n64_u32[1] = v37;
        v28.n64_u64[0] = vadd_f32(v28, v35).n64_u64[0];
        if ( (int)v33 >= v31 )
          goto LABEL_17;
      }
      goto LABEL_80;
    }
    LODWORD(v33) = 0;
LABEL_17:
    v38 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(a1, 0);
    v39 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( v39 == 0 )
      goto LABEL_79;
    v40 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
            v39,
            M_Method_UnityEngine_GameObject_AddComponent_BoxCollider___);
    if ( v40 == 0 )
      goto LABEL_79;
    v41.n64_f32[0] = (float)(int)v33;
    v42 = v40;
    v43 = (float)(v29 / (float)(int)v33) * 0.8;
    v110.n64_u64[0] = vmul_f32(vdiv_f32(v28, vdup_lane_s32(v41, 0)), vdup_n_s32(0x3F4CCCCDu)).n64_u64[0];
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_BoxCollider__set_center)(v40, 0);
    if ( unk_6E34639 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E34639 = 1;
    }
    v45 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v46.n64_u64[0] = *(unsigned __int64 *)(v45 + 12);
    v47 = *(float *)(v45 + 20);
    if ( byte_6E343E2[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343E2[0] = 1;
    }
    v44.n64_f32[0] = fmaxf(v38, 0.0001);
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    {
      v109 = v44.n64_u64[0];
      ((void (*)(void))unk_2D83AB4)();
      v44.n64_u64[0] = v109;
    }
    v48 = (float)(sqrtf(vaddv_f32(vmul_f32(v110, v110)) + (float)(v43 * v43)) * v44.n64_f32[0]) * 2.4;
    v49 = 0.13;
    if ( v48 <= 0.13 )
      v49 = v48;
    v50 = v48 < 0.07;
    v51.n64_u64[0] = vdup_lane_s32(v44, 0).n64_u64[0];
    if ( v50 )
      v49 = 0.07;
    v52 = vdiv_f32(vmul_n_f32(v46, v49), v51).n64_f64[0];
    ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_BoxCollider__set_size)(
      v42,
      0,
      v52,
      *((float *)&v52 + 1),
      (float)(v49 * v47) / v44.n64_f32[0]);
    v53 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
    if ( v53 == 0 )
      goto LABEL_79;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__StartsWith_0)(
            v53,
            StringLiteral_hand,
            5,
            0)
        & 1) == 0 )
      goto LABEL_70;
    if ( a2 == 0 )
      goto LABEL_79;
    v54 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
            a2,
            M_Method_UnityEngine_Component_GetComponent_Collider___);
    if ( v54 == 0
      || (v55 = v54,
          v56 = *(unsigned __int8 *)(M_UnityEngine_CapsuleCollider_TypeInfo + 304LL),
          *(unsigned __int8 *)(*(_QWORD *)v54 + 304LL) < (unsigned int)v56)
      || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v54 + 200LL) + 8 * v56 - 8) != M_UnityEngine_CapsuleCollider_TypeInfo )
    {
LABEL_70:
      v94 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
      if ( v94 != 0 )
      {
        v95 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                v94,
                M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
        if ( v95 != 0 )
        {
          v26 = v95;
          ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_mass)(v95, 0, 0.3);
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_interpolation)(v26, 1, 0);
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_collisionDetectionMode)(v26, 3, 0);
          ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_maxDepenetrationVelocity)(
            v26,
            0,
            2.0);
          ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_linearDamping)(v26, 0, 0.05);
          ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_angularDamping)(v26, 0, 0.4);
          v96 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
          if ( v96 != 0 )
          {
            v97 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                    v96,
                    M_Method_UnityEngine_GameObject_AddComponent_GrahamVRGrabData___);
            if ( v97 != 0 )
            {
              *(_BYTE *)(v97 + 32) = 1;
              *(_BYTE *)(v97 + 34) = 1;
              v98 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
              if ( v98 != 0 )
              {
                v100 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                         v98,
                         M_Method_UnityEngine_GameObject_AddComponent_ConfigurableJoint___);
                if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo);
                GrahamVR_GrahamVRGoreRagdoll__Joint(v100, a2, v99, 40.0, 25.0, 25.0);
                return v26;
              }
            }
          }
        }
      }
LABEL_79:
      v30 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_80:
      ((void (__fastcall *)(__int64))unk_2D83BE8)(v30);
      goto LABEL_81;
    }
    v57 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(a1, 0);
    v59 = v58;
    v61 = v60;
    v62 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_CapsuleCollider__get_direction)(v55, 0);
    if ( v62 != 0 )
    {
      if ( v62 == 2 )
      {
        v57 = v61;
      }
      else
      {
        if ( v62 != 1 )
          goto LABEL_81;
        v57 = v59;
      }
    }
    v63 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_CapsuleCollider__get_center)(v55, 0);
    v65 = v64;
    v67 = v66;
    v68 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_CapsuleCollider__get_direction)(v55, 0);
    if ( v68 != 0 )
    {
      if ( v68 == 2 )
      {
        v63 = v67;
      }
      else
      {
        if ( v68 != 1 )
          goto LABEL_81;
        v63 = v65;
      }
    }
    v69 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_CapsuleCollider__get_height)(v55, 0);
    v70 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_CapsuleCollider__get_center)(v55, 0);
    v72 = v71;
    v74 = v73;
    v75 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_CapsuleCollider__get_direction)(v55, 0);
    if ( v75 != 0 )
    {
      if ( v75 == 2 )
      {
        v70 = v74;
      }
      else
      {
        if ( v75 != 1 )
          goto LABEL_81;
        v70 = v72;
      }
    }
    v76 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_CapsuleCollider__get_height)(v55, 0);
    v77 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_CapsuleCollider__get_center)(v55, 0);
    v79 = v78;
    v81 = v80;
    v82 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_CapsuleCollider__get_direction)(v55, 0);
    switch ( v82 )
    {
      case 0:
LABEL_55:
        v83 = v63 + (float)(v69 * -0.5);
        v84 = v70 + (float)(v76 * 0.5);
        v85 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_CapsuleCollider__get_radius)(v55, 0) * 0.3;
        if ( v57 <= v77 )
        {
          v87 = v57 - v85;
          if ( v83 <= v87 )
            v83 = v87;
        }
        else
        {
          v86 = v57 + v85;
          if ( v84 >= v86 )
            v84 = v86;
        }
        *(float *)&v88 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_CapsuleCollider__get_center)(v55, 0);
        a24 = __PAIR64__(v88, v89);
        HIDWORD(a14) = v90;
        v91 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_CapsuleCollider__get_direction)(v55, 0);
        if ( v91 != 0 )
        {
          if ( v91 == 2 )
          {
            v92 = (float *)&a14 + 1;
          }
          else
          {
            if ( v91 != 1 )
              goto LABEL_83;
            v92 = (float *)&a24;
          }
        }
        else
        {
          v92 = (float *)&a24 + 1;
        }
        *v92 = (float)(v84 + v83) * 0.5;
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_CapsuleCollider__set_center)(
          v55,
          0,
          *((float *)&a24 + 1),
          *(float *)&a24,
          *((float *)&a14 + 1));
        *(float *)&v93 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_CapsuleCollider__get_radius)(v55, 0);
        *(float *)&v93 = *(float *)&v93 + *(float *)&v93;
        if ( (float)(v84 - v83) > *(float *)&v93 )
          *(float *)&v93 = v84 - v83;
        ((void (__fastcall *)(__int64, _QWORD, long double))UnityEngine_CapsuleCollider__set_height)(v55, 0, v93);
        goto LABEL_70;
      case 2:
        v77 = v81;
        goto LABEL_55;
      case 1:
        v77 = v79;
        goto LABEL_55;
      default:
        break;
    }
LABEL_81:
    v102 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_IndexOutOfRangeException_TypeInfo);
    v103 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v102);
    v104 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Invalid_Vector3_index_);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_IndexOutOfRangeException___ctor_0)(v103, v104, 0);
    for ( i = &M_Method_UnityEngine_Vector3_get_Item__; ; i = &M_Method_UnityEngine_Vector3_set_Item__ )
    {
      v106 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(i);
      ((void (__fastcall *)(__int64, __int64))unk_2D83AA4)(v103, v106);
LABEL_83:
      v107 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_IndexOutOfRangeException_TypeInfo);
      v103 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v107);
      v108 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Invalid_Vector3_index_);
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_IndexOutOfRangeException___ctor_0)(v103, v108, 0);
    }
  }
  return v26;
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private static GrahamVRGoreRagdoll.Limb Part(GrahamVRGoreRagdoll.Limb main, string label, Rigidbody root, Rigidbody[] bodies, Rigidbody onto, int segment)
// RVA 0x300ABF4-0x300B014
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__Part(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6)
{
  __int64 v12; // x0
  float v13; // s0
  float v14; // s1
  float v15; // s2
  float v16; // s8
  float v17; // s9
  float v18; // s10
  __int64 v19; // x0
  float v20; // s11
  float v21; // s1
  float v22; // s12
  float v23; // s2
  float v24; // s13
  float v25; // s11
  float v26; // s12
  float v27; // s13
  float v28; // s0
  float v29; // s11
  float v30; // s12
  float v31; // s13
  float *v32; // x8
  __int64 v33; // x26
  __int64 v34; // x25
  __int64 v35; // x25
  __int64 v36; // x0
  long double v37; // q0
  float v38; // s1
  float v39; // s2
  float v40; // s3
  __int64 v41; // x26
  __int64 v42; // x24
  __int64 v43; // x24
  __int64 v44; // x0
  long double v45; // q0
  float v46; // s1
  float v47; // s2
  float v48; // s3
  __int64 v49; // x26
  __int64 v50; // x0
  float v51; // s0
  int v52; // s2
  float v53; // s8
  __int64 v55; // x0
  __int64 v56; // x1
  __int64 v57; // x2
  float v58; // s0
  float v59; // s1
  float v60; // s2

  if ( (unk_6E34D47 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_Limb_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___30);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__End);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Stump);
    unk_6E34D47 = 1;
  }
  if ( a3 == 0 )
    goto LABEL_28;
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a3, 0);
  if ( v12 == 0 )
    goto LABEL_28;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v12, 0);
  if ( a5 == 0 )
    goto LABEL_28;
  v16 = v13;
  v17 = v14;
  v18 = v15;
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a5, 0);
  if ( v19 == 0 )
    goto LABEL_28;
  v20 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v19, 0);
  v22 = v21;
  v24 = v23;
  if ( byte_6E3446D[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E3446D[0] = 1;
  }
  v25 = v16 - v20;
  v26 = v17 - v22;
  v27 = v18 - v24;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v28 = sqrtf((float)(v27 * v27) + (float)((float)(v25 * v25) + (float)(v26 * v26)));
  if ( v28 <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v32 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v29 = *v32;
    v30 = v32[1];
    v31 = v32[2];
  }
  else
  {
    v29 = v25 / v28;
    v30 = v26 / v28;
    v31 = v27 / v28;
  }
  v33 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(a2, StringLiteral__Stump, 0);
  v34 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v34, v33, 0);
  if ( v34 == 0 )
    goto LABEL_28;
  v35 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v34, 0);
  v36 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a5, 0);
  if ( v35 == 0 )
    goto LABEL_28;
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_Transform__SetParent_0)(v35, v36, 1, 0);
  v37 = ((long double (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__LookRotation_0)(
          0,
          v29,
          v30,
          v31);
  ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
    v35,
    0,
    v16,
    v17,
    v18,
    *(float *)&v37,
    v38,
    v39,
    v40);
  v41 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(a2, StringLiteral__End, 0);
  v42 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v42, v41, 0);
  if ( v42 == 0 )
    goto LABEL_28;
  v43 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v42, 0);
  v44 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a3, 0);
  if ( v43 == 0 )
    goto LABEL_28;
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_Transform__SetParent_0)(v43, v44, 1, 0);
  v45 = ((long double (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__LookRotation_0)(
          0,
          -v29,
          -v30,
          -v31);
  ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
    v43,
    0,
    v16,
    v17,
    v18,
    *(float *)&v45,
    v46,
    v47,
    v48);
  v49 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGoreRagdoll_Limb_TypeInfo);
  GrahamVR_GrahamVRGoreRagdoll_Limb___ctor(v49, 0);
  if ( a1 != 0
    && (v50 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))System_String__Concat_4)(
                *(_QWORD *)(a1 + 16),
                StringLiteral___30,
                a2,
                0),
        v49 != 0) )
  {
    *(_QWORD *)(v49 + 16) = v50;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v49 + 16);
    *(_QWORD *)(v49 + 24) = a3;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v49 + 24, a3);
    *(_QWORD *)(v49 + 32) = a4;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v49 + 32, a4);
    *(_QWORD *)(v49 + 144) = *(_QWORD *)(a1 + 144);
    ((void (__fastcall *)(__int64))unk_2D838E4)(v49 + 144);
    *(_QWORD *)(v49 + 40) = v35;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v49 + 40, v35);
    *(_QWORD *)(v49 + 48) = v43;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v49 + 48, v43);
    v51 = 0.75;
    *(_QWORD *)(v49 + 128) = a1;
    if ( a6 != 1 )
      v51 = 0.55;
    v52 = *(_DWORD *)(a1 + 76);
    *(float *)(v49 + 72) = v51 * *(float *)(a1 + 72);
    *(_DWORD *)(v49 + 76) = v52;
    if ( a6 == 1 )
      v53 = 0.7;
    else
      v53 = 0.5;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v49 + 128, a1);
    *(_DWORD *)(v49 + 152) = a6;
    *(float *)(v49 + 156) = v53;
    return v49;
  }
  else
  {
LABEL_28:
    v55 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRGoreRagdoll__Joint(v55, v56, v57, v58, v59, v60);
  }
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: public static void Joint(ConfigurableJoint j, Rigidbody to, float x, float y, float z)
// RVA 0x300B014-0x300B1D4
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__Joint(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        double a6,
        double a7,
        double a8,
        double a9,
        double a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        float a18)
{
  __int64 v18; // x0

  a18 = 0.0;
  a17 = 0;
  if ( a1 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Joint__set_connectedBody)(a1, a2, 0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Joint__set_autoConfigureConnectedAnchor)(a1, 1, 0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_ConfigurableJoint__set_zMotion)(a1, 0, 0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_ConfigurableJoint__set_yMotion)(a1, 0, 0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_ConfigurableJoint__set_xMotion)(a1, 0, 0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_ConfigurableJoint__set_angularZMotion)(a1, 1, 0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_ConfigurableJoint__set_angularYMotion)(a1, 1, 0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_ConfigurableJoint__set_angularXMotion)(a1, 1, 0);
    a18 = 0.0;
    a17 = 0;
    ((void (__fastcall *)(__int64 *, _QWORD, float))UnityEngine_SoftJointLimit__set_limit)(&a17, 0, -a3);
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_ConfigurableJoint__set_lowAngularXLimit)(
      a1,
      0,
      *(float *)&a17,
      *((float *)&a17 + 1),
      a18);
    a18 = 0.0;
    a17 = 0;
    ((void (__fastcall *)(__int64 *, _QWORD, float))UnityEngine_SoftJointLimit__set_limit)(&a17, 0, a3);
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_ConfigurableJoint__set_highAngularXLimit)(
      a1,
      0,
      *(float *)&a17,
      *((float *)&a17 + 1),
      a18);
    a18 = 0.0;
    a17 = 0;
    ((void (__fastcall *)(__int64 *, _QWORD, float))UnityEngine_SoftJointLimit__set_limit)(&a17, 0, a4);
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_ConfigurableJoint__set_angularYLimit)(
      a1,
      0,
      *(float *)&a17,
      *((float *)&a17 + 1),
      a18);
    a18 = 0.0;
    a17 = 0;
    ((void (__fastcall *)(__int64 *, _QWORD, float))UnityEngine_SoftJointLimit__set_limit)(&a17, 0, a5);
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_ConfigurableJoint__set_angularZLimit)(
      a1,
      0,
      *(float *)&a17,
      *((float *)&a17 + 1),
      a18);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_ConfigurableJoint__set_projectionMode)(a1, 1, 0);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_ConfigurableJoint__set_projectionDistance)(a1, 0, 0.02);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_ConfigurableJoint__set_projectionAngle)(a1, 0, 6.0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Joint__set_enablePreprocessing)(a1, 0, 0);
    return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Joint__set_enableCollision)(a1, 0, 0);
  }
  else
  {
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRGoreRagdoll__ApplySeams(v18);
  }
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private void ApplySeams()
// RVA 0x300B1D4-0x300BD24
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__ApplySeams(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int128 a16,
        __int128 a17,
        __int128 a18,
        __int128 a19,
        __int128 a20,
        __int64 a21,
        __int128 *a22,
        __int64 a23,
        __int128 *a24,
        __int128 a25,
        __int128 a26,
        __int128 a27,
        float32x2_t *a28,
        __int128 a29,
        _QWORD *a30)
{
  __int64 v30; // x23
  __int64 v32; // x21
  __int64 v33; // x0
  __int64 v34; // x0
  _QWORD *v35; // x22
  __int64 v36; // x21
  __int64 v37; // x0
  __int64 v38; // x29
  int v39; // w21
  float32x2_t *v40; // x20
  unsigned __int64 v41; // x8
  unsigned int v42; // w23
  unsigned int v43; // w24
  __int64 v44; // x8
  unsigned __int64 v45; // x27
  float v46; // s15
  float v47; // s9
  unsigned __int64 v48; // x9
  float32x2_t *v49; // x8
  float32x2_t v50; // d0
  __int64 v51; // x8
  __int64 v52; // x25
  _QWORD *v53; // x0
  __int64 v54; // x25
  unsigned __int64 v55; // x8
  long double v56; // q0
  long double v57; // q1
  unsigned __int64 v58; // x10
  __int64 v59; // x9
  __int64 v60; // x8
  __int64 v61; // x9
  float *v62; // x10
  __int64 v63; // x11
  float32x2_t *v64; // x11
  float32x2_t v65; // d1
  float v66; // t1
  float v67; // s8
  __int64 v69; // x0
  __int64 v70; // x0
  __int64 v71; // x25
  __int64 v72; // x26
  __int128 v73; // q0
  unsigned __int64 v74; // x8
  float v75; // s0
  unsigned __int64 v76; // x25
  int v77; // w8
  float v78; // s0
  float v79; // s8
  float v80; // s12
  __int128 v81; // q1
  __int64 v82; // x0
  int v83; // w1
  _QWORD *v84; // x24
  __int64 v85; // x23
  __int64 v86; // x0
  __int64 v87; // x0
  __int64 v88; // x0
  __int64 v89; // x1
  __int64 v90; // x0
  __int64 v91; // x1
  __int64 v92; // x8
  __int64 v93; // x0
  __int64 v94; // x0
  __int64 result; // x0
  int v96; // w23
  __int64 v97; // x24
  __int64 v98; // x0
  __int64 v99; // x0
  __int64 v100; // [xsp+10h] [xbp+10h]
  __int64 v101; // [xsp+18h] [xbp+18h]
  __int128 v102; // [xsp+30h] [xbp+30h]

  if ( (unk_6E34D4D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_Transform___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_BoneWeight___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_Seam__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_SeamSkin__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_SeamSkin__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_Seam__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_Seam__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_SeamSkin__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Rigidbody__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Rigidbody__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Rigidbody___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_Rigidbody__TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Seam__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_SeamSkin__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_Mesh___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___seamed_);
    unk_6E34D4D = 1;
  }
  a29 = 0u;
  a30 = nullptr;
  a27 = 0u;
  a28 = nullptr;
  a25 = 0u;
  a26 = 0u;
  v32 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_HashSet_Rigidbody__TypeInfo);
  v33 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_object____ctor)(
          v32,
          M_Method_System_Collections_Generic_HashSet_Rigidbody___ctor__);
  if ( v32 == 0 )
    goto LABEL_126;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Add)(
    v32,
    *(_QWORD *)(a1 + 80),
    M_Method_System_Collections_Generic_HashSet_Rigidbody__Add__);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Add)(
    v32,
    *(_QWORD *)(a1 + 88),
    M_Method_System_Collections_Generic_HashSet_Rigidbody__Add__);
  v100 = v32;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Add)(
    v32,
    *(_QWORD *)(a1 + 96),
    M_Method_System_Collections_Generic_HashSet_Rigidbody__Add__);
  v33 = *(_QWORD *)(a1 + 400);
  if ( v33 == 0 )
    goto LABEL_126;
  ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &a19,
    v33,
    M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_SeamSkin__GetEnumerator__);
  a30 = (_QWORD *)a20;
  a29 = a19;
  a23 = 0;
  a24 = &a29;
  do
  {
LABEL_6:
    v34 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
            &a29,
            M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_SeamSkin__MoveNext__);
    if ( (v34 & 1) == 0 )
    {
      a1 = a23;
      goto LABEL_121;
    }
    v35 = a30;
    if ( a30 == nullptr )
      goto LABEL_124;
    v36 = a30[2];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
  }
  while ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v36, 0, 0) & 1) != 0 );
  v37 = v35[2];
  if ( v37 == 0 )
    goto LABEL_125;
  v38 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_bones)(v37, 0);
  v39 = 0;
  v101 = 0;
  while ( 1 )
  {
    if ( *(_QWORD *)(a1 + 408) == 0 )
    {
      ((void (*)(void))unk_2D83BE0)();
      v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v30);
LABEL_124:
      v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v34);
LABEL_125:
      v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v37);
LABEL_126:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v33);
LABEL_127:
      v93 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_128:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v93);
      goto LABEL_129;
    }
    ((void (__fastcall *)(__int128 *__return_ptr))System_Collections_Generic_List_object___GetEnumerator)(&a19);
    a28 = (float32x2_t *)a20;
    a27 = a19;
    a21 = 0;
    a22 = &a27;
LABEL_15:
    if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
            &a27,
            M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_Seam__MoveNext__)
        & 1) != 0 )
      break;
    v30 = 0;
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      &a27,
      M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_Seam__Dispose__);
    if ( ++v39 == 2 )
    {
      if ( v101 != 0 )
      {
        v84 = v35 + 4;
        v30 = v35[4];
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v30, 0, 0) & 1) != 0 )
        {
          v85 = v35[3];
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          *v84 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Instantiate_object__1)(
                   v85,
                   M_Method_UnityEngine_Object_Instantiate_Mesh___);
          ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v35 + 4);
          v86 = v35[3];
          if ( v86 == 0 )
            goto LABEL_131;
          v30 = v35[4];
          v87 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v86, 0);
          v88 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
                  v87,
                  StringLiteral___seamed_,
                  0);
          v89 = v88;
          if ( v30 == 0 )
            goto LABEL_132;
          v90 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_name)(v30, v88, 0);
          v91 = v35[8];
          if ( v91 == 0 )
            goto LABEL_133;
          v92 = v35[7];
          if ( v92 == 0 )
            goto LABEL_134;
          if ( *(_DWORD *)(v91 + 24) == *(_DWORD *)(v92 + 24) )
          {
            if ( *v84 == 0 )
              goto LABEL_135;
            ((void (*)(void))UnityEngine_Mesh__set_normals)();
          }
        }
        if ( *v84 == 0 )
          goto LABEL_127;
        ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Mesh__set_boneWeights)(*v84, v101, 0);
        v93 = v35[2];
        if ( v93 == 0 )
          goto LABEL_128;
      }
      else
      {
        v94 = v35[2];
        if ( v94 == 0 )
          goto LABEL_130;
      }
      ((void (*)(void))UnityEngine_SkinnedMeshRenderer__set_sharedMesh)();
      goto LABEL_6;
    }
  }
  v40 = a28;
  if ( a28 == nullptr )
    goto LABEL_135;
  v41 = a28[2].n64_u64[0];
  if ( v41 == 0 )
    goto LABEL_135;
  if ( *(_BYTE *)(v41 + 80) != 0
    || *(_BYTE *)(a1 + 276) != 0
    || v41 == *(_QWORD *)(a1 + 72) && *(_BYTE *)(a1 + 277) != 0 )
  {
    goto LABEL_15;
  }
  v42 = ((__int64 (__fastcall *)(__int64, unsigned __int64, _QWORD))System_Array__IndexOf_object_)(
          v38,
          a28[3].n64_u64[0],
          M_Method_System_Array_IndexOf_Transform___);
  v43 = ((__int64 (__fastcall *)(__int64, unsigned __int64, _QWORD))System_Array__IndexOf_object_)(
          v38,
          v40[4].n64_u64[0],
          M_Method_System_Array_IndexOf_Transform___);
  if ( ((v43 | v42) & 0x80000000) != 0 )
    goto LABEL_15;
  v44 = v35[7];
  if ( v44 == 0 )
    goto LABEL_135;
  v45 = 0;
  v46 = v40[8].n64_f32[0] * v40[8].n64_f32[0];
  v47 = v40[7].n64_f32[1] * 0.01;
  while ( 2 )
  {
    v48 = *(unsigned int *)(v44 + 24);
    if ( (__int64)v45 >= (int)v48 )
      goto LABEL_15;
    if ( v45 >= v48 )
      goto LABEL_94;
    v49 = (float32x2_t *)(v44 + 12 * v45);
    v50.n64_u64[0] = vsub_f32(v49[4], v40[6]).n64_u64[0];
    if ( (float)(vaddv_f32(vmul_f32(v50, v50))
               + (float)((float)(v49[5].n64_f32[0] - v40[7].n64_f32[0]) * (float)(v49[5].n64_f32[0] - v40[7].n64_f32[0]))) > v46 )
      goto LABEL_77;
    v51 = v35[6];
    if ( v51 == 0 )
      goto LABEL_135;
    if ( v45 >= *(unsigned int *)(v51 + 24) )
      goto LABEL_94;
    v52 = v35[9];
    v53 = (_QWORD *)((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_BoneWeight__get_boneIndex0)(
                      v51 + 32 * v45 + 32,
                      0);
    if ( v52 == 0 )
      goto LABEL_93;
    if ( (unsigned int)v53 >= *(_DWORD *)(v52 + 24) )
    {
LABEL_94:
      v82 = ((__int64 (*)(void))unk_2D83BE8)();
      goto LABEL_136;
    }
    v54 = *(_QWORD *)(v52 + 8LL * (int)v53 + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v54, 0, 0) & 1) != 0 )
      goto LABEL_77;
    v55 = v40[2].n64_u64[0];
    if ( v55 == 0 )
      goto LABEL_135;
    if ( (((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_Array__IndexOf_object_)(
            *(_QWORD *)(v55 + 144),
            v54,
            M_Method_System_Array_IndexOf_Rigidbody___)
        & 0x80000000) != 0
      && (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object___Contains)(
            v100,
            v54,
            M_Method_System_Collections_Generic_HashSet_Rigidbody__Contains__)
        & 1) == 0 )
    {
      goto LABEL_77;
    }
    v58 = v40[5].n64_u64[0];
    if ( v58 == 0 )
      goto LABEL_135;
    v59 = *(_QWORD *)(v58 + 24);
    if ( (int)v59 < 1 )
    {
      LODWORD(v56) = 2139095039;
    }
    else
    {
      v60 = (unsigned int)v59 & ~((int)v59 >> 31);
      v61 = (unsigned int)*(_QWORD *)(v58 + 24);
      LODWORD(v56) = 2139095039;
      v62 = (float *)(v58 + 40);
      do
      {
        if ( v61 == 0 )
          goto LABEL_86;
        v63 = v35[7];
        if ( v63 == 0 )
        {
          v82 = ((__int64 (__fastcall *)(long double))unk_2D83BE0)(v56);
          goto LABEL_136;
        }
        if ( v45 >= *(unsigned int *)(v63 + 24) )
        {
LABEL_86:
          v82 = ((__int64 (__fastcall *)(long double))unk_2D83BE8)(v56);
          goto LABEL_136;
        }
        --v60;
        v64 = (float32x2_t *)(v63 + 12 * v45);
        --v61;
        v65.n64_u64[0] = vsub_f32(*(float32x2_t *)(v62 - 2), v64[4]).n64_u64[0];
        v66 = *v62;
        v62 += 3;
        *(float32x2_t *)&v57 = vmul_f32(v65, v65);
        *(float *)&v57 = vaddv_f32(*(float32x2_t *)&v57)
                       + (float)((float)(v66 - v64[5].n64_f32[0]) * (float)(v66 - v64[5].n64_f32[0]));
        if ( *(float *)&v57 < *(float *)&v56 )
          *(float *)&v56 = *(float *)&v57;
      }
      while ( v60 != 0 );
    }
    v67 = sqrtf(*(float *)&v56);
    if ( v67 >= v40[7].n64_f32[1] || (v39 == 1) == v67 > v47 )
    {
LABEL_77:
      v44 = v35[7];
      ++v45;
      if ( v44 == 0 )
        goto LABEL_135;
      continue;
    }
    break;
  }
  if ( v101 == 0 )
  {
    v69 = v35[6];
    if ( v69 == 0 )
      goto LABEL_135;
    v70 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Array__Clone)(v69, 0);
    v71 = v70;
    if ( v70 != 0 )
    {
      v72 = M_UnityEngine_BoneWeight___TypeInfo;
      v101 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v70, M_UnityEngine_BoneWeight___TypeInfo);
      if ( v101 == 0 )
      {
        v82 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v71, v72);
        goto LABEL_136;
      }
    }
    else
    {
      v101 = 0;
    }
  }
  if ( v39 == 1 )
  {
    a25 = 0u;
    a26 = 0u;
    ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))UnityEngine_BoneWeight__set_boneIndex0)(&a25, v42, 0);
    ((void (__fastcall *)(__int128 *, _QWORD, float))UnityEngine_BoneWeight__set_weight0)(&a25, 0, 0.5);
    ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))UnityEngine_BoneWeight__set_boneIndex1)(&a25, v43, 0);
    v53 = (_QWORD *)((__int64 (__fastcall *)(__int128 *, _QWORD, float))UnityEngine_BoneWeight__set_weight1)(
                      &a25,
                      0,
                      0.5);
    if ( v101 == 0 )
    {
LABEL_93:
      v82 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(v53);
      goto LABEL_136;
    }
    if ( v45 >= *(unsigned int *)(v101 + 24) )
    {
LABEL_96:
      v82 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BE8)(v53);
      goto LABEL_136;
    }
    v73 = a26;
    v74 = v101 + 32 * v45;
    *(_OWORD *)(v74 + 32) = a25;
    *(_OWORD *)(v74 + 48) = v73;
    goto LABEL_77;
  }
  v75 = v67 / v40[7].n64_f32[1];
  if ( v75 <= 1.0 )
    *(float *)&v57 = v67 / v40[7].n64_f32[1];
  else
    *(float *)&v57 = 1.0;
  if ( v75 >= 0.0 )
    *(float *)&v56 = *(float *)&v57;
  else
    *(float *)&v56 = 0.0;
  if ( v101 == 0 )
  {
    v82 = ((__int64 (__fastcall *)(long double, long double))unk_2D83BE0)(v56, v57);
    goto LABEL_136;
  }
  if ( v45 < *(unsigned int *)(v101 + 24) )
  {
    v76 = v101 + 32 * v45;
    v77 = *(_DWORD *)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo + 228LL);
    v78 = (float)(*(float *)&v56 * (float)(*(float *)&v56 * 3.0))
        - (float)(*(float *)&v56 * (float)(*(float *)&v56 * (float)(*(float *)&v56 + *(float *)&v56)));
    v79 = (float)((float)(v78 * 0.0) + (float)(1.0 - v78)) * 0.5;
    if ( (float)(1.0 - v79) >= 0.0001 )
      v80 = 1.0 - v79;
    else
      v80 = 0.0001;
    v81 = *(_OWORD *)(v76 + 48);
    a19 = *(_OWORD *)(v76 + 32);
    a20 = v81;
    if ( v77 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    a15 = a19;
    a16 = a20;
    GrahamVR_GrahamVRGoreRagdoll__Mix(&a17, &a15, v42, v79 / v80);
    a13 = a17;
    a14 = a18;
    v53 = GrahamVR_GrahamVRGoreRagdoll__Mix(&a17, &a13, v43, v79);
    v102 = a18;
    if ( v45 >= *(unsigned int *)(v101 + 24) )
      goto LABEL_96;
    *(_OWORD *)(v76 + 32) = a17;
    *(_OWORD *)(v76 + 48) = v102;
    goto LABEL_77;
  }
  v82 = ((__int64 (__fastcall *)(long double, long double))unk_2D83BE8)(v56, v57);
LABEL_136:
  while ( 1 )
  {
    v96 = v83;
    v97 = v82;
    ((void (__fastcall *)(__int64 *))unk_296C608)(&a21);
    if ( v96 != 1 )
      break;
    a1 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v97);
    a23 = a1;
    ((void (*)(void))__cxa_end_catch)();
LABEL_121:
    result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
               a24,
               M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_SeamSkin__Dispose__);
    if ( a1 == 0 )
      return result;
LABEL_129:
    v94 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a1);
LABEL_130:
    v86 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v94);
LABEL_131:
    v88 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v86);
LABEL_132:
    v90 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v88, v89);
LABEL_133:
    v90 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v90);
LABEL_134:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v90);
LABEL_135:
    v82 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  ((void (__fastcall *)(__int64 *))unk_296C548)(&a23);
  v98 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v97);
  v99 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v98);
  return GrahamVR_GrahamVRGoreRagdoll__Sorted(v99);
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private static BoneWeight Sorted(Dictionary<int, float> d)
// RVA 0x300BD24-0x300C078
__int64 __usercall GrahamVR_GrahamVRGoreRagdoll__Sorted@<X0>(
        __int64 a1@<X0>,
        _OWORD *a2@<X8>,
        __int128 a3,
        __int128 a4)
{
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 *v8; // x8
  __int64 v9; // x21
  __int64 v10; // x22
  __int64 v11; // x0
  __int64 result; // x0
  float v13; // s8
  unsigned int v14; // w21
  int v15; // w8
  bool v16; // cc
  __int64 v17; // x0
  float v18; // x0^4
  __int64 v19; // x0
  float v20; // x0^4
  __int64 v21; // x0
  float v22; // x0^4
  __int64 v23; // x0
  float v24; // x0^4
  __int128 v25; // q1
  __int64 v26; // x0

  if ( (unk_6E34D49 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Comparison_KeyValuePair_int__float___TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__float__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__float__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_KeyValuePair_int__float___Sort__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_KeyValuePair_int__float____ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_KeyValuePair_int__float___get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_KeyValuePair_int__float___get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_KeyValuePair_int__float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRGoreRagdoll___c__Sorted_b__78_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll___c_TypeInfo);
    unk_6E34D49 = 1;
  }
  a3 = 0u;
  a4 = 0u;
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_KeyValuePair_int__float___TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_KeyValuePair_int__float_____ctor_1)(
    v6,
    a1,
    M_Method_System_Collections_Generic_List_KeyValuePair_int__float____ctor__);
  v7 = M_GrahamVR_GrahamVRGoreRagdoll___c_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreRagdoll___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v7 = M_GrahamVR_GrahamVRGoreRagdoll___c_TypeInfo;
  }
  v8 = *(__int64 **)(v7 + 184);
  v9 = v8[1];
  if ( v9 == 0 )
  {
    if ( *(_DWORD *)(v7 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = *(__int64 **)(M_GrahamVR_GrahamVRGoreRagdoll___c_TypeInfo + 184LL);
    }
    v10 = *v8;
    v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Comparison_KeyValuePair_int__float___TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Comparison_KeyValuePair_int__float_____ctor)(
      v9,
      v10,
      M_Method_GrahamVR_GrahamVRGoreRagdoll___c__Sorted_b__78_0__,
      0);
    v11 = *(_QWORD *)(M_GrahamVR_GrahamVRGoreRagdoll___c_TypeInfo + 184LL);
    *(_QWORD *)(v11 + 8) = v9;
    v7 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 8, v9);
  }
  if ( v6 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_KeyValuePair_int__float____Sort_2)(
               v6,
               v9,
               M_Method_System_Collections_Generic_List_KeyValuePair_int__float___Sort__);
    if ( *(int *)(v6 + 24) < 1 )
    {
      a3 = 0u;
      a4 = 0u;
    }
    else
    {
      v13 = 0.0;
      v14 = 0;
      do
      {
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_KeyValuePair_int__float____get_Item)(
                   v6,
                   v14,
                   M_Method_System_Collections_Generic_List_KeyValuePair_int__float___get_Item__);
        v15 = *(_DWORD *)(v6 + 24);
        v13 = v13 + *((float *)&result + 1);
        if ( v14 > 2 )
          break;
        ++v14;
      }
      while ( (int)v14 < v15 );
      v16 = v13 <= 0.0 || v15 < 1;
      a3 = 0u;
      a4 = 0u;
      if ( !v16 )
      {
        v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_KeyValuePair_int__float____get_Item)(
                v6,
                0,
                M_Method_System_Collections_Generic_List_KeyValuePair_int__float___get_Item__);
        ((void (__fastcall *)(__int128 *, __int64, _QWORD))UnityEngine_BoneWeight__set_boneIndex0)(&a3, v17, 0);
        LODWORD(v18) = (unsigned __int64)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_KeyValuePair_int__float____get_Item)(
                                           v6,
                                           0,
                                           M_Method_System_Collections_Generic_List_KeyValuePair_int__float___get_Item__) >> 32;
        result = ((__int64 (__fastcall *)(__int128 *, _QWORD, float))UnityEngine_BoneWeight__set_weight0)(
                   &a3,
                   0,
                   v18 / v13);
        if ( *(int *)(v6 + 24) >= 2 )
        {
          v19 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_KeyValuePair_int__float____get_Item)(
                  v6,
                  1,
                  M_Method_System_Collections_Generic_List_KeyValuePair_int__float___get_Item__);
          ((void (__fastcall *)(__int128 *, __int64, _QWORD))UnityEngine_BoneWeight__set_boneIndex1)(&a3, v19, 0);
          LODWORD(v20) = (unsigned __int64)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_KeyValuePair_int__float____get_Item)(
                                             v6,
                                             1,
                                             M_Method_System_Collections_Generic_List_KeyValuePair_int__float___get_Item__) >> 32;
          result = ((__int64 (__fastcall *)(__int128 *, _QWORD, float))UnityEngine_BoneWeight__set_weight1)(
                     &a3,
                     0,
                     v20 / v13);
          if ( *(int *)(v6 + 24) >= 3 )
          {
            v21 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_KeyValuePair_int__float____get_Item)(
                    v6,
                    2,
                    M_Method_System_Collections_Generic_List_KeyValuePair_int__float___get_Item__);
            ((void (__fastcall *)(__int128 *, __int64, _QWORD))UnityEngine_BoneWeight__set_boneIndex2)(&a3, v21, 0);
            LODWORD(v22) = (unsigned __int64)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_KeyValuePair_int__float____get_Item)(
                                               v6,
                                               2,
                                               M_Method_System_Collections_Generic_List_KeyValuePair_int__float___get_Item__) >> 32;
            result = ((__int64 (__fastcall *)(__int128 *, _QWORD, float))UnityEngine_BoneWeight__set_weight2)(
                       &a3,
                       0,
                       v22 / v13);
            if ( *(int *)(v6 + 24) >= 4 )
            {
              v23 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_KeyValuePair_int__float____get_Item)(
                      v6,
                      3,
                      M_Method_System_Collections_Generic_List_KeyValuePair_int__float___get_Item__);
              ((void (__fastcall *)(__int128 *, __int64, _QWORD))UnityEngine_BoneWeight__set_boneIndex3)(&a3, v23, 0);
              LODWORD(v24) = (unsigned __int64)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_KeyValuePair_int__float____get_Item)(
                                                 v6,
                                                 3,
                                                 M_Method_System_Collections_Generic_List_KeyValuePair_int__float___get_Item__) >> 32;
              result = ((__int64 (__fastcall *)(__int128 *, _QWORD, float))UnityEngine_BoneWeight__set_weight3)(
                         &a3,
                         0,
                         v24 / v13);
            }
          }
        }
      }
    }
    v25 = a4;
    *a2 = a3;
    a2[1] = v25;
  }
  else
  {
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
    return GrahamVR_GrahamVRGoreRagdoll__Blend(v26);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private static BoneWeight Blend(BoneWeight a, BoneWeight b, float t)
// RVA 0x300C078-0x300C2CC
long double __usercall GrahamVR_GrahamVRGoreRagdoll__Blend@<Q0>(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        long double *a3@<X8>,
        float a4@<S0>,
        long double a5,
        __int128 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v12; // x22
  unsigned int v13; // w22
  float v14; // s9
  unsigned int v15; // w22
  float v16; // s0
  unsigned int v17; // w22
  float v18; // s0
  unsigned int v19; // w22
  float v20; // s0
  unsigned int v21; // w21
  float v22; // s0
  unsigned int v23; // w21
  float v24; // s0
  unsigned int v25; // w21
  float v26; // s0
  unsigned int v27; // w21
  float v28; // s0
  __int64 v29; // x1
  __int64 v30; // x2
  __int64 v31; // x3
  __int64 v32; // x4
  __int64 v33; // x5
  __int64 v34; // x6
  __int64 v35; // x7

  if ( (unk_6E34D4A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__float___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_int__float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo);
    unk_6E34D4A = 1;
  }
  a8 = 0;
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_int__float__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__float____ctor)(
    v12,
    M_Method_System_Collections_Generic_Dictionary_int__float___ctor__);
  a8 = v12;
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(&a8, v12);
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_boneIndex0)(a1, 0);
  v14 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_weight0)(a1, 0);
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_GrahamVRGoreRagdoll___Blend_g__Add_79_0(v13, &a8, (float)(1.0 - a4) * v14);
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_boneIndex1)(a1, 0);
  v16 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_weight1)(a1, 0);
  GrahamVR_GrahamVRGoreRagdoll___Blend_g__Add_79_0(v15, &a8, (float)(1.0 - a4) * v16);
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_boneIndex2)(a1, 0);
  v18 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_weight2)(a1, 0);
  GrahamVR_GrahamVRGoreRagdoll___Blend_g__Add_79_0(v17, &a8, (float)(1.0 - a4) * v18);
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_boneIndex3)(a1, 0);
  v20 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_weight3)(a1, 0);
  GrahamVR_GrahamVRGoreRagdoll___Blend_g__Add_79_0(v19, &a8, (float)(1.0 - a4) * v20);
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_boneIndex0)(a2, 0);
  v22 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_weight0)(a2, 0);
  GrahamVR_GrahamVRGoreRagdoll___Blend_g__Add_79_0(v21, &a8, v22 * a4);
  v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_boneIndex1)(a2, 0);
  v24 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_weight1)(a2, 0);
  GrahamVR_GrahamVRGoreRagdoll___Blend_g__Add_79_0(v23, &a8, v24 * a4);
  v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_boneIndex2)(a2, 0);
  v26 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_weight2)(a2, 0);
  GrahamVR_GrahamVRGoreRagdoll___Blend_g__Add_79_0(v25, &a8, v26 * a4);
  v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_boneIndex3)(a2, 0);
  v28 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_weight3)(a2, 0);
  GrahamVR_GrahamVRGoreRagdoll___Blend_g__Add_79_0(v27, &a8, v28 * a4);
  GrahamVR_GrahamVRGoreRagdoll__Sorted(a8, v29, v30, v31, v32, v33, v34, v35);
  *a3 = a5;
  *((_OWORD *)a3 + 1) = a6;
  return a5;
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: internal static void <Blend>g__Add|79_0(int i, float x, ref GrahamVRGoreRagdoll.<>c__DisplayClass79_0 )
// RVA 0x300C2CC-0x300C374
_QWORD *__fastcall GrahamVR_GrahamVRGoreRagdoll___Blend_g__Add_79_0(
        _QWORD *result,
        _QWORD *a2,
        float a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  unsigned int v13; // w19
  __int64 v14; // x0
  __int64 v15; // x1
  _QWORD *v16; // x8
  float v17; // s0

  v13 = (unsigned int)result;
  if ( (unk_6E34D7A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__float__TryGetValue__);
    result = (_QWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__float__set_Item__);
    unk_6E34D7A = 1;
  }
  HIDWORD(a11) = 0;
  if ( a3 > 0.0 )
  {
    if ( *a2 != 0
      && (((void (__fastcall *)(_QWORD, _QWORD, char *, _QWORD))System_Collections_Generic_Dictionary_int__float___TryGetValue)(
            *a2,
            v13,
            (char *)&a11 + 4,
            M_Method_System_Collections_Generic_Dictionary_int__float__TryGetValue__),
          *a2 != 0) )
    {
      return (_QWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, float))System_Collections_Generic_Dictionary_int__float___set_Item)(
                         *a2,
                         v13,
                         M_Method_System_Collections_Generic_Dictionary_int__float__set_Item__,
                         *((float *)&a11 + 1) + a3);
    }
    else
    {
      v14 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRGoreRagdoll__Mix(v16, v14, v15, v17);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private static BoneWeight Mix(BoneWeight b, int bone, float share)
// RVA 0x300C374-0x300C44C
long double __usercall GrahamVR_GrahamVRGoreRagdoll__Mix@<Q0>(
        __int128 *a1@<X0>,
        unsigned int a2@<W1>,
        long double *a3@<X8>,
        __int128 a4,
        __int128 a5,
        __int128 a6,
        __int128 a7,
        long double a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15)
{
  __int128 v18; // q2
  __int64 v19; // x2
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  int v25; // w8
  long double result; // q0
  __int128 v27; // q1

  if ( (unk_6E34D4B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo);
    unk_6E34D4B = 1;
  }
  v18 = a1[1];
  a12 = *a1;
  a13 = v18;
  a14 = 0u;
  a15 = 0u;
  ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))UnityEngine_BoneWeight__set_boneIndex0)(&a14, a2, 0);
  ((void (__fastcall *)(__int128 *, _QWORD, float))UnityEngine_BoneWeight__set_weight0)(&a14, 0, 1.0);
  v25 = *(_DWORD *)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo + 228LL);
  a10 = a14;
  a11 = a15;
  if ( v25 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  a6 = a12;
  a7 = a13;
  a4 = a10;
  a5 = a11;
  GrahamVR_GrahamVRGoreRagdoll__Blend((__int64)&a6, (__int64)&a4, v19, v20, v21, v22, v23, v24);
  result = a8;
  v27 = a9;
  *a3 = a8;
  *((_OWORD *)a3 + 1) = v27;
  return result;
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private static BoneWeight Move(BoneWeight b, Rigidbody[] owner, HashSet<Rigidbody> set, bool inside, int target)
// RVA 0x300C44C-0x300C620
long double __usercall GrahamVR_GrahamVRGoreRagdoll__Move@<Q0>(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        __int64 a3@<X2>,
        char a4@<W3>,
        int a5@<W4>,
        long double *a6@<X8>,
        long double a7,
        __int128 a8,
        __int64 a9,
        __int64 a10,
        __int128 a11)
{
  __int64 v17; // x21
  unsigned int v18; // w21
  float v19; // s8
  unsigned int v20; // w21
  float v21; // s0
  unsigned int v22; // w21
  float v23; // s0
  unsigned int v24; // w21
  float v25; // s0
  __int64 v26; // x1
  __int64 v27; // x2
  __int64 v28; // x3
  __int64 v29; // x4
  __int64 v30; // x5
  __int64 v31; // x6
  __int64 v32; // x7

  if ( (unk_6E34D4C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__float___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_int__float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo);
    unk_6E34D4C = 1;
  }
  a10 = 0;
  a11 = 0u;
  a9 = a3;
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(&a9, a3);
  a10 = a2;
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(&a10, a2);
  LOBYTE(a11) = a4 & 1;
  DWORD1(a11) = a5;
  v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_int__float__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__float____ctor)(
    v17,
    M_Method_System_Collections_Generic_Dictionary_int__float___ctor__);
  *((_QWORD *)&a11 + 1) = v17;
  ((void (__fastcall *)(char *, __int64))unk_2D838E4)((char *)&a11 + 8, v17);
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_boneIndex0)(a1, 0);
  v19 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_weight0)(a1, 0);
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_GrahamVRGoreRagdoll___Move_g__Add_81_0(v18, &a9, v19);
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_boneIndex1)(a1, 0);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_weight1)(a1, 0);
  GrahamVR_GrahamVRGoreRagdoll___Move_g__Add_81_0(v20, &a9, v21);
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_boneIndex2)(a1, 0);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_weight2)(a1, 0);
  GrahamVR_GrahamVRGoreRagdoll___Move_g__Add_81_0(v22, &a9, v23);
  v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_boneIndex3)(a1, 0);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_weight3)(a1, 0);
  GrahamVR_GrahamVRGoreRagdoll___Move_g__Add_81_0(v24, &a9, v25);
  GrahamVR_GrahamVRGoreRagdoll__Sorted(*((__int64 *)&a11 + 1), v26, v27, v28, v29, v30, v31, v32);
  *a6 = a7;
  *((_OWORD *)a6 + 1) = a8;
  return a7;
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: internal static void <Move>g__Add|81_0(int i, float x, ref GrahamVRGoreRagdoll.<>c__DisplayClass81_0 )
// RVA 0x300C620-0x300C720
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll___Move_g__Add_81_0(
        __int64 result,
        __int64 a2,
        float a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  unsigned int v13; // w19
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0

  v13 = result;
  if ( (unk_6E34D7B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__float__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__float__set_Item__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Rigidbody__Contains__);
    unk_6E34D7B = 1;
  }
  HIDWORD(a11) = 0;
  if ( a3 > 0.0 )
  {
    v14 = *(_QWORD *)(a2 + 8);
    if ( v14 != 0 )
    {
      if ( *(_DWORD *)(v14 + 24) <= v13 )
      {
LABEL_14:
        v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
        return GrahamVR_GrahamVRGoreRagdoll__SplitSkin(v17);
      }
      if ( *(_QWORD *)a2 != 0 )
      {
        if ( *(_BYTE *)(a2 + 16) == (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Contains)(
                                       *(_QWORD *)a2,
                                       *(_QWORD *)(v14 + 8LL * (int)v13 + 32),
                                       M_Method_System_Collections_Generic_HashSet_Rigidbody__Contains__)
                                   & 1) )
          v13 = *(_DWORD *)(a2 + 20);
        v15 = *(_QWORD *)(a2 + 24);
        if ( v15 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, char *, _QWORD))System_Collections_Generic_Dictionary_int__float___TryGetValue)(
            v15,
            v13,
            (char *)&a11 + 4,
            M_Method_System_Collections_Generic_Dictionary_int__float__TryGetValue__);
          v16 = *(_QWORD *)(a2 + 24);
          if ( v16 != 0 )
            return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, float))System_Collections_Generic_Dictionary_int__float___set_Item)(
                     v16,
                     v13,
                     M_Method_System_Collections_Generic_Dictionary_int__float__set_Item__,
                     *((float *)&a11 + 1) + a3);
        }
      }
    }
    result = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_14;
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private void SplitSkin(GrahamVRGoreRagdoll.Limb part)
// RVA 0x300C720-0x300E66C
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__SplitSkin(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int128 a16,
        __int128 a17,
        __int128 a18,
        __int128 a19,
        __int128 a20,
        __int128 a21,
        __int128 a22,
        __int128 a23,
        __int128 a24,
        __int128 a25,
        __int128 a26,
        __int128 a27,
        __int128 a28,
        __int128 a29,
        __int128 a30,
        __int128 a31,
        __int128 a32,
        __int128 a33,
        __int128 a34,
        __int128 a35,
        __int64 a36,
        __int128 a37,
        __int128 a38,
        __int128 a39,
        __int128 a40)
{
  __int64 result; // x0
  __int64 v42; // x1
  __int64 v43; // x19
  __int64 v44; // x19
  __int64 v45; // x19
  __int64 v46; // x26
  int v47; // w8
  __int64 v48; // x23
  int v49; // w10
  _QWORD *v50; // x25
  __int64 v51; // x19
  __int64 v52; // x0
  __int64 v53; // x0
  unsigned int v54; // w21
  __int64 v55; // x0
  unsigned __int64 v56; // x8
  unsigned int v57; // w9
  unsigned int v58; // w19
  float v59; // s0
  float v60; // s1
  float v61; // s2
  unsigned __int64 v62; // x8
  float v63; // s11
  float v64; // s12
  float v65; // s13
  float v66; // s8
  float v67; // s1
  float v68; // s9
  float v69; // s2
  float v70; // s10
  float v71; // s0
  float v72; // s1
  float v73; // s2
  float v74; // s8
  float v75; // s10
  float *v76; // x8
  __int64 v77; // x8
  __int64 v78; // x19
  __int64 v79; // x0
  unsigned __int64 v80; // x20
  __int64 v81; // x22
  __int64 v82; // x23
  float v83; // s14
  __int64 v84; // x8
  float *v85; // x8
  unsigned __int64 v86; // x24
  float v87; // s2
  float v88; // s0
  float v89; // s1
  float v90; // s0
  __int64 v91; // x8
  __int64 v92; // x25
  unsigned __int64 v93; // x8
  unsigned __int64 v94; // x8
  __int64 v95; // x20
  __int64 v96; // x21
  __int64 v97; // x20
  __int64 v98; // x21
  __int64 v99; // x20
  __int64 v100; // x21
  __int64 v101; // x20
  __int64 v102; // x21
  __int64 v103; // x20
  __int64 v104; // x21
  __int64 v105; // x20
  __int64 v106; // x21
  __int64 v107; // x20
  __int64 v108; // x21
  unsigned __int64 v109; // x8
  _QWORD *v110; // x25
  unsigned __int64 v111; // x8
  bool v112; // w9
  unsigned __int64 v113; // x8
  bool v114; // w9
  unsigned __int64 v115; // x8
  bool v116; // w9
  __int64 v117; // x0
  __int64 v118; // x19
  __int64 v119; // x19
  __int64 v120; // x19
  __int64 v121; // x24
  __int64 v122; // x27
  __int64 v123; // x8
  __int64 v124; // x9
  __int64 v125; // x10
  unsigned __int64 v126; // x11
  __int64 v127; // x13
  int v128; // w22
  __int64 v129; // x20
  unsigned __int64 v130; // x9
  __int64 v131; // x14
  __int64 v132; // x15
  unsigned int v133; // w12
  __int64 v134; // x21
  __int64 v135; // x9
  __int64 v136; // x10
  __int64 v137; // x11
  __int64 v138; // x13
  int v139; // w8
  __int64 v140; // x14
  int v141; // w10
  unsigned int v142; // w11
  unsigned int v143; // w8
  unsigned int v144; // w26
  unsigned int v145; // w29
  unsigned int v146; // w25
  unsigned int v147; // w21
  bool v148; // zf
  __int64 v149; // x22
  __int64 v150; // x23
  __int64 v151; // x8
  __int64 v152; // x9
  __int64 v153; // x10
  unsigned int v154; // w27
  __int64 v155; // x9
  __int64 v156; // x10
  __int64 v157; // x9
  __int64 v158; // x10
  __int64 v159; // x11
  __int64 v160; // x8
  __int64 v161; // x9
  __int64 v162; // x10
  __int64 v163; // x8
  __int64 v164; // x10
  __int64 v165; // x10
  __int64 v166; // x8
  __int64 v167; // x9
  __int64 v168; // x10
  __int64 v169; // x10
  __int64 v170; // x10
  __int64 v171; // x10
  __int64 v172; // x10
  __int64 v173; // x10
  __int64 v174; // x8
  __int64 v175; // x10
  __int64 v176; // x8
  __int64 v177; // x9
  __int64 v178; // x10
  int v179; // w10
  __int64 v180; // x21
  unsigned __int64 v181; // x8
  __int64 v182; // x19
  unsigned __int64 v183; // x23
  __int64 v184; // x20
  __int64 v185; // x5
  __int64 v186; // x6
  __int64 v187; // x7
  __int64 v188; // x22
  __int128 v189; // q1
  _OWORD *v190; // x8
  __int64 v191; // x1
  __int64 v192; // x5
  __int64 v193; // x6
  __int64 v194; // x7
  __int128 v195; // q1
  _OWORD *v196; // x8
  __int64 v197; // x24
  __int64 v198; // x27
  __int64 v199; // x0
  __int64 v200; // x22
  __int64 v201; // x20
  __int64 v202; // x22
  __int64 v203; // x22
  float v204; // s0
  float v205; // s1
  float v206; // s2
  float v207; // s11
  float v208; // s12
  float v209; // s13
  float v210; // s0
  float v211; // s1
  float v212; // s2
  float v213; // s3
  __int64 v214; // x22
  __int64 v215; // x20
  __int64 v216; // x0
  __int64 v217; // x0
  unsigned int v218; // w0
  char v219; // w0
  unsigned int v220; // w0
  __int64 v221; // x22
  unsigned int v222; // w23
  __int64 v223; // x22
  __int64 *v224; // x23
  __int64 v225; // x22
  __int64 v226; // x22
  __int64 v227; // x22
  __int64 v228; // x0
  __int64 v229; // x25
  __int64 v230; // x23
  __int64 v231; // x24
  __int64 v232; // x8
  __int64 v233; // x9
  __int64 v234; // x10
  __int64 v235; // x0
  __int64 v236; // x23
  int v237; // w22
  unsigned int v238; // w25
  __int64 v239; // x24
  __int64 v240; // x0
  __int64 v241; // x8
  __int64 v242; // x9
  __int64 v243; // x10
  int v244; // w29
  int v245; // w26
  __int64 v246; // x0
  __int64 v247; // x22
  unsigned int v248; // w0
  unsigned int v249; // w22
  __int64 v250; // x8
  __int64 v251; // x9
  __int64 v252; // x10
  __int64 v253; // x7
  __int64 v254; // x7
  __int64 v255; // x0
  __int64 v256; // x19
  __int64 v257; // x0
  __int64 v258; // x0
  __int64 v259; // x1
  __int64 v260; // x2
  int v261; // [xsp+1Ch] [xbp+1Ch]
  _QWORD *v262; // [xsp+28h] [xbp+28h]
  __int64 *v263; // [xsp+38h] [xbp+38h]
  _QWORD *v264; // [xsp+40h] [xbp+40h]
  __int64 v266; // [xsp+50h] [xbp+50h]
  __int64 v267; // [xsp+58h] [xbp+58h]
  __int64 v268; // [xsp+60h] [xbp+60h]
  float v269; // [xsp+68h] [xbp+68h]
  float v270; // [xsp+6Ch] [xbp+6Ch]
  unsigned int v271; // [xsp+70h] [xbp+70h]
  unsigned int v272; // [xsp+74h] [xbp+74h]
  __int64 v273; // [xsp+78h] [xbp+78h]
  __int64 v274; // [xsp+80h] [xbp+80h]
  _QWORD *v275; // [xsp+88h] [xbp+88h]
  __int64 *v276; // [xsp+90h] [xbp+90h]
  int v277; // [xsp+90h] [xbp+90h]
  int v278; // [xsp+9Ch] [xbp+9Ch]

  if ( (unk_6E34D4E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_Transform___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_BoneWeight___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_ConfigurableJoint___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_long__int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__List_int____ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__List_int___get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__List_int___get_Keys__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_long__int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_int__List_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_int__List_int___Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_int__List_int___MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_int__List_int___get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_SkinnedMeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_int__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Rigidbody__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Rigidbody___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_Rigidbody__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_int__List_int___GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_SeamSkin__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_SeamSkin__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Color32___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int___ctor___1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_BoneWeight___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector4___ctor___0);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector4__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Color32__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_BoneWeight__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Color32__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector3__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_BoneWeight__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector2__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector4__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_SeamSkin_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___30);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___near_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___far_);
    unk_6E34D4E = 1;
  }
  result = ((__int64 (__fastcall *)(unsigned __int64 *, _QWORD, __int64))memset)(&STACK[0x208], 0, 136);
  a35 = 0u;
  a36 = 0;
  a37 = 0u;
  a38 = 0u;
  a39 = 0u;
  a40 = 0u;
  if ( a2 == nullptr )
    goto LABEL_302;
  result = a2[3];
  if ( result == 0 )
    goto LABEL_302;
  v43 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
          result,
          M_Method_UnityEngine_Component_GetComponent_ConfigurableJoint___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v266 = v43;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v43, 0, 0);
  if ( (result & 1) == 0 )
  {
    result = v43;
    if ( v43 == 0 )
      goto LABEL_302;
    v44 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(v43, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v44, 0, 0);
    if ( (result & 1) == 0 )
    {
      v45 = a2[4];
      v46 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_HashSet_Rigidbody__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object____ctor_2)(
        v46,
        v45,
        M_Method_System_Collections_Generic_HashSet_Rigidbody___ctor___0);
      result = *(_QWORD *)(a1 + 400);
      if ( result == 0 )
        goto LABEL_302;
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object___ToArray)(
                 result,
                 M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_SeamSkin__ToArray__);
      if ( result == 0 )
        goto LABEL_302;
      v47 = *(_DWORD *)(result + 24);
      v48 = result;
      if ( v47 >= 1 )
      {
        v261 = 0;
        v49 = 0;
        v274 = v46;
        v264 = a2;
        v267 = result;
        do
        {
          if ( v49 >= (unsigned int)v47 )
            goto LABEL_301;
          v278 = v49;
          v50 = *(_QWORD **)(v48 + 8LL * v49 + 32);
          if ( v50 == nullptr )
            goto LABEL_302;
          v51 = v50[2];
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v51, 0, 0);
          if ( (result & 1) != 0 )
            goto LABEL_295;
          result = v50[3];
          if ( result == 0 )
            goto LABEL_302;
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_subMeshCount)(result, 0);
          if ( (_DWORD)result != 1 )
            goto LABEL_295;
          result = v50[2];
          if ( result == 0 )
            goto LABEL_302;
          v268 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_bones)(result, 0);
          STACK[0x280] = v50[3];
          ((void (__fastcall *)(unsigned __int64 *))unk_2D838E4)(&STACK[0x280]);
          result = STACK[0x280];
          if ( STACK[0x280] == 0 )
            goto LABEL_302;
          v52 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_bindposes)(result, 0);
          STACK[0x288] = v52;
          ((void (__fastcall *)(unsigned __int64 *, __int64))unk_2D838E4)(&STACK[0x288], v52);
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(v266, 0);
          if ( result == 0 )
            goto LABEL_302;
          v53 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(result, 0);
          result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Array__IndexOf_object_)(
                     v268,
                     v53,
                     M_Method_System_Array_IndexOf_Transform___);
          if ( a2[3] == 0 )
            goto LABEL_302;
          v54 = result;
          v55 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(a2[3], 0);
          result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Array__IndexOf_object_)(
                     v268,
                     v55,
                     M_Method_System_Array_IndexOf_Transform___);
          if ( (((unsigned int)result | v54) & 0x80000000) != 0 )
            goto LABEL_295;
          v56 = STACK[0x288];
          if ( STACK[0x288] == 0 || v268 == 0 )
            goto LABEL_302;
          v57 = *(_DWORD *)(v56 + 24);
          if ( v57 != *(_DWORD *)(v268 + 24) )
          {
LABEL_295:
            v179 = v278;
          }
          else
          {
            v58 = result;
            if ( (unsigned int)result >= v57 )
              goto LABEL_301;
            ((void (__fastcall *)(__int128 *__return_ptr, unsigned __int64, _QWORD))UnityEngine_Matrix4x4__get_inverse)(
              &a31,
              v56 + ((unsigned __int64)(unsigned int)result << 6) + 32,
              0);
            a37 = a31;
            a38 = a32;
            a39 = a33;
            a40 = a34;
            if ( byte_6E343DF[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343DF[0] = 1;
            }
            result = ((__int64 (__fastcall *)(__int128 *, _QWORD, float, float, float))UnityEngine_Matrix4x4__MultiplyPoint3x4)(
                       &a37,
                       0,
                       **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
                       *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
                       *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
            v62 = STACK[0x288];
            if ( STACK[0x288] == 0 )
              goto LABEL_302;
            if ( v54 >= *(_DWORD *)(v62 + 24) )
              goto LABEL_301;
            v63 = v59;
            v64 = v60;
            v65 = v61;
            ((void (__fastcall *)(__int128 *__return_ptr, unsigned __int64, _QWORD))UnityEngine_Matrix4x4__get_inverse)(
              &a27,
              v62 + ((unsigned __int64)v54 << 6) + 32,
              0);
            a37 = a27;
            a38 = a28;
            a39 = a29;
            a40 = a30;
            if ( byte_6E343DF[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343DF[0] = 1;
            }
            v66 = ((float (__fastcall *)(__int128 *, _QWORD, float, float, float))UnityEngine_Matrix4x4__MultiplyPoint3x4)(
                    &a37,
                    0,
                    **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
                    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
                    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
            v68 = v67;
            v70 = v69;
            if ( byte_6E3446D[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
              byte_6E3446D[0] = 1;
            }
            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v71 = v63 - v66;
            v72 = v64 - v68;
            v73 = v65 - v70;
            v74 = sqrtf((float)(v73 * v73) + (float)((float)(v71 * v71) + (float)(v72 * v72)));
            if ( v74 <= 0.00001 )
            {
              if ( byte_6E343DF[0] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                byte_6E343DF[0] = 1;
              }
              v76 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
              v75 = v76[2];
              v269 = v76[1];
              v270 = *v76;
            }
            else
            {
              v75 = v73 / v74;
              v269 = v72 / v74;
              v270 = v71 / v74;
            }
            if ( byte_6E343DF[1] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
              byte_6E343DF[1] = 1;
            }
            result = M_System_Math_TypeInfo;
            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
              result = ((__int64 (*)(void))unk_2D83AB4)();
            v263 = v50 + 3;
            v77 = v50[7];
            v271 = v58;
            v272 = v54;
            v276 = v50 + 7;
            if ( v77 == 0 )
              goto LABEL_302;
            v78 = *(_QWORD *)(v77 + 24);
            v79 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_float___TypeInfo, (unsigned int)v78);
            STACK[0x210] = v79;
            result = ((__int64 (__fastcall *)(unsigned __int64 *, __int64))unk_2D838E4)(&STACK[0x210], v79);
            v275 = v50;
            if ( (int)v78 >= 1 )
            {
              v80 = 0;
              v81 = 32;
              v82 = 32;
              v83 = v74 * 0.6;
              do
              {
                v84 = *v276;
                if ( *v276 == 0 )
                  goto LABEL_302;
                if ( v80 >= *(unsigned int *)(v84 + 24) )
                  goto LABEL_301;
                v85 = (float *)(v84 + v82);
                v86 = STACK[0x210];
                v87 = v85[2] - v65;
                v88 = *v85 - v63;
                v89 = v85[1] - v64;
                if ( (float)((float)((float)(v88 * v88) + (float)(v89 * v89)) + (float)(v87 * v87)) >= (float)(v83 * v83) )
                {
                  v91 = v50[6];
                  if ( v91 == 0 )
                    goto LABEL_302;
                  if ( v80 >= *(unsigned int *)(v91 + 24) )
                    goto LABEL_301;
                  v92 = v50[9];
                  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_boneIndex0)(
                             v91 + v81,
                             0);
                  if ( v92 == 0 )
                    goto LABEL_302;
                  if ( (unsigned int)result >= *(_DWORD *)(v92 + 24) )
                    goto LABEL_301;
                  if ( v46 == 0 )
                    goto LABEL_302;
                  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Contains)(
                             v46,
                             *(_QWORD *)(v92 + 8LL * (int)result + 32),
                             M_Method_System_Collections_Generic_HashSet_Rigidbody__Contains__);
                  v50 = v275;
                  if ( (result & 1) != 0 )
                    v90 = v74 * 0.6;
                  else
                    v90 = -v83;
                }
                else
                {
                  v90 = (float)(v75 * v87) + (float)((float)(v270 * v88) + (float)(v269 * v89));
                }
                if ( v86 == 0 )
                  goto LABEL_302;
                if ( v80 >= *(unsigned int *)(v86 + 24) )
                  goto LABEL_301;
                *(float *)(v86 + 4 * v80 + 32) = v90;
                v93 = STACK[0x210];
                if ( STACK[0x210] == 0 )
                  goto LABEL_302;
                if ( v80 >= *(unsigned int *)(v93 + 24) )
                  goto LABEL_301;
                v94 = v93 + 4 * v80;
                if ( fabsf(*(float *)(v94 + 32)) < 0.000001 )
                  *(_DWORD *)(v94 + 32) = 897988541;
                ++v80;
                v82 += 12;
                v81 += 32;
              }
              while ( (unsigned int)v78 != v80 );
            }
            v95 = v50[7];
            v96 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector3__TypeInfo);
            ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_Vector3____ctor_1)(
              v96,
              v95,
              M_Method_System_Collections_Generic_List_Vector3___ctor___0);
            STACK[0x218] = v96;
            result = ((__int64 (__fastcall *)(unsigned __int64 *, __int64))unk_2D838E4)(&STACK[0x218], v96);
            v97 = v50[8];
            if ( v97 == 0 )
              goto LABEL_302;
            v48 = v267;
            if ( *(_DWORD *)(v97 + 24) != (_DWORD)v78 )
            {
              result = STACK[0x280];
              if ( STACK[0x280] == 0 )
                goto LABEL_302;
              v97 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_normals)(result, 0);
            }
            v98 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector3__TypeInfo);
            ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_Vector3____ctor_1)(
              v98,
              v97,
              M_Method_System_Collections_Generic_List_Vector3___ctor___0);
            STACK[0x228] = v98;
            ((void (__fastcall *)(unsigned __int64 *, __int64))unk_2D838E4)(&STACK[0x228], v98);
            result = STACK[0x280];
            if ( STACK[0x280] == 0 )
              goto LABEL_302;
            v262 = v50 + 8;
            v99 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_tangents)(result, 0);
            v100 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector4__TypeInfo);
            ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_Vector4____ctor_1)(
              v100,
              v99,
              M_Method_System_Collections_Generic_List_Vector4___ctor___0);
            STACK[0x238] = v100;
            ((void (__fastcall *)(unsigned __int64 *, __int64))unk_2D838E4)(&STACK[0x238], v100);
            result = STACK[0x280];
            if ( STACK[0x280] == 0 )
              goto LABEL_302;
            v101 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_uv)(result, 0);
            v102 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector2__TypeInfo);
            ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_Vector2____ctor_1)(
              v102,
              v101,
              M_Method_System_Collections_Generic_List_Vector2___ctor___0);
            STACK[0x248] = v102;
            ((void (__fastcall *)(unsigned __int64 *, __int64))unk_2D838E4)(&STACK[0x248], v102);
            result = STACK[0x280];
            if ( STACK[0x280] == 0 )
              goto LABEL_302;
            v103 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_uv2)(result, 0);
            v104 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector2__TypeInfo);
            ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_Vector2____ctor_1)(
              v104,
              v103,
              M_Method_System_Collections_Generic_List_Vector2___ctor___0);
            STACK[0x258] = v104;
            ((void (__fastcall *)(unsigned __int64 *, __int64))unk_2D838E4)(&STACK[0x258], v104);
            result = STACK[0x280];
            if ( STACK[0x280] == 0 )
              goto LABEL_302;
            v105 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_colors32)(result, 0);
            v106 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Color32__TypeInfo);
            ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_Color32____ctor_1)(
              v106,
              v105,
              M_Method_System_Collections_Generic_List_Color32___ctor___0);
            STACK[0x268] = v106;
            ((void (__fastcall *)(unsigned __int64 *, __int64))unk_2D838E4)(&STACK[0x268], v106);
            v107 = v275[6];
            v108 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_BoneWeight__TypeInfo);
            ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_BoneWeight____ctor_1)(
              v108,
              v107,
              M_Method_System_Collections_Generic_List_BoneWeight___ctor__);
            STACK[0x270] = v108;
            result = ((__int64 (__fastcall *)(unsigned __int64 *, __int64))unk_2D838E4)(&STACK[0x270], v108);
            if ( STACK[0x228] == 0 )
              goto LABEL_302;
            v109 = STACK[0x238];
            LOBYTE(STACK[0x220]) = *(_DWORD *)(STACK[0x228] + 24) == (_DWORD)v78;
            if ( v109 == 0 )
              goto LABEL_302;
            v110 = v275;
            v148 = *(_DWORD *)(v109 + 24) == (_DWORD)v78;
            v111 = STACK[0x248];
            v112 = v148;
            LOBYTE(STACK[0x230]) = v112;
            if ( v111 == 0 )
              goto LABEL_302;
            v148 = *(_DWORD *)(v111 + 24) == (_DWORD)v78;
            v113 = STACK[0x258];
            v114 = v148;
            LOBYTE(STACK[0x240]) = v114;
            if ( v113 == 0 )
              goto LABEL_302;
            v148 = *(_DWORD *)(v113 + 24) == (_DWORD)v78;
            v115 = STACK[0x268];
            v116 = v148;
            LOBYTE(STACK[0x250]) = v116;
            if ( v115 == 0 )
              goto LABEL_302;
            v117 = M_System_Collections_Generic_Dictionary_long__int__TypeInfo;
            LOBYTE(STACK[0x260]) = *(_DWORD *)(v115 + 24) == (_DWORD)v78;
            v118 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v117);
            ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_long__int____ctor)(
              v118,
              M_Method_System_Collections_Generic_Dictionary_long__int___ctor__);
            STACK[0x208] = v118;
            ((void (__fastcall *)(unsigned __int64 *, __int64))unk_2D838E4)(&STACK[0x208], v118);
            v119 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_int__List_int___TypeInfo);
            ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object____ctor)(
              v119,
              M_Method_System_Collections_Generic_Dictionary_int__List_int____ctor__);
            STACK[0x278] = v119;
            ((void (__fastcall *)(unsigned __int64 *, __int64))unk_2D838E4)(&STACK[0x278], v119);
            result = STACK[0x280];
            if ( STACK[0x280] == 0 )
              goto LABEL_302;
            result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_triangles)(result, 0);
            if ( result == 0 )
              goto LABEL_302;
            v120 = result;
            v121 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int____ctor_0)(
              v121,
              *(unsigned int *)(v120 + 24),
              M_Method_System_Collections_Generic_List_int___ctor___1);
            v122 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
            result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int____ctor)(
                       v122,
                       M_Method_System_Collections_Generic_List_int___ctor__);
            v123 = *(_QWORD *)(v120 + 24);
            if ( (int)v123 >= 1 )
            {
              v124 = 0;
              v273 = v122;
LABEL_99:
              v125 = v124 << 32;
              v126 = STACK[0x210];
              v127 = 0;
              v128 = 0;
              v129 = (unsigned int)v124;
              v130 = (unsigned int)v123;
              v131 = v125;
              while ( v129 + v127 < (unsigned __int64)(unsigned int)v123 )
              {
                if ( v126 == 0 )
                  goto LABEL_302;
                v132 = *(int *)(v120 + (v131 >> 30) + 32);
                v133 = *(_DWORD *)(v126 + 24);
                if ( (unsigned int)v132 >= v133 )
                  break;
                ++v127;
                v131 += 0x100000000LL;
                if ( *(float *)(v126 + 4 * v132 + 32) > 0.0 )
                  ++v128;
                if ( v127 == 3 )
                {
                  v134 = v121;
                  if ( v128 != 0 )
                  {
                    if ( v128 != 3 )
                    {
                      v138 = 0;
                      v139 = 0;
                      while ( v129 + v138 < v130 )
                      {
                        v140 = *(int *)(v120 + (v125 >> 30) + 32);
                        if ( (unsigned int)v140 >= v133 )
                          break;
                        v125 += 0x100000000LL;
                        if ( (v128 != 1) != *(float *)(v126 + 4 * v140 + 32) > 0.0 )
                          v139 = v138;
                        if ( ++v138 == 3 )
                        {
                          v141 = v139 + v129;
                          if ( v139 + (int)v129 >= (unsigned int)v130 )
                            goto LABEL_301;
                          v142 = (v139 + 1) % 3 + v129;
                          if ( v142 >= (unsigned int)v130 )
                            goto LABEL_301;
                          v143 = (v139 + 2) % 3 + v129;
                          if ( v143 >= (unsigned int)v130 )
                            goto LABEL_301;
                          v144 = *(_DWORD *)(v120 + 4LL * (int)v143 + 32);
                          v145 = *(_DWORD *)(v120 + 4LL * v141 + 32);
                          v146 = *(_DWORD *)(v120 + 4LL * (int)v142 + 32);
                          if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo + 228LL) == 0 )
                            ((void (*)(void))unk_2D83AB4)();
                          v147 = GrahamVR_GrahamVRGoreRagdoll___SplitSkin_g__Cut_83_0(v145, v146, &STACK[0x208]);
                          result = GrahamVR_GrahamVRGoreRagdoll___SplitSkin_g__Cut_83_0(v145, v144, &STACK[0x208]);
                          v148 = v128 == 1;
                          if ( v128 == 1 )
                            v149 = v273;
                          else
                            v149 = v121;
                          if ( v148 )
                            v150 = v121;
                          else
                            v150 = v273;
                          if ( v149 != 0 )
                          {
                            v151 = *(_QWORD *)(v149 + 16);
                            v152 = M_Method_System_Collections_Generic_List_int__Add__;
                            ++*(_DWORD *)(v149 + 28);
                            if ( v151 != 0 )
                            {
                              v153 = *(int *)(v149 + 24);
                              v154 = result;
                              if ( (unsigned int)v153 >= *(_DWORD *)(v151 + 24) )
                              {
                                result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                                           v149,
                                           v145,
                                           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v152 + 32) + 192LL) + 112LL));
                                v151 = *(_QWORD *)(v149 + 16);
                                v152 = M_Method_System_Collections_Generic_List_int__Add__;
                                ++*(_DWORD *)(v149 + 28);
                                if ( v151 == 0 )
                                  goto LABEL_302;
                              }
                              else
                              {
                                *(_DWORD *)(v149 + 24) = v153 + 1;
                                *(_DWORD *)(v151 + 4 * v153 + 32) = v145;
                                ++*(_DWORD *)(v149 + 28);
                              }
                              v164 = *(int *)(v149 + 24);
                              if ( (unsigned int)v164 >= *(_DWORD *)(v151 + 24) )
                              {
                                result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                                           v149,
                                           v147,
                                           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v152 + 32) + 192LL) + 112LL));
                                v151 = *(_QWORD *)(v149 + 16);
                                v152 = M_Method_System_Collections_Generic_List_int__Add__;
                                ++*(_DWORD *)(v149 + 28);
                                if ( v151 == 0 )
                                  goto LABEL_302;
                              }
                              else
                              {
                                *(_DWORD *)(v149 + 24) = v164 + 1;
                                *(_DWORD *)(v151 + 4 * v164 + 32) = v147;
                                ++*(_DWORD *)(v149 + 28);
                              }
                              v165 = *(int *)(v149 + 24);
                              if ( (unsigned int)v165 >= *(_DWORD *)(v151 + 24) )
                              {
                                result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                                           v149,
                                           v154,
                                           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v152 + 32) + 192LL) + 112LL));
                              }
                              else
                              {
                                *(_DWORD *)(v149 + 24) = v165 + 1;
                                *(_DWORD *)(v151 + 4 * v165 + 32) = v154;
                              }
                              if ( v150 != 0 )
                              {
                                v166 = *(_QWORD *)(v150 + 16);
                                v167 = M_Method_System_Collections_Generic_List_int__Add__;
                                ++*(_DWORD *)(v150 + 28);
                                if ( v166 != 0 )
                                {
                                  v168 = *(int *)(v150 + 24);
                                  if ( (unsigned int)v168 >= *(_DWORD *)(v166 + 24) )
                                  {
                                    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                                               v150,
                                               v147,
                                               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v167 + 32) + 192LL) + 112LL));
                                    v166 = *(_QWORD *)(v150 + 16);
                                    v167 = M_Method_System_Collections_Generic_List_int__Add__;
                                    ++*(_DWORD *)(v150 + 28);
                                    if ( v166 == 0 )
                                      goto LABEL_302;
                                  }
                                  else
                                  {
                                    *(_DWORD *)(v150 + 24) = v168 + 1;
                                    *(_DWORD *)(v166 + 4 * v168 + 32) = v147;
                                    ++*(_DWORD *)(v150 + 28);
                                  }
                                  v169 = *(int *)(v150 + 24);
                                  if ( (unsigned int)v169 >= *(_DWORD *)(v166 + 24) )
                                  {
                                    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                                               v150,
                                               v146,
                                               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v167 + 32) + 192LL) + 112LL));
                                    v166 = *(_QWORD *)(v150 + 16);
                                    v167 = M_Method_System_Collections_Generic_List_int__Add__;
                                    ++*(_DWORD *)(v150 + 28);
                                    if ( v166 == 0 )
                                      goto LABEL_302;
                                  }
                                  else
                                  {
                                    *(_DWORD *)(v150 + 24) = v169 + 1;
                                    *(_DWORD *)(v166 + 4 * v169 + 32) = v146;
                                    ++*(_DWORD *)(v150 + 28);
                                  }
                                  v170 = *(int *)(v150 + 24);
                                  v110 = v275;
                                  if ( (unsigned int)v170 >= *(_DWORD *)(v166 + 24) )
                                  {
                                    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                                               v150,
                                               v144,
                                               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v167 + 32) + 192LL) + 112LL));
                                    v166 = *(_QWORD *)(v150 + 16);
                                    v167 = M_Method_System_Collections_Generic_List_int__Add__;
                                    ++*(_DWORD *)(v150 + 28);
                                    if ( v166 == 0 )
                                      goto LABEL_302;
                                  }
                                  else
                                  {
                                    *(_DWORD *)(v150 + 24) = v170 + 1;
                                    *(_DWORD *)(v166 + 4 * v170 + 32) = v144;
                                    ++*(_DWORD *)(v150 + 28);
                                  }
                                  v171 = *(int *)(v150 + 24);
                                  if ( (unsigned int)v171 >= *(_DWORD *)(v166 + 24) )
                                  {
                                    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                                               v150,
                                               v147,
                                               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v167 + 32) + 192LL) + 112LL));
                                    v166 = *(_QWORD *)(v150 + 16);
                                    v167 = M_Method_System_Collections_Generic_List_int__Add__;
                                    ++*(_DWORD *)(v150 + 28);
                                    if ( v166 == 0 )
                                      goto LABEL_302;
                                  }
                                  else
                                  {
                                    *(_DWORD *)(v150 + 24) = v171 + 1;
                                    *(_DWORD *)(v166 + 4 * v171 + 32) = v147;
                                    ++*(_DWORD *)(v150 + 28);
                                  }
                                  v172 = *(int *)(v150 + 24);
                                  if ( (unsigned int)v172 >= *(_DWORD *)(v166 + 24) )
                                  {
                                    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                                               v150,
                                               v144,
                                               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v167 + 32) + 192LL) + 112LL));
                                    v166 = *(_QWORD *)(v150 + 16);
                                    v167 = M_Method_System_Collections_Generic_List_int__Add__;
                                    ++*(_DWORD *)(v150 + 28);
                                    if ( v166 == 0 )
                                      goto LABEL_302;
                                  }
                                  else
                                  {
                                    *(_DWORD *)(v150 + 24) = v172 + 1;
                                    *(_DWORD *)(v166 + 4 * v172 + 32) = v144;
                                    ++*(_DWORD *)(v150 + 28);
                                  }
                                  v173 = *(int *)(v150 + 24);
                                  v46 = v274;
                                  if ( (unsigned int)v173 >= *(_DWORD *)(v166 + 24) )
                                  {
                                    ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                                      v150,
                                      v154,
                                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v167 + 32) + 192LL) + 112LL));
                                  }
                                  else
                                  {
                                    *(_DWORD *)(v150 + 24) = v173 + 1;
                                    *(_DWORD *)(v166 + 4 * v173 + 32) = v154;
                                  }
                                  result = STACK[0x278];
                                  v48 = v267;
                                  if ( STACK[0x278] != 0 )
                                  {
                                    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Item)(
                                               result,
                                               v147,
                                               M_Method_System_Collections_Generic_Dictionary_int__List_int___get_Item__);
                                    if ( result != 0 )
                                    {
                                      v174 = *(_QWORD *)(result + 16);
                                      ++*(_DWORD *)(result + 28);
                                      if ( v174 != 0 )
                                      {
                                        v175 = *(int *)(result + 24);
                                        if ( (unsigned int)v175 >= *(_DWORD *)(v174 + 24) )
                                        {
                                          ((void (*)(void))System_Collections_Generic_List_int___AddWithResize)();
                                        }
                                        else
                                        {
                                          *(_DWORD *)(result + 24) = v175 + 1;
                                          *(_DWORD *)(v174 + 4 * v175 + 32) = v154;
                                        }
                                        result = STACK[0x278];
                                        if ( STACK[0x278] != 0 )
                                        {
                                          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Item)(
                                                     result,
                                                     v154,
                                                     M_Method_System_Collections_Generic_Dictionary_int__List_int___get_Item__);
                                          if ( result != 0 )
                                          {
                                            v176 = *(_QWORD *)(result + 16);
                                            v177 = M_Method_System_Collections_Generic_List_int__Add__;
                                            v122 = v273;
                                            ++*(_DWORD *)(result + 28);
                                            if ( v176 != 0 )
                                            {
                                              v178 = *(int *)(result + 24);
                                              if ( (unsigned int)v178 < *(_DWORD *)(v176 + 24) )
                                              {
                                                *(_DWORD *)(result + 24) = v178 + 1;
                                                *(_DWORD *)(v176 + 4 * v178 + 32) = v147;
                                                goto LABEL_186;
                                              }
                                              v163 = *(_QWORD *)(v177 + 32);
                                              v42 = v147;
                                              goto LABEL_185;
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
                          goto LABEL_302;
                        }
                      }
                      break;
                    }
                    v134 = v122;
                  }
                  if ( (unsigned int)v129 >= (unsigned int)v123 )
                    break;
                  if ( v134 == 0 )
                    goto LABEL_302;
                  v135 = *(_QWORD *)(v134 + 16);
                  v42 = *(unsigned int *)(v120 + 4LL * (int)v129 + 32);
                  v136 = M_Method_System_Collections_Generic_List_int__Add__;
                  ++*(_DWORD *)(v134 + 28);
                  if ( v135 == 0 )
                    goto LABEL_302;
                  v137 = *(int *)(v134 + 24);
                  if ( (unsigned int)v137 >= *(_DWORD *)(v135 + 24) )
                  {
                    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                               v134,
                               v42,
                               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v136 + 32) + 192LL) + 112LL));
                    v123 = *(_QWORD *)(v120 + 24);
                  }
                  else
                  {
                    *(_DWORD *)(v134 + 24) = v137 + 1;
                    *(_DWORD *)(v135 + 4 * v137 + 32) = v42;
                  }
                  v155 = (int)v129 + 1LL;
                  if ( (unsigned int)v155 >= (unsigned int)v123 )
                    break;
                  v156 = v120 + 4 * v155;
                  v157 = *(_QWORD *)(v134 + 16);
                  v42 = *(unsigned int *)(v156 + 32);
                  v158 = M_Method_System_Collections_Generic_List_int__Add__;
                  ++*(_DWORD *)(v134 + 28);
                  if ( v157 == 0 )
                    goto LABEL_302;
                  v159 = *(int *)(v134 + 24);
                  if ( (unsigned int)v159 >= *(_DWORD *)(v157 + 24) )
                  {
                    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                               v134,
                               v42,
                               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v158 + 32) + 192LL) + 112LL));
                    LODWORD(v123) = *(_DWORD *)(v120 + 24);
                  }
                  else
                  {
                    *(_DWORD *)(v134 + 24) = v159 + 1;
                    *(_DWORD *)(v157 + 4 * v159 + 32) = v42;
                  }
                  if ( (int)v129 + 2 >= (unsigned int)v123 )
                    break;
                  v160 = *(_QWORD *)(v134 + 16);
                  v42 = *(unsigned int *)(v120 + 4LL * ((int)v129 + 2) + 32);
                  v161 = M_Method_System_Collections_Generic_List_int__Add__;
                  ++*(_DWORD *)(v134 + 28);
                  if ( v160 == 0 )
                    goto LABEL_302;
                  v162 = *(int *)(v134 + 24);
                  if ( (unsigned int)v162 >= *(_DWORD *)(v160 + 24) )
                  {
                    v163 = *(_QWORD *)(v161 + 32);
                    result = v134;
LABEL_185:
                    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                               result,
                               v42,
                               *(_QWORD *)(*(_QWORD *)(v163 + 192) + 112LL));
                  }
                  else
                  {
                    *(_DWORD *)(v134 + 24) = v162 + 1;
                    *(_DWORD *)(v160 + 4 * v162 + 32) = v42;
                  }
LABEL_186:
                  v123 = *(_QWORD *)(v120 + 24);
                  v124 = (unsigned int)(v129 + 3);
                  if ( (int)v124 < (int)v123 )
                    goto LABEL_99;
                  goto LABEL_187;
                }
              }
LABEL_301:
              result = ((__int64 (*)(void))unk_2D83BE8)();
              goto LABEL_302;
            }
LABEL_187:
            if ( v122 == 0 )
              goto LABEL_302;
            a2 = v264;
            v179 = v278;
            if ( *(_DWORD *)(v122 + 24) != 0 )
            {
              if ( v121 == 0 )
                goto LABEL_302;
              if ( *(_DWORD *)(v121 + 24) != 0 )
              {
                if ( STACK[0x218] != 0 )
                {
                  result = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                             M_UnityEngine_BoneWeight___TypeInfo,
                             *(unsigned int *)(STACK[0x218] + 24));
                  if ( STACK[0x218] != 0 )
                  {
                    v180 = result;
                    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                               M_UnityEngine_BoneWeight___TypeInfo,
                               *(unsigned int *)(STACK[0x218] + 24));
                    v181 = STACK[0x218];
                    if ( STACK[0x218] != 0 )
                    {
                      v182 = result;
                      v183 = 0;
                      v184 = 32;
                      while ( (__int64)v183 < *(int *)(v181 + 24) )
                      {
                        result = STACK[0x270];
                        if ( STACK[0x270] != 0 )
                        {
                          ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD, _QWORD))System_Collections_Generic_List_BoneWeight___get_Item)(
                            &a31,
                            result,
                            (unsigned int)v183,
                            M_Method_System_Collections_Generic_List_BoneWeight__get_Item__);
                          v188 = v110[9];
                          if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo + 228LL) == 0 )
                            ((void (*)(void))unk_2D83AB4)();
                          a23 = a31;
                          a24 = a32;
                          result = GrahamVR_GrahamVRGoreRagdoll__Move(
                                     (__int64)&a23,
                                     v188,
                                     v46,
                                     1,
                                     v272,
                                     v185,
                                     v186,
                                     v187);
                          if ( v180 != 0 )
                          {
                            if ( v183 >= *(unsigned int *)(v180 + 24) )
                              goto LABEL_301;
                            v189 = a26;
                            v190 = (_OWORD *)(v180 + v184);
                            *v190 = a25;
                            v190[1] = v189;
                            result = STACK[0x270];
                            if ( STACK[0x270] != 0 )
                            {
                              ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD, _QWORD))System_Collections_Generic_List_BoneWeight___get_Item)(
                                &a27,
                                result,
                                (unsigned int)v183,
                                M_Method_System_Collections_Generic_List_BoneWeight__get_Item__);
                              v191 = v110[9];
                              a19 = a27;
                              a20 = a28;
                              result = GrahamVR_GrahamVRGoreRagdoll__Move(
                                         (__int64)&a19,
                                         v191,
                                         v46,
                                         0,
                                         v271,
                                         v192,
                                         v193,
                                         v194);
                              if ( v182 != 0 )
                              {
                                if ( v183 >= *(unsigned int *)(v182 + 24) )
                                  goto LABEL_301;
                                v195 = a22;
                                v196 = (_OWORD *)(v182 + v184);
                                v184 += 32;
                                ++v183;
                                *v196 = a21;
                                v196[1] = v195;
                                v181 = STACK[0x218];
                                if ( STACK[0x218] != 0 )
                                  continue;
                              }
                            }
                          }
                        }
                        goto LABEL_302;
                      }
                      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo + 228LL) == 0 )
                        ((void (*)(void))unk_2D83AB4)();
                      v197 = GrahamVR_GrahamVRGoreRagdoll___SplitSkin_g__Remade_83_1(
                               v121,
                               v180,
                               StringLiteral___near_,
                               &STACK[0x208]);
                      result = GrahamVR_GrahamVRGoreRagdoll___SplitSkin_g__Remade_83_1(
                                 v122,
                                 v182,
                                 StringLiteral___far_,
                                 &STACK[0x208]);
                      if ( v110[2] != 0 )
                      {
                        v198 = result;
                        v199 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__get_name)(v110[2], 0);
                        v200 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_String__Concat_4)(
                                 v199,
                                 StringLiteral___30,
                                 v264[2],
                                 0);
                        v201 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
                        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v201, v200, 0);
                        result = v110[2];
                        if ( result != 0 )
                        {
                          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(
                                     result,
                                     0);
                          if ( result != 0 )
                          {
                            result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_layer)(
                                       result,
                                       0);
                            if ( v201 != 0 )
                            {
                              ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__set_layer)(
                                v201,
                                (unsigned int)result,
                                0);
                              result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(
                                         v201,
                                         0);
                              if ( v110[2] != 0 )
                              {
                                v202 = result;
                                result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(
                                           v110[2],
                                           0);
                                if ( result != 0 )
                                {
                                  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(
                                             result,
                                             0);
                                  if ( v202 != 0 )
                                  {
                                    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(
                                      v202,
                                      result,
                                      0,
                                      0);
                                    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(
                                               v201,
                                               0);
                                    if ( v110[2] != 0 )
                                    {
                                      v203 = result;
                                      result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(
                                                 v110[2],
                                                 0);
                                      if ( result != 0 )
                                      {
                                        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(
                                          result,
                                          0);
                                        result = v110[2];
                                        if ( result != 0 )
                                        {
                                          v207 = v204;
                                          v208 = v205;
                                          v209 = v206;
                                          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(
                                                     result,
                                                     0);
                                          if ( result != 0 )
                                          {
                                            result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(
                                                       result,
                                                       0);
                                            if ( v203 != 0 )
                                            {
                                              ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetLocalPositionAndRotation)(
                                                v203,
                                                0,
                                                v207,
                                                v208,
                                                v209,
                                                v210,
                                                v211,
                                                v212,
                                                v213);
                                              result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(
                                                         v201,
                                                         0);
                                              if ( v110[2] != 0 )
                                              {
                                                v214 = result;
                                                result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(
                                                           v110[2],
                                                           0);
                                                if ( result != 0 )
                                                {
                                                  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(
                                                             result,
                                                             0);
                                                  if ( v214 != 0 )
                                                  {
                                                    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localScale)(
                                                      v214,
                                                      0);
                                                    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                                                               v201,
                                                               M_Method_UnityEngine_GameObject_AddComponent_SkinnedMeshRenderer___);
                                                    if ( result != 0 )
                                                    {
                                                      v215 = result;
                                                      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__set_bones)(
                                                        result,
                                                        v268,
                                                        0);
                                                      result = v264[3];
                                                      if ( result != 0 )
                                                      {
                                                        v216 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(
                                                                 result,
                                                                 0);
                                                        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__set_rootBone)(
                                                          v215,
                                                          v216,
                                                          0);
                                                        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__set_sharedMesh)(
                                                          v215,
                                                          v198,
                                                          0);
                                                        result = v110[2];
                                                        if ( result != 0 )
                                                        {
                                                          v217 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_sharedMaterials)(
                                                                   result,
                                                                   0);
                                                          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_sharedMaterials)(
                                                            v215,
                                                            v217,
                                                            0);
                                                          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__set_updateWhenOffscreen)(
                                                            v215,
                                                            1,
                                                            0);
                                                          result = v110[2];
                                                          if ( result != 0 )
                                                          {
                                                            v218 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_shadowCastingMode)(
                                                                     result,
                                                                     0);
                                                            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_shadowCastingMode)(
                                                              v215,
                                                              v218,
                                                              0);
                                                            result = v110[2];
                                                            if ( result != 0 )
                                                            {
                                                              v219 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_receiveShadows)(
                                                                       result,
                                                                       0);
                                                              ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_receiveShadows)(
                                                                v215,
                                                                v219 & 1,
                                                                0);
                                                              result = v110[2];
                                                              if ( result != 0 )
                                                              {
                                                                v220 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_quality)(
                                                                         result,
                                                                         0);
                                                                ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_SkinnedMeshRenderer__set_quality)(
                                                                  v215,
                                                                  v220,
                                                                  0);
                                                                v221 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
                                                                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(
                                                                  v221,
                                                                  0);
                                                                result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_sharedMaterials)(
                                                                           v215,
                                                                           0);
                                                                if ( result != 0 )
                                                                {
                                                                  v222 = 0;
                                                                  while ( (signed int)v222 < *(_DWORD *)(result + 24) )
                                                                  {
                                                                    result = v110[2];
                                                                    if ( result != 0 )
                                                                    {
                                                                      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Renderer__GetPropertyBlock_0)(
                                                                        result,
                                                                        v221,
                                                                        v222,
                                                                        0);
                                                                      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Renderer__SetPropertyBlock_0)(
                                                                        v215,
                                                                        v221,
                                                                        v222++,
                                                                        0);
                                                                      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_sharedMaterials)(
                                                                                 v215,
                                                                                 0);
                                                                      if ( result != 0 )
                                                                        continue;
                                                                    }
                                                                    goto LABEL_302;
                                                                  }
                                                                  v224 = v110 + 4;
                                                                  v223 = v110[4];
                                                                  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                                                                    ((void (*)(void))unk_2D83AB4)();
                                                                  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                                                                          v223,
                                                                          0,
                                                                          0)
                                                                      & 1) != 0 )
                                                                  {
                                                                    v225 = *v224;
                                                                    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo
                                                                                   + 228LL) == 0 )
                                                                      ((void (*)(void))unk_2D83AB4)();
                                                                    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(
                                                                      v225,
                                                                      0);
                                                                  }
                                                                  if ( *((_BYTE *)v110 + 40) != 0 )
                                                                  {
                                                                    v226 = *v263;
                                                                    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo
                                                                                   + 228LL) == 0 )
                                                                      ((void (*)(void))unk_2D83AB4)();
                                                                    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(
                                                                      v226,
                                                                      0);
                                                                  }
                                                                  result = STACK[0x218];
                                                                  if ( STACK[0x218] != 0 )
                                                                  {
                                                                    v227 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector3___ToArray)(
                                                                             result,
                                                                             M_Method_System_Collections_Generic_List_Vector3__ToArray__);
                                                                    if ( (STACK[0x220] & 1) != 0 )
                                                                    {
                                                                      result = STACK[0x228];
                                                                      if ( STACK[0x228] == 0 )
                                                                        goto LABEL_302;
                                                                      v228 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector3___ToArray)(
                                                                               result,
                                                                               M_Method_System_Collections_Generic_List_Vector3__ToArray__);
                                                                    }
                                                                    else
                                                                    {
                                                                      v228 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                                                                               M_UnityEngine_Vector3___TypeInfo,
                                                                               0);
                                                                    }
                                                                    v229 = v228;
                                                                    v275[4] = 0;
                                                                    ((void (__fastcall *)(__int64 *, _QWORD))unk_2D838E4)(
                                                                      v224,
                                                                      0);
                                                                    v275[3] = v197;
                                                                    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(
                                                                      v263,
                                                                      v197);
                                                                    *((_BYTE *)v275 + 40) = 1;
                                                                    v275[6] = v180;
                                                                    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(
                                                                      v275 + 6,
                                                                      v180);
                                                                    v275[7] = v227;
                                                                    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(
                                                                      v276,
                                                                      v227);
                                                                    v275[8] = v229;
                                                                    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(
                                                                      v262,
                                                                      v229);
                                                                    result = v275[2];
                                                                    if ( result != 0 )
                                                                    {
                                                                      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__set_sharedMesh)(
                                                                        result,
                                                                        v197,
                                                                        0);
                                                                      v230 = *(_QWORD *)(a1 + 400);
                                                                      v231 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGoreRagdoll_SeamSkin_TypeInfo);
                                                                      result = GrahamVR_GrahamVRGoreRagdoll_SeamSkin___ctor(
                                                                                 v231,
                                                                                 0);
                                                                      if ( v231 != 0 )
                                                                      {
                                                                        *(_QWORD *)(v231 + 16) = v215;
                                                                        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(
                                                                          v231 + 16,
                                                                          v215);
                                                                        *(_QWORD *)(v231 + 24) = v198;
                                                                        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(
                                                                          v231 + 24,
                                                                          v198);
                                                                        *(_BYTE *)(v231 + 40) = 1;
                                                                        *(_QWORD *)(v231 + 48) = v182;
                                                                        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(
                                                                          v231 + 48,
                                                                          v182);
                                                                        *(_QWORD *)(v231 + 56) = v227;
                                                                        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(
                                                                          v231 + 56,
                                                                          v227);
                                                                        *(_QWORD *)(v231 + 64) = v229;
                                                                        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(
                                                                          v231 + 64,
                                                                          v229);
                                                                        *(_QWORD *)(v231 + 72) = v275[9];
                                                                        result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v231 + 72);
                                                                        if ( v230 != 0 )
                                                                        {
                                                                          v232 = *(_QWORD *)(v230 + 16);
                                                                          v233 = M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_SeamSkin__Add__;
                                                                          ++*(_DWORD *)(v230 + 28);
                                                                          if ( v232 != 0 )
                                                                          {
                                                                            v234 = *(int *)(v230 + 24);
                                                                            if ( (unsigned int)v234 >= *(_DWORD *)(v232 + 24) )
                                                                            {
                                                                              ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                                                                                v230,
                                                                                v231,
                                                                                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v233 + 32) + 192LL)
                                                                                          + 112LL));
                                                                            }
                                                                            else
                                                                            {
                                                                              v235 = v232 + 8 * v234;
                                                                              *(_DWORD *)(v230 + 24) = v234 + 1;
                                                                              *(_QWORD *)(v235 + 32) = v231;
                                                                              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(
                                                                                v235 + 32,
                                                                                v231);
                                                                            }
                                                                            v236 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_HashSet_int__TypeInfo);
                                                                            ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_int____ctor)(
                                                                              v236,
                                                                              M_Method_System_Collections_Generic_HashSet_int___ctor__);
                                                                            result = STACK[0x278];
                                                                            if ( STACK[0x278] != 0 )
                                                                            {
                                                                              result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Keys)(
                                                                                         result,
                                                                                         M_Method_System_Collections_Generic_Dictionary_int__List_int___get_Keys__);
                                                                              if ( result != 0 )
                                                                              {
                                                                                ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_int__object___GetEnumerator)(
                                                                                  &a31,
                                                                                  result,
                                                                                  M_Method_System_Collections_Generic_Dictionary_KeyCollection_int__List_int___GetEnumerator__);
                                                                                v237 = v261;
                                                                                a36 = a32;
                                                                                a35 = a31;
                                                                                *(_QWORD *)&a31 = 0;
                                                                                *((_QWORD *)&a31 + 1) = &a35;
LABEL_260:
                                                                                v277 = v237;
                                                                                do
                                                                                {
LABEL_261:
                                                                                  v46 = v274;
                                                                                  if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_int__object___MoveNext)(
                                                                                          &a35,
                                                                                          M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_int__List_int___MoveNext__)
                                                                                      & 1) == 0 )
                                                                                  {
                                                                                    result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_int__object___Dispose)(
                                                                                               &a35,
                                                                                               M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_int__List_int___Dispose__);
                                                                                    a2 = v264;
                                                                                    v48 = v267;
                                                                                    v261 = v277;
                                                                                    goto LABEL_295;
                                                                                  }
                                                                                  if ( v236 == 0 )
                                                                                    goto LABEL_298;
                                                                                  v238 = a36;
                                                                                }
                                                                                while ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_int___Add)(
                                                                                           v236,
                                                                                           (unsigned int)a36,
                                                                                           M_Method_System_Collections_Generic_HashSet_int__Add__)
                                                                                       & 1) == 0 );
                                                                                v239 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
                                                                                v240 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int____ctor)(
                                                                                         v239,
                                                                                         M_Method_System_Collections_Generic_List_int___ctor__);
                                                                                if ( v239 != 0 )
                                                                                {
                                                                                  v241 = *(_QWORD *)(v239 + 16);
                                                                                  v242 = M_Method_System_Collections_Generic_List_int__Add__;
                                                                                  ++*(_DWORD *)(v239 + 28);
                                                                                  if ( v241 != 0 )
                                                                                  {
                                                                                    v243 = *(int *)(v239 + 24);
                                                                                    if ( (unsigned int)v243 >= *(_DWORD *)(v241 + 24) )
                                                                                    {
                                                                                      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                                                                                        v239,
                                                                                        v238,
                                                                                        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v242 + 32) + 192LL)
                                                                                                  + 112LL));
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                      *(_DWORD *)(v239 + 24) = v243 + 1;
                                                                                      *(_DWORD *)(v241 + 4 * v243 + 32) = v238;
                                                                                    }
                                                                                    if ( STACK[0x278] != 0 )
                                                                                    {
                                                                                      v244 = -1;
                                                                                      v245 = v238;
                                                                                      while ( 1 )
                                                                                      {
                                                                                        v246 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_int__object___get_Item)();
                                                                                        v247 = v246;
                                                                                        if ( v246 == 0 )
                                                                                          break;
                                                                                        if ( *(_DWORD *)(v246 + 24) != 2 )
                                                                                        {
                                                                                          if ( v238 != -1 )
                                                                                            goto LABEL_261;
LABEL_286:
                                                                                          if ( *(int *)(v239 + 24) < 3 )
                                                                                            goto LABEL_261;
                                                                                          if ( (v277 & 1) != 0 )
                                                                                            v253 = 0;
                                                                                          else
                                                                                            v253 = v264[5];
                                                                                          GrahamVR_GrahamVRGoreRagdoll__CutCap(
                                                                                            a1,
                                                                                            v275[2],
                                                                                            STACK[0x288],
                                                                                            STACK[0x218],
                                                                                            v239,
                                                                                            v180,
                                                                                            v272,
                                                                                            v253,
                                                                                            v270,
                                                                                            v269,
                                                                                            v75);
                                                                                          if ( (v277 & 1) != 0 )
                                                                                            v254 = 0;
                                                                                          else
                                                                                            v254 = v264[6];
                                                                                          v237 = 1;
                                                                                          GrahamVR_GrahamVRGoreRagdoll__CutCap(
                                                                                            a1,
                                                                                            v215,
                                                                                            STACK[0x288],
                                                                                            STACK[0x218],
                                                                                            v239,
                                                                                            v182,
                                                                                            v271,
                                                                                            v254,
                                                                                            -v270,
                                                                                            -v269,
                                                                                            -v75);
                                                                                          goto LABEL_260;
                                                                                        }
                                                                                        if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___get_Item)(v246, 0, M_Method_System_Collections_Generic_List_int__get_Item__) == v244 )
                                                                                          v248 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_int___get_Item)(
                                                                                                   v247,
                                                                                                   1,
                                                                                                   M_Method_System_Collections_Generic_List_int__get_Item__);
                                                                                        else
                                                                                          v248 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___get_Item)(
                                                                                                   v247,
                                                                                                   0,
                                                                                                   M_Method_System_Collections_Generic_List_int__get_Item__);
                                                                                        v249 = v248;
                                                                                        if ( v248 == v238 )
                                                                                          goto LABEL_286;
                                                                                        if ( (v248 & 0x80000000) != 0
                                                                                          || (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_int___Add)(
                                                                                                v236,
                                                                                                v248,
                                                                                                M_Method_System_Collections_Generic_HashSet_int__Add__)
                                                                                            & 1) == 0 )
                                                                                        {
                                                                                          goto LABEL_261;
                                                                                        }
                                                                                        v250 = *(_QWORD *)(v239 + 16);
                                                                                        v251 = M_Method_System_Collections_Generic_List_int__Add__;
                                                                                        ++*(_DWORD *)(v239 + 28);
                                                                                        if ( v250 != 0 )
                                                                                        {
                                                                                          v252 = *(int *)(v239 + 24);
                                                                                          if ( (unsigned int)v252 >= *(_DWORD *)(v250 + 24) )
                                                                                          {
                                                                                            ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                                                                                              v239,
                                                                                              v249,
                                                                                              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v251 + 32) + 192LL) + 112LL));
                                                                                          }
                                                                                          else
                                                                                          {
                                                                                            *(_DWORD *)(v239 + 24) = v252 + 1;
                                                                                            *(_DWORD *)(v250 + 4 * v252 + 32) = v249;
                                                                                          }
                                                                                          v244 = v245;
                                                                                          v245 = v249;
                                                                                          if ( STACK[0x278] != 0 )
                                                                                            continue;
                                                                                        }
                                                                                        break;
                                                                                      }
                                                                                    }
LABEL_298:
                                                                                    v255 = ((__int64 (*)(void))unk_2D83BE0)();
                                                                                    goto LABEL_303;
                                                                                  }
                                                                                }
                                                                                v255 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v240);
                                                                                goto LABEL_303;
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
LABEL_302:
                v255 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(result, v42);
LABEL_303:
                v256 = v255;
                ((void (__fastcall *)(__int128 *))unk_296C638)(&a31);
                v257 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v256);
                v258 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v257);
                return GrahamVR_GrahamVRGoreRagdoll___SplitSkin_g__Cut_83_0(v258, v259, v260);
              }
            }
          }
          v47 = *(_DWORD *)(v48 + 24);
          v49 = v179 + 1;
        }
        while ( v49 < v47 );
      }
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: internal static int <SplitSkin>g__Cut|83_0(int a, int b, ref GrahamVRGoreRagdoll.<>c__DisplayClass83_0 )
// RVA 0x300E66C-0x300EF88
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll___SplitSkin_g__Cut_83_0(
        unsigned int a1,
        unsigned int a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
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
        __int128 a23,
        __int128 a24,
        __int128 a25,
        __int128 a26)
{
  __int64 v29; // x0
  unsigned __int64 v30; // x21
  __int64 v31; // x0
  __int64 v33; // x8
  unsigned int v34; // w9
  __int64 v35; // x23
  __int64 v36; // x8
  float v37; // s8
  float v38; // s12
  float v39; // s0
  float v40; // s1
  float v41; // s2
  __int64 v42; // x0
  float v43; // s9
  float v44; // s10
  float v45; // s11
  float v46; // s8
  float v47; // s0
  float v48; // s1
  float v49; // s2
  long double v50; // q3
  long double v51; // q4
  __int64 v52; // x8
  __int64 v53; // x9
  float v54; // s13
  unsigned int v55; // w10
  float v56; // s0
  float v57; // s1
  float v58; // s2
  float *v59; // x8
  __int64 v60; // x23
  float v61; // s0
  float v62; // s1
  float v63; // s2
  __int64 v64; // x0
  float v65; // s9
  float v66; // s10
  float v67; // s11
  long double v68; // q0
  long double v69; // q1
  long double v70; // q2
  float v71; // s12
  float v72; // s14
  float v73; // s15
  float v74; // s9
  float v75; // s10
  float v76; // s11
  float v77; // s2
  _DWORD *v78; // x8
  __int64 v79; // x8
  __int64 v80; // x9
  unsigned int v81; // w10
  _DWORD *v82; // x8
  __int64 v83; // x23
  float v84; // s0
  float v85; // s1
  float v86; // s2
  float v87; // s3
  __int64 v88; // x0
  float v89; // s9
  float v90; // s10
  float v91; // s11
  float v92; // s12
  float v93; // s0
  float v94; // s1
  float v95; // s2
  float v96; // s3
  __int64 v97; // x8
  __int64 v98; // x9
  __int64 v99; // x10
  float v100; // s0
  float v101; // s1
  float v102; // s2
  float v103; // s3
  float *v104; // x8
  __int64 v105; // x23
  float v106; // s0
  float v107; // s1
  __int64 v108; // x0
  float v109; // s9
  float v110; // s10
  float v111; // s0
  float v112; // s1
  __int64 v113; // x8
  __int64 v114; // x9
  __int64 v115; // x10
  float v116; // s0
  float v117; // s1
  __int64 v118; // x8
  __int64 v119; // x23
  float v120; // s0
  float v121; // s1
  __int64 v122; // x0
  float v123; // s9
  float v124; // s10
  float v125; // s0
  float v126; // s1
  __int64 v127; // x8
  __int64 v128; // x9
  __int64 v129; // x10
  float v130; // s0
  float v131; // s1
  __int64 v132; // x8
  __int64 v133; // x23
  unsigned int v134; // w0
  unsigned int v135; // w24
  unsigned int v136; // w0
  __int64 v137; // x9
  __int64 v138; // x10
  __int64 v139; // x11
  __int64 v140; // x1
  __int64 v141; // x23
  __int64 v142; // x0
  __int64 v143; // x2
  __int64 v144; // x3
  __int64 v145; // x4
  __int64 v146; // x5
  __int64 v147; // x6
  __int64 v148; // x7
  __int64 v149; // x8
  __int64 v150; // x9
  __int64 v151; // x10
  __int128 v152; // q0
  __int128 v153; // q1
  __int64 v154; // x8
  __int64 v155; // x2
  __int64 v156; // x8
  __int64 v157; // x8
  __int64 v158; // x20
  int v159; // w22
  __int64 v160; // x21
  __int64 v161; // x8
  __int64 v162; // x0
  __int64 v163; // x1
  __int64 v164; // x2
  __int64 v165; // x3

  if ( (unk_6E34D7C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_long__int__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_long__int__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__List_int___set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Color32__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector4__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_BoneWeight__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int___ctor___1);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_BoneWeight__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Color32__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector4__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_int__TypeInfo);
    unk_6E34D7C = 1;
  }
  v29 = *a3;
  HIDWORD(a22) = 0;
  if ( (int)a1 >= (int)a2 )
    v30 = a1 | (unsigned __int64)((__int64)(int)a2 << 32);
  else
    v30 = a2 | (unsigned __int64)((__int64)(int)a1 << 32);
  if ( v29 != 0 )
  {
    v31 = ((__int64 (__fastcall *)(__int64, unsigned __int64, char *, _QWORD))System_Collections_Generic_Dictionary_long__int___TryGetValue)(
            v29,
            v30,
            (char *)&a22 + 4,
            M_Method_System_Collections_Generic_Dictionary_long__int__TryGetValue__);
    if ( (v31 & 1) != 0 )
      return HIDWORD(a22);
    v33 = a3[1];
    if ( v33 != 0 )
    {
      v34 = *(_DWORD *)(v33 + 24);
      if ( v34 <= a1 || v34 <= a2 )
        goto LABEL_82;
      v35 = a3[2];
      if ( v35 != 0 )
      {
        v36 = v33 + 32;
        v37 = *(float *)(v36 + 4LL * (int)a1);
        v38 = *(float *)(v36 + 4LL * (int)a2);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector3___get_Item)(
          a3[2],
          a1,
          M_Method_System_Collections_Generic_List_Vector3__get_Item__);
        v42 = a3[2];
        if ( v42 != 0 )
        {
          v43 = v39;
          v44 = v40;
          v45 = v41;
          v46 = v37 / (float)(v37 - v38);
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector3___get_Item)(
            v42,
            a2,
            M_Method_System_Collections_Generic_List_Vector3__get_Item__);
          LODWORD(v50) = 1.0;
          *(_QWORD *)&v51 = 0;
          v52 = *(_QWORD *)(v35 + 16);
          v53 = M_Method_System_Collections_Generic_List_Vector3__Add__;
          ++*(_DWORD *)(v35 + 28);
          if ( v46 <= 1.0 )
            *(float *)&v50 = v46;
          v54 = v46 >= 0.0 ? *(float *)&v50 : 0.0;
          if ( v52 != 0 )
          {
            v55 = *(_DWORD *)(v35 + 24);
            v56 = v43 + (float)(v54 * (float)(v47 - v43));
            v57 = v44 + (float)(v54 * (float)(v48 - v44));
            v58 = v45 + (float)(v54 * (float)(v49 - v45));
            if ( v55 >= *(_DWORD *)(v52 + 24) )
            {
              ((void (__fastcall *)(__int64, _QWORD, float, float, float, long double, long double))System_Collections_Generic_List_Vector3___AddWithResize)(
                v35,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v53 + 32) + 192LL) + 112LL),
                v56,
                v57,
                v58,
                v50,
                v51);
            }
            else
            {
              v59 = (float *)(v52 + 12LL * (int)v55);
              *(_DWORD *)(v35 + 24) = v55 + 1;
              v59[8] = v56;
              v59[9] = v57;
              v59[10] = v58;
            }
            if ( *((_BYTE *)a3 + 24) != 0 )
            {
              v60 = a3[4];
              if ( v60 == 0 )
                goto LABEL_81;
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector3___get_Item)(
                a3[4],
                a1,
                M_Method_System_Collections_Generic_List_Vector3__get_Item__);
              v64 = a3[4];
              if ( v64 == 0 )
                goto LABEL_81;
              v65 = v61;
              v66 = v62;
              v67 = v63;
              v71 = v54
                  * (float)(((float (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector3___get_Item)(
                              v64,
                              a2,
                              M_Method_System_Collections_Generic_List_Vector3__get_Item__)
                          - v61);
              v72 = v54 * (float)(*(float *)&v69 - v66);
              v73 = v54 * (float)(*(float *)&v70 - v67);
              if ( byte_6E3446D[0] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                byte_6E3446D[0] = 1;
              }
              v74 = v65 + v71;
              v75 = v66 + v72;
              v76 = v67 + v73;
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
                v78 = *(_DWORD **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                LODWORD(v68) = *v78;
                LODWORD(v69) = v78[1];
                LODWORD(v70) = v78[2];
              }
              else
              {
                *(float *)&v68 = v74 / v77;
                *(float *)&v69 = v75 / v77;
                *(float *)&v70 = v76 / v77;
              }
              v79 = *(_QWORD *)(v60 + 16);
              v80 = M_Method_System_Collections_Generic_List_Vector3__Add__;
              ++*(_DWORD *)(v60 + 28);
              if ( v79 == 0 )
                goto LABEL_81;
              v81 = *(_DWORD *)(v60 + 24);
              if ( v81 >= *(_DWORD *)(v79 + 24) )
              {
                ((void (__fastcall *)(__int64, _QWORD, long double, long double, long double))System_Collections_Generic_List_Vector3___AddWithResize)(
                  v60,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v80 + 32) + 192LL) + 112LL),
                  v68,
                  v69,
                  v70);
              }
              else
              {
                v82 = (_DWORD *)(v79 + 12LL * (int)v81);
                *(_DWORD *)(v60 + 24) = v81 + 1;
                v82[8] = LODWORD(v68);
                v82[9] = LODWORD(v69);
                v82[10] = LODWORD(v70);
              }
            }
            if ( *((_BYTE *)a3 + 40) != 0 )
            {
              v83 = a3[6];
              if ( v83 == 0 )
                goto LABEL_81;
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector4___get_Item)(
                a3[6],
                a1,
                M_Method_System_Collections_Generic_List_Vector4__get_Item__);
              v88 = a3[6];
              if ( v88 == 0 )
                goto LABEL_81;
              v89 = v84;
              v90 = v85;
              v91 = v86;
              v92 = v87;
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector4___get_Item)(
                v88,
                a2,
                M_Method_System_Collections_Generic_List_Vector4__get_Item__);
              v97 = *(_QWORD *)(v83 + 16);
              v98 = M_Method_System_Collections_Generic_List_Vector4__Add__;
              ++*(_DWORD *)(v83 + 28);
              if ( v97 == 0 )
                goto LABEL_81;
              v99 = *(int *)(v83 + 24);
              v100 = v89 + (float)(v54 * (float)(v93 - v89));
              v101 = v90 + (float)(v54 * (float)(v94 - v90));
              v102 = v91 + (float)(v54 * (float)(v95 - v91));
              v103 = v92 + (float)(v54 * (float)(v96 - v92));
              if ( (unsigned int)v99 >= *(_DWORD *)(v97 + 24) )
              {
                ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))System_Collections_Generic_List_Vector4___AddWithResize)(
                  v83,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v98 + 32) + 192LL) + 112LL),
                  v100,
                  v101,
                  v102,
                  v103);
              }
              else
              {
                v104 = (float *)(v97 + 16 * v99);
                *(_DWORD *)(v83 + 24) = v99 + 1;
                v104[8] = v100;
                v104[9] = v101;
                v104[10] = v102;
                v104[11] = v103;
              }
            }
            if ( *((_BYTE *)a3 + 56) != 0 )
            {
              v105 = a3[8];
              if ( v105 == 0 )
                goto LABEL_81;
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector2___get_Item)(
                a3[8],
                a1,
                M_Method_System_Collections_Generic_List_Vector2__get_Item__);
              v108 = a3[8];
              if ( v108 == 0 )
                goto LABEL_81;
              v109 = v106;
              v110 = v107;
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector2___get_Item)(
                v108,
                a2,
                M_Method_System_Collections_Generic_List_Vector2__get_Item__);
              v113 = *(_QWORD *)(v105 + 16);
              v114 = M_Method_System_Collections_Generic_List_Vector2__Add__;
              ++*(_DWORD *)(v105 + 28);
              if ( v113 == 0 )
                goto LABEL_81;
              v115 = *(int *)(v105 + 24);
              v116 = v109 + (float)(v54 * (float)(v111 - v109));
              v117 = v110 + (float)(v54 * (float)(v112 - v110));
              if ( (unsigned int)v115 >= *(_DWORD *)(v113 + 24) )
              {
                ((void (__fastcall *)(__int64, _QWORD, float, float))System_Collections_Generic_List_Vector2___AddWithResize)(
                  v105,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v114 + 32) + 192LL) + 112LL),
                  v116,
                  v117);
              }
              else
              {
                v118 = v113 + 8 * v115;
                *(_DWORD *)(v105 + 24) = v115 + 1;
                *(float *)(v118 + 32) = v116;
                *(float *)(v118 + 36) = v117;
              }
            }
            if ( *((_BYTE *)a3 + 72) != 0 )
            {
              v119 = a3[10];
              if ( v119 == 0 )
                goto LABEL_81;
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector2___get_Item)(
                a3[10],
                a1,
                M_Method_System_Collections_Generic_List_Vector2__get_Item__);
              v122 = a3[10];
              if ( v122 == 0 )
                goto LABEL_81;
              v123 = v120;
              v124 = v121;
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector2___get_Item)(
                v122,
                a2,
                M_Method_System_Collections_Generic_List_Vector2__get_Item__);
              v127 = *(_QWORD *)(v119 + 16);
              v128 = M_Method_System_Collections_Generic_List_Vector2__Add__;
              ++*(_DWORD *)(v119 + 28);
              if ( v127 == 0 )
                goto LABEL_81;
              v129 = *(int *)(v119 + 24);
              v130 = v123 + (float)(v54 * (float)(v125 - v123));
              v131 = v124 + (float)(v54 * (float)(v126 - v124));
              if ( (unsigned int)v129 >= *(_DWORD *)(v127 + 24) )
              {
                ((void (__fastcall *)(__int64, _QWORD, float, float))System_Collections_Generic_List_Vector2___AddWithResize)(
                  v119,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v128 + 32) + 192LL) + 112LL),
                  v130,
                  v131);
              }
              else
              {
                v132 = v127 + 8 * v129;
                *(_DWORD *)(v119 + 24) = v129 + 1;
                *(float *)(v132 + 32) = v130;
                *(float *)(v132 + 36) = v131;
              }
            }
            if ( *((_BYTE *)a3 + 88) == 0 )
            {
LABEL_67:
              v141 = a3[13];
              if ( v141 != 0 )
              {
                ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD, _QWORD))System_Collections_Generic_List_BoneWeight___get_Item)(
                  (__int64 *)((char *)&a18 + 4),
                  a3[13],
                  a1,
                  M_Method_System_Collections_Generic_List_BoneWeight__get_Item__);
                v142 = a3[13];
                if ( v142 != 0 )
                {
                  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD, _QWORD))System_Collections_Generic_List_BoneWeight___get_Item)(
                    (__int64 *)((char *)&a14 + 4),
                    v142,
                    a2,
                    M_Method_System_Collections_Generic_List_BoneWeight__get_Item__);
                  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  a11 = *(_OWORD *)((char *)&a18 + 4);
                  a12 = *(_OWORD *)((char *)&a20 + 4);
                  a9 = *(_OWORD *)((char *)&a14 + 4);
                  a10 = *(_OWORD *)((char *)&a16 + 4);
                  GrahamVR_GrahamVRGoreRagdoll__Blend((__int64)&a11, (__int64)&a9, v143, v144, v145, v146, v147, v148);
                  v149 = *(_QWORD *)(v141 + 16);
                  v150 = M_Method_System_Collections_Generic_List_BoneWeight__Add__;
                  ++*(_DWORD *)(v141 + 28);
                  if ( v149 != 0 )
                  {
                    v151 = *(int *)(v141 + 24);
                    if ( (unsigned int)v151 >= *(_DWORD *)(v149 + 24) )
                    {
                      v155 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v150 + 32) + 192LL) + 112LL);
                      a25 = a23;
                      a26 = a24;
                      ((void (__fastcall *)(__int64, __int128 *, __int64))System_Collections_Generic_List_BoneWeight___AddWithResize)(
                        v141,
                        &a25,
                        v155);
                    }
                    else
                    {
                      v152 = a23;
                      v153 = a24;
                      v154 = v149 + 32 * v151;
                      *(_DWORD *)(v141 + 24) = v151 + 1;
                      *(_OWORD *)(v154 + 32) = v152;
                      *(_OWORD *)(v154 + 48) = v153;
                    }
                    v156 = a3[2];
                    if ( v156 != 0 && *a3 != 0 )
                    {
                      ((void (__fastcall *)(_QWORD, unsigned __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_long__int___set_Item)(
                        *a3,
                        v30,
                        (unsigned int)(*(_DWORD *)(v156 + 24) - 1),
                        M_Method_System_Collections_Generic_Dictionary_long__int__set_Item__);
                      v157 = a3[2];
                      if ( v157 != 0 )
                      {
                        v158 = a3[14];
                        v159 = *(_DWORD *)(v157 + 24);
                        v160 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
                        ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_int____ctor_0)(
                          v160,
                          2,
                          M_Method_System_Collections_Generic_List_int___ctor___1);
                        if ( v158 != 0 )
                        {
                          ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___set_Item)(
                            v158,
                            (unsigned int)(v159 - 1),
                            v160,
                            M_Method_System_Collections_Generic_Dictionary_int__List_int___set_Item__);
                          v161 = a3[2];
                          if ( v161 != 0 )
                            return (unsigned int)(*(_DWORD *)(v161 + 24) - 1);
                        }
                      }
                    }
                  }
                }
              }
              goto LABEL_81;
            }
            v133 = a3[12];
            if ( v133 != 0 )
            {
              v134 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Color32___get_Item)(
                       a3[12],
                       a1,
                       M_Method_System_Collections_Generic_List_Color32__get_Item__);
              if ( a3[12] != 0 )
              {
                v135 = v134;
                v136 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Color32___get_Item)(
                         a3[12],
                         a2,
                         M_Method_System_Collections_Generic_List_Color32__get_Item__);
                v137 = *(_QWORD *)(v133 + 16);
                v138 = M_Method_System_Collections_Generic_List_Color32__Add__;
                ++*(_DWORD *)(v133 + 28);
                if ( v137 != 0 )
                {
                  v139 = *(int *)(v133 + 24);
                  v140 = ((int)(float)((float)(v54 * (float)(int)(HIBYTE(v136) - HIBYTE(v135))) + (float)HIBYTE(v135)) << 24)
                       | ((unsigned __int8)(int)(float)((float)(v54 * (float)(BYTE2(v136) - BYTE2(v135)))
                                                      + (float)BYTE2(v135)) << 16)
                       | ((unsigned __int8)(int)(float)((float)(v54 * (float)(BYTE1(v136) - BYTE1(v135)))
                                                      + (float)BYTE1(v135)) << 8)
                       | (unsigned int)(unsigned __int8)(int)(float)((float)(v54
                                                                           * (float)((unsigned __int8)v136
                                                                                   - (unsigned __int8)v135))
                                                                   + (float)(unsigned __int8)v135);
                  if ( (unsigned int)v139 >= *(_DWORD *)(v137 + 24) )
                  {
                    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_Color32___AddWithResize)(
                      v133,
                      v140,
                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v138 + 32) + 192LL) + 112LL));
                  }
                  else
                  {
                    *(_DWORD *)(v133 + 24) = v139 + 1;
                    *(_DWORD *)(v137 + 4 * v139 + 32) = v140;
                  }
                  goto LABEL_67;
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_81:
  v31 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_82:
  v162 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v31);
  return GrahamVR_GrahamVRGoreRagdoll___SplitSkin_g__Remade_83_1(v162, v163, v164, v165);
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: internal static Mesh <SplitSkin>g__Remade|83_1(List<int> t, BoneWeight[] w, string label, ref GrahamVRGoreRagdoll.<>c__DisplayClass83_0 )
// RVA 0x300EF88-0x300F100
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll___SplitSkin_g__Remade_83_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // x21
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v13; // x0
  __int64 v14; // x1
  __int64 v15; // x2
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  float v21; // s0
  float v22; // s1
  float v23; // s2

  if ( (unk_6E34D7D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mesh_TypeInfo);
    unk_6E34D7D = 1;
  }
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Mesh_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh___ctor)(v8, 0);
  v9 = *(_QWORD *)(a4 + 120);
  if ( v9 != 0
    && (v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v9, 0),
        v11 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v10, a3, 0),
        v8 != 0) )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_name)(v8, v11, 0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Mesh__SetVertices)(v8, *(_QWORD *)(a4 + 16), 0);
    if ( *(_BYTE *)(a4 + 24) != 0 )
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Mesh__SetNormals)(v8, *(_QWORD *)(a4 + 32), 0);
    if ( *(_BYTE *)(a4 + 40) != 0 )
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Mesh__SetTangents)(v8, *(_QWORD *)(a4 + 48), 0);
    if ( *(_BYTE *)(a4 + 56) != 0 )
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_Mesh__SetUVs)(v8, 0, *(_QWORD *)(a4 + 64), 0);
    if ( *(_BYTE *)(a4 + 72) != 0 )
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Mesh__SetUVs)(v8, 1, *(_QWORD *)(a4 + 80), 0);
    if ( *(_BYTE *)(a4 + 88) != 0 )
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Mesh__SetColors_5)(v8, *(_QWORD *)(a4 + 96), 0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_boneWeights)(v8, a2, 0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Mesh__set_bindposes)(v8, *(_QWORD *)(a4 + 128), 0);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Mesh__SetTriangles_2)(v8, a1, 0, 0);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__RecalculateBounds)(v8, 0);
    return v8;
  }
  else
  {
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRGoreRagdoll__CutCap(v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23);
  }
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private void CutCap(SkinnedMeshRenderer skin, Matrix4x4[] poses, List<Vector3> V, List<int> ring, BoneWeight[] w, int bone, Vector3 outward, Transform mark, GrahamVRGoreRagdoll.Limb sized)
// RVA 0x300F100-0x30102E0
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__CutCap(
        unsigned __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        __int64 a6,
        int a7,
        unsigned int *a8,
        float a9,
        float a10,
        float a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        __int64 a17,
        __int64 a18,
        unsigned __int64 a19,
        unsigned int *a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        unsigned __int64 a28,
        float a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        __int64 a36,
        __int64 a37,
        __int64 a38,
        __int64 a39,
        __int64 a40,
        __int64 a41,
        __int64 a42,
        __int128 a43,
        __int128 a44,
        __int128 a45,
        __int128 a46,
        __int128 a47,
        __int128 a48,
        __int128 a49,
        __int128 a50,
        __int128 a51,
        __int128 a52,
        __int128 a53,
        __int128 a54,
        __int128 a55,
        __int128 a56,
        __int128 a57,
        __int128 a58,
        __int128 a59,
        __int128 a60,
        __int128 a61)
{
  unsigned __int64 v56; // x24
  __int64 v57; // x28
  unsigned int *v60; // x19
  unsigned int *v63; // x29
  float *v67; // x8
  float v68; // s12
  float v69; // s13
  float v70; // s8
  __int128 v71; // q0
  float v72; // s11
  float v73; // s1
  float v74; // s2
  __int128 v75; // q0
  float v76; // s12
  float v77; // s13
  __int64 v78; // x0
  float v79; // s8
  float v80; // s1
  float v81; // s15
  float v82; // s2
  float v83; // s14
  float *v84; // x10
  float *v85; // x8
  float *v86; // x9
  float *v87; // x10
  float *v88; // x10
  float v89; // s3
  float v90; // s8
  float v91; // s11
  float v92; // s12
  float v93; // s13
  float v94; // s14
  float v95; // s15
  float v96; // s8
  float v97; // s11
  float v98; // s12
  float v99; // s0
  float v100; // s2
  float v101; // s1
  float v102; // s0
  __int64 v103; // x8
  __int64 v104; // x0
  unsigned __int64 v105; // x0
  __int128 v106; // q1
  unsigned int *v107; // x13
  int32x2_t v108; // d13
  __int64 v109; // x25
  unsigned __int64 v110; // x23
  _OWORD *v111; // x22
  unsigned int v112; // w0
  float v113; // s1
  float v114; // s2
  float v115; // s11
  unsigned int v116; // w0
  unsigned int v117; // s0
  unsigned int v118; // s1
  unsigned int v119; // s2
  unsigned int v120; // s14
  unsigned int v121; // s8
  unsigned int v122; // s15
  float v123; // s11
  float32x2_t v124; // d1
  __int64 v125; // x8
  __int128 v126; // q0
  __int128 v127; // q1
  unsigned __int64 v128; // x8
  __int64 v129; // x9
  float *v130; // x10
  unsigned int *v131; // x8
  __int128 v132; // q1
  int v133; // w22
  float *v134; // x9
  unsigned int *v135; // x8
  __int128 v136; // q1
  unsigned __int64 v137; // x8
  float *v138; // x9
  float *v139; // x10
  float v140; // s0
  unsigned int v141; // w11
  __int64 v142; // x8
  unsigned __int64 v143; // x9
  float *v144; // x13
  unsigned int v145; // w15
  unsigned int v146; // w16
  unsigned __int64 v147; // x1
  __int64 v148; // x17
  float *v149; // x15
  float v150; // s16
  float *v151; // x16
  float v152; // s1
  float v153; // s7
  int v154; // w8
  int v155; // w9
  unsigned __int64 v156; // x10
  int v157; // w11
  int v158; // w12
  int v159; // w13
  __int64 v160; // x25
  __int64 v161; // x0
  __int64 v162; // x8
  __int64 v163; // x10
  __int64 v164; // x8
  __int64 v165; // x0
  unsigned int v166; // w0
  __int64 v167; // x0
  __int64 v168; // x0
  __int64 v169; // x0
  float v170; // s8
  float v171; // s1
  float v172; // s14
  float v173; // s2
  float v174; // s15
  __int64 v175; // x0
  float v176; // s0
  float v177; // s1
  float v178; // s2
  float v179; // s3
  __int64 v180; // x0
  __int64 v181; // x0
  __int64 v182; // x8
  __int64 v183; // x8
  __int64 *v184; // x8
  __int64 v185; // x20
  char v186; // w0
  __int64 v187; // x1
  __int64 v188; // x8
  __int64 result; // x0
  __int64 v190; // x0
  _OWORD *v191; // x8
  __int128 v192; // q1
  __int128 v193; // q2
  __int128 v194; // q1
  __int128 v195; // q2
  long double v196; // q0
  float v197; // s1
  float v198; // s2
  float v199; // s8
  long double v200; // q0
  float v201; // s11
  float v202; // s1
  float v203; // s12
  float v204; // s2
  float v205; // s13
  float v206; // s0
  float v207; // s1
  float v208; // s2
  float v209; // s3
  __int64 v210; // x0
  __int64 v211; // x25
  int v212; // w1
  __int64 v213; // x22
  __int64 v214; // x0
  long double v215; // q0
  float v216; // s1
  long double v217; // q2
  __int64 v220; // [xsp+30h] [xbp+30h]
  unsigned int v221; // [xsp+38h] [xbp+38h]
  __int64 v222; // [xsp+40h] [xbp+40h]
  __int64 v223; // [xsp+48h] [xbp+48h]
  float v224; // [xsp+54h] [xbp+54h]
  unsigned int *v225; // [xsp+70h] [xbp+70h]
  int32x2_t v226; // [xsp+78h] [xbp+78h]
  unsigned int *v228; // [xsp+98h] [xbp+98h]
  float32x2_t v229; // [xsp+A0h] [xbp+A0h]
  float v230; // [xsp+B0h] [xbp+B0h]
  float v231; // [xsp+B4h] [xbp+B4h]

  v60 = (_DWORD *)&unk_6E34000;
  LODWORD(v63) = a7;
  if ( (unk_6E34D4F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_BoneWeight___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_int__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_int__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_int__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_SkinnedMeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Mesh__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mesh_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector4___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Cut_Cap);
    unk_6E34D4F = 1;
  }
  v220 = a3;
  a61 = 0u;
  STACK[0x200] = 0;
  a59 = 0u;
  a60 = 0u;
  *(_OWORD *)&STACK[0x210] = 0u;
  *(_OWORD *)&STACK[0x220] = 0u;
  *(_OWORD *)&STACK[0x230] = 0u;
  *(_OWORD *)&STACK[0x240] = 0u;
  *(_OWORD *)&STACK[0x250] = 0u;
  *(_OWORD *)&STACK[0x260] = 0u;
  if ( a5 == 0 )
    goto LABEL_138;
  a28 = __PAIR64__(LODWORD(a10), LODWORD(a9));
  v57 = 115556352;
  a29 = a11;
  a19 = STACK[0x310];
  a20 = a8;
  v56 = *(unsigned int *)(a5 + 24);
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v60 = (unsigned int *)&M_UnityEngine_Vector3___TypeInfo;
  a8 = (unsigned int *)&M_UnityEngine_Vector3_TypeInfo;
  v67 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  a3 = (__int64)&M_Method_System_Collections_Generic_List_Enumerator_int__Dispose__;
  a10 = *v67;
  v68 = v67[1];
  v69 = v67[2];
  ((void (__fastcall *)(__int128 *__return_ptr, unsigned __int64, _QWORD))System_Collections_Generic_List_int___GetEnumerator)(
    &a55,
    a5,
    M_Method_System_Collections_Generic_List_int__GetEnumerator__);
  v70 = a10;
  v71 = a55;
  a9 = v68;
  v72 = v69;
  STACK[0x200] = a56;
  a61 = v71;
  *(_QWORD *)&a55 = 0;
  *((_QWORD *)&a55 + 1) = &a61;
  while ( 1 )
  {
    if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_int___MoveNext)(
            &a61,
            M_Method_System_Collections_Generic_List_Enumerator_int__MoveNext__)
        & 1) == 0 )
    {
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_int___Dispose)(
        &a61,
        M_Method_System_Collections_Generic_List_Enumerator_int__Dispose__);
      a10 = (float)(int)v56;
      *(float *)&a41 = a9 / (float)(int)v56;
      *((float *)&a41 + 1) = v70 / (float)(int)v56;
      *((float *)&a40 + 1) = v72 / (float)(int)v56;
      ((void (__fastcall *)(__int128 *__return_ptr, unsigned __int64, _QWORD))System_Collections_Generic_List_int___GetEnumerator)(
        &a55,
        a5,
        M_Method_System_Collections_Generic_List_int__GetEnumerator__);
      a9 = 0.0;
      v75 = a55;
      v77 = *((float *)&a28 + 1);
      v76 = a29;
      STACK[0x200] = a56;
      a61 = v75;
      *(_QWORD *)&a55 = 0;
      *((_QWORD *)&a55 + 1) = &a61;
      while ( 1 )
      {
        v78 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_int___MoveNext)(
                &a61,
                M_Method_System_Collections_Generic_List_Enumerator_int__MoveNext__);
        if ( (v78 & 1) == 0 )
        {
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_int___Dispose)(
            &a61,
            M_Method_System_Collections_Generic_List_Enumerator_int__Dispose__);
          goto LABEL_19;
        }
        if ( a4 == 0 )
          goto LABEL_140;
        v79 = ((float (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector3___get_Item)(
                a4,
                LODWORD(STACK[0x200]),
                M_Method_System_Collections_Generic_List_Vector3__get_Item__);
        v81 = v80;
        v83 = v82;
        if ( byte_6E343DF[1] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          byte_6E343DF[1] = 1;
        }
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        a9 = a9
           + sqrtf(
               (float)((float)(v83 - *((float *)&a40 + 1)) * (float)(v83 - *((float *)&a40 + 1)))
             + (float)((float)((float)(v79 - *((float *)&a41 + 1)) * (float)(v79 - *((float *)&a41 + 1)))
                     + (float)((float)(v81 - *(float *)&a41) * (float)(v81 - *(float *)&a41))));
      }
    }
    if ( a4 == 0 )
      break;
    v70 = v70
        + ((float (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector3___get_Item)(
            a4,
            LODWORD(STACK[0x200]),
            M_Method_System_Collections_Generic_List_Vector3__get_Item__);
    a9 = a9 + v73;
    v72 = v72 + v74;
  }
  while ( 1 )
  {
    v78 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_140:
    v210 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v78);
    v211 = v210;
    if ( v212 != 1 )
      goto LABEL_143;
    v213 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v210);
    *(_QWORD *)&a55 = v213;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(_QWORD, _QWORD))System_Collections_Generic_List_Enumerator_int___Dispose)(
      *((_QWORD *)&a55 + 1),
      *(_QWORD *)a3);
    v77 = *((float *)&a28 + 1);
    v76 = a29;
    if ( v213 != 0 )
    {
      v211 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v213);
LABEL_143:
      ((void (__fastcall *)(__int128 *))unk_296B3D0)(&a55);
      v214 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v211);
      v215 = ((long double (__fastcall *)(__int64))unk_296A100)(v214);
      return GrahamVR_GrahamVRGoreRagdoll__ModelledWound(v215, v216, v217);
    }
LABEL_19:
    if ( fabsf(v77) >= 0.9 )
    {
      if ( unk_6E343DE == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        unk_6E343DE = 1;
      }
      v88 = *(float **)(*(_QWORD *)a8 + 184LL);
      v85 = v88 + 15;
      v86 = v88 + 16;
      v87 = v88 + 17;
    }
    else
    {
      if ( byte_6E343E6[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343E6[0] = 1;
      }
      v84 = *(float **)(*(_QWORD *)a8 + 184LL);
      v85 = v84 + 6;
      v86 = v84 + 7;
      v87 = v84 + 8;
    }
    v89 = v77;
    a3 = 115556352;
    v90 = v77 * *v87;
    v91 = v76 * *v86;
    v92 = v76 * *v85;
    v93 = *(float *)&a28 * *v87;
    v94 = *(float *)&a28 * *v86;
    v95 = v89 * *v85;
    if ( byte_6E3446D[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E3446D[0] = 1;
    }
    v96 = v90 - v91;
    v97 = v92 - v93;
    v98 = v94 - v95;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v99 = sqrtf((float)(v98 * v98) + (float)((float)(v96 * v96) + (float)(v97 * v97)));
    if ( v99 <= 0.00001 )
    {
      if ( *(_BYTE *)(v57 + 991) == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        *(_BYTE *)(v57 + 991) = 1;
      }
      v103 = *(_QWORD *)(*(_QWORD *)a8 + 184LL);
      v231 = *(float *)(v103 + 4);
      LODWORD(a40) = *(_DWORD *)v103;
      v102 = *(float *)(v103 + 8);
    }
    else
    {
      v100 = v96 / v99;
      v101 = v97 / v99;
      v102 = v98 / v99;
      v231 = v101;
      *(float *)&a40 = v100;
    }
    v230 = v102;
    v104 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(*(_QWORD *)v60, (2 * (_DWORD)v56) | 1u);
    if ( v104 != 0 )
    {
      v57 = v104;
      v224 = a9 / a10;
      v223 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(*(_QWORD *)v60, *(unsigned int *)(v104 + 24));
      v222 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
               M_UnityEngine_Vector4___TypeInfo,
               *(unsigned int *)(v57 + 24));
      a8 = (unsigned int *)((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                             M_UnityEngine_Vector2___TypeInfo,
                             *(unsigned int *)(v57 + 24));
      a3 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
             M_UnityEngine_BoneWeight___TypeInfo,
             *(unsigned int *)(v57 + 24));
      v60 = (unsigned int *)&a51;
      v221 = (unsigned int)v63;
      a59 = 0u;
      a60 = 0u;
      ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))UnityEngine_BoneWeight__set_boneIndex0)(
        &a59,
        (unsigned int)v63,
        0);
      v105 = ((__int64 (__fastcall *)(__int128 *, _QWORD, float))UnityEngine_BoneWeight__set_weight0)(&a59, 0, 1.0);
      v106 = a60;
      v107 = (unsigned int *)a3;
      v228 = a8;
      *(_OWORD *)&STACK[0x250] = a59;
      *(_OWORD *)&STACK[0x260] = v106;
      if ( (int)v56 >= 1 )
      {
        v108.n64_u64[0] = vdup_n_s32(0x3E75C28Fu).n64_u64[0];
        v109 = v56 << 32;
        v110 = 0;
        v63 = (unsigned int *)(v57 + 40);
        v111 = (_OWORD *)(a3 + 32);
        v225 = a8 + 8;
        v226.n64_u64[0] = vdup_n_s32(0x3EF5C28Fu).n64_u64[0];
        do
        {
          a3 = v56;
          v56 = (unsigned __int64)&M_Method_System_Collections_Generic_List_int__get_Item__;
          a8 = v107;
          v112 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))System_Collections_Generic_List_int___get_Item)(
                   a5,
                   (unsigned int)v110,
                   M_Method_System_Collections_Generic_List_int__get_Item__);
          if ( a4 == 0 )
            goto LABEL_138;
          v60 = (unsigned int *)&M_Method_System_Collections_Generic_List_Vector3__get_Item__;
          a9 = ((float (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector3___get_Item)(
                 a4,
                 v112,
                 M_Method_System_Collections_Generic_List_Vector3__get_Item__);
          a10 = v113;
          v115 = v114;
          v56 = a5;
          v116 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))System_Collections_Generic_List_int___get_Item)(
                   a5,
                   (unsigned int)v110,
                   M_Method_System_Collections_Generic_List_int__get_Item__);
          v105 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector3___get_Item)(
                   a4,
                   v116,
                   M_Method_System_Collections_Generic_List_Vector3__get_Item__);
          if ( v110 >= *(unsigned int *)(v57 + 24) )
            goto LABEL_137;
          v120 = v117;
          v121 = v119;
          v122 = v118;
          a10 = a10 - *(float *)&a41;
          a9 = a9 - *((float *)&a41 + 1);
          v123 = v115 - *((float *)&a40 + 1);
          ((void (__fastcall *)(unsigned __int64, float, float))atan2f)(
            v105,
            (float)((float)((float)(*(float *)&a28 * v231) - (float)(*((float *)&a28 + 1) * *(float *)&a40)) * v123)
          + (float)((float)((float)((float)(*((float *)&a28 + 1) * v230) - (float)(a29 * v231)) * a9)
                  + (float)((float)((float)(a29 * *(float *)&a40) - (float)(*(float *)&a28 * v230)) * a10)),
            (float)(v230 * v123) + (float)((float)(*(float *)&a40 * a9) + (float)(v231 * a10)));
          v105 = ((__int64 (__fastcall *)(char *, __int64 *))sincosf)((char *)&a42 + 4, &a42);
          v124.n64_u32[0] = a42;
          v60 = v228;
          *(v63 - 2) = v120;
          *(v63 - 1) = v122;
          *v63 = v121;
          if ( v228 == nullptr )
            goto LABEL_138;
          if ( v110 >= v228[6] )
            goto LABEL_137;
          v124.n64_u32[1] = HIDWORD(a42);
          v229.n64_u64[0] = v124.n64_u64[0];
          *(float32x2_t *)&v225[2 * v110] = vadd_f32(vmul_f32(v124, v226), (float32x2_t)0x3F0000003F000000LL);
          v105 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))System_Collections_Generic_List_int___get_Item)(
                   a5,
                   (unsigned int)v110,
                   M_Method_System_Collections_Generic_List_int__get_Item__);
          if ( a6 == 0 )
            goto LABEL_138;
          if ( (unsigned int)v105 >= *(_DWORD *)(a6 + 24) )
            goto LABEL_137;
          v107 = a8;
          if ( a8 == nullptr )
            goto LABEL_138;
          if ( v110 >= a8[6] )
            goto LABEL_137;
          v56 = a3;
          v125 = a6 + 32LL * (int)v105;
          v127 = *(_OWORD *)(v125 + 32);
          v126 = *(_OWORD *)(v125 + 48);
          v128 = a3 + v110;
          *v111 = v127;
          v111[1] = v126;
          if ( a3 + v110 >= *(unsigned int *)(v57 + 24) )
            goto LABEL_137;
          v129 = v109 >> 32;
          v130 = (float *)(v57 + 12LL * SHIDWORD(v109));
          v130[8] = (float)(*(float *)&a28 * (float)(v224 * 0.07)) + (float)(*((float *)&a41 + 1) + (float)(a9 * 0.5));
          v130[9] = (float)(*((float *)&a28 + 1) * (float)(v224 * 0.07)) + (float)(*(float *)&a41 + (float)(a10 * 0.5));
          v130[10] = (float)(a29 * (float)(v224 * 0.07)) + (float)(*((float *)&a40 + 1) + (float)(v123 * 0.5));
          if ( v128 >= v228[6] )
            goto LABEL_137;
          *(float32x2_t *)&v228[2 * v129 + 8] = vadd_f32(vmul_f32(v229, v108), (float32x2_t)0x3F0000003F000000LL);
          if ( v128 >= a8[6] )
            goto LABEL_137;
          v131 = &a8[8 * v129];
          ++v110;
          v132 = *(_OWORD *)&STACK[0x260];
          v63 += 3;
          v111 += 2;
          *((_OWORD *)v131 + 2) = *(_OWORD *)&STACK[0x250];
          *((_OWORD *)v131 + 3) = v132;
          v109 += 0x100000000LL;
        }
        while ( a3 != v110 );
      }
      v133 = 2 * v56;
      if ( (unsigned int)(2 * v56) >= *(_DWORD *)(v57 + 24) )
        goto LABEL_137;
      a9 = *((float *)&a28 + 1);
      a10 = a29;
      v134 = (float *)(v57 + 12LL * v133);
      v134[8] = *((float *)&a41 + 1) + (float)(*(float *)&a28 * (float)(v224 * 0.1));
      v134[9] = *(float *)&a41 + (float)(*((float *)&a28 + 1) * (float)(v224 * 0.1));
      v134[10] = *((float *)&a40 + 1) + (float)(a29 * (float)(v224 * 0.1));
      v60 = (unsigned int *)&StringLiteral_Cut_Cap;
      a4 = v222;
      a3 = v223;
      if ( v228 == nullptr )
        goto LABEL_138;
      if ( v133 >= v228[6] )
        goto LABEL_137;
      *(_QWORD *)&v228[2 * v133 + 8] = 0x3F0000003F000000LL;
      if ( v107 == nullptr )
        goto LABEL_138;
      if ( v133 >= v107[6] )
        goto LABEL_137;
      v135 = &v107[8 * v133];
      v136 = *(_OWORD *)&STACK[0x260];
      *((_OWORD *)v135 + 2) = *(_OWORD *)&STACK[0x250];
      *((_OWORD *)v135 + 3) = v136;
      if ( *(int *)(v57 + 24) >= 1 )
      {
        if ( v223 == 0 )
          goto LABEL_138;
        v137 = 0;
        v138 = (float *)(v222 + 44);
        v139 = (float *)(v223 + 40);
        while ( v137 < *(unsigned int *)(v223 + 24) )
        {
          *((_QWORD *)v139 - 1) = a28;
          *v139 = a29;
          if ( v222 == 0 )
            goto LABEL_138;
          if ( v137 >= *(unsigned int *)(v222 + 24) )
            break;
          ++v137;
          v139 += 3;
          *((_DWORD *)v138 - 3) = a40;
          *(v138 - 2) = v231;
          *(v138 - 1) = v230;
          *v138 = 1.0;
          v138 += 4;
          if ( (__int64)v137 >= *(int *)(v57 + 24) )
            goto LABEL_62;
        }
        goto LABEL_137;
      }
LABEL_62:
      v63 = v107;
      v105 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_int___TypeInfo, (unsigned int)(9 * v56));
      a5 = v105;
      if ( (int)v56 >= 1 )
      {
        if ( v105 == 0 )
          goto LABEL_138;
        v140 = 0.0;
        v141 = *(_DWORD *)(v105 + 24);
        v142 = 0;
        v143 = 0;
        v144 = (float *)(v57 + 40);
        while ( 1 )
        {
          v145 = 9 * v56 - 9 == v142 ? 0 : v143 + 1;
          if ( (unsigned int)v142 >= v141 )
            goto LABEL_137;
          *(_DWORD *)(a5 + 4LL * (int)v142 + 32) = v143;
          if ( (int)v142 + 1 >= v141 )
            goto LABEL_137;
          *(_DWORD *)(a5 + 4LL * ((int)v142 + 1) + 32) = v145;
          if ( (int)v142 + 2 >= v141 )
            goto LABEL_137;
          v105 = a5 + 4LL * ((int)v142 + 2);
          v146 = v145 + v56;
          *(_DWORD *)(v105 + 32) = v145 + v56;
          if ( (int)v142 + 3 >= v141 )
            goto LABEL_137;
          v105 = a5 + 4LL * ((int)v142 + 3);
          *(_DWORD *)(v105 + 32) = v143;
          if ( (int)v142 + 4 >= v141 )
            goto LABEL_137;
          v105 = a5 + 4LL * ((int)v142 + 4);
          *(_DWORD *)(v105 + 32) = v146;
          if ( (int)v142 + 5 >= v141 )
            goto LABEL_137;
          v105 = v142 + 6;
          *(_DWORD *)(a5 + 4LL * ((int)v142 + 5) + 32) = v56 + v143;
          if ( (int)v142 + 6 >= v141 )
            goto LABEL_137;
          v147 = a5 + 4LL * (int)v105;
          v105 = v142 + 7;
          *(_DWORD *)(v147 + 32) = v56 + v143;
          if ( (int)v142 + 7 >= v141 )
            goto LABEL_137;
          v105 = a5 + 4LL * (int)v105;
          *(_DWORD *)(v105 + 32) = v146;
          if ( (int)v142 + 8 >= v141 )
            goto LABEL_137;
          *(_DWORD *)(a5 + 4LL * ((int)v142 + 8) + 32) = v133;
          v148 = *(_QWORD *)(v57 + 24);
          if ( v145 >= (unsigned int)v148 )
            goto LABEL_137;
          v105 = (unsigned int)*(_QWORD *)(v57 + 24);
          if ( v143 >= v105 || v146 >= (unsigned int)v148 )
            goto LABEL_137;
          v149 = (float *)(v57 + 32 + 12LL * v145);
          v150 = *(v144 - 2);
          v151 = (float *)(v57 + 32 + 12LL * (int)v146);
          v153 = *(v144 - 1);
          v152 = *v144;
          v142 += 9;
          v144 += 3;
          ++v143;
          v140 = v140
               + (float)((float)(a29
                               * (float)((float)((float)(*v149 - v150) * (float)(v151[1] - v153))
                                       - (float)((float)(v149[1] - v153) * (float)(*v151 - v150))))
                       + (float)((float)(*(float *)&a28
                                       * (float)((float)((float)(v149[1] - v153) * (float)(v151[2] - v152))
                                               - (float)((float)(v149[2] - v152) * (float)(v151[1] - v153))))
                               + (float)(*((float *)&a28 + 1)
                                       * (float)((float)((float)(v149[2] - v152) * (float)(*v151 - v150))
                                               - (float)((float)(*v149 - v150) * (float)(v151[2] - v152))))));
          if ( 9 * v56 == v142 )
          {
            if ( v140 >= 0.0 )
              break;
            v154 = *(_DWORD *)(a5 + 24);
            if ( v154 < 1 )
              break;
            v155 = 0;
            v156 = a5 + 32;
            while ( 1 )
            {
              v157 = v155 + 1;
              if ( v155 + 1 >= (unsigned int)v154 )
                goto LABEL_137;
              v158 = v155 + 2;
              if ( v155 + 2 >= (unsigned int)v154 )
                goto LABEL_137;
              v155 += 3;
              v159 = *(_DWORD *)(a5 + 32 + 4LL * v157);
              *(_DWORD *)(v156 + 4LL * v157) = *(_DWORD *)(a5 + 32 + 4LL * v158);
              *(_DWORD *)(v156 + 4LL * v158) = v159;
              if ( v155 >= v154 )
                goto LABEL_87;
            }
          }
        }
      }
LABEL_87:
      v160 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Mesh_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh___ctor)(v160, 0);
      if ( v160 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(v160, StringLiteral_Cut_Cap, 0);
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_vertices)(v160, v57, 0);
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_normals)(v160, v223, 0);
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_tangents)(v160, v222, 0);
        ((void (__fastcall *)(__int64, unsigned int *, _QWORD))UnityEngine_Mesh__set_uv)(v160, v228, 0);
        ((void (__fastcall *)(__int64, unsigned int *, _QWORD))UnityEngine_Mesh__set_boneWeights)(v160, v63, 0);
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_bindposes)(v160, v220, 0);
        ((void (__fastcall *)(__int64, unsigned __int64, _QWORD))UnityEngine_Mesh__set_triangles)(v160, a5, 0);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__RecalculateBounds)(v160, 0);
        a5 = a1;
        v161 = *(_QWORD *)(a1 + 416);
        if ( v161 != 0 )
        {
          v162 = *(_QWORD *)(v161 + 16);
          v56 = (unsigned __int64)a2;
          ++*(_DWORD *)(v161 + 28);
          if ( v162 != 0 )
          {
            v163 = *(int *)(v161 + 24);
            if ( (unsigned int)v163 >= *(_DWORD *)(v162 + 24) )
            {
              ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
            }
            else
            {
              v164 = v162 + 8 * v163;
              *(_DWORD *)(v161 + 24) = v163 + 1;
              *(_QWORD *)(v164 + 32) = v160;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v164 + 32, v160);
            }
            v60 = (unsigned int *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
            ((void (__fastcall *)(unsigned int *, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
              v60,
              StringLiteral_Cut_Cap,
              0);
            if ( a2 != nullptr )
            {
              v165 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_gameObject)(a2, 0);
              if ( v165 != 0 )
              {
                v166 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_layer)(v165, 0);
                if ( v60 != nullptr )
                {
                  ((void (__fastcall *)(unsigned int *, _QWORD, _QWORD))UnityEngine_GameObject__set_layer)(v60, v166, 0);
                  a8 = (unsigned int *)((__int64 (__fastcall *)(unsigned int *, _QWORD))UnityEngine_GameObject__get_transform)(
                                         v60,
                                         0);
                  v167 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a2, 0);
                  if ( v167 != 0 )
                  {
                    v168 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v167, 0);
                    if ( a8 != nullptr )
                    {
                      ((void (__fastcall *)(unsigned int *, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(
                        a8,
                        v168,
                        0,
                        0);
                      a8 = (unsigned int *)((__int64 (__fastcall *)(unsigned int *, _QWORD))UnityEngine_GameObject__get_transform)(
                                             v60,
                                             0);
                      v169 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a2, 0);
                      if ( v169 != 0 )
                      {
                        v170 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(
                                 v169,
                                 0);
                        v172 = v171;
                        v174 = v173;
                        v175 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a2, 0);
                        if ( v175 != 0 )
                        {
                          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v175, 0);
                          if ( a8 != nullptr )
                          {
                            ((void (__fastcall *)(unsigned int *, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetLocalPositionAndRotation)(
                              a8,
                              0,
                              v170,
                              v172,
                              v174,
                              v176,
                              v177,
                              v178,
                              v179);
                            a8 = (unsigned int *)((__int64 (__fastcall *)(unsigned int *, _QWORD))UnityEngine_GameObject__get_transform)(
                                                   v60,
                                                   0);
                            v180 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(
                                     a2,
                                     0);
                            if ( v180 != 0 )
                            {
                              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v180, 0);
                              if ( a8 != nullptr )
                              {
                                ((void (__fastcall *)(unsigned int *, _QWORD))UnityEngine_Transform__set_localScale)(
                                  a8,
                                  0);
                                v60 = (unsigned int *)((__int64 (__fastcall *)(unsigned int *, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                                                        v60,
                                                        M_Method_UnityEngine_GameObject_AddComponent_SkinnedMeshRenderer___);
                                v181 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_SkinnedMeshRenderer__get_bones)(
                                         a2,
                                         0);
                                if ( v60 != nullptr )
                                {
                                  ((void (__fastcall *)(unsigned int *, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__set_bones)(
                                    v60,
                                    v181,
                                    0);
                                  v105 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_SkinnedMeshRenderer__get_bones)(
                                           a2,
                                           0);
                                  if ( v105 != 0 )
                                    break;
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
LABEL_138:
    ((void (*)(void))unk_2D83BE0)();
  }
  if ( *(_DWORD *)(v105 + 24) <= v221 )
    goto LABEL_137;
  a3 = (int)v221;
  ((void (__fastcall *)(unsigned int *, _QWORD, _QWORD))UnityEngine_SkinnedMeshRenderer__set_rootBone)(
    v60,
    *(_QWORD *)(v105 + 8LL * (int)v221 + 32),
    0);
  ((void (__fastcall *)(unsigned int *, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__set_sharedMesh)(v60, v160, 0);
  ((void (__fastcall *)(unsigned int *, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__set_updateWhenOffscreen)(
    v60,
    1,
    0);
  a8 = *(unsigned int **)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(unsigned int *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a8, 0, 0) & 1) == 0 )
    goto LABEL_115;
  v182 = *(_QWORD *)(a1 + 32);
  if ( v182 == 0 )
    goto LABEL_138;
  a8 = *(unsigned int **)(v182 + 144);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(unsigned int *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a8, 0, 0) & 1) != 0 )
  {
    v183 = *(_QWORD *)(a1 + 32);
    if ( v183 == 0 )
      goto LABEL_138;
    a8 = a20;
    v184 = (__int64 *)(v183 + 144);
  }
  else
  {
LABEL_115:
    v185 = *(_QWORD *)(a1 + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v186 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v185, 0, 0);
    a8 = a20;
    v187 = 0;
    if ( (v186 & 1) == 0 )
      goto LABEL_121;
    v188 = *(_QWORD *)(a1 + 32);
    if ( v188 == 0 )
      goto LABEL_138;
    v184 = (__int64 *)(v188 + 64);
  }
  v187 = *v184;
LABEL_121:
  ((void (__fastcall *)(unsigned int *, __int64, _QWORD))UnityEngine_Renderer__set_sharedMaterial)(v60, v187, 0);
  ((void (__fastcall *)(unsigned int *, _QWORD, _QWORD))UnityEngine_Renderer__set_shadowCastingMode)(v60, 0, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(unsigned int *, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a8, 0, 0);
  if ( (result & 1) != 0 )
    return result;
  v105 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_SkinnedMeshRenderer__get_bones)(a2, 0);
  if ( v105 == 0 )
    goto LABEL_138;
  if ( *(_DWORD *)(v105 + 24) <= v221 )
    goto LABEL_137;
  v190 = *(_QWORD *)(v105 + 8LL * (int)v221 + 32);
  if ( v190 == 0 )
    goto LABEL_138;
  v105 = (unsigned __int64)((unsigned __int64 (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))UnityEngine_Transform__get_localToWorldMatrix)(
                             &a55,
                             v190,
                             0);
  if ( v220 == 0 )
    goto LABEL_138;
  if ( *(_DWORD *)(v220 + 24) <= v221 )
  {
LABEL_137:
    ((void (__fastcall *)(unsigned __int64))unk_2D83BE8)(v105);
    goto LABEL_138;
  }
  v191 = (_OWORD *)(v220 + ((__int64)(int)v221 << 6));
  v60 = (unsigned int *)&a51;
  v192 = v191[3];
  a43 = v191[2];
  a44 = v192;
  v193 = v191[5];
  a45 = v191[4];
  a46 = v193;
  a47 = a55;
  a48 = a56;
  a49 = a57;
  a50 = a58;
  ((void (__fastcall *)(__int128 *__return_ptr, __int128 *, __int128 *, _QWORD))UnityEngine_Matrix4x4__op_Multiply)(
    &a51,
    &a47,
    &a43,
    0);
  v194 = a52;
  *(_OWORD *)&STACK[0x210] = a51;
  *(_OWORD *)&STACK[0x220] = v194;
  v195 = a54;
  *(_OWORD *)&STACK[0x230] = a53;
  *(_OWORD *)&STACK[0x240] = v195;
  v196 = ((long double (__fastcall *)(unsigned __int64 *, _QWORD, float, float, float))UnityEngine_Matrix4x4__MultiplyVector)(
           &STACK[0x210],
           0,
           *(float *)&a28,
           *((float *)&a28 + 1),
           a29);
  a10 = *(float *)&v196;
  a9 = v197;
  v199 = v198;
  v200 = ((long double (__fastcall *)(unsigned __int64 *, _QWORD, float, float, float))UnityEngine_Matrix4x4__MultiplyPoint3x4)(
           &STACK[0x210],
           0,
           *((float *)&a41 + 1),
           *(float *)&a41,
           *((float *)&a40 + 1));
  v201 = *(float *)&v200;
  v203 = v202;
  v205 = v204;
  ((void (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__LookRotation_0)(0, a10, a9, v199);
  if ( a8 == nullptr )
    goto LABEL_138;
  result = ((__int64 (__fastcall *)(unsigned int *, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
             a8,
             0,
             v201,
             v203,
             v205,
             v206,
             v207,
             v208,
             v209);
  if ( a19 != 0 )
  {
    if ( byte_6E343E2[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343E2[0] = 1;
    }
    result = M_System_Math_TypeInfo;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      result = ((__int64 (*)(void))unk_2D83AB4)();
    *(float *)(a19 + 100) = v224 * sqrtf((float)(v199 * v199) + (float)((float)(a10 * a10) + (float)(a9 * a9)));
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private void ModelledWound(Transform at, GameObject[] caps, float fallbackRadius, int seed, bool windpipe, float shrink, float flare)
// RVA 0x30102E0-0x30108B4
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__ModelledWound(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        char a5,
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
        __int64 a18,
        __int64 a19,
        float32x2_t a20,
        __int128 a21)
{
  __int64 result; // x0
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  long double v30; // q0
  __int64 v31; // x8
  float32x2_t v32; // d11
  float v33; // s13
  char v34; // w26
  float v35; // s12
  unsigned __int64 v36; // x27
  __int64 v37; // x24
  __int64 v38; // x23
  long double v39; // q3
  float v40; // s2
  float32x2_t v41; // d16
  float32x2_t v42; // d4
  float32x2_t v43; // d6
  float32x2_t v44; // d17
  int32x2_t v45; // d19
  int32x2_t v46; // d18
  float32x2_t v47; // d6
  float v48; // s2
  float32x2_t v49; // d7
  float v50; // s3
  float32x2_t v51; // d6
  float v52; // s1
  float v53; // s2
  float32x2_t v54; // d5
  float32x2_t v55; // d6
  int32x2_t v56; // d7
  float32x2_t v57; // d2
  unsigned int v58; // w8
  __int64 v59; // x23
  __int64 v60; // x21
  long double v61; // q0
  unsigned int v62; // s1
  float v63; // s2
  float v64; // s9
  long double v65; // q0
  float v66; // s2
  float v67; // s1
  float v68; // s8
  float v69; // s9
  float32x2_t v70; // d0
  unsigned __int32 v71; // s1
  float32x2_t v72; // d3
  float v73; // s4
  double v74; // d0
  float v75; // s2
  __int64 v76; // x8
  unsigned __int64 v77; // x26
  __int64 v78; // x21
  __int64 v79; // x20
  unsigned int *v80; // x21
  unsigned __int64 v81; // x28
  __int64 *v82; // x22
  __int64 CapMaterial; // x0
  __int64 v84; // x23
  __int64 v85; // x0
  __int64 v86; // x0
  __int64 v87; // x0
  __int64 v88; // x1
  __int64 v89; // x2
  float v90; // s0
  float v91; // s1
  float v92; // s2
  unsigned int v93; // [xsp+10h] [xbp+10h]
  unsigned int v94; // [xsp+20h] [xbp+20h]
  float v95; // [xsp+30h] [xbp+30h]
  long double v96; // [xsp+40h] [xbp+40h]
  float v97; // [xsp+40h] [xbp+40h]

  if ( (unk_6E34D50 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Sort_float___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Renderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreInsides_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    unk_6E34D50 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0);
  if ( (result & 1) != 0 )
    return result;
  if ( a3 == 0 )
    goto LABEL_76;
  v31 = *(_QWORD *)(a3 + 24);
  if ( (int)v31 >= 1 )
  {
    *(_QWORD *)&v30 = 0;
    v32.n64_u64[0] = 0;
    v33 = 0.0;
    v34 = 0;
    v35 = 0.0;
    v36 = 0;
    v96 = v30;
    while ( v36 < (unsigned int)v31 )
    {
      v37 = *(_QWORD *)(a3 + 32 + 8 * v36);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v37, 0);
      v38 = 0;
      if ( (result & 1) != 0 )
      {
        if ( v37 == 0 )
          goto LABEL_76;
        v38 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                v37,
                M_Method_UnityEngine_GameObject_GetComponent_Renderer___);
      }
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v38, 0, 0);
      if ( (result & 1) == 0 )
      {
        if ( (v34 & 1) != 0 )
        {
          if ( v38 == 0 )
            goto LABEL_76;
          ((void (__fastcall *)(float32x2_t *__return_ptr, __int64, _QWORD))UnityEngine_Renderer__get_bounds)(
            &a20,
            v38,
            0);
          *(float *)&v39 = v35 - v33;
          v40 = *(float *)&a21 - *((float *)&a21 + 3);
          *(float *)&v30 = *(float *)&a21 + *((float *)&a21 + 3);
          v41.n64_u64[0] = vsub_f32(a20, *(float32x2_t *)((char *)&a21 + 4)).n64_u64[0];
          v42.n64_u64[0] = vadd_f32(a20, *(float32x2_t *)((char *)&a21 + 4)).n64_u64[0];
          v43.n64_u64[0] = vsub_f32(v32, *(float32x2_t *)&v96).n64_u64[0];
          v44.n64_u64[0] = vadd_f32(*(float32x2_t *)&v96, v32).n64_u64[0];
          v45.n64_u64[0] = vcgt_f32(v44, v41).n64_u64[0];
          v46.n64_u64[0] = vcgt_f32(v41, v43).n64_u64[0];
          if ( (float)(v35 - v33) >= (float)(*(float *)&a21 - *((float *)&a21 + 3)) )
            *(float *)&v39 = *(float *)&a21 - *((float *)&a21 + 3);
          if ( (float)(v33 + v35) > v40 )
            v40 = v33 + v35;
          v47.n64_u64[0] = vbsl_s8(v46, v43, v41).n64_u64[0];
          v48 = (float)(v40 - *(float *)&v39) * 0.5;
          v49.n64_u64[0] = vmul_f32(vsub_f32(vbsl_s8(v45, v44, v41), v47), (float32x2_t)0x3F0000003F000000LL).n64_u64[0];
          v50 = *(float *)&v39 + v48;
          v51.n64_u64[0] = vadd_f32(v47, v49).n64_u64[0];
          v52 = v50 - v48;
          v53 = v48 + v50;
          v54.n64_u64[0] = vsub_f32(v51, v49).n64_u64[0];
          v55.n64_u64[0] = vadd_f32(v49, v51).n64_u64[0];
          *(int32x2_t *)&v39 = vcgt_f32(v42, v54);
          v56.n64_u64[0] = vcgt_f32(v55, v42).n64_u64[0];
          if ( v52 >= *(float *)&v30 )
            v52 = *(float *)&a21 + *((float *)&a21 + 3);
          if ( v53 > *(float *)&v30 )
            *(float *)&v30 = v53;
          v57.n64_u64[0] = vbsl_s8(*(int8x8_t *)&v39, v54, v42).n64_u64[0];
          *(float *)&v30 = *(float *)&v30 - v52;
          v33 = *(float *)&v30 * 0.5;
          *(float32x2_t *)&v39 = vmul_f32(vsub_f32(vbsl_s8(v56, v55, v42), v57), (float32x2_t)0x3F0000003F000000LL);
          v35 = v52 + (float)(*(float *)&v30 * 0.5);
          v32.n64_u64[0] = vadd_f32(v57, *(float32x2_t *)&v39).n64_u64[0];
          v96 = v39;
        }
        else
        {
          if ( v38 == 0 )
            goto LABEL_76;
          ((void (__fastcall *)(float32x2_t *__return_ptr, __int64, _QWORD))UnityEngine_Renderer__get_bounds)(
            &a20,
            v38,
            0);
          *(_QWORD *)&v30 = *(_QWORD *)((char *)&a21 + 4);
          v32.n64_u64[0] = a20.n64_u64[0];
          v35 = *(float *)&a21;
          v33 = *((float *)&a21 + 3);
          v96 = v30;
        }
        v34 = 1;
      }
      LODWORD(v31) = *(_DWORD *)(a3 + 24);
      if ( (__int64)++v36 >= (int)v31 )
      {
        if ( (v34 & 1) == 0 )
          goto LABEL_41;
        result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 3);
        if ( result == 0 )
          goto LABEL_76;
        v58 = *(_DWORD *)(result + 24);
        v30 = v96;
        v59 = result;
        if ( v58 == 0 )
          goto LABEL_74;
        *(_DWORD *)(result + 32) = LODWORD(v96);
        if ( v58 == 1 )
          goto LABEL_74;
        *(_DWORD *)(result + 36) = DWORD1(v96);
        if ( v58 <= 2 )
          goto LABEL_74;
        *(float *)(result + 40) = v33;
        ((void (__fastcall *)(__int64, _QWORD, long double))System_Array__Sort_float_)(
          result,
          M_Method_System_Array_Sort_float___,
          v96);
        if ( *(_DWORD *)(v59 + 24) <= 2u )
          goto LABEL_74;
        goto LABEL_41;
      }
    }
    goto LABEL_74;
  }
  v32.n64_u64[0] = 0;
  v34 = 0;
  v35 = 0.0;
LABEL_41:
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v60 = GrahamVR_GrahamVRGoreInsides__Stump(a2, a4, a5 & 1, 0, v26, v27, v28, v29);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v60, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( (v34 & 1) == 0 )
      goto LABEL_50;
    if ( a2 != 0 )
    {
      v61 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a2, 0);
      v93 = v62;
      v94 = LODWORD(v61);
      v64 = v63;
      v65 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(a2, 0);
      v95 = v67;
      v97 = *(float *)&v65;
      if ( v60 != 0 )
      {
        v68 = v66;
        v69 = v35 - v64;
        v70.n64_u32[0] = ((__n128 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v60, 0).n128_u32[0];
        v70.n64_u32[1] = v71;
        v72.n64_u64[0] = vsub_f32(v32, (float32x2_t)__PAIR64__(v93, v94)).n64_u64[0];
        v73 = (float)(v69 * v68) + (float)((float)(v97 * v72.n64_f32[0]) + vmuls_lane_f32(v95, v72, 1));
        v74 = vadd_f32(vsub_f32(v72, vmul_n_f32((float32x2_t)__PAIR64__(LODWORD(v95), LODWORD(v97)), v73)), v70).n64_f64[0];
        result = ((__int64 (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Transform__set_position)(
                   v60,
                   0,
                   v74,
                   *((float *)&v74 + 1),
                   (float)(v69 - (float)(v68 * v73)) + v75);
LABEL_50:
        v76 = *(_QWORD *)(a3 + 24);
        if ( (int)v76 >= 1 )
        {
          v77 = 0;
          while ( v77 < (unsigned int)v76 )
          {
            v78 = *(_QWORD *)(a3 + 8 * v77 + 32);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v78, 0);
            v79 = 0;
            if ( (result & 1) != 0 )
            {
              if ( v78 == 0 )
                goto LABEL_76;
              v79 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                      v78,
                      M_Method_UnityEngine_GameObject_GetComponent_Renderer___);
            }
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v79, 0, 0);
            if ( (result & 1) == 0 )
            {
              if ( v79 == 0 )
                goto LABEL_76;
              result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_sharedMaterials)(v79, 0);
              if ( result == 0 )
                goto LABEL_76;
              v80 = (unsigned int *)result;
              if ( *(int *)(result + 24) >= 1 )
              {
                v81 = 0;
                v82 = (__int64 *)(result + 32);
                do
                {
                  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  CapMaterial = GrahamVR_GrahamVRGoreInsides__get_CapMaterial();
                  v84 = CapMaterial;
                  if ( CapMaterial != 0 )
                  {
                    v85 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                            CapMaterial,
                            *(_QWORD *)(*(_QWORD *)v80 + 64LL));
                    if ( v85 == 0 )
                      goto LABEL_75;
                  }
                  if ( v81 >= v80[6] )
                    goto LABEL_74;
                  *v82 = v84;
                  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v82, v84);
                  ++v81;
                  ++v82;
                }
                while ( (__int64)v81 < (int)v80[6] );
              }
              result = ((__int64 (__fastcall *)(__int64, unsigned int *, _QWORD))UnityEngine_Renderer__set_sharedMaterials)(
                         v79,
                         v80,
                         0);
            }
            LODWORD(v76) = *(_DWORD *)(a3 + 24);
            if ( (__int64)++v77 >= (int)v76 )
              return result;
          }
LABEL_74:
          v85 = ((__int64 (__fastcall *)(long double))unk_2D83BE8)(v30);
LABEL_75:
          v86 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v85);
          result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v86, 0);
          goto LABEL_76;
        }
        return result;
      }
    }
LABEL_76:
    v87 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return GrahamVR_GrahamVRGoreRagdoll__CapBone(v87, v88, v89, v90, v91, v92);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private void CapBone(GameObject[] caps, Transform mark, Vector2 uv, float share)
// RVA 0x30108B4-0x3010F44
void __fastcall GrahamVR_GrahamVRGoreRagdoll__CapBone(
        float a1,
        float a2,
        float a3,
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
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        float32x2_t a27,
        __int128 a28,
        __int128 a29,
        __int128 a30,
        __int128 a31,
        __int128 a32,
        __int128 a33,
        __int128 a34,
        __int128 a35,
        __int128 a36,
        __int128 a37,
        __int128 a38,
        __int128 a39,
        __int128 a40,
        __int128 a41,
        __int128 a42,
        __int128 a43,
        __int128 a44,
        __int128 a45,
        __int128 a46,
        __int128 a47,
        __int128 a48,
        __int128 a49,
        __int128 a50,
        __int128 a51)
{
  __int64 v55; // x8
  _QWORD *v56; // x22
  unsigned __int64 v57; // x19
  __int64 v58; // x20
  __int64 v59; // x27
  __int64 v60; // x20
  _QWORD *v61; // x26
  __int64 v62; // x25
  __int64 v63; // x23
  __int64 v64; // x21
  __int64 v65; // x22
  __int64 v66; // x0
  int v67; // w8
  int v68; // w9
  __int64 v69; // x27
  int v70; // w22
  __int64 v71; // x21
  unsigned int v72; // w10
  __int64 v73; // x8
  unsigned int *v74; // x21
  __int64 v75; // t1
  __int64 v76; // x29
  __int64 v77; // x11
  unsigned int *v78; // x29
  __int64 v79; // t1
  __int64 v80; // x24
  __int64 v81; // x9
  unsigned int *v82; // x24
  __int64 v83; // t1
  __int64 v84; // x10
  __int64 v85; // x9
  __int64 v86; // x11
  float v87; // s0
  float v88; // s4
  float v89; // s1
  float v90; // s5
  float v91; // s2
  float v92; // s6
  float v93; // s3
  float v94; // s4
  float v95; // s13
  float v96; // s14
  float v97; // s15
  signed int v98; // w0
  unsigned int v99; // w8
  unsigned int v100; // w28
  __int64 v101; // x9
  __int64 v102; // x10
  _OWORD *v103; // x8
  __int128 v104; // q1
  __int128 v105; // q2
  float v106; // s0
  float v107; // s1
  float v108; // s2
  float v109; // s9
  float v110; // s10
  float v111; // s11
  float v112; // s0
  float v113; // s1
  float v114; // s2
  float v115; // s12
  float v116; // s1
  float v117; // s2
  float32x2_t v118; // d1
  float v119; // s9
  float v120; // s11
  float v121; // s0
  float v122; // s10
  float v123; // s0
  float v124; // s1
  float v125; // s9
  float v126; // s12
  __int64 v127; // x0
  __int64 v128; // x1
  float v129; // [xsp+10h] [xbp+10h]
  __int64 v130; // [xsp+20h] [xbp+20h]
  float v131; // [xsp+20h] [xbp+20h]
  __int64 v133; // [xsp+30h] [xbp+30h]
  float v134; // [xsp+30h] [xbp+30h]
  _QWORD *v135; // [xsp+38h] [xbp+38h]
  float v136; // [xsp+38h] [xbp+38h]
  __int64 v137; // [xsp+40h] [xbp+40h]
  float v138; // [xsp+40h] [xbp+40h]
  float v139; // [xsp+48h] [xbp+48h]
  __int64 v140; // [xsp+50h] [xbp+50h]
  float v141; // [xsp+50h] [xbp+50h]
  __int64 v142; // [xsp+58h] [xbp+58h]
  float v143; // [xsp+58h] [xbp+58h]
  __int64 v144; // [xsp+60h] [xbp+60h]
  float v145; // [xsp+60h] [xbp+60h]

  if ( (unk_6E34D51 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_SkinnedMeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D51 = 1;
  }
  a48 = 0u;
  a49 = 0u;
  a50 = 0u;
  a51 = 0u;
  if ( a5 == 0 )
  {
LABEL_74:
    v127 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_GrahamVRGoreRagdoll__Pin(v127, v128);
    return;
  }
  v55 = *(_QWORD *)(a5 + 24);
  if ( (int)v55 >= 1 )
  {
    v56 = &M_UnityEngine_Object_TypeInfo;
    v57 = 0;
    v144 = a5;
    while ( v57 < (unsigned int)v55 )
    {
      v58 = *(_QWORD *)(a5 + 8 * v57 + 32);
      if ( *(_DWORD *)(*v56 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v59 = 0;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v58, 0, 0) & 1) != 0 )
      {
        if ( v58 == 0 )
          goto LABEL_74;
        v59 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                v58,
                M_Method_UnityEngine_GameObject_GetComponent_SkinnedMeshRenderer___);
      }
      if ( *(_DWORD *)(*v56 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v60 = 0;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v59, 0, 0) & 1) != 0 )
      {
        if ( v59 == 0 )
          goto LABEL_74;
        v60 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(v59, 0);
      }
      v61 = v56;
      if ( *(_DWORD *)(*v56 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v60, 0, 0) & 1) == 0 )
      {
        if ( v60 == 0 )
          goto LABEL_74;
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_isReadable)(v60, 0) & 1) != 0 )
        {
          v62 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_uv)(v60, 0);
          v63 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_triangles)(v60, 0);
          v64 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_vertices)(v60, 0);
          v65 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_boneWeights)(v60, 0);
          v140 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_bindposes)(v60, 0);
          if ( v59 == 0 )
            goto LABEL_74;
          v66 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_bones)(v59, 0);
          if ( v62 == 0 )
            goto LABEL_74;
          v142 = v65;
          if ( v64 == 0 )
            goto LABEL_74;
          v67 = *(_DWORD *)(v62 + 24);
          v137 = v64;
          if ( v67 == *(_DWORD *)(v64 + 24) )
          {
            if ( v65 == 0 )
              goto LABEL_74;
            if ( *(_DWORD *)(v65 + 24) == v67 )
            {
              if ( v63 == 0 )
                goto LABEL_74;
              v68 = *(_DWORD *)(v63 + 24);
              if ( v68 >= 1 )
              {
                v69 = v66;
                v70 = 0;
                while ( v70 < (unsigned int)v68 )
                {
                  v71 = v63 + 4LL * v70;
                  v72 = *(_DWORD *)(v62 + 24);
                  v75 = *(int *)(v71 + 32);
                  v74 = (unsigned int *)(v71 + 32);
                  v73 = v75;
                  if ( (unsigned int)v75 >= v72 )
                    break;
                  if ( v70 + 1 >= (unsigned int)v68 )
                    break;
                  v76 = v63 + 4LL * (v70 + 1);
                  v79 = *(int *)(v76 + 32);
                  v78 = (unsigned int *)(v76 + 32);
                  v77 = v79;
                  if ( (unsigned int)v79 >= v72 )
                    break;
                  if ( v70 + 2 >= (unsigned int)v68 )
                    break;
                  v80 = v63 + 4LL * (v70 + 2);
                  v83 = *(int *)(v80 + 32);
                  v82 = (unsigned int *)(v80 + 32);
                  v81 = v83;
                  if ( (unsigned int)v83 >= v72 )
                    break;
                  v84 = v62 + 8 * v77;
                  v85 = v62 + 8 * v81;
                  v86 = v62 + 8 * v73;
                  v88 = *(float *)(v85 + 32);
                  v87 = *(float *)(v85 + 36);
                  v89 = *(float *)(v86 + 36);
                  v90 = *(float *)(v84 + 36) - v87;
                  v91 = *(float *)(v86 + 32) - v88;
                  v92 = v88 - *(float *)(v84 + 32);
                  v93 = (float)(v91 * v90) + (float)(v92 * (float)(v89 - v87));
                  if ( fabsf(v93) >= 0.000000001 )
                  {
                    v94 = a1 - v88;
                    v95 = (float)((float)(v94 * v90) + (float)(v92 * (float)(a2 - v87))) / v93;
                    if ( v95 >= 0.0 )
                    {
                      v96 = (float)((float)(v94 * (float)(v87 - v89)) + (float)(v91 * (float)(a2 - v87))) / v93;
                      if ( v96 >= 0.0 )
                      {
                        v97 = (float)(1.0 - v95) - v96;
                        if ( v97 >= 0.0 )
                        {
                          if ( (unsigned int)v73 >= *(_DWORD *)(v142 + 24) )
                            goto LABEL_73;
                          v98 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_boneIndex0)(
                                  v142 + 32 + 32 * v73,
                                  0);
                          if ( v69 == 0 )
                            goto LABEL_74;
                          v99 = *(_DWORD *)(v69 + 24);
                          v100 = v98;
                          if ( v98 < (int)v99 )
                          {
                            if ( v140 == 0 )
                              goto LABEL_74;
                            if ( v98 < *(_DWORD *)(v140 + 24) )
                            {
                              if ( v98 >= v99 )
                                goto LABEL_73;
                              v101 = v69 + 8LL * v98;
                              v133 = v98;
                              v102 = *(_QWORD *)(v101 + 32);
                              v135 = (_QWORD *)(v101 + 32);
                              if ( *(_DWORD *)(*v61 + 228LL) == 0 )
                              {
                                v130 = *(_QWORD *)(v101 + 32);
                                ((void (*)(void))unk_2D83AB4)();
                                v102 = v130;
                              }
                              if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(
                                      v102,
                                      0,
                                      0)
                                  & 1) == 0 )
                              {
                                if ( v100 >= *(_DWORD *)(v69 + 24) )
                                  goto LABEL_73;
                                if ( *v135 == 0 )
                                  goto LABEL_74;
                                ((void (__fastcall *)(__int128 *__return_ptr, _QWORD, _QWORD))UnityEngine_Transform__get_localToWorldMatrix)(
                                  &a44,
                                  *v135,
                                  0);
                                if ( v100 >= *(_DWORD *)(v140 + 24) )
                                  goto LABEL_73;
                                v103 = (_OWORD *)(v140 + (v133 << 6));
                                v104 = v103[3];
                                a40 = v103[2];
                                a41 = v104;
                                v105 = v103[5];
                                a42 = v103[4];
                                a43 = v105;
                                a32 = a44;
                                a33 = a45;
                                a34 = a46;
                                a35 = a47;
                                a30 = a42;
                                a31 = v105;
                                a28 = a40;
                                a29 = v104;
                                ((void (__fastcall *)(__int128 *__return_ptr, __int128 *, __int128 *, _QWORD))UnityEngine_Matrix4x4__op_Multiply)(
                                  &a36,
                                  &a32,
                                  &a28,
                                  0);
                                a50 = a38;
                                a51 = a39;
                                a48 = a36;
                                a49 = a37;
                                if ( (unsigned int)v70 >= *(_DWORD *)(v63 + 24) )
                                  goto LABEL_73;
                                if ( *v74 >= *(_DWORD *)(v137 + 24) )
                                  goto LABEL_73;
                                ((void (__fastcall *)(__int128 *, _QWORD, float, float, float))UnityEngine_Matrix4x4__MultiplyPoint3x4)(
                                  &a48,
                                  0,
                                  *(float *)(v137 + 12LL * (int)*v74 + 32),
                                  *(float *)(v137 + 12LL * (int)*v74 + 36),
                                  *(float *)(v137 + 12LL * (int)*v74 + 40));
                                if ( (unsigned int)(v70 + 1) >= *(_DWORD *)(v63 + 24) )
                                  goto LABEL_73;
                                if ( *v78 >= *(_DWORD *)(v137 + 24) )
                                  goto LABEL_73;
                                v109 = v106;
                                v110 = v107;
                                v111 = v108;
                                ((void (__fastcall *)(__int128 *, _QWORD, float, float, float))UnityEngine_Matrix4x4__MultiplyPoint3x4)(
                                  &a48,
                                  0,
                                  *(float *)(v137 + 12LL * (int)*v78 + 32),
                                  *(float *)(v137 + 12LL * (int)*v78 + 36),
                                  *(float *)(v137 + 12LL * (int)*v78 + 40));
                                if ( (unsigned int)(v70 + 2) >= *(_DWORD *)(v63 + 24) )
                                  goto LABEL_73;
                                v134 = v114;
                                v136 = v113;
                                v139 = v112;
                                v141 = v111;
                                v143 = v110;
                                v145 = v109;
                                if ( *v82 >= *(_DWORD *)(v137 + 24) )
                                  goto LABEL_73;
                                v115 = ((float (__fastcall *)(__int128 *, _QWORD, float, float, float))UnityEngine_Matrix4x4__MultiplyPoint3x4)(
                                         &a48,
                                         0,
                                         *(float *)(v137 + 12LL * (int)*v82 + 32),
                                         *(float *)(v137 + 12LL * (int)*v82 + 36),
                                         *(float *)(v137 + 12LL * (int)*v82 + 40));
                                v138 = v116;
                                v131 = v117;
                                ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Mesh__get_bounds)(
                                  &a25,
                                  v60,
                                  0);
                                v118.n64_u64[0] = vadd_f32(a27, a27).n64_u64[0];
                                v119 = *((float *)&a26 + 1) + *((float *)&a26 + 1);
                                v120 = v118.n64_f32[1];
                                v129 = v118.n64_f32[0];
                                if ( v118.n64_f32[0] >= v118.n64_f32[1] )
                                  v121 = v118.n64_f32[1];
                                else
                                  v121 = v118.n64_f32[0];
                                if ( v119 >= v121 )
                                  v122 = v121;
                                else
                                  v122 = *((float *)&a26 + 1) + *((float *)&a26 + 1);
                                v123 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_Matrix4x4__get_lossyScale)(
                                         &a48,
                                         0);
                                v124 = (float)((float)(v119 + v129) + v120) - v122;
                                v125 = (float)((float)(v95 * v145) + (float)(v96 * v139)) + (float)(v97 * v115);
                                v126 = v123 * (float)((float)(v124 * 0.5) / 0.92);
                                if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
                                  ((void (*)(void))unk_2D83AB4)();
                                GrahamVR_GrahamVRGoreFX__BoneStub(
                                  a6,
                                  v125,
                                  (float)((float)(v95 * v143) + (float)(v96 * v136)) + (float)(v97 * v138),
                                  (float)((float)(v95 * v141) + (float)(v96 * v134)) + (float)(v97 * v131),
                                  v126 * a3);
                                return;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  v68 = *(_DWORD *)(v63 + 24);
                  v70 += 3;
                  if ( v70 >= v68 )
                    goto LABEL_53;
                }
                break;
              }
            }
          }
        }
      }
LABEL_53:
      a5 = v144;
      ++v57;
      v56 = v61;
      LODWORD(v55) = *(_DWORD *)(v144 + 24);
      if ( (__int64)v57 >= (int)v55 )
        return;
    }
LABEL_73:
    ((void (*)(void))unk_2D83BE8)();
    goto LABEL_74;
  }
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: public void Pin()
// RVA 0x3010F44-0x3011164
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__Pin(__int64 result)
{
  _QWORD *v1; // x19
  __int64 v2; // x8
  __int64 v3; // x0
  __int64 v4; // x21
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x21
  __int64 v8; // x8
  unsigned __int64 v9; // x23
  __int64 v10; // x22
  __int64 v11; // x21
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x9
  __int64 v16; // x10
  __int64 v17; // x1
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x1

  v1 = (_QWORD *)result;
  if ( (unk_6E34D52 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_FixedJoint___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_FixedJoint__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_FixedJoint__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rigidbody___TypeInfo);
    unk_6E34D52 = 1;
  }
  v2 = v1[56];
  if ( v2 == 0 )
    goto LABEL_27;
  if ( *(int *)(v2 + 24) > 0 )
    return result;
  v3 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Rigidbody___TypeInfo, 2);
  if ( v3 == 0 )
  {
LABEL_27:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_28;
  }
  v4 = v1[10];
  v5 = v3;
  if ( v4 != 0 )
  {
    v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(v1[10], *(_QWORD *)(*(_QWORD *)v3 + 64LL));
    if ( v6 == 0 )
      goto LABEL_29;
  }
  if ( *(_DWORD *)(v5 + 24) == 0 )
    goto LABEL_28;
  *(_QWORD *)(v5 + 32) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 32, v4);
  v7 = v1[12];
  if ( v7 != 0 )
  {
    v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(v1[12], *(_QWORD *)(*(_QWORD *)v5 + 64LL));
    if ( v6 == 0 )
      goto LABEL_29;
  }
  if ( (*(_DWORD *)(v5 + 24) & 0xFFFFFFFE) == 0 )
  {
LABEL_28:
    v6 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_29:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v6);
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v19, 0);
    return GrahamVR_GrahamVRGoreRagdoll__Unpin(v20, v21);
  }
  *(_QWORD *)(v5 + 40) = v7;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 40, v7);
  v8 = *(_QWORD *)(v5 + 24);
  if ( (int)v8 >= 1 )
  {
    v9 = 0;
    while ( v9 < (unsigned int)v8 )
    {
      v10 = *(_QWORD *)(v5 + 32 + 8 * v9);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v10, 0, 0);
      if ( (result & 1) != 0 )
      {
        if ( v10 == 0 )
          goto LABEL_27;
        v11 = v1[56];
        v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v10, 0);
        if ( v12 == 0 )
          goto LABEL_27;
        v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                v12,
                M_Method_UnityEngine_GameObject_AddComponent_FixedJoint___);
        if ( v11 == 0 )
          goto LABEL_27;
        v14 = *(_QWORD *)(v11 + 16);
        v15 = M_Method_System_Collections_Generic_List_FixedJoint__Add__;
        ++*(_DWORD *)(v11 + 28);
        if ( v14 == 0 )
          goto LABEL_27;
        v16 = *(int *)(v11 + 24);
        v17 = v13;
        if ( (unsigned int)v16 >= *(_DWORD *)(v14 + 24) )
        {
          result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                     v11,
                     v13,
                     *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 32) + 192LL) + 112LL));
        }
        else
        {
          v18 = v14 + 8 * v16;
          *(_DWORD *)(v11 + 24) = v16 + 1;
          *(_QWORD *)(v18 + 32) = v17;
          result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v18 + 32);
        }
      }
      LODWORD(v8) = *(_DWORD *)(v5 + 24);
      if ( (__int64)++v9 >= (int)v8 )
        return result;
    }
    goto LABEL_28;
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: public void Unpin()
// RVA 0x3011164-0x301131C
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__Unpin(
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
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  _QWORD *v14; // x21
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 result; // x0
  __int64 v19; // x8
  int v20; // w2
  int v21; // w9
  __int64 v22; // x0
  __int64 v23; // x20
  int v24; // w1
  __int64 v25; // x20
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x1
  __int64 v29; // x2

  if ( (unk_6E34D53 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_FixedJoint__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_FixedJoint__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_FixedJoint__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_FixedJoint__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_FixedJoint__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D53 = 1;
  }
  v16 = *(_QWORD *)(a1 + 448);
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( v16 == 0 )
    goto LABEL_17;
  v14 = &M_Method_System_Collections_Generic_List_Enumerator_FixedJoint__Dispose__;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &a12,
    v16,
    M_Method_System_Collections_Generic_List_FixedJoint__GetEnumerator__);
  a10 = 0;
  a11 = &a12;
  while ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
             &a12,
             M_Method_System_Collections_Generic_List_Enumerator_FixedJoint__MoveNext__)
         & 1) != 0 )
  {
    v17 = a14;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v17, 0);
    }
  }
  result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             &a12,
             M_Method_System_Collections_Generic_List_Enumerator_FixedJoint__Dispose__);
  while ( 1 )
  {
    v19 = *(_QWORD *)(a1 + 448);
    if ( v19 != 0 )
      break;
LABEL_17:
    v22 = ((__int64 (*)(void))unk_2D83BE0)();
    v23 = v22;
    if ( v24 != 1 )
      goto LABEL_20;
    v25 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v22);
    a10 = v25;
    ((void (*)(void))__cxa_end_catch)();
    result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
               a11,
               *v14);
    if ( v25 != 0 )
    {
      v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v25);
LABEL_20:
      ((void (__fastcall *)(__int64 *))unk_296C668)(&a10);
      v26 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v23);
      v27 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v26);
      return GrahamVR_GrahamVRGoreRagdoll__AutoPull(v27, v28, v29);
    }
  }
  v20 = *(_DWORD *)(v19 + 24);
  v21 = *(_DWORD *)(v19 + 28) + 1;
  *(_DWORD *)(v19 + 24) = 0;
  *(_DWORD *)(v19 + 28) = v21;
  if ( v20 >= 1 )
    return ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v19 + 16), 0);
  return result;
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: public void AutoPull(GrahamVRGoreRagdoll.Limb l)
// RVA 0x301131C-0x3011340
void GrahamVR_GrahamVRGoreRagdoll__AutoPull()
{
  GrahamVR_GrahamVRGoreRagdoll__Pull(1.0);
  JUMPOUT(0x62F3C2C);
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private IEnumerator Pull(GrahamVRGoreRagdoll.Limb l, float wait)
// RVA 0x3011340-0x30113E0
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__Pull(__int64 a1, __int64 a2, float a3)
{
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v9; // x0
  __int64 v10; // x1
  __int64 v11; // x2
  __int64 v12; // x3

  if ( (unk_6E34D55 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll__Pull_d__99_TypeInfo);
    unk_6E34D55 = 1;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGoreRagdoll__Pull_d__99_TypeInfo);
  v7 = GrahamVR_GrahamVRGoreRagdoll__Pull_d__99___ctor(v6, 0, 0);
  if ( v6 != 0 )
  {
    *(_QWORD *)(v6 + 48) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 48, a1);
    *(_QWORD *)(v6 + 40) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 40, a2);
    *(float *)(v6 + 32) = a3;
    return v6;
  }
  else
  {
    v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
    return GrahamVR_GrahamVRGoreRagdoll__AutoPull_0(v9, v10, v11, v12);
  }
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: public void AutoPull(GrahamVRGoreRagdoll.Limb main, int part)
// RVA 0x30113E0-0x3011438
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__AutoPull_0(__int64 result, __int64 a2, unsigned int a3)
{
  __int64 v3; // x8
  unsigned int v4; // w9
  __int64 v5; // x0
  __int64 v6; // x1

  if ( a2 == 0 || (v3 = *(_QWORD *)(a2 + 136)) == 0 )
  {
    ((void (*)(void))unk_2D83BE0)();
LABEL_8:
    v5 = ((__int64 (*)(void))unk_2D83BE8)();
    return GrahamVR_GrahamVRGoreRagdoll__AutoSplit(v5, v6);
  }
  v4 = *(_DWORD *)(v3 + 24);
  if ( (int)v4 > (int)a3 )
  {
    if ( v4 > a3 )
    {
      GrahamVR_GrahamVRGoreRagdoll__Pull(result, *(_QWORD *)(v3 + 8LL * (int)a3 + 32), 1.0);
      JUMPOUT(0x62F3C2C);
    }
    goto LABEL_8;
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: public void AutoSplit()
// RVA 0x3011438-0x301145C
void GrahamVR_GrahamVRGoreRagdoll__AutoSplit()
{
  GrahamVR_GrahamVRGoreRagdoll__PullApart(1.0);
  JUMPOUT(0x62F3C2C);
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private IEnumerator PullApart(float wait)
// RVA 0x301145C-0x30114E0
__n128 __fastcall GrahamVR_GrahamVRGoreRagdoll__PullApart(__int64 a1, float a2)
{
  __int64 v4; // x20
  __int64 v5; // x0
  __n128 result; // q0
  __int64 v7; // x0
  __int64 v8; // x1

  if ( (unk_6E34D56 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll__PullApart_d__100_TypeInfo);
    unk_6E34D56 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGoreRagdoll__PullApart_d__100_TypeInfo);
  v5 = GrahamVR_GrahamVRGoreRagdoll__PullApart_d__100___ctor(v4, 0, 0);
  if ( v4 != 0 )
  {
    *(_QWORD *)(v4 + 40) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 40, a1);
    *(float *)(v4 + 32) = a2;
  }
  else
  {
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
    return GrahamVR_GrahamVRGoreRagdoll__AutoPullAll(v7, v8);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: public void AutoPullAll()
// RVA 0x30114E0-0x3011500
void GrahamVR_GrahamVRGoreRagdoll__AutoPullAll()
{
  GrahamVR_GrahamVRGoreRagdoll__PullAll();
  JUMPOUT(0x62F3C2C);
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private IEnumerator PullAll()
// RVA 0x3011500-0x3011574
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__PullAll(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v5; // x0

  if ( (unk_6E34D54 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll__PullAll_d__98_TypeInfo);
    unk_6E34D54 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGoreRagdoll__PullAll_d__98_TypeInfo);
  v3 = GrahamVR_GrahamVRGoreRagdoll__PullAll_d__98___ctor(v2, 0, 0);
  if ( v2 != 0 )
  {
    *(_QWORD *)(v2 + 32) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
    return v2;
  }
  else
  {
    v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
    return GrahamVR_GrahamVRGoreRagdoll__FindHands(v5);
  }
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private void FindHands()
// RVA 0x3011574-0x3011864
void __fastcall GrahamVR_GrahamVRGoreRagdoll__FindHands(__int64 a1)
{
  float v2; // s0
  __int64 v3; // x8
  int v4; // w2
  int v5; // w9
  __int64 v6; // x0
  int v7; // w8
  __int64 v8; // x20
  unsigned int v9; // w26
  __int64 v10; // x8
  __int64 v11; // x21
  __int64 v12; // x22
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x10
  __int64 v16; // x8
  __int64 v17; // x20
  int v18; // w8
  __int64 v19; // x20
  unsigned int v20; // w25
  __int64 v21; // x8
  __int64 v22; // x21
  __int64 v23; // x22
  __int64 v24; // x0

  if ( (unk_6E34D58 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRGrabPhysics____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRPhysicsRig___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D58 = 1;
  }
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) < *(float *)(a1 + 368) )
    return;
  v2 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
  v3 = *(_QWORD *)(a1 + 352);
  *(float *)(a1 + 368) = v2 + 1.0;
  if ( v3 == 0 )
    goto LABEL_39;
  v4 = *(_DWORD *)(v3 + 24);
  v5 = *(_DWORD *)(v3 + 28) + 1;
  *(_DWORD *)(v3 + 24) = 0;
  *(_DWORD *)(v3 + 28) = v5;
  if ( v4 >= 1 )
    ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v3 + 16), 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object__0)(
         0,
         0,
         M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRGrabPhysics____0);
  if ( v6 == 0 )
    goto LABEL_39;
  v7 = *(_DWORD *)(v6 + 24);
  v8 = v6;
  if ( v7 >= 1 )
  {
    v9 = 0;
    while ( v9 < v7 )
    {
      v10 = v8 + 8LL * (int)v9;
      v11 = *(_QWORD *)(v10 + 32);
      if ( v11 == 0 )
        goto LABEL_39;
      v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
              *(_QWORD *)(v10 + 32),
              M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v12, 0, 0);
      if ( (v6 & 1) != 0 )
      {
        v13 = *(_QWORD *)(a1 + 352);
        if ( v13 == 0 )
          goto LABEL_39;
        v14 = *(_QWORD *)(v13 + 16);
        ++*(_DWORD *)(v13 + 28);
        if ( v14 == 0 )
          goto LABEL_39;
        v15 = *(int *)(v13 + 24);
        if ( (unsigned int)v15 >= *(_DWORD *)(v14 + 24) )
        {
          v6 = ((__int64 (*)(void))System_Collections_Generic_List_object___AddWithResize)();
        }
        else
        {
          v16 = v14 + 8 * v15;
          *(_DWORD *)(v13 + 24) = v15 + 1;
          *(_QWORD *)(v16 + 32) = v11;
          v6 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 32, v11);
        }
      }
      v7 = *(_DWORD *)(v8 + 24);
      if ( (int)++v9 >= v7 )
        goto LABEL_23;
    }
    goto LABEL_40;
  }
LABEL_23:
  v17 = *(_QWORD *)(a1 + 360);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v17, 0, 0) & 1) == 0 )
    return;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object__0)(
         0,
         0,
         M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRPhysicsRig___);
  if ( v6 == 0 )
  {
LABEL_39:
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_40:
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v6);
    GrahamVR_GrahamVRGoreRagdoll__Holds(v24);
    return;
  }
  v18 = *(_DWORD *)(v6 + 24);
  v19 = v6;
  if ( v18 >= 1 )
  {
    v20 = 0;
    while ( v20 < v18 )
    {
      v21 = v19 + 8LL * (int)v20;
      v22 = *(_QWORD *)(v21 + 32);
      if ( v22 == 0 )
        goto LABEL_39;
      v23 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
              *(_QWORD *)(v21 + 32),
              M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v23, 0, 0);
      if ( (v6 & 1) != 0 )
      {
        *(_QWORD *)(a1 + 360) = v22;
        JUMPOUT(0x2D838E4);
      }
      v18 = *(_DWORD *)(v19 + 24);
      if ( (int)++v20 >= v18 )
        return;
    }
    goto LABEL_40;
  }
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private static bool Holds(GrahamVRGrabPhysics h, Rigidbody[] bodies)
// RVA 0x3011864-0x301197C
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__Holds(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v8; // x0

  if ( (unk_6E34D59 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D59 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0) & 1) != 0 )
    return 0;
  if ( a1 == 0 )
    goto LABEL_17;
  if ( *(_BYTE *)(a1 + 120) == 0 )
    return 0;
  v4 = *(_QWORD *)(a1 + 112);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0) & 1) != 0 )
    return 0;
  v5 = *(_QWORD *)(a1 + 112);
  if ( v5 != 0 )
  {
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(v5, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0) & 1) != 0 )
      return (int)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Array__IndexOf_object_)(
                    a2,
                    v6,
                    M_Method_System_Array_IndexOf_Rigidbody___) >= 0;
    return 0;
  }
LABEL_17:
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGoreRagdoll__FindHeld(v8);
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private void FindHeld()
// RVA 0x301197C-0x3011DDC
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__FindHeld(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int128 *a11,
        __int64 a12,
        __int128 a13,
        __int64 a14,
        __int128 a15,
        __int64 a16)
{
  _QWORD *v16; // x22
  _QWORD *v17; // x23
  _QWORD *v18; // x25
  _QWORD *v19; // x26
  _QWORD *v20; // x27
  __int64 v22; // x8
  int v23; // w2
  int v24; // w9
  __int64 v25; // x0
  __int64 v26; // x20
  __int64 v27; // x0
  __int64 v28; // x21
  __int64 v29; // x0
  __int64 v30; // x21
  __int64 v31; // x0
  __int64 v32; // x20
  __int64 v33; // x0
  __int64 v34; // x1
  __int64 v35; // x8
  __int64 v36; // x9
  __int64 v37; // x10
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x20
  __int64 v41; // x0
  __int64 v42; // x8
  __int64 v43; // x10
  __int64 v44; // x8
  __int64 v46; // x0
  int v47; // w1
  __int64 v48; // x20
  __int64 v49; // x19
  __int64 v50; // x0
  __int64 v51; // x0

  if ( (unk_6E34D5A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__Dispose__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Rigidbody__Dispose__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Rigidbody__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Rigidbody__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D5A = 1;
  }
  v22 = a1[58];
  a15 = 0u;
  a16 = 0;
  a13 = 0u;
  a14 = 0;
  if ( v22 == 0 )
    goto LABEL_44;
  v23 = *(_DWORD *)(v22 + 24);
  v24 = *(_DWORD *)(v22 + 28) + 1;
  *(_DWORD *)(v22 + 24) = 0;
  *(_DWORD *)(v22 + 28) = v24;
  if ( v23 >= 1 )
    ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v22 + 16), 0);
  v25 = a1[44];
  if ( v25 == 0 )
    goto LABEL_44;
  v17 = &M_UnityEngine_Object_TypeInfo;
  v19 = &M_Method_System_Collections_Generic_List_Rigidbody__GetEnumerator__;
  v18 = &M_Method_System_Collections_Generic_List_Enumerator_Rigidbody__MoveNext__;
  v16 = &M_Method_System_Collections_Generic_List_Enumerator_Rigidbody__Dispose__;
  v20 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__Dispose__;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &a10,
    v25,
    M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__GetEnumerator__);
  a16 = a12;
  a15 = *(_OWORD *)&a10;
  a10 = 0;
  a11 = &a15;
  while ( 1 )
  {
    do
    {
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a15,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__MoveNext__)
          & 1) == 0 )
      {
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a15,
          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__Dispose__);
        goto LABEL_28;
      }
      v26 = a16;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v27 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v26, 0, 0);
    }
    while ( (v27 & 1) == 0 );
    if ( v26 == 0 )
      break;
    if ( *(_BYTE *)(v26 + 120) != 0 )
    {
      v28 = *(_QWORD *)(v26 + 112);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v28, 0, 0) & 1) != 0 )
      {
        v29 = *(_QWORD *)(v26 + 112);
        if ( v29 == 0 )
          goto LABEL_43;
        v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(v29, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v30, 0, 0) & 1) != 0 )
        {
          v31 = *(_QWORD *)(v26 + 112);
          if ( v31 == 0 )
            goto LABEL_45;
          v32 = a1[58];
          v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(v31, 0);
          v34 = v33;
          if ( v32 == 0 )
            goto LABEL_42;
          v35 = *(_QWORD *)(v32 + 16);
          v36 = M_Method_System_Collections_Generic_List_Rigidbody__Add__;
          ++*(_DWORD *)(v32 + 28);
          if ( v35 == 0 )
            goto LABEL_42;
          v37 = *(int *)(v32 + 24);
          if ( (unsigned int)v37 >= *(_DWORD *)(v35 + 24) )
          {
            ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
              v32,
              v33,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v36 + 32) + 192LL) + 112LL));
          }
          else
          {
            v38 = v35 + 8 * v37;
            *(_DWORD *)(v32 + 24) = v37 + 1;
            *(_QWORD *)(v38 + 32) = v34;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v38 + 32);
          }
        }
      }
    }
  }
LABEL_41:
  v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v27);
LABEL_42:
  v29 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v33, v34);
LABEL_43:
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v29);
LABEL_44:
  while ( 1 )
  {
    v31 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_45:
    v46 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v31);
    if ( v47 != 1 )
      break;
    v48 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v46);
    a10 = v48;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(a11, *v20);
    if ( v48 != 0 )
    {
      v46 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v48);
      break;
    }
LABEL_28:
    v39 = a1[57];
    if ( v39 != 0 )
    {
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a10,
        v39,
        *v19);
      a14 = a12;
      a13 = *(_OWORD *)&a10;
      a10 = 0;
      a11 = &a13;
      while ( 1 )
      {
        do
        {
          if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                  &a13,
                  *v18)
              & 1) == 0 )
            return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                     &a13,
                     *v16);
          v40 = a14;
          if ( *(_DWORD *)(*v17 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
        }
        while ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v40, 0, 0) & 1) == 0 );
        v41 = a1[58];
        if ( v41 == 0 )
          break;
        v42 = *(_QWORD *)(v41 + 16);
        ++*(_DWORD *)(v41 + 28);
        if ( v42 == 0 )
          break;
        v43 = *(int *)(v41 + 24);
        if ( (unsigned int)v43 >= *(_DWORD *)(v42 + 24) )
        {
          ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
        }
        else
        {
          v44 = v42 + 8 * v43;
          *(_DWORD *)(v41 + 24) = v43 + 1;
          *(_QWORD *)(v44 + 32) = v40;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v44 + 32, v40);
        }
      }
      v27 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_41;
    }
  }
  v49 = v46;
  ((void (__fastcall *)(__int64 *))unk_296AD78)(&a10);
  v50 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v49);
  v51 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v50);
  return GrahamVR_GrahamVRGoreRagdoll__Held(v51);
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private bool Held(Rigidbody[] bodies)
// RVA 0x3011DDC-0x3011F68
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__Held(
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
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  _QWORD *v14; // x22
  __int64 v17; // x0
  char v18; // w0
  __int64 v19; // x8
  __int64 v21; // x0
  __int64 v22; // x21
  int v23; // w1
  __int64 v24; // x21
  __int64 v25; // x0
  __int64 v26; // x0

  if ( (unk_6E34D5B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Rigidbody__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Rigidbody__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Rigidbody__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody__GetEnumerator__);
    unk_6E34D5B = 1;
  }
  v17 = *(_QWORD *)(a1 + 464);
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( v17 != 0 )
  {
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      v17,
      M_Method_System_Collections_Generic_List_Rigidbody__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
               &a12,
               M_Method_System_Collections_Generic_List_Enumerator_Rigidbody__MoveNext__)
           & 1) != 0 )
    {
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Array__IndexOf_object_)(
              a2,
              a14,
              M_Method_System_Array_IndexOf_Rigidbody___)
          & 0x80000000) == 0 )
      {
        ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a12,
          M_Method_System_Collections_Generic_List_Enumerator_Rigidbody__Dispose__);
        v18 = 1;
        return v18 & 1;
      }
    }
    ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      &a12,
      M_Method_System_Collections_Generic_List_Enumerator_Rigidbody__Dispose__);
    goto LABEL_9;
  }
  v21 = ((__int64 (*)(void))unk_2D83BE0)();
  v22 = v21;
  if ( v23 != 1 )
  {
LABEL_16:
    ((void (__fastcall *)(__int64 *))unk_296C698)(&a10);
    v25 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v22);
    v26 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v25);
    return GrahamVR_GrahamVRGoreRagdoll__Gripped(v26);
  }
  v24 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v21);
  a10 = v24;
  ((void (*)(void))__cxa_end_catch)();
  ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(a11, *v14);
  if ( v24 != 0 )
  {
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v24);
    goto LABEL_16;
  }
LABEL_9:
  v19 = *(_QWORD *)(a1 + 280);
  if ( v19 != 0 )
    v18 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v19 + 24))(
            *(_QWORD *)(v19 + 64),
            a2,
            *(_QWORD *)(v19 + 40));
  else
    v18 = 0;
  return v18 & 1;
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private bool Gripped(GrahamVRGoreRagdoll.Limb l)
// RVA 0x3011F68-0x30121E4
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__Gripped(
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
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  int v14; // w22
  int v15; // w23
  int v16; // w24
  int v17; // w25
  char v20; // w0
  __int64 v22; // x21
  __int64 v23; // x9
  __int64 v24; // x8
  __int64 v25; // x10
  __int64 *v26; // x9
  __int64 v27; // x10
  int v28; // w10
  __int64 v29; // x0
  int v30; // w0
  _BOOL4 v32; // w8
  __int64 v33; // x8
  __int64 v34; // x0
  __int64 v35; // x21
  int v36; // w1
  __int64 v37; // x21
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x1
  float v41; // s0
  float v42; // s1

  if ( (unk_6E34D5C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Rigidbody__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Rigidbody__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Rigidbody__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody__GetEnumerator__);
    unk_6E34D5C = 1;
  }
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( a2 != 0 )
  {
    if ( *(_BYTE *)(a2 + 160) != 0 )
    {
LABEL_5:
      v20 = 1;
      return v20 & 1;
    }
    v22 = *(_QWORD *)(a2 + 128) != 0 ? *(_QWORD *)(a2 + 128) : a2;
    v23 = *(_QWORD *)(v22 + 136);
    if ( v23 != 0 )
    {
      v24 = *(_QWORD *)(v23 + 24);
      if ( v24 == 0 )
        return GrahamVR_GrahamVRGoreRagdoll__Held(
                 a1,
                 *(_QWORD *)(a2 + 32),
                 a3,
                 a4,
                 a5,
                 a6,
                 a7,
                 a8,
                 a9,
                 a10,
                 a11,
                 a12,
                 a13,
                 a14);
      v25 = *(_QWORD *)(v22 + 144);
      if ( v25 != 0 )
      {
        v14 = *(_DWORD *)(v25 + 24);
        if ( (int)v24 < 1 )
        {
LABEL_20:
          v29 = *(_QWORD *)(a1 + 464);
          if ( v29 != 0 )
          {
            ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
              &a12,
              v29,
              M_Method_System_Collections_Generic_List_Rigidbody__GetEnumerator__);
            v15 = 0;
            a10 = 0;
            a11 = &a12;
            v17 = 0x7FFFFFFF;
            v16 = -1;
            while ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                       &a12,
                       M_Method_System_Collections_Generic_List_Enumerator_Rigidbody__MoveNext__)
                   & 1) != 0 )
            {
              v30 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_Array__IndexOf_object_)(
                      *(_QWORD *)(v22 + 144),
                      a14,
                      M_Method_System_Array_IndexOf_Rigidbody___);
              if ( (v30 & 0x80000000) == 0 )
              {
                if ( v17 >= v30 )
                  v17 = v30;
                if ( v16 <= v30 )
                  v16 = v30;
                if ( v30 < v14 )
                  ++v15;
              }
            }
            ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_Rigidbody__Dispose__);
            goto LABEL_32;
          }
        }
        else
        {
          v26 = (__int64 *)(v23 + 32);
          while ( 1 )
          {
            v27 = *v26;
            if ( *v26 == 0 )
              break;
            if ( *(_BYTE *)(v27 + 80) != 0 )
            {
              v28 = *(_DWORD *)(v27 + 152);
              if ( v14 >= v28 )
                v14 = v28;
            }
            LODWORD(v24) = v24 - 1;
            ++v26;
            if ( (_DWORD)v24 == 0 )
              goto LABEL_20;
          }
        }
      }
    }
  }
  v34 = ((__int64 (*)(void))unk_2D83BE0)();
  v35 = v34;
  if ( v36 == 1 )
  {
    v37 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v34);
    a10 = v37;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      a11,
      M_Method_System_Collections_Generic_List_Enumerator_Rigidbody__Dispose__);
    if ( v37 != 0 )
    {
      v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v37);
      goto LABEL_50;
    }
LABEL_32:
    if ( *(_QWORD *)(a2 + 128) != 0 )
    {
      if ( v16 > v17 )
      {
        v20 = *(_DWORD *)(a2 + 152) == v16;
        return v20 & 1;
      }
    }
    else
    {
      v32 = v16 > v17 && v16 < v14;
      if ( v15 >= 1 && !v32 )
        goto LABEL_5;
      v33 = *(_QWORD *)(a1 + 280);
      if ( v33 != 0 )
      {
        v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v33 + 24))(
                *(_QWORD *)(v33 + 64),
                *(_QWORD *)(a2 + 32),
                *(_QWORD *)(v33 + 40));
        return v20 & 1;
      }
    }
    v20 = 0;
    return v20 & 1;
  }
LABEL_50:
  ((void (__fastcall *)(__int64 *))unk_296C698)(&a10);
  v38 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v35);
  v39 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v38);
  return GrahamVR_GrahamVRGoreRagdoll__Rumble(v39, v40, v41, v42);
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private void Rumble(Rigidbody[] bodies, float amplitude, float seconds)
// RVA 0x30121E4-0x30123D8
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_GrahamVRGoreRagdoll__Rumble(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        ...)
{
  int v20; // w8
  __int64 result; // x0
  __int64 v22; // x0
  __int64 v23; // x20
  __int64 v24; // x0
  void *v25; // x1
  __int64 v26; // x0
  __int64 v27; // x19
  int v28; // w1
  __int64 v29; // x19
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // [xsp+8h] [xbp+8h] BYREF
  void **p_vr_top; // [xsp+10h] [xbp+10h]
  gcc_va_list va; // [xsp+18h] [xbp+18h] OVERLAPPED BYREF
  __int64 v35; // [xsp+38h] [xbp+38h]

  if ( (unk_6E34D5D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__GetEnumerator__);
    unk_6E34D5D = 1;
  }
  v35 = 0;
  v20 = *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL);
  va_start(va, a16);
  if ( v20 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = GrahamVR_Networking_GrahamVRSettingsData__get_Haptics(0);
  if ( (result & 1) != 0 )
  {
    v22 = *(_QWORD *)(a1 + 352);
    if ( v22 != 0 )
    {
      ((void (__fastcall *)(void **__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &va[0].__vr_top,
        v22,
        M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__GetEnumerator__);
      v32 = 0;
      p_vr_top = &va[0].__vr_top;
      while ( 1 )
      {
        do
        {
          if ( (((__int64 (__fastcall *)(void **, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                  &va[0].__vr_top,
                  M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__MoveNext__)
              & 1) == 0 )
            return ((__int64 (__fastcall *)(void **, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                     &va[0].__vr_top,
                     M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__Dispose__);
          v23 = v35;
          if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
        }
        while ( (GrahamVR_GrahamVRGoreRagdoll__Holds(v23, a2) & 1) == 0 );
        if ( v23 == 0 )
          break;
        if ( *(_DWORD *)(v23 + 60) != 0 )
          v24 = 5;
        else
          v24 = 4;
        va[0].__stack = (void *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(
                                  v24,
                                  0);
        va[0].__gr_top = v25;
        ((void (__fastcall *)(__va_list_tag *, _QWORD, _QWORD, float, float))UnityEngine_XR_InputDevice__SendHapticImpulse)(
          va,
          0,
          0,
          a3,
          a4);
      }
      v22 = ((__int64 (*)(void))unk_2D83BE0)();
    }
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
    v27 = v26;
    if ( v28 != 1 )
      goto LABEL_23;
    v29 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v26);
    v32 = v29;
    ((void (*)(void))__cxa_end_catch)();
    result = ((__int64 (__fastcall *)(void **, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
               p_vr_top,
               M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__Dispose__);
    if ( v29 != 0 )
    {
      v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v29);
LABEL_23:
      ((void (__fastcall *)(__int64 *))unk_296AD78)(&v32);
      v30 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v27);
      v31 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v30);
      return GrahamVR_GrahamVRGoreRagdoll__ControllerOf(v31);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private Vector3 ControllerOf(GrahamVRGrabPhysics h)
// RVA 0x30123D8-0x30124C4
void __fastcall GrahamVR_GrahamVRGoreRagdoll__ControllerOf(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x8
  __int64 *v6; // x8
  __int64 v7; // x20

  if ( (unk_6E34D5E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D5E = 1;
  }
  v4 = *(_QWORD *)(a1 + 360);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0 )
  {
    if ( a2 != 0 )
    {
      v5 = *(_QWORD *)(a1 + 360);
      if ( *(_DWORD *)(a2 + 60) != 0 )
      {
        if ( v5 != 0 )
        {
          v6 = (__int64 *)(v5 + 48);
          goto LABEL_14;
        }
      }
      else if ( v5 != 0 )
      {
        v6 = (__int64 *)(v5 + 40);
LABEL_14:
        v7 = *v6;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v7, 0, 0) & 1) == 0 )
          goto LABEL_19;
        if ( v7 != 0 )
          goto UnityEngine_Transform$$get_position;
        goto LABEL_18;
      }
    }
  }
  else if ( a2 != 0 )
  {
    goto LABEL_19;
  }
  do
  {
LABEL_18:
    ((void (*)(void))unk_2D83BE0)();
LABEL_19:
    ;
  }
  while ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a2, 0) == 0 );
UnityEngine_Transform$$get_position:
  JUMPOUT(0x6301240);
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private void FixedUpdate()
// RVA 0x30124C4-0x301297C
void __fastcall GrahamVR_GrahamVRGoreRagdoll__FixedUpdate(__int64 a1)
{
  __int64 v2; // x1
  __int64 v3; // x2
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  __int64 v9; // x0
  float v10; // s0
  __int64 v11; // x24
  int v12; // w8
  float v13; // s8
  int i; // w26
  __int64 v15; // x21
  __int64 v16; // x22
  __int64 v17; // x22
  __int64 v18; // x23
  float v19; // s14
  __int64 v20; // x2
  __int64 v21; // x3
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7
  float v26; // s9
  float v27; // s1
  float v28; // s10
  float v29; // s2
  float v30; // s11
  float v31; // s1
  float v32; // s0
  float v33; // s0
  __int64 v34; // x20
  __int64 v35; // x21
  __int64 v36; // x20
  __int64 v37; // x0
  __int64 v38; // x21
  __int64 v39; // x21
  __int64 v40; // x21
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x1
  __int64 v44; // x2
  __int64 v45; // x3
  float v46; // s0

  if ( (unk_6E34D5F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_ConfigurableJoint___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRGoreRagdoll_SplitTorso__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rigidbody___TypeInfo);
    unk_6E34D5F = 1;
  }
  GrahamVR_GrahamVRGoreRagdoll__FindHands(a1);
  GrahamVR_GrahamVRGoreRagdoll__FindHeld(a1, v2, v3, v4, v5, v6, v7, v8);
  v9 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0);
  v11 = *(_QWORD *)(a1 + 384);
  if ( v11 == 0 )
    goto LABEL_54;
  v12 = *(_DWORD *)(v11 + 24);
  if ( v12 >= 1 )
  {
    v13 = v10;
    for ( i = 0; i < v12; ++i )
    {
      if ( i >= (unsigned int)v12 )
        goto LABEL_55;
      v15 = *(_QWORD *)(v11 + 8LL * i + 32);
      if ( v15 == 0 )
        goto LABEL_54;
      if ( *(_BYTE *)(v15 + 80) == 0 )
      {
        v16 = *(_QWORD *)(v15 + 24);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v16, 0, 0);
        if ( (v9 & 1) == 0 )
        {
          v9 = *(_QWORD *)(v15 + 24);
          if ( v9 == 0 )
            goto LABEL_54;
          v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                  v9,
                  M_Method_UnityEngine_Component_GetComponent_ConfigurableJoint___);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v17, 0, 0);
          if ( (v9 & 1) == 0 )
          {
            if ( v17 == 0 )
              goto LABEL_54;
            v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(v17, 0);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
            v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v18, 0, 0);
            if ( (v9 & 1) == 0 )
            {
              v19 = *(float *)(v15 + 84);
              v26 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_currentForce)(v17, 0);
              v28 = v27;
              v30 = v29;
              if ( byte_6E343E2[0] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                byte_6E343E2[0] = 1;
              }
              if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              *(float *)(v15 + 84) = v19
                                   + (float)((float)(sqrtf(
                                                       (float)(v30 * v30)
                                                     + (float)((float)(v26 * v26) + (float)(v28 * v28)))
                                                   - v19)
                                           * 0.35);
              if ( (GrahamVR_GrahamVRGoreRagdoll__Gripped(a1, v15, v20, v21, v22, v23, v24, v25) & 1) != 0 )
              {
                v31 = *(float *)(a1 + 252);
                v32 = v13 + *(float *)(v15 + 88);
                *(float *)(v15 + 88) = v32;
                v9 = GrahamVR_GrahamVRGoreRagdoll__Stretch(a1, v15, v17, v32 > v31, v13);
                if ( (v9 & 1) == 0 )
                {
                  if ( *(float *)(v15 + 88) <= *(float *)(a1 + 252)
                    || *(float *)(v15 + 108) <= (float)((float)(*(float *)(a1 + 260) * *(float *)(v15 + 156)) * 0.6) )
                  {
LABEL_32:
                    *(_DWORD *)(v15 + 92) = 0;
                    goto LABEL_33;
                  }
                  if ( *(float *)(v15 + 84) <= *(float *)(v15 + 72) )
                  {
                    *(_DWORD *)(v15 + 92) = 0;
                  }
                  else
                  {
                    v33 = v13 + *(float *)(v15 + 92);
                    *(float *)(v15 + 92) = v33;
                    if ( v33 > 0.05 )
                      goto LABEL_37;
                  }
                  if ( *(float *)(v15 + 84) > (float)(*(float *)(v15 + 72) * 1.2) )
LABEL_37:
                    GrahamVR_GrahamVRGoreRagdoll__Sever(a1, v15, 1);
                }
              }
              else
              {
                *(_DWORD *)(v15 + 88) = 0;
                v9 = GrahamVR_GrahamVRGoreRagdoll__Stretch(a1, v15, v17, 0, v13);
                if ( (v9 & 1) == 0 )
                  goto LABEL_32;
              }
            }
          }
        }
      }
LABEL_33:
      v12 = *(_DWORD *)(v11 + 24);
    }
  }
  if ( *(_BYTE *)(a1 + 276) == 0 )
  {
    v34 = *(_QWORD *)(a1 + 80);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v34, 0, 0) & 1) != 0 )
    {
      v9 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Rigidbody___TypeInfo, 3);
      if ( v9 != 0 )
      {
        v35 = *(_QWORD *)(a1 + 80);
        v36 = v9;
        if ( v35 != 0 )
        {
          v37 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                  *(_QWORD *)(a1 + 80),
                  *(_QWORD *)(*(_QWORD *)v9 + 64LL));
          if ( v37 == 0 )
            goto LABEL_56;
        }
        if ( *(_DWORD *)(v36 + 24) != 0 )
        {
          *(_QWORD *)(v36 + 32) = v35;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v36 + 32, v35);
          v38 = *(_QWORD *)(a1 + 88);
          if ( v38 != 0 )
          {
            v37 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                    *(_QWORD *)(a1 + 88),
                    *(_QWORD *)(*(_QWORD *)v36 + 64LL));
            if ( v37 == 0 )
              goto LABEL_56;
          }
          if ( (*(_DWORD *)(v36 + 24) & 0xFFFFFFFE) != 0 )
          {
            *(_QWORD *)(v36 + 40) = v38;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v36 + 40, v38);
            v39 = *(_QWORD *)(a1 + 96);
            if ( v39 != 0 )
            {
              v37 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                      *(_QWORD *)(a1 + 96),
                      *(_QWORD *)(*(_QWORD *)v36 + 64LL));
              if ( v37 == 0 )
                goto LABEL_56;
            }
            if ( *(_DWORD *)(v36 + 24) > 2u )
            {
              *(_QWORD *)(v36 + 48) = v39;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v36 + 48, v39);
              v40 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
              ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
                v40,
                a1,
                M_Method_GrahamVR_GrahamVRGoreRagdoll_SplitTorso__,
                0);
              GrahamVR_GrahamVRGoreRagdoll__CheckSplit(a1, v36, a1 + 376, v40);
              return;
            }
          }
        }
LABEL_55:
        v37 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_56:
        v41 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v37);
        v42 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v41, 0);
        GrahamVR_GrahamVRGoreRagdoll__Stretch(v42, v43, v44, v45, v46);
        return;
      }
LABEL_54:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v9);
      goto LABEL_55;
    }
  }
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private bool Stretch(GrahamVRGoreRagdoll.Limb l, ConfigurableJoint j, bool pulling, float dt)
// RVA 0x301297C-0x3013094
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__Stretch(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        float a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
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
        float a20,
        __int64 a21,
        __int64 a22)
{
  __int64 v20; // x24
  __int64 v21; // x23
  float v22; // s9
  float v23; // s1
  float v24; // s10
  float v25; // s2
  float v26; // s11
  __int64 v27; // x0
  __int64 v28; // x0
  float v29; // s0
  __int64 v30; // x23
  __int64 v31; // x24
  float v32; // s3
  float v33; // s8
  float v34; // s0
  float v35; // s1
  float v36; // s4
  float v37; // s1
  float v38; // s2
  float v39; // s1
  float v40; // s9
  float v41; // s0
  __int64 v42; // x23
  float v43; // s9
  float v44; // s1
  float v45; // s10
  float v46; // s2
  float v47; // s11
  __int64 v48; // x0
  __int64 v49; // x23
  __int64 v50; // x2
  __int64 v51; // x3
  __int64 v52; // x4
  __int64 v53; // x5
  __int64 v54; // x6
  __int64 v55; // x7
  double v56; // d2
  double v57; // d3
  double v58; // d4
  double v59; // d5
  double v60; // d6
  double v61; // d7
  float v62; // s12
  float v63; // s1
  float v64; // s13
  float v65; // s14
  float v66; // s15
  float v67; // s12
  float v68; // s13
  float v69; // s0
  float v70; // s14
  float v71; // s8
  float v72; // s0
  float v73; // s0
  __int64 v74; // x23
  __int64 v75; // x8
  __int64 v76; // x23
  float v77; // s0
  float v78; // s1
  float v79; // s1
  float v80; // s0
  float v81; // s1
  float v83; // s8
  float v84; // s9
  float v85; // s10
  float *v86; // x8
  float *v87; // x8
  __int64 v88; // x22
  __int64 v89; // x21
  long double v90; // q0
  __int64 v91; // x0
  __int64 v92; // x1
  __int64 v93; // x2
  __int64 v94; // x3
  float v95; // [xsp+8h] [xbp+8h]
  float v96; // [xsp+Ch] [xbp+Ch]

  if ( (unk_6E34D60 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D60 = 1;
  }
  a21 = 0;
  a22 = 0;
  a20 = 0.0;
  a19 = 0;
  if ( a2 == 0 )
    goto LABEL_87;
  v20 = *(_QWORD *)(a2 + 120);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v20, a3, 0) & 1) != 0 )
  {
    *(_QWORD *)(a2 + 120) = a3;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a2 + 120, a3);
    *(_DWORD *)(a2 + 104) = 0;
    if ( a3 == 0 )
      goto LABEL_87;
    v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a3, 0);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_anchor)(a3, 0);
    if ( v21 == 0 )
      goto LABEL_87;
    v22 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__TransformPoint)(v21, 0);
    v24 = v23;
    v26 = v25;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Joint__set_autoConfigureConnectedAnchor)(a3, 0, 0);
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(a3, 0);
    if ( v27 == 0 )
      goto LABEL_87;
    v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v27, 0);
    if ( v28 == 0 )
      goto LABEL_87;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__InverseTransformPoint)(
      v28,
      0,
      v22,
      v24,
      v26);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__set_connectedAnchor)(a3, 0);
    v29 = *(float *)(a1 + 264);
    a21 = 0;
    a22 = 0;
    ((void (__fastcall *)(__int64 *, _QWORD, float))UnityEngine_JointDrive__set_positionSpring)(&a21, 0, v29);
    ((void (__fastcall *)(__int64 *, _QWORD, float))UnityEngine_JointDrive__set_positionDamper)(
      &a21,
      0,
      *(float *)(a1 + 268));
    ((void (__fastcall *)(__int64 *, _QWORD, float))UnityEngine_JointDrive__set_maximumForce)(&a21, 0, 3.4028e38);
    v30 = a21;
    v31 = a22;
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_ConfigurableJoint__set_zDrive)(a3, a21, a22, 0);
    a21 = v30;
    a22 = v31;
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_ConfigurableJoint__set_yDrive)(a3, v30, v31, 0);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_ConfigurableJoint__set_xDrive)(a3, a21, a22, 0);
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_ConfigurableJoint__set_targetPosition)(
      a3,
      0,
      **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
  }
  v32 = *(float *)(a2 + 104);
  v33 = *(float *)(a1 + 260) * *(float *)(a2 + 156);
  v34 = 0.0;
  v35 = 2.5;
  if ( (a4 & 1) != 0 )
    v34 = *(float *)(a1 + 260) * *(float *)(a2 + 156);
  else
    v35 = 0.6;
  v36 = v35 * a5;
  v37 = -(float)(v35 * a5);
  v38 = vabds_f32(v34, v32);
  if ( (float)(v34 - v32) >= 0.0 )
    v37 = v36;
  v39 = v32 + v37;
  if ( v38 <= v36 )
    v40 = v34;
  else
    v40 = v39;
  *(float *)(a2 + 104) = v40;
  if ( a3 == 0 )
    goto LABEL_87;
  if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_ConfigurableJoint__get_xMotion)(a3, 0) != v40 > 0.002 )
  {
    ((void (__fastcall *)(__int64, bool, _QWORD))UnityEngine_ConfigurableJoint__set_zMotion)(a3, v40 > 0.002, 0);
    ((void (__fastcall *)(__int64, bool, _QWORD))UnityEngine_ConfigurableJoint__set_yMotion)(a3, v40 > 0.002, 0);
    ((void (__fastcall *)(__int64, bool, _QWORD))UnityEngine_ConfigurableJoint__set_xMotion)(a3, v40 > 0.002, 0);
  }
  if ( v40 > 0.002 )
  {
    v41 = *(float *)(a2 + 104);
    a20 = 0.0;
    a19 = 0;
    ((void (__fastcall *)(__int64 *, _QWORD, float))UnityEngine_SoftJointLimit__set_limit)(&a19, 0, v41);
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_ConfigurableJoint__set_linearLimit)(
      a3,
      0,
      *(float *)&a19,
      *((float *)&a19 + 1),
      a20);
  }
  v42 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a3, 0);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_anchor)(a3, 0);
  if ( v42 == 0 )
    goto LABEL_87;
  v43 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__TransformPoint)(v42, 0);
  v45 = v44;
  v47 = v46;
  v48 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(a3, 0);
  if ( v48 == 0 )
    goto LABEL_87;
  v49 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v48, 0);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedAnchor)(a3, 0);
  if ( v49 == 0 )
    goto LABEL_87;
  v62 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__TransformPoint)(v49, 0);
  v64 = v63;
  v65 = *(float *)&v56;
  if ( byte_6E343DF[1] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[1] = 1;
  }
  v96 = a5;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v66 = v43 - v62;
  v67 = v47 - v65;
  v95 = v45 - v64;
  v68 = (float)(v67 * v67) + (float)((float)(v66 * v66) + (float)(v95 * v95));
  v69 = 0.01;
  v70 = sqrtf(v68);
  if ( v33 >= 0.01 )
    v69 = v33;
  *(float *)(a2 + 108) = v70;
  v71 = v70 / v69;
  if ( (a4 & 1) != 0 && v71 > 0.2 )
  {
    v72 = 1.0;
    if ( v71 <= 1.0 )
      v72 = v71;
    v73 = (float)(v72 * 0.55) + 0.12;
    if ( v71 < 0.0 )
      v73 = 0.12;
    *(float *)&v56 = v67 * v67;
    GrahamVR_GrahamVRGoreRagdoll__Rumble(
      a1,
      *(_QWORD *)(a2 + 32),
      v73,
      0.05,
      v50,
      v51,
      v52,
      v53,
      v54,
      v55,
      v56,
      v57,
      v58,
      v59,
      v60,
      v61);
  }
  if ( (a4 & 1) != 0
    && v71 > 0.5
    && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) > *(float *)(a2 + 116) )
  {
    v74 = *(_QWORD *)(a1 + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v74, 0, 0) & 1) != 0 )
    {
      v75 = *(_QWORD *)(a1 + 32);
      if ( v75 == 0 )
        goto LABEL_87;
      v76 = *(_QWORD *)(v75 + 192);
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_GrahamVRGoreFX__Sound(v76, v43, v45, v47, (float)(v71 * 0.35) + 0.25, 0.08, 14.0);
      ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
      v78 = 1.0;
      if ( v71 <= 1.0 )
        v78 = v71;
      v79 = (float)(v78 * -0.23) + 0.35;
      if ( v71 < 0.0 )
        v79 = 0.35;
      *(float *)(a2 + 116) = v79 + v77;
    }
  }
  v80 = 0.0;
  if ( (a4 & 1) != 0 && v71 > 0.85 )
    v80 = *(float *)(a2 + 112) + v96;
  v81 = *(float *)(a1 + 272);
  *(float *)(a2 + 112) = v80;
  if ( v80 < v81 || *(_BYTE *)(a1 + 288) != 0 )
    return 0;
  if ( v68 <= 0.000001 )
  {
    if ( byte_6E343E6[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343E6[0] = 1;
    }
    v86 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v83 = v86[6];
    v84 = v86[7];
    v85 = v86[8];
  }
  else
  {
    if ( byte_6E3446D[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E3446D[0] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( v70 <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v87 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v83 = *v87;
      v84 = v87[1];
      v85 = v87[2];
    }
    else
    {
      v83 = v66 / v70;
      v84 = v95 / v70;
      v85 = v67 / v70;
    }
  }
  v88 = *(_QWORD *)(a2 + 24);
  v89 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(a3, 0);
  *(__n128 *)&v90 = GrahamVR_GrahamVRGoreRagdoll__Sever(a1, a2, 1);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(long double))unk_2D83AB4)(v90);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, long double))UnityEngine_Object__op_Inequality)(
          v88,
          0,
          0,
          v90)
      & 1) != 0 )
  {
    if ( v88 == 0 )
      goto LABEL_87;
    ((void (__fastcall *)(__int64, __int64, _QWORD, float, float, float))UnityEngine_Rigidbody__AddForce)(
      v88,
      2,
      0,
      v83 * 2.2,
      v84 * 2.2,
      v85 * 2.2);
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v89, 0, 0) & 1) == 0 )
    return 1;
  if ( v89 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD, float, float, float))UnityEngine_Rigidbody__AddForce)(
      v89,
      2,
      0,
      v83 * -1.2,
      v84 * -1.2,
      v85 * -1.2);
    return 1;
  }
LABEL_87:
  v91 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGoreRagdoll__CheckSplit(v91, v92, v93, v94);
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private void CheckSplit(Rigidbody[] bodies, ref float baseDist, Action split)
// RVA 0x3013094-0x3013598
// local variable allocation has failed, the output may be wrong!
void __fastcall GrahamVR_GrahamVRGoreRagdoll__CheckSplit(
        __int64 a1,
        __int64 a2,
        float *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int128 *a11,
        __int64 a12,
        __int128 a13,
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
        unsigned __int64 a25)
{
  _QWORD *v25; // x25
  _QWORD *v26; // x26
  __int64 v27; // x22
  __int64 v32; // x0
  __int64 v33; // x23
  __int64 v34; // x0
  float v35; // s8
  float v36; // s1
  float v37; // s9
  float v38; // s2
  float v39; // s10
  float v40; // s0
  float v41; // s8
  float v42; // s9
  float v43; // s10
  float *v44; // x8
  float v45; // s0
  float v46; // s1
  float v47; // s2
  float v48; // s8
  float v49; // s9
  float v50; // s11
  float v51; // s0
  float v52; // s1
  float v53; // s2
  float v54; // s13
  float v55; // s12
  float v56; // s10
  float v57; // s9
  float v58; // s0
  float v59; // s1
  float v60; // s2
  float v61; // s15
  float v62; // s8
  float v63; // s14
  unsigned __int64 v64; // kr00_8
  float v65; // s9
  float v66; // s0
  float v67; // s1
  float v68; // s2
  float v69; // s0
  float v70; // s1
  float v71; // s0
  float v72; // s0
  float v73; // s8
  float v74; // s1
  float v75; // s9
  float v76; // s2
  float v77; // s10
  float v78; // s0
  float v79; // s1
  float v80; // s2
  float v81; // s0
  float v82; // s1
  float v83; // s0
  __int64 v84; // x23
  int v85; // w1
  __int64 v86; // x0
  __int64 v87; // x0
  __int64 v88; // x1
  float v89; // s0
  long double v90; // q1
  long double v91; // q2
  float v92; // [xsp+0h] [xbp+0h]
  float v93; // [xsp+4h] [xbp+4h]

  v27 = 115556352;
  if ( (unk_6E34D61 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D61 = 1;
  }
  v32 = *(_QWORD *)(a1 + 352);
  a13 = 0u;
  a14 = 0;
  if ( v32 == 0 )
    goto LABEL_58;
  v25 = &M_UnityEngine_Object_TypeInfo;
  v26 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__Dispose__;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &a10,
    v32,
    M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__GetEnumerator__);
  v27 = 0;
  a14 = a12;
  a13 = *(_OWORD *)&a10;
  a10 = 0;
  a11 = &a13;
  while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
             &a13,
             M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__MoveNext__)
         & 1) != 0 )
  {
    v33 = a14;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (GrahamVR_GrahamVRGoreRagdoll__Holds(v33, a2) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v34 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v27, 0, 0);
      if ( (v34 & 1) != 0 )
      {
        v27 = v33;
      }
      else
      {
        if ( v33 == 0 )
        {
          v34 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_57:
          v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v34);
          goto LABEL_58;
        }
        if ( v27 == 0 )
          goto LABEL_57;
        if ( *(_DWORD *)(v33 + 60) != *(_DWORD *)(v27 + 60) )
          goto LABEL_18;
      }
    }
  }
  v33 = 0;
LABEL_18:
  a2 = a10;
  while ( 1 )
  {
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(a11, *v26);
    if ( a2 == 0 )
    {
      if ( *(_DWORD *)(*v25 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v27, 0, 0) & 1) != 0 )
        goto LABEL_47;
      if ( *(_DWORD *)(*v25 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v33, 0, 0) & 1) != 0 )
      {
LABEL_47:
        *a3 = -1.0;
        return;
      }
      v32 = *(_QWORD *)(a1 + 96);
      if ( v32 != 0 )
      {
        v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v32, 0);
        if ( v32 != 0 )
        {
          v35 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformDirection)(
                  v32,
                  0,
                  *(float *)(a1 + 224),
                  *(float *)(a1 + 228),
                  *(float *)(a1 + 232));
          v37 = v36;
          a2 = 115556352;
          v39 = v38;
          if ( byte_6E3446D[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            byte_6E3446D[0] = 1;
          }
          v32 = M_System_Math_TypeInfo;
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            v32 = ((__int64 (*)(void))unk_2D83AB4)();
          v40 = sqrtf((float)(v39 * v39) + (float)((float)(v35 * v35) + (float)(v37 * v37)));
          if ( v40 <= 0.00001 )
          {
            a2 = 115556352;
            if ( byte_6E343DF[0] == 0 )
            {
              v32 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343DF[0] = 1;
            }
            v44 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            v41 = *v44;
            v42 = v44[1];
            v43 = v44[2];
          }
          else
          {
            v41 = v35 / v40;
            v42 = v37 / v40;
            v43 = v39 / v40;
          }
          if ( v27 != 0 )
          {
            v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v27, 0);
            if ( v32 != 0 )
            {
              v93 = v43;
              a25 = __PAIR64__(LODWORD(v41), LODWORD(v42));
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v32, 0);
              v32 = *(_QWORD *)(a1 + 96);
              if ( v32 != 0 )
              {
                v48 = v45;
                v49 = v46;
                v50 = v47;
                v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v32, 0);
                if ( v33 != 0 )
                {
                  v92 = v53;
                  v54 = v52;
                  v55 = v51;
                  v56 = v49;
                  v57 = v48;
                  v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v33, 0);
                  if ( v32 != 0 )
                  {
                    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v32, 0);
                    v32 = *(_QWORD *)(a1 + 96);
                    if ( v32 != 0 )
                    {
                      v61 = v59;
                      v62 = v60;
                      v63 = v58;
                      v64 = a25;
                      v65 = (float)(v93 * (float)(v50 - v92))
                          + (float)((float)(*((float *)&a25 + 1) * (float)(v57 - v55))
                                  + (float)(*(float *)&a25 * (float)(v56 - v54)));
                      v66 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v32, 0);
                      v69 = (float)(v93 * (float)(v62 - v68))
                          + (float)((float)(*((float *)&v64 + 1) * (float)(v63 - v66))
                                  + (float)(*(float *)&v64 * (float)(v61 - v67)));
                      if ( (float)(v65 * v69) >= 0.0 )
                        goto LABEL_47;
                      v70 = fabsf(v65);
                      v71 = fabsf(v69);
                      if ( v70 < v71 )
                        v71 = v70;
                      if ( v71 < 0.03 )
                        goto LABEL_47;
                      GrahamVR_GrahamVRGoreRagdoll__ControllerOf(a1, v27);
                      v73 = v72;
                      v75 = v74;
                      v77 = v76;
                      GrahamVR_GrahamVRGoreRagdoll__ControllerOf(a1, v33);
                      v81 = (float)(v93 * (float)(v77 - v80))
                          + (float)((float)(*((float *)&v64 + 1) * (float)(v73 - v78))
                                  + (float)(*(float *)&v64 * (float)(v75 - v79)));
                      v82 = *a3;
                      v83 = fabsf(v81);
                      if ( *a3 < 0.0 )
                      {
                        *a3 = v83;
                        return;
                      }
                      if ( v82 >= v83 )
                        v82 = v83;
                      *a3 = v82;
                      if ( (float)(v83 - v82) <= *(float *)(a1 + 248) )
                        return;
                      *a3 = -1.0;
                      if ( a4 != 0 )
                      {
                        (*(void (__fastcall **)(_QWORD, _QWORD))(a4 + 24))(*(_QWORD *)(a4 + 64), *(_QWORD *)(a4 + 40));
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
LABEL_58:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v32);
    }
    v84 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a2);
    if ( v85 != 1 )
      break;
    a2 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v84);
    a10 = a2;
    ((void (*)(void))__cxa_end_catch)();
    v33 = 0;
  }
  ((void (__fastcall *)(__int64 *))unk_296AD78)(&a10);
  v86 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v84);
  v87 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v86);
  GrahamVR_GrahamVRGoreRagdoll__Bleed(v87, v88, v89, v90, v91);
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private void Bleed(Transform at, float radius)
// RVA 0x3013598-0x3013834
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__Bleed(__int64 a1, __int64 a2, float a3)
{
  __int64 result; // x0
  __int64 v7; // x20
  __int64 v8; // x21
  __int64 v9; // x0
  unsigned __int32 v10; // s1
  unsigned __int32 v11; // s2
  unsigned __int32 v12; // s3
  float *v13; // x8
  float v14; // s8
  float v15; // s9
  float v16; // s10
  __n128 v17; // q0
  unsigned __int32 v18; // s3
  int32x4_t v19; // q6
  float32x4_t v20; // q4
  unsigned __int32 v21; // s2
  unsigned __int32 v22; // s1
  int32x4_t v23; // q2
  float32x4_t v24; // q1
  float32x4_t v25; // q3
  int32x4_t v26; // q7
  int32x4_t v27; // q2
  float32x4_t v28; // q0
  float32x4_t v29; // q1
  int8x16_t v30; // q3
  float32x4_t v31; // q6
  float32x4_t v32; // q4
  __int64 v33; // x8
  __int64 v34; // x9
  __int64 v35; // x10
  __int64 v36; // x0
  __int64 v37; // x0
  unsigned __int32 v38; // [xsp+0h] [xbp+0h]
  unsigned __int32 v39; // [xsp+10h] [xbp+10h]
  int32x4_t v40; // [xsp+20h] [xbp+20h]
  unsigned __int32 v41; // [xsp+30h] [xbp+30h]

  if ( (unk_6E34D63 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_Cut_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Cut__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D63 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0);
  if ( (result & 1) == 0 )
  {
    v7 = *(_QWORD *)(a1 + 480);
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGoreRagdoll_Cut_TypeInfo);
    v9 = GrahamVR_GrahamVRGoreRagdoll_Cut___ctor(v8, 0);
    if ( v8 == 0 )
      goto LABEL_19;
    *(_QWORD *)(v8 + 16) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v8 + 16, a2);
    *(float *)(v8 + 40) = a3;
    *(float *)(v8 + 44) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    if ( a2 == 0 )
      goto LABEL_19;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a2, 0);
    *(long double *)&v40 = ((long double (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
    v41 = v10;
    v38 = v12;
    v39 = v11;
    if ( byte_6E343E6[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343E6[0] = 1;
    }
    v13 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v14 = v13[6];
    v15 = v13[7];
    v16 = v13[8];
    if ( byte_6E3446D[2] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E3446D[2] = 1;
      v13 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    }
    v17 = ((__n128 (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__FromToRotation)(
            0,
            v14,
            v15,
            v16,
            v13[9],
            v13[10],
            v13[11]);
    v17.n128_u32[1] = v18;
    v19 = v40;
    v19.n128_u32[1] = v38;
    v20 = vextq_s8(vdupq_lane_s32((int32x2_t)v17.n128_u64[0], 1), v17, 4u);
    v17.n128_u32[2] = v21;
    v19.n128_u32[2] = v39;
    v20.n128_u32[1] = v22;
    v23 = vextq_s8(v17, v17, 4u);
    v24 = vdupq_lane_s32((int32x2_t)__PAIR64__(v41, v38), 0);
    v17.n128_u32[3] = v18;
    v25 = v19;
    v26 = v19;
    v19.n128_u32[0] = v41;
    v24.n128_u32[1] = v41;
    v25.n128_u32[3] = v40.n128_u32[0];
    v26.n128_u32[2] = v41;
    v27 = vuzp2q_s32(v23, vdupq_lane_s32((int32x2_t)v20.n128_u64[0], 1));
    v28 = vmulq_f32(v24, v17);
    v29 = vmulq_f32(v25, v20);
    v30 = vuzp1q_s32(v19, v26);
    v31 = vmulq_f32(v30, v27);
    v32 = vaddq_f32(vaddq_f32(v28, v29), v31);
    v32.n128_u32[3] = vsubq_f32(vsubq_f32(v28, v29), v31).n128_u32[3];
    *(float32x4_t *)(v8 + 24) = vsubq_f32(
                                  v32,
                                  vmulq_f32(
                                    vextq_s8(vextq_s8(v30, v30, 0xCu), v30, 8u),
                                    vrev64q_s32(vuzp1q_s32(v27, vzip1q_s32(v27, v27)))));
    if ( v7 == 0 )
      goto LABEL_19;
    v33 = *(_QWORD *)(v7 + 16);
    v34 = M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Cut__Add__;
    ++*(_DWORD *)(v7 + 28);
    if ( v33 != 0 )
    {
      v35 = *(int *)(v7 + 24);
      if ( (unsigned int)v35 >= *(_DWORD *)(v33 + 24) )
      {
        result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                   v7,
                   v8,
                   *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v34 + 32) + 192LL) + 112LL));
      }
      else
      {
        v36 = v33 + 8 * v35;
        *(_DWORD *)(v7 + 24) = v35 + 1;
        *(_QWORD *)(v36 + 32) = v8;
        result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v36 + 32, v8);
      }
      *(_BYTE *)(a1 + 520) = 1;
    }
    else
    {
LABEL_19:
      v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v9);
      return GrahamVR_GrahamVRGoreRagdoll__Piece(v37);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private Transform Piece(Transform t)
// RVA 0x3013834-0x3013980
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__Piece(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x21
  __int64 v6; // x22
  __int64 v7; // x0
  __int64 v8; // x21
  __int64 v9; // x22
  __int64 v11; // x0

  if ( (unk_6E34D64 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D64 = 1;
  }
  while ( 1 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a2, 0, 0) & 1) == 0 )
      return a2;
    if ( a2 == 0 )
      break;
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a2, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) == 0 )
      return a2;
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a2, 0);
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v5, v6, 0) & 1) == 0 )
      return a2;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a2, 0);
    v8 = *(_QWORD *)(a1 + 336);
    v9 = v7;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v9, v8, 0) & 1) == 0 )
      return a2;
    a2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a2, 0);
  }
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGoreRagdoll__AddFur(v11);
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private void AddFur(Renderer r, Transform piece)
// RVA 0x3013980-0x3013E08
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__AddFur(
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
        int a11)
{
  __int64 v14; // x22
  __int64 result; // x0
  __int64 v16; // x23
  __int64 v17; // x21
  __int64 v18; // x8
  unsigned __int64 v19; // x24
  __int64 v20; // x29
  __int64 v21; // x25
  __int64 v22; // x8
  __int64 v23; // x9
  __int64 v24; // x10
  int v25; // s1
  __int64 v26; // x0
  __int64 v27; // x23
  __int64 v28; // x24
  __int64 v29; // x23
  __int64 v30; // x24
  int v31; // w8
  __int64 v32; // x20
  _QWORD *v33; // x22
  __int64 v34; // x8
  __int64 v35; // x9
  __int64 v36; // x10
  __int64 v37; // x0
  __int64 v38; // x0

  if ( (unk_6E34D65 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Comparison_GrahamVRGoreRagdoll_Cut__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_Fur_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Fur__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Cut__FindAll__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Cut__RemoveRange__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Cut__Sort__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Cut__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Cut__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_GrahamVRGoreRagdoll_Cut__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRGoreRagdoll___c__DisplayClass127_0__AddFur_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRGoreRagdoll___c__DisplayClass127_0__AddFur_b__1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll___c__DisplayClass127_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__DeadAmount);
    unk_6E34D65 = 1;
  }
  v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGoreRagdoll___c__DisplayClass127_0_TypeInfo);
  result = GrahamVR_GrahamVRGoreRagdoll___c__DisplayClass127_0___ctor(v14, 0);
  if ( v14 == 0 )
    goto LABEL_35;
  *(_QWORD *)(v14 + 16) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 16, a1);
  *(_QWORD *)(v14 + 24) = a3;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 24, a3);
  if ( a2 == 0 )
    goto LABEL_35;
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_sharedMaterials)(a2, 0);
  v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int____ctor)(
             v17,
             M_Method_System_Collections_Generic_List_int___ctor__);
  if ( v16 == 0 )
    goto LABEL_35;
  v18 = *(_QWORD *)(v16 + 24);
  if ( (int)v18 >= 1 )
  {
    v19 = 0;
    v20 = v16 + 32;
    while ( v19 < (unsigned int)v18 )
    {
      v21 = *(_QWORD *)(v20 + 8 * v19);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v21, 0, 0);
      if ( (result & 1) != 0 )
      {
        if ( v19 >= *(unsigned int *)(v16 + 24) )
          break;
        result = *(_QWORD *)(v20 + 8 * v19);
        if ( result == 0 )
          goto LABEL_35;
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Material__HasProperty_0)(
                   result,
                   StringLiteral__DeadAmount,
                   0);
        if ( (result & 1) != 0 )
        {
          if ( v17 == 0 )
            goto LABEL_35;
          v22 = *(_QWORD *)(v17 + 16);
          v23 = M_Method_System_Collections_Generic_List_int__Add__;
          ++*(_DWORD *)(v17 + 28);
          if ( v22 == 0 )
            goto LABEL_35;
          v24 = *(int *)(v17 + 24);
          if ( (unsigned int)v24 >= *(_DWORD *)(v22 + 24) )
          {
            result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                       v17,
                       (unsigned int)v19,
                       *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v23 + 32) + 192LL) + 112LL));
          }
          else
          {
            *(_DWORD *)(v17 + 24) = v24 + 1;
            *(_DWORD *)(v22 + 4 * v24 + 32) = v19;
          }
        }
      }
      LODWORD(v18) = *(_DWORD *)(v16 + 24);
      if ( (__int64)++v19 >= (int)v18 )
        goto LABEL_21;
    }
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    goto LABEL_35;
  }
LABEL_21:
  if ( v17 == 0 )
    goto LABEL_35;
  if ( *(_DWORD *)(v17 + 24) == 0 )
    return result;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Renderer__get_bounds)(&a10, a2, 0);
  v25 = a11;
  v26 = M_System_Predicate_GrahamVRGoreRagdoll_Cut__TypeInfo;
  *(_QWORD *)(v14 + 32) = a10;
  *(_DWORD *)(v14 + 40) = v25;
  v27 = *(_QWORD *)(a1 + 480);
  v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v26);
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Predicate_object____ctor)(
             v28,
             v14,
             M_Method_GrahamVR_GrahamVRGoreRagdoll___c__DisplayClass127_0__AddFur_b__0__,
             0);
  if ( v27 == 0 )
    goto LABEL_35;
  v29 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___FindAll)(
          v27,
          v28,
          M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Cut__FindAll__);
  v30 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Comparison_GrahamVRGoreRagdoll_Cut__TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Comparison_object____ctor)(
             v30,
             v14,
             M_Method_GrahamVR_GrahamVRGoreRagdoll___c__DisplayClass127_0__AddFur_b__1__,
             0);
  if ( v29 == 0 )
    goto LABEL_35;
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Sort_2)(
    v29,
    v30,
    M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Cut__Sort__);
  v31 = *(_DWORD *)(v29 + 24);
  if ( v31 >= 7 )
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_List_object___RemoveRange)(
      v29,
      6,
      (unsigned int)(v31 - 6),
      M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Cut__RemoveRange__);
  v32 = *(_QWORD *)(a1 + 488);
  v33 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGoreRagdoll_Fur_TypeInfo);
  result = GrahamVR_GrahamVRGoreRagdoll_Fur___ctor(v33, 0);
  if ( v33 == nullptr )
    goto LABEL_35;
  v33[2] = a2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v33 + 2, a2);
  v33[3] = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int___ToArray)(
             v17,
             M_Method_System_Collections_Generic_List_int__ToArray__);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v33 + 3);
  v33[4] = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object___ToArray)(
             v29,
             M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Cut__ToArray__);
  result = ((__int64 (__fastcall *)(_QWORD *))unk_2D838E4)(v33 + 4);
  if ( v32 == 0
    || (v34 = *(_QWORD *)(v32 + 16),
        v35 = M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Fur__Add__,
        ++*(_DWORD *)(v32 + 28),
        v34 == 0) )
  {
LABEL_35:
    v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return GrahamVR_GrahamVRGoreRagdoll__FindFurs(v38);
  }
  v36 = *(int *)(v32 + 24);
  if ( (unsigned int)v36 >= *(_DWORD *)(v34 + 24) )
    return ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
             v32,
             v33,
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v35 + 32) + 192LL) + 112LL));
  v37 = v34 + 8 * v36;
  *(_DWORD *)(v32 + 24) = v36 + 1;
  *(_QWORD *)(v37 + 32) = v33;
  return ((__int64 (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v37 + 32, v33);
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private void FindFurs()
// RVA 0x3013E08-0x301434C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__FindFurs(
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
        __int128 *a11,
        __int64 a12,
        __int128 a13,
        __int64 a14)
{
  _QWORD *v14; // x23
  _QWORD *v15; // x24
  __int64 v16; // x20
  __int64 v18; // x8
  int v19; // w2
  int v20; // w9
  __int64 v21; // x0
  __int64 *v22; // x8
  __int64 v23; // x21
  __int64 v24; // x22
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x27
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x8
  __int64 v35; // x21
  unsigned int v36; // w28
  unsigned int v37; // w22
  __int64 v38; // x29
  unsigned int v39; // w9
  unsigned int v40; // w8
  bool v41; // cf
  int v42; // w8
  __int64 v43; // x21
  __int64 v44; // x8
  __int64 v45; // x0
  __int64 v46; // x29
  __int64 v47; // x22
  __int64 *v48; // x29
  __int64 v49; // t1
  __int64 v50; // x0
  __int64 v51; // x1
  __int64 v52; // x0
  __int64 v53; // x3
  __int64 v54; // x4
  __int64 v55; // x5
  __int64 v56; // x6
  __int64 v57; // x7
  __int64 result; // x0
  __int64 v59; // x0
  int v60; // w8
  __int64 v61; // x22
  __int64 v62; // x21
  __int64 v63; // x0
  __int64 v64; // x0
  __int64 v65; // x3
  __int64 v66; // x4
  __int64 v67; // x5
  __int64 v68; // x6
  __int64 v69; // x7
  __int64 v70; // x0
  int v71; // w1
  __int64 v72; // x19
  __int64 v73; // x0
  __int64 v74; // x0

  v16 = 115556352;
  if ( (unk_6E34D66 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_MeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_SeamSkin__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_SeamSkin__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_SeamSkin__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Fur__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_SeamSkin__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Cut__RemoveAll__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_GrahamVRGoreRagdoll_Cut__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRGoreRagdoll___c__FindFurs_b__128_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll___c_TypeInfo);
    unk_6E34D66 = 1;
  }
  v18 = *(_QWORD *)(a1 + 488);
  a13 = 0u;
  a14 = 0;
  *(_BYTE *)(a1 + 520) = 0;
  if ( v18 == 0 )
    goto LABEL_69;
  v19 = *(_DWORD *)(v18 + 24);
  v14 = &M_GrahamVR_GrahamVRGoreRagdoll___c_TypeInfo;
  v20 = *(_DWORD *)(v18 + 28) + 1;
  *(_DWORD *)(v18 + 24) = 0;
  *(_DWORD *)(v18 + 28) = v20;
  if ( v19 >= 1 )
    ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v18 + 16), 0);
  v21 = M_GrahamVR_GrahamVRGoreRagdoll___c_TypeInfo;
  v16 = *(_QWORD *)(a1 + 480);
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreRagdoll___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v21 = M_GrahamVR_GrahamVRGoreRagdoll___c_TypeInfo;
  }
  v22 = *(__int64 **)(v21 + 184);
  v23 = v22[2];
  if ( v23 == 0 )
  {
    if ( *(_DWORD *)(v21 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v22 = *(__int64 **)(M_GrahamVR_GrahamVRGoreRagdoll___c_TypeInfo + 184LL);
    }
    v24 = *v22;
    v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Predicate_GrahamVRGoreRagdoll_Cut__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Predicate_object____ctor)(
      v23,
      v24,
      M_Method_GrahamVR_GrahamVRGoreRagdoll___c__FindFurs_b__128_0__,
      0);
    v25 = *(_QWORD *)(M_GrahamVR_GrahamVRGoreRagdoll___c_TypeInfo + 184LL);
    *(_QWORD *)(v25 + 16) = v23;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v25 + 16, v23);
  }
  if ( v16 == 0 )
    goto LABEL_69;
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___RemoveAll)(
    v16,
    v23,
    M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Cut__RemoveAll__);
  v26 = *(_QWORD *)(a1 + 400);
  if ( v26 == 0 )
    goto LABEL_69;
  v14 = &M_UnityEngine_Object_TypeInfo;
  v15 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_SeamSkin__Dispose__;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &a10,
    v26,
    M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_SeamSkin__GetEnumerator__);
  a14 = a12;
  a13 = *(_OWORD *)&a10;
  a10 = 0;
  a11 = &a13;
  while ( 1 )
  {
    v27 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
            &a13,
            M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_SeamSkin__MoveNext__);
    if ( (v27 & 1) == 0 )
    {
      v16 = a10;
      goto LABEL_49;
    }
    v28 = a14;
    if ( a14 == 0 )
      break;
    v16 = *(_QWORD *)(a14 + 16);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v16, 0, 0) & 1) == 0 )
    {
      v29 = *(_QWORD *)(v28 + 16);
      if ( v29 == 0 )
        goto LABEL_67;
      v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v29, 0);
      if ( v30 == 0 )
        goto LABEL_68;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeInHierarchy)(v30, 0) & 1) != 0 )
      {
        v31 = *(_QWORD *)(v28 + 16);
        if ( v31 == 0 )
          goto LABEL_71;
        v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_bones)(v31, 0);
        v16 = v32;
        if ( v32 == 0 )
          goto LABEL_70;
        v33 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_int___TypeInfo, *(unsigned int *)(v32 + 24));
        v34 = *(_QWORD *)(v28 + 48);
        if ( v34 == 0 )
        {
LABEL_61:
          v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v33);
LABEL_62:
          v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v33);
LABEL_63:
          v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v33);
LABEL_64:
          v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v33);
LABEL_65:
          v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v33);
          break;
        }
        v35 = v33;
        v36 = 0;
        v37 = 0;
        v38 = v33 + 32;
        while ( 1 )
        {
          v39 = *(_DWORD *)(v34 + 24);
          if ( (int)v37 >= (int)v39 )
            break;
          if ( v37 >= v39 )
            goto LABEL_63;
          v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_boneIndex0)(
                  v34 + 32LL * (int)v37 + 32,
                  0);
          if ( v35 == 0 )
            goto LABEL_62;
          v40 = *(_DWORD *)(v35 + 24);
          if ( (int)v33 < (int)v40 )
          {
            if ( (unsigned int)v33 >= v40 )
              goto LABEL_64;
            v41 = v36 >= v40;
            v42 = *(_DWORD *)(v38 + 4LL * (int)v33) + 1;
            *(_DWORD *)(v38 + 4LL * (int)v33) = v42;
            if ( v41 )
              goto LABEL_65;
            if ( v42 > *(_DWORD *)(v35 + 4LL * (int)v36 + 32) )
              v36 = v33;
          }
          v34 = *(_QWORD *)(v28 + 48);
          v37 += 5;
          if ( v34 == 0 )
            goto LABEL_61;
        }
        v43 = *(_QWORD *)(v28 + 16);
        v44 = *(_QWORD *)(v16 + 24);
        v45 = v43;
        if ( v44 != 0 )
        {
          if ( v36 >= (unsigned int)v44 )
            goto LABEL_74;
          v46 = v16 + 8LL * (int)v36;
          v49 = *(_QWORD *)(v46 + 32);
          v48 = (__int64 *)(v46 + 32);
          v47 = v49;
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v50 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v47, 0, 0);
          if ( (v50 & 1) != 0 )
          {
            if ( v36 >= *(_DWORD *)(v16 + 24) )
              goto LABEL_75;
            v51 = *v48;
            goto LABEL_47;
          }
          v45 = *(_QWORD *)(v28 + 16);
        }
        if ( v45 == 0 )
          goto LABEL_73;
        v51 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v45, 0);
LABEL_47:
        v52 = GrahamVR_GrahamVRGoreRagdoll__Piece(a1, v51);
        GrahamVR_GrahamVRGoreRagdoll__AddFur(a1, v43, v52, v53, v54, v55, v56, v57);
      }
    }
  }
  v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v27);
LABEL_67:
  v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v29);
LABEL_68:
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v30);
LABEL_69:
  v32 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_70:
  v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v32);
LABEL_71:
  result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v31);
  while ( 1 )
  {
    v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
LABEL_73:
    v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v45);
LABEL_74:
    v50 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v45);
LABEL_75:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(v50);
    do
    {
      v70 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v16);
      if ( v71 != 1 )
      {
        v72 = v70;
        ((void (__fastcall *)(__int64 *))unk_296C548)(&a10);
        v73 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v72);
        v74 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v73);
        return GrahamVR_GrahamVRGoreRagdoll__LateUpdate(v74);
      }
      v16 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v70);
      a10 = v16;
      ((void (*)(void))__cxa_end_catch)();
LABEL_49:
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(a11, *v15);
    }
    while ( v16 != 0 );
    v16 = *(_QWORD *)(a1 + 336);
    if ( *(_DWORD *)(*v14 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v16, 0, 0);
    if ( (result & 1) == 0 )
      return result;
    v59 = *(_QWORD *)(a1 + 336);
    if ( v59 == 0 )
      goto LABEL_69;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
               v59,
               M_Method_UnityEngine_Component_GetComponentsInChildren_MeshRenderer___);
    if ( result == 0 )
      goto LABEL_69;
    v60 = *(_DWORD *)(result + 24);
    v16 = result;
    if ( v60 < 1 )
      return result;
    v61 = 0;
    v14 = (_QWORD *)(result + 32);
    while ( (unsigned int)v61 < v60 )
    {
      v62 = v14[v61];
      if ( v62 == 0 )
        goto LABEL_69;
      v63 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(v14[v61], 0);
      v64 = GrahamVR_GrahamVRGoreRagdoll__Piece(a1, v63);
      result = GrahamVR_GrahamVRGoreRagdoll__AddFur(a1, v62, v64, v65, v66, v67, v68, v69);
      v60 = *(_DWORD *)(v16 + 24);
      if ( (int)++v61 >= v60 )
        return result;
    }
  }
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private void LateUpdate()
// RVA 0x301434C-0x3014D20
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__LateUpdate(
        __int64 result,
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
        __int128 a17,
        __int128 a18,
        __int128 a19,
        __int128 a20,
        __int128 a21,
        __int128 a22,
        __int128 a23,
        __int128 a24,
        __int128 a25,
        __int128 a26,
        __int128 a27,
        __int128 a28,
        __int128 a29,
        __int128 a30,
        long double a31,
        __int128 a32,
        __int64 a33,
        __int128 *a34,
        __int128 a35,
        __int128 a36,
        long double a37,
        __int128 a38,
        __int128 a39,
        _QWORD *a40)
{
  __int64 v32; // x19
  __int64 v33; // x8
  __int64 v34; // x20
  __int64 v35; // x8
  __int64 v36; // x20
  __int64 v37; // x1
  __int64 v38; // x2
  __int64 v39; // x3
  __int64 v40; // x4
  __int64 v41; // x5
  __int64 v42; // x6
  __int64 v43; // x7
  __int64 *v44; // x20
  __int64 v45; // x21
  float v46; // s8
  float v47; // s9
  float v48; // s3
  float v49; // s0
  float v50; // s1
  float v51; // s0
  float v52; // s0
  __int64 v53; // x0
  float v54; // s14
  __int64 v55; // x0
  _QWORD *v56; // x21
  __int64 v57; // x24
  __int64 v58; // x0
  __int64 v59; // x25
  int v60; // w8
  unsigned int v61; // w29
  int v62; // w28
  __int64 v63; // x22
  __int64 v64; // x24
  long double v65; // q0
  float v66; // s14
  float v67; // s1
  float v68; // s1
  __int64 v69; // x0
  __int64 v70; // x24
  float v71; // s0
  float v72; // s1
  float v73; // s2
  __int64 v74; // x0
  float v75; // s10
  float v76; // s11
  float v77; // s12
  long double v78; // q0
  int32x4_t v79; // q2
  int8x16_t v80; // q17
  unsigned __int32 v81; // s1
  float v82; // s3
  int32x4_t v83; // q18
  float32x4_t v84; // q0
  int8x16_t v85; // q2
  float32x4_t v86; // q1
  float32x4_t v87; // q5
  int8x16_t v88; // q0
  float32x4_t v89; // q1
  float32x4_t v90; // q1
  float32x4_t v91; // q4
  float32x4_t v92; // q1
  float32x4_t v93; // q2
  float32x4_t v94; // q1
  long double v95; // q5
  float v96; // s0
  long double *v97; // x9
  float v98; // s0
  float v99; // s3
  bool v100; // nf
  long double v101; // q0
  __int64 v102; // x9
  __int64 v103; // x8
  float v104; // s0
  unsigned int v105; // w25
  __int64 v106; // x22
  __int64 v107; // x24
  __int64 v108; // x29
  _OWORD *v109; // x9
  _OWORD *v110; // x8
  __int128 v111; // q0
  __int128 v112; // q1
  __int128 v113; // q2
  __int128 v114; // q3
  __int64 v115; // x29
  __int64 v116; // x25
  __int64 v117; // x8
  unsigned __int64 v118; // x29
  float v119; // s11
  __int64 v120; // x0
  long double v121; // q0
  float v122; // s0
  float v123; // s1
  float v124; // s1
  __int64 v125; // x0
  __int64 v126; // x0
  __int64 v127; // x0
  __int64 v128; // x0
  __int64 v129; // x19
  int v130; // w1
  __int64 v131; // x19
  __int64 v132; // x0
  __int64 v133; // x0
  int8x16_t v134; // [xsp+20h] [xbp+20h]
  float v135; // [xsp+3Ch] [xbp+3Ch]
  float v136; // [xsp+40h] [xbp+40h]
  unsigned __int32 v137; // [xsp+50h] [xbp+50h]
  unsigned __int32 v138; // [xsp+60h] [xbp+60h]
  int32x4_t v139; // [xsp+70h] [xbp+70h]
  __int128 v140; // [xsp+90h] [xbp+90h]
  long double v141; // [xsp+A0h] [xbp+A0h]
  __int128 v142; // [xsp+B0h] [xbp+B0h]

  v32 = result;
  if ( (unk_6E34D67 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_Fur__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_Fur__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_Fur__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Fur__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Cut__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__GoreWoundInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__DeadAmount);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__GoreWoundCount);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__GoreWounds);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__DeadOverlay_ST);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__isDead);
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&StringLiteral__DeadOverlay);
    unk_6E34D67 = 1;
  }
  v33 = *(_QWORD *)(v32 + 480);
  a39 = 0u;
  a40 = nullptr;
  a35 = 0u;
  a36 = 0u;
  *(_OWORD *)&a37 = 0u;
  a38 = 0u;
  if ( v33 != 0 )
  {
    if ( *(_DWORD *)(v33 + 24) == 0 )
      return result;
    v34 = *(_QWORD *)(v32 + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v34, 0, 0);
    if ( (result & 1) != 0 )
      return result;
    v35 = *(_QWORD *)(v32 + 32);
    if ( v35 != 0 )
    {
      v36 = *(_QWORD *)(v35 + 40);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v36, 0, 0);
      if ( (result & 1) != 0 )
        return result;
      if ( *(_BYTE *)(v32 + 520) != 0 )
        GrahamVR_GrahamVRGoreRagdoll__FindFurs(v32, v37, v38, v39, v40, v41, v42, v43);
      v44 = (__int64 *)(v32 + 512);
      if ( *(_QWORD *)(v32 + 512) == 0 )
      {
        v45 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v45, 0);
        *v44 = v45;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v32 + 512, v45);
      }
      v46 = *(float *)(v32 + 476);
      v47 = *(float *)(v32 + 472);
      v48 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0) * 0.6;
      v49 = -v48;
      v50 = vabds_f32(v47, v46);
      if ( (float)(v47 - v46) >= 0.0 )
        v49 = v48;
      v51 = v46 + v49;
      if ( v50 <= v48 )
        v51 = v47;
      *(float *)(v32 + 476) = v51;
      v52 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
      v53 = *(_QWORD *)(v32 + 488);
      v135 = v52;
      if ( v53 != 0 )
      {
        ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
          &a29,
          v53,
          M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Fur__GetEnumerator__);
        v54 = 1.0;
        a40 = (_QWORD *)a30;
        a33 = 0;
        a34 = &a39;
        a39 = a29;
        while ( 1 )
        {
LABEL_22:
          v55 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                  &a39,
                  M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_Fur__MoveNext__);
          if ( (v55 & 1) == 0 )
            return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                     &a39,
                     M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_Fur__Dispose__);
          v56 = a40;
          if ( a40 == nullptr )
            break;
          v57 = a40[2];
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v58 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v57, 0, 0);
          if ( (v58 & 1) == 0 )
          {
            v59 = v56[4];
            if ( v59 == 0 )
              goto LABEL_120;
            v60 = *(_DWORD *)(v59 + 24);
            if ( v60 >= 1 )
            {
              v61 = 0;
              v62 = 0;
              while ( v61 < v60 )
              {
                v63 = *(_QWORD *)(v59 + 8LL * (int)v61 + 32);
                if ( v63 == 0 )
                {
                  v58 = ((__int64 (*)(void))unk_2D83BE0)();
                  break;
                }
                v64 = *(_QWORD *)(v63 + 16);
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                v58 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v64, 0, 0);
                if ( (v58 & 1) == 0 )
                {
                  v66 = v135 - *(float *)(v63 + 44);
                  if ( (float)(v66 / 1.5) <= 1.0 )
                    v67 = v66 / 1.5;
                  else
                    v67 = 1.0;
                  v68 = 1.0 - v67;
                  if ( (float)(v66 / 1.5) >= 0.0 )
                    *(float *)&v65 = v68;
                  else
                    *(float *)&v65 = 1.0;
                  ((void (__fastcall *)(long double, float))powf)(v65, 3.0);
                  v69 = *(_QWORD *)(v63 + 16);
                  if ( v69 == 0 )
                    goto LABEL_114;
                  v70 = *(_QWORD *)(v32 + 496);
                  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v69, 0);
                  v74 = *(_QWORD *)(v63 + 16);
                  if ( v74 == 0 )
                    goto LABEL_117;
                  v75 = v71;
                  v76 = v72;
                  v77 = v73;
                  v78 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v74, 0);
                  v139 = v79;
                  v80 = *(int8x16_t *)(v63 + 24);
                  v136 = v82;
                  v137 = v81;
                  v138 = LODWORD(v78);
                  if ( unk_6E34639 == 0 )
                  {
                    v134 = *(int8x16_t *)(v63 + 24);
                    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                    v80 = v134;
                    unk_6E34639 = 1;
                  }
                  v83 = v139;
                  v84 = v80;
                  v83.n128_u32[1] = v138;
                  v84.n128_u32[3] = v80.n128_u32[1];
                  v85 = vmulq_n_f32(v80, v136);
                  v83.n128_u32[2] = v137;
                  v86 = v83;
                  v87 = v83;
                  v86.n128_u32[3] = v137;
                  v87.n128_u32[3] = v138;
                  v88 = vmulq_f32(v86, v84);
                  v89 = vextq_s8(vdupq_laneq_s32(v80, 3), v80, 4u);
                  v80.n128_u32[3] = v80.n128_u32[2];
                  v90 = vmulq_f32(v87, v89);
                  v91 = vaddq_f32(vuzp2q_s32(vextq_s8(v85, v85, 4u), v85), v90);
                  v92 = vsubq_f32(v85, v90);
                  v93 = vzip2q_s32(vzip1q_s32(v88, vextq_s8(v88, v88, 0xCu)), v88);
                  v88.n128_u32[3] = vsubq_f32(v92, v88).n128_u32[3];
                  v94 = vaddq_f32(v91, v93);
                  v94.n128_u32[3] = v88.n128_u32[3];
                  v95 = COERCE_LONG_DOUBLE(vsubq_f32(v94, vmulq_f32(vrev64q_s32(vuzp1q_s32(v83, vzip1q_s32(v83, v83))), v80)));
                  ((void (__fastcall *)(__int128 *__return_ptr, _QWORD, float, float, float, float, float, long double, float))UnityEngine_Matrix4x4__TRS)(
                    &a29,
                    0,
                    v75,
                    v76,
                    v77,
                    *((float *)&v95 + 1),
                    *((float *)&v95 + 2),
                    v95,
                    *((float *)&v95 + 3));
                  a35 = a29;
                  a36 = a30;
                  a37 = a31;
                  a38 = a32;
                  v58 = (__int64)((__int64 (__fastcall *)(__int128 *__return_ptr, __int128 *, _QWORD))UnityEngine_Matrix4x4__get_inverse)(
                                   &a29,
                                   &a35,
                                   0);
                  v140 = a30;
                  v141 = a31;
                  v142 = a32;
                  if ( v70 == 0 )
                    goto LABEL_113;
                  if ( (unsigned int)v62 >= *(_DWORD *)(v70 + 24) )
                    goto LABEL_118;
                  v96 = v66 + -0.4;
                  v54 = 1.0;
                  v97 = (long double *)(v70 + ((__int64)v62 << 6));
                  v98 = v96 / 9.0;
                  *((_OWORD *)v97 + 2) = a29;
                  *((_OWORD *)v97 + 3) = v140;
                  if ( v98 <= 1.0 )
                    v99 = v98;
                  else
                    v99 = 1.0;
                  v100 = v98 < 0.0;
                  v101 = v141;
                  v97[4] = v141;
                  *((_OWORD *)v97 + 5) = v142;
                  if ( v100 )
                    *(float *)&v101 = 0.0;
                  else
                    *(float *)&v101 = v99;
                  v102 = *(_QWORD *)(v32 + 504);
                  if ( v102 == 0 )
                    goto LABEL_116;
                  if ( (unsigned int)v62 >= *(_DWORD *)(v102 + 24) )
                    goto LABEL_115;
                  v103 = v102 + 16LL * v62++;
                  *(_QWORD *)(v103 + 40) = 0;
                  *(_DWORD *)(v103 + 36) = 0;
                  v104 = (float)(*(float *)&v101 * (float)(*(float *)&v101 * 3.0))
                       - (float)(*(float *)&v101 * (float)(*(float *)&v101 * (float)(*(float *)&v101 + *(float *)&v101)));
                  *(float *)(v103 + 32) = v104 + (float)((float)(1.0 - v104) * 0.0);
                }
                v60 = *(_DWORD *)(v59 + 24);
                if ( (int)++v61 >= v60 )
                  goto LABEL_59;
              }
              v58 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v58);
LABEL_98:
              ((void (__fastcall *)(__int64))unk_2D83BE8)(v58);
LABEL_99:
              ((void (*)(void))unk_2D83BE0)();
LABEL_100:
              v125 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_101:
              v126 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v125);
LABEL_102:
              v120 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v126);
LABEL_103:
              ((void (__fastcall *)(__int64))unk_2D83BE0)(v120);
LABEL_104:
              ((void (*)(void))unk_2D83BE0)();
LABEL_105:
              ((void (*)(void))unk_2D83BE0)();
LABEL_106:
              ((void (*)(void))unk_2D83BE0)();
LABEL_107:
              v127 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_108:
              v58 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v127);
LABEL_109:
              v58 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v58);
LABEL_110:
              v58 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v58);
LABEL_111:
              v58 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v58);
LABEL_112:
              v58 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v58);
LABEL_113:
              v69 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v58);
LABEL_114:
              v58 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v69);
LABEL_115:
              v58 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v58);
LABEL_116:
              v74 = ((__int64 (__fastcall *)(__int64, long double))unk_2D83BE0)(v58, v101);
LABEL_117:
              v58 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v74);
LABEL_118:
              v55 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v58);
              break;
            }
            v62 = 0;
LABEL_59:
            if ( v62 <= 5 )
            {
              v105 = v62;
              v106 = ((__int64)v62 << 6) | 0x20;
              v107 = v62 + 2LL;
              do
              {
                v108 = *(_QWORD *)(v32 + 496);
                if ( byte_6E346A5[71] == 0 )
                {
                  v58 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Matrix4x4_TypeInfo);
                  byte_6E346A5[71] = 1;
                }
                if ( v108 == 0 )
                  goto LABEL_111;
                if ( v105 >= *(_DWORD *)(v108 + 24) )
                  goto LABEL_109;
                v109 = (_OWORD *)(v108 + v106);
                v110 = *(_OWORD **)(M_UnityEngine_Matrix4x4_TypeInfo + 184LL);
                v112 = v110[6];
                v111 = v110[7];
                v113 = v110[4];
                v114 = v110[5];
                LODWORD(v110) = unk_6E348C0;
                v109[2] = v112;
                v109[3] = v111;
                *v109 = v113;
                v109[1] = v114;
                v115 = *(_QWORD *)(v32 + 504);
                if ( (_DWORD)v110 == 0 )
                {
                  v58 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector4_TypeInfo);
                  unk_6E348C0 = 1;
                }
                if ( v115 == 0 )
                  goto LABEL_110;
                if ( v105 >= *(_DWORD *)(v115 + 24) )
                  goto LABEL_112;
                v106 += 64;
                ++v105;
                *(_OWORD *)(v115 + 16 * v107++) = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Vector4_TypeInfo + 184LL);
              }
              while ( v107 != 8 );
            }
            v116 = v56[3];
            if ( v116 == 0 )
              goto LABEL_121;
            v117 = *(_QWORD *)(v116 + 24);
            if ( (int)v117 >= 1 )
            {
              v118 = 0;
              if ( v62 <= 0 )
                v119 = 0.0;
              else
                v119 = v54;
              while ( v118 < (unsigned int)v117 )
              {
                v120 = v56[2];
                if ( v120 == 0 )
                  goto LABEL_103;
                ((void (*)(void))UnityEngine_Renderer__GetPropertyBlock_0)();
                if ( *v44 == 0 )
                  goto LABEL_99;
                ((void (__fastcall *)(float))UnityEngine_MaterialPropertyBlock__SetFloat)(v119);
                if ( *v44 == 0 )
                  goto LABEL_106;
                v122 = *(float *)(v32 + 476);
                if ( v122 <= v54 )
                  v123 = *(float *)(v32 + 476);
                else
                  v123 = v54;
                v124 = (float)(v123 * 0.7) + 0.3;
                if ( v122 >= 0.0 )
                  *(float *)&v121 = v124;
                else
                  *(float *)&v121 = 0.3;
                v125 = ((__int64 (__fastcall *)(long double))UnityEngine_MaterialPropertyBlock__SetFloat)(v121);
                if ( *(_QWORD *)(v32 + 32) == 0 )
                  goto LABEL_101;
                v126 = *(_QWORD *)(v32 + 512);
                if ( v126 == 0 )
                  goto LABEL_102;
                ((void (*)(void))UnityEngine_MaterialPropertyBlock__SetTexture)();
                if ( *v44 == 0 )
                  goto LABEL_100;
                ((void (__fastcall *)(float, float, double, double))UnityEngine_MaterialPropertyBlock__SetVector)(
                  1.7,
                  1.7,
                  0.0,
                  0.0);
                if ( *v44 == 0 )
                  goto LABEL_104;
                ((void (__fastcall *)(float))UnityEngine_MaterialPropertyBlock__SetFloat)((float)v62);
                if ( *v44 == 0 )
                  goto LABEL_107;
                ((void (*)(void))UnityEngine_MaterialPropertyBlock__SetMatrixArray_0)();
                if ( *v44 == 0 )
                  goto LABEL_105;
                ((void (*)(void))UnityEngine_MaterialPropertyBlock__SetVectorArray_0)();
                v127 = v56[2];
                if ( v127 == 0 )
                  goto LABEL_108;
                v58 = ((__int64 (*)(void))UnityEngine_Renderer__SetPropertyBlock_0)();
                LODWORD(v117) = *(_DWORD *)(v116 + 24);
                if ( (__int64)++v118 >= (int)v117 )
                  goto LABEL_22;
              }
              goto LABEL_98;
            }
          }
        }
        v58 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v55);
LABEL_120:
        v58 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v58);
LABEL_121:
        ((void (__fastcall *)(__int64))unk_2D83BE0)(v58);
      }
    }
  }
  v128 = ((__int64 (*)(void))unk_2D83BE0)();
  v129 = v128;
  if ( v130 != 1 )
  {
LABEL_125:
    ((void (__fastcall *)(__int64 *))unk_296C6C8)(&a33);
    v132 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v129);
    v133 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v132);
    return GrahamVR_GrahamVRGoreRagdoll__TorsoColliders(v133);
  }
  v131 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v128);
  a33 = v131;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a34,
             M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreRagdoll_Fur__Dispose__);
  if ( v131 != 0 )
  {
    v129 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v131);
    goto LABEL_125;
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private Collider[] TorsoColliders()
// RVA 0x3014D20-0x3014FCC
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__TorsoColliders(_QWORD *a1)
{
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x22
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x22
  __int64 v8; // x22
  __int64 v9; // x22
  __int64 v10; // x21
  __int64 v11; // x8
  unsigned __int64 v12; // x22
  __int64 v13; // x21
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x1
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  float v21; // s0
  float v22; // s1
  float v23; // s2
  float v24; // s3

  if ( (unk_6E34D69 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__AddRange__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Collider__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rigidbody___TypeInfo);
    unk_6E34D69 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Collider__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_Collider___ctor__);
  v3 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Rigidbody___TypeInfo, 5);
  if ( v3 == 0 )
    goto LABEL_32;
  v4 = a1[10];
  v5 = v3;
  if ( v4 == 0
    || (v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[10], *(_QWORD *)(*(_QWORD *)v3 + 64LL))) != 0 )
  {
    if ( *(_DWORD *)(v5 + 24) == 0 )
      goto LABEL_31;
    *(_QWORD *)(v5 + 32) = v4;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 32, v4);
    v7 = a1[11];
    if ( v7 == 0
      || (v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[11], *(_QWORD *)(*(_QWORD *)v5 + 64LL))) != 0 )
    {
      if ( (*(_DWORD *)(v5 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_31;
      *(_QWORD *)(v5 + 40) = v7;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 40, v7);
      v8 = a1[12];
      if ( v8 == 0
        || (v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[12], *(_QWORD *)(*(_QWORD *)v5 + 64LL))) != 0 )
      {
        if ( *(_DWORD *)(v5 + 24) <= 2u )
          goto LABEL_31;
        *(_QWORD *)(v5 + 48) = v8;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 48, v8);
        v9 = a1[40];
        if ( v9 == 0
          || (v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[40], *(_QWORD *)(*(_QWORD *)v5 + 64LL))) != 0 )
        {
          if ( (*(_DWORD *)(v5 + 24) & 0xFFFFFFFC) == 0 )
            goto LABEL_31;
          *(_QWORD *)(v5 + 56) = v9;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 56, v9);
          v10 = a1[41];
          if ( v10 == 0
            || (v6 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v10, *(_QWORD *)(*(_QWORD *)v5 + 64LL))) != 0 )
          {
            if ( *(_DWORD *)(v5 + 24) > 4u )
            {
              *(_QWORD *)(v5 + 64) = v10;
              v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 64, v10);
              v11 = *(_QWORD *)(v5 + 24);
              if ( (int)v11 < 1 )
              {
LABEL_29:
                if ( v2 != 0 )
                  JUMPOUT(0x3B0396C);
                goto LABEL_32;
              }
              v12 = 0;
              while ( v12 < (unsigned int)v11 )
              {
                v13 = *(_QWORD *)(v5 + 32 + 8 * v12);
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0);
                if ( (v3 & 1) != 0 )
                {
                  if ( v13 == 0 )
                    goto LABEL_32;
                  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
                         v13,
                         M_Method_UnityEngine_Component_GetComponentsInChildren_Collider___);
                  if ( v2 == 0 )
                    goto LABEL_32;
                  v3 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddRange)(
                         v2,
                         v3,
                         M_Method_System_Collections_Generic_List_Collider__AddRange__);
                }
                LODWORD(v11) = *(_DWORD *)(v5 + 24);
                if ( (__int64)++v12 >= (int)v11 )
                  goto LABEL_29;
              }
            }
LABEL_31:
            v3 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_32:
            v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
          }
        }
      }
    }
  }
  v14 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v6);
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v14, 0);
  return GrahamVR_GrahamVRGoreRagdoll__MakeHalf(v15, v16, v17, v18, v19, v20, v21, v22, v23, v24);
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private Rigidbody MakeHalf(string n, SkinnedMeshRenderer skin, GameObject mid, GameObject[] caps, float mass, Vector3 vel, Dictionary<GameObject, GameObject> map)
// RVA 0x3014FCC-0x3015594
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__MakeHalf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        float a7,
        float a8,
        float a9,
        float a10)
{
  __int64 v20; // x19
  __int64 v21; // x0
  __int64 v22; // x24
  float v23; // s12
  float v24; // s1
  float v25; // s13
  float v26; // s2
  float v27; // s14
  float v28; // s0
  float v29; // s1
  float v30; // s2
  float v31; // s3
  __int64 v32; // x24
  __int64 v33; // x22
  __int64 v34; // x23
  __int64 v35; // x24
  __int64 v36; // x8
  unsigned __int64 v37; // x29
  __int64 v38; // x23
  __int64 v39; // x24
  __int64 v40; // x25
  __int64 v41; // x24
  __int64 v42; // x20
  long double v43; // q0
  __int64 v44; // x20
  __int64 v45; // x21
  int v46; // w8
  __int64 v47; // x19
  unsigned int v48; // w25
  __int64 v49; // x8
  __int64 v50; // x23
  __int64 v51; // x22
  __int64 v52; // x22
  __int64 v53; // x8
  __int64 v54; // x9
  __int64 v55; // x10
  __int64 v56; // x1
  __int64 v57; // x0
  __int64 v59; // x0
  __int64 v60; // x1
  __int64 v61; // x2

  if ( (unk_6E34D70 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_GameObject__GameObject__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamGoreDebris___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRGrabData___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshCollider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_MeshFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_SkinnedMeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentsInChildren_MeshFilter____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Mesh__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D70 = 1;
  }
  v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v21 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v20, a2, 0);
  if ( v20 == 0 )
    goto LABEL_57;
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v20, 0);
  if ( v21 == 0 )
    goto LABEL_57;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(
    v21,
    *(_QWORD *)(a1 + 336),
    0,
    0);
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v20, 0);
  if ( a3 == 0 )
    goto LABEL_57;
  v22 = v21;
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a3, 0);
  if ( v21 == 0 )
    goto LABEL_57;
  v23 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v21, 0);
  v25 = v24;
  v27 = v26;
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a3, 0);
  if ( v21 == 0 )
    goto LABEL_57;
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v21, 0);
  if ( v22 == 0 )
    goto LABEL_57;
  ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
    v22,
    0,
    v23,
    v25,
    v27,
    v28,
    v29,
    v30,
    v31);
  v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v20, 0);
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo);
  v33 = GrahamVR_GrahamVRGoreRagdoll__Bake(a3, v32, 1);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a4, 0, 0);
  if ( (v21 & 1) != 0 )
  {
    if ( a4 == 0 )
    {
LABEL_57:
      v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
      goto LABEL_58;
    }
    v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
            a4,
            M_Method_UnityEngine_GameObject_GetComponent_SkinnedMeshRenderer___);
    v35 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v20, 0);
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo);
    v21 = GrahamVR_GrahamVRGoreRagdoll__Bake(v34, v35, 1);
  }
  if ( a5 == 0 )
    goto LABEL_57;
  v36 = *(_QWORD *)(a5 + 24);
  if ( (int)v36 >= 1 )
  {
    v37 = 0;
    while ( v37 < (unsigned int)v36 )
    {
      v38 = *(_QWORD *)(a5 + 32 + 8 * v37);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v21 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v38, 0, 0);
      if ( (v21 & 1) == 0 )
      {
        if ( v38 == 0 )
          goto LABEL_57;
        v39 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                v38,
                M_Method_UnityEngine_GameObject_GetComponent_SkinnedMeshRenderer___);
        v40 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v20, 0);
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo);
        v41 = GrahamVR_GrahamVRGoreRagdoll__Bake(v39, v40, 1);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        v21 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v41, 0, 0);
        if ( (v21 & 1) != 0 )
        {
          if ( a6 == 0 )
            goto LABEL_57;
          v21 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
                  a6,
                  v38,
                  v41,
                  M_Method_System_Collections_Generic_Dictionary_GameObject__GameObject__set_Item__);
        }
      }
      LODWORD(v36) = *(_DWORD *)(a5 + 24);
      if ( (__int64)++v37 >= (int)v36 )
        goto LABEL_34;
    }
    goto LABEL_58;
  }
LABEL_34:
  if ( v33 == 0 )
    goto LABEL_57;
  v42 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
          v33,
          M_Method_UnityEngine_GameObject_AddComponent_MeshCollider___);
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
          v33,
          M_Method_UnityEngine_GameObject_GetComponent_MeshFilter___);
  if ( v21 == 0 )
    goto LABEL_57;
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MeshFilter__get_sharedMesh)(v21, 0);
  if ( v42 == 0 )
    goto LABEL_57;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MeshCollider__set_sharedMesh)(v42, v21, 0);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MeshCollider__set_convex)(v42, 1, 0);
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
          v33,
          M_Method_UnityEngine_GameObject_AddComponent_GrahamVRGrabData___);
  if ( v21 == 0 )
    goto LABEL_57;
  *(_BYTE *)(v21 + 32) = 1;
  *(_BYTE *)(v21 + 34) = 1;
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
          v20,
          M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
  if ( v21 == 0 )
    goto LABEL_57;
  LODWORD(v43) = 1050253722;
  v44 = v21;
  if ( a7 >= 0.3 )
    *(float *)&v43 = a7;
  ((void (__fastcall *)(long double))UnityEngine_Rigidbody__set_mass)(v43);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_interpolation)(v44, 1, 0);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_collisionDetectionMode)(v44, 3, 0);
  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
    v44,
    0,
    a8,
    a9,
    a10);
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
          v20,
          M_Method_UnityEngine_GameObject_AddComponent_GrahamGoreDebris___);
  if ( v21 == 0 )
    goto LABEL_57;
  v45 = v21;
  *(_DWORD *)(v21 + 32) = 1123024896;
  v21 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__GetComponentsInChildren_object_)(
          v20,
          1,
          M_Method_UnityEngine_GameObject_GetComponentsInChildren_MeshFilter____0);
  if ( v21 == 0 )
    goto LABEL_57;
  v46 = *(_DWORD *)(v21 + 24);
  v47 = v21;
  if ( v46 < 1 )
    return v44;
  v48 = 0;
  while ( v48 < v46 )
  {
    v49 = v47 + 8LL * (int)v48;
    v50 = *(_QWORD *)(v49 + 32);
    if ( v50 == 0 )
      goto LABEL_57;
    v51 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_MeshFilter__get_sharedMesh)(*(_QWORD *)(v49 + 32), 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v21 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v51, 0, 0);
    if ( (v21 & 1) != 0 )
    {
      v52 = *(_QWORD *)(v45 + 40);
      v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MeshFilter__get_sharedMesh)(v50, 0);
      if ( v52 == 0 )
        goto LABEL_57;
      v53 = *(_QWORD *)(v52 + 16);
      v54 = M_Method_System_Collections_Generic_List_Mesh__Add__;
      ++*(_DWORD *)(v52 + 28);
      if ( v53 == 0 )
        goto LABEL_57;
      v55 = *(int *)(v52 + 24);
      v56 = v21;
      if ( (unsigned int)v55 >= *(_DWORD *)(v53 + 24) )
      {
        v21 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                v52,
                v21,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v54 + 32) + 192LL) + 112LL));
      }
      else
      {
        v57 = v53 + 8 * v55;
        *(_DWORD *)(v52 + 24) = v55 + 1;
        *(_QWORD *)(v57 + 32) = v56;
        v21 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v57 + 32);
      }
    }
    v46 = *(_DWORD *)(v47 + 24);
    if ( (int)++v48 >= v46 )
      return v44;
  }
LABEL_58:
  v59 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v21);
  return GrahamVR_GrahamVRGoreRagdoll__Reattach(v59, v60, v61);
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private void Reattach(GrahamVRGoreRagdoll.Limb l, Rigidbody to)
// RVA 0x3015594-0x301585C
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__Reattach(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10)
{
  __int64 v12; // x21
  __int64 v13; // x22
  __int64 v14; // x0
  __int64 v15; // x22
  int v16; // s1
  int v17; // s2
  int v18; // s1
  int v19; // s2
  int v20; // s1
  int v21; // s2
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x2
  __int64 v27; // x3
  __int64 v28; // x4
  __int64 v29; // x5
  __int64 v30; // x6
  __int64 v31; // x7
  __int64 v32; // x20
  __int64 v33; // x0
  __int64 v34; // x1
  __int64 v35; // x2
  __int64 v36; // x3
  float v37; // s0
  float v38; // s1
  float v39; // s2
  float v40; // s3
  float v41; // s4
  float v42; // s5

  v12 = result;
  if ( (unk_6E34D72 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_ConfigurableJoint___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_ConfigurableJoint___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D72 = 1;
  }
  a10 = 0;
  a9 = 0;
  if ( a2 == 0 )
    goto LABEL_41;
  if ( *(_BYTE *)(a2 + 80) == 0 )
  {
    v13 = *(_QWORD *)(a2 + 24);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v13, 0, 0);
    if ( (result & 1) == 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a3, 0, 0);
      if ( (result & 1) == 0 )
      {
        v14 = *(_QWORD *)(a2 + 24);
        if ( v14 != 0 )
        {
          v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                  v14,
                  M_Method_UnityEngine_Component_GetComponent_ConfigurableJoint___);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v15, 0) & 1) != 0 )
          {
            if ( v15 == 0 )
              goto LABEL_41;
            LODWORD(a9) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_ConfigurableJoint__get_highAngularXLimit)(
                            v15,
                            0);
            HIDWORD(a9) = v16;
            a10 = v17;
            ((void (__fastcall *)(__int64 *, _QWORD))UnityEngine_SoftJointLimit__get_limit)(&a9, 0);
          }
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v15, 0) & 1) != 0 )
          {
            if ( v15 == 0 )
              goto LABEL_41;
            LODWORD(a9) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_ConfigurableJoint__get_angularYLimit)(
                            v15,
                            0);
            HIDWORD(a9) = v18;
            a10 = v19;
            ((void (__fastcall *)(__int64 *, _QWORD))UnityEngine_SoftJointLimit__get_limit)(&a9, 0);
          }
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v15, 0) & 1) != 0 )
          {
            if ( v15 == 0 )
              goto LABEL_41;
            LODWORD(a9) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_ConfigurableJoint__get_angularZLimit)(
                            v15,
                            0);
            HIDWORD(a9) = v20;
            a10 = v21;
            ((void (__fastcall *)(__int64 *, _QWORD))UnityEngine_SoftJointLimit__get_limit)(&a9, 0);
          }
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v15, 0) & 1) != 0 )
          {
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__DestroyImmediate_0)(v15, 0);
          }
          v22 = *(_QWORD *)(a2 + 24);
          if ( v22 != 0 )
          {
            v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v22, 0);
            if ( v23 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_Transform__SetParent_0)(
                v23,
                *(_QWORD *)(v12 + 336),
                1,
                0);
              v24 = *(_QWORD *)(a2 + 24);
              if ( v24 != 0 )
              {
                v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v24, 0);
                if ( v25 != 0 )
                {
                  v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                          v25,
                          M_Method_UnityEngine_GameObject_AddComponent_ConfigurableJoint___);
                  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo + 228LL) == 0 )
                    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo);
                  return GrahamVR_GrahamVRGoreRagdoll__Joint(v32, a3, v26, v27, v28, v29, v30, v31);
                }
              }
            }
          }
        }
LABEL_41:
        v33 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_GrahamVRGoreRagdoll__TransferHands(v33, v34, v35, v36, v37, v38, v39, v40, v41, v42);
      }
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private void TransferHands(Rigidbody[] from, Rigidbody left, Rigidbody right, Vector3 rightW, Vector3 centre)
// RVA 0x301585C-0x3015CA0
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__TransferHands(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        float a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int128 *a17,
        __int64 a18,
        __int128 a19,
        __int64 a20)
{
  __int64 v30; // x0
  __int64 v31; // x22
  __int64 v32; // x0
  __int64 v33; // x0
  float v34; // s0
  float v35; // s1
  __int64 v36; // x0
  float v37; // s2
  __int64 v38; // x23
  __int64 v39; // x0
  __int64 v40; // x24
  __int64 v41; // x25
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x23
  __int64 v46; // x24
  __int64 v47; // x22
  __int64 v48; // x0
  __int64 v49; // x22
  __int64 v50; // x0
  __int64 result; // x0
  __int64 v52; // x0
  __int64 v53; // x19
  int v54; // w1
  __int64 v55; // x19
  __int64 v56; // x0
  __int64 v57; // x0

  if ( (unk_6E34D74 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRGrabData___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E34D74 = 1;
  }
  v30 = *(_QWORD *)(a1 + 352);
  a19 = 0u;
  a20 = 0;
  if ( v30 != 0 )
  {
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a16,
      v30,
      M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__GetEnumerator__);
    a20 = a18;
    a19 = *(_OWORD *)&a16;
    a16 = 0;
    a17 = &a19;
    while ( 1 )
    {
      do
      {
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &a19,
                M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__MoveNext__)
            & 1) == 0 )
          return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                   &a19,
                   M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__Dispose__);
        v31 = a20;
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v32 = GrahamVR_GrahamVRGoreRagdoll__Holds(v31, a2);
      }
      while ( (v32 & 1) == 0 );
      if ( v31 == 0 )
        break;
      v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v31, 0);
      if ( v33 == 0 )
        goto LABEL_45;
      v34 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v33, 0);
      v36 = *(_QWORD *)(v31 + 112);
      if ( (float)((float)(a7 * (float)(v37 - a10))
                 + (float)((float)(a5 * (float)(v34 - a8)) + (float)(a6 * (float)(v35 - a9)))) <= 0.0 )
        v38 = a3;
      else
        v38 = a4;
      if ( v36 == 0 )
        goto LABEL_42;
      v39 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Joint__set_connectedBody)(v36, v38, 0);
      if ( v38 == 0 )
        goto LABEL_43;
      v40 = *(_QWORD *)(v31 + 112);
      v41 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v38, 0);
      v42 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v31, 0);
      if ( v42 == 0 )
      {
        v36 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_42:
        v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v36);
LABEL_43:
        v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v39);
        break;
      }
      v43 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v42, 0);
      if ( v41 == 0 )
        goto LABEL_46;
      v44 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__InverseTransformPoint)(v41, 0);
      if ( v40 == 0 )
        goto LABEL_47;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__set_connectedAnchor)(v40, 0);
      v45 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInChildren_object__0)(
              v38,
              M_Method_UnityEngine_Component_GetComponentInChildren_Collider___);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v45, 0, 0) & 1) != 0 )
      {
        v46 = *(_QWORD *)(v31 + 80);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v46, 0, 0) & 1) != 0 )
        {
          v47 = *(_QWORD *)(v31 + 80);
          if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Physics__IgnoreCollision_0)(v47, v45, 0);
        }
      }
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v48 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v45, 0, 0);
      if ( (v48 & 1) != 0 )
      {
        if ( v45 == 0 )
          goto LABEL_48;
        v49 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                v45,
                M_Method_UnityEngine_Component_GetComponent_GrahamVRGrabData___);
      }
      else
      {
        v49 = 0;
      }
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v50 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v49, 0, 0);
      if ( (v50 & 1) != 0 )
      {
        if ( v49 == 0 )
          goto LABEL_49;
        *(_BYTE *)(v49 + 33) = 1;
      }
    }
    v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v32);
LABEL_45:
    v43 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v33);
LABEL_46:
    v44 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v43);
LABEL_47:
    v48 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v44);
LABEL_48:
    v50 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v48);
LABEL_49:
    v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v50);
  }
  v52 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
  v53 = v52;
  if ( v54 != 1 )
    goto LABEL_53;
  v55 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v52);
  a16 = v55;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a17,
             M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__Dispose__);
  if ( v55 != 0 )
  {
    v53 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v55);
LABEL_53:
    ((void (__fastcall *)(__int64 *))unk_296AD78)(&a16);
    v56 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v53);
    v57 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v56);
    return GrahamVR_GrahamVRGoreRagdoll__KillBody(v57);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private static void KillBody(Rigidbody rb)
// RVA 0x3015CA0-0x3015EB4
float __fastcall GrahamVR_GrahamVRGoreRagdoll__KillBody(__int64 a1)
{
  __int64 v2; // x0
  float result; // s0
  __int64 v4; // x8
  __int64 v5; // x20
  unsigned __int64 v6; // x23
  __int64 v7; // x21
  __int64 v8; // x8
  __int64 v9; // x20
  unsigned __int64 v10; // x23
  __int64 v11; // x21
  __int64 v12; // x8
  __int64 v13; // x20
  unsigned __int64 v14; // x23
  __int64 v15; // x21
  __int64 v16; // x0
  float v17; // s0
  float v18; // s1

  if ( (unk_6E34D75 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponents_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponents_GrahamVRGrabData___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponents_Joint___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D75 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0);
  if ( (v2 & 1) == 0 )
  {
    if ( a1 == 0 )
      goto LABEL_32;
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponents_object__0)(
           a1,
           M_Method_UnityEngine_Component_GetComponents_Joint___);
    if ( v2 == 0 )
      goto LABEL_32;
    v4 = *(_QWORD *)(v2 + 24);
    v5 = v2;
    if ( (int)v4 >= 1 )
    {
      v6 = 0;
      while ( v6 < (unsigned int)v4 )
      {
        v7 = *(_QWORD *)(v5 + 32 + 8 * v6);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__DestroyImmediate_0)(v7, 0);
        LODWORD(v4) = *(_DWORD *)(v5 + 24);
        if ( (__int64)++v6 >= (int)v4 )
          goto LABEL_14;
      }
      goto LABEL_31;
    }
LABEL_14:
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponents_object__0)(
           a1,
           M_Method_UnityEngine_Component_GetComponents_Collider___);
    if ( v2 != 0 )
    {
      v8 = *(_QWORD *)(v2 + 24);
      v9 = v2;
      if ( (int)v8 >= 1 )
      {
        v10 = 0;
        while ( v10 < (unsigned int)v8 )
        {
          v11 = *(_QWORD *)(v9 + 32 + 8 * v10);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v11, 0);
          LODWORD(v8) = *(_DWORD *)(v9 + 24);
          if ( (__int64)++v10 >= (int)v8 )
            goto LABEL_21;
        }
        goto LABEL_31;
      }
LABEL_21:
      v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponents_object__0)(
             a1,
             M_Method_UnityEngine_Component_GetComponents_GrahamVRGrabData___);
      if ( v2 != 0 )
      {
        v12 = *(_QWORD *)(v2 + 24);
        v13 = v2;
        if ( (int)v12 < 1 )
        {
LABEL_28:
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          JUMPOUT(0x62F80BC);
        }
        v14 = 0;
        while ( v14 < (unsigned int)v12 )
        {
          v15 = *(_QWORD *)(v13 + 32 + 8 * v14);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v15, 0);
          LODWORD(v12) = *(_DWORD *)(v13 + 24);
          if ( (__int64)++v14 >= (int)v12 )
            goto LABEL_28;
        }
LABEL_31:
        v2 = ((__int64 (*)(void))unk_2D83BE8)();
      }
    }
LABEL_32:
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
    return GrahamVR_GrahamVRGoreRagdoll___SplitTorso_g__P_132_0(v16, v17, v18);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: internal static Vector3 <SplitTorso>g__P|132_0(float r, float u, float f, ref GrahamVRGoreRagdoll.<>c__DisplayClass132_0 )
// RVA 0x3015EB4-0x3015F14
float32x2_t __fastcall GrahamVR_GrahamVRGoreRagdoll___SplitTorso_g__P_132_0(__int64 a1, float a2, float a3, float a4)
{
  return vadd_f32(
           *(float32x2_t *)a1,
           vmul_n_f32(
             vadd_f32(
               vadd_f32(vmul_n_f32(*(float32x2_t *)(a1 + 12), a2), vmul_n_f32(*(float32x2_t *)(a1 + 24), a3)),
               vmul_n_f32(*(float32x2_t *)(a1 + 36), a4)),
             *(float *)(a1 + 48)));
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private Transform Wound(Rigidbody half, Vector3 at, Vector3 outward)
// RVA 0x3015F14-0x3016048
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__Wound(
        float a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v15; // x19
  __int64 v16; // x0
  __int64 v17; // x19
  long double v18; // q0
  float v19; // s1
  float v20; // s2
  float v21; // s3
  __int64 v23; // x0
  __int64 v24; // x1
  __int64 v25; // x2
  __int64 v26; // x3
  float v27; // s0
  float v28; // s1
  float v29; // s2
  float v30; // s3
  float v31; // s4
  long double v32; // q5

  if ( (unk_6E34D6F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Wound);
    unk_6E34D6F = 1;
  }
  v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(v15, StringLiteral_Wound, 0);
  if ( v15 != 0
    && (v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v15, 0), a8 != 0)
    && (v17 = v16, v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a8, 0),
                   v17 != 0) )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v17, v16, 0, 0);
    v18 = ((long double (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__LookRotation_0)(
            0,
            a4,
            a5,
            a6);
    ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
      v17,
      0,
      a1,
      a2,
      a3,
      *(float *)&v18,
      v19,
      v20,
      v21);
    return v17;
  }
  else
  {
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
    return GrahamVR_GrahamVRGoreRagdoll__CutInsides(v23, v24, v25, v26, v27, v28, v29, v30, v31, v32);
  }
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private static void CutInsides(Rigidbody half, Vector3 centre, Vector3 outward, Vector3 up, Vector3 front, GrahamVRGoreAssets A, float length, bool spine, bool meat = True)
// RVA 0x3016048-0x3016694
void __fastcall GrahamVR_GrahamVRGoreRagdoll__CutInsides(
        __int64 a1,
        _QWORD *a2,
        char a3,
        char a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        float a10,
        double a11,
        double a12,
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
        __int64 a34,
        __int64 a35,
        __int64 a36,
        __int64 a37,
        __int64 a38,
        __int64 a39,
        __int64 a40,
        __int64 a41,
        __int64 a42,
        __int64 a43,
        __int64 a44,
        __int64 a45,
        __int64 a46,
        __int64 a47,
        __int64 a48,
        __int64 a49,
        __int64 a50,
        __int64 a51,
        __int64 a52,
        __int64 a53,
        __int64 a54,
        __int64 a55,
        float a56,
        __int64 a57,
        float a58,
        float a59)
{
  __int64 v67; // x21
  __int64 v68; // x0
  __int64 v69; // x21
  float v70; // s12
  float v71; // s10
  float v72; // s11
  float v73; // s13
  float v74; // s14
  float v75; // s8
  float v76; // s15
  float v77; // s0
  float v78; // s1
  float v79; // s5
  float v80; // s2
  float v81; // s6
  float v82; // s12
  float v83; // s8
  float v84; // s1
  float v85; // s3
  float v86; // s14
  __int64 v87; // x23
  float v88; // s9
  float v89; // s10
  __int64 v90; // x22
  __int64 v91; // x8
  __int64 v92; // x10
  int v93; // w9
  float v94; // s6
  float v95; // s8
  float v96; // s10
  float v97; // s11
  float v98; // s12
  __int64 v99; // x0
  __int64 v100; // x24
  __int64 v101; // x23
  __int64 v102; // x24
  __int64 v103; // x8
  float32x2_t v104; // d9
  float v105; // s14
  float v106; // s0
  int32x2_t v107; // d1
  double v108; // d0
  __int64 v109; // x4
  __int64 v110; // x5
  __int64 v111; // x6
  __int64 v112; // x7
  __int64 v113; // x8
  __int64 v114; // x25
  __int64 v115; // x24
  __int64 v116; // x24
  int v117; // w8
  __int64 v118; // x23
  __int64 v119; // x25
  __int64 v120; // x0
  __int64 v121; // x1
  __int64 v122; // x2
  float v123; // s0
  float v124; // s1
  float v125; // s2
  float v126; // s3
  float v127; // s4
  float v128; // s5
  float v129; // s6
  float v130; // [xsp+44h] [xbp+44h]
  float v131; // [xsp+48h] [xbp+48h]
  float v132; // [xsp+4Ch] [xbp+4Ch]
  float v133; // [xsp+50h] [xbp+50h]
  float v134; // [xsp+58h] [xbp+58h]
  float v135; // [xsp+5Ch] [xbp+5Ch]
  float v136; // [xsp+60h] [xbp+60h]
  float v137; // [xsp+60h] [xbp+60h]
  float v138; // [xsp+64h] [xbp+64h]
  float v139; // [xsp+68h] [xbp+68h]
  float v140; // [xsp+6Ch] [xbp+6Ch]
  float v141; // [xsp+70h] [xbp+70h]

  if ( (unk_6E34D6B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentsInChildren_Renderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Spine_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Cut_Insides);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Color);
    unk_6E34D6B = 1;
  }
  HIDWORD(a34) = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0) & 1) != 0 )
    return;
  v67 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v68 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
          v67,
          StringLiteral_Cut_Insides,
          0);
  if ( v67 == 0 )
    goto LABEL_42;
  v68 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v67, 0);
  if ( a1 == 0 )
    goto LABEL_42;
  v69 = v68;
  v131 = a5;
  v132 = a6;
  v70 = a8;
  v136 = a7;
  v133 = a10;
  v68 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v69 == 0 )
    goto LABEL_42;
  v71 = a58;
  v72 = *((float *)&a57 + 1);
  v73 = *(float *)&a57;
  v74 = a56;
  v75 = *((float *)&a55 + 1);
  v76 = *(float *)&a55;
  v141 = a59;
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_Transform__SetParent_0)(v69, v68, 1, 0);
  v130 = v71;
  v134 = v75;
  v135 = v74;
  v77 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
          0,
          v73,
          v72,
          v71,
          v76,
          v75,
          v74);
  v139 = v78;
  v140 = v77;
  v79 = a9;
  v138 = v80;
  v81 = v70;
  v82 = v131 - (float)(v70 * 0.012);
  v83 = v132 - (float)(a9 * 0.012);
  v84 = v136;
  v137 = v85;
  v86 = v84 - (float)(v133 * 0.012);
  if ( (a4 & 1) != 0 )
  {
    if ( a2 == nullptr )
    {
LABEL_42:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v68);
      return;
    }
    v87 = a2[8];
    v88 = (float)(v82 + (float)(v73 * 0.01)) - (float)(v81 * 0.02);
    v89 = (float)(v83 + (float)(v72 * 0.01)) - (float)(v79 * 0.02);
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v68 = GrahamVR_GrahamVRGoreRagdoll__Piece_0(
            v69,
            0,
            v87,
            v88,
            v89,
            (float)(v86 + (float)(v130 * 0.01)) - (float)(v133 * 0.02),
            v140,
            v139,
            v138,
            v137);
  }
  if ( (a3 & 1) == 0 )
    return;
  if ( a2 == nullptr )
    goto LABEL_42;
  v90 = a2[13];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v90, 0, 0) & 1) != 0 )
  {
    v91 = a2[12];
    if ( v91 != 0 )
    {
      v92 = *(_QWORD *)(v91 + 24);
      if ( v92 != 0 )
      {
        v93 = 0;
        v94 = v83;
        v95 = v141 / (float)(int)v92;
        HIDWORD(a34) = 0;
        v96 = (float)(v76 * (float)(v141 * 0.5)) + (float)(v82 - (float)(v73 * (float)(v141 * 0.17)));
        v97 = (float)(v134 * (float)(v141 * 0.5)) + (float)(v94 - (float)(v72 * (float)(v141 * 0.17)));
        v98 = (float)(v135 * (float)(v141 * 0.5)) + (float)(v86 - (float)(v130 * (float)(v141 * 0.17)));
        while ( v93 < *(_DWORD *)(v91 + 24) )
        {
          v99 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a34 + 4, 0);
          v100 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                   StringLiteral_Spine_,
                   v99,
                   0);
          v101 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
          v68 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v101, v100, 0);
          if ( v101 == 0 )
            goto LABEL_42;
          v68 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v101, 0);
          if ( v68 == 0 )
            goto LABEL_42;
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v68, v69, 0, 0);
          v68 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v101, 0);
          if ( v68 == 0 )
            goto LABEL_42;
          ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
            v68,
            0,
            v96 - (float)(v76 * (float)(v95 * (float)((float)SHIDWORD(a34) + 0.5))),
            v97 - (float)(v134 * (float)(v95 * (float)((float)SHIDWORD(a34) + 0.5))),
            v98 - (float)(v135 * (float)(v95 * (float)((float)SHIDWORD(a34) + 0.5))),
            v140,
            v139,
            v138,
            v137);
          v102 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v101, 0);
          if ( unk_6E34639 == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            unk_6E34639 = 1;
          }
          v103 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          v104.n64_u64[0] = *(unsigned __int64 *)(v103 + 12);
          v105 = *(float *)(v103 + 20);
          v68 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v69, 0);
          if ( v102 == 0 )
            goto LABEL_42;
          v107.n64_f32[0] = fmaxf(v106, 0.0001);
          v108 = vdiv_f32(vmul_n_f32(v104, v141), vdup_lane_s32(v107, 0)).n64_f64[0];
          v68 = ((__int64 (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Transform__set_localScale)(
                  v102,
                  0,
                  v108,
                  *((float *)&v108 + 1),
                  (float)(v105 * v141) / v107.n64_f32[0]);
          v113 = a2[12];
          if ( v113 == 0 )
            goto LABEL_42;
          if ( HIDWORD(a34) >= *(_DWORD *)(v113 + 24) )
            goto LABEL_44;
          v114 = a2[13];
          v115 = *(_QWORD *)(v113 + 8LL * SHIDWORD(a34) + 32);
          if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v68 = GrahamVR_GrahamVRGoreFX__Model(v101, v115, v114, 0, v109, v110, v111, v112);
          if ( (a4 & 1) == 0 )
          {
            v116 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
            v68 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v116, 0);
            if ( v116 == 0 )
              goto LABEL_42;
            ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float, float))UnityEngine_MaterialPropertyBlock__SetColor)(
              v116,
              StringLiteral__Color,
              0,
              0.9,
              0.5,
              0.45,
              1.0);
            v68 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponentsInChildren_object__1)(
                    v101,
                    M_Method_UnityEngine_GameObject_GetComponentsInChildren_Renderer___);
            if ( v68 == 0 )
              goto LABEL_42;
            v117 = *(_DWORD *)(v68 + 24);
            v118 = v68;
            if ( v117 >= 1 )
            {
              v119 = 0;
              while ( (unsigned int)v119 < v117 )
              {
                v68 = *(_QWORD *)(v118 + 32 + 8 * v119);
                if ( v68 == 0 )
                  goto LABEL_42;
                v68 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__SetPropertyBlock)(
                        v68,
                        v116,
                        0);
                v117 = *(_DWORD *)(v118 + 24);
                if ( (int)++v119 >= v117 )
                  goto LABEL_41;
              }
LABEL_44:
              v120 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v68);
              GrahamVR_GrahamVRGoreRagdoll__Piece_0(v120, v121, v122, v123, v124, v125, v126, v127, v128, v129);
              return;
            }
          }
LABEL_41:
          v91 = a2[12];
          v93 = ++HIDWORD(a34);
          if ( v91 == 0 )
            goto LABEL_42;
        }
      }
    }
  }
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private static void Piece(Transform parent, PrimitiveType type, Material mat, Vector3 at, Quaternion rot, Vector3 size, Color tint, float gloss)
// RVA 0x3016694-0x3016944
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__Piece_0(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        float a10,
        double a11,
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
        __int64 a34,
        __int64 a35,
        float a36,
        __int64 a37,
        __int64 a38,
        float a39)
{
  __int64 v48; // x0
  __int64 v49; // x21
  __int64 v50; // x22
  __int64 v51; // x0
  __int64 v52; // x0
  float v53; // s8
  float v54; // s1
  float v55; // s9
  float v56; // s2
  float v57; // s10
  __int64 v58; // x0
  __int64 v59; // x0
  __int64 v60; // x20
  __int64 v61; // x19
  __int64 v62; // x0

  if ( (unk_6E34D6C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_MeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Color);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Inside);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GlossMapScale);
    unk_6E34D6C = 1;
  }
  v48 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__CreatePrimitive)(a2, 0);
  if ( v48 != 0 )
  {
    v49 = v48;
    v50 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
            v48,
            M_Method_UnityEngine_GameObject_GetComponent_Collider___);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v50, 0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(v49, StringLiteral_Inside, 0);
    v51 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v49, 0);
    if ( v51 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_Transform__SetParent_0)(v51, a1, 1, 0);
      v52 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v49, 0);
      if ( v52 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
          v52,
          0,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9,
          a10);
        if ( a1 != 0 )
        {
          v53 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(a1, 0);
          v55 = v54;
          v57 = v56;
          v58 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v49, 0);
          if ( v58 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
              v58,
              0,
              *(float *)&a35 / fmaxf(v53, 0.0001),
              *((float *)&a35 + 1) / fmaxf(v55, 0.0001),
              a36 / fmaxf(v57, 0.0001));
            v59 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                    v49,
                    M_Method_UnityEngine_GameObject_GetComponent_MeshRenderer___);
            if ( v59 != 0 )
            {
              v60 = v59;
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_sharedMaterial)(v59, a3, 0);
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_shadowCastingMode)(v60, 0, 0);
              v61 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v61, 0);
              if ( v61 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float, float))UnityEngine_MaterialPropertyBlock__SetColor)(
                  v61,
                  StringLiteral__Color,
                  0,
                  *(float *)&a37,
                  *((float *)&a37 + 1),
                  *(float *)&a38,
                  *((float *)&a38 + 1));
                ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_MaterialPropertyBlock__SetFloat)(
                  v61,
                  StringLiteral__GlossMapScale,
                  0,
                  a39);
                JUMPOUT(0x62BB0D4);
              }
            }
          }
        }
      }
    }
  }
  v62 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGoreRagdoll__SplitHead(v62);
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: public void SplitHead()
// RVA 0x3016944-0x3017590
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__SplitHead(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v14; // x21
  __int64 v15; // x22
  __int64 v16; // x24
  _QWORD *v17; // x28
  float v18; // s9
  float v19; // s10
  float v20; // s11
  float v21; // s12
  float v22; // s13
  __int64 v23; // x19
  int v24; // w8
  __int64 v25; // x8
  __int64 v26; // x20
  __int64 v27; // x1
  __int64 v28; // x2
  __int64 v29; // x3
  __int64 v30; // x4
  __int64 v31; // x5
  __int64 v32; // x6
  __int64 v33; // x7
  __int64 v34; // x8
  __int64 v35; // x0
  float v36; // s8
  float v37; // s1
  float v38; // s9
  float v39; // s2
  float v40; // s10
  float v41; // s0
  __int64 v42; // x8
  float v43; // s0
  float v44; // s1
  float v45; // s2
  __int64 v46; // x8
  __int64 v47; // x25
  __int64 v48; // x22
  __int64 v49; // x23
  __int64 v50; // x26
  float v51; // s8
  float v52; // s0
  float v53; // s1
  float v54; // s2
  __int64 Half; // x0
  __int64 v56; // x23
  __int64 v57; // x26
  __int64 v58; // x27
  float v59; // s8
  float v60; // s0
  float v61; // s1
  float v62; // s2
  __int64 v63; // x0
  __int64 v64; // x8
  __int64 v65; // x29
  __int64 v66; // x20
  __int64 v67; // x8
  unsigned __int64 v68; // x9
  unsigned __int64 v69; // x23
  __int64 v70; // x26
  __int64 v71; // x8
  __int64 v72; // x8
  __int64 v73; // x8
  __int64 v74; // x8
  __int64 v75; // x0
  int v76; // w8
  unsigned int v77; // w29
  __int64 v78; // x8
  __int64 v79; // x25
  __int64 v80; // x26
  __int64 v81; // x26
  __int64 v82; // x26
  float v83; // s8
  float v84; // s1
  float v85; // s14
  float v86; // s2
  float v87; // s15
  __int64 v88; // x0
  __int64 v89; // x0
  __int64 v90; // x24
  __int64 v91; // x0
  __int64 v92; // x4
  __int64 v93; // x5
  __int64 v94; // x6
  __int64 v95; // x7
  __int64 v96; // x0
  __int64 v97; // x25
  char v98; // w0
  __int64 v99; // x1
  __int64 v100; // x0
  __int64 v101; // x25
  char v102; // w0
  __int64 v103; // x1
  __int64 v104; // x0
  __int64 v105; // x8
  unsigned __int64 v106; // x20
  __int64 v107; // x25
  __int64 v108; // x20
  __int64 v109; // x8
  unsigned __int64 v110; // x23
  __int64 v111; // x20
  __int64 v112; // x8
  unsigned __int64 v113; // x23
  __int64 v114; // x8
  __int64 v115; // x8
  __int64 v116; // x0
  float v117; // s0
  __int64 v118; // x0
  __int64 v119; // x8
  __int64 v120; // x3
  __int64 v121; // x4
  __int64 v122; // x5
  __int64 v123; // x6
  __int64 v124; // x7
  __int64 v125; // x21
  float v126; // s4
  float v127; // s14
  float v128; // s9
  float v129; // s5
  __int64 v130; // x20
  float v131; // s11
  __int64 v132; // x3
  __int64 v133; // x4
  __int64 v134; // x5
  __int64 v135; // x6
  __int64 v136; // x7
  __int64 v137; // x0
  __int64 v138; // x0
  __int64 v139; // x0
  __int64 v140; // x0
  __int64 v141; // x0
  __int64 v142; // x0
  __int64 v143; // x1
  float v144; // s0
  float v145; // [xsp+4h] [xbp+4h]
  float v146; // [xsp+10h] [xbp+10h]
  float v147; // [xsp+14h] [xbp+14h]

  v23 = result;
  if ( (unk_6E34D6D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_ConfigurableJoint___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_GameObject__GameObject__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_GameObject__GameObject___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_GameObject__GameObject__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_ConfigurableJoint___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rigidbody___TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Head_Left);
    result = ((__int64 (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Head_Right);
    unk_6E34D6D = 1;
  }
  v24 = *(unsigned __int8 *)(v23 + 277);
  a14 = 0;
  if ( v24 != 0 )
    return result;
  v25 = *(_QWORD *)(v23 + 72);
  if ( v25 != 0 )
  {
    v17 = &M_UnityEngine_Object_TypeInfo;
    v26 = *(_QWORD *)(v25 + 24);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v26, 0, 0);
    if ( (result & 1) == 0 && (*(_BYTE *)(v23 + 288) == 0 || *(_BYTE *)(v23 + 312) != 0) )
    {
      *(_BYTE *)(v23 + 277) = 1;
      GrahamVR_GrahamVRGoreRagdoll__ApplySeams(v23, v27, v28, v29, v30, v31, v32, v33);
      v34 = *(_QWORD *)(v23 + 72);
      if ( v34 == 0 )
        goto LABEL_49;
      v14 = *(_QWORD *)(v34 + 24);
      if ( v14 == 0 )
        goto LABEL_49;
      a10 = *(_QWORD **)(v23 + 32);
      v35 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v14, 0);
      if ( v35 == 0 )
        goto LABEL_49;
      v36 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformDirection)(
              v35,
              0,
              *(float *)(v23 + 236),
              *(float *)(v23 + 240),
              *(float *)(v23 + 244));
      v38 = v37;
      v40 = v39;
      if ( byte_6E3446D[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E3446D[0] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v41 = sqrtf((float)(v40 * v40) + (float)((float)(v36 * v36) + (float)(v38 * v38)));
      if ( v41 <= 0.00001 )
      {
        if ( byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        v42 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v18 = *(float *)(v42 + 4);
        v19 = *(float *)(v42 + 8);
        HIDWORD(a13) = *(_DWORD *)v42;
      }
      else
      {
        v18 = v38 / v41;
        *((float *)&a13 + 1) = v36 / v41;
        v19 = v40 / v41;
      }
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_worldCenterOfMass)(v14, 0);
      v46 = *(_QWORD *)(v23 + 72);
      if ( v46 == 0 )
        goto LABEL_49;
      v20 = v43;
      v21 = v44;
      v22 = v45;
      if ( *(_BYTE *)(v46 + 80) != 0 )
        v15 = 0;
      else
        v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                v14,
                M_Method_UnityEngine_Component_GetComponent_ConfigurableJoint___);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v16 = 0;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v15, 0, 0) & 1) != 0 )
      {
        if ( v15 == 0 )
          goto LABEL_49;
        v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(v15, 0);
      }
      v47 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_GameObject__GameObject__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
        v47,
        M_Method_System_Collections_Generic_Dictionary_GameObject__GameObject___ctor__);
      v48 = *(_QWORD *)(v23 + 152);
      v49 = *(_QWORD *)(v23 + 168);
      v50 = *(_QWORD *)(v23 + 184);
      v51 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_mass)(v14, 0);
      v52 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v14, 0);
      Half = GrahamVR_GrahamVRGoreRagdoll__MakeHalf(
               v23,
               StringLiteral_Head_Left,
               v48,
               v49,
               v50,
               v47,
               v51 * 0.5,
               v52,
               v53,
               v54);
      v56 = *(_QWORD *)(v23 + 160);
      v57 = *(_QWORD *)(v23 + 176);
      v15 = Half;
      v58 = *(_QWORD *)(v23 + 192);
      v59 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_mass)(v14, 0);
      v60 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v14, 0);
      v63 = GrahamVR_GrahamVRGoreRagdoll__MakeHalf(
              v23,
              StringLiteral_Head_Right,
              v56,
              v57,
              v58,
              v47,
              v59 * 0.5,
              v60,
              v61,
              v62);
      v64 = *(_QWORD *)(v23 + 72);
      a12 = v63;
      if ( v64 == 0 )
        goto LABEL_49;
      v65 = 4;
      v66 = 32;
      while ( 1 )
      {
        v67 = *(_QWORD *)(v64 + 64);
        if ( v67 == 0 )
          goto LABEL_49;
        v68 = *(unsigned int *)(v67 + 24);
        v69 = v65 - 4;
        if ( v65 - 4 >= (int)v68 )
          goto LABEL_50;
        if ( v69 >= v68 )
          goto LABEL_146;
        v70 = *(_QWORD *)(v67 + 8 * v65);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v70, 0) & 1) != 0 )
        {
          v71 = *(_QWORD *)(v23 + 72);
          if ( v71 == 0 )
            goto LABEL_49;
          v72 = *(_QWORD *)(v71 + 64);
          if ( v72 == 0 )
            goto LABEL_49;
          if ( v69 >= *(unsigned int *)(v72 + 24) )
            goto LABEL_146;
          if ( v47 == 0 )
            goto LABEL_49;
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
                  v47,
                  *(_QWORD *)(v72 + 8 * v65),
                  &a14,
                  M_Method_System_Collections_Generic_Dictionary_GameObject__GameObject__TryGetValue__)
              & 1) != 0 )
          {
            v73 = *(_QWORD *)(v23 + 72);
            if ( v73 == 0 )
              goto LABEL_49;
            v74 = *(_QWORD *)(v73 + 64);
            if ( v74 == 0 )
              goto LABEL_49;
            if ( v69 >= *(unsigned int *)(v74 + 24) )
              goto LABEL_146;
            *(_QWORD *)(v74 + 8 * v65) = a14;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v74 + v66);
          }
        }
        v64 = *(_QWORD *)(v23 + 72);
        ++v65;
        v66 += 8;
        if ( v64 == 0 )
          goto LABEL_49;
      }
    }
    return result;
  }
  while ( 1 )
  {
    do
    {
LABEL_49:
      ((void (*)(void))unk_2D83BE0)();
LABEL_50:
      if ( *(_DWORD *)(*v17 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v16, 0, 0) & 1) != 0 )
      {
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        GrahamVR_GrahamVRGoreRagdoll__HangOff(v15, v16, 260.0);
        GrahamVR_GrahamVRGoreRagdoll__HangOff(a12, v16, 260.0);
      }
      if ( *(_DWORD *)(*v17 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v75 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object__0)(
              0,
              0,
              M_Method_UnityEngine_Object_FindObjectsByType_ConfigurableJoint___);
    }
    while ( v75 == 0 );
    v76 = *(_DWORD *)(v75 + 24);
    v16 = v75;
    if ( v76 >= 1 )
      break;
LABEL_74:
    v89 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Rigidbody___TypeInfo, 1);
    if ( v89 != 0 )
    {
      v90 = v89;
      v91 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v14, *(_QWORD *)(*(_QWORD *)v89 + 64LL));
      if ( v91 == 0 )
        goto LABEL_147;
      if ( *(_DWORD *)(v90 + 24) == 0 )
        goto LABEL_146;
      *(_QWORD *)(v90 + 32) = v14;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v90 + 32, v14);
      GrahamVR_GrahamVRGoreRagdoll__TransferHands(v23, v90, v15, a12, v92, v93, v94, v95);
      v96 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_GameObject___TypeInfo, 4);
      v97 = *(_QWORD *)(v23 + 152);
      v16 = v96;
      if ( *(_DWORD *)(*v17 + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*v17);
      v98 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v97, 0);
      v99 = 0;
      if ( (v98 & 1) == 0 )
        goto LABEL_82;
      v100 = *(_QWORD *)(v23 + 152);
      if ( v100 != 0 )
      {
        v99 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v100, 0);
LABEL_82:
        if ( v16 != 0 )
        {
          if ( *(_DWORD *)(v16 + 24) == 0 )
            goto LABEL_146;
          *(_QWORD *)(v16 + 32) = v99;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 32);
          v101 = *(_QWORD *)(v23 + 160);
          if ( *(_DWORD *)(*v17 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v102 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v101, 0);
          v103 = 0;
          if ( (v102 & 1) == 0 )
            goto LABEL_89;
          v104 = *(_QWORD *)(v23 + 160);
          if ( v104 != 0 )
          {
            v103 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v104, 0);
LABEL_89:
            if ( (*(_DWORD *)(v16 + 24) & 0xFFFFFFFE) == 0 )
              goto LABEL_146;
            *(_QWORD *)(v16 + 40) = v103;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 40);
            if ( *(_DWORD *)(v16 + 24) <= 2u )
              goto LABEL_146;
            *(_QWORD *)(v16 + 48) = *(_QWORD *)(v23 + 168);
            ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 48);
            if ( (*(_DWORD *)(v16 + 24) & 0xFFFFFFFC) == 0 )
              goto LABEL_146;
            *(_QWORD *)(v16 + 56) = *(_QWORD *)(v23 + 176);
            ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 56);
            v105 = *(_QWORD *)(v16 + 24);
            if ( (int)v105 >= 1 )
            {
              v106 = 0;
              while ( v106 < (unsigned int)v105 )
              {
                v107 = *(_QWORD *)(v16 + 32 + 8 * v106);
                if ( *(_DWORD *)(*v17 + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v107, 0) & 1) != 0 )
                {
                  if ( v107 == 0 )
                    goto LABEL_49;
                  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v107, 0, 0);
                }
                LODWORD(v105) = *(_DWORD *)(v16 + 24);
                if ( (__int64)++v106 >= (int)v105 )
                  goto LABEL_101;
              }
              goto LABEL_146;
            }
LABEL_101:
            v108 = *(_QWORD *)(v23 + 184);
            if ( v108 != 0 )
            {
              v109 = *(_QWORD *)(v108 + 24);
              if ( (int)v109 >= 1 )
              {
                v110 = 0;
                while ( v110 < (unsigned int)v109 )
                {
                  v16 = *(_QWORD *)(v108 + 32 + 8 * v110);
                  if ( *(_DWORD *)(*v17 + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v16, 0) & 1) != 0 )
                  {
                    if ( v16 == 0 )
                      goto LABEL_49;
                    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v16, 0, 0);
                  }
                  LODWORD(v109) = *(_DWORD *)(v108 + 24);
                  if ( (__int64)++v110 >= (int)v109 )
                    goto LABEL_111;
                }
                goto LABEL_146;
              }
LABEL_111:
              v111 = *(_QWORD *)(v23 + 192);
              if ( v111 != 0 )
              {
                v112 = *(_QWORD *)(v111 + 24);
                if ( (int)v112 >= 1 )
                {
                  v113 = 0;
                  while ( v113 < (unsigned int)v112 )
                  {
                    v16 = *(_QWORD *)(v111 + 32 + 8 * v113);
                    if ( *(_DWORD *)(*v17 + 228LL) == 0 )
                      ((void (*)(void))unk_2D83AB4)();
                    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v16, 0) & 1) != 0 )
                    {
                      if ( v16 == 0 )
                        goto LABEL_49;
                      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v16, 0, 0);
                    }
                    LODWORD(v112) = *(_DWORD *)(v111 + 24);
                    if ( (__int64)++v113 >= (int)v112 )
                      goto LABEL_121;
                  }
                  goto LABEL_146;
                }
LABEL_121:
                v114 = *(_QWORD *)(v23 + 72);
                if ( v114 != 0 )
                {
                  v16 = *(_QWORD *)(v114 + 48);
                  if ( *(_DWORD *)(*v17 + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v16, 0, 0)
                      & 1) != 0 )
                  {
                    v115 = *(_QWORD *)(v23 + 72);
                    if ( v115 != 0 && v15 != 0 )
                    {
                      v16 = *(_QWORD *)(v115 + 48);
                      v116 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v15, 0);
                      if ( v16 != 0 )
                      {
                        ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_Transform__SetParent_0)(
                          v16,
                          v116,
                          1,
                          0);
                        goto LABEL_129;
                      }
                    }
                  }
                  else
                  {
LABEL_129:
                    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo + 228LL) == 0 )
                      ((void (*)(void))unk_2D83AB4)();
                    v117 = GrahamVR_GrahamVRGoreRagdoll__KillBody(v14);
                    v118 = *(_QWORD *)(v23 + 72);
                    if ( v118 != 0 )
                    {
                      v147 = v22;
                      *(_QWORD *)(v118 + 24) = 0;
                      ((void (__fastcall *)(__int64, _QWORD, float))unk_2D838E4)(v118 + 24, 0, v117);
                      v119 = *(_QWORD *)(v23 + 72);
                      if ( v119 != 0 )
                      {
                        v146 = v21;
                        *(_BYTE *)(v119 + 80) = 1;
                        if ( v15 != 0 )
                        {
                          v21 = v20;
                          ((void (__fastcall *)(__int64, __int64, _QWORD, float, float, float))UnityEngine_Rigidbody__AddForce)(
                            v15,
                            2,
                            0,
                            *((float *)&a13 + 1) * -0.8,
                            v18 * -0.8,
                            v19 * -0.8);
                          if ( a12 != 0 )
                          {
                            v20 = v19;
                            ((void (__fastcall *)(__int64, __int64, _QWORD, float, float, float))UnityEngine_Rigidbody__AddForce)(
                              a12,
                              2,
                              0,
                              *((float *)&a13 + 1) * 0.8,
                              v18 * 0.8,
                              v19 * 0.8);
                            if ( *(_DWORD *)(*v17 + 228LL) == 0 )
                              ((void (*)(void))unk_2D83AB4)();
                            v22 = v18;
                            v16 = 18014208;
                            if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                                    a10,
                                    0,
                                    0)
                                & 1) == 0 )
                              goto LABEL_142;
                            if ( a10 != nullptr )
                            {
                              v125 = a10[23];
                              if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
                                ((void (*)(void))unk_2D83AB4)();
                              GrahamVR_GrahamVRGoreFX__Sound(v125, v21, v146, v147, 1.0, 0.08, 14.0);
                              GrahamVR_GrahamVRGoreFX__Sound(a10[24], v21, v146, v147, 1.0, 0.08, 14.0);
                              GrahamVR_GrahamVRGoreFX__Sound(a10[27], v21, v146, v147, 0.7, 0.08, 14.0);
LABEL_142:
                              v126 = v18;
                              v127 = -v18;
                              v128 = *((float *)&a13 + 1);
                              v129 = v19;
                              v130 = *(_QWORD *)(v23 + 336);
                              if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
                              {
                                ((void (*)(void))unk_2D83AB4)();
                                v129 = v19;
                                v126 = v22;
                                v128 = *((float *)&a13 + 1);
                              }
                              v131 = v126;
                              v145 = v129;
                              GrahamVR_GrahamVRGoreFX__Burst(30, v130, 0, v120, v121, v122, v123, v124);
                              v137 = GrahamVR_GrahamVRGoreFX__Burst(
                                       30,
                                       *(_QWORD *)(v23 + 336),
                                       0,
                                       v132,
                                       v133,
                                       v134,
                                       v135,
                                       v136);
                              v138 = GrahamVR_GrahamVRGoreRagdoll__Wound(v21, v146, v147, v128, v131, v145, v137, v15);
                              v139 = GrahamVR_GrahamVRGoreFX__Spurt(v138, 3.0, 0.7);
                              v140 = GrahamVR_GrahamVRGoreRagdoll__Wound(
                                       v21,
                                       v146,
                                       v147,
                                       -*((float *)&a13 + 1),
                                       v127,
                                       -v19,
                                       v139,
                                       a12);
                              return GrahamVR_GrahamVRGoreFX__Spurt(v140, 3.0, 0.7);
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
  v77 = 0;
  while ( v77 < v76 )
  {
    v78 = v16 + 8LL * (int)v77;
    v79 = *(_QWORD *)(v78 + 32);
    if ( v79 == 0 )
      goto LABEL_49;
    v80 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Joint__get_connectedBody)(*(_QWORD *)(v78 + 32), 0);
    if ( *(_DWORD *)(*v17 + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*v17);
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v80, v14, 0) & 1) != 0 )
    {
      v81 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
              v79,
              M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
      if ( *(_DWORD *)(*v17 + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*v17);
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v81, v14, 0) & 1) != 0 )
      {
        v82 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v79, 0);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_anchor)(v79, 0);
        if ( v82 == 0 )
          goto LABEL_49;
        v83 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__TransformPoint)(v82, 0);
        v85 = v84;
        v87 = v86;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Joint__set_autoConfigureConnectedAnchor)(v79, 0, 0);
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Joint__set_connectedBody)(v79, v15, 0);
        if ( v15 == 0 )
          goto LABEL_49;
        v88 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v15, 0);
        if ( v88 == 0 )
          goto LABEL_49;
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__InverseTransformPoint)(
          v88,
          0,
          v83,
          v85,
          v87);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__set_connectedAnchor)(v79, 0);
      }
    }
    v76 = *(_DWORD *)(v16 + 24);
    if ( (int)++v77 >= v76 )
      goto LABEL_74;
  }
LABEL_146:
  v91 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_147:
  v141 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v91);
  v142 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v141, 0);
  return GrahamVR_GrahamVRGoreRagdoll__HangOff(v142, v143, v144);
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private static void HangOff(Rigidbody piece, Rigidbody to, float breakForce)
// RVA 0x3017590-0x301766C
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__HangOff(__int64 a1, __int64 a2, float a3)
{
  __int64 v6; // x0
  __int64 v7; // x2
  __int64 v8; // x3
  __int64 v9; // x4
  __int64 v10; // x5
  __int64 v11; // x6
  __int64 v12; // x7
  __int64 v13; // x20
  __int64 v14; // x0

  if ( (unk_6E34D73 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_ConfigurableJoint___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo);
    unk_6E34D73 = 1;
  }
  if ( a1 != 0 )
  {
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( v6 != 0 )
    {
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
              v6,
              M_Method_UnityEngine_GameObject_AddComponent_ConfigurableJoint___);
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo);
      GrahamVR_GrahamVRGoreRagdoll__Joint(v13, a2, v7, v8, v9, v10, v11, v12);
      if ( v13 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Joint__set_breakForce)(v13, 0, a3);
        JUMPOUT(0x637A444);
      }
    }
  }
  v14 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGoreRagdoll__Organ(v14);
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private static void Organ(Rigidbody half, Mesh mesh, Material mat, Vector3 at, float size, Color tint)
// RVA 0x301766C-0x30178F8
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__Organ(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        float a10,
        float a11)
{
  __int64 v22; // x21
  __int64 v23; // x0
  __int64 v24; // x23
  __int64 v25; // x22
  float v26; // s0
  float v27; // s1
  float v28; // s2
  float v29; // s3
  __int64 v30; // x22
  __int64 v31; // x19
  __int64 v32; // x0
  __int64 v33; // x1
  __int64 v34; // x2

  if ( (unk_6E34D6E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Color);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Organ);
    unk_6E34D6E = 1;
  }
  v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v23 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(v22, StringLiteral_Organ, 0);
  if ( v22 != 0 )
  {
    v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v22, 0);
    if ( a1 != 0 )
    {
      v24 = v23;
      v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v24 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v24, v23, 0, 0);
        v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v22, 0);
        v23 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Random__get_rotation)(0);
        if ( v25 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
            v25,
            0,
            a4,
            a5,
            a6,
            v26,
            v27,
            v28,
            v29);
          v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v22, 0);
          v30 = v23;
          if ( unk_6E34639 == 0 )
          {
            v23 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            unk_6E34639 = 1;
          }
          if ( v30 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
              v30,
              0,
              *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 12LL) * a7,
              *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 16LL) * a7,
              *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 20LL) * a7);
            v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                    v22,
                    M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
            if ( v23 != 0 )
            {
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MeshFilter__set_sharedMesh)(v23, a2, 0);
              v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                      v22,
                      M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
              if ( v23 != 0 )
              {
                ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_sharedMaterial)(v23, a3, 0);
                v31 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
                v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v31, 0);
                if ( v31 != 0 )
                {
                  ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float, float))UnityEngine_MaterialPropertyBlock__SetColor)(
                    v31,
                    StringLiteral__Color,
                    0,
                    a8,
                    a9,
                    a10,
                    a11);
                  JUMPOUT(0x62BB0D4);
                }
              }
            }
          }
        }
      }
    }
  }
  v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
  return GrahamVR_GrahamVRGoreRagdoll__Bake(v32, v33, v34);
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private static GameObject Bake(SkinnedMeshRenderer smr, Transform parent, bool active)
// RVA 0x30178F8-0x3017C60
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__Bake(__int64 a1, __int64 a2, char a3)
{
  char v3; // w21
  __int64 v7; // x23
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x24
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x25
  __int64 v14; // x25
  __int64 v15; // x0
  float v16; // s8
  float v17; // s1
  float v18; // s9
  float v19; // s2
  float v20; // s10
  __int64 v21; // x0
  float v22; // s0
  float v23; // s1
  float v24; // s2
  float v25; // s3
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x22
  __int64 v29; // x0
  __int64 v30; // x24
  __int64 v31; // x0
  unsigned int v32; // w25
  __int64 v33; // x0

  v3 = 0;
  if ( (unk_6E34D71 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mesh_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___baked_);
    unk_6E34D71 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v7 = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0) & 1) == 0 )
  {
    if ( a1 == 0 )
      goto LABEL_23;
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( v8 == 0 )
      goto LABEL_23;
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v8, 0);
    if ( (v3 & 1) == 0 )
    {
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
      if ( v9 == 0 )
        goto LABEL_23;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v9, 1, 0);
    }
    v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Mesh_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh___ctor)(v10, 0);
    v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
    v12 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v11, StringLiteral___baked_, 0);
    if ( v10 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_name)(v10, v12, 0);
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__BakeMesh)(a1, v10, 1, 0);
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
      v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v7, v13, 0);
      if ( v7 != 0 )
      {
        v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v7, 0);
        v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        if ( v15 != 0 )
        {
          v16 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v15, 0);
          v18 = v17;
          v20 = v19;
          v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
          if ( v21 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v21, 0);
            if ( v14 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
                v14,
                0,
                v16,
                v18,
                v20,
                v22,
                v23,
                v24,
                v25);
              v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v7, 0);
              if ( v26 != 0 )
              {
                ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_Transform__SetParent_0)(
                  v26,
                  a2,
                  1,
                  0);
                v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                        v7,
                        M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
                if ( v27 != 0 )
                {
                  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MeshFilter__set_sharedMesh)(v27, v10, 0);
                  v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                          v7,
                          M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
                  v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_sharedMaterials)(a1, 0);
                  if ( v28 != 0 )
                  {
                    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_sharedMaterials)(
                      v28,
                      v29,
                      0);
                    v30 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
                    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v30, 0);
                    v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_sharedMaterials)(a1, 0);
                    if ( v31 != 0 )
                    {
                      v32 = 0;
                      do
                      {
                        if ( (signed int)v32 >= *(_DWORD *)(v31 + 24) )
                          goto LABEL_24;
                        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Renderer__GetPropertyBlock_0)(
                          a1,
                          v30,
                          v32,
                          0);
                        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Renderer__SetPropertyBlock_0)(
                          v28,
                          v30,
                          v32++,
                          0);
                        v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_sharedMaterials)(
                                a1,
                                0);
                      }
                      while ( v31 != 0 );
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_23:
    while ( 1 )
    {
      ((void (*)(void))unk_2D83BE0)();
LABEL_24:
      if ( (v3 & 1) != 0 )
        break;
      v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
      if ( v33 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v33, 0, 0);
        break;
      }
    }
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v7, a3 & 1, 0);
  }
  return v7;
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: public void BulletHole(Vector3 point)
// RVA 0x3017C60-0x3018190
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__BulletHole(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        double a5,
        double a6,
        double a7,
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
        float a20,
        __int64 a21,
        float a22)
{
  __int64 v21; // x2
  int v22; // w8
  int v23; // w9
  __int64 v24; // x20
  __int64 v25; // x20
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x20
  __int64 v29; // x0
  __int64 v30; // x20
  __int64 v31; // x0
  __int64 *v32; // x8
  __int64 v33; // x21
  __int64 v34; // x22
  __int64 v35; // x0
  __int64 v36; // x5
  __int64 v37; // x6
  __int64 v38; // x7
  double v39; // d4
  double v40; // d5
  double v41; // d6
  double v42; // d7
  __int64 *v43; // x20
  __int64 result; // x0
  __int64 v45; // x20
  __int64 v46; // x0
  __int64 v47; // x20
  __int64 v48; // x0
  __int64 v49; // x20
  __int64 v50; // x0
  __int64 v51; // x20
  __int64 v52; // kr00_8
  __int64 v53; // kr08_8
  float v54; // s10
  float v55; // s13
  float v56; // s0
  int v57; // w24
  float v58; // s14
  int v59; // w0
  __int64 v60; // x8
  int v61; // w21
  int v62; // w22
  __int64 v63; // x20
  __int64 v64; // x21
  __int64 v65; // x0
  __int64 v66; // x8
  __int64 v67; // x9
  __int64 v68; // x10
  __int64 v69; // x1
  __int64 v70; // x0
  __int64 v71; // x8
  float v72; // s0
  __int64 v73; // x0

  if ( (unk_6E34D76 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_SkinnedMeshRenderer____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_SkinnedMeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__AddRange__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__RemoveAll__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject__RemoveAt__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_SkinnedMeshRenderer__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRGoreRagdoll___c__BulletHole_b__147_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll___c_TypeInfo);
    unk_6E34D76 = 1;
  }
  v21 = *(_QWORD *)(a1 + 536);
  a22 = 0.0;
  a21 = 0;
  a20 = 0.0;
  a18 = 0;
  a19 = 0;
  if ( v21 == 0 )
    goto LABEL_54;
  v22 = *(_DWORD *)(v21 + 24);
  v23 = *(_DWORD *)(v21 + 28) + 1;
  *(_DWORD *)(v21 + 24) = 0;
  *(_DWORD *)(v21 + 28) = v23;
  if ( v22 >= 1 )
  {
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))System_Array__Clear)(
      *(_QWORD *)(v21 + 16),
      0,
      (unsigned int)v22,
      0);
    v21 = *(_QWORD *)(a1 + 536);
  }
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__0)(
    a1,
    0,
    v21,
    M_Method_UnityEngine_Component_GetComponentsInChildren_SkinnedMeshRenderer____0);
  v24 = *(_QWORD *)(a1 + 336);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v24, 0, 0) & 1) != 0 )
  {
    v25 = *(_QWORD *)(a1 + 336);
    v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v25 == 0 )
      goto LABEL_54;
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__IsChildOf)(v25, v26, 0) & 1) == 0 )
    {
      v27 = *(_QWORD *)(a1 + 336);
      if ( v27 == 0 )
        goto LABEL_54;
      v28 = *(_QWORD *)(a1 + 536);
      v29 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
              v27,
              0,
              M_Method_UnityEngine_Component_GetComponentsInChildren_SkinnedMeshRenderer___);
      if ( v28 == 0 )
        goto LABEL_54;
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddRange)(
        v28,
        v29,
        M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__AddRange__);
    }
  }
  v30 = *(_QWORD *)(a1 + 536);
  v31 = M_GrahamVR_GrahamVRGoreRagdoll___c_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreRagdoll___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v31 = M_GrahamVR_GrahamVRGoreRagdoll___c_TypeInfo;
  }
  v32 = *(__int64 **)(v31 + 184);
  v33 = v32[3];
  if ( v33 == 0 )
  {
    if ( *(_DWORD *)(v31 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v32 = *(__int64 **)(M_GrahamVR_GrahamVRGoreRagdoll___c_TypeInfo + 184LL);
    }
    v34 = *v32;
    v33 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Predicate_SkinnedMeshRenderer__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Predicate_object____ctor)(
      v33,
      v34,
      M_Method_GrahamVR_GrahamVRGoreRagdoll___c__BulletHole_b__147_0__,
      0);
    v35 = *(_QWORD *)(M_GrahamVR_GrahamVRGoreRagdoll___c_TypeInfo + 184LL);
    *(_QWORD *)(v35 + 24) = v33;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v35 + 24, v33);
  }
  if ( v30 == 0 )
    goto LABEL_54;
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___RemoveAll)(
    v30,
    v33,
    M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__RemoveAll__);
  v43 = *(__int64 **)(a1 + 536);
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = GrahamVR_GrahamVRGoreFX__SkinPoint(
             v43,
             (float *)&a21,
             (__int64)&a19,
             &a18,
             a2,
             a3,
             a4,
             0.35,
             0,
             v36,
             v37,
             v38,
             v39,
             v40,
             v41,
             v42);
  if ( (result & 1) != 0 )
  {
    v45 = a18;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v45, 0, 0);
    if ( (result & 1) == 0 )
    {
      v46 = *(_QWORD *)(a1 + 528);
      if ( v46 == 0 )
        goto LABEL_54;
      if ( *(int *)(v46 + 24) >= 24 )
      {
        v47 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v47, 0) & 1) != 0 )
        {
          v48 = *(_QWORD *)(a1 + 528);
          if ( v48 == 0 )
            goto LABEL_54;
          v49 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                  v48,
                  0,
                  M_Method_System_Collections_Generic_List_GameObject__get_Item__);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v49, 0);
        }
        v50 = *(_QWORD *)(a1 + 528);
        if ( v50 == 0 )
          goto LABEL_54;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___RemoveAt)(
          v50,
          0,
          M_Method_System_Collections_Generic_List_GameObject__RemoveAt__);
      }
      v51 = a18;
      v52 = a21;
      v53 = a19;
      v54 = a22;
      v55 = a20;
      v56 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.022, 0.032);
      v57 = *(_DWORD *)(a1 + 316);
      v58 = v56;
      v59 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_frameCount)(0);
      v60 = *(_QWORD *)(a1 + 528);
      if ( v60 == 0 )
        goto LABEL_54;
      v61 = v59;
      v62 = *(_DWORD *)(v60 + 24);
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v63 = GrahamVR_GrahamVRGoreFX__BulletHole(
              v51,
              v61 + v57 - v62 + 8 * v62,
              *(float *)&v52,
              *((float *)&v52 + 1),
              v54,
              *(float *)&v53,
              *((float *)&v53 + 1),
              v55,
              v58);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v63, 0, 0);
      if ( (result & 1) == 0 )
      {
        if ( v63 != 0 )
        {
          v64 = *(_QWORD *)(a1 + 528);
          v65 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v63, 0);
          if ( v64 != 0 )
          {
            v66 = *(_QWORD *)(v64 + 16);
            v67 = M_Method_System_Collections_Generic_List_GameObject__Add__;
            ++*(_DWORD *)(v64 + 28);
            if ( v66 != 0 )
            {
              v68 = *(int *)(v64 + 24);
              v69 = v65;
              if ( (unsigned int)v68 >= *(_DWORD *)(v66 + 24) )
              {
                result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                           v64,
                           v65,
                           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v67 + 32) + 192LL) + 112LL));
              }
              else
              {
                v70 = v66 + 8 * v68;
                *(_DWORD *)(v64 + 24) = v68 + 1;
                *(_QWORD *)(v70 + 32) = v69;
                result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v70 + 32);
              }
              v71 = *(_QWORD *)(a1 + 528);
              if ( v71 != 0 )
              {
                if ( *(int *)(v71 + 24) <= 4 )
                {
                  v72 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.05, 0.08);
                  return GrahamVR_GrahamVRGoreRagdoll__Bleed(a1, v63, v72);
                }
                return result;
              }
            }
          }
        }
LABEL_54:
        v73 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_GrahamVRGoreRagdoll__TakeDamage(v73);
      }
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: public void TakeDamage(float amount, Vector3 point)
// RVA 0x3018190-0x30189B4
void __fastcall GrahamVR_GrahamVRGoreRagdoll__TakeDamage(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5,
        double a6,
        double a7,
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
        float a21)
{
  __int64 v21; // x0
  int v22; // w8
  __int64 v23; // x21
  __int64 v24; // x23
  __int64 v25; // x20
  float v26; // s8
  __int64 v27; // x22
  float v28; // s0
  float v29; // s1
  float v30; // s2
  float v31; // s0
  float v32; // s8
  float v33; // s1
  float v34; // s12
  float v35; // s2
  float v36; // s13
  __int64 v37; // x3
  __int64 v38; // x4
  __int64 v39; // x5
  __int64 v40; // x6
  __int64 v41; // x7
  long double v42; // q0
  long double v43; // q1
  float v44; // s15
  __int64 v45; // x21
  unsigned int v46; // w22
  __int64 v47; // x21
  __int64 v48; // x8
  __int64 v49; // x21
  __int64 v50; // x1
  __int64 v51; // x2
  __int64 v52; // x3
  __int64 v53; // x4
  __int64 v54; // x5
  __int64 v55; // x6
  __int64 v56; // x7
  __int64 v57; // x24
  int v58; // w8
  unsigned int v59; // w25
  __int64 v60; // x21
  __int64 v61; // x22
  __int64 v62; // x0
  float v63; // s8
  float v64; // s1
  float v65; // s12
  float v66; // s2
  float v67; // s13
  float v68; // s0
  float v69; // s1
  bool v70; // nf
  float v71; // s0
  __int64 v72; // x0
  int v73; // w8
  __int64 v74; // x19
  __int64 v75; // x20
  __int64 v76; // x0
  __int64 v77; // x8
  int v78; // w22
  __int64 v79; // x20
  __int64 v80; // x8
  __int64 v81; // x21
  __int64 v82; // x21
  __int64 v83; // x1
  __int64 v84; // x2
  __int64 v85; // x3
  __int64 v86; // x4
  __int64 v87; // x5
  __int64 v88; // x6
  __int64 v89; // x7
  double v90; // d0
  double v91; // d2
  double v92; // d3
  double v93; // d4
  double v94; // d5
  double v95; // d6
  double v96; // d7
  __int64 v97; // x21
  __int64 v98; // x21
  __int64 v99; // x20
  char v100; // w0
  __int64 v101; // x0
  float v102; // s8
  float v103; // s1
  float v104; // s12
  float v105; // s2
  float v106; // s13
  __int64 v107; // x1
  __int64 v108; // x2
  __int64 v109; // x3
  __int64 v110; // x4
  __int64 v111; // x5
  __int64 v112; // x6
  __int64 v113; // x7
  double v114; // d0
  double v115; // d2
  double v116; // d3
  double v117; // d4
  double v118; // d5
  double v119; // d6
  double v120; // d7
  double v121; // d1
  float v122; // s0
  float v123; // s1
  __int64 v124; // x0

  if ( (unk_6E34D77 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D77 = 1;
  }
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
          a1,
          M_Method_UnityEngine_Component_GetComponentsInChildren_Collider___);
  if ( v21 == 0 )
    goto LABEL_110;
  v22 = *(_DWORD *)(v21 + 24);
  v23 = v21;
  if ( v22 >= 1 )
  {
    v24 = 0;
    v25 = 0;
    v26 = 3.4028e38;
    while ( (unsigned int)v24 < v22 )
    {
      v27 = *(_QWORD *)(v23 + 32 + 8 * v24);
      if ( v27 == 0 )
        goto LABEL_110;
      v28 = ((float (__fastcall *)(_QWORD, _QWORD, float, float, float))UnityEngine_Collider__ClosestPoint)(
              *(_QWORD *)(v23 + 32 + 8 * v24),
              0,
              a3,
              a4,
              a5);
      v22 = *(_DWORD *)(v23 + 24);
      ++v24;
      v31 = (float)((float)(v30 - a5) * (float)(v30 - a5))
          + (float)((float)((float)(v28 - a3) * (float)(v28 - a3)) + (float)((float)(v29 - a4) * (float)(v29 - a4)));
      if ( v31 < v26 )
      {
        v26 = v31;
        v25 = v27;
      }
      if ( (int)v24 >= v22 )
        goto LABEL_13;
    }
    goto LABEL_111;
  }
  v25 = 0;
LABEL_13:
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v25, 0, 0) & 1) != 0 )
    return;
  if ( v25 == 0 )
    goto LABEL_110;
  v32 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Collider__ClosestPoint)(
          v25,
          0,
          a3,
          a4,
          a5);
  v34 = v33;
  v36 = v35;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Collider__get_bounds)(&a20, v25, 0);
  v44 = (float)((float)((float)(v32 - *(float *)&a20) * (float)(v32 - *(float *)&a20))
              + (float)((float)(v34 - *((float *)&a20 + 1)) * (float)(v34 - *((float *)&a20 + 1))))
      + (float)((float)(v36 - a21) * (float)(v36 - a21));
  if ( v44 <= 0.000001 )
  {
    if ( byte_6E343E6[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343E6[0] = 1;
    }
  }
  else
  {
    if ( byte_6E3446D[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E3446D[0] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( sqrtf(v44) <= 0.00001 && byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
  }
  LODWORD(v42) = 25.0;
  *(float *)&v43 = a2;
  v45 = *(_QWORD *)(a1 + 336);
  if ( a2 < 25.0 )
    v46 = 14;
  else
    v46 = 30;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(long double, long double))unk_2D83AB4)(v42, v43);
  GrahamVR_GrahamVRGoreFX__Burst(v46, v45, 0, v37, v38, v39, v40, v41);
  v47 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v47, 0, 0) & 1) != 0 )
  {
    v48 = *(_QWORD *)(a1 + 32);
    if ( v48 == 0 )
      goto LABEL_110;
    v49 = *(_QWORD *)(v48 + 192);
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_GrahamVRGoreFX__Sound(v49, v32, v34, v36, 0.6, 0.08, 14.0);
  }
  v21 = GrahamVR_GrahamVRGoreRagdoll__Bloody(a1, flt_112FEE0[a2 >= 25.0]);
  if ( a2 < 25.0 )
  {
    GrahamVR_GrahamVRGoreRagdoll__BulletHole(a1, v50, v51, v52, v53, v54, v55, v56);
    v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_attachedRigidbody)(v25, 0);
    v77 = *(_QWORD *)(a1 + 384);
    if ( v77 != 0 )
    {
      v78 = *(_DWORD *)(v77 + 24);
      v79 = v21;
      if ( v78 - 1 < 0 )
      {
LABEL_81:
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v79, 0, 0) & 1) != 0 )
        {
          v82 = *(_QWORD *)(a1 + 80);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v79, v82, 0) & 1) != 0 )
            goto LABEL_93;
          v97 = *(_QWORD *)(a1 + 88);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v79, v97, 0) & 1) != 0 )
            goto LABEL_93;
          v98 = *(_QWORD *)(a1 + 96);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v79, v98, 0) & 1) != 0 )
          {
LABEL_93:
            *(float *)&v90 = *(float *)(a1 + 372) + a2;
            *(_DWORD *)(a1 + 372) = LODWORD(v90);
            if ( *(float *)&v90 >= 32.0 )
              GrahamVR_GrahamVRGoreRagdoll__SplitTorso(
                a1,
                v83,
                v84,
                v85,
                v86,
                v87,
                v88,
                v89,
                v90,
                8589936700.0,
                v91,
                v92,
                v93,
                v94,
                v95,
                v96);
          }
        }
        return;
      }
      while ( 1 )
      {
        v80 = *(_QWORD *)(a1 + 384);
        if ( v80 == 0 )
          break;
        if ( (unsigned int)--v78 >= *(_DWORD *)(v80 + 24) )
          goto LABEL_111;
        v81 = *(_QWORD *)(v80 + 8LL * (unsigned int)v78 + 32);
        if ( v81 == 0 )
          break;
        if ( *(_BYTE *)(v81 + 80) == 0 )
        {
          v21 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_Array__IndexOf_object_)(
                  *(_QWORD *)(v81 + 32),
                  v79,
                  M_Method_System_Array_IndexOf_Rigidbody___);
          if ( (v21 & 0x80000000) == 0 )
          {
            v122 = *(float *)(v81 + 96) + a2;
            v123 = *(float *)(v81 + 76);
            *(float *)(v81 + 96) = v122;
            if ( v122 >= v123 )
              GrahamVR_GrahamVRGoreRagdoll__Sever(a1, v81, 0);
            return;
          }
        }
        if ( v78 <= 0 )
          goto LABEL_81;
      }
    }
    goto LABEL_110;
  }
  v57 = *(_QWORD *)(a1 + 384);
  if ( v57 == 0 )
    goto LABEL_110;
  v58 = *(_DWORD *)(v57 + 24);
  if ( v58 >= 1 )
  {
    v59 = 0;
    while ( v59 < v58 )
    {
      v60 = *(_QWORD *)(v57 + 8LL * (int)v59 + 32);
      if ( v60 == 0 )
        goto LABEL_110;
      if ( *(_BYTE *)(v60 + 80) == 0 )
      {
        v61 = *(_QWORD *)(v60 + 24);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v21 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v61, 0, 0);
        if ( (v21 & 1) == 0 )
        {
          v62 = *(_QWORD *)(v60 + 24);
          if ( v62 == 0 )
            goto LABEL_110;
          v63 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v62, 0);
          v65 = v64;
          v67 = v66;
          if ( byte_6E343DF[1] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            byte_6E343DF[1] = 1;
          }
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v68 = (float)(sqrtf(
                          (float)((float)(a5 - v67) * (float)(a5 - v67))
                        + (float)((float)((float)(a3 - v63) * (float)(a3 - v63))
                                + (float)((float)(a4 - v65) * (float)(a4 - v65))))
                      * -0.5)
              + 1.4;
          if ( v68 <= 1.0 )
            v69 = v68;
          else
            v69 = 1.0;
          v70 = v68 < 0.0;
          v71 = 0.0;
          if ( !v70 )
            v71 = v69;
          if ( ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0) < (float)((float)(a2 / 70.0) * v71) )
            GrahamVR_GrahamVRGoreRagdoll__Sever(a1, v60, 0);
        }
      }
      v58 = *(_DWORD *)(v57 + 24);
      if ( (int)++v59 >= v58 )
        goto LABEL_64;
    }
    goto LABEL_111;
  }
LABEL_64:
  if ( *(_BYTE *)(a1 + 276) == 0 )
  {
    v99 = *(_QWORD *)(a1 + 96);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v100 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v99, 0, 0);
    if ( a2 > 40.0 && (v100 & 1) != 0 )
    {
      v101 = *(_QWORD *)(a1 + 96);
      if ( v101 != 0 )
      {
        v102 = ((float (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_Rigidbody__get_position)(
                 v101,
                 0,
                 40.0,
                 a2);
        v104 = v103;
        v106 = v105;
        if ( byte_6E343DF[1] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          byte_6E343DF[1] = 1;
        }
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( sqrtf(
               (float)((float)(a5 - v106) * (float)(a5 - v106))
             + (float)((float)((float)(a3 - v102) * (float)(a3 - v102))
                     + (float)((float)(a4 - v104) * (float)(a4 - v104)))) < 1.3 )
        {
          *(float *)&v114 = ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0);
          LODWORD(v121) = 0.75;
          if ( *(float *)&v114 < 0.75 )
            GrahamVR_GrahamVRGoreRagdoll__SplitTorso(
              a1,
              v107,
              v108,
              v109,
              v110,
              v111,
              v112,
              v113,
              v114,
              v121,
              v115,
              v116,
              v117,
              v118,
              v119,
              v120);
        }
        goto LABEL_65;
      }
LABEL_110:
      v21 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_111:
      v124 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v21);
      GrahamVR_GrahamVRGoreRagdoll___ctor(v124);
      return;
    }
  }
LABEL_65:
  v72 = *(_QWORD *)(a1 + 336);
  if ( v72 == 0 )
    goto LABEL_110;
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
          v72,
          M_Method_UnityEngine_Component_GetComponentsInChildren_Rigidbody___);
  if ( v21 == 0 )
    goto LABEL_110;
  v73 = *(_DWORD *)(v21 + 24);
  v74 = v21;
  if ( v73 >= 1 )
  {
    v75 = 0;
    while ( (unsigned int)v75 < v73 )
    {
      v76 = *(_QWORD *)(v74 + 32 + 8 * v75);
      if ( v76 == 0 )
        goto LABEL_110;
      v21 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, float, float, float, float, float, float))UnityEngine_Rigidbody__AddExplosionForce)(
              v76,
              2,
              0,
              a2 * 0.06,
              a3,
              a4,
              a5,
              4.0,
              0.4);
      v73 = *(_DWORD *)(v74 + 24);
      if ( (int)++v75 >= v73 )
        return;
    }
    goto LABEL_111;
  }
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: public void .ctor()
// RVA 0x30189B4-0x30190B0
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x20
  __int64 v8; // x0
  int v9; // w8
  __int64 v10; // x8
  __int64 v11; // x9
  __int64 v12; // d0
  int v13; // s1
  __int64 v14; // x9
  __int64 v15; // x0
  int v16; // s1
  __int64 v17; // x8
  __int64 v18; // d1
  int v19; // s2
  __int64 v20; // x20
  __int64 v26; // x0
  __int64 v27; // x20
  __int64 v28; // x20
  __int64 v29; // x20
  __int64 v31; // x20
  __int64 v32; // x20
  __int64 v33; // x20
  __int64 v34; // x20
  __int64 v35; // x20
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x20
  __int64 v39; // x20
  __int64 v40; // x0

  if ( (unk_6E34D78 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_Limb_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Fur___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_SkinnedMeshRenderer___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Seam___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Mesh___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Cut___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_SeamSkin___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_FixedJoint___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRGoreRagdoll_Fur__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_FixedJoint__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_SkinnedMeshRenderer__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRGoreRagdoll_SeamSkin__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Mesh__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRGrabPhysics__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Rigidbody__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRGoreRagdoll_Cut__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GameObject__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRGoreRagdoll_Seam__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Matrix4x4___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector4___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Arm_L);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Leg_L);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Head);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Leg_R);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Arm_R);
    unk_6E34D78 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGoreRagdoll_Limb_TypeInfo);
  v3 = GrahamVR_GrahamVRGoreRagdoll_Limb___ctor(v2, 0);
  if ( v2 != 0 )
  {
    *(_QWORD *)(v2 + 16) = StringLiteral_Arm_L;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 16);
    *(_QWORD *)(a1 + 40) = v2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v2);
    v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGoreRagdoll_Limb_TypeInfo);
    v3 = GrahamVR_GrahamVRGoreRagdoll_Limb___ctor(v4, 0);
    if ( v4 != 0 )
    {
      *(_QWORD *)(v4 + 16) = StringLiteral_Arm_R;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v4 + 16);
      *(_QWORD *)(a1 + 48) = v4;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v4);
      v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGoreRagdoll_Limb_TypeInfo);
      v3 = GrahamVR_GrahamVRGoreRagdoll_Limb___ctor(v5, 0);
      if ( v5 != 0 )
      {
        *(_QWORD *)(v5 + 16) = StringLiteral_Leg_L;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v5 + 16);
        *(_DWORD *)(v5 + 72) = 1137180672;
        *(_QWORD *)(a1 + 56) = v5;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v5);
        v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGoreRagdoll_Limb_TypeInfo);
        v3 = GrahamVR_GrahamVRGoreRagdoll_Limb___ctor(v6, 0);
        if ( v6 != 0 )
        {
          *(_QWORD *)(v6 + 16) = StringLiteral_Leg_R;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v6 + 16);
          *(_DWORD *)(v6 + 72) = 1137180672;
          *(_QWORD *)(a1 + 64) = v6;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v6);
          v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGoreRagdoll_Limb_TypeInfo);
          v3 = GrahamVR_GrahamVRGoreRagdoll_Limb___ctor(v7, 0);
          if ( v7 != 0 )
          {
            *(_QWORD *)(v7 + 16) = StringLiteral_Head;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v7 + 16);
            *(_QWORD *)(a1 + 72) = v7;
            *(_QWORD *)(v7 + 72) = 0x4180000043C80000LL;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v7);
            *(_QWORD *)(a1 + 136) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                                      M_UnityEngine_GameObject___TypeInfo,
                                      0);
            ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 136);
            *(_QWORD *)(a1 + 144) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                                      M_UnityEngine_GameObject___TypeInfo,
                                      0);
            ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 144);
            *(_QWORD *)(a1 + 184) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                                      M_UnityEngine_GameObject___TypeInfo,
                                      0);
            ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 184);
            *(_QWORD *)(a1 + 192) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                                      M_UnityEngine_GameObject___TypeInfo,
                                      0);
            ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 192);
            v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 0);
            *(_QWORD *)(a1 + 200) = v8;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 200, v8);
            v9 = unk_6E343E5;
            *(_DWORD *)(a1 + 208) = 1024416809;
            if ( v9 == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              unk_6E343E5 = 1;
            }
            v10 = M_UnityEngine_Vector3_TypeInfo;
            v11 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            v12 = *(_QWORD *)(v11 + 72);
            v13 = *(_DWORD *)(v11 + 80);
            LODWORD(v11) = unk_6E343DE;
            *(_QWORD *)(a1 + 212) = v12;
            *(_DWORD *)(a1 + 220) = v13;
            if ( (_DWORD)v11 == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              v10 = M_UnityEngine_Vector3_TypeInfo;
              unk_6E343DE = 1;
            }
            v14 = *(_QWORD *)(v10 + 184);
            v15 = M_System_Collections_Generic_List_GrahamVRGrabPhysics__TypeInfo;
            v16 = *(_DWORD *)(v14 + 68);
            *(_QWORD *)(a1 + 224) = *(_QWORD *)(v14 + 60);
            *(_DWORD *)(a1 + 232) = v16;
            v17 = *(_QWORD *)(v10 + 184);
            v18 = *(_QWORD *)(v17 + 60);
            v19 = *(_DWORD *)(v17 + 68);
            *(_QWORD *)(a1 + 248) = 0x3E8000003ECCCCCDLL;
            *(_QWORD *)(a1 + 236) = v18;
            *(_BYTE *)(a1 + 256) = 1;
            *(_DWORD *)(a1 + 244) = v19;
            *(_OWORD *)(a1 + 260) = unk_1132540;
            v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v15);
            ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
              v20,
              M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics___ctor__);
            *(_QWORD *)(a1 + 352) = v20;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 352, v20);
            __asm { FMOV            V0.2S, #-1.0 }
            v26 = M_System_Collections_Generic_List_GrahamVRGoreRagdoll_SeamSkin__TypeInfo;
            *(_QWORD *)(a1 + 376) = _D0;
            v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v26);
            ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
              v27,
              M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_SeamSkin___ctor__);
            *(_QWORD *)(a1 + 400) = v27;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 400, v27);
            v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRGoreRagdoll_Seam__TypeInfo);
            ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
              v28,
              M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Seam___ctor__);
            *(_QWORD *)(a1 + 408) = v28;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 408, v28);
            v29 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Mesh__TypeInfo);
            ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
              v29,
              M_Method_System_Collections_Generic_List_Mesh___ctor__);
            *(_QWORD *)(a1 + 416) = v29;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 416, v29);
            __asm { FMOV            V0.4S, #1.0 }
            *(_OWORD *)(a1 + 424) = _Q0;
            v31 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_FixedJoint__TypeInfo);
            ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
              v31,
              M_Method_System_Collections_Generic_List_FixedJoint___ctor__);
            *(_QWORD *)(a1 + 448) = v31;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 448, v31);
            v32 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Rigidbody__TypeInfo);
            ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
              v32,
              M_Method_System_Collections_Generic_List_Rigidbody___ctor__);
            *(_QWORD *)(a1 + 456) = v32;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 456, v32);
            v33 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Rigidbody__TypeInfo);
            ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
              v33,
              M_Method_System_Collections_Generic_List_Rigidbody___ctor__);
            *(_QWORD *)(a1 + 464) = v33;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 464, v33);
            v34 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRGoreRagdoll_Cut__TypeInfo);
            ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
              v34,
              M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Cut___ctor__);
            *(_QWORD *)(a1 + 480) = v34;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 480, v34);
            v35 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRGoreRagdoll_Fur__TypeInfo);
            ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
              v35,
              M_Method_System_Collections_Generic_List_GrahamVRGoreRagdoll_Fur___ctor__);
            *(_QWORD *)(a1 + 488) = v35;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 488, v35);
            v36 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Matrix4x4___TypeInfo, 6);
            *(_QWORD *)(a1 + 496) = v36;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 496, v36);
            v37 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector4___TypeInfo, 6);
            *(_QWORD *)(a1 + 504) = v37;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 504, v37);
            v38 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GameObject__TypeInfo);
            ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
              v38,
              M_Method_System_Collections_Generic_List_GameObject___ctor__);
            *(_QWORD *)(a1 + 528) = v38;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 528, v38);
            v39 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_SkinnedMeshRenderer__TypeInfo);
            ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
              v39,
              M_Method_System_Collections_Generic_List_SkinnedMeshRenderer___ctor__);
            *(_QWORD *)(a1 + 536) = v39;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 536, v39);
            JUMPOUT(0x62F49EC);
          }
        }
      }
    }
  }
  v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
  return GrahamVR_GrahamVRGoreRagdoll___cctor(v40);
}


// ===== GrahamVR.GrahamVRGoreRagdoll :: private static void .cctor()
// RVA 0x30190B0-0x3019444
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll___cctor(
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
        double a22,
        _QWORD *a23,
        __int64 a24)
{
  __int64 v16; // d8
  __int64 v17; // d9
  __int64 v18; // d10
  __int64 v19; // d11
  __int64 v20; // x0
  unsigned int v21; // w8
  __int64 result; // x0
  float v28; // s0
  __int64 v29; // x30
  float v30; // s2
  float v31; // s8
  float v32; // s1
  float v33; // s9
  float v34; // s10
  double v35; // d11
  double v36; // d0
  double v37; // d0
  double v38; // d1
  double v39; // d1
  double v40; // d11
  double v41; // d10
  double v42; // d0
  double v43; // d0
  double v44; // d1
  double v45; // d1
  double v46; // d10
  __int64 v47; // x9
  unsigned __int64 v48; // x8

  if ( (unk_6E34D79 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Color___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo);
    unk_6E34D79 = 1;
  }
  v20 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Color___TypeInfo, 10);
  if ( v20 != 0 )
  {
    v21 = *(_DWORD *)(v20 + 24);
    if ( v21 != 0 )
    {
      *(_OWORD *)(v20 + 32) = unk_1130510;
      if ( v21 != 1 )
      {
        *(_OWORD *)(v20 + 48) = unk_1130510;
        if ( v21 > 2 )
        {
          __asm { FMOV            V0.4S, #1.0 }
          *(_OWORD *)(v20 + 64) = _Q0;
          if ( v21 != 3 )
          {
            *(_OWORD *)(v20 + 80) = unk_1132B90;
            if ( v21 > 4 )
            {
              *(_OWORD *)(v20 + 96) = unk_1131300;
              if ( v21 != 5 )
              {
                *(long double *)(v20 + 112) = byte_1132210[1];
                if ( v21 > 6 )
                {
                  *(long double *)(v20 + 128) = byte_1132210[2];
                  if ( v21 != 7 )
                  {
                    *(_OWORD *)(v20 + 144) = unk_11335E0;
                    if ( v21 > 8 )
                    {
                      *(_OWORD *)(v20 + 160) = unk_1132710;
                      if ( v21 != 9 )
                      {
                        *(_OWORD *)(v20 + 176) = unk_1132720;
                        **(_QWORD **)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo + 184LL) = v20;
                        result = ((__int64 (__fastcall *)(_QWORD))unk_2D838E4)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo
                                                                                         + 184LL));
                        *(_OWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo + 184LL) + 8LL) = unk_1131740;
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
    v20 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v20, v20);
  }
  v28 = ((float (__fastcall *)(__int64))unk_2D83BE0)(v20);
  *(&a17 - 8) = v19;
  *(&a17 - 7) = v18;
  a19 = v17;
  a20 = v16;
  a21 = v29;
  a23 = &M_UnityEngine_Color___TypeInfo;
  a24 = 115556352;
  v31 = v30;
  v33 = v32;
  v34 = v28;
  if ( byte_6E346A5[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E346A5[0] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v35 = v34;
  ((void (__fastcall *)(double *, double))modf)(&a22, v34);
  if ( v34 >= 0.0 )
  {
    if ( v36 != 0.5 )
    {
      v40 = floor(v35 + 0.5);
      goto LABEL_30;
    }
    v38 = 1.0;
    v37 = a22;
  }
  else
  {
    if ( v36 != -0.5 )
    {
      v40 = ceil(v35 + -0.5);
      goto LABEL_30;
    }
    v37 = a22;
    v38 = -1.0;
  }
  v39 = v37 + v38;
  if ( ((__int64)v37 & 1) != 0 )
    v40 = v39;
  else
    v40 = v37;
LABEL_30:
  if ( byte_6E346A5[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E346A5[0] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v41 = v33;
  ((void (__fastcall *)(double *, double))modf)(&a22, v33);
  if ( v33 >= 0.0 )
  {
    if ( v42 == 0.5 )
    {
      v44 = 1.0;
      v43 = a22;
LABEL_39:
      v45 = v43 + v44;
      if ( ((__int64)v43 & 1) != 0 )
        v46 = v45;
      else
        v46 = v43;
      goto LABEL_44;
    }
    v46 = floor(v41 + 0.5);
  }
  else
  {
    if ( v42 == -0.5 )
    {
      v43 = a22;
      v44 = -1.0;
      goto LABEL_39;
    }
    v46 = ceil(v41 + -0.5);
  }
LABEL_44:
  if ( byte_6E346A5[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E346A5[0] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(double *, double))modf)(&a22, v31);
  v47 = (unsigned int)(int)v40;
  v48 = (unsigned __int64)(unsigned int)(int)v46 << 32;
  if ( v46 == INFINITY )
    v48 = 0x8000000000000000LL;
  if ( v40 == INFINITY )
    v47 = 0x80000000LL;
  return v48 | v47;
}


// ===== GrahamVRGoreRagdoll.Limb :: public void .ctor()
// RVA 0x3043C14-0x3043D38
void __fastcall GrahamVR_GrahamVRGoreRagdoll_Limb___ctor(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E34ECC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_Limb___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rigidbody___TypeInfo);
    unk_6E34ECC = 1;
  }
  *(_QWORD *)(a1 + 32) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Rigidbody___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  *(_QWORD *)(a1 + 56) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_GameObject___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 56);
  *(_QWORD *)(a1 + 64) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_GameObject___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
  v2 = M_GrahamVR_GrahamVRGoreRagdoll_Limb___TypeInfo;
  *(_QWORD *)(a1 + 72) = 0x4140000043B40000LL;
  *(_DWORD *)(a1 + 100) = 1025758986;
  *(_QWORD *)(a1 + 136) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v2, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 136);
  *(_QWORD *)(a1 + 144) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Rigidbody___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 144);
  *(_DWORD *)(a1 + 156) = 1065353216;
  JUMPOUT(0x5238978);
}


// ===== GrahamVRGoreRagdoll.SeamSkin :: public void .ctor()
// RVA 0x3043D38-0x3043D40
void GrahamVR_GrahamVRGoreRagdoll_SeamSkin___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRGoreRagdoll.Seam :: public void .ctor()
// RVA 0x3043D40-0x3043D48
void GrahamVR_GrahamVRGoreRagdoll_Seam___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRGoreRagdoll.Cut :: public void .ctor()
// RVA 0x3043D48-0x3043D50
void GrahamVR_GrahamVRGoreRagdoll_Cut___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRGoreRagdoll.Fur :: public void .ctor()
// RVA 0x3043D50-0x3043D58
void GrahamVR_GrahamVRGoreRagdoll_Fur___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRGoreRagdoll.<> :: private static void .cctor()
// RVA 0x3043D58-0x3043DC0
void GrahamVR_GrahamVRGoreRagdoll___c___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E34ECD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll___c_TypeInfo);
    unk_6E34ECD = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGoreRagdoll___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_GrahamVR_GrahamVRGoreRagdoll___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRGoreRagdoll.<> :: public void .ctor()
// RVA 0x3043DC0-0x3043DC8
void GrahamVR_GrahamVRGoreRagdoll___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRGoreRagdoll.<> :: internal int <Sorted>b__78_0(KeyValuePair<int, float> x, KeyValuePair<int, float> y)
// RVA 0x3043DC8-0x3043E28
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll___c___Sorted_b__78_0(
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
  int v10; // x19^4
  float v11; // x20^4

  v10 = HIDWORD(a3);
  v11 = *((float *)&a2 + 1);
  if ( (unk_6E34ECE & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__float__get_Value__);
    unk_6E34ECE = 1;
  }
  HIDWORD(a10) = v10;
  return ((__int64 (__fastcall *)(char *, _QWORD, float))System_Single__CompareTo_0)((char *)&a10 + 4, 0, v11);
}


// ===== GrahamVRGoreRagdoll.<> :: internal bool <FindFurs>b__128_0(GrahamVRGoreRagdoll.Cut c)
// RVA 0x3043E28-0x3043E90
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll___c___FindFurs_b__128_0(__int64 a1, __int64 a2)
{
  __int64 v3; // x0

  if ( (unk_6E34ECF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34ECF = 1;
  }
  if ( a2 != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62F2FC0);
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGoreRagdoll___c___BulletHole_b__147_0(v3);
}


// ===== GrahamVRGoreRagdoll.<> :: internal bool <BulletHole>b__147_0(SkinnedMeshRenderer s)
// RVA 0x3043E90-0x3043F98
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll___c___BulletHole_b__147_0(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v6; // x0
  __int64 v7; // x1

  if ( (unk_6E34ED0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Cap_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Blood_Soak);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Regrow);
    unk_6E34ED0 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0) & 1) != 0 )
    return 1;
  if ( a2 != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a2, 0);
    if ( v3 != 0 )
    {
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__StartsWith)(v3, StringLiteral_Cap_, 0) & 1) == 0 )
      {
        v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a2, 0);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v4, StringLiteral_Regrow, 0)
            & 1) == 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a2, 0);
          JUMPOUT(0x5059A24);
        }
      }
      return 1;
    }
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGoreRagdoll___c__DisplayClass127_0___ctor(v6, v7);
}


// ===== GrahamVRGoreRagdoll.<> :: public void .ctor()
// RVA 0x3043F98-0x3043FA0
void GrahamVR_GrahamVRGoreRagdoll___c__DisplayClass127_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRGoreRagdoll.<> :: internal bool <AddFur>b__0(GrahamVRGoreRagdoll.Cut c)
// RVA 0x3043FA0-0x3044028
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll___c__DisplayClass127_0___AddFur_b__0(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (unk_6E34ED1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34ED1 = 1;
  }
  if ( a2 != 0 )
  {
    v4 = *(_QWORD *)(a1 + 16);
    if ( v4 != 0 )
    {
      GrahamVR_GrahamVRGoreRagdoll__Piece(v4, *(_QWORD *)(a2 + 16));
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      JUMPOUT(0x62F2FC0);
    }
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGoreRagdoll___c__DisplayClass127_0___AddFur_b__1(v5);
}


// ===== GrahamVRGoreRagdoll.<> :: internal int <AddFur>b__1(GrahamVRGoreRagdoll.Cut a, GrahamVRGoreRagdoll.Cut b)
// RVA 0x3044028-0x30440D4
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll___c__DisplayClass127_0___AddFur_b__1(
        float *a1,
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
  __int64 v11; // x0
  float v13; // s0
  float v14; // s1
  float v15; // s2
  __int64 v16; // x0
  float v17; // s0
  float v18; // s1
  float v19; // s2
  __int64 v21; // x0
  __int64 v22; // x1

  HIDWORD(a10) = 0;
  if ( a2 != 0
    && (v11 = *(_QWORD *)(a2 + 16)) != 0
    && (v13 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v11, 0),
        *((float *)&a10 + 1) = (float)((float)((float)(v13 - a1[8]) * (float)(v13 - a1[8]))
                                     + (float)((float)(v14 - a1[9]) * (float)(v14 - a1[9])))
                             + (float)((float)(v15 - a1[10]) * (float)(v15 - a1[10])),
        a3 != 0)
    && (v16 = *(_QWORD *)(a3 + 16)) != 0 )
  {
    v17 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v16, 0);
    return ((__int64 (__fastcall *)(char *, _QWORD, float))System_Single__CompareTo_0)(
             (char *)&a10 + 4,
             0,
             (float)((float)((float)(v17 - a1[8]) * (float)(v17 - a1[8]))
                   + (float)((float)(v18 - a1[9]) * (float)(v18 - a1[9])))
           + (float)((float)(v19 - a1[10]) * (float)(v19 - a1[10])));
  }
  else
  {
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRGoreRagdoll___c__DisplayClass130_0___ctor(v21, v22);
  }
}


// ===== GrahamVRGoreRagdoll.<> :: public void .ctor()
// RVA 0x30440D4-0x30440DC
void GrahamVR_GrahamVRGoreRagdoll___c__DisplayClass130_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRGoreRagdoll.<> :: internal bool <Sever>b__1(Rigidbody x)
// RVA 0x30440DC-0x3044140
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll___c__DisplayClass130_0___Sever_b__1(__int64 a1, __int64 a2)
{
  __int64 v4; // x8
  __int64 v6; // x0

  if ( (unk_6E34ED2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_Rigidbody___);
    unk_6E34ED2 = 1;
  }
  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 != 0 )
    return (unsigned int)((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_Array__IndexOf_object_)(
                           *(_QWORD *)(v4 + 32),
                           a2,
                           M_Method_System_Array_IndexOf_Rigidbody___) >> 31;
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGoreRagdoll___c__DisplayClass130_0___Sever_b__0(v6);
}


// ===== GrahamVRGoreRagdoll.<> :: internal void <Sever>b__0()
// RVA 0x3044140-0x3044178
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll___c__DisplayClass130_0___Sever_b__0(
        __int64 a1,
        double a2,
        double a3,
        double a4,
        double a5,
        double a6,
        double a7,
        double a8,
        double a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v19; // x0
  __int64 v20; // x1
  __int64 v21; // x2

  v16 = *(_QWORD *)(a1 + 24);
  if ( v16 != 0 )
  {
    v17 = *(_QWORD *)(v16 + 72);
    if ( v17 != 0 )
      return GrahamVR_GrahamVRGoreRagdoll__Rumble(
               v16,
               *(_QWORD *)(v17 + 32),
               0.6,
               0.05,
               0,
               a12,
               a13,
               a14,
               a15,
               a16,
               a4,
               a5,
               a6,
               a7,
               a8,
               a9);
  }
  v19 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGoreRagdoll__Pull_d__99___ctor(v19, v20, v21);
}


// ===== GrahamVRGoreRagdoll.<Pull> :: public void .ctor(int <>1__state)
// RVA 0x3044178-0x30441A0
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__Pull_d__99___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVRGoreRagdoll.<Pull> :: private void System.IDisposable.Dispose()
// RVA 0x30441A0-0x30441A4
void GrahamVR_GrahamVRGoreRagdoll__Pull_d__99__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRGoreRagdoll.<Pull> :: private bool MoveNext()
// RVA 0x30441A4-0x3044924
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__Pull_d__99__MoveNext(
        float32x2_t *a1,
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
        __int64 a18,
        __int64 a19,
        int a20)
{
  unsigned __int32 v21; // w8
  __int64 v22; // x20
  __int64 result; // x0
  float v24; // s8
  __int64 v25; // x20
  unsigned __int64 v26; // x8
  __int64 v27; // x21
  __int64 v28; // x21
  unsigned __int64 v29; // x8
  __int64 v30; // x9
  __int64 v31; // x0
  __int64 v32; // x22
  __int64 v33; // x21
  __int64 v34; // x8
  __int64 v35; // x0
  unsigned __int64 v36; // x8
  __int64 v37; // x8
  float32x2_t *v38; // x21
  unsigned __int64 v39; // x8
  __int64 v40; // x0
  __int64 v41; // x23
  __int64 v42; // x0
  int v43; // s1
  int v44; // s2
  long double v45; // q0
  float v46; // s2
  __int64 v47; // x0
  float v48; // s1
  float v49; // s8
  __int64 v50; // x0
  int v51; // s1
  int v52; // s2
  long double v53; // q0
  float v54; // s2
  unsigned int v55; // s1
  float v56; // s9
  float v57; // s10
  float v58; // s1
  float v59; // s11
  float v60; // s2
  float v61; // s12
  __int64 v62; // x0
  float v63; // s1
  float v64; // s2
  float v65; // s0
  float v66; // s1
  float v67; // s2
  __int64 v68; // x0
  float v69; // s10
  float v70; // s11
  float v71; // s12
  float v72; // s0
  float v73; // s1
  float v74; // s2
  float v75; // s0
  float v76; // s9
  float32x2_t v77; // d0
  unsigned __int32 v78; // s1
  float v84; // s2
  unsigned __int64 v85; // x8
  unsigned __int64 v86; // x0
  unsigned __int32 v87; // s1
  unsigned __int32 v88; // s2
  __int64 v89; // x21
  unsigned __int64 v90; // x21
  __int64 v91; // x2
  __int64 v92; // x3
  __int64 v93; // x4
  __int64 v94; // x5
  __int64 v95; // x6
  __int64 v96; // x7
  __int64 v97; // x1
  float v98; // s0
  float v99; // s8
  float v100; // s0
  float v101; // s8
  float v102; // s0
  unsigned __int64 v103; // x8
  float v104; // s10
  float32x2_t v105; // d11
  float v106; // s1
  float v107; // s8
  float32x2_t v108; // d9
  float v109; // s0
  float32x2_t v110; // d1
  unsigned __int64 v111; // x20
  float v112; // s0
  float32x2_t v113; // d8
  float v114; // s9
  int v115; // s1
  float v116; // s2
  float v117; // s1
  float v119; // s8
  long double v120; // q0
  float v121; // s9
  float32x2_t v122; // d1
  float v123; // s4
  unsigned __int64 v125; // x20
  long double v126; // q0
  float v127; // s1
  float v128; // s2
  float32x2_t *v129; // x19
  __int64 v130; // x21
  __int64 v131; // x8
  unsigned __int64 v132; // x8
  int v133; // w9
  __int64 v134; // x0
  float v135; // [xsp+0h] [xbp+0h]
  unsigned int v136; // [xsp+10h] [xbp+10h]
  unsigned int v137; // [xsp+20h] [xbp+20h]
  float v138; // [xsp+30h] [xbp+30h]
  float v139; // [xsp+40h] [xbp+40h]
  long double v140; // [xsp+40h] [xbp+40h]
  long double v141; // [xsp+40h] [xbp+40h]

  if ( (unk_6E34ED3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_ConfigurableJoint___);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_FixedJoint__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForFixedUpdate_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    unk_6E34ED3 = 1;
  }
  v21 = a1[2].n64_u32[0];
  v22 = a1[6].n64_i64[0];
  a20 = 0;
  a19 = 0;
  if ( v21 == 2 )
  {
    a1[2].n64_u32[0] = -1;
    goto LABEL_53;
  }
  if ( v21 == 1 )
  {
    v26 = a1[5].n64_u64[0];
    a1[2].n64_u32[0] = -1;
    if ( v26 == 0 )
      goto LABEL_91;
    if ( *(_BYTE *)(v26 + 80) != 0 )
      return 0;
    v27 = *(_QWORD *)(v26 + 24);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v27, 0, 0) & 1) != 0 )
      return 0;
    if ( v22 == 0 )
      goto LABEL_91;
    v28 = *(_QWORD *)(v22 + 96);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v28, 0, 0) & 1) != 0 )
      return 0;
    v29 = a1[5].n64_u64[0];
    if ( v29 == 0 )
      goto LABEL_91;
    v30 = *(_QWORD *)(v29 + 32);
    if ( v30 == 0 )
      goto LABEL_91;
    if ( *(_QWORD *)(v30 + 24) == 0 )
      return 0;
    v31 = *(_QWORD *)(v29 + 24);
    if ( v31 == 0 )
      goto LABEL_91;
    v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
            v31,
            M_Method_UnityEngine_Component_GetComponent_ConfigurableJoint___);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v32, 0, 0) & 1) != 0 )
      return 0;
    if ( v32 == 0 )
      goto LABEL_91;
    v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(v32, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v33, 0, 0) & 1) != 0 )
      return 0;
    v34 = *(_QWORD *)(v22 + 448);
    if ( v34 == 0 )
      goto LABEL_91;
    a1[7].n64_u8[0] = *(_DWORD *)(v34 + 24) > 0;
    v35 = GrahamVR_GrahamVRGoreRagdoll__Pin(v22);
    v36 = a1[5].n64_u64[0];
    if ( v36 == 0 )
      goto LABEL_91;
    v37 = *(_QWORD *)(v36 + 32);
    if ( v37 == 0 )
      goto LABEL_91;
    if ( *(_DWORD *)(v37 + 24) == 0 )
    {
LABEL_92:
      v134 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v35);
      return GrahamVR_GrahamVRGoreRagdoll__Pull_d__99__System_Collections_Generic_IEnumerator_System_Object__get_Current(v134);
    }
    a1[8].n64_u64[0] = *(unsigned __int64 *)(v37
                                           + ((__int64)(((unsigned __int64)*(unsigned int *)(v37 + 24) << 32)
                                                      - 0x100000000LL) >> 29)
                                           + 32);
    v38 = a1 + 8;
    ((void (__fastcall *)(float32x2_t *))unk_2D838E4)(&a1[8]);
    v39 = a1[5].n64_u64[0];
    if ( v39 == 0 )
      goto LABEL_91;
    v40 = *(_QWORD *)(v22 + 96);
    v41 = *(_QWORD *)(v39 + 128) != 0 ? *(_QWORD *)(v39 + 128) : a1[5].n64_u64[0];
    if ( v40 == 0 )
      goto LABEL_91;
    v42 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v40, 0);
    if ( v42 == 0 )
      goto LABEL_91;
    LODWORD(a19) = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformDirection)(
                     v42,
                     0,
                     *(float *)(v22 + 224),
                     *(float *)(v22 + 228),
                     *(float *)(v22 + 232));
    HIDWORD(a19) = v43;
    a20 = v44;
    v45 = ((long double (__fastcall *)(__int64 *, _QWORD))unk_2EC4750)(&a19, 0);
    v47 = *(_QWORD *)(v22 + 96);
    v138 = v48;
    v139 = *(float *)&v45;
    if ( v47 == 0 )
      goto LABEL_91;
    v49 = v46;
    v50 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v47, 0);
    if ( v50 == 0 )
      goto LABEL_91;
    LODWORD(a19) = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformDirection)(
                     v50,
                     0,
                     *(float *)(v22 + 212),
                     *(float *)(v22 + 216),
                     *(float *)(v22 + 220));
    HIDWORD(a19) = v51;
    a20 = v52;
    v53 = ((long double (__fastcall *)(__int64 *, _QWORD))unk_2EC4750)(&a19, 0);
    v136 = v55;
    v137 = LODWORD(v53);
    if ( v38->n64_u64[0] == 0 )
      goto LABEL_91;
    v56 = v54;
    v57 = ((float (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Rigidbody__get_worldCenterOfMass)(
            v38->n64_u64[0],
            0);
    v59 = v58;
    v61 = v60;
    v62 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(v32, 0);
    if ( v62 == 0 )
      goto LABEL_91;
    a1[9].n64_f32[0] = v57
                     - ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_worldCenterOfMass)(v62, 0);
    a1[9].n64_f32[1] = v59 - v63;
    a1[10].n64_f32[0] = v61 - v64;
    if ( v41 == *(_QWORD *)(v22 + 56) || v41 == *(_QWORD *)(v22 + 64) )
    {
      if ( v38->n64_u64[0] == 0 )
        goto LABEL_91;
      ((void (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Rigidbody__get_worldCenterOfMass)(v38->n64_u64[0], 0);
      v68 = *(_QWORD *)(v22 + 96);
      if ( v68 == 0 )
        goto LABEL_91;
      v69 = v65;
      v70 = v66;
      v71 = v67;
      v72 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_worldCenterOfMass)(v68, 0);
      if ( (float)((float)(v49 * (float)(v71 - v74))
                 + (float)((float)(v139 * (float)(v69 - v72)) + (float)(v138 * (float)(v70 - v73)))) >= 0.0 )
        v75 = 1.0;
      else
        v75 = -1.0;
      v135 = v75;
      v76 = (float)(v56 * 0.5) + (float)((float)(v49 * v75) * 0.7);
      v77.n64_f32[0] = ((float (__fastcall *)(_QWORD))unk_2E9DD4C)(0);
      v77.n64_u32[1] = v78;
      __asm { FMOV            V5.2S, #0.25 }
      a1[9].n64_u64[0] = vadd_f32(
                           vmul_f32(v77, _D5),
                           vadd_f32(
                             vmul_f32((float32x2_t)__PAIR64__(v136, v137), (float32x2_t)0x3F0000003F000000LL),
                             vmul_f32(
                               vmul_n_f32((float32x2_t)__PAIR64__(LODWORD(v138), LODWORD(v139)), v135),
                               vdup_n_s32(0x3F333333u)))).n64_u64[0];
      a1[10].n64_f32[0] = (float)(v84 * 0.25) + v76;
    }
    ((void (__fastcall *)(float32x2_t *, _QWORD))loc_30531A8)(&a1[9], 0);
    v85 = a1[5].n64_u64[0];
    if ( v85 == 0 )
      goto LABEL_91;
    v86 = v38->n64_u64[0];
    *(_BYTE *)(v85 + 160) = 1;
    if ( v86 == 0 )
      goto LABEL_91;
    a1[10].n64_f32[1] = ((float (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Rigidbody__get_position)(v86, 0);
    a1[11].n64_u32[0] = v87;
    a1[11].n64_u32[1] = v88;
    v89 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForFixedUpdate_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_WaitForFixedUpdate___ctor)(v89, 0);
    a1[12].n64_u64[0] = v89;
    ((void (__fastcall *)(float32x2_t *, __int64))unk_2D838E4)(&a1[12], v89);
    a1[13].n64_u64[0] = 0;
LABEL_53:
    v90 = a1[8].n64_u64[0];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v90, 0, 0) & 1) == 0 )
      goto LABEL_85;
    if ( v22 == 0 )
      goto LABEL_91;
    v97 = a1[5].n64_i64[0];
    v98 = 7.0;
    if ( v97 != *(_QWORD *)(v22 + 72) )
      v98 = 1.1;
    if ( a1[13].n64_f32[1] >= v98 )
      goto LABEL_85;
    if ( v97 == 0 )
      goto LABEL_91;
    if ( *(_BYTE *)(v97 + 80) == 0 && a1[13].n64_f32[0] > 10.0 )
    {
      GrahamVR_GrahamVRGoreRagdoll__ForceSever(v22, v97, 1, 0);
      v97 = a1[5].n64_i64[0];
      if ( v97 == 0 )
        goto LABEL_91;
    }
    if ( *(_BYTE *)(v97 + 80) != 0 )
    {
      v99 = a1[13].n64_f32[1];
      v100 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0);
      v97 = a1[5].n64_i64[0];
      a1[13].n64_f32[1] = v99 + v100;
    }
    if ( v97 != *(_QWORD *)(v22 + 72) )
    {
LABEL_67:
      v101 = a1[13].n64_f32[0];
      v102 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0);
      v103 = a1[5].n64_u64[0];
      a1[13].n64_f32[0] = v101 + v102;
      if ( v103 != 0 )
      {
        v104 = a1[11].n64_f32[1];
        v105.n64_u64[0] = *(unsigned __int64 *)((char *)a1 + 84);
        v106 = flt_112EDD8[*(_BYTE *)(v103 + 80) == 0];
        v107 = a1[10].n64_f32[0] * v106;
        v108.n64_u64[0] = vmul_n_f32(a1[9], v106).n64_u64[0];
        v109 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0);
        v110.n64_u64[0] = vmul_n_f32(v108, v109).n64_u64[0];
        v111 = a1[8].n64_u64[0];
        v112 = v109 * v107;
        v113.n64_u64[0] = vadd_f32(v105, v110).n64_u64[0];
        v114 = v104 + v112;
        *(float32x2_t *)((char *)a1 + 84) = v113;
        a1[11].n64_f32[1] = v104 + v112;
        if ( v111 != 0 )
        {
          *(float *)&v120 = ((float (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Rigidbody__get_position)(
                              v111,
                              0);
          DWORD1(v120) = v115;
          v117 = v114 - v116;
          __asm { FMOV            V2.2S, #15.0 }
          *(float32x2_t *)&v120 = vsub_f32(v113, *(float32x2_t *)&v120);
          v119 = v117 * 15.0;
          *(float32x2_t *)&v120 = vmul_f32(*(float32x2_t *)&v120, _D2);
          if ( byte_6E3446D[5] == 0 )
          {
            v140 = v120;
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            v120 = v140;
            byte_6E3446D[5] = 1;
          }
          v121 = (float)(v119 * v119) + vaddv_f32(vmul_f32(*(float32x2_t *)&v120, *(float32x2_t *)&v120));
          if ( v121 > 9.0 )
          {
            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            {
              v141 = v120;
              ((void (*)(void))unk_2D83AB4)();
              v120 = v141;
            }
            _D2.n64_f32[0] = sqrtf(v121);
            v122.n64_u64[0] = vdiv_f32(*(float32x2_t *)&v120, vdup_lane_s32(_D2, 0)).n64_u64[0];
            v123 = v119 / _D2.n64_f32[0];
            __asm { FMOV            V2.2S, #3.0 }
            *(float32x2_t *)&v120 = vmul_f32(v122, _D2);
            v119 = v123 * 3.0;
          }
          ((void (__fastcall *)(unsigned __int64, _QWORD, long double, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
            v111,
            0,
            v120,
            *((float *)&v120 + 1),
            v119);
          v125 = a1[8].n64_u64[0];
          if ( v125 != 0 )
          {
            v126 = ((long double (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Rigidbody__get_angularVelocity)(
                     a1[8].n64_u64[0],
                     0);
            ((void (__fastcall *)(unsigned __int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_angularVelocity)(
              v125,
              0,
              *(float *)&v126 * 0.8,
              v127 * 0.8,
              v128 * 0.8);
            a1[3].n64_u64[0] = a1[12].n64_u64[0];
            v129 = a1 + 3;
            ((void (__fastcall *)(float32x2_t *))unk_2D838E4)(v129);
            v129[-1].n64_u32[0] = 2;
            return 1;
          }
        }
      }
      goto LABEL_91;
    }
    if ( v97 == 0 )
      goto LABEL_91;
    if ( *(_BYTE *)(v97 + 80) == 0 || a1[13].n64_f32[1] <= 0.5 )
      goto LABEL_67;
    v130 = *(_QWORD *)(v22 + 344);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v130, 0, 0) & 1) != 0 )
    {
LABEL_85:
      v132 = a1[5].n64_u64[0];
      if ( v132 == 0 )
        goto LABEL_91;
      v133 = a1[7].n64_u8[0];
      result = 0;
      *(_BYTE *)(v132 + 160) = 0;
      if ( v133 != 0 )
        return result;
      if ( v22 == 0 )
        goto LABEL_91;
      GrahamVR_GrahamVRGoreRagdoll__Unpin(v22, 0, v91, v92, v93, v94, v95, v96);
      return 0;
    }
    v131 = *(_QWORD *)(v22 + 344);
    if ( v131 != 0 )
    {
      if ( *(_BYTE *)(v131 + 188) == 0 )
        goto LABEL_67;
      goto LABEL_85;
    }
LABEL_91:
    v35 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_92;
  }
  result = 0;
  if ( v21 == 0 )
  {
    v24 = a1[4].n64_f32[0];
    a1[2].n64_u32[0] = -1;
    v25 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v25, 0, v24);
    a1[3].n64_u64[0] = v25;
    ((void (__fastcall *)(float32x2_t *, __int64))unk_2D838E4)(&a1[3], v25);
    a1[2].n64_u32[0] = 1;
    return 1;
  }
  return result;
}


// ===== GrahamVRGoreRagdoll.<Pull> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x3044924-0x304492C
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__Pull_d__99__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRGoreRagdoll.<Pull> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x304492C-0x3044964
__int64 GrahamVR_GrahamVRGoreRagdoll__Pull_d__99__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_GrahamVRGoreRagdoll__Pull_d__99_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_GrahamVRGoreRagdoll__Pull_d__99__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRGoreRagdoll.<Pull> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x3044964-0x304496C
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__Pull_d__99__System_Collections_IEnumerator_get_Current(__int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRGoreRagdoll.<PullAll> :: public void .ctor(int <>1__state)
// RVA 0x304496C-0x3044994
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__PullAll_d__98___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVRGoreRagdoll.<PullAll> :: private void System.IDisposable.Dispose()
// RVA 0x3044994-0x3044998
void GrahamVR_GrahamVRGoreRagdoll__PullAll_d__98__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRGoreRagdoll.<PullAll> :: private bool MoveNext()
// RVA 0x3044998-0x3044D44
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__PullAll_d__98__MoveNext(__int64 a1)
{
  int v2; // w8
  _QWORD *v3; // x20
  __int64 result; // x0
  int v5; // w8
  int v6; // w8
  __int64 v7; // x20
  int v8; // w8
  __int64 v9; // x21
  __int64 v10; // x22
  __int64 v11; // x22
  __int64 v12; // x22
  __int64 v13; // x22
  __int64 v14; // x9
  int v15; // w10
  __int64 v16; // x8
  __int64 v17; // x8
  unsigned int v18; // w8
  __int64 v19; // x9
  __int64 v20; // x9
  long double v21; // q0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0

  if ( (unk_6E34ED4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_Limb___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    unk_6E34ED4 = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  v3 = *(_QWORD **)(a1 + 32);
  result = 0;
  if ( v2 > 2 )
  {
    if ( v2 == 3 )
    {
      *(_QWORD *)(a1 + 56) = 0;
      *(_DWORD *)(a1 + 16) = -1;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 56, 0);
      v8 = *(_DWORD *)(a1 + 48) + 1;
      *(_DWORD *)(a1 + 48) = v8;
      goto LABEL_29;
    }
    if ( v2 == 4 )
    {
      *(_DWORD *)(a1 + 16) = -1;
      if ( v3 != nullptr )
      {
        *(__n128 *)&v21 = GrahamVR_GrahamVRGoreRagdoll__PullApart((__int64)v3, 0.6);
        *(_QWORD *)(a1 + 24) = v22;
        ((void (__fastcall *)(__int64, long double))unk_2D838E4)(a1 + 24, v21);
        result = 1;
        v6 = 5;
        goto LABEL_47;
      }
      goto LABEL_49;
    }
    if ( v2 != 5 )
      return result;
    v6 = -1;
  }
  else
  {
    if ( v2 != 0 )
    {
      if ( v2 != 1 )
      {
        if ( v2 != 2 )
          return result;
        v5 = *(_DWORD *)(a1 + 64);
        *(_DWORD *)(a1 + 16) = -1;
        goto LABEL_35;
      }
      *(_DWORD *)(a1 + 16) = -1;
      result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_GrahamVR_GrahamVRGoreRagdoll_Limb___TypeInfo, 4);
      if ( v3 == nullptr )
        goto LABEL_49;
      v9 = result;
      if ( result == 0 )
        goto LABEL_49;
      v10 = v3[5];
      if ( v10 != 0 )
      {
        result = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(v3[5], *(_QWORD *)(*(_QWORD *)result + 64LL));
        if ( result == 0 )
          goto LABEL_51;
      }
      if ( *(_DWORD *)(v9 + 24) == 0 )
        goto LABEL_50;
      *(_QWORD *)(v9 + 32) = v10;
      result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v9 + 32, v10);
      v11 = v3[6];
      if ( v11 != 0 )
      {
        result = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(v3[6], *(_QWORD *)(*(_QWORD *)v9 + 64LL));
        if ( result == 0 )
          goto LABEL_51;
      }
      if ( (*(_DWORD *)(v9 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_50;
      *(_QWORD *)(v9 + 40) = v11;
      result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v9 + 40, v11);
      v12 = v3[7];
      if ( v12 != 0 )
      {
        result = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(v3[7], *(_QWORD *)(*(_QWORD *)v9 + 64LL));
        if ( result == 0 )
          goto LABEL_51;
      }
      if ( *(_DWORD *)(v9 + 24) <= 2u )
        goto LABEL_50;
      *(_QWORD *)(v9 + 48) = v12;
      result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v9 + 48, v12);
      v13 = v3[8];
      if ( v13 != 0 )
      {
        result = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(v3[8], *(_QWORD *)(*(_QWORD *)v9 + 64LL));
        if ( result == 0 )
          goto LABEL_51;
      }
      if ( (*(_DWORD *)(v9 + 24) & 0xFFFFFFFC) == 0 )
        goto LABEL_50;
      *(_QWORD *)(v9 + 56) = v13;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v9 + 56, v13);
      *(_QWORD *)(a1 + 40) = v9;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v9);
      v8 = 0;
      *(_DWORD *)(a1 + 48) = 0;
LABEL_29:
      result = a1 + 40;
      v14 = *(_QWORD *)(a1 + 40);
      if ( v14 == 0 )
        goto LABEL_49;
      v15 = *(_DWORD *)(v14 + 24);
      if ( v8 >= v15 )
      {
        *(_QWORD *)result = 0;
        result = ((__int64 (*)(void))unk_2D838E4)();
        if ( v3 != nullptr )
        {
          *(_QWORD *)(a1 + 24) = GrahamVR_GrahamVRGoreRagdoll__Pull((__int64)v3, v3[9], 0.4);
          ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 24);
          result = 1;
          v6 = 4;
          goto LABEL_47;
        }
        goto LABEL_49;
      }
      if ( v8 >= (unsigned int)v15 )
        goto LABEL_50;
      *(_QWORD *)(a1 + 56) = *(_QWORD *)(v14 + 8LL * v8 + 32);
      result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(a1 + 56);
      v16 = *(_QWORD *)(a1 + 56);
      if ( v16 == 0 || (v17 = *(_QWORD *)(v16 + 136)) == 0 )
      {
LABEL_49:
        result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
        goto LABEL_50;
      }
      v5 = *(_DWORD *)(v17 + 24);
LABEL_35:
      v18 = v5 - 1;
      *(_DWORD *)(a1 + 64) = v18;
      if ( (v18 & 0x80000000) != 0 )
      {
        if ( v3 != nullptr )
        {
          *(_QWORD *)(a1 + 24) = GrahamVR_GrahamVRGoreRagdoll__Pull((__int64)v3, *(_QWORD *)(a1 + 56), 0.3);
          ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 24);
          result = 1;
          v6 = 3;
          goto LABEL_47;
        }
      }
      else
      {
        v19 = *(_QWORD *)(a1 + 56);
        if ( v19 != 0 )
        {
          v20 = *(_QWORD *)(v19 + 136);
          if ( v20 != 0 )
          {
            if ( v18 < *(_DWORD *)(v20 + 24) )
            {
              if ( v3 != nullptr )
              {
                *(_QWORD *)(a1 + 24) = GrahamVR_GrahamVRGoreRagdoll__Pull(
                                         (__int64)v3,
                                         *(_QWORD *)(v20 + 8LL * v18 + 32),
                                         0.3);
                ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 24);
                result = 1;
                v6 = 2;
                goto LABEL_47;
              }
              goto LABEL_49;
            }
LABEL_50:
            result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
LABEL_51:
            v23 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(result);
            v24 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v23, 0);
            return GrahamVR_GrahamVRGoreRagdoll__PullAll_d__98__System_Collections_Generic_IEnumerator_System_Object__get_Current(v24);
          }
        }
      }
      goto LABEL_49;
    }
    *(_DWORD *)(a1 + 16) = -1;
    v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v7, 0, 1.0);
    *(_QWORD *)(a1 + 24) = v7;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v7);
    v6 = 1;
    result = 1;
  }
LABEL_47:
  *(_DWORD *)(a1 + 16) = v6;
  return result;
}


// ===== GrahamVRGoreRagdoll.<PullAll> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x3044D44-0x3044D4C
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__PullAll_d__98__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRGoreRagdoll.<PullAll> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x3044D4C-0x3044D84
__int64 GrahamVR_GrahamVRGoreRagdoll__PullAll_d__98__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_GrahamVRGoreRagdoll__PullAll_d__98_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_GrahamVRGoreRagdoll__PullAll_d__98__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRGoreRagdoll.<PullAll> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x3044D84-0x3044D8C
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__PullAll_d__98__System_Collections_IEnumerator_get_Current(__int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRGoreRagdoll.<PullApart> :: public void .ctor(int <>1__state)
// RVA 0x3044D8C-0x3044DB4
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__PullApart_d__100___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVRGoreRagdoll.<PullApart> :: private void System.IDisposable.Dispose()
// RVA 0x3044DB4-0x3044DB8
void GrahamVR_GrahamVRGoreRagdoll__PullApart_d__100__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRGoreRagdoll.<PullApart> :: private bool MoveNext()
// RVA 0x3044DB8-0x304517C
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__PullApart_d__100__MoveNext(float32x2_t *a1)
{
  unsigned __int32 v2; // w8
  __int64 v3; // x20
  float v4; // s8
  __int64 v5; // x20
  int v6; // w8
  __int64 v8; // x21
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x2
  __int64 v12; // x3
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7
  float32x2_t v17; // d0
  float v18; // s1
  int32x2_t v19; // d2
  float v20; // s8
  float32x2_t v21; // d1
  float v22; // s0
  float v23; // s8
  float v24; // s0
  __int64 v25; // x8
  __int64 v26; // x21
  __int64 v27; // x21
  __int64 v28; // x21
  __int64 v29; // x0
  double v30; // d0
  __int64 v31; // x0
  double v32; // d0
  __int64 v33; // x21
  long double v34; // q0
  float v35; // s1
  float v36; // s2
  __int64 v37; // x20
  long double v38; // q0
  float v39; // s1
  float v40; // s2
  __int64 v41; // x0
  float v42; // [xsp+0h] [xbp+0h]
  float v43; // [xsp+0h] [xbp+0h]
  unsigned __int32 v44; // [xsp+10h] [xbp+10h]
  unsigned __int32 v45; // [xsp+10h] [xbp+10h]

  if ( (unk_6E34ED5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForFixedUpdate_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    unk_6E34ED5 = 1;
  }
  v2 = a1[2].n64_u32[0];
  v3 = a1[5].n64_i64[0];
  switch ( v2 )
  {
    case 2u:
      v23 = a1[9].n64_f32[0];
      a1[2].n64_u32[0] = -1;
      v24 = v23 + ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0);
      a1[9].n64_f32[0] = v24;
      if ( v24 >= 3.5 )
        return 0;
      if ( v3 != 0 )
      {
LABEL_28:
        v27 = *(_QWORD *)(v3 + 320);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v27, 0, 0) & 1) != 0 )
        {
          v28 = *(_QWORD *)(v3 + 328);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v28, 0, 0) & 1) != 0 )
          {
            v29 = *(_QWORD *)(v3 + 320);
            if ( v29 != 0 )
            {
              v30 = vmul_f32(a1[6], vdup_n_s32(0xBE0F5C29)).n64_f64[0];
              ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
                v29,
                0,
                v30,
                *((float *)&v30 + 1),
                a1[7].n64_f32[0] * -0.14);
              v31 = *(_QWORD *)(v3 + 328);
              if ( v31 != 0 )
              {
                v32 = vmul_f32(a1[6], vdup_n_s32(0x3E0F5C29u)).n64_f64[0];
                ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
                  v31,
                  0,
                  v32,
                  *((float *)&v32 + 1),
                  a1[7].n64_f32[0] * 0.14);
                v33 = *(_QWORD *)(v3 + 320);
                if ( v33 != 0 )
                {
                  v34 = ((long double (__fastcall *)(_QWORD, _QWORD))UnityEngine_Rigidbody__get_angularVelocity)(
                          *(_QWORD *)(v3 + 320),
                          0);
                  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_angularVelocity)(
                    v33,
                    0,
                    *(float *)&v34 * 0.7,
                    v35 * 0.7,
                    v36 * 0.7);
                  v37 = *(_QWORD *)(v3 + 328);
                  if ( v37 != 0 )
                  {
                    v38 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_angularVelocity)(
                            v37,
                            0);
                    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_angularVelocity)(
                      v37,
                      0,
                      *(float *)&v38 * 0.7,
                      v39 * 0.7,
                      v40 * 0.7);
                    a1[3].n64_u64[0] = a1[8].n64_u64[0];
                    ((void (__fastcall *)(float32x2_t *))unk_2D838E4)(&a1[3]);
                    v6 = 2;
                    goto LABEL_7;
                  }
                }
              }
            }
            break;
          }
        }
        return 0;
      }
      break;
    case 1u:
      a1[2].n64_u32[0] = -1;
      if ( v3 != 0 )
      {
        if ( *(_BYTE *)(v3 + 276) != 0 )
          return 0;
        v8 = *(_QWORD *)(v3 + 96);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v8, 0, 0) & 1) != 0 )
          return 0;
        v9 = *(_QWORD *)(v3 + 96);
        if ( v9 != 0 )
        {
          v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v9, 0);
          if ( v10 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformDirection)(
              v10,
              0,
              *(float *)(v3 + 224),
              *(float *)(v3 + 228),
              *(float *)(v3 + 232));
            v20 = v19.n64_f32[0];
            if ( byte_6E3446D[0] == 0 )
            {
              v42 = v18;
              v44 = v17.n64_u32[0];
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
              v18 = v42;
              v17.n64_u32[0] = v44;
              byte_6E3446D[0] = 1;
            }
            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            {
              v43 = v18;
              v45 = v17.n64_u32[0];
              ((void (*)(void))unk_2D83AB4)();
              v18 = v43;
              v17.n64_u32[0] = v45;
            }
            v19.n64_f32[0] = sqrtf(
                               (float)(v20 * v20)
                             + (float)((float)(v17.n64_f32[0] * v17.n64_f32[0]) + (float)(v18 * v18)));
            if ( v19.n64_f32[0] <= 0.00001 )
            {
              if ( byte_6E343DF[0] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                byte_6E343DF[0] = 1;
              }
              v25 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
              v21.n64_u64[0] = *(unsigned __int64 *)v25;
              v22 = *(float *)(v25 + 8);
            }
            else
            {
              v17.n64_f32[1] = v18;
              v21.n64_u64[0] = vdiv_f32(v17, vdup_lane_s32(v19, 0)).n64_u64[0];
              v22 = v20 / v19.n64_f32[0];
            }
            a1[6].n64_u64[0] = v21.n64_u64[0];
            a1[7].n64_f32[0] = v22;
            GrahamVR_GrahamVRGoreRagdoll__Unpin(v3, 0, v11, v12, v13, v14, v15, v16);
            GrahamVR_GrahamVRGoreRagdoll__ForceSplitTorso(v3, 0);
            v26 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForFixedUpdate_TypeInfo);
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_WaitForFixedUpdate___ctor)(v26, 0);
            a1[8].n64_u64[0] = v26;
            ((void (__fastcall *)(float32x2_t *, __int64))unk_2D838E4)(&a1[8], v26);
            a1[9].n64_u32[0] = 0;
            goto LABEL_28;
          }
        }
      }
      break;
    case 0u:
      v4 = a1[4].n64_f32[0];
      a1[2].n64_u32[0] = -1;
      v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v5, 0, v4);
      a1[3].n64_u64[0] = v5;
      ((void (__fastcall *)(float32x2_t *, __int64))unk_2D838E4)(&a1[3], v5);
      v6 = 1;
LABEL_7:
      a1[2].n64_u32[0] = v6;
      return 1;
    default:
      return 0;
  }
  v41 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGoreRagdoll__PullApart_d__100__System_Collections_Generic_IEnumerator_System_Object__get_Current(v41);
}


// ===== GrahamVRGoreRagdoll.<PullApart> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x304517C-0x3045184
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__PullApart_d__100__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRGoreRagdoll.<PullApart> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x3045184-0x30451BC
__int64 GrahamVR_GrahamVRGoreRagdoll__PullApart_d__100__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_GrahamVRGoreRagdoll__PullApart_d__100_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_GrahamVRGoreRagdoll__PullApart_d__100__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRGoreRagdoll.<PullApart> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x30451BC-0x30451C4
__int64 __fastcall GrahamVR_GrahamVRGoreRagdoll__PullApart_d__100__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


