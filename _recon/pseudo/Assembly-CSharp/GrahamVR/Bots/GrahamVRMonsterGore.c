// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private static bool get_Authority()
// RVA 0x30B3F14-0x30B3F94
__int64 GrahamVR_Bots_GrahamVRMonsterGore__get_Authority()
{
  char v0; // w8

  if ( (unk_6E3517F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3517F = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsMasterClient)(0) & 1) != 0 )
  {
    v0 = 1;
  }
  else
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v0 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) ^ 1;
  }
  return v0 & 1;
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private void Awake()
// RVA 0x30B3F94-0x30B4490
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore__Awake(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  int v5; // w20
  __int64 v6; // x1
  int v7; // w8
  __int64 v8; // x0
  __int64 v9; // x21
  __int64 v10; // x0
  __int64 v11; // x20
  __int64 v12; // x0
  __int64 *v13; // x22
  __int64 v14; // x23
  __int64 v15; // x23
  __int64 v16; // x0
  __int64 v17; // x21
  float v18; // s0
  int v19; // s1
  int v20; // s2
  float v21; // s0
  __int64 v22; // x0
  int v23; // s0
  int v24; // s1
  __int64 v25; // x21
  int v26; // s2
  int v27; // s3
  int v28; // w8
  __int64 v29; // x8
  __int64 v30; // x22
  __int64 v31; // x22
  __int64 v32; // x0
  __int64 *v33; // x20
  __int64 v34; // x21
  __int64 v36; // x0

  if ( (unk_6E35180 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_Animator___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_SkinnedMeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRAi___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRAnimSpeed___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRKill___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_NavMeshAgent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__GrahamVRMonsterGore__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35180 = 1;
  }
  v2 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
  }
  v3 = **(_QWORD **)(v2 + 184);
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
  if ( v3 == 0 )
    goto LABEL_53;
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
    v3,
    v4,
    a1,
    M_Method_System_Collections_Generic_Dictionary_string__GrahamVRMonsterGore__set_Item__);
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
  if ( v4 == 0 )
    goto LABEL_53;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 344LL))(v4, *(_QWORD *)(*(_QWORD *)v4 + 352LL));
  if ( byte_6E346A5[73] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E346A5[73] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v6 = M_Method_UnityEngine_Component_GetComponent_GrahamVRAi___;
  if ( v5 >= 0 )
    v7 = v5;
  else
    v7 = -v5;
  *(_DWORD *)(a1 + 240) = v7 % 1000;
  v8 = ((__int64 (__fastcall *)(__int64, __int64))UnityEngine_Component__GetComponent_object_)(a1, v6);
  *(_QWORD *)(a1 + 128) = v8;
  v9 = a1 + 128;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 128, v8);
  v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
          a1,
          M_Method_UnityEngine_Component_GetComponent_GrahamVRKill___);
  *(_QWORD *)(a1 + 136) = v10;
  v11 = a1 + 136;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 136, v10);
  *(_QWORD *)(a1 + 144) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                            a1,
                            M_Method_UnityEngine_Component_GetComponent_NavMeshAgent___);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 144);
  *(_QWORD *)(a1 + 152) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                            a1,
                            M_Method_UnityEngine_Component_GetComponent_GrahamVRAnimSpeed___);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 152);
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInChildren_object__0)(
          a1,
          M_Method_UnityEngine_Component_GetComponentInChildren_Animator___);
  *(_QWORD *)(a1 + 160) = v12;
  v13 = (__int64 *)(a1 + 160);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 160, v12);
  v14 = *(_QWORD *)(a1 + 128);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v14, 0, 0);
  if ( (v4 & 1) == 0 )
    goto LABEL_24;
  if ( *(_QWORD *)v9 == 0 )
    goto LABEL_53;
  v15 = *(_QWORD *)(*(_QWORD *)v9 + 96LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v15, 0, 0);
  if ( (v4 & 1) != 0 )
  {
    if ( *(_QWORD *)v9 == 0 )
      goto LABEL_53;
    v4 = *(_QWORD *)(*(_QWORD *)v9 + 96LL);
    if ( v4 == 0 )
      goto LABEL_53;
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v4, 0);
  }
  else
  {
LABEL_24:
    v17 = *v13;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0) & 1) != 0 )
    {
      v4 = *v13;
      if ( *v13 == 0 )
        goto LABEL_53;
    }
    v16 = ((__int64 (*)(void))UnityEngine_Component__get_transform)();
  }
  *(_QWORD *)(a1 + 168) = v16;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 168, v16);
  *(_QWORD *)(a1 + 176) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInChildren_object__0)(
                            a1,
                            M_Method_UnityEngine_Component_GetComponentInChildren_SkinnedMeshRenderer___);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 176);
  v4 = *(_QWORD *)(a1 + 168);
  if ( v4 == 0 )
    goto LABEL_53;
  v18 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v4, 0);
  v4 = *(_QWORD *)(a1 + 168);
  *(float *)(a1 + 264) = v18;
  *(_DWORD *)(a1 + 268) = v19;
  *(_DWORD *)(a1 + 272) = v20;
  if ( v4 == 0 )
    goto LABEL_53;
  v21 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v4, 0);
  v22 = M_UnityEngine_Object_TypeInfo;
  *(float *)(a1 + 276) = v21;
  v23 = *(_DWORD *)(a1 + 48);
  *(_DWORD *)(a1 + 280) = v24;
  v25 = *(_QWORD *)(a1 + 136);
  *(_DWORD *)(a1 + 284) = v26;
  *(_DWORD *)(a1 + 288) = v27;
  v28 = *(_DWORD *)(v22 + 228);
  *(_DWORD *)(a1 + 120) = v23;
  if ( v28 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v25, 0, 0) & 1) != 0 )
  {
    v4 = a1 + 96;
    v29 = *(_QWORD *)(a1 + 96);
    if ( v29 == 0 || *(_QWORD *)(v29 + 24) == 0 )
    {
      if ( *(_QWORD *)v11 == 0 )
        goto LABEL_53;
      *(_QWORD *)v4 = *(_QWORD *)(*(_QWORD *)v11 + 144LL);
      ((void (*)(void))unk_2D838E4)();
    }
    v30 = *(_QWORD *)(a1 + 104);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v30, 0, 0);
    if ( (v4 & 1) != 0 )
    {
      if ( *(_QWORD *)v11 == 0 )
        goto LABEL_53;
      *(_QWORD *)(a1 + 104) = *(_QWORD *)(*(_QWORD *)v11 + 104LL);
      ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 104);
    }
    v31 = *(_QWORD *)(a1 + 112);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v31, 0, 0);
    if ( (v4 & 1) != 0 )
    {
      if ( *(_QWORD *)v11 == 0 )
        goto LABEL_53;
      *(_QWORD *)(a1 + 112) = *(_QWORD *)(*(_QWORD *)v11 + 112LL);
      ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 112);
    }
  }
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( v4 != 0 )
  {
    v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
            v4,
            M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
    *(_QWORD *)(a1 + 232) = v32;
    v33 = (__int64 *)(a1 + 232);
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 232, v32);
    v34 = *(_QWORD *)(a1 + 232);
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_GrahamVRGoreFX__Near(v34, 0, 1.5, 28.0);
    v4 = *v33;
    if ( *v33 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_AudioSource__set_dopplerLevel)(v4, 0, 0.0);
      GrahamVR_Bots_GrahamVRMonsterGore__FindBones(a1);
      GrahamVR_Bots_GrahamVRMonsterGore__BuildHitColliders(a1);
      return GrahamVR_Bots_GrahamVRMonsterGore__BuildBar(a1);
    }
  }
LABEL_53:
  v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
  return GrahamVR_Bots_GrahamVRMonsterGore__FindBones(v36);
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private void FindBones()
// RVA 0x30B4490-0x30B4D2C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore__FindBones(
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
        __int64 a15,
        __int64 a16,
        _QWORD *a17)
{
  _QWORD *v17; // x24
  __int64 v19; // x20
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 *v24; // x8
  __int64 v25; // x20
  __int64 v26; // x21
  __int64 v27; // x0
  __int64 _84_0; // x0
  _QWORD *v29; // x21
  __int64 v30; // x20
  __int64 v31; // x0
  __int64 v32; // x20
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 *v36; // x8
  __int64 v37; // x20
  __int64 v38; // x22
  __int64 v39; // x0
  __int64 *v40; // x20
  __int64 v41; // x22
  char v42; // w0
  __int64 v43; // x22
  __int64 v44; // x21
  __int64 v45; // x0
  __int64 v46; // x21
  __int64 v47; // x0
  __int64 *v48; // x8
  __int64 v49; // x21
  __int64 v50; // x22
  __int64 v51; // x0
  __int64 v52; // x0
  __int64 v53; // x0
  __int64 *v54; // x8
  __int64 v55; // x21
  __int64 v56; // x22
  __int64 v57; // x0
  __int64 v58; // x0
  __int64 v59; // x0
  __int64 *v60; // x8
  __int64 v61; // x21
  __int64 v62; // x22
  __int64 v63; // x0
  __int64 v64; // x0
  __int64 v65; // x0
  __int64 *v66; // x8
  __int64 v67; // x21
  __int64 v68; // x22
  __int64 v69; // x0
  __int64 v70; // x0
  __int64 v71; // x21
  __int64 v72; // x0
  float v73; // s0
  float v74; // s1
  float v75; // s2
  __int64 v76; // x0
  float v77; // s8
  float v78; // s9
  float v79; // s10
  __int64 v80; // x21
  __int64 v81; // x20
  __int64 v82; // x0
  float v83; // s0
  float v84; // s1
  float v85; // s2
  __int64 v86; // x0
  float v87; // s11
  float v88; // s12
  __int64 v89; // x0
  float v90; // s13
  float v91; // s0
  float v92; // s1
  float v93; // s2
  float v94; // s0
  bool v95; // nf
  float v96; // s0
  __int64 result; // x0
  __int64 v98; // x0
  __int64 v99; // x19
  int v100; // w1
  __int64 v101; // x19
  __int64 v102; // x0
  __int64 v103; // x0

  if ( (unk_6E35183 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Transform___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_string__bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__Insert__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Bots_GrahamVRMonsterGore___c__FindBones_b__84_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Bots_GrahamVRMonsterGore___c__FindBones_b__84_2__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Bots_GrahamVRMonsterGore___c__FindBones_b__84_4__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Bots_GrahamVRMonsterGore___c__FindBones_b__84_5__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Bots_GrahamVRMonsterGore___c__FindBones_b__84_6__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Bots_GrahamVRMonsterGore___c__FindBones_b__84_7__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterGore___c_TypeInfo);
    unk_6E35183 = 1;
  }
  a16 = 0;
  a13 = 0u;
  a14 = 0;
  a17 = a1;
  ((void (__fastcall *)(_QWORD **, _QWORD *))unk_2D838E4)(&a17, a1);
  v19 = a1[22];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v19, 0, 0) & 1) != 0 )
  {
    v20 = a1[22];
    if ( v20 == 0 )
      goto LABEL_100;
    v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_bones)(v20, 0);
  }
  else
  {
    v22 = a1[21];
    if ( v22 == 0 )
      goto LABEL_100;
    v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
            v22,
            M_Method_UnityEngine_Component_GetComponentsInChildren_Transform___);
  }
  a16 = v21;
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(&a16, v21);
  v23 = M_GrahamVR_Bots_GrahamVRMonsterGore___c_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v23 = M_GrahamVR_Bots_GrahamVRMonsterGore___c_TypeInfo;
  }
  v24 = *(__int64 **)(v23 + 184);
  v25 = v24[1];
  if ( v25 == 0 )
  {
    if ( *(_DWORD *)(v23 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v24 = *(__int64 **)(M_GrahamVR_Bots_GrahamVRMonsterGore___c_TypeInfo + 184LL);
    }
    v26 = *v24;
    v25 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_string__bool__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__bool____ctor)(
      v25,
      v26,
      M_Method_GrahamVR_Bots_GrahamVRMonsterGore___c__FindBones_b__84_1__,
      0);
    v27 = *(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore___c_TypeInfo + 184LL);
    *(_QWORD *)(v27 + 8) = v25;
    v23 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v27 + 8, v25);
  }
  _84_0 = GrahamVR_Bots_GrahamVRMonsterGore___FindBones_g__Find_84_0(v23, v25, &a16);
  a1[23] = _84_0;
  v29 = a1 + 23;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 23, _84_0);
  v30 = a1[22];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v30, 0, 0) & 1) == 0 )
    goto LABEL_25;
  v31 = a1[22];
  if ( v31 == 0 )
    goto LABEL_100;
  v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_rootBone)(v31, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v32, 0, 0) & 1) != 0 )
  {
    v33 = a1[22];
    if ( v33 == 0 )
      goto LABEL_100;
    v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_rootBone)(v33, 0);
  }
  else
  {
LABEL_25:
    v35 = M_GrahamVR_Bots_GrahamVRMonsterGore___c_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore___c_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v35 = M_GrahamVR_Bots_GrahamVRMonsterGore___c_TypeInfo;
    }
    v36 = *(__int64 **)(v35 + 184);
    v37 = v36[2];
    if ( v37 == 0 )
    {
      if ( *(_DWORD *)(v35 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v36 = *(__int64 **)(M_GrahamVR_Bots_GrahamVRMonsterGore___c_TypeInfo + 184LL);
      }
      v38 = *v36;
      v37 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_string__bool__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__bool____ctor)(
        v37,
        v38,
        M_Method_GrahamVR_Bots_GrahamVRMonsterGore___c__FindBones_b__84_2__,
        0);
      v39 = *(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore___c_TypeInfo + 184LL);
      *(_QWORD *)(v39 + 16) = v37;
      v35 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v39 + 16, v37);
    }
    v34 = GrahamVR_Bots_GrahamVRMonsterGore___FindBones_g__Find_84_0(v35, v37, &a16);
  }
  a1[24] = v34;
  v40 = a1 + 24;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 24, v34);
  v41 = a1[23];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v42 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v41, 0, 0);
  v43 = 0;
  if ( (v42 & 1) != 0 )
  {
    if ( *v29 == 0 )
      goto LABEL_100;
    v43 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_parent)(*v29, 0);
  }
  v17 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__;
  while ( 1 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v43, 0, 0) & 1) == 0 )
      break;
    v44 = a1[21];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v43, v44, 0) & 1) == 0 )
      break;
    v45 = a1[25];
    if ( v45 == 0 )
      goto LABEL_100;
    ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_List_object___Insert)(
      v45,
      0,
      v43,
      M_Method_System_Collections_Generic_List_Transform__Insert__);
    v46 = *v40;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v43, v46, 0) & 1) != 0 )
      break;
    if ( v43 == 0 )
      goto LABEL_100;
    v43 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v43, 0);
  }
  v47 = M_GrahamVR_Bots_GrahamVRMonsterGore___c_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v47 = M_GrahamVR_Bots_GrahamVRMonsterGore___c_TypeInfo;
  }
  v48 = *(__int64 **)(v47 + 184);
  v49 = v48[3];
  if ( v49 == 0 )
  {
    if ( *(_DWORD *)(v47 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v48 = *(__int64 **)(M_GrahamVR_Bots_GrahamVRMonsterGore___c_TypeInfo + 184LL);
    }
    v50 = *v48;
    v49 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_string__bool__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__bool____ctor)(
      v49,
      v50,
      M_Method_GrahamVR_Bots_GrahamVRMonsterGore___c__FindBones_b__84_4__,
      0);
    v51 = *(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore___c_TypeInfo + 184LL);
    *(_QWORD *)(v51 + 24) = v49;
    v47 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v51 + 24, v49);
  }
  v52 = GrahamVR_Bots_GrahamVRMonsterGore___FindBones_g__Find_84_0(v47, v49, &a16);
  GrahamVR_Bots_GrahamVRMonsterGore___FindBones_g__AddLimb_84_3(a1, 0, v52);
  v53 = M_GrahamVR_Bots_GrahamVRMonsterGore___c_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v53 = M_GrahamVR_Bots_GrahamVRMonsterGore___c_TypeInfo;
  }
  v54 = *(__int64 **)(v53 + 184);
  v55 = v54[4];
  if ( v55 == 0 )
  {
    if ( *(_DWORD *)(v53 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v54 = *(__int64 **)(M_GrahamVR_Bots_GrahamVRMonsterGore___c_TypeInfo + 184LL);
    }
    v56 = *v54;
    v55 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_string__bool__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__bool____ctor)(
      v55,
      v56,
      M_Method_GrahamVR_Bots_GrahamVRMonsterGore___c__FindBones_b__84_5__,
      0);
    v57 = *(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore___c_TypeInfo + 184LL);
    *(_QWORD *)(v57 + 32) = v55;
    v53 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v57 + 32, v55);
  }
  v58 = GrahamVR_Bots_GrahamVRMonsterGore___FindBones_g__Find_84_0(v53, v55, &a16);
  GrahamVR_Bots_GrahamVRMonsterGore___FindBones_g__AddLimb_84_3(a1, 1, v58);
  v59 = M_GrahamVR_Bots_GrahamVRMonsterGore___c_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v59 = M_GrahamVR_Bots_GrahamVRMonsterGore___c_TypeInfo;
  }
  v60 = *(__int64 **)(v59 + 184);
  v61 = v60[5];
  if ( v61 == 0 )
  {
    if ( *(_DWORD *)(v59 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v60 = *(__int64 **)(M_GrahamVR_Bots_GrahamVRMonsterGore___c_TypeInfo + 184LL);
    }
    v62 = *v60;
    v61 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_string__bool__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__bool____ctor)(
      v61,
      v62,
      M_Method_GrahamVR_Bots_GrahamVRMonsterGore___c__FindBones_b__84_6__,
      0);
    v63 = *(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore___c_TypeInfo + 184LL);
    *(_QWORD *)(v63 + 40) = v61;
    v59 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v63 + 40, v61);
  }
  v64 = GrahamVR_Bots_GrahamVRMonsterGore___FindBones_g__Find_84_0(v59, v61, &a16);
  GrahamVR_Bots_GrahamVRMonsterGore___FindBones_g__AddLimb_84_3(a1, 2, v64);
  v65 = M_GrahamVR_Bots_GrahamVRMonsterGore___c_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v65 = M_GrahamVR_Bots_GrahamVRMonsterGore___c_TypeInfo;
  }
  v66 = *(__int64 **)(v65 + 184);
  v67 = v66[6];
  if ( v67 == 0 )
  {
    if ( *(_DWORD *)(v65 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v66 = *(__int64 **)(M_GrahamVR_Bots_GrahamVRMonsterGore___c_TypeInfo + 184LL);
    }
    v68 = *v66;
    v67 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_string__bool__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__bool____ctor)(
      v67,
      v68,
      M_Method_GrahamVR_Bots_GrahamVRMonsterGore___c__FindBones_b__84_7__,
      0);
    v69 = *(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore___c_TypeInfo + 184LL);
    *(_QWORD *)(v69 + 48) = v67;
    v65 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v69 + 48, v67);
  }
  v70 = GrahamVR_Bots_GrahamVRMonsterGore___FindBones_g__Find_84_0(v65, v67, &a16);
  GrahamVR_Bots_GrahamVRMonsterGore___FindBones_g__AddLimb_84_3(a1, 3, v70);
  v71 = a1[24];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v71, 0, 0) & 1) != 0 )
  {
    v72 = *v40;
    if ( *v40 == 0 )
      goto LABEL_100;
  }
  else
  {
    v72 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v72 == 0 )
      goto LABEL_100;
  }
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v72, 0);
  v76 = a1[26];
  if ( v76 != 0 )
  {
    v77 = v73;
    v78 = v74;
    v79 = v75;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a10,
      v76,
      M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
    a14 = a12;
    a13 = *(_OWORD *)&a10;
    a10 = 0;
    a11 = &a13;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a13,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a13,
                 M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
      v80 = a14;
      if ( a14 == 0 )
        break;
      v81 = *(_QWORD *)(a14 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v81, 0, 0) & 1) != 0 )
      {
        v82 = *(_QWORD *)(v80 + 32);
        if ( v82 == 0 )
          goto LABEL_101;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v82, 0);
      }
      else
      {
        v86 = *(_QWORD *)(v80 + 24);
        if ( v86 == 0 )
          goto LABEL_102;
        v83 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v86, 0);
      }
      v87 = v83;
      v88 = v84;
      v89 = a1[21];
      v90 = v85;
      if ( v89 == 0 )
        goto LABEL_99;
      v91 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_right)(v89, 0);
      v94 = (float)((float)(v90 - v79) * v93)
          + (float)((float)((float)(v87 - v77) * v91) + (float)((float)(v88 - v78) * v92));
      if ( fabsf(v94) > 0.02 )
      {
        v95 = v94 < 0.0;
        v96 = 1.0;
        if ( v95 )
          v96 = -1.0;
        *(float *)(v80 + 20) = v96;
      }
    }
    v89 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_99:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v89);
  }
LABEL_100:
  v82 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_101:
  v86 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v82);
LABEL_102:
  v98 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v86);
  v99 = v98;
  if ( v100 != 1 )
    goto LABEL_105;
  v101 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v98);
  a10 = v101;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a11,
             *v17);
  if ( v101 != 0 )
  {
    v99 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v101);
LABEL_105:
    ((void (__fastcall *)(__int64 *))unk_296D0B8)(&a10);
    v102 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v99);
    v103 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v102);
    return GrahamVR_Bots_GrahamVRMonsterGore__BuildHitColliders(v103);
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private void BuildHitColliders()
// RVA 0x30B4D2C-0x30B54A4
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore__BuildHitColliders(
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
        __int64 a15,
        __int64 a16,
        _QWORD *a17)
{
  unsigned __int64 v17; // x21
  __int64 *v18; // x22
  _QWORD *v19; // x23
  _QWORD *v20; // x24
  __int64 v22; // x0
  float v23; // s0
  __int64 v24; // x0
  __int128 v25; // q0
  __int64 v26; // x0
  __int64 v27; // x29
  __int64 v28; // x20
  __int64 v29; // x0
  __int64 v30; // x8
  __int64 v31; // x10
  __int64 v32; // x8
  __int64 v33; // x20
  __int64 v34; // x0
  __int64 v35; // x8
  __int64 v36; // x10
  __int64 v37; // x8
  __int64 v38; // x20
  __int64 v39; // x20
  __int64 v40; // x20
  __int64 v41; // x0
  __int64 v42; // x8
  __int64 v43; // x9
  __int64 v44; // x10
  __int64 v45; // x1
  __int64 v46; // x0
  __int64 v47; // x20
  __int64 v48; // x20
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x0
  float v52; // s8
  float v53; // s0
  float32x2_t *v54; // x8
  float v55; // s8
  float32x2_t v56; // d9
  float v57; // s0
  float v58; // s3
  double v59; // d0
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x8
  __int64 v63; // x10
  __int64 v64; // x8
  __int64 result; // x0
  __int64 v66; // x8
  __int64 v67; // x20
  __int64 v68; // x0
  __int64 v69; // x8
  __int64 v70; // x1
  __int64 v71; // x10
  __int64 v72; // x8
  __int64 v73; // x0
  __int64 v74; // x20
  int v75; // w1
  __int64 v76; // x20
  __int64 v77; // x0
  __int64 v78; // x0

  if ( (unk_6E35187 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponents_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamMonsterHitbox___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_SphereCollider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Hit_head);
    unk_6E35187 = 1;
  }
  a16 = 0;
  a13 = 0u;
  a14 = 0;
  a17 = a1;
  ((void (__fastcall *)(_QWORD **, _QWORD *))unk_2D838E4)(&a17, a1);
  v22 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v22 != 0
    && (v23 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v22, 0),
        v24 = a1[26],
        *(float *)&a16 = v23,
        v24 != 0) )
  {
    v20 = &M_UnityEngine_Object_TypeInfo;
    v19 = &M_Method_UnityEngine_Component_GetComponents_Collider___;
    v18 = (__int64 *)&M_Method_System_Collections_Generic_List_Collider__Add__;
    v17 = (unsigned __int64)&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a10,
      v24,
      M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
    v25 = *(_OWORD *)&a10;
    a10 = 0;
    a11 = &a13;
    a13 = v25;
    a14 = a12;
    while ( 1 )
    {
      v26 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a13,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__);
      if ( (v26 & 1) == 0 )
      {
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a13,
          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
        goto LABEL_25;
      }
      v27 = a14;
      if ( a14 == 0 )
        break;
      v28 = GrahamVR_Bots_GrahamVRMonsterGore___BuildHitColliders_g__Capsule_88_0(
              a1,
              *(_QWORD *)(a14 + 24),
              *(_QWORD *)(a14 + 32),
              &a16,
              flt_112F950[*(_DWORD *)(a14 + 16) < 2]);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v28, 0, 0) & 1) != 0 )
      {
        v29 = *(_QWORD *)(v27 + 72);
        if ( v29 == 0 )
          goto LABEL_70;
        v30 = *(_QWORD *)(v29 + 16);
        ++*(_DWORD *)(v29 + 28);
        if ( v30 == 0 )
          goto LABEL_70;
        v31 = *(int *)(v29 + 24);
        if ( (unsigned int)v31 >= *(_DWORD *)(v30 + 24) )
        {
          ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
        }
        else
        {
          v32 = v30 + 8 * v31;
          *(_DWORD *)(v29 + 24) = v31 + 1;
          *(_QWORD *)(v32 + 32) = v28;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v32 + 32, v28);
        }
      }
      v33 = GrahamVR_Bots_GrahamVRMonsterGore___BuildHitColliders_g__Capsule_88_0(
              a1,
              *(_QWORD *)(v27 + 32),
              *(_QWORD *)(v27 + 40),
              &a16,
              flt_112F608[*(_DWORD *)(v27 + 16) < 2]);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v33, 0, 0) & 1) != 0 )
      {
        v34 = *(_QWORD *)(v27 + 72);
        if ( v34 == 0 )
          goto LABEL_68;
        v35 = *(_QWORD *)(v34 + 16);
        ++*(_DWORD *)(v34 + 28);
        if ( v35 == 0 )
          goto LABEL_68;
        v36 = *(int *)(v34 + 24);
        if ( (unsigned int)v36 >= *(_DWORD *)(v35 + 24) )
        {
          ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
        }
        else
        {
          v37 = v35 + 8 * v36;
          *(_DWORD *)(v34 + 24) = v36 + 1;
          *(_QWORD *)(v37 + 32) = v33;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v37 + 32, v33);
        }
      }
    }
  }
  else
  {
LABEL_67:
    ((void (*)(void))unk_2D83BE0)();
LABEL_68:
    v26 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v26);
LABEL_70:
  result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v29);
  while ( 1 )
  {
    v73 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    v74 = v73;
    if ( v75 != 1 )
      break;
    v76 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v73);
    a10 = v76;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      a11,
      *(_QWORD *)v17);
    if ( v76 != 0 )
    {
      v74 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v76);
      break;
    }
LABEL_25:
    v38 = a1[24];
    if ( *(_DWORD *)(*v20 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v38, 0, 0) & 1) != 0 )
    {
      v39 = a1[23];
      if ( *(_DWORD *)(*v20 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v39, 0, 0) & 1) != 0 )
      {
        v17 = GrahamVR_Bots_GrahamVRMonsterGore___BuildHitColliders_g__Capsule_88_0(a1, a1[24], a1[23], &a16, 0.3);
        if ( *(_DWORD *)(*v20 + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*v20);
        if ( (((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0)
            & 1) != 0 )
        {
          if ( v17 == 0 )
            goto LABEL_67;
          v40 = a1[27];
          v41 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                  v17,
                  M_Method_UnityEngine_GameObject_GetComponent_Collider___);
          if ( v40 == 0 )
            goto LABEL_67;
          v42 = *(_QWORD *)(v40 + 16);
          v43 = *v18;
          ++*(_DWORD *)(v40 + 28);
          if ( v42 == 0 )
            goto LABEL_67;
          v44 = *(int *)(v40 + 24);
          v45 = v41;
          if ( (unsigned int)v44 >= *(_DWORD *)(v42 + 24) )
          {
            ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
              v40,
              v41,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v43 + 32) + 192LL) + 112LL));
          }
          else
          {
            v46 = v42 + 8 * v44;
            *(_DWORD *)(v40 + 24) = v44 + 1;
            *(_QWORD *)(v46 + 32) = v45;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v46 + 32);
          }
        }
      }
    }
    v47 = a1[23];
    if ( *(_DWORD *)(*v20 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v47, 0, 0) & 1) != 0 )
    {
      v48 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(v48, StringLiteral_Hit_head, 0);
      if ( v48 == 0 )
        goto LABEL_67;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__set_layer)(v48, 2, 0);
      v49 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v48, 0);
      if ( v49 == 0 )
        goto LABEL_67;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v49, a1[23], 0, 0);
      v50 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
              v48,
              M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
      if ( v50 == 0 )
        goto LABEL_67;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(v50, 1, 0);
      v51 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
              v48,
              M_Method_UnityEngine_GameObject_AddComponent_SphereCollider___);
      if ( a1[23] == 0 )
        goto LABEL_67;
      v17 = v51;
      v52 = *(float *)&a16;
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_lossyScale)(a1[23], 0);
      if ( v17 == 0 )
        goto LABEL_67;
      ((void (__fastcall *)(unsigned __int64, _QWORD, float))UnityEngine_SphereCollider__set_radius)(
        v17,
        0,
        (float)(v52 * 0.24) / fmaxf(v53, 0.0001));
      v20 = (_QWORD *)&unk_6E34000;
      if ( byte_6E343E6[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343E6[0] = 1;
      }
      v54 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v55 = v54[4].n64_f32[0];
      v56.n64_u64[0] = v54[3].n64_u64[0];
      v57 = ((__n128 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_SphereCollider__get_radius)(v17, 0).n128_f32[0];
      v58 = v55 * v57;
      v59 = vmul_f32(vmul_n_f32(v56, v57), vdup_n_s32(0x3F19999Au)).n64_f64[0];
      ((void (__fastcall *)(unsigned __int64, _QWORD, double, float, float))UnityEngine_SphereCollider__set_center)(
        v17,
        0,
        v59,
        *((float *)&v59 + 1),
        v58 * 0.6);
      v60 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
              v48,
              M_Method_UnityEngine_GameObject_AddComponent_GrahamMonsterHitbox___);
      if ( v60 == 0 )
        goto LABEL_67;
      *(_QWORD *)(v60 + 32) = a1;
      ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v60 + 32, a1);
      v61 = a1[27];
      if ( v61 == 0 )
        goto LABEL_67;
      v62 = *(_QWORD *)(v61 + 16);
      ++*(_DWORD *)(v61 + 28);
      if ( v62 == 0 )
        goto LABEL_67;
      v63 = *(int *)(v61 + 24);
      if ( (unsigned int)v63 >= *(_DWORD *)(v62 + 24) )
      {
        ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
      }
      else
      {
        v64 = v62 + 8 * v63;
        *(_DWORD *)(v61 + 24) = v63 + 1;
        *(_QWORD *)(v64 + 32) = v17;
        ((void (__fastcall *)(__int64, unsigned __int64))unk_2D838E4)(v64 + 32, v17);
      }
    }
    result = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponents_object__0)(a1, *v19);
    if ( result == 0 )
      goto LABEL_67;
    v66 = *(_QWORD *)(result + 24);
    v67 = result;
    if ( (int)v66 < 1 )
      return result;
    v17 = 0;
    v19 = (_QWORD *)(result + 32);
    while ( v17 < (unsigned int)v66 )
    {
      v68 = a1[27];
      if ( v68 == 0 )
        goto LABEL_67;
      v69 = *(_QWORD *)(v68 + 16);
      v70 = v19[v17];
      ++*(_DWORD *)(v68 + 28);
      if ( v69 == 0 )
        goto LABEL_67;
      v71 = *(int *)(v68 + 24);
      if ( (unsigned int)v71 >= *(_DWORD *)(v69 + 24) )
      {
        result = ((__int64 (*)(void))System_Collections_Generic_List_object___AddWithResize)();
      }
      else
      {
        v72 = v69 + 8 * v71;
        *(_DWORD *)(v68 + 24) = v71 + 1;
        *(_QWORD *)(v72 + 32) = v70;
        result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v72 + 32);
      }
      LODWORD(v66) = *(_DWORD *)(v67 + 24);
      if ( (__int64)++v17 >= (int)v66 )
        return result;
    }
  }
  ((void (__fastcall *)(__int64 *))unk_296D0B8)(&a10);
  v77 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v74);
  v78 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v77);
  return GrahamVR_Bots_GrahamVRMonsterGore__BuildBar(v78);
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private void BuildBar()
// RVA 0x30B54A4-0x30B59D8
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore__BuildBar(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9,
        __int64 a10)
{
  __int64 v11; // x0
  __int64 v12; // x20
  __int64 v13; // x20
  __int64 v14; // x0
  unsigned __int64 i; // x8
  unsigned __int64 v21; // x9
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x20
  __int64 v25; // x0
  __int64 v26; // x20
  __int64 v27; // x0
  __int64 v28; // x20
  __int64 v29; // x20
  __n128 v30; // q0
  double v31; // d1
  double v32; // d2
  long double v33; // q0
  __int64 v34; // x20
  __int64 v35; // x0
  __n128 v36; // q0
  double v37; // d1
  double v38; // d2
  long double v39; // q0
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x20
  __int64 v45; // x0

  if ( (unk_6E351A7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Color___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Resources_Load_GrahamVRPurchaseNotice___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Texture2D_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Track);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Health_Bar);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Fill_Quad);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Name);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PurchaseNotice);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Value);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Fill);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Card);
    unk_6E351A7 = 1;
  }
  a9 = a1;
  a10 = 0;
  ((void (__fastcall *)(_QWORD **, _QWORD *))unk_2D838E4)(&a9, a1);
  v11 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
  }
  v12 = *(_QWORD *)(*(_QWORD *)(v11 + 184) + 48LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v12, 0, 0) & 1) != 0 )
  {
    v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Texture2D_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_Texture2D___ctor_6)(v13, 4, 4, 0);
    v14 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Color___TypeInfo, 16);
    if ( v14 == 0 )
      goto LABEL_32;
    __asm { FMOV            V0.4S, #1.0 }
    for ( i = 0; i != 16; ++i )
    {
      if ( i >= *(unsigned int *)(v14 + 24) )
      {
        v14 = ((__int64 (__fastcall *)(long double))unk_2D83BE8)(_Q0);
        goto LABEL_32;
      }
      v21 = v14 + 16 * i;
      *(long double *)(v21 + 32) = _Q0;
    }
    if ( v13 == 0 )
      goto LABEL_32;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Texture2D__SetPixels_1)(v13, v14, 0);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Texture2D__Apply_1)(v13, 0);
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD, double, double, float, float, float, float, float))UnityEngine_Sprite__Create_4)(
            v13,
            0,
            0.0,
            0.0,
            4.0,
            4.0,
            0.5,
            0.5,
            4.0);
    v23 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
    v24 = v22;
    if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo);
      v23 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
    }
    v25 = *(_QWORD *)(v23 + 184);
    *(_QWORD *)(v25 + 48) = v24;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v25 + 48, v24);
  }
  v26 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
          v26,
          StringLiteral_Health_Bar,
          0);
  if ( v26 != 0 )
  {
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v26, 0);
    a1[47] = v27;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 47, v27);
    v28 = a1[47];
    v14 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v28 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v28, v14, 0, 0);
      v29 = a1[47];
      if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v30 = GrahamVR_Bots_GrahamVRMonsterGore___BuildBar_g__Quad_141_0(
              StringLiteral_Card,
              v29,
              0,
              0.0,
              0.0,
              0.0,
              0.96,
              0.86,
              0.2,
              1.0);
      v30.n128_u32[0] = 1042536202;
      LODWORD(v31) = 1042536202;
      LODWORD(v32) = 1042536202;
      *(__n128 *)&v33 = GrahamVR_Bots_GrahamVRMonsterGore___BuildBar_g__Quad_141_0(
                          StringLiteral_Track,
                          a1[47],
                          1,
                          v30.n128_f64[0],
                          v31,
                          v32,
                          1.0,
                          0.76,
                          0.028,
                          1.0);
      if ( v14 != 0 )
      {
        v14 = ((__int64 (__fastcall *)(__int64, _QWORD, long double))UnityEngine_Component__get_transform)(v14, 0, v33);
        if ( v14 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, double, float, double))UnityEngine_Transform__set_localPosition)(
            v14,
            0,
            0.0,
            -0.045,
            0.0);
          v34 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
          v14 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
                  v34,
                  StringLiteral_Fill,
                  0);
          if ( v34 != 0 )
          {
            v35 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v34, 0);
            a1[48] = v35;
            ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 48, v35);
            v14 = a1[48];
            if ( v14 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(
                v14,
                a1[47],
                0,
                0);
              v14 = a1[48];
              if ( v14 != 0 )
              {
                v36 = ((__n128 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
                        v14,
                        0,
                        -0.38,
                        -0.045,
                        -0.001);
                v36.n128_u32[0] = 1.0;
                LODWORD(v37) = 1.0;
                LODWORD(v38) = 1.0;
                *(__n128 *)&v39 = GrahamVR_Bots_GrahamVRMonsterGore___BuildBar_g__Quad_141_0(
                                    StringLiteral_Fill_Quad,
                                    a1[48],
                                    2,
                                    v36.n128_f64[0],
                                    v37,
                                    v38,
                                    1.0,
                                    0.76,
                                    0.028,
                                    1.0);
                a1[49] = v40;
                ((void (__fastcall *)(_QWORD *, __int64, long double))unk_2D838E4)(a1 + 49, v40, v39);
                v14 = a1[49];
                if ( v14 != 0 )
                {
                  v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v14, 0);
                  if ( v14 != 0 )
                  {
                    ((void (__fastcall *)(__int64, _QWORD, float, double, double))UnityEngine_Transform__set_localPosition)(
                      v14,
                      0,
                      0.38,
                      0.0,
                      0.0);
                    a10 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Resources__Load_object_)(
                            StringLiteral_PurchaseNotice,
                            M_Method_UnityEngine_Resources_Load_GrahamVRPurchaseNotice___);
                    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(&a10, a10);
                    v41 = GrahamVR_Bots_GrahamVRMonsterGore___BuildBar_g__Text_141_1(a1, StringLiteral_Name, 4097, &a9);
                    a1[52] = v41;
                    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 52, v41);
                    v42 = GrahamVR_Bots_GrahamVRMonsterGore___BuildBar_g__Text_141_1(a1, StringLiteral_Value, 4100, &a9);
                    a1[53] = v42;
                    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 53, v42);
                    v43 = a1[52];
                    v14 = GrahamVR_Bots_GrahamVRMonsterGore__DisplayName(a1);
                    if ( v43 != 0 )
                    {
                      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v43 + 1368LL))(
                        v43,
                        v14,
                        *(_QWORD *)(*(_QWORD *)v43 + 1376LL));
                      v14 = a1[47];
                      if ( v14 != 0 )
                      {
                        v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v14, 0);
                        if ( v14 != 0 )
                          return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(
                                   v14,
                                   0,
                                   0);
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
LABEL_32:
  v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
  return GrahamVR_Bots_GrahamVRMonsterGore__Start(v45);
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private void Start()
// RVA 0x30B59D8-0x30B5BD0
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore__Start(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x8
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x20
  __int64 v8; // x21
  __int64 v9; // x0
  __int64 v10; // x20
  __int64 v11; // x0

  if ( (unk_6E35181 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_GrahamVRGoreRagdoll___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Resources_Load_GameObject___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Gore_GoreTubby);
    unk_6E35181 = 1;
  }
  v2 = *(_QWORD *)(a1 + 128);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 128);
    if ( v3 == 0 )
      goto LABEL_30;
    *(_QWORD *)(a1 + 292) = *(_QWORD *)(v3 + 64);
    *(_DWORD *)(a1 + 300) = *(_DWORD *)(v3 + 84);
  }
  v4 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v4 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  }
  v5 = **(_QWORD **)(v4 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0) & 1) == 0 )
    goto LABEL_28;
  v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Resources__Load_object_)(
         StringLiteral_Gore_GoreTubby,
         M_Method_UnityEngine_Resources_Load_GameObject___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v7 = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0) & 1) != 0 )
  {
    if ( v6 == 0 )
      goto LABEL_30;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
           v6,
           M_Method_UnityEngine_GameObject_GetComponent_GrahamVRGoreRagdoll___);
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v7, 0, 0) & 1) == 0 )
    goto LABEL_28;
  if ( v7 == 0 )
  {
LABEL_30:
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Bots_GrahamVRMonsterGore__UseCutBody(v11);
  }
  v8 = *(_QWORD *)(v7 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v8, 0, 0) & 1) != 0 )
  {
    v9 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    v10 = *(_QWORD *)(v7 + 32);
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v9 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    }
    **(_QWORD **)(v9 + 184) = v10;
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 184LL), v10);
  }
LABEL_28:
  v11 = a1;
  return GrahamVR_Bots_GrahamVRMonsterGore__UseCutBody(v11);
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private void UseCutBody()
// RVA 0x30B5BD0-0x30B623C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore__UseCutBody(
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
        _QWORD *a12,
        __int128 a13,
        _QWORD *a14)
{
  __int64 v15; // x20
  __int64 result; // x0
  __int64 v17; // x8
  __int64 v18; // x20
  __int64 v19; // x20
  __int64 CapMaterial; // x21
  __int64 v21; // x0
  __int64 v22; // x20
  __int64 v23; // x0
  __int64 v24; // x8
  __int64 v25; // x20
  char v26; // w8
  __int64 v27; // x0
  int v28; // w9
  __int64 v29; // x8
  __int64 *v30; // x8
  __int64 v31; // x8
  __int64 v32; // x0
  __int64 v33; // x20
  __int64 v34; // x22
  __int64 v35; // x20
  __int64 v36; // x8
  __int64 v37; // x9
  __int64 v38; // x10
  __int64 v39; // x0
  __int64 v40; // x8
  __int64 v41; // x0
  __int64 v42; // x21
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x0
  _QWORD *v47; // x21
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x8
  __int64 v51; // x29
  __int64 v52; // x8
  _QWORD *v53; // x22
  unsigned __int64 v54; // x26
  __int64 v55; // x23
  __int64 v56; // x24
  __int64 v57; // x0
  __int64 v58; // x24
  __int64 v59; // x1
  __int64 v60; // x1
  __int64 v61; // x0
  __int64 v62; // x8
  __int64 v63; // x24
  __int64 v64; // x23
  __int64 v65; // x0
  _QWORD *v66; // x22
  __int64 v67; // x0
  __int64 v68; // x19
  int v69; // w1
  __int64 v70; // x19
  __int64 v71; // x0
  __int64 v72; // x0

  if ( (unk_6E35185 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRMonsterSoak___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreInsides_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Material__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Material__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Material___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Material__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Limb_);
    unk_6E35185 = 1;
  }
  v15 = a1[5];
  a13 = 0u;
  a14 = nullptr;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v15, 0, 0);
  if ( (result & 1) != 0 )
    return result;
  v17 = a1[5];
  if ( v17 != 0 )
  {
    v18 = *(_QWORD *)(v17 + 24);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v18, 0, 0);
    if ( (result & 1) != 0 )
      return result;
    v19 = a1[22];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v19, 0, 0);
    if ( (result & 1) != 0 )
      return result;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    CapMaterial = GrahamVR_GrahamVRGoreInsides__get_CapMaterial(0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(CapMaterial, 0, 0) & 1) == 0 )
      goto LABEL_38;
    v21 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v21 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    }
    v22 = **(_QWORD **)(v21 + 184);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v22, 0, 0) & 1) == 0 )
      goto LABEL_38;
    v23 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v23 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    }
    v24 = **(_QWORD **)(v23 + 184);
    if ( v24 != 0 )
    {
      v25 = *(_QWORD *)(v24 + 144);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v26 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v25, 0, 0);
      v27 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
      v28 = *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL);
      if ( (v26 & 1) != 0 )
      {
        if ( v28 == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v27 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
        }
        v29 = **(_QWORD **)(v27 + 184);
        if ( v29 != 0 )
        {
          v30 = (__int64 *)(v29 + 144);
LABEL_37:
          CapMaterial = *v30;
LABEL_38:
          v32 = a1[22];
          if ( v32 != 0 )
          {
            v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_sharedMaterials)(v32, 0);
            v34 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Material__TypeInfo);
            ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object____ctor_1)(
              v34,
              v33,
              M_Method_System_Collections_Generic_List_Material___ctor___0);
            v35 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Material__TypeInfo);
            ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object____ctor_1)(
              v35,
              v34,
              M_Method_System_Collections_Generic_List_Material___ctor___0);
            if ( v35 != 0 )
            {
              v36 = *(_QWORD *)(v35 + 16);
              v37 = M_Method_System_Collections_Generic_List_Material__Add__;
              ++*(_DWORD *)(v35 + 28);
              if ( v36 != 0 )
              {
                v38 = *(int *)(v35 + 24);
                if ( (unsigned int)v38 >= *(_DWORD *)(v36 + 24) )
                {
                  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                    v35,
                    CapMaterial,
                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v37 + 32) + 192LL) + 112LL));
                }
                else
                {
                  v39 = v36 + 8 * v38;
                  *(_DWORD *)(v35 + 24) = v38 + 1;
                  *(_QWORD *)(v39 + 32) = CapMaterial;
                  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v39 + 32, CapMaterial);
                }
                v40 = a1[5];
                if ( v40 != 0 )
                {
                  v41 = a1[22];
                  if ( v41 != 0 )
                  {
                    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_SkinnedMeshRenderer__set_sharedMesh)(
                      v41,
                      *(_QWORD *)(v40 + 24),
                      0);
                    v42 = a1[22];
                    v43 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object___ToArray)(
                            v35,
                            M_Method_System_Collections_Generic_List_Material__ToArray__);
                    if ( v42 != 0 )
                    {
                      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_sharedMaterials)(
                        v42,
                        v43,
                        0);
                      v44 = a1[22];
                      if ( v44 != 0 )
                      {
                        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__set_updateWhenOffscreen)(
                          v44,
                          1,
                          0);
                        v45 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
                        if ( v45 != 0 )
                        {
                          v46 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                                  v45,
                                  M_Method_UnityEngine_GameObject_AddComponent_GrahamVRMonsterSoak___);
                          a1[31] = v46;
                          v47 = a1 + 31;
                          ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 31, v46);
                          if ( a1[31] != 0 )
                          {
                            GrahamVR_Bots_GrahamVRMonsterSoak__Cover(a1[31], a1[22]);
                            v48 = a1[26];
                            if ( v48 != 0 )
                            {
                              ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
                                &a10,
                                v48,
                                M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
                              a13 = *(_OWORD *)&a10;
                              a14 = a12;
                              a10 = 0;
                              a11 = &a13;
                              while ( 1 )
                              {
                                v49 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                                        &a13,
                                        M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__);
                                if ( (v49 & 1) == 0 )
                                  return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                                           &a13,
                                           M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
                                v50 = a1[5];
                                if ( v50 == 0 )
                                  break;
                                v51 = *(_QWORD *)(v50 + 32);
                                if ( v51 == 0 )
                                  goto LABEL_78;
                                v52 = *(_QWORD *)(v51 + 24);
                                v53 = a14;
                                if ( (int)v52 >= 1 )
                                {
                                  v54 = 0;
                                  while ( v54 < (unsigned int)v52 )
                                  {
                                    v55 = *(_QWORD *)(v51 + 32 + 8 * v54);
                                    if ( v55 != 0 )
                                    {
                                      v56 = *(_QWORD *)(v55 + 24);
                                      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                                        ((void (*)(void))unk_2D83AB4)();
                                      v49 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                                              v56,
                                              0,
                                              0);
                                      if ( (v49 & 1) != 0 )
                                      {
                                        if ( v53 == nullptr )
                                          goto LABEL_76;
                                        v57 = v53[3];
                                        if ( v57 == 0 )
                                          goto LABEL_75;
                                        v58 = *(_QWORD *)(v55 + 16);
                                        v59 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(
                                                v57,
                                                0);
                                        v49 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__op_Equality)(
                                                v58,
                                                v59,
                                                0);
                                        if ( (v49 & 1) != 0 )
                                        {
                                          v53[6] = v55;
                                          v49 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v53 + 6, v55);
                                        }
                                      }
                                    }
                                    LODWORD(v52) = *(_DWORD *)(v51 + 24);
                                    if ( (__int64)++v54 >= (int)v52 )
                                      goto LABEL_67;
                                  }
                                  v57 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_75:
                                  v49 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v57);
LABEL_76:
                                  v49 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v49);
                                  break;
                                }
LABEL_67:
                                if ( v53 == nullptr )
                                  goto LABEL_79;
                                if ( v53[6] != 0 )
                                {
                                  v60 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))System_Int32__ToString)(v53 + 2, 0);
                                  v61 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                                          StringLiteral_Limb_,
                                          v60,
                                          0);
                                  v62 = v53[6];
                                  if ( v62 == 0 )
                                    goto LABEL_80;
                                  v63 = *(_QWORD *)(v62 + 24);
                                  v64 = v61;
                                  v65 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object___ToArray)(
                                          v35,
                                          M_Method_System_Collections_Generic_List_Material__ToArray__);
                                  v53[7] = GrahamVR_Bots_GrahamVRMonsterGore__MakeSkin(a1, v64, v63, v65);
                                  v66 = v53 + 7;
                                  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v66);
                                  if ( *v47 == 0 )
                                    goto LABEL_81;
                                  GrahamVR_Bots_GrahamVRMonsterSoak__Cover(*v47, *v66);
                                }
                              }
                              v49 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v49);
LABEL_78:
                              v49 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v49);
LABEL_79:
                              v61 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v49);
LABEL_80:
                              ((void (__fastcall *)(__int64))unk_2D83BE0)(v61);
LABEL_81:
                              ((void (*)(void))unk_2D83BE0)();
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
      else
      {
        if ( v28 == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v27 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
        }
        v31 = **(_QWORD **)(v27 + 184);
        if ( v31 != 0 )
        {
          v30 = (__int64 *)(v31 + 64);
          goto LABEL_37;
        }
      }
    }
  }
  v67 = ((__int64 (*)(void))unk_2D83BE0)();
  v68 = v67;
  if ( v69 != 1 )
  {
LABEL_85:
    ((void (__fastcall *)(__int64 *))unk_296D0B8)(&a10);
    v71 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v68);
    v72 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v71);
    return GrahamVR_Bots_GrahamVRMonsterGore__OnDestroy(v72);
  }
  v70 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v67);
  a10 = v70;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a11,
             M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
  if ( v70 != 0 )
  {
    v68 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v70);
    goto LABEL_85;
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private void OnDestroy()
// RVA 0x30B623C-0x30B6370
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore__OnDestroy(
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
  __int64 v11; // x0
  __int64 v12; // x20
  __int64 v13; // x0
  __int64 result; // x0
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x1
  __int64 v20; // x2

  if ( (unk_6E35182 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__GrahamVRMonsterGore__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__GrahamVRMonsterGore__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35182 = 1;
  }
  v11 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
  a10 = 0;
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
  }
  v12 = **(_QWORD **)(v11 + 184);
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
  if ( v12 == 0 )
    goto LABEL_15;
  result = ((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
             v12,
             v13,
             &a10,
             M_Method_System_Collections_Generic_Dictionary_string__GrahamVRMonsterGore__TryGetValue__);
  if ( (result & 1) != 0 )
  {
    v15 = a10;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v15, a1, 0);
    if ( (result & 1) != 0 )
    {
      v16 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v16 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
      }
      v17 = **(_QWORD **)(v16 + 184);
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
      if ( v17 != 0 )
        return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Remove)(
                 v17,
                 v13,
                 M_Method_System_Collections_Generic_Dictionary_string__GrahamVRMonsterGore__Remove__);
LABEL_15:
      v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
      return GrahamVR_Bots_GrahamVRMonsterGore___FindBones_g__Find_84_0(v18, v19, v20);
    }
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private Transform <FindBones>g__Find|84_0(Func<string, bool> match, ref GrahamVRMonsterGore.<>c__DisplayClass84_0 )
// RVA 0x30B6370-0x30B646C
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore___FindBones_g__Find_84_0(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v5; // x21
  __int64 v6; // x8
  unsigned __int64 v7; // x22
  __int64 v8; // x20
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v12; // x0
  __int64 v13; // x1
  __int64 v14; // x2

  if ( (unk_6E351AE & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E351AE = 1;
  }
  v5 = *a3;
  if ( *a3 == 0 )
  {
LABEL_17:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_18:
    v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
    return GrahamVR_Bots_GrahamVRMonsterGore___FindBones_g__AddLimb_84_3(v12, v13, v14);
  }
  v6 = *(_QWORD *)(v5 + 24);
  if ( (int)v6 >= 1 )
  {
    v7 = 0;
    while ( v7 < (unsigned int)v6 )
    {
      v8 = *(_QWORD *)(v5 + 32 + 8 * v7);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      a1 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v8, 0, 0);
      if ( (a1 & 1) != 0 )
      {
        if ( v8 == 0 )
          goto LABEL_17;
        v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v8, 0);
        if ( v9 == 0 )
          goto LABEL_17;
        v10 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToLowerInvariant)(v9, 0);
        if ( a2 == 0 )
          goto LABEL_17;
        a1 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(a2 + 24))(
               *(_QWORD *)(a2 + 64),
               v10,
               *(_QWORD *)(a2 + 40));
        if ( (a1 & 1) != 0 )
          return v8;
      }
      LODWORD(v6) = *(_DWORD *)(v5 + 24);
      if ( (__int64)++v7 >= (int)v6 )
        return 0;
    }
    goto LABEL_18;
  }
  return 0;
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private void <FindBones>g__AddLimb|84_3(int p, Transform root, ref GrahamVRMonsterGore.<>c__DisplayClass84_0 )
// RVA 0x30B646C-0x30B666C
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore___FindBones_g__AddLimb_84_3(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // x0
  __int64 v7; // x23
  __int64 v8; // x24
  __int64 v9; // x21
  __int64 v10; // x22
  __int64 v11; // x0
  float v12; // s0
  __int64 v13; // x8
  __int64 v14; // x10
  __int64 v15; // x0

  if ( (unk_6E351AF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterGore_Limb_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E351AF = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a3, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v7 = GrahamVR_Bots_GrahamVRMonsterGore__Longest(a3);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v8 = 0;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v7, 0, 0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v8 = GrahamVR_Bots_GrahamVRMonsterGore__Longest(v7);
    }
    v9 = *(_QWORD *)(a1 + 208);
    v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Bots_GrahamVRMonsterGore_Limb_TypeInfo);
    v11 = GrahamVR_Bots_GrahamVRMonsterGore_Limb___ctor();
    if ( v10 != 0 )
    {
      *(_DWORD *)(v10 + 16) = a2;
      *(_QWORD *)(v10 + 24) = a3;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v10 + 24, a3);
      *(_QWORD *)(v10 + 32) = v7;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v10 + 32, v7);
      *(_QWORD *)(v10 + 40) = v8;
      v11 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v10 + 40, v8);
      v12 = 1.0;
      if ( (a2 & 0xFFFFFFFD) == 0 )
        v12 = -1.0;
      *(float *)(v10 + 20) = v12;
      if ( v9 != 0 )
      {
        v13 = *(_QWORD *)(v9 + 16);
        ++*(_DWORD *)(v9 + 28);
        if ( v13 != 0 )
        {
          v14 = *(int *)(v9 + 24);
          if ( (unsigned int)v14 < *(_DWORD *)(v13 + 24) )
          {
            *(_DWORD *)(v9 + 24) = v14 + 1;
            *(_QWORD *)(v13 + 8 * v14 + 32) = v10;
            JUMPOUT(0x2D838E4);
          }
          JUMPOUT(0x3B01FFC);
        }
      }
    }
    v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v11);
    return GrahamVR_Bots_GrahamVRMonsterGore__Longest(v15);
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: public static Transform Longest(Transform t)
// RVA 0x30B666C-0x30B6CCC
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore__Longest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  __int64 *v16; // x23
  _QWORD *v17; // x24
  __int64 v19; // x0
  __int64 v20; // x8
  float v21; // s8
  __int64 v22; // x22
  __int64 v23; // x19
  __int64 v24; // x8
  __int64 v25; // x9
  int *v26; // x10
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x21
  __int64 v30; // x8
  __int64 v31; // x9
  _DWORD *v32; // x10
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x21
  __int64 v36; // x9
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x0
  float v40; // s0
  float v41; // s1
  float v42; // s2
  float v43; // s9
  int v44; // w0
  __int64 v45; // x0
  int v46; // w1
  __int64 v47; // x0
  __int64 v48; // x8
  __int64 v49; // x21
  __int64 v50; // x9
  int *v51; // x10
  __int64 v52; // x0
  __int64 v53; // x0
  __int64 v54; // x21
  float v55; // s9
  __int64 v56; // x20
  __int64 v57; // x8
  __int64 v58; // x1
  __int64 v59; // x9
  int *v60; // x10
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 v63; // x19
  __int64 v64; // x8
  __int64 v65; // x1
  __int64 v66; // x9
  _DWORD *v67; // x10
  __int64 v68; // x0
  __int64 v69; // x0
  __int64 v70; // x9
  __int64 v71; // x0
  float v72; // s0
  float v73; // s1
  float v74; // s2
  __int64 v75; // x19
  __int64 v76; // x0
  __int64 v77; // x8
  __int64 v78; // x19
  __int64 v79; // x9
  int *v80; // x10
  __int64 v81; // x0
  __int64 v83; // x0
  __int64 v84; // x0
  __int64 v85; // x1

  if ( (unk_6E35184 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_twist);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Hit_);
    unk_6E35184 = 1;
  }
  a16 = 0;
  a12 = 0;
  if ( a1 != 0 )
  {
    v16 = &M_System_Collections_IEnumerator_TypeInfo;
    v17 = &M_UnityEngine_Transform_TypeInfo;
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__GetEnumerator)(a1, 0);
    a16 = v19;
    a9 = 0;
    a10 = &a16;
    v20 = 18014208;
    a11 = &a12;
    if ( v19 != 0 )
    {
      v21 = 0.000001;
      v22 = v19;
      v23 = 0;
      while ( 1 )
      {
        v24 = *(_QWORD *)v22;
        v25 = *(unsigned __int16 *)(*(_QWORD *)v22 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v22 + 302LL) != 0 )
        {
          v26 = (int *)(*(_QWORD *)(v24 + 176) + 8LL);
          while ( *((_QWORD *)v26 - 1) != M_System_Collections_IEnumerator_TypeInfo )
          {
            --v25;
            v26 += 4;
            if ( v25 == 0 )
              goto LABEL_10;
          }
          v27 = v24 + 16LL * *v26 + 312;
        }
        else
        {
LABEL_10:
          v27 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                  v22,
                  M_System_Collections_IEnumerator_TypeInfo,
                  0);
        }
        v28 = (*(__int64 (__fastcall **)(__int64, _QWORD))v27)(v22, *(_QWORD *)(v27 + 8));
        if ( (v28 & 1) == 0 )
          goto LABEL_45;
        v29 = a16;
        if ( a16 == 0 )
          goto LABEL_38;
        v30 = *(_QWORD *)a16;
        v31 = *(unsigned __int16 *)(*(_QWORD *)a16 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)a16 + 302LL) != 0 )
        {
          v32 = (_DWORD *)(*(_QWORD *)(v30 + 176) + 8LL);
          while ( *((_QWORD *)v32 - 1) != M_System_Collections_IEnumerator_TypeInfo )
          {
            --v31;
            v32 += 4;
            if ( v31 == 0 )
              goto LABEL_18;
          }
          v33 = v30 + 16LL * (*v32 + 1) + 312;
        }
        else
        {
LABEL_18:
          v33 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                  a16,
                  M_System_Collections_IEnumerator_TypeInfo,
                  1);
        }
        v34 = (*(__int64 (__fastcall **)(__int64, _QWORD))v33)(v29, *(_QWORD *)(v33 + 8));
        v35 = v34;
        if ( v34 == 0 )
          goto LABEL_39;
        v36 = *(unsigned __int8 *)(M_UnityEngine_Transform_TypeInfo + 304LL);
        if ( *(unsigned __int8 *)(*(_QWORD *)v34 + 304LL) < (unsigned int)v36
          || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v34 + 200LL) + 8 * v36 - 8) != M_UnityEngine_Transform_TypeInfo )
        {
          v37 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v34);
LABEL_36:
          v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v37);
LABEL_37:
          v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v38);
LABEL_38:
          v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
LABEL_39:
          v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v34);
LABEL_40:
          ((void (__fastcall *)(__int64))unk_2D83BE0)(v39);
          goto LABEL_41;
        }
        v37 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v34, 0);
        if ( v37 == 0 )
          goto LABEL_36;
        v38 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToLowerInvariant)(v37, 0);
        if ( v38 == 0 )
          goto LABEL_37;
        if ( (((__int64 (*)(void))System_String__Contains)() & 1) != 0 )
          goto LABEL_29;
        v39 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v35, 0);
        if ( v39 == 0 )
          goto LABEL_40;
        if ( (((__int64 (*)(void))System_String__StartsWith)() & 1) != 0
          || (v40 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v35, 0),
              (v43 = (float)(v42 * v42) + (float)((float)(v40 * v40) + (float)(v41 * v41))) <= v21) )
        {
LABEL_29:
          v22 = a16;
          if ( a16 == 0 )
            goto LABEL_43;
        }
        else
        {
          v44 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_childCount)(v35, 0);
          v22 = a16;
          if ( v44 >= 1 )
          {
            v21 = v43;
            v23 = v35;
          }
          if ( a16 == 0 )
            goto LABEL_43;
        }
      }
    }
  }
  else
  {
LABEL_41:
    ((void (*)(void))unk_2D83BE0)();
  }
  v21 = *(float *)(v20 + 1616);
  v23 = 0;
LABEL_43:
  v45 = ((__int64 (*)(void))unk_2D83BE0)();
  if ( v46 != 1 )
    goto LABEL_90;
  a9 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v45);
  ((void (*)(void))__cxa_end_catch)();
LABEL_45:
  v47 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(*a10, M_System_IDisposable_TypeInfo);
  *a11 = v47;
  if ( v47 != 0 )
  {
    v48 = *(_QWORD *)v47;
    v49 = v47;
    v50 = *(unsigned __int16 *)(*(_QWORD *)v47 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v47 + 302LL) != 0 )
    {
      v51 = (int *)(*(_QWORD *)(v48 + 176) + 8LL);
      while ( *((_QWORD *)v51 - 1) != M_System_IDisposable_TypeInfo )
      {
        --v50;
        v51 += 4;
        if ( v50 == 0 )
          goto LABEL_50;
      }
      v52 = v48 + 16LL * *v51 + 312;
    }
    else
    {
LABEL_50:
      v52 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(v47, M_System_IDisposable_TypeInfo, 0);
    }
    (*(void (__fastcall **)(__int64, _QWORD))v52)(v49, *(_QWORD *)(v52 + 8));
  }
  if ( a9 != 0 )
  {
LABEL_101:
    v75 = ((__int64 (*)(void))unk_2D83BD8)();
    ((void (__fastcall *)(__int64 *))unk_296B638)(&a9);
    goto LABEL_102;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v23, 0, 0) & 1) == 0 )
    return v23;
  v53 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__GetEnumerator)(a1, 0);
  a16 = v53;
  a9 = 0;
  a10 = &a16;
  a11 = &a12;
  if ( v53 != 0 )
  {
    v54 = v53;
LABEL_59:
    v55 = v21;
    v56 = v23;
    while ( 1 )
    {
      v57 = *(_QWORD *)v54;
      v58 = *v16;
      v59 = *(unsigned __int16 *)(*(_QWORD *)v54 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v54 + 302LL) != 0 )
      {
        v60 = (int *)(*(_QWORD *)(v57 + 176) + 8LL);
        while ( *((_QWORD *)v60 - 1) != v58 )
        {
          --v59;
          v60 += 4;
          if ( v59 == 0 )
            goto LABEL_64;
        }
        v61 = v57 + 16LL * *v60 + 312;
      }
      else
      {
LABEL_64:
        v61 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))unk_2DBCD4C)(v54, v58, 0);
      }
      v62 = (*(__int64 (__fastcall **)(__int64, _QWORD))v61)(v54, *(_QWORD *)(v61 + 8));
      if ( (v62 & 1) == 0 )
        break;
      v63 = a16;
      if ( a16 == 0 )
        goto LABEL_87;
      v64 = *(_QWORD *)a16;
      v65 = *v16;
      v66 = *(unsigned __int16 *)(*(_QWORD *)a16 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)a16 + 302LL) != 0 )
      {
        v67 = (_DWORD *)(*(_QWORD *)(v64 + 176) + 8LL);
        while ( *((_QWORD *)v67 - 1) != v65 )
        {
          --v66;
          v67 += 4;
          if ( v66 == 0 )
            goto LABEL_72;
        }
        v68 = v64 + 16LL * (*v67 + 1) + 312;
      }
      else
      {
LABEL_72:
        v68 = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBCD4C)(a16, v65, 1);
      }
      v69 = (*(__int64 (__fastcall **)(__int64, _QWORD))v68)(v63, *(_QWORD *)(v68 + 8));
      v23 = v69;
      if ( v69 == 0 )
        goto LABEL_88;
      v70 = *(unsigned __int8 *)(*v17 + 304LL);
      if ( *(unsigned __int8 *)(*(_QWORD *)v69 + 304LL) < (unsigned int)v70
        || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v69 + 200LL) + 8 * v70 - 8) != *v17 )
      {
        v71 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v69);
LABEL_86:
        v62 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v71);
LABEL_87:
        v69 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v62);
LABEL_88:
        ((void (__fastcall *)(__int64))unk_2D83BE0)(v69);
        goto LABEL_89;
      }
      v71 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v69, 0);
      if ( v71 == 0 )
        goto LABEL_86;
      if ( (((__int64 (*)(void))System_String__StartsWith)() & 1) == 0 )
      {
        v72 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v23, 0);
        v21 = (float)(v74 * v74) + (float)((float)(v72 * v72) + (float)(v73 * v73));
        if ( v21 > v55 )
        {
          v54 = a16;
          if ( a16 != 0 )
            goto LABEL_59;
          goto LABEL_89;
        }
      }
      v54 = a16;
      if ( a16 == 0 )
        goto LABEL_89;
    }
    v76 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(*a10, M_System_IDisposable_TypeInfo);
    *a11 = v76;
    if ( v76 != 0 )
    {
      v77 = *(_QWORD *)v76;
      v78 = v76;
      v79 = *(unsigned __int16 *)(*(_QWORD *)v76 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v76 + 302LL) != 0 )
      {
        v80 = (int *)(*(_QWORD *)(v77 + 176) + 8LL);
        while ( *((_QWORD *)v80 - 1) != M_System_IDisposable_TypeInfo )
        {
          --v79;
          v80 += 4;
          if ( v79 == 0 )
            goto LABEL_96;
        }
        v81 = v77 + 16LL * *v80 + 312;
      }
      else
      {
LABEL_96:
        v81 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(v76, M_System_IDisposable_TypeInfo, 0);
      }
      (*(void (__fastcall **)(__int64, _QWORD))v81)(v78, *(_QWORD *)(v81 + 8));
    }
    if ( a9 != 0 )
      goto LABEL_101;
    return v56;
  }
LABEL_89:
  v45 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_90:
  v75 = v45;
  ((void (__fastcall *)(__int64 *))unk_296B638)(&a9);
LABEL_102:
  v83 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v75);
  v84 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v83);
  return GrahamVR_Bots_GrahamVRMonsterSoak__Cover(v84, v85);
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private SkinnedMeshRenderer MakeSkin(string n, Mesh mesh, Material[] mats)
// RVA 0x30B7140-0x30B7464
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore__MakeSkin(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13)
{
  __int64 v17; // x22
  __int64 v18; // x0
  __int64 v19; // x0
  unsigned int v20; // w0
  __int64 v21; // x0
  __int64 v22; // x23
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x23
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x23
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x23
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x22
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x0
  unsigned int v42; // w0
  __int64 v43; // x0
  unsigned int v44; // w0
  __int64 v45; // x0
  char v46; // w0
  __int64 v47; // x0
  unsigned int v48; // w0
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v52; // x0
  __int64 v53; // x1
  __int64 v54; // x2
  __int64 v55; // x3
  float v56; // s0

  if ( (unk_6E35186 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_SkinnedMeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    unk_6E35186 = 1;
  }
  v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v17, a2, 0);
  v18 = *(_QWORD *)(a1 + 176);
  if ( v18 == 0 )
    goto LABEL_28;
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v18, 0);
  if ( v19 == 0 )
    goto LABEL_28;
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_layer)(v19, 0);
  if ( v17 == 0 )
    goto LABEL_28;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__set_layer)(v17, v20, 0);
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v17, 0);
  if ( *(_QWORD *)(a1 + 176) == 0 )
    goto LABEL_28;
  v22 = v21;
  v23 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(*(_QWORD *)(a1 + 176), 0);
  if ( v23 == 0 )
    goto LABEL_28;
  v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v23, 0);
  if ( v22 == 0 )
    goto LABEL_28;
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v22, v24, 0, 0);
  v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v17, 0);
  if ( *(_QWORD *)(a1 + 176) == 0 )
    goto LABEL_28;
  v26 = v25;
  v27 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(*(_QWORD *)(a1 + 176), 0);
  if ( v27 == 0 )
    goto LABEL_28;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v27, 0);
  if ( v26 == 0 )
    goto LABEL_28;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localPosition)(v26, 0);
  v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v17, 0);
  if ( *(_QWORD *)(a1 + 176) == 0 )
    goto LABEL_28;
  v29 = v28;
  v30 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(*(_QWORD *)(a1 + 176), 0);
  if ( v30 == 0 )
    goto LABEL_28;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v30, 0);
  if ( v29 == 0 )
    goto LABEL_28;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localRotation)(v29, 0);
  v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v17, 0);
  if ( *(_QWORD *)(a1 + 176) == 0 )
    goto LABEL_28;
  v32 = v31;
  v33 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(*(_QWORD *)(a1 + 176), 0);
  if ( v33 == 0 )
    goto LABEL_28;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v33, 0);
  if ( v32 == 0 )
    goto LABEL_28;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localScale)(v32, 0);
  v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
          v17,
          M_Method_UnityEngine_GameObject_AddComponent_SkinnedMeshRenderer___);
  if ( v34 == 0 )
    goto LABEL_28;
  v35 = v34;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__set_sharedMesh)(v34, a3, 0);
  v36 = *(_QWORD *)(a1 + 176);
  if ( v36 == 0 )
    goto LABEL_28;
  v37 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_bones)(v36, 0);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__set_bones)(v35, v37, 0);
  v38 = *(_QWORD *)(a1 + 176);
  if ( v38 == 0 )
    goto LABEL_28;
  v39 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_rootBone)(v38, 0);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__set_rootBone)(v35, v39, 0);
  v40 = *(_QWORD *)(a1 + 176);
  if ( v40 == 0 )
    goto LABEL_28;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Renderer__get_localBounds)(&a11, v40, 0);
  a9 = *(_OWORD *)&a11;
  a10 = a13;
  ((void (__fastcall *)(__int64, __int128 *, _QWORD))UnityEngine_Renderer__set_localBounds)(v35, &a9, 0);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__set_updateWhenOffscreen)(v35, 1, 0);
  v41 = *(_QWORD *)(a1 + 176);
  if ( v41 == 0 )
    goto LABEL_28;
  v42 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_quality)(v41, 0);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_SkinnedMeshRenderer__set_quality)(v35, v42, 0);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_sharedMaterials)(v35, a4, 0);
  v43 = *(_QWORD *)(a1 + 176);
  if ( v43 == 0 )
    goto LABEL_28;
  v44 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_shadowCastingMode)(v43, 0);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_shadowCastingMode)(v35, v44, 0);
  v45 = *(_QWORD *)(a1 + 176);
  if ( v45 == 0 )
    goto LABEL_28;
  v46 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_receiveShadows)(v45, 0);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_receiveShadows)(v35, v46 & 1, 0);
  v47 = *(_QWORD *)(a1 + 176);
  if ( v47 != 0
    && (v48 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_lightProbeUsage)(v47, 0),
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_lightProbeUsage)(v35, v48, 0),
        (v49 = *(_QWORD *)(a1 + 176)) != 0) )
  {
    v50 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_probeAnchor)(v49, 0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_probeAnchor)(v35, v50, 0);
    return v35;
  }
  else
  {
LABEL_28:
    v52 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Bots_GrahamVRMonsterGore___BuildHitColliders_g__Capsule_88_0(v52, v53, v54, v55, v56);
  }
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private GameObject <BuildHitColliders>g__Capsule|88_0(Transform a, Transform b, float radius, ref GrahamVRMonsterGore.<>c__DisplayClass88_0 )
// RVA 0x30B7464-0x30B7790
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore___BuildHitColliders_g__Capsule_88_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        float *a4,
        float a5)
{
  __int64 v10; // x22
  __int64 v11; // x0
  __int64 v12; // x24
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x24
  __int64 v16; // x0
  __int64 v17; // x24
  float v18; // s0
  float v19; // s1
  float v20; // s2
  float v21; // s10
  float v22; // s11
  float v23; // s9
  float v24; // s0
  float v25; // s2
  float v26; // s1
  __int64 v27; // x1
  float v28; // s0
  float v29; // s0
  __int64 v30; // x0
  __int64 v32; // x0

  if ( (unk_6E351B0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_CapsuleCollider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamMonsterHitbox___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Hit_);
    unk_6E351B0 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v10 = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0) & 1) != 0 )
    return v10;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v10 = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a3, 0, 0) & 1) != 0 )
    return v10;
  if ( a2 != 0 )
  {
    v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a2, 0);
    v12 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_Hit_, v11, 0);
    v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v10, v12, 0);
    if ( v10 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__set_layer)(v10, 2, 0);
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v10, 0);
      if ( v13 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v13, a2, 0, 0);
        v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                v10,
                M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
        if ( v14 != 0 )
        {
          v15 = v14;
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(v14, 1, 0);
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rigidbody__set_useGravity)(v15, 0, 0);
          v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                  v10,
                  M_Method_UnityEngine_GameObject_AddComponent_CapsuleCollider___);
          if ( a3 != 0 )
          {
            v17 = v16;
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a3, 0);
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__InverseTransformPoint)(a2, 0);
            if ( v17 != 0 )
            {
              v21 = v18;
              v22 = v19;
              v23 = v20;
              ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_CapsuleCollider__set_center)(
                v17,
                0,
                v18 * 0.5,
                v19 * 0.5,
                v20 * 0.5);
              v24 = fabsf(v21);
              v25 = fabsf(v22);
              v26 = fabsf(v23);
              if ( v24 <= v25 )
              {
                if ( v25 > v26 )
                {
                  v27 = 1;
                  goto LABEL_21;
                }
              }
              else if ( v24 > v26 )
              {
                v27 = 0;
                goto LABEL_21;
              }
              v27 = 2;
LABEL_21:
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_CapsuleCollider__set_direction)(v17, v27, 0);
              v28 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(a2, 0);
              ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_CapsuleCollider__set_radius)(
                v17,
                0,
                (float)(*a4 * a5) / fmaxf(v28, 0.0001));
              if ( byte_6E343E2[0] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                byte_6E343E2[0] = 1;
              }
              if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v29 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_CapsuleCollider__get_radius)(v17, 0);
              ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_CapsuleCollider__set_height)(
                v17,
                0,
                sqrtf((float)(v23 * v23) + (float)((float)(v21 * v21) + (float)(v22 * v22))) + (float)(v29 + v29));
              v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                      v10,
                      M_Method_UnityEngine_GameObject_AddComponent_GrahamMonsterHitbox___);
              if ( v30 != 0 )
              {
                *(_QWORD *)(v30 + 32) = a1;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v30 + 32, a1);
                return v10;
              }
            }
          }
        }
      }
    }
  }
  v32 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Bots_GrahamVRMonsterGore__TakeDamage(v32);
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: public void TakeDamage(float amount, Vector3 point)
// RVA 0x30B7790-0x30B779C
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore__TakeDamage(__int64 a1, long double a2)
{
  *(float *)&a2 = *(float *)(a1 + 88) * *(float *)&a2;
  return GrahamVR_Bots_GrahamVRMonsterGore__Send(a2);
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private void Send(float amount, Vector3 point)
// RVA 0x30B779C-0x30B7B38
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore__Send(
        __int64 result,
        float a2,
        float a3,
        float a4,
        float a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        unsigned __int64 a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v20; // x20
  __int64 v21; // x0
  int v22; // w22
  __int64 v23; // x0
  float v24; // s9
  unsigned int v25; // s1
  unsigned int v26; // s10
  unsigned int v27; // s2
  unsigned int v28; // s11
  long double v29; // q0
  long double v30; // q1
  long double v31; // q2
  long double v32; // q3
  __int64 v33; // x19
  __int64 v34; // x0
  __int64 v35; // x20
  __int64 v36; // x20
  __int64 v37; // x20
  __int64 v38; // x20
  __int64 v39; // x20
  __int64 v40; // x20
  __int64 v41; // x0
  __int64 v42; // x21
  __int64 v43; // x0
  __int64 v44; // x0

  v20 = result;
  if ( (unk_6E35188 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RaiseEventOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E35188 = 1;
  }
  if ( a2 > 0.0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v21 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
      if ( v21 == 0 )
        goto LABEL_41;
      v22 = *(_DWORD *)(v21 + 24);
    }
    else
    {
      v22 = -1;
    }
    v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v20, 0);
    if ( v23 != 0 )
    {
      v24 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__InverseTransformPoint)(
              v23,
              0,
              a3,
              a4,
              a5);
      v26 = v25;
      v28 = v27;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
      {
        v43 = v20;
        *(float *)&v29 = a2;
        *(float *)&v31 = a4;
        *(float *)&v32 = a5;
        *(float *)&v30 = a3;
        return GrahamVR_Bots_GrahamVRMonsterGore__Apply(v43, v29, v30, v31, v32);
      }
      v33 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 5);
      v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v20, 0);
      if ( v33 != 0 )
      {
        v35 = v34;
        if ( v34 != 0 )
        {
          v34 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v34, *(_QWORD *)(*(_QWORD *)v33 + 64LL));
          if ( v34 == 0 )
            goto LABEL_43;
        }
        if ( *(_DWORD *)(v33 + 24) == 0 )
          goto LABEL_42;
        *(_QWORD *)(v33 + 32) = v35;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v33 + 32, v35);
        BYTE4(a16) = 0;
        v34 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a16 + 4);
        v36 = v34;
        if ( v34 != 0 )
        {
          v34 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v34, *(_QWORD *)(*(_QWORD *)v33 + 64LL));
          if ( v34 == 0 )
            goto LABEL_43;
        }
        if ( (*(_DWORD *)(v33 + 24) & 0xFFFFFFFE) == 0 )
          goto LABEL_42;
        *(_QWORD *)(v33 + 40) = v36;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v33 + 40, v36);
        *(float *)&a16 = a2;
        v34 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F680, &a16);
        v37 = v34;
        if ( v34 != 0 )
        {
          v34 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v34, *(_QWORD *)(*(_QWORD *)v33 + 64LL));
          if ( v34 == 0 )
            goto LABEL_43;
        }
        if ( *(_DWORD *)(v33 + 24) <= 2u )
          goto LABEL_42;
        *(_QWORD *)(v33 + 48) = v37;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v33 + 48, v37);
        *((float *)&a13 + 1) = v24;
        a14 = __PAIR64__(v28, v26);
        v34 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, (char *)&a13 + 4);
        v38 = v34;
        if ( v34 != 0 )
        {
          v34 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v34, *(_QWORD *)(*(_QWORD *)v33 + 64LL));
          if ( v34 == 0 )
            goto LABEL_43;
        }
        if ( (*(_DWORD *)(v33 + 24) & 0xFFFFFFFC) == 0 )
          goto LABEL_42;
        *(_QWORD *)(v33 + 56) = v38;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v33 + 56, v38);
        LODWORD(a13) = v22;
        v34 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a13);
        v39 = v34;
        if ( v34 != 0 )
        {
          v34 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v34, *(_QWORD *)(*(_QWORD *)v33 + 64LL));
          if ( v34 == 0 )
            goto LABEL_43;
        }
        if ( *(_DWORD *)(v33 + 24) <= 4u )
        {
LABEL_42:
          v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v34);
LABEL_43:
          v44 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v34);
          v43 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v44, 0);
          return GrahamVR_Bots_GrahamVRMonsterGore__Apply(v43, v29, v30, v31, v32);
        }
        *(_QWORD *)(v33 + 64) = v39;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v33 + 64, v39);
        v40 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RaiseEventOptions_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))Photon_Realtime_RaiseEventOptions___ctor)(v40, 0);
        if ( v40 != 0 )
        {
          *(_BYTE *)(v40 + 32) = 1;
          v41 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
          if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v41 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
          }
          v42 = **(_QWORD **)(v41 + 184);
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
          return ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))Photon_Pun_PhotonNetwork__RaiseEvent)(
                   183,
                   v33,
                   v40,
                   v42,
                   0);
        }
      }
    }
LABEL_41:
    v34 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_42;
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private void Apply(float amount, Vector3 point, int attacker)
// RVA 0x30B7B38-0x30B87B8
// local variable allocation has failed, the output may be wrong!
void __fastcall GrahamVR_Bots_GrahamVRMonsterGore__Apply(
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
        float a19,
        __int64 a20,
        __int128 *a21,
        __int64 a22,
        __int128 a23,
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
        unsigned __int64 a35)
{
  float *v31; // x22
  _QWORD *v32; // x25
  _QWORD *v33; // x26
  __int64 v36; // x20
  __int64 v37; // x8
  __int64 v38; // x0
  float v39; // s8
  float v40; // s1
  float v41; // s9
  float v42; // s2
  float v43; // s10
  float v44; // s12
  float v45; // s0
  float v46; // s12
  float v47; // s13
  float v48; // s14
  float *v49; // x8
  float *v50; // x8
  __int64 v51; // x0
  __int64 v52; // x20
  long double v53; // q0
  long double v54; // q1
  long double v55; // q3
  long double v56; // q4
  long double v57; // q5
  long double v58; // q6
  unsigned __int64 v59; // kr00_8
  __int64 v60; // x8
  float *v61; // x8
  float v62; // s9
  float v63; // s10
  float v64; // s8
  float v65; // s0
  float v66; // s1
  float v67; // s15
  float *v68; // x8
  float v69; // s8
  float v70; // s9
  float v71; // s10
  float v72; // s2
  float v73; // s0
  float v74; // s1
  float v75; // s2
  __int64 v76; // x0
  float v77; // s0
  float v78; // s1
  float v79; // s2
  float *v80; // x8
  float v81; // s5
  float v82; // s6
  float v83; // s7
  float v84; // s3
  __int64 v85; // x0
  float v86; // s12
  _QWORD *v87; // x23
  __int64 v88; // x21
  __int64 v89; // x0
  float v90; // s12
  float v91; // s1
  float v92; // s13
  float v93; // s2
  float v94; // s14
  __int64 v95; // x21
  __int64 v96; // x0
  __int64 v97; // x0
  __int64 v98; // x21
  __int64 v99; // x21
  __int64 v100; // x0
  float v101; // s0
  float v102; // s1
  float v103; // s2
  __int64 v104; // x0
  float v105; // s13
  float v106; // s14
  float v107; // s15
  float v108; // s0
  __int64 v109; // x0
  float v110; // s0
  __int64 v111; // x0
  __int64 v112; // x0
  __int64 v113; // x23
  __int64 v114; // x0
  float v115; // s8
  float v116; // s1
  float v117; // s12
  float v118; // s2
  float v119; // s9
  float v120; // s0
  float v121; // s1
  float v122; // s0
  float v123; // s0
  float v124; // s0
  float v125; // s0
  __int64 v126; // x20
  long double v127; // q0
  __int64 v128; // x0
  __int64 v129; // x19
  __int64 v130; // x19
  __int64 v131; // x0
  __int64 v132; // x0
  __int64 v133; // x21
  int v134; // w1
  __int64 v135; // x21
  __int64 v136; // x0
  __int64 v137; // x0
  __int64 v138; // x1

  a35 = __PAIR64__(LODWORD(a5), LODWORD(a4));
  if ( (unk_6E35194 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E35194 = 1;
  }
  v36 = *(_QWORD *)(a1 + 136);
  a23 = 0u;
  a24 = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v36, 0, 0) & 1) == 0 )
    goto LABEL_8;
  v37 = *(_QWORD *)(a1 + 136);
  if ( v37 == 0 )
    goto LABEL_156;
  if ( *(_BYTE *)(v37 + 176) == 0 )
  {
LABEL_8:
    if ( *(int *)(a1 + 332) <= 2 )
    {
      *(float *)(a1 + 304) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
      GrahamVR_Bots_GrahamVRMonsterGore__ShowBar(a1);
      v36 = *(_QWORD *)(a1 + 192);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v36, 0, 0) & 1) != 0 )
      {
        v38 = *(_QWORD *)(a1 + 192);
        if ( v38 == 0 )
          goto LABEL_156;
      }
      else
      {
        v38 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        if ( v38 == 0 )
          goto LABEL_156;
      }
      v39 = a3 - ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v38, 0);
      v31 = (float *)&unk_6E34000;
      v41 = *(float *)&a35 - v40;
      v43 = *((float *)&a35 + 1) - v42;
      v44 = (float)(v43 * v43) + (float)((float)(v39 * v39) + (float)(v41 * v41));
      if ( v44 <= 0.000001 )
      {
        if ( byte_6E343E6[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343E6[0] = 1;
        }
        v49 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v46 = v49[6];
        v47 = v49[7];
        v48 = v49[8];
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
        v45 = sqrtf(v44);
        if ( v45 <= 0.00001 )
        {
          if ( byte_6E343DF[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343DF[0] = 1;
          }
          v50 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          v46 = *v50;
          v47 = v50[1];
          v48 = v50[2];
        }
        else
        {
          v46 = v39 / v45;
          v47 = v41 / v45;
          v48 = v43 / v45;
        }
      }
      v51 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v51 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
      }
      v52 = **(_QWORD **)(v51 + 184);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v52, 0, 0) & 1) != 0 )
      {
        LODWORD(v53) = 25.0;
        *(float *)&v54 = a2;
        if ( a2 >= 25.0 )
          v36 = 40;
        else
          v36 = 12;
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(long double, long double))unk_2D83AB4)(v53, v54);
        v59 = a35;
        GrahamVR_GrahamVRGoreFX__Burst(
          (unsigned int)v36,
          0,
          0,
          a3,
          *(float *)&a35,
          *((float *)&a35 + 1),
          v46,
          v47,
          v48,
          0.9);
        v60 = **(_QWORD **)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 184LL);
        if ( v60 == 0 )
          goto LABEL_156;
        GrahamVR_GrahamVRGoreFX__Sound(
          *(_QWORD *)(v60 + 192),
          0,
          a3,
          *(float *)&v59,
          *((float *)&v59 + 1),
          0.7,
          0.08,
          14.0);
      }
      if ( byte_6E343E6[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343E6[0] = 1;
      }
      v36 = 115556352;
      v61 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v63 = v61[6];
      v62 = v61[7];
      v64 = v61[8];
      if ( byte_6E346A5[1] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
        byte_6E346A5[1] = 1;
      }
      v65 = (float)(v64 * v64) + (float)((float)(v63 * v63) + (float)(v62 * v62));
      if ( v65 >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
      {
        v66 = (float)(v48 * v64) + (float)((float)(v46 * v63) + (float)(v47 * v62));
        v46 = v46 - (float)((float)(v63 * v66) / v65);
        v47 = v47 - (float)((float)(v62 * v66) / v65);
        v48 = v48 - (float)((float)(v64 * v66) / v65);
      }
      v67 = (float)((float)(v46 * v46) + (float)(v47 * v47)) + (float)(v48 * v48);
      if ( v67 <= 0.0001 )
      {
        v76 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        if ( v76 == 0 )
          goto LABEL_156;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_right)(v76, 0);
      }
      else
      {
        if ( byte_6E343E6[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343E6[0] = 1;
        }
        v36 = 115556352;
        v68 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v69 = v68[6];
        v70 = v68[7];
        v71 = v68[8];
        if ( byte_6E3446D[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          byte_6E3446D[0] = 1;
        }
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v72 = sqrtf(v67);
        if ( v72 <= 0.00001 )
        {
          v36 = 115556352;
          if ( byte_6E343DF[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343DF[0] = 1;
          }
          v80 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          v73 = *v80;
          v74 = v80[1];
          v75 = v80[2];
        }
        else
        {
          v73 = v46 / v72;
          v74 = v47 / v72;
          v75 = v48 / v72;
        }
        v81 = v71 * v73;
        v82 = v70 * v73;
        v83 = v69 * v74;
        v77 = (float)(v71 * v74) - (float)(v70 * v75);
        v78 = (float)(v69 * v75) - v81;
        v79 = v82 - v83;
      }
      LODWORD(v56) = 1.0;
      *(float *)(a1 + 312) = v77;
      *(float *)(a1 + 316) = v78;
      *(float *)(a1 + 320) = v79;
      if ( (float)(a2 / 20.0) <= 1.0 )
        *(float *)&v58 = a2 / 20.0;
      else
        *(float *)&v58 = 1.0;
      if ( (float)(a2 / 20.0) >= 0.25 )
        v84 = *(float *)&v58;
      else
        v84 = 0.25;
      *(float *)&v55 = v84 + *(float *)(a1 + 324);
      LODWORD(v57) = 25.0;
      if ( *(float *)&v55 > 1.0 )
        *(float *)&v55 = 1.0;
      *(_DWORD *)(a1 + 324) = LODWORD(v55);
      if ( a2 < 25.0 )
        GrahamVR_Bots_GrahamVRMonsterGore__Hole(a1, a3, *(float *)&a35, *((float *)&a35 + 1), v55, v56, v57, v58);
      v85 = *(_QWORD *)(a1 + 208);
      if ( v85 != 0 )
      {
        v31 = (float *)&M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__;
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
          &a20,
          v85,
          M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
        v86 = 3.4028e38;
        a23 = *(_OWORD *)&a20;
        v87 = nullptr;
        v33 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__;
        a24 = a22;
        v32 = &M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
        a20 = 0;
        a21 = &a23;
        while ( 1 )
        {
          v36 = (__int64)v87;
          a19 = v86;
          while ( 1 )
          {
            if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                    &a23,
                    M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__)
                & 1) == 0 )
            {
              ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                &a23,
                M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
              goto LABEL_105;
            }
            v87 = (_QWORD *)a24;
            if ( a24 == 0 )
            {
              v112 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_154:
              v89 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v112);
LABEL_155:
              ((void (__fastcall *)(__int64))unk_2D83BE0)(v89);
              goto LABEL_156;
            }
            if ( *(_BYTE *)(a24 + 84) == 0 )
            {
              v88 = *(_QWORD *)(a24 + 24);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v88, 0, 0) & 1) == 0 )
              {
                v89 = v87[3];
                if ( v89 == 0 )
                  goto LABEL_155;
                v90 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v89, 0);
                v92 = v91;
                v94 = v93;
                v95 = v87[4];
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v95, 0) & 1) != 0 )
                {
                  v96 = v87[4];
                  if ( v96 == 0 )
                    goto LABEL_157;
                  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v96, 0);
                }
                else
                {
                  v97 = v87[3];
                  if ( v97 == 0 )
                    goto LABEL_158;
                  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v97, 0);
                }
                if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                v86 = GrahamVR_Bots_GrahamVRMonsterGore__SegDist(
                        a3,
                        *(float *)&a35,
                        *((float *)&a35 + 1),
                        v90,
                        v92,
                        v94);
                v98 = v87[4];
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v98, 0) & 1) != 0 )
                {
                  v99 = v87[5];
                  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v99, 0) & 1) != 0 )
                  {
                    v100 = v87[4];
                    if ( v100 == 0 )
                      goto LABEL_161;
                    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v100, 0);
                    v104 = v87[5];
                    if ( v104 == 0 )
                      goto LABEL_160;
                    v105 = v101;
                    v106 = v102;
                    v107 = v103;
                    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v104, 0);
                    if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
                      ((void (*)(void))unk_2D83AB4)();
                    v108 = GrahamVR_Bots_GrahamVRMonsterGore__SegDist(
                             a3,
                             *(float *)&a35,
                             *((float *)&a35 + 1),
                             v105,
                             v106,
                             v107);
                    if ( v86 >= v108 )
                      v86 = v108;
                  }
                }
                if ( v86 < a19 )
                  break;
              }
            }
          }
        }
      }
      while ( 1 )
      {
        while ( 1 )
        {
LABEL_156:
          v96 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_157:
          v97 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v96);
LABEL_158:
          v114 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v97);
LABEL_159:
          v104 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v114);
LABEL_160:
          v100 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v104);
LABEL_161:
          v132 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v100);
          v133 = v132;
          if ( v134 != 1 )
            goto LABEL_164;
          v135 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v132);
          a20 = v135;
          ((void (*)(void))__cxa_end_catch)();
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
            a21,
            M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
          if ( v135 != 0 )
          {
            v133 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v135);
LABEL_164:
            ((void (__fastcall *)(__int64 *))unk_296D0B8)(&a20);
            v136 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v133);
            v137 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v136);
            GrahamVR_Bots_GrahamVRMonsterGore__Melee(v137, v138);
            return;
          }
LABEL_105:
          if ( a2 >= 25.0 )
            break;
          if ( v36 == 0 )
            goto LABEL_133;
          v109 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
          if ( v109 != 0 )
          {
            if ( a19 < (float)(((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v109, 0)
                             * 0.45) )
            {
              v110 = *(float *)(v36 + 80) + a2;
              *(float *)(v36 + 80) = v110;
              if ( v110 >= *(float *)(a1 + 52) )
                GrahamVR_Bots_GrahamVRMonsterGore__DecideSever(a1, v36, a3, *(float *)&a35, *((float *)&a35 + 1));
            }
            goto LABEL_133;
          }
        }
        v111 = *(_QWORD *)(a1 + 208);
        if ( v111 != 0 )
        {
          ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD, float, float))System_Collections_Generic_List_object___GetEnumerator)(
            &a20,
            v111,
            *(_QWORD *)v31,
            25.0,
            a2);
          a24 = a22;
          a23 = *(_OWORD *)&a20;
          a20 = 0;
          a21 = &a23;
          while ( 1 )
          {
            v112 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                     &a23,
                     *v33);
            if ( (v112 & 1) == 0 )
              break;
            v31 = (float *)a24;
            if ( a24 == 0 )
              goto LABEL_154;
            if ( *(_BYTE *)(a24 + 84) == 0 )
            {
              v113 = *(_QWORD *)(a24 + 24);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v113, 0, 0) & 1) == 0 )
              {
                v114 = *((_QWORD *)v31 + 3);
                if ( v114 == 0 )
                  goto LABEL_159;
                v115 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v114, 0);
                v117 = v116;
                v119 = v118;
                if ( byte_6E343DF[1] == 0 )
                {
                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                  byte_6E343DF[1] = 1;
                }
                if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                v120 = (float)(sqrtf(
                                 (float)((float)(*((float *)&a35 + 1) - v119) * (float)(*((float *)&a35 + 1) - v119))
                               + (float)((float)((float)(a3 - v115) * (float)(a3 - v115))
                                       + (float)((float)(*(float *)&a35 - v117) * (float)(*(float *)&a35 - v117))))
                             / -1.5)
                     + 1.6;
                if ( v120 <= 1.0 )
                  v121 = v120;
                else
                  v121 = 1.0;
                if ( v120 >= 0.0 )
                  v122 = v121;
                else
                  v122 = 0.0;
                v123 = (float)((float)(v122 * a2) * 1.4) + v31[20];
                v31[20] = v123;
                if ( v123 >= *(float *)(a1 + 52) )
                  GrahamVR_Bots_GrahamVRMonsterGore__DecideSever(a1, v31, a3, *(float *)&a35, *((float *)&a35 + 1));
              }
            }
          }
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
            &a23,
            M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
LABEL_133:
          if ( *(_BYTE *)(a1 + 124) != 0 )
          {
            v124 = *(float *)(a1 + 328) + -0.5;
            if ( v124 < 0.0 )
              v124 = 0.0;
            *(float *)(a1 + 328) = v124;
            return;
          }
          v125 = *(float *)(a1 + 120) - a2;
          if ( v125 < 0.0 )
            v125 = 0.0;
          *(float *)(a1 + 120) = v125;
          GrahamVR_Bots_GrahamVRMonsterGore__ShowBar(a1);
          if ( *(float *)(a1 + 120) > 0.0 )
          {
            if ( ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0) < 0.35 )
            {
              v126 = *(_QWORD *)(a1 + 96);
              v127 = ((long double (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 1.05, 1.25);
              GrahamVR_Bots_GrahamVRMonsterGore__Voice(a1, v126, 0.9, *(float *)&v127);
            }
            return;
          }
          if ( *(_DWORD *)(*v32 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (GrahamVR_Bots_GrahamVRMonsterGore__get_Authority() & 1) == 0 || *(_BYTE *)(a1 + 352) != 0 )
            return;
          *(_BYTE *)(a1 + 352) = 1;
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
          {
            GrahamVR_Bots_GrahamVRMonsterGore__GoDown(a1);
            return;
          }
          v36 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
          v128 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
          if ( v36 != 0 )
          {
            v129 = v128;
            ((void (__fastcall *)(__int64, __int64))unk_296A450)(v36, v128);
            ((void (__fastcall *)(__int64, _QWORD, __int64))unk_296A484)(v36, 0, v129);
            LOBYTE(a20) = 2;
            v130 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a20);
            ((void (__fastcall *)(__int64, __int64))unk_296A450)(v36, v130);
            v131 = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v36, 1, v130);
            GrahamVR_Bots_GrahamVRMonsterGore__Announce(v131, v36);
            return;
          }
        }
      }
    }
  }
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: internal void Melee(Collision c)
// RVA 0x30B87B8-0x30B8A40
void __fastcall GrahamVR_Bots_GrahamVRMonsterGore__Melee(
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
  __int64 v16; // x21
  __int64 v17; // x22
  __int64 v18; // x0
  float v19; // s8
  float v20; // s1
  float v21; // s9
  float v22; // s2
  float v23; // s10
  __int64 v24; // x1
  __int64 v25; // x2
  __int64 v26; // x3
  __int64 v27; // x4
  __int64 v28; // x5
  __int64 v29; // x6
  __int64 v30; // x7
  __int64 v31; // x0

  if ( (unk_6E35189 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35189 = 1;
  }
  a13 = 0u;
  a14 = 0u;
  a12 = 0u;
  if ( a2 == 0 )
    goto LABEL_24;
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collision__get_rigidbody)(a2, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v16, 0, 0) & 1) == 0 )
  {
    if ( v16 != 0 )
    {
      v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v16, 0);
      v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v17 != 0 )
      {
        if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__IsChildOf)(v17, v18, 0) & 1) == 0 )
        {
          v19 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Collision__get_relativeVelocity)(a2, 0);
          v21 = v20;
          v23 = v22;
          if ( byte_6E343E2[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            byte_6E343E2[0] = 1;
          }
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( sqrtf((float)(v23 * v23) + (float)((float)(v19 * v19) + (float)(v21 * v21))) >= *(float *)(a1 + 80) )
          {
            if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (GrahamVR_Bots_GrahamVRMonsterGore__SwungByMe(v16) & 1) != 0
              && (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 400)) >= 0.15 )
            {
              *(float *)(a1 + 400) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_mass)(v16, 0);
              if ( (int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collision__get_contactCount)(a2, 0) <= 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v16, 0);
              }
              else
              {
                ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD, _QWORD))UnityEngine_Collision__GetContact)(
                  &a9,
                  a2,
                  0,
                  0);
                a12 = a9;
                a13 = a10;
                a14 = a11;
                ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_ContactPoint__get_point)(&a12, 0);
              }
              GrahamVR_Bots_GrahamVRMonsterGore__Send(a1, v24, v25, v26, v27, v28, v29, v30);
            }
          }
        }
        return;
      }
    }
LABEL_24:
    v31 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_Bots_GrahamVRMonsterGore__SwungByMe(v31);
  }
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private static bool SwungByMe(Rigidbody rb)
// RVA 0x30B8A40-0x30B8BF4
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore__SwungByMe(__int64 a1)
{
  __int64 Movement; // x20
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x20
  __int64 v9; // x19
  __int64 v11; // x0

  if ( (unk_6E3518A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRGrabData___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_PhotonView___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3518A = 1;
  }
  Movement = GrahamVR_Company_GrahamVRLocalPlayer__get_Movement(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Movement, 0, 0) & 1) != 0 )
  {
    if ( a1 == 0 )
      goto LABEL_27;
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v3 == 0 )
      goto LABEL_27;
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_root)(v3, 0);
    if ( Movement == 0 )
      goto LABEL_27;
    v5 = v4;
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(Movement, 0);
    if ( v6 == 0 )
      goto LABEL_27;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_root)(v6, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v5, v7, 0) & 1) != 0 )
      return 1;
  }
  else if ( a1 == 0 )
  {
    goto LABEL_27;
  }
  v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
         a1,
         M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRGrabData___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v8, 0, 0) & 1) == 0 )
  {
    if ( v8 == 0 )
      goto LABEL_27;
    if ( *(_BYTE *)(v8 + 33) != 0 )
    {
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
             a1,
             M_Method_UnityEngine_Component_GetComponentInParent_PhotonView___);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v9, 0, 0) & 1) != 0 )
        return 1;
      if ( v9 != 0 )
        return *(_BYTE *)(v9 + 104) != 0;
LABEL_27:
      v11 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Bots_GrahamVRMonsterGore__ResetStatics(v11);
    }
  }
  return 0;
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private static void ResetStatics()
// RVA 0x30B8BF4-0x30B8C80
__int64 GrahamVR_Bots_GrahamVRMonsterGore__ResetStatics()
{
  __int64 v0; // x0
  __int64 v1; // x0
  __int64 v2; // x0

  if ( (unk_6E3518B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__GrahamVRMonsterGore__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo);
    unk_6E3518B = 1;
  }
  v0 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
  }
  v1 = **(_QWORD **)(v0 + 184);
  if ( v1 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Clear)(
      v1,
      M_Method_System_Collections_Generic_Dictionary_string__GrahamVRMonsterGore__Clear__);
    *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 184LL) + 40LL) = 0;
    JUMPOUT(0x2D838E4);
  }
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Bots_GrahamVRMonsterGore__Listen(v2);
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private static void Listen()
// RVA 0x30B8C80-0x30B8D74
__int64 GrahamVR_Bots_GrahamVRMonsterGore__Listen()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x19
  __int64 v5; // x20
  __int64 v6; // x0

  if ( (unk_6E3518C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_EventData__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Bots_GrahamVRMonsterGore_OnEvent__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3518C = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_EventData__TypeInfo);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Action_object____ctor)(
         v2,
         0,
         M_Method_GrahamVR_Bots_GrahamVRMonsterGore_OnEvent__,
         0);
  if ( v1 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))Photon_Realtime_LoadBalancingClient__remove_EventReceived)(
      v1,
      v2,
      0);
    v4 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL);
    v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_EventData__TypeInfo);
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Action_object____ctor)(
           v5,
           0,
           M_Method_GrahamVR_Bots_GrahamVRMonsterGore_OnEvent__,
           0);
    if ( v4 != 0 )
      JUMPOUT(0x565547C);
  }
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
  return GrahamVR_Bots_GrahamVRMonsterGore__OnEvent(v6);
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private static void OnEvent(EventData e)
// RVA 0x30B8D74-0x30B92C4
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore__OnEvent(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x19
  _QWORD *v19; // x21
  int v20; // w22
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x21
  int v24; // w20
  _BOOL4 v25; // w8
  __int64 v26; // x20
  __int64 v27; // x21
  __int64 v28; // x22
  __int64 v29; // x23
  float v30; // s8
  unsigned int v31; // w19
  float v32; // s9
  unsigned int *v33; // x0
  __int64 v34; // x20
  __int64 v35; // x21
  __int64 v36; // x0
  __int64 v37; // x22
  float *v38; // x0
  float v39; // s8
  float v40; // s1
  float v41; // s9
  float v42; // s2
  float v43; // s10
  unsigned int *v44; // x0
  __int64 v45; // x20
  __int64 v46; // x20
  __int64 v47; // x21
  __int64 v48; // x0
  __int64 v49; // x22
  float *v50; // x0
  __int64 v51; // x0
  __int64 v52; // x19
  __int64 v53; // x1
  __int64 v54; // x2
  __int64 v55; // x3
  __int64 v56; // x4
  __int64 v57; // x5
  __int64 v58; // x6
  __int64 v59; // x7
  __int64 v60; // x0
  int v61; // w1
  _QWORD **v62; // x19
  __int64 v63; // x0
  int v64; // w20
  _QWORD *v65; // x19
  __int64 v66; // x0
  __int64 v67; // x0
  __int64 v68; // x1
  __int64 v69; // x2
  float v70; // s0
  float v71; // s1
  float v72; // s2

  v16 = result;
  if ( (unk_6E3518D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__GrahamVRMonsterGore__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E3518D = 1;
  }
  a16 = 0;
  a10 = 0;
  if ( v16 == 0 )
    goto LABEL_56;
  if ( *(unsigned __int8 *)(v16 + 16) != 183 )
    return result;
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_EventData__get_CustomData)(v16, 0);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v17, M_object___TypeInfo);
  if ( result == 0 )
    return result;
  v18 = result;
  if ( *(int *)(result + 24) < 2 )
    return result;
  v19 = *(_QWORD **)(result + 32);
  if ( v19 == nullptr )
    return result;
  if ( *v19 != unk_6E4F698 )
    return result;
  result = *(_QWORD *)(result + 40);
  if ( result == 0 || *(_QWORD *)result != unk_6E4F620 )
    return result;
  v20 = *(unsigned __int8 *)((__int64 (*)(void))unk_296BFE8)();
  v21 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v21 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
  }
  v22 = **(_QWORD **)(v21 + 184);
  if ( v22 == 0 )
    goto LABEL_56;
  result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
             v22,
             v19,
             &a16,
             M_Method_System_Collections_Generic_Dictionary_string__GrahamVRMonsterGore__TryGetValue__);
  if ( (result & 1) == 0 )
    return result;
  v23 = a16;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v23, 0, 0);
  if ( (result & 1) != 0 )
    return result;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_MasterClient)(0);
  if ( result != 0 )
  {
    v24 = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_EventData__get_Sender)(v16, 0);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_MasterClient)(0);
    if ( result != 0 )
    {
      v25 = v24 == *(_DWORD *)(result + 24);
      goto LABEL_27;
    }
LABEL_56:
    ((void (*)(void))unk_2D83BE0)();
LABEL_57:
    result = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_58;
  }
  v25 = false;
LABEL_27:
  if ( v20 <= 1 )
  {
    if ( v20 != 0 )
    {
      if ( !v25 || *(int *)(v18 + 24) < 4 )
        return result;
      v34 = a16;
      if ( a16 != 0 )
      {
        v35 = *(_QWORD *)(v18 + 48);
        v36 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a16, 0);
        if ( (*(_DWORD *)(v18 + 24) & 0xFFFFFFFC) != 0 )
        {
          v37 = v36;
          if ( v36 != 0 )
          {
            v38 = (float *)((__int64 (__fastcall *)(_QWORD, _QWORD))unk_296BFE8)(
                             *(_QWORD *)(v18 + 56),
                             M_UnityEngine_Vector3_TypeInfo);
            v39 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformPoint)(
                    v37,
                    0,
                    *v38,
                    v38[1],
                    v38[2]);
            v41 = v40;
            v43 = v42;
            v44 = (unsigned int *)((__int64 (__fastcall *)(__int64, _QWORD))unk_296BFE8)(v35, unk_6E4F650);
            return GrahamVR_Bots_GrahamVRMonsterGore__SeverPart(v34, *v44, 0, v39, v41, v43);
          }
          goto LABEL_66;
        }
LABEL_65:
        v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v36);
LABEL_66:
        v60 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v36);
        if ( v61 == 1 )
        {
          v62 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v60);
          v63 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_Exception_TypeInfo);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v63, **v62) & 1) == 0 )
          {
            *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v62;
            ((void (__noreturn *)(void))__cxa_throw)();
          }
          v64 = a10;
          v65 = *v62;
          *(&a9 + a10) = (__int64)v65;
          a10 = v64 + 1;
          ((void (*)(void))__cxa_end_catch)();
          if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_UnityEngine_Debug_TypeInfo) + 228) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          result = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Debug__LogException)(v65, 0);
          a10 = v64;
        }
        else
        {
          v66 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v60);
          v67 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v66);
          return GrahamVR_Bots_GrahamVRMonsterGore__SeverPart(v67, v68, v69, v70, v71, v72);
        }
        return result;
      }
      goto LABEL_63;
    }
    if ( *(int *)(v18 + 24) < 5 )
      return result;
    v46 = a16;
    if ( a16 != 0 )
    {
      v47 = *(_QWORD *)(v18 + 48);
      v48 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a16, 0);
      if ( (*(_DWORD *)(v18 + 24) & 0xFFFFFFFC) != 0 )
      {
        v49 = v48;
        if ( v48 != 0 )
        {
          v50 = (float *)((__int64 (__fastcall *)(_QWORD, _QWORD))unk_296BFE8)(
                           *(_QWORD *)(v18 + 56),
                           M_UnityEngine_Vector3_TypeInfo);
          v51 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformPoint)(
                  v49,
                  0,
                  *v50,
                  v50[1],
                  v50[2]);
          if ( *(_DWORD *)(v18 + 24) > 4u )
          {
            v52 = *(_QWORD *)(v18 + 64);
            ((void (__fastcall *)(__int64, _QWORD))unk_296BFE8)(v47, unk_6E4F680);
            ((void (__fastcall *)(__int64, _QWORD))unk_296BFE8)(v52, unk_6E4F650);
            return GrahamVR_Bots_GrahamVRMonsterGore__Apply(v46, v53, v54, v55, v56, v57, v58, v59);
          }
          goto LABEL_61;
        }
LABEL_60:
        v51 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v48);
LABEL_61:
        result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v51);
LABEL_62:
        result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_63:
        result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_64:
        v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
        goto LABEL_65;
      }
LABEL_59:
      v48 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v48);
      goto LABEL_60;
    }
LABEL_58:
    v48 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    goto LABEL_59;
  }
  if ( v20 == 2 )
  {
    if ( !v25 )
      return result;
    if ( a16 != 0 )
      return GrahamVR_Bots_GrahamVRMonsterGore__GoDown(a16);
    goto LABEL_57;
  }
  if ( v20 != 3 )
  {
    if ( v20 != 4 || !v25 || *(int *)(v18 + 24) < 6 )
      return result;
    v26 = a16;
    if ( a16 != 0 )
    {
      v28 = *(_QWORD *)(v18 + 64);
      v27 = *(_QWORD *)(v18 + 72);
      v29 = *(_QWORD *)(v18 + 56);
      v30 = *(float *)((__int64 (__fastcall *)(_QWORD, _QWORD))unk_296BFE8)(*(_QWORD *)(v18 + 48), unk_6E4F680);
      v31 = *(_DWORD *)((__int64 (__fastcall *)(__int64, _QWORD))unk_296BFE8)(v29, unk_6E4F650);
      v32 = *(float *)((__int64 (__fastcall *)(__int64, _QWORD))unk_296BFE8)(v28, unk_6E4F680);
      v33 = (unsigned int *)((__int64 (__fastcall *)(__int64, _QWORD))unk_296BFE8)(v27, unk_6E4F650);
      return GrahamVR_Bots_GrahamVRMonsterGore__TakeState(v26, v31, *v33, v30, v32);
    }
    goto LABEL_62;
  }
  if ( !v25 || *(int *)(v18 + 24) < 3 )
    return result;
  v45 = a16;
  if ( a16 == 0 )
    goto LABEL_64;
  if ( *(_BYTE *)(a16 + 124) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_296BFE8)(*(_QWORD *)(v18 + 48), unk_6E4F680);
    *(_DWORD *)(v45 + 120) = *(_DWORD *)result;
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private void SeverPart(int part, Vector3 hit, bool quiet)
// RVA 0x30B92C4-0x30B9444
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore__SeverPart(
        __int64 a1,
        int a2,
        float a3,
        float a4,
        float a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 *a14,
        __int64 a15,
        __int64 a16,
        __int64 a17)
{
  _QWORD *v19; // x22
  __int64 v23; // x0
  __int64 result; // x0
  __int64 v25; // x0
  __int64 v26; // x19
  int v27; // w1
  __int64 v28; // x19
  __int64 v29; // x0
  __int64 v30; // x0

  v19 = (_QWORD *)&unk_6E35000;
  if ( (unk_6E3518F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
    unk_6E3518F = 1;
  }
  v23 = *(_QWORD *)(a1 + 208);
  a15 = 0;
  a16 = 0;
  a17 = 0;
  if ( v23 != 0 )
  {
    v19 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a15,
      v23,
      M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
    a13 = 0;
    a14 = &a15;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a15,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a15,
                 M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
      if ( a17 == 0 )
        break;
      if ( *(_DWORD *)(a17 + 16) == a2 )
        GrahamVR_Bots_GrahamVRMonsterGore__Sever(a1, a3, a4, a5);
    }
    v23 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
  v26 = v25;
  if ( v27 != 1 )
    goto LABEL_15;
  v28 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v25);
  a13 = v28;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a14,
             *v19);
  if ( v28 != 0 )
  {
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v28);
LABEL_15:
    ((void (__fastcall *)(__int64 *))unk_296D0B8)(&a13);
    v29 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v26);
    v30 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v29);
    return GrahamVR_Bots_GrahamVRMonsterGore__GoDown(v30);
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private void GoDown()
// RVA 0x30B9444-0x30B9948
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore__GoDown(
        __int64 result,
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
        __int64 a14,
        __int128 a15,
        __int128 a16)
{
  __int64 v16; // x19
  int v17; // w8
  __int64 v18; // x0
  float v19; // s8
  float v20; // s1
  float v21; // s9
  float v22; // s2
  float v23; // s10
  float *v24; // x8
  float v25; // s10
  float v26; // s8
  float v27; // s9
  int v28; // s1
  long double v29; // q1
  long double v30; // q2
  long double v31; // q0
  __int64 v32; // x20
  int v33; // w8
  __int64 v34; // x20
  __int64 v35; // x20
  __int64 v36; // x20
  __int64 v37; // x20
  __int64 v38; // x20
  __int64 v39; // x20
  float v40; // s0
  float v41; // s0
  float v42; // s8
  __int64 v43; // x0
  __int64 v44; // x19
  int v45; // w1
  __int64 v46; // x19
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x1
  __int64 v50; // x2
  float v51; // s0
  float v52; // s1

  v16 = result;
  if ( (unk_6E3519A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AudioClip___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Speed);
    unk_6E3519A = 1;
  }
  v17 = *(unsigned __int8 *)(v16 + 124);
  a12 = 0;
  a13 = 0;
  a14 = 0;
  *(__int128 *)((char *)&a16 + 12) = 0u;
  a15 = 0u;
  a16 = 0u;
  if ( v17 != 0 )
    return result;
  *(_DWORD *)(v16 + 120) = 0;
  *(_BYTE *)(v16 + 124) = 1;
  *(_QWORD *)(v16 + 328) = 0x100000000LL;
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v16, 0);
  if ( v18 == 0 )
    goto LABEL_64;
  v19 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v18, 0);
  v21 = v20;
  v23 = v22;
  if ( byte_6E343E6[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343E6[0] = 1;
  }
  v24 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v25 = v23 + v24[8];
  v26 = v19 + v24[6];
  v27 = v21 + v24[7];
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (GrahamVR_GrahamVRGoreFX__Floor(&a15, 0, v26, v27, v25) & 1) != 0 )
  {
    ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a15, 0);
  }
  else
  {
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v16, 0);
    if ( v18 == 0 )
      goto LABEL_64;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v18, 0);
  }
  *(_DWORD *)(v16 + 344) = v28;
  *(float *)&v31 = GrahamVR_Bots_GrahamVRMonsterGore__LowestBone(v16);
  *(_QWORD *)&v30 = 0;
  *(float *)&v31 = *(float *)&v31 - *(float *)(v16 + 344);
  v32 = *(_QWORD *)(v16 + 136);
  v33 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  if ( *(float *)&v31 <= 0.4 )
    *(float *)&v29 = *(float *)&v31;
  else
    *(float *)&v29 = 0.4;
  if ( *(float *)&v31 >= 0.0 )
    *(float *)&v31 = *(float *)&v29;
  else
    *(float *)&v31 = 0.0;
  *(_DWORD *)(v16 + 348) = LODWORD(v31);
  if ( v33 == 0 )
    v31 = ((long double (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, long double, long double, long double))UnityEngine_Object__op_Inequality)(
          v32,
          0,
          0,
          v31,
          v29,
          v30)
      & 1) != 0 )
  {
    v18 = *(_QWORD *)(v16 + 136);
    if ( v18 == 0 )
      goto LABEL_64;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v18, 0, 0);
  }
  v34 = *(_QWORD *)(v16 + 152);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v34, 0, 0) & 1) != 0 )
  {
    v18 = *(_QWORD *)(v16 + 152);
    if ( v18 == 0 )
      goto LABEL_64;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v18, 0, 0);
  }
  v35 = *(_QWORD *)(v16 + 160);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v35, 0, 0) & 1) != 0 )
  {
    v18 = *(_QWORD *)(v16 + 160);
    if ( v18 == 0 )
      goto LABEL_64;
    ((void (__fastcall *)(__int64, __int64, _QWORD, double))UnityEngine_Animator__SetFloat)(
      v18,
      StringLiteral_Speed,
      0,
      0.0);
    v18 = *(_QWORD *)(v16 + 160);
    if ( v18 == 0 )
      goto LABEL_64;
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Animator__set_speed)(v18, 0, 0.4);
  }
  v36 = *(_QWORD *)(v16 + 128);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v36, 0, 0) & 1) != 0 )
  {
    v18 = *(_QWORD *)(v16 + 128);
    if ( v18 == 0 )
      goto LABEL_64;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v18, 0, 0);
  }
  v37 = *(_QWORD *)(v16 + 144);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v37, 0, 0) & 1) == 0 )
    goto LABEL_52;
  v18 = *(_QWORD *)(v16 + 144);
  if ( v18 == 0 )
    goto LABEL_64;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(v18, 0) & 1) == 0 )
    goto LABEL_52;
  v18 = *(_QWORD *)(v16 + 144);
  if ( v18 == 0 )
  {
LABEL_64:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
    goto LABEL_65;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AI_NavMeshAgent__get_isOnNavMesh)(v18, 0) & 1) != 0 )
  {
    v18 = *(_QWORD *)(v16 + 144);
    if ( v18 == 0 )
      goto LABEL_64;
    v18 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AI_NavMeshAgent__set_isStopped)(v18, 1, 0);
    v38 = *(_QWORD *)(v16 + 144);
    if ( byte_6E343DF[0] == 0 )
    {
      v18 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    if ( v38 == 0 )
      goto LABEL_64;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_AI_NavMeshAgent__set_velocity)(
      v38,
      0,
      **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
  }
LABEL_52:
  v18 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_AudioClip___TypeInfo, 1);
  if ( v18 == 0 )
    goto LABEL_64;
  v39 = v18;
  if ( *(_DWORD *)(v18 + 24) != 0 )
  {
    *(_QWORD *)(v18 + 32) = *(_QWORD *)(v16 + 104);
    ((void (__fastcall *)(__int64))unk_2D838E4)(v18 + 32);
    v40 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.85, 0.95);
    GrahamVR_Bots_GrahamVRMonsterGore__Voice(v16, v39, 1.0, v40);
    ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    v18 = *(_QWORD *)(v16 + 208);
    if ( v18 != 0 )
    {
      v42 = (float)(v41 + 1.7) + (float)(*(float *)(v16 + 56) * 0.12);
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a12,
        v18,
        M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
      a10 = 0;
      a11 = &a12;
      while ( 1 )
      {
        if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &a12,
                M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__)
            & 1) == 0 )
          return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                   &a12,
                   M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
        if ( a14 == 0 )
          break;
        if ( *(_BYTE *)(a14 + 84) != 0 && *(float *)(a14 + 96) < 0.0 )
        {
          *(float *)(a14 + 100) = v42;
          v42 = v42 + 1.6;
        }
      }
      v18 = ((__int64 (*)(void))unk_2D83BE0)();
    }
    goto LABEL_64;
  }
LABEL_65:
  v43 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v18);
  v44 = v43;
  if ( v45 != 1 )
  {
LABEL_68:
    ((void (__fastcall *)(__int64 *))unk_296D0B8)(&a10);
    v47 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v44);
    v48 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v47);
    return GrahamVR_Bots_GrahamVRMonsterGore__TakeState(v48, v49, v50, v51, v52);
  }
  v46 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v43);
  a10 = v46;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a11,
             M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
  if ( v46 != 0 )
  {
    v44 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v46);
    goto LABEL_68;
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private void TakeState(float hp, int st, float stTime, int mask)
// RVA 0x30B9948-0x30B9B30
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore__TakeState(
        __int64 a1,
        int a2,
        unsigned int a3,
        float a4,
        float a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int128 *a13,
        __int64 a14,
        __int128 a15,
        __int64 a16)
{
  _QWORD *v16; // x23
  __int64 v22; // x0
  __int64 v23; // x0
  float v24; // s0
  float v25; // s1
  float v26; // s2
  __int64 result; // x0
  __int64 v28; // x1
  __int64 v29; // x2
  __int64 v30; // x3
  __int64 v31; // x4
  __int64 v32; // x5
  __int64 v33; // x6
  __int64 v34; // x7
  float v35; // s0
  int v36; // w8
  __int64 v37; // x0
  __int64 v38; // x21
  int v39; // w1
  __int64 v40; // x21
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x1

  if ( (unk_6E35193 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
    unk_6E35193 = 1;
  }
  v22 = *(_QWORD *)(a1 + 208);
  a15 = 0u;
  a16 = 0;
  if ( v22 != 0 )
  {
    v16 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      v22,
      M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
    a16 = a14;
    a15 = *(_OWORD *)&a12;
    a12 = 0;
    a13 = &a15;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a15,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__)
          & 1) == 0 )
      {
        result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                   &a15,
                   M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
        goto LABEL_12;
      }
      if ( a16 == 0 )
        break;
      if ( ((a3 >> *(_DWORD *)(a16 + 16)) & 1) != 0 && *(_BYTE *)(a16 + 84) == 0 )
      {
        v23 = *(_QWORD *)(a16 + 24);
        if ( v23 == 0 )
          goto LABEL_27;
        v24 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v23, 0);
        GrahamVR_Bots_GrahamVRMonsterGore__Sever(a1, v24, v25, v26);
      }
    }
    v23 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_27:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
  }
  v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
  v38 = v37;
  if ( v39 != 1 )
    goto LABEL_31;
  v40 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v37);
  a12 = v40;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a13,
             *v16);
  if ( v40 != 0 )
  {
    v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v40);
LABEL_31:
    ((void (__fastcall *)(__int64 *))unk_296D0B8)(&a12);
    v41 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v38);
    v42 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v41);
    return GrahamVR_Bots_GrahamVRMonsterGore__Announce(v42, v43);
  }
LABEL_12:
  if ( a2 != 0 )
  {
    if ( *(_BYTE *)(a1 + 124) == 0 )
      result = GrahamVR_Bots_GrahamVRMonsterGore__GoDown(a1, v28, v29, v30, v31, v32, v33, v34);
    v35 = 0.0;
    if ( a2 >= 4 )
      v36 = 4;
    else
      v36 = a2;
    if ( v36 <= 1 )
      v36 = 1;
    *(_DWORD *)(a1 + 332) = v36;
    if ( a5 >= 0.0 )
      v35 = a5;
    *(float *)(a1 + 328) = v35;
  }
  if ( *(_BYTE *)(a1 + 124) == 0 )
    *(float *)(a1 + 120) = a4;
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private void Announce(object[] data)
// RVA 0x30B9B30-0x30B9C34
__int64 GrahamVR_Bots_GrahamVRMonsterGore__Announce()
{
  __int64 result; // x0
  __int64 v1; // x20
  __int64 v2; // x0
  __int64 v3; // x0
  float v4; // s0
  float v5; // s1
  float v6; // s2

  if ( (unk_6E3518E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RaiseEventOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    unk_6E3518E = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0);
  if ( (result & 1) != 0 )
  {
    v1 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RaiseEventOptions_TypeInfo);
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Realtime_RaiseEventOptions___ctor)(v1, 0);
    if ( v1 != 0 )
    {
      *(_BYTE *)(v1 + 32) = 1;
      if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
      JUMPOUT(0x567B4EC);
    }
    v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
    return GrahamVR_Bots_GrahamVRMonsterGore__Sever(v3, v4, v5, v6);
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private void Sever(GrahamVRMonsterGore.Limb l, Vector3 hit, bool quiet)
// RVA 0x30B9C34-0x30BA844
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore__Sever(
        __int64 result,
        __int64 a2,
        char a3,
        float a4,
        float a5,
        float a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int128 *a16,
        __int64 a17,
        __int128 a18,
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
        unsigned __int64 a30)
{
  __int64 v30; // x23
  __int64 v31; // x24
  _QWORD *v32; // x26
  _QWORD *v33; // x27
  float v34; // s8
  float v35; // s9
  float v36; // s10
  _QWORD *v39; // x20
  __int64 v41; // x21
  __int64 v43; // x19
  __int64 v44; // x20
  int v45; // w20
  float v46; // s0
  float v47; // s1
  __int64 v48; // x0
  __int64 v49; // x0
  unsigned int v50; // s0
  __int64 v51; // x0
  unsigned int v52; // s14
  __int64 v53; // x0
  __int64 v54; // x0
  float v55; // s1
  float v56; // s2
  __int64 v57; // x0
  float v58; // s8
  float v59; // s1
  float v60; // s9
  float v61; // s2
  float v62; // s10
  float *v63; // x8
  __int64 v64; // x0
  float v65; // s14
  float v66; // s1
  float v67; // s11
  float v68; // s2
  float v69; // s15
  float v70; // s8
  float v71; // s0
  float *v72; // x8
  __int64 v73; // x0
  int v74; // s0
  float v75; // s1
  float v76; // s2
  float *v77; // x8
  int v78; // s0
  float v79; // s1
  float v80; // s2
  float *v81; // x8
  int v82; // s9
  float v83; // s11
  float v84; // s1
  float v85; // s14
  float v86; // s2
  float v87; // s0
  float v88; // s15
  int v89; // s14
  int v90; // w8
  float v91; // s2
  float *v92; // x8
  __int64 v93; // x8
  float v94; // s8
  __int64 v95; // x8
  __int64 v96; // x25
  __int64 v97; // x0
  __int64 v98; // x25
  __int64 v99; // x8
  double v100; // d0
  __int64 v101; // x0
  __int64 v102; // x25
  __int64 v103; // x25
  __int64 v104; // x0
  __int64 v105; // x25
  long double v106; // q0
  float v107; // s1
  float v108; // s2
  float v109; // s3
  float v110; // s0
  __int64 v111; // x0
  int v112; // s1
  int v113; // s2
  long double v114; // q2
  __int64 v115; // x0
  float v116; // s11
  long double v117; // q0
  float v118; // s4
  long double v119; // q2
  long double v120; // q0
  float v121; // s8
  float v122; // s1
  float v123; // s12
  float v124; // s2
  float v125; // s14
  float v126; // s1
  float v127; // s2
  float v128; // s0
  float v129; // s1
  float v130; // s2
  long double v131; // q0
  __int64 v132; // x0
  float v133; // s0
  __int64 v134; // x0
  int v135; // s15
  __int64 v136; // x25
  int v137; // w1
  __int64 v138; // x25
  __int64 v139; // x0
  __int64 v140; // x0
  __int64 v141; // x1
  float v142; // s0
  float v143; // s1
  float v144; // s2
  float v145; // [xsp+Ch] [xbp+Ch]
  float v146; // [xsp+10h] [xbp+10h]
  float v147; // [xsp+10h] [xbp+10h]
  float v148; // [xsp+14h] [xbp+14h]
  float v149; // [xsp+14h] [xbp+14h]

  v39 = (_QWORD *)&unk_6E35000;
  LOBYTE(v41) = a3;
  v43 = result;
  if ( (unk_6E35196 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AudioClip___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreInsides_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Monster_Stump);
    unk_6E35196 = 1;
  }
  a18 = 0u;
  a19 = 0;
  if ( a2 == 0 )
    goto LABEL_122;
  if ( *(_BYTE *)(a2 + 84) != 0 )
    return result;
  v32 = &M_UnityEngine_Object_TypeInfo;
  v44 = *(_QWORD *)(a2 + 24);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v44, 0, 0);
  if ( (result & 1) != 0 )
    return result;
  *(_BYTE *)(a2 + 112) = 0;
  *(_BYTE *)(a2 + 84) = 1;
  *(_DWORD *)(a2 + 96) = -1082130432;
  v45 = *(unsigned __int8 *)(v43 + 124);
  ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  v47 = 3.0;
  v33 = &M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  if ( v45 == 0 )
    v47 = 18.0;
  v48 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  *(float *)(a2 + 100) = v46 + v47;
  if ( *(_DWORD *)(v48 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v48 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  }
  v39 = **(_QWORD ***)(v48 + 184);
  v49 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v43, 0);
  if ( v49 == 0 )
    goto LABEL_122;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v49, 0);
  v51 = *(_QWORD *)(a2 + 24);
  if ( v51 == 0 )
    goto LABEL_122;
  v52 = v50;
  v53 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v51, 0);
  v30 = *(_QWORD *)(a2 + 32);
  v31 = v53;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v30, 0) & 1) != 0 )
  {
    v54 = *(_QWORD *)(a2 + 32);
    if ( v54 == 0 )
      goto LABEL_122;
    v34 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v54, 0);
    v35 = v55;
    v36 = v56;
  }
  else
  {
    v57 = *(_QWORD *)(a2 + 24);
    if ( v57 == 0 )
      goto LABEL_122;
    v58 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v57, 0);
    v60 = v59;
    v30 = 115556352;
    v62 = v61;
    if ( byte_6E3446D[2] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E3446D[2] = 1;
    }
    v63 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v36 = v62 + v63[11];
    v34 = v58 + v63[9];
    v35 = v60 + v63[10];
  }
  v64 = *(_QWORD *)(a2 + 24);
  a30 = __PAIR64__(v52, LODWORD(a4));
  if ( v64 == 0 )
    goto LABEL_122;
  v65 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v64, 0);
  v67 = v66;
  v30 = 115556352;
  v69 = v68;
  if ( byte_6E3446D[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E3446D[0] = 1;
  }
  v70 = v34 - v65;
  v35 = v35 - v67;
  v36 = v36 - v69;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v148 = a5;
  v71 = sqrtf((float)(v36 * v36) + (float)((float)(v70 * v70) + (float)(v35 * v35)));
  if ( v71 <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v72 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v34 = *v72;
    a5 = v72[1];
    a4 = v72[2];
  }
  else
  {
    v34 = v70 / v71;
    a5 = v35 / v71;
    a4 = v36 / v71;
  }
  v73 = *(_QWORD *)(a2 + 24);
  if ( v73 == 0 )
    goto LABEL_122;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v73, 0);
  v77 = *(float **)(a2 + 48);
  if ( v77 != nullptr )
  {
    v146 = a6;
    if ( v31 == 0 )
      goto LABEL_122;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformPoint)(
      v31,
      0,
      v77[8],
      v77[9],
      v77[10]);
    v81 = *(float **)(a2 + 48);
    if ( v81 == nullptr )
      goto LABEL_122;
    v82 = v78;
    v36 = v79;
    a6 = v80;
    v83 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformDirection)(
            v31,
            0,
            v81[11],
            v81[12],
            v81[13]);
    v85 = v84;
    v34 = v86;
    if ( byte_6E3446D[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E3446D[0] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v87 = sqrtf((float)(v34 * v34) + (float)((float)(v83 * v83) + (float)(v85 * v85)));
    if ( v87 <= 0.00001 )
    {
      v89 = v82;
      v30 = 115556352;
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v92 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v88 = *v92;
      a5 = v92[1];
      a4 = v92[2];
    }
    else
    {
      v88 = v83 / v87;
      a5 = v85 / v87;
      v89 = v82;
      a4 = v34 / v87;
    }
    v35 = v36;
    v93 = *(_QWORD *)(a2 + 48);
    if ( v93 == 0 )
      goto LABEL_122;
    v94 = *(float *)(v93 + 80);
    v36 = a6;
    a6 = v94 * ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v31, 0);
    v34 = v88;
    v95 = *(_QWORD *)(a2 + 48);
    v30 = 0;
    HIDWORD(a30) = v89;
    if ( v95 != 0 && (v41 & 1) == 0 )
      v30 = GrahamVR_Bots_GrahamVRMonsterGore__BuildPiece(v43, a2, *(float *)&a30, v148, v146, a6);
  }
  else
  {
    v90 = *(_DWORD *)(a2 + 16);
    v35 = v75;
    v36 = v76;
    v91 = *((float *)&a30 + 1);
    v30 = 0;
    HIDWORD(a30) = v74;
    a6 = v91 * flt_112F260[v90 < 2];
  }
  v96 = *(_QWORD *)(a2 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v96, 0, 0) & 1) != 0 )
  {
    v97 = *(_QWORD *)(a2 + 56);
    if ( v97 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_enabled)(v97, 0, 0);
      goto LABEL_60;
    }
LABEL_122:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_123;
  }
  v98 = *(_QWORD *)(a2 + 24);
  if ( unk_6E34639 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E34639 = 1;
  }
  if ( v98 == 0 )
    goto LABEL_122;
  v99 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v100 = vmul_f32(*(float32x2_t *)(v99 + 12), vdup_n_s32(0x38D1B717u)).n64_f64[0];
  ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Transform__set_localScale)(
    v98,
    0,
    v100,
    *((float *)&v100 + 1),
    *(float *)(v99 + 20) * 0.0001);
LABEL_60:
  v101 = *(_QWORD *)(a2 + 72);
  if ( v101 == 0 )
    goto LABEL_122;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &a15,
    v101,
    M_Method_System_Collections_Generic_List_GameObject__GetEnumerator__);
  a18 = *(_OWORD *)&a15;
  a19 = a17;
  a15 = 0;
  a16 = &a18;
  while ( 1 )
  {
    do
    {
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a18,
              M_Method_System_Collections_Generic_List_Enumerator_GameObject__MoveNext__)
          & 1) == 0 )
      {
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a18,
          M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
        goto LABEL_69;
      }
      v102 = a19;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
    }
    while ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v102, 0) & 1) == 0 );
    if ( v102 == 0 )
      break;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v102, 0, 0);
  }
LABEL_123:
  v132 = ((__int64 (*)(void))unk_2D83BE0)();
  while ( 1 )
  {
    v134 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v132);
    v135 = HIDWORD(a30);
    v136 = v134;
    if ( v137 != 1 )
      break;
    v138 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v134);
    a15 = v138;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      a16,
      M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
    HIDWORD(a30) = v135;
    if ( v138 != 0 )
    {
      v136 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v138);
      break;
    }
LABEL_69:
    v103 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(v103, StringLiteral_Monster_Stump, 0);
    if ( v103 == 0 )
      goto LABEL_122;
    v104 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v103, 0);
    if ( v104 == 0 )
      goto LABEL_122;
    v105 = v104;
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v104, v31, 0, 0);
    v106 = ((long double (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__LookRotation_0)(
             0,
             v34,
             a5,
             a4);
    ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
      v105,
      0,
      *((float *)&a30 + 1),
      v35,
      v36,
      *(float *)&v106,
      v107,
      v108,
      v109);
    *(_QWORD *)(a2 + 88) = v105;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a2 + 88, v105);
    v110 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v105, 0);
    v111 = *v32;
    *(float *)(a2 + 124) = v110;
    *(_DWORD *)(a2 + 128) = v112;
    *(_DWORD *)(a2 + 132) = v113;
    v31 = *(_QWORD *)(v43 + 248);
    if ( *(_DWORD *)(v111 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v31, 0, 0) & 1) != 0 )
    {
      v115 = *(_QWORD *)(v43 + 248);
      if ( v115 == 0 )
        goto LABEL_122;
      GrahamVR_Bots_GrahamVRMonsterSoak__Bleed(v115, v105, a6 * 3.4);
    }
    *(float *)&a30 = a4;
    v116 = a5;
    v31 = (unsigned int)(*(_DWORD *)(v43 + 240) + 2 * *(_DWORD *)(a2 + 16));
    if ( (float)(a6 * 0.92) <= 0.3 )
      *(float *)&v114 = a6 * 0.92;
    else
      *(float *)&v114 = 0.3;
    if ( (float)(a6 * 0.92) >= 0.025 )
      a5 = *(float *)&v114;
    else
      a5 = 0.025;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    a2 = GrahamVR_GrahamVRGoreInsides__Stump(v105, (unsigned int)(v31 + 11), 0, 0, a5, 1.0, v114);
    if ( *(_DWORD *)(*v32 + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*v32);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0) & 1) != 0 )
    {
      if ( *(_DWORD *)(*v33 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      *(__n128 *)&v117 = GrahamVR_GrahamVRGoreFX__Wound3D(v105, 1, 0, a6);
    }
    if ( *(_DWORD *)(*v33 + 228LL) == 0 )
      ((void (__fastcall *)(long double))unk_2D83AB4)(v117);
    v149 = a6;
    a6 = a6 * 0.3;
    GrahamVR_GrahamVRGoreFX__BoneStub(v105, 0, *((float *)&a30 + 1), v35, v36, a6);
    if ( (v41 & 1) != 0 )
      goto LABEL_120;
    v145 = v36;
    v147 = v35;
    if ( *(_DWORD *)(*v33 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v36 = v35;
    v35 = *((float *)&a30 + 1);
    v118 = v116;
    LODWORD(a4) = a30;
    GrahamVR_GrahamVRGoreFX__Burst(110, 0, 0, *((float *)&a30 + 1), v147, v145, v34, v118, *(float *)&a30, 1.3);
    GrahamVR_GrahamVRGoreFX__Spurt(v105, 0, 16.0, 1.4);
    GrahamVR_GrahamVRGoreFX__Pool(v105, 0, 14.0);
    GrahamVR_GrahamVRGoreFX__Meat(3, 0, 0);
    if ( *(_DWORD *)(*v32 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v30, 0, 0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v41 = GrahamVR_GrahamVRGoreInsides__Stump(v30, (unsigned int)(v31 + 12), 0, 0, a5, 1.0, v119);
      if ( *(_DWORD *)(*v32 + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*v32);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v41, 0, 0) & 1) != 0 )
      {
        if ( *(_DWORD *)(*v33 + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        *(__n128 *)&v120 = GrahamVR_GrahamVRGoreFX__Wound3D(v30, 1, 0, v149);
      }
      if ( v30 == 0 )
        goto LABEL_122;
      v121 = ((float (__fastcall *)(__int64, _QWORD, long double))UnityEngine_Transform__get_position)(v30, 0, v120);
      v123 = v122;
      v125 = v124;
      if ( *(_DWORD *)(*v33 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_GrahamVRGoreFX__BoneStub(v30, 0, v121, v123, v125, a6);
      v34 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v30, 0);
      a5 = v126;
      a6 = v127;
      v128 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v30, 0);
      GrahamVR_GrahamVRGoreFX__Burst(25, 0, 0, v34, a5, a6, v128, v129, v130, 0.8);
      GrahamVR_GrahamVRGoreFX__Spurt(v30, 0, 9.0, 1.0);
      GrahamVR_GrahamVRGoreFX__Pool(v30, 0, 12.0);
      GrahamVR_GrahamVRGoreFX__Strands(v105, v30, 11, 0, 3, 0, v149);
    }
    if ( *(_DWORD *)(*v32 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v39, 0, 0) & 1) != 0 )
    {
      if ( v39 == nullptr )
        goto LABEL_122;
      v41 = v39[22];
      if ( *(_DWORD *)(*v33 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      a4 = v145;
      v36 = v147;
      v34 = 0.08;
      v35 = *((float *)&a30 + 1);
      GrahamVR_GrahamVRGoreFX__Sound(v41, 0, *((float *)&a30 + 1), v147, v145, 1.0, 0.08, 14.0);
      GrahamVR_GrahamVRGoreFX__Sound(v39[23], 0, v35, v147, v145, 0.9, 0.08, 14.0);
      *(__n128 *)&v131 = GrahamVR_GrahamVRGoreFX__Sound(v39[25], 0, v35, v147, v145, 0.7, 0.08, 14.0);
    }
    v132 = ((__int64 (__fastcall *)(_QWORD, __int64, long double))unk_2D83A24)(
             M_UnityEngine_AudioClip___TypeInfo,
             1,
             v131);
    if ( v132 == 0 )
      goto LABEL_122;
    v39 = (_QWORD *)v132;
    if ( *(_DWORD *)(v132 + 24) != 0 )
    {
      *(_QWORD *)(v132 + 32) = *(_QWORD *)(v43 + 104);
      ((void (__fastcall *)(__int64))unk_2D838E4)(v132 + 32);
      v133 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 1.25, 1.45);
      GrahamVR_Bots_GrahamVRMonsterGore__Voice(v43, v39, 1.0, v133);
      *(_DWORD *)(v43 + 324) = 1065353216;
LABEL_120:
      GrahamVR_Bots_GrahamVRMonsterGore__UpdateSpeeds(v43);
      return GrahamVR_Bots_GrahamVRMonsterGore__NoLegs(v43);
    }
  }
  ((void (__fastcall *)(__int64 *))unk_296B7B0)(&a15);
  v139 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v136);
  v140 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v139);
  return GrahamVR_Bots_GrahamVRMonsterGore__DecideSever(v140, v141, v142, v143, v144);
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private void DecideSever(GrahamVRMonsterGore.Limb l, Vector3 hit)
// RVA 0x30BA844-0x30BAAF4
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore__DecideSever(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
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
        __int128 *a16,
        __int64 a17,
        __int128 a18,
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
        unsigned __int64 a30)
{
  __int64 result; // x0
  __int64 v36; // x3
  __int64 v37; // x4
  __int64 v38; // x5
  __int64 v39; // x6
  __int64 v40; // x7
  __int64 v41; // x20
  __int64 v42; // x0
  __int64 v43; // x22
  __int64 v44; // x22
  __int64 v45; // x21
  __int64 v46; // x0
  unsigned int v47; // s1
  unsigned int v48; // s2
  __int64 v49; // x19
  __int64 v50; // x0
  __int64 v51; // x0

  if ( (unk_6E35190 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E35190 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = GrahamVR_Bots_GrahamVRMonsterGore__get_Authority();
  if ( (result & 1) != 0 )
  {
    if ( a2 == 0 )
      goto LABEL_29;
    if ( *(_BYTE *)(a2 + 120) == 0 && *(_BYTE *)(a2 + 84) == 0 )
    {
      *(_BYTE *)(a2 + 120) = 1;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
        return GrahamVR_Bots_GrahamVRMonsterGore__Sever(
                 a1,
                 a2,
                 0,
                 a3,
                 a4,
                 a5,
                 v36,
                 v37,
                 v38,
                 v39,
                 v40,
                 a12,
                 a13,
                 a14,
                 a15,
                 a16,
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
                 a30);
      v41 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
      v42 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
      if ( v41 != 0 )
      {
        v43 = v42;
        if ( v42 != 0 )
        {
          v42 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v42, *(_QWORD *)(*(_QWORD *)v41 + 64LL));
          if ( v42 == 0 )
            goto LABEL_31;
        }
        if ( *(_DWORD *)(v41 + 24) == 0 )
          goto LABEL_30;
        *(_QWORD *)(v41 + 32) = v43;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v41 + 32, v43);
        BYTE4(a15) = 1;
        v42 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a15 + 4);
        v44 = v42;
        if ( v42 != 0 )
        {
          v42 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v42, *(_QWORD *)(*(_QWORD *)v41 + 64LL));
          if ( v42 == 0 )
            goto LABEL_31;
        }
        if ( (*(_DWORD *)(v41 + 24) & 0xFFFFFFFE) == 0 )
          goto LABEL_30;
        *(_QWORD *)(v41 + 40) = v44;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v41 + 40, v44);
        LODWORD(a15) = *(_DWORD *)(a2 + 16);
        v42 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a15);
        v45 = v42;
        if ( v42 != 0 )
        {
          v42 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v42, *(_QWORD *)(*(_QWORD *)v41 + 64LL));
          if ( v42 == 0 )
            goto LABEL_31;
        }
        if ( *(_DWORD *)(v41 + 24) <= 2u )
          goto LABEL_30;
        *(_QWORD *)(v41 + 48) = v45;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v41 + 48, v45);
        v46 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        if ( v46 != 0 )
        {
          HIDWORD(a12) = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__InverseTransformPoint)(
                           v46,
                           0,
                           a3,
                           a4,
                           a5);
          a13 = __PAIR64__(v48, v47);
          v42 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, (char *)&a12 + 4);
          v49 = v42;
          if ( v42 != 0 )
          {
            v42 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v42, *(_QWORD *)(*(_QWORD *)v41 + 64LL));
            if ( v42 == 0 )
              goto LABEL_31;
          }
          if ( (*(_DWORD *)(v41 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v41 + 56) = v49;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v41 + 56, v49);
            return GrahamVR_Bots_GrahamVRMonsterGore__Announce();
          }
LABEL_30:
          v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v42);
LABEL_31:
          v50 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v42);
          v51 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v50, 0);
          return GrahamVR_Bots_GrahamVRMonsterGore__OnPlayerEnteredRoom(v51);
        }
      }
LABEL_29:
      v42 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_30;
    }
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: public override void OnPlayerEnteredRoom(Player newPlayer)
// RVA 0x30BAAF4-0x30BAF7C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore__OnPlayerEnteredRoom(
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
        __int128 *a13,
        __int64 a14,
        __int128 a15,
        __int64 a16)
{
  int v16; // w24
  __int64 result; // x0
  __int64 v20; // x0
  __int64 v21; // x21
  __int64 v22; // x1
  __int64 v23; // x22
  __int64 v24; // x22
  __int64 v25; // x22
  __int64 v26; // x22
  __int64 v27; // x0
  __int64 v28; // x19
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x21
  int v32; // w1
  __int64 v33; // x21
  __int64 v34; // x0
  __int64 v35; // x0

  if ( (unk_6E35191 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RaiseEventOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    unk_6E35191 = 1;
  }
  a15 = 0u;
  a16 = 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsMasterClient)(0);
  if ( a2 != 0 && (result & 1) != 0 )
  {
    v20 = *(_QWORD *)(a1 + 208);
    if ( v20 != 0 )
    {
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a12,
        v20,
        M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
      v16 = 0;
      a15 = *(_OWORD *)&a12;
      a16 = a14;
      a12 = 0;
      a13 = &a15;
      while ( 1 )
      {
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &a15,
                M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__)
            & 1) == 0 )
        {
          result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                     &a15,
                     M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
          goto LABEL_14;
        }
        if ( a16 == 0 )
          break;
        if ( *(_BYTE *)(a16 + 84) != 0 )
          v16 |= 1 << *(_DWORD *)(a16 + 16);
      }
      v20 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_46:
      v20 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v20, v22);
    }
    while ( 1 )
    {
LABEL_47:
      v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
      while ( 1 )
      {
        v29 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v20);
        v30 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v29, 0);
        v31 = v30;
        if ( v32 != 1 )
          goto LABEL_51;
        v33 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v30);
        a12 = v33;
        ((void (*)(void))__cxa_end_catch)();
        result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                   a13,
                   M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
        if ( v33 != 0 )
        {
          v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v33);
LABEL_51:
          ((void (__fastcall *)(__int64 *))unk_296D0B8)(&a12);
          v34 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v31);
          v35 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v34);
          return GrahamVR_Bots_GrahamVRMonsterGore__OnMasterClientSwitched(v35);
        }
LABEL_14:
        if ( *(_BYTE *)(a1 + 124) == 0 && v16 == 0 && *(float *)(a1 + 120) >= (float)(*(float *)(a1 + 48) + -0.5) )
          return result;
        v21 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 6);
        v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
        if ( v21 == 0 )
          goto LABEL_47;
        v23 = v20;
        if ( v20 != 0 )
        {
          v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v20, *(_QWORD *)(*(_QWORD *)v21 + 64LL));
          if ( v20 == 0 )
            continue;
        }
        if ( *(_DWORD *)(v21 + 24) == 0 )
          goto LABEL_46;
        *(_QWORD *)(v21 + 32) = v23;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 32, v23);
        BYTE4(a11) = 4;
        v20 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a11 + 4);
        v24 = v20;
        if ( v20 != 0 )
        {
          v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v20, *(_QWORD *)(*(_QWORD *)v21 + 64LL));
          if ( v20 == 0 )
            continue;
        }
        if ( (*(_DWORD *)(v21 + 24) & 0xFFFFFFFE) == 0 )
          goto LABEL_46;
        *(_QWORD *)(v21 + 40) = v24;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 40, v24);
        LODWORD(a12) = *(_DWORD *)(a1 + 120);
        v20 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F680, &a12);
        v25 = v20;
        if ( v20 != 0 )
        {
          v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v20, *(_QWORD *)(*(_QWORD *)v21 + 64LL));
          if ( v20 == 0 )
            continue;
        }
        if ( *(_DWORD *)(v21 + 24) <= 2u )
          goto LABEL_46;
        *(_QWORD *)(v21 + 48) = v25;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 48, v25);
        LODWORD(a11) = *(_DWORD *)(a1 + 332);
        v20 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a11);
        v26 = v20;
        if ( v20 != 0 )
        {
          v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v20, *(_QWORD *)(*(_QWORD *)v21 + 64LL));
          if ( v20 == 0 )
            continue;
        }
        if ( (*(_DWORD *)(v21 + 24) & 0xFFFFFFFC) == 0 )
          goto LABEL_46;
        *(_QWORD *)(v21 + 56) = v26;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 56, v26);
        HIDWORD(a10) = *(_DWORD *)(a1 + 328);
        v20 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F680, (char *)&a10 + 4);
        a1 = v20;
        if ( v20 != 0 )
        {
          v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v20, *(_QWORD *)(*(_QWORD *)v21 + 64LL));
          if ( v20 == 0 )
            continue;
        }
        if ( *(_DWORD *)(v21 + 24) <= 4u )
          goto LABEL_46;
        *(_QWORD *)(v21 + 64) = a1;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 64, a1);
        LODWORD(a10) = v16;
        v20 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
        a1 = v20;
        if ( v20 == 0 )
          break;
        v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v20, *(_QWORD *)(*(_QWORD *)v21 + 64LL));
        if ( v20 != 0 )
          break;
      }
      if ( *(_DWORD *)(v21 + 24) <= 5u )
        goto LABEL_46;
      *(_QWORD *)(v21 + 72) = a1;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 72, a1);
      a1 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RaiseEventOptions_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))Photon_Realtime_RaiseEventOptions___ctor)(a1, 0);
      v20 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 1);
      if ( v20 != 0 )
      {
        v22 = v20;
        if ( *(_DWORD *)(v20 + 24) == 0 )
          goto LABEL_46;
        *(_DWORD *)(v20 + 32) = *(_DWORD *)(a2 + 24);
        if ( a1 != 0 )
          break;
      }
    }
    *(_QWORD *)(a1 + 24) = v20;
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 24);
    v27 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v27 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
    }
    v28 = **(_QWORD **)(v27 + 184);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
    return ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))Photon_Pun_PhotonNetwork__RaiseEvent)(
             183,
             v21,
             a1,
             v28,
             0);
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: public override void OnMasterClientSwitched(Player newMasterClient)
// RVA 0x30BAF7C-0x30BB234
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore__OnMasterClientSwitched(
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
  __int64 result; // x0
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 v18; // x21
  __int64 v19; // x0
  __int64 v20; // x2
  __int64 v21; // x3
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7
  __int64 v26; // x20
  __int64 v27; // x19
  __int64 v28; // x19
  __int64 v29; // x0
  __int64 v30; // x20
  int v31; // w1
  __int64 v32; // x20
  __int64 v33; // x0
  __int64 v34; // x0

  if ( (unk_6E35192 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E35192 = 1;
  }
  a13 = 0u;
  a14 = 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsMasterClient)(0);
  if ( (result & 1) != 0 )
  {
    v16 = *(_QWORD *)(a1 + 208);
    if ( v16 == 0 )
      goto LABEL_26;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a10,
      v16,
      M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
    a13 = *(_OWORD *)&a10;
    a14 = a12;
    a10 = 0;
    a11 = &a13;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a13,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__)
          & 1) == 0 )
      {
        result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                   &a13,
                   M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
        goto LABEL_18;
      }
      v17 = a14;
      if ( a14 == 0 )
        break;
      if ( *(_BYTE *)(a14 + 84) == 0 )
      {
        v18 = *(_QWORD *)(a14 + 24);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v18, 0, 0) & 1) != 0
          && *(float *)(v17 + 80) >= *(float *)(a1 + 52) )
        {
          v19 = *(_QWORD *)(v17 + 24);
          if ( v19 == 0 )
            goto LABEL_25;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v19, 0);
          GrahamVR_Bots_GrahamVRMonsterGore__DecideSever(a1, v17, v20, v21, v22, v23, v24, v25);
        }
      }
    }
    v19 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_25:
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
LABEL_26:
    while ( 1 )
    {
      v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
      v30 = v29;
      if ( v31 != 1 )
        break;
      v32 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v29);
      a10 = v32;
      ((void (*)(void))__cxa_end_catch)();
      result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 a11,
                 M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
      if ( v32 != 0 )
      {
        v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v32);
        break;
      }
LABEL_18:
      if ( *(_BYTE *)(a1 + 124) != 0 || *(float *)(a1 + 120) > 0.0 || *(_BYTE *)(a1 + 352) != 0 )
        return result;
      *(_BYTE *)(a1 + 352) = 1;
      v26 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
      v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
      if ( v26 != 0 )
      {
        v27 = v16;
        ((void (__fastcall *)(__int64, __int64))unk_296A450)(v26, v16);
        ((void (__fastcall *)(__int64, _QWORD, __int64))unk_296A484)(v26, 0, v27);
        LOBYTE(a10) = 2;
        v28 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a10);
        ((void (__fastcall *)(__int64, __int64))unk_296A450)(v26, v28);
        ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v26, 1, v28);
        return GrahamVR_Bots_GrahamVRMonsterGore__Announce();
      }
    }
    ((void (__fastcall *)(__int64 *))unk_296D0B8)(&a10);
    v33 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v30);
    v34 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v33);
    return GrahamVR_Bots_GrahamVRMonsterGore__ShowBar(v34);
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private void ShowBar()
// RVA 0x30BB234-0x30BB3D8
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore__ShowBar(__int64 a1)
{
  float v2; // s0
  __int64 v3; // x20
  int v4; // w8
  __int64 result; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  long double v10; // q2
  __int64 v11; // x20
  long double v12; // q0
  long double v13; // q1
  int v14; // w8
  __int64 v15; // x0
  __int64 v16; // x19
  __int64 v17; // x0
  float v18; // s0
  float v19; // s1
  float v20; // s2
  long double v21; // q3
  long double v22; // q4
  long double v23; // q5
  long double v24; // q6

  if ( (unk_6E351A9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E351A9 = 1;
  }
  v2 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  v3 = *(_QWORD *)(a1 + 376);
  v4 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  *(float *)(a1 + 440) = v2 + *(float *)(a1 + 436);
  if ( v4 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0);
  if ( (result & 1) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 376);
    if ( v6 == 0 )
      goto LABEL_25;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v6, 0);
    if ( v7 == 0 )
      goto LABEL_25;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v7, 0);
    if ( (result & 1) != 0 )
      return result;
    v8 = *(_QWORD *)(a1 + 376);
    if ( v8 == 0 || (v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v8, 0)) == 0 )
    {
LABEL_25:
      v17 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Bots_GrahamVRMonsterGore__Hole(v17, v18, v19, v20, v21, v22, v23, v24);
    }
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v9, 1, 0);
    *(_QWORD *)&v10 = 0;
    v11 = *(_QWORD *)(a1 + 184);
    *(float *)&v12 = *(float *)(a1 + 120) / *(float *)(a1 + 48);
    LODWORD(v13) = 1.0;
    v14 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
    if ( *(float *)&v12 <= 1.0 )
      *(float *)&v13 = *(float *)(a1 + 120) / *(float *)(a1 + 48);
    if ( *(float *)&v12 >= 0.0 )
      *(float *)&v12 = *(float *)&v13;
    else
      *(float *)&v12 = 0.0;
    *(_DWORD *)(a1 + 432) = LODWORD(v12);
    if ( v14 == 0 )
      v12 = ((long double (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, long double, long double, long double))UnityEngine_Object__op_Inequality)(
               v11,
               0,
               0,
               v12,
               v13,
               v10);
    if ( (result & 1) != 0 )
    {
      v15 = *(_QWORD *)(a1 + 184);
      if ( v15 != 0 )
      {
        v16 = *(_QWORD *)(a1 + 376);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v15, 0);
        if ( byte_6E343E6[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343E6[0] = 1;
        }
        if ( v16 != 0 )
          JUMPOUT(0x630131C);
      }
      goto LABEL_25;
    }
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private void Hole(Vector3 point)
// RVA 0x30BB3D8-0x30BBAC8
// local variable allocation has failed, the output may be wrong!
float __fastcall GrahamVR_Bots_GrahamVRMonsterGore__Hole(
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
        __int128 *a19,
        __int64 a20,
        __int128 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        float a25,
        __int64 a26,
        float a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        __int64 a36,
        __int64 a37)
{
  _QWORD *v32; // x21
  _QWORD *v33; // x22
  _QWORD *v34; // x23
  __int64 v39; // x8
  int v40; // w2
  int v41; // w9
  __int64 v42; // x20
  __int64 v43; // x0
  __int64 v44; // x8
  __int64 v45; // x1
  __int64 v46; // x10
  __int64 v47; // x8
  __int64 v48; // x0
  __int64 v49; // x26
  __int64 v50; // x20
  __int64 v51; // x1
  __int64 v52; // x0
  __int64 v53; // x8
  __int64 v54; // x10
  __int64 v55; // x8
  __int64 v56; // x20
  __int64 v57; // x0
  float v58; // s11
  float result; // s0
  __int64 v60; // x20
  __int64 v61; // x0
  __int64 v62; // x20
  __int64 v63; // x0
  __int64 v64; // x20
  __int64 v65; // x0
  __int64 v66; // x0
  __int64 v67; // x20
  __int64 v68; // kr08_8
  float v69; // s13
  float v70; // s14
  __int64 v71; // x0
  float v72; // s0
  int v73; // w24
  float v74; // s15
  int v75; // w0
  __int64 v76; // x8
  int v77; // w21
  __int64 v78; // x0
  __int64 v79; // x20
  __int64 v80; // x0
  float v81; // s0
  __int64 v82; // x0
  __int64 v83; // x8
  __int64 v84; // x9
  __int64 v85; // x10
  __int64 v86; // x1
  __int64 v87; // x0
  int v88; // s1
  int v89; // s2
  __int64 v90; // x8
  __int64 v91; // x9
  unsigned int v92; // w10
  __int64 v93; // x8
  __int64 v94; // x0
  __int64 v95; // x20
  int v96; // w1
  __int64 v97; // x20
  __int64 v98; // x0
  float v99; // s0
  float v100; // s1
  float v101; // s2
  float v102; // s3
  float v103; // s4
  float v104; // s5

  if ( (unk_6E35195 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject__RemoveAt__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__RemoveAt__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35195 = 1;
  }
  v39 = *(_QWORD *)(a1 + 408);
  a27 = 0.0;
  a26 = 0;
  a25 = 0.0;
  a24 = 0;
  a37 = 0;
  a21 = 0u;
  a22 = 0;
  if ( v39 != 0 )
  {
    v40 = *(_DWORD *)(v39 + 24);
    v33 = &M_UnityEngine_Object_TypeInfo;
    v41 = *(_DWORD *)(v39 + 28) + 1;
    *(_DWORD *)(v39 + 24) = 0;
    *(_DWORD *)(v39 + 28) = v41;
    if ( v40 >= 1 )
      ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v39 + 16), 0);
    v42 = *(_QWORD *)(a1 + 176);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v42, 0, 0) & 1) != 0 )
    {
      v43 = *(_QWORD *)(a1 + 408);
      if ( v43 == 0 )
        goto LABEL_73;
      v44 = *(_QWORD *)(v43 + 16);
      v45 = *(_QWORD *)(a1 + 176);
      ++*(_DWORD *)(v43 + 28);
      if ( v44 == 0 )
        goto LABEL_73;
      v46 = *(int *)(v43 + 24);
      if ( (unsigned int)v46 >= *(_DWORD *)(v44 + 24) )
      {
        ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
      }
      else
      {
        v47 = v44 + 8 * v46;
        *(_DWORD *)(v43 + 24) = v46 + 1;
        *(_QWORD *)(v47 + 32) = v45;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v47 + 32);
      }
    }
    v48 = *(_QWORD *)(a1 + 208);
    if ( v48 == 0 )
      goto LABEL_73;
    v34 = &M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    v32 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a18,
      v48,
      M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
    a22 = a20;
    a21 = *(_OWORD *)&a18;
    a18 = 0;
    a19 = &a21;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a21,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__)
          & 1) == 0 )
      {
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a21,
          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
        goto LABEL_27;
      }
      v49 = a22;
      if ( a22 == 0 )
        break;
      v50 = *(_QWORD *)(a22 + 56);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v50, 0, 0) & 1) != 0 )
      {
        v52 = *(_QWORD *)(a1 + 408);
        if ( v52 == 0 )
          goto LABEL_72;
        v53 = *(_QWORD *)(v52 + 16);
        v51 = *(_QWORD *)(v49 + 56);
        ++*(_DWORD *)(v52 + 28);
        if ( v53 == 0 )
          goto LABEL_72;
        v54 = *(int *)(v52 + 24);
        if ( (unsigned int)v54 >= *(_DWORD *)(v53 + 24) )
        {
          ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
        }
        else
        {
          v55 = v53 + 8 * v54;
          *(_DWORD *)(v52 + 24) = v54 + 1;
          *(_QWORD *)(v55 + 32) = v51;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v55 + 32);
        }
      }
    }
    v52 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_72:
    ((void (__fastcall *)(__int64, __int64))unk_2D83BE0)(v52, v51);
    goto LABEL_73;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
LABEL_73:
            v94 = ((__int64 (*)(void))unk_2D83BE0)();
            v95 = v94;
            if ( v96 != 1 )
              goto LABEL_76;
            v97 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v94);
            a18 = v97;
            ((void (*)(void))__cxa_end_catch)();
            ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
              a19,
              *v32);
            if ( v97 != 0 )
            {
              v95 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v97);
LABEL_76:
              ((void (__fastcall *)(__int64 *))unk_296D0B8)(&a18);
              v98 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v95);
              v99 = ((float (__fastcall *)(__int64))unk_296A100)(v98);
              return GrahamVR_Bots_GrahamVRMonsterGore__SegDist(v99, v100, v101, v102, v103, v104);
            }
LABEL_27:
            v56 = *(_QWORD *)(a1 + 408);
            v57 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
            if ( v57 != 0 )
            {
              v58 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v57, 0);
              if ( *(_DWORD *)(*v34 + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( (GrahamVR_GrahamVRGoreFX__SkinPoint(v56, &a26, &a24, &a37, 0, a2, a3, a4, v58 * 0.6) & 1) == 0 )
                return result;
              v60 = a37;
              if ( *(_DWORD *)(*v33 + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v60, 0, 0) & 1) != 0 )
                return result;
              v61 = *(_QWORD *)(a1 + 224);
              if ( v61 != 0 )
                break;
            }
          }
          if ( *(int *)(v61 + 24) < 24 )
            break;
          v32 = &M_Method_System_Collections_Generic_List_GameObject__get_Item__;
          v62 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
          if ( *(_DWORD *)(*v33 + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*v33);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v62, 0) & 1) == 0 )
            goto LABEL_43;
          v63 = *(_QWORD *)(a1 + 224);
          if ( v63 != 0 )
          {
            v64 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                    v63,
                    0,
                    M_Method_System_Collections_Generic_List_GameObject__get_Item__);
            if ( *(_DWORD *)(*v33 + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*v33);
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v64, 0);
LABEL_43:
            v65 = *(_QWORD *)(a1 + 224);
            if ( v65 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___RemoveAt)(
                v65,
                0,
                M_Method_System_Collections_Generic_List_GameObject__RemoveAt__);
              v66 = *(_QWORD *)(a1 + 256);
              if ( v66 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector3___RemoveAt)(
                  v66,
                  0,
                  M_Method_System_Collections_Generic_List_Vector3__RemoveAt__);
                break;
              }
            }
          }
        }
        v67 = a37;
        a3 = *((float *)&a26 + 1);
        a4 = *(float *)&a26;
        v68 = a24;
        a2 = a27;
        v69 = a25;
        v70 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.019, 0.027);
        v71 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        if ( v71 != 0 )
        {
          v72 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v71, 0);
          v73 = *(_DWORD *)(a1 + 240);
          v74 = v72;
          v75 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_frameCount)(0);
          v76 = *(_QWORD *)(a1 + 224);
          if ( v76 != 0 )
            break;
        }
      }
      v77 = v75;
      v78 = *v34;
      v34 = (_QWORD *)*(unsigned int *)(v76 + 24);
      if ( *(_DWORD *)(v78 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v79 = GrahamVR_GrahamVRGoreFX__BulletHole(
              v67,
              (unsigned int)(v77 + v73 - (_DWORD)v34 + 8 * (_DWORD)v34),
              0,
              a4,
              a3,
              a2,
              *(float *)&v68,
              *((float *)&v68 + 1),
              v69,
              v70 * v74);
      if ( *(_DWORD *)(*v33 + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*v33);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v79, 0, 0) & 1) != 0 )
        return result;
      v32 = *(_QWORD **)(a1 + 248);
      if ( *(_DWORD *)(*v33 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v32, 0, 0) & 1) == 0 )
        break;
      v32 = *(_QWORD **)(a1 + 248);
      a4 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.09, 0.15);
      v80 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v80 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v80, 0);
        if ( v32 != nullptr )
        {
          GrahamVR_Bots_GrahamVRMonsterSoak__Bleed(v32, v79, a4 * v81);
          break;
        }
      }
    }
    if ( v79 != 0 )
    {
      v32 = *(_QWORD **)(a1 + 224);
      v82 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v79, 0);
      if ( v32 != nullptr )
      {
        v83 = v32[2];
        v84 = M_Method_System_Collections_Generic_List_GameObject__Add__;
        ++*((_DWORD *)v32 + 7);
        if ( v83 != 0 )
        {
          v85 = *((int *)v32 + 6);
          v86 = v82;
          if ( (unsigned int)v85 >= *(_DWORD *)(v83 + 24) )
          {
            ((void (__fastcall *)(_QWORD *, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
              v32,
              v82,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v84 + 32) + 192LL) + 112LL));
          }
          else
          {
            v87 = v83 + 8 * v85;
            *((_DWORD *)v32 + 6) = v85 + 1;
            *(_QWORD *)(v87 + 32) = v86;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v87 + 32);
          }
          a1 = *(_QWORD *)(a1 + 256);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v79, 0);
          if ( a1 != 0 )
          {
            v90 = *(_QWORD *)(a1 + 16);
            v91 = M_Method_System_Collections_Generic_List_Vector3__Add__;
            ++*(_DWORD *)(a1 + 28);
            if ( v90 != 0 )
              break;
          }
        }
      }
    }
  }
  v92 = *(_DWORD *)(a1 + 24);
  if ( v92 >= *(_DWORD *)(v90 + 24) )
  {
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector3___AddWithResize)(
      a1,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v91 + 32) + 192LL) + 112LL));
  }
  else
  {
    v93 = v90 + 12LL * (int)v92;
    *(_DWORD *)(a1 + 24) = v92 + 1;
    *(float *)(v93 + 32) = result;
    *(_DWORD *)(v93 + 36) = v88;
    *(_DWORD *)(v93 + 40) = v89;
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private static float SegDist(Vector3 p, Vector3 a, Vector3 b)
// RVA 0x30BBAC8-0x30BBC0C
float __fastcall GrahamVR_Bots_GrahamVRMonsterGore__SegDist(
        float a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        double a7,
        double a8,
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
        __int64 a27,
        __int64 a28,
        __int64 a29,
        float a30)
{
  float v30; // s4
  float v32; // s10
  float v34; // s14
  float v35; // s8
  float v36; // s15
  float v37; // s5
  float v38; // s0
  float v39; // s3
  float v41; // [xsp+8h] [xbp+8h]
  float v42; // [xsp+8h] [xbp+8h]
  float v44; // [xsp+Ch] [xbp+Ch]

  v30 = a3;
  v32 = 0.0;
  v34 = *(float *)&a29 - a4;
  v35 = *((float *)&a29 + 1) - a5;
  v36 = a30 - a6;
  v37 = (float)(v36 * v36) + (float)((float)(v34 * v34) + (float)(v35 * v35));
  if ( v37 > 0.000001 )
  {
    v38 = (float)((float)((float)(a3 - a6) * v36)
                + (float)((float)((float)(a1 - a4) * v34) + (float)((float)(a2 - a5) * v35)))
        / v37;
    if ( v38 <= 1.0 )
      v39 = (float)((float)((float)(a3 - a6) * v36)
                  + (float)((float)((float)(a1 - a4) * v34) + (float)((float)(a2 - a5) * v35)))
          / v37;
    else
      v39 = 1.0;
    if ( v38 >= 0.0 )
      v32 = v39;
    else
      v32 = 0.0;
  }
  if ( byte_6E343DF[1] == 0 )
  {
    v41 = a2;
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    a2 = v41;
    v30 = a3;
    byte_6E343DF[1] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
  {
    v42 = a2;
    v44 = v30;
    ((void (*)(void))unk_2D83AB4)();
    a2 = v42;
    v30 = v44;
  }
  return sqrtf(
           (float)((float)(v30 - (float)(a6 + (float)(v36 * v32))) * (float)(v30 - (float)(a6 + (float)(v36 * v32))))
         + (float)((float)((float)(a1 - (float)(a4 + (float)(v34 * v32)))
                         * (float)(a1 - (float)(a4 + (float)(v34 * v32))))
                 + (float)((float)(a2 - (float)(a5 + (float)(v35 * v32)))
                         * (float)(a2 - (float)(a5 + (float)(v35 * v32))))));
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private void Voice(AudioClip[] set, float volume, float pitch)
// RVA 0x30BBC0C-0x30BBD2C
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore__Voice(__int64 result, __int64 a2, double a3, float a4)
{
  __int64 v6; // x19
  __int64 v7; // x21
  unsigned int v8; // w0
  __int64 v9; // x20
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x1
  float v13; // s0

  v6 = result;
  if ( (unk_6E351A6 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E351A6 = 1;
  }
  if ( a2 != 0 && *(_QWORD *)(a2 + 24) != 0 )
  {
    v7 = *(_QWORD *)(v6 + 232);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v7, 0, 0);
    if ( (result & 1) == 0 )
    {
      v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Random__Range_0)(
             0,
             *(unsigned int *)(a2 + 24),
             0);
      if ( v8 >= *(_DWORD *)(a2 + 24) )
      {
        v10 = ((__int64 (*)(void))unk_2D83BE8)();
      }
      else
      {
        v9 = *(_QWORD *)(a2 + 8LL * (int)v8 + 32);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v9, 0, 0);
        if ( (result & 1) != 0 )
          return result;
        v10 = *(_QWORD *)(v6 + 232);
        if ( v10 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_pitch)(v10, 0, a4);
          v10 = *(_QWORD *)(v6 + 232);
          if ( v10 != 0 )
            JUMPOUT(0x6297490);
        }
      }
      v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v10);
      return GrahamVR_Bots_GrahamVRMonsterSoak__Bleed(v11, v12, v13);
    }
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private Transform BuildPiece(GrahamVRMonsterGore.Limb l, Vector3 hit, float radius)
// RVA 0x30BBEF4-0x30BD11C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore__BuildPiece(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        float a6,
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
        __int128 *a21,
        __int64 a22,
        __int128 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27)
{
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x24
  __int64 v34; // x0
  __int64 v35; // x20
  float v36; // s0
  float v37; // s1
  float v38; // s2
  __int64 v39; // x0
  float v40; // s12
  float v41; // s13
  float v42; // s14
  float v43; // s15
  float v44; // s1
  float v45; // s8
  float v46; // s2
  float v47; // s9
  float v48; // s3
  float v49; // s10
  __int64 v50; // x20
  __int64 v51; // x22
  __int64 v52; // x0
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // x22
  __int64 v56; // x22
  __int64 v57; // x23
  __int64 v58; // x0
  __int64 v59; // x8
  unsigned __int64 v60; // x19
  unsigned __int64 v61; // x9
  int v62; // w8
  __int64 v63; // x24
  unsigned int v64; // w21
  __int64 v65; // x8
  __int64 v66; // x27
  __int64 v67; // x0
  __int64 v68; // x25
  __int64 v69; // x26
  int v70; // w8
  unsigned __int64 v71; // x19
  __int64 v72; // x24
  __int64 v73; // x0
  unsigned __int64 v74; // x19
  __int64 v75; // x24
  __int64 v76; // x25
  __int64 v77; // x0
  __int64 v78; // x0
  __int64 v79; // x24
  __int64 v80; // x0
  __int64 v81; // x0
  __int64 v82; // x22
  __int64 v83; // x8
  unsigned int *v84; // x24
  unsigned __int64 v85; // x27
  __int64 v86; // x19
  __int64 v87; // x25
  __int64 v88; // x25
  __int64 v89; // x0
  __int64 v90; // x0
  __int64 v91; // x26
  __int64 v92; // x25
  __int64 v93; // x0
  __int64 v94; // x0
  float v95; // s0
  float v96; // s1
  float v97; // s2
  __int64 v98; // x0
  float v99; // s12
  float v100; // s13
  float v101; // s8
  long double v102; // q0
  float v103; // s1
  float v104; // s2
  float v105; // s3
  __int64 v106; // x0
  float v107; // s9
  float v108; // s1
  float v109; // s8
  float v110; // s2
  float v111; // s12
  __int64 v112; // x0
  long double v113; // q0
  float v114; // s1
  float v115; // s2
  __int64 v116; // x22
  __int64 v117; // x25
  __int64 v118; // x0
  __int64 v119; // x0
  __int64 v120; // x8
  __int64 v121; // x21
  __int64 v122; // x0
  __int64 v123; // x24
  __int64 v124; // x0
  __int64 v125; // x0
  __int64 v126; // x0
  long double v127; // q0
  __int64 v128; // x24
  __int64 v129; // x25
  __int64 v130; // x0
  __int64 v131; // x0
  long double v132; // q0
  __int64 v133; // x23
  __int64 v134; // x0
  __int64 v135; // x23
  __int64 v136; // x8
  __int64 v137; // x23
  unsigned __int64 v138; // x19
  __int64 v139; // x0
  __int64 v140; // x24
  __int128 v141; // q0
  __int64 v142; // x25
  __int64 v143; // x21
  __int64 v144; // x0
  float v145; // s12
  float v146; // s1
  float v147; // s13
  float v148; // s2
  float v149; // s14
  __int64 v150; // x0
  float v151; // s8
  float v152; // s1
  float v153; // s9
  float v154; // s2
  float v155; // s10
  float *v156; // x8
  __int64 v157; // x0
  float v158; // s8
  float v159; // s1
  float v160; // s9
  float v161; // s2
  float v162; // s10
  float v163; // s8
  float v164; // s9
  float v165; // s10
  float v166; // s0
  float v167; // s13
  float v168; // s14
  float v169; // s15
  float *v170; // x8
  __int64 v171; // x0
  float v172; // s8
  float v173; // s1
  float v174; // s9
  float v175; // s2
  float v176; // s10
  float v177; // s8
  float v178; // s9
  float v179; // s10
  float v180; // s2
  float v181; // s0
  float v182; // s1
  float v183; // s2
  float *v184; // x8
  float v185; // s9
  float v186; // s10
  float v187; // s8
  float v188; // s9
  float v189; // s10
  float v190; // s11
  float *v191; // x8
  float v192; // s15
  float v193; // s13
  float v194; // s14
  float v195; // s8
  float v196; // s9
  float v197; // s10
  float v198; // s0
  float v199; // s8
  float v200; // s11
  float v201; // s12
  float *v202; // x8
  int v203; // w8
  __int64 v204; // x21
  __int64 v205; // x19
  __int64 v206; // x23
  float v207; // s0
  long double v208; // q0
  float v209; // s1
  float v210; // s2
  __int64 v211; // x0
  __int64 v212; // x21
  __int64 v213; // x21
  __int64 v214; // x0
  float *v215; // x8
  float *v216; // x8
  __int64 v217; // x0
  __int64 v218; // x19
  __int64 v220; // x0
  __int64 v221; // x24
  __int64 v222; // x0
  __int64 v223; // x0
  __int64 v224; // [xsp+10h] [xbp+10h]
  float v226; // [xsp+20h] [xbp+20h]
  float v227; // [xsp+24h] [xbp+24h]
  __int64 v228; // [xsp+28h] [xbp+28h]

  if ( (unk_6E35198 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Transform____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Transform__Transform__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Transform__Transform___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Transform__Transform__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_Transform__Transform__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_ConfigurableJoint___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamGoreDebris___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamMonsterPiece___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRMonsterSoak___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_SkinnedMeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentsInChildren_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentsInChildren_GrahamMonsterHitbox___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentsInChildren_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentsInChildren_Transform____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_GameObject____2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___torn_off_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Bullet_Hole);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__limb_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_still_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_End);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Monster_Stump);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Skin);
    unk_6E35198 = 1;
  }
  a26 = 0;
  a27 = 0;
  a23 = 0u;
  a24 = 0;
  if ( a2 == 0 )
    goto LABEL_193;
  v31 = *(_QWORD *)(a2 + 24);
  if ( v31 == 0 )
    goto LABEL_193;
  v32 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
          v31,
          1,
          M_Method_UnityEngine_Component_GetComponentsInChildren_Transform____0);
  if ( *(_QWORD *)(a2 + 24) == 0 )
    goto LABEL_193;
  v33 = v32;
  v34 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_gameObject)(*(_QWORD *)(a2 + 24), 0);
  if ( *(_QWORD *)(a2 + 24) == 0 )
    goto LABEL_193;
  v35 = v34;
  v226 = a4;
  v227 = a5;
  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(*(_QWORD *)(a2 + 24), 0);
  v39 = *(_QWORD *)(a2 + 24);
  v228 = a2;
  if ( v39 == 0 )
    goto LABEL_193;
  v40 = v36;
  v41 = v37;
  v42 = v38;
  v43 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v39, 0);
  v45 = v44;
  v47 = v46;
  v49 = v48;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v50 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Object__Instantiate_object__2)(
          v35,
          M_Method_UnityEngine_Object_Instantiate_GameObject____2,
          v40,
          v41,
          v42,
          v43,
          v45,
          v47,
          v49);
  v51 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
  v52 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(a2 + 16, 0);
  v53 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))System_String__Concat_5)(
          v51,
          StringLiteral__limb_,
          v52,
          StringLiteral___torn_off_,
          0);
  if ( v50 == 0 )
    goto LABEL_193;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_name)(v50, v53, 0);
  v54 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v50, 0);
  if ( *(_QWORD *)(a2 + 24) == 0 )
    goto LABEL_193;
  v55 = v54;
  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_lossyScale)(*(_QWORD *)(a2 + 24), 0);
  if ( v55 == 0 )
    goto LABEL_193;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localScale)(v55, 0);
  v56 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__GetComponentsInChildren_object_)(
          v50,
          1,
          M_Method_UnityEngine_GameObject_GetComponentsInChildren_Transform____0);
  v57 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_Transform__Transform__TypeInfo);
  v58 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
          v57,
          M_Method_System_Collections_Generic_Dictionary_Transform__Transform___ctor__);
  if ( v33 == 0 )
    goto LABEL_193;
  v59 = *(_QWORD *)(v33 + 24);
  if ( (int)v59 >= 1 )
  {
    v60 = 0;
    while ( v56 != 0 )
    {
      v61 = *(unsigned int *)(v56 + 24);
      if ( (__int64)v60 >= (int)v61 )
        goto LABEL_22;
      if ( v60 >= (unsigned int)v59 || v60 >= v61 )
        goto LABEL_194;
      if ( v57 == 0 )
        goto LABEL_193;
      v58 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
              v57,
              *(_QWORD *)(v33 + 32 + 8 * v60),
              *(_QWORD *)(v56 + 32 + 8 * v60),
              M_Method_System_Collections_Generic_Dictionary_Transform__Transform__set_Item__);
      LODWORD(v59) = *(_DWORD *)(v33 + 24);
      if ( (__int64)++v60 >= (int)v59 )
        goto LABEL_22;
    }
    goto LABEL_193;
  }
LABEL_22:
  v58 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__GetComponentsInChildren_object_)(
          v50,
          1,
          M_Method_UnityEngine_GameObject_GetComponentsInChildren_GrahamMonsterHitbox___);
  if ( v58 == 0 )
    goto LABEL_193;
  v62 = *(_DWORD *)(v58 + 24);
  v63 = v58;
  if ( v62 >= 1 )
  {
    v64 = 0;
    while ( v64 < v62 )
    {
      v65 = v63 + 8LL * (int)v64;
      v66 = *(_QWORD *)(v65 + 32);
      if ( v66 == 0 )
        goto LABEL_193;
      v67 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_gameObject)(*(_QWORD *)(v65 + 32), 0);
      if ( v67 == 0 )
        goto LABEL_193;
      v68 = v67;
      v69 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
              v67,
              M_Method_UnityEngine_GameObject_GetComponent_Rigidbody___);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__DestroyImmediate_0)(v66, 0);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v69, 0, 0) & 1) != 0 )
      {
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__DestroyImmediate_0)(v69, 0);
      }
      v58 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v68, 1, 0);
      v62 = *(_DWORD *)(v63 + 24);
      if ( (int)++v64 >= v62 )
        goto LABEL_35;
    }
    goto LABEL_194;
  }
LABEL_35:
  if ( v56 == 0 )
    goto LABEL_193;
  v70 = *(_QWORD *)(v56 + 24);
  if ( v70 >= 1 )
  {
    v71 = 0;
    while ( v71 < (unsigned int)v70 )
    {
      v72 = *(_QWORD *)(v56 + 32 + 8 * v71);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v58 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v72, 0, 0);
      if ( (v58 & 1) != 0 )
      {
        if ( v72 == 0 )
          goto LABEL_193;
        v73 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v72, 0);
        if ( v73 == 0 )
          goto LABEL_193;
        v58 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__set_layer)(v73, 0, 0);
      }
      v70 = *(_DWORD *)(v56 + 24);
      if ( (__int64)++v71 >= v70 )
        goto LABEL_46;
    }
    goto LABEL_194;
  }
LABEL_46:
  if ( v70 >= 1 )
  {
    v74 = 0;
    while ( v74 < (unsigned int)v70 )
    {
      v75 = *(_QWORD *)(v56 + 32 + 8 * v74);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v58 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v75, 0, 0);
      if ( (v58 & 1) != 0 )
      {
        v76 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v50, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        v58 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v75, v76, 0);
        if ( (v58 & 1) != 0 )
        {
          if ( v75 == 0 )
            goto LABEL_193;
          v77 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v75, 0);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                  v77,
                  StringLiteral_Monster_Stump,
                  0)
              & 1) != 0
            || (v78 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v75, 0),
                ((v58 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                          v78,
                          StringLiteral_Bullet_Hole,
                          0))
               & 1) != 0) )
          {
            v79 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v75, 0);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
            v58 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v79, 0);
          }
        }
      }
      v70 = *(_DWORD *)(v56 + 24);
      if ( (__int64)++v74 >= v70 )
        goto LABEL_62;
    }
    goto LABEL_194;
  }
LABEL_62:
  v80 = *(_QWORD *)(a1 + 176);
  if ( v80 == 0 )
    goto LABEL_193;
  v81 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_bones)(v80, 0);
  if ( v81 == 0 )
    goto LABEL_193;
  v82 = v81;
  v58 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
          M_UnityEngine_Transform___TypeInfo,
          *(unsigned int *)(v81 + 24));
  v83 = *(_QWORD *)(v82 + 24);
  v84 = (unsigned int *)v58;
  if ( (int)v83 >= 1 )
  {
    v85 = 0;
    v86 = 32;
    while ( 1 )
    {
      if ( v85 >= (unsigned int)v83 )
        goto LABEL_194;
      v87 = *(_QWORD *)(v82 + v86);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v58 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v87, 0, 0);
      if ( (v58 & 1) == 0 )
        break;
LABEL_91:
      LODWORD(v83) = *(_DWORD *)(v82 + 24);
      ++v85;
      v86 += 8;
      if ( (__int64)v85 >= (int)v83 )
        goto LABEL_92;
    }
    if ( v85 >= *(unsigned int *)(v82 + 24) )
      goto LABEL_194;
    if ( v57 == 0 )
      goto LABEL_193;
    v58 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
            v57,
            *(_QWORD *)(v82 + v86),
            &a26,
            M_Method_System_Collections_Generic_Dictionary_Transform__Transform__TryGetValue__);
    if ( (v58 & 1) != 0 )
    {
      if ( v84 == nullptr )
        goto LABEL_193;
      v88 = a26;
      if ( a26 == 0 )
      {
LABEL_89:
        if ( v85 >= v84[6] )
          goto LABEL_194;
        *(_QWORD *)&v84[(unsigned __int64)v86 / 4] = v88;
        v58 = ((__int64 (__fastcall *)(unsigned int *, __int64))unk_2D838E4)(&v84[(unsigned __int64)v86 / 4], v88);
        goto LABEL_91;
      }
    }
    else
    {
      if ( v85 >= *(unsigned int *)(v82 + 24) )
        goto LABEL_194;
      v89 = *(_QWORD *)(v82 + v86);
      if ( v89 == 0 )
        goto LABEL_193;
      v90 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v89, 0);
      v91 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_still_, v90, 0);
      v92 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v92, v91, 0);
      if ( v92 == 0 )
        goto LABEL_193;
      v88 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v92, 0);
      v93 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v50, 0);
      if ( v88 == 0 )
        goto LABEL_193;
      v58 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(
              v88,
              v93,
              0,
              0);
      if ( v85 >= *(unsigned int *)(v82 + 24) )
        goto LABEL_194;
      v94 = *(_QWORD *)(v82 + v86);
      if ( v94 == 0 )
        goto LABEL_193;
      v58 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v94, 0);
      if ( v85 >= *(unsigned int *)(v82 + 24) )
        goto LABEL_194;
      v98 = *(_QWORD *)(v82 + v86);
      if ( v98 == 0 )
        goto LABEL_193;
      v99 = v95;
      v100 = v96;
      v101 = v97;
      v102 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v98, 0);
      v58 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
              v88,
              0,
              v99,
              v100,
              v101,
              *(float *)&v102,
              v103,
              v104,
              v105);
      if ( v85 >= *(unsigned int *)(v82 + 24) )
        goto LABEL_194;
      v106 = *(_QWORD *)(v82 + v86);
      if ( v106 == 0 )
        goto LABEL_193;
      v107 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v106, 0);
      v109 = v108;
      v111 = v110;
      v112 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v50, 0);
      if ( v112 == 0 )
        goto LABEL_193;
      v113 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v112, 0);
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
        v88,
        0,
        v107 / fmaxf(*(float *)&v113, 0.00001),
        v109 / fmaxf(v114, 0.00001),
        v111 / fmaxf(v115, 0.00001));
      if ( v84 == nullptr )
        goto LABEL_193;
    }
    v58 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v88, *(_QWORD *)(*(_QWORD *)v84 + 64LL));
    if ( v58 == 0 )
      goto LABEL_195;
    goto LABEL_89;
  }
LABEL_92:
  v116 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(v116, StringLiteral_Skin, 0);
  if ( v116 == 0 )
    goto LABEL_193;
  v117 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v116, 0);
  v118 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v50, 0);
  if ( v117 == 0 )
    goto LABEL_193;
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v117, v118, 0, 0);
  v119 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
           v116,
           M_Method_UnityEngine_GameObject_AddComponent_SkinnedMeshRenderer___);
  v120 = *(_QWORD *)(v228 + 48);
  if ( v120 == 0 )
    goto LABEL_193;
  v121 = v119;
  if ( v119 == 0 )
    goto LABEL_193;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_SkinnedMeshRenderer__set_sharedMesh)(
    v119,
    *(_QWORD *)(v120 + 24),
    0);
  ((void (__fastcall *)(__int64, unsigned int *, _QWORD))UnityEngine_SkinnedMeshRenderer__set_bones)(v121, v84, 0);
  v122 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v50, 0);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__set_rootBone)(v121, v122, 0);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__set_updateWhenOffscreen)(v121, 1, 0);
  v123 = *(_QWORD *)(v228 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v123, 0, 0) & 1) != 0 )
  {
    v124 = *(_QWORD *)(v228 + 56);
    if ( v124 == 0 )
      goto LABEL_193;
  }
  else
  {
    v124 = *(_QWORD *)(a1 + 176);
    if ( v124 == 0 )
      goto LABEL_193;
  }
  v125 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_sharedMaterials)(v124, 0);
  v224 = v121;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_sharedMaterials)(v121, v125, 0);
  v126 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
           v50,
           M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
  if ( v126 == 0 )
    goto LABEL_193;
  LODWORD(v127) = 6.0;
  v128 = v126;
  if ( *(int *)(v228 + 16) < 2 )
    *(float *)&v127 = 4.0;
  ((void (__fastcall *)(long double))UnityEngine_Rigidbody__set_mass)(v127);
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Bots_GrahamVRMonsterGore__Setup(v128);
  v129 = *(_QWORD *)(v228 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v129, 0, 0) & 1) != 0 )
  {
    if ( v57 == 0 )
      goto LABEL_193;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
            v57,
            *(_QWORD *)(v228 + 32),
            &a27,
            M_Method_System_Collections_Generic_Dictionary_Transform__Transform__TryGetValue__)
        & 1) != 0 )
    {
      if ( a27 == 0 )
        goto LABEL_193;
      v130 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a27, 0);
      if ( v130 == 0 )
        goto LABEL_193;
      v131 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
               v130,
               M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
      if ( v131 == 0 )
        goto LABEL_193;
      LODWORD(v132) = 4.0;
      v133 = v131;
      if ( *(int *)(v228 + 16) < 2 )
        *(float *)&v132 = 3.0;
      ((void (__fastcall *)(long double))UnityEngine_Rigidbody__set_mass)(v132);
      if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_Bots_GrahamVRMonsterGore__Setup(v133);
      if ( a27 == 0 )
        goto LABEL_193;
      v134 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a27, 0);
      if ( v134 == 0 )
        goto LABEL_193;
      v135 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
               v134,
               M_Method_UnityEngine_GameObject_AddComponent_ConfigurableJoint___);
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo);
      GrahamVR_GrahamVRGoreRagdoll__Joint(v135, v128, 0, 100.0, 12.0, 12.0);
    }
  }
  v58 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponentsInChildren_object__1)(
          v50,
          M_Method_UnityEngine_GameObject_GetComponentsInChildren_Collider___);
  if ( v58 == 0 )
    goto LABEL_193;
  v136 = *(_QWORD *)(v58 + 24);
  v137 = v58;
  if ( (int)v136 >= 1 )
  {
    v138 = 0;
    while ( v138 < (unsigned int)v136 )
    {
      v139 = *(_QWORD *)(a1 + 216);
      if ( v139 == 0 )
        goto LABEL_193;
      v140 = *(_QWORD *)(v137 + 8 * v138 + 32);
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a20,
        v139,
        M_Method_System_Collections_Generic_List_Collider__GetEnumerator__);
      v141 = *(_OWORD *)&a20;
      a20 = 0;
      a21 = &a23;
      a23 = v141;
      a24 = a22;
      while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                 &a23,
                 M_Method_System_Collections_Generic_List_Enumerator_Collider__MoveNext__)
             & 1) != 0 )
      {
        v142 = a24;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v142, 0, 0) & 1) != 0 )
        {
          if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_Physics__IgnoreCollision)(
            v140,
            v142,
            1,
            0);
        }
      }
      v58 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
              &a23,
              M_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__);
      LODWORD(v136) = *(_DWORD *)(v137 + 24);
      if ( (__int64)++v138 >= (int)v136 )
        goto LABEL_138;
    }
    goto LABEL_194;
  }
LABEL_138:
  v143 = *(_QWORD *)(v228 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v143, 0) & 1) == 0 )
  {
    v150 = *(_QWORD *)(v228 + 24);
    if ( v150 != 0 )
    {
      v151 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v150, 0);
      v153 = v152;
      v155 = v154;
      if ( byte_6E3446D[2] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E3446D[2] = 1;
      }
      v156 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v149 = v155 + v156[11];
      v145 = v151 + v156[9];
      v147 = v153 + v156[10];
      goto LABEL_147;
    }
LABEL_193:
    v58 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_194;
  }
  v144 = *(_QWORD *)(v228 + 32);
  if ( v144 == 0 )
    goto LABEL_193;
  v145 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v144, 0);
  v147 = v146;
  v149 = v148;
LABEL_147:
  v157 = *(_QWORD *)(v228 + 24);
  if ( v157 == 0 )
    goto LABEL_193;
  v158 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v157, 0);
  v160 = v159;
  v162 = v161;
  if ( byte_6E3446D[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E3446D[0] = 1;
  }
  v163 = v145 - v158;
  v164 = v147 - v160;
  v165 = v149 - v162;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v166 = sqrtf((float)(v165 * v165) + (float)((float)(v163 * v163) + (float)(v164 * v164)));
  if ( v166 <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v170 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v167 = *v170;
    v168 = v170[1];
    v169 = v170[2];
  }
  else
  {
    v167 = v163 / v166;
    v168 = v164 / v166;
    v169 = v165 / v166;
  }
  v171 = *(_QWORD *)(v228 + 24);
  if ( v171 == 0 )
    goto LABEL_193;
  v172 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v171, 0);
  v174 = v173;
  v176 = v175;
  if ( byte_6E3446D[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E3446D[0] = 1;
  }
  v177 = v172 - a3;
  v178 = v174 - v226;
  v179 = v176 - v227;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v180 = sqrtf((float)(v179 * v179) + (float)((float)(v177 * v177) + (float)(v178 * v178)));
  if ( v180 <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v184 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v181 = *v184;
    v182 = v184[1];
    v183 = v184[2];
  }
  else
  {
    v181 = v177 / v180;
    v182 = v178 / v180;
    v183 = v179 / v180;
  }
  v185 = v181 * 0.6;
  v186 = v182 * 0.6;
  v187 = v183 * 0.6;
  if ( byte_6E343E6[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343E6[0] = 1;
  }
  v188 = v167 + v185;
  v189 = v168 + v186;
  v190 = v169 + v187;
  v191 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v192 = v191[8] * 0.5;
  v193 = v191[6] * 0.5;
  v194 = v191[7] * 0.5;
  if ( byte_6E3446D[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E3446D[0] = 1;
  }
  v195 = v188 + v193;
  v196 = v189 + v194;
  v197 = v190 + v192;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v198 = sqrtf((float)(v197 * v197) + (float)((float)(v195 * v195) + (float)(v196 * v196)));
  if ( v198 <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v202 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v199 = *v202;
    v200 = v202[1];
    v201 = v202[2];
  }
  else
  {
    v199 = v195 / v198;
    v200 = v196 / v198;
    v201 = v197 / v198;
  }
  if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(_QWORD))UnityEngine_Physics__SyncTransforms)(0);
  v58 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponentsInChildren_object__1)(
          v50,
          M_Method_UnityEngine_GameObject_GetComponentsInChildren_Rigidbody___);
  if ( v58 == 0 )
    goto LABEL_193;
  v203 = *(_DWORD *)(v58 + 24);
  v204 = v58;
  if ( v203 < 1 )
  {
LABEL_186:
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
      v50,
      M_Method_UnityEngine_GameObject_AddComponent_GrahamGoreDebris___);
    v211 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
             v50,
             M_Method_UnityEngine_GameObject_AddComponent_GrahamMonsterPiece___);
    if ( v211 != 0 )
    {
      *(_DWORD *)(v211 + 32) = 1110704128;
      v212 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(v212, StringLiteral_End, 0);
      if ( v212 != 0 )
      {
        v213 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v212, 0);
        v214 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v50, 0);
        if ( v213 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v213, v214, 0, 0);
          v215 = *(float **)(v228 + 48);
          if ( v215 != nullptr )
          {
            ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
              v213,
              0,
              v215[14],
              v215[15],
              v215[16]);
            v216 = *(float **)(v228 + 48);
            if ( v216 != nullptr )
            {
              ((void (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__LookRotation_0)(
                0,
                v216[17],
                v216[18],
                v216[19]);
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localRotation)(v213, 0);
              v217 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                       v50,
                       M_Method_UnityEngine_GameObject_AddComponent_GrahamVRMonsterSoak___);
              if ( v217 != 0 )
              {
                v218 = v217;
                GrahamVR_Bots_GrahamVRMonsterSoak__Cover(v217, v224);
                GrahamVR_Bots_GrahamVRMonsterSoak__Bleed(v218, v213, a6 * 2.8);
                return v213;
              }
            }
          }
        }
      }
    }
    goto LABEL_193;
  }
  v205 = 0;
  while ( (unsigned int)v205 < v203 )
  {
    v206 = *(_QWORD *)(v204 + 32 + 8 * v205);
    ((void (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 2.2, 3.8);
    if ( v206 == 0 )
      goto LABEL_193;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
      v206,
      0,
      v199 * v207,
      v200 * v207,
      v201 * v207);
    v208 = ((long double (__fastcall *)(_QWORD))UnityEngine_Random__get_insideUnitSphere)(0);
    v58 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_angularVelocity)(
            v206,
            0,
            *(float *)&v208 * 4.0,
            v209 * 4.0,
            v210 * 4.0);
    v203 = *(_DWORD *)(v204 + 24);
    if ( (int)++v205 >= v203 )
      goto LABEL_186;
  }
LABEL_194:
  v58 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v58);
LABEL_195:
  v220 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v58);
  v221 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v220, 0);
  ((void (__fastcall *)(__int64 *))unk_296AF3C)(&a20);
  v222 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v221);
  v223 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v222);
  return GrahamVR_Bots_GrahamVRMonsterGore__UpdateSpeeds(v223);
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private void UpdateSpeeds()
// RVA 0x30BD11C-0x30BD348
void __fastcall GrahamVR_Bots_GrahamVRMonsterGore__UpdateSpeeds(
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
  int v14; // w21
  __int64 v16; // x20
  __int64 v17; // x0
  long double v18; // q0
  float v19; // s8
  float v20; // s0
  float v21; // s1
  __int64 v22; // x8
  float v23; // s2
  float v24; // s2
  float v25; // s3
  float v26; // s4
  __int64 v27; // x9
  float v28; // s4
  __int64 v29; // x0
  __int64 v30; // x20
  int v31; // w1
  __int64 v32; // x20
  __int64 v33; // x0
  __int64 v34; // x0

  v14 = 115560448;
  if ( (unk_6E3519C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3519C = 1;
  }
  v16 = *(_QWORD *)(a1 + 128);
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v16, 0, 0) & 1) == 0
    && *(float *)(a1 + 296) > 0.0 )
  {
    v17 = *(_QWORD *)(a1 + 208);
    if ( v17 != 0 )
    {
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a12,
        v17,
        M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
      v14 = 0;
      a10 = 0;
      a11 = &a12;
      while ( 1 )
      {
        if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &a12,
                M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__)
            & 1) == 0 )
        {
          ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
            &a12,
            M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
          goto LABEL_16;
        }
        if ( a14 == 0 )
          break;
        if ( *(_BYTE *)(a14 + 84) != 0 && *(int *)(a14 + 16) > 1 )
          ++v14;
      }
      v17 = ((__int64 (*)(void))unk_2D83BE0)();
    }
    do
    {
      while ( 1 )
      {
        v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
        v30 = v29;
        if ( v31 != 1 )
          goto LABEL_32;
        v32 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v29);
        a10 = v32;
        ((void (*)(void))__cxa_end_catch)();
        ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          a11,
          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
        if ( v32 != 0 )
        {
          v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v32);
LABEL_32:
          ((void (__fastcall *)(__int64 *))unk_296D0B8)(&a10);
          v33 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v30);
          v34 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v33);
          GrahamVR_Bots_GrahamVRMonsterGore__NoLegs(v34);
          return;
        }
LABEL_16:
        LODWORD(v18) = 1.0;
        v19 = v14 != 0 ? flt_112FAF8[v14 == 1] : 1.0;
        v20 = ((float (__fastcall *)(_QWORD, long double))UnityEngine_Time__get_time)(0, v18);
        v21 = *(float *)(a1 + 308);
        v22 = *(_QWORD *)(a1 + 128);
        v23 = *(float *)(a1 + 296);
        if ( v20 >= v21 )
          break;
        if ( v22 != 0 )
        {
          v24 = (float)(v19 * v23) * *(float *)(a1 + 76);
          v25 = 1.6;
          goto LABEL_24;
        }
      }
    }
    while ( v22 == 0 );
    v24 = v19 * v23;
    v25 = 1.0;
LABEL_24:
    v26 = *(float *)(a1 + 300);
    v27 = 292;
    *(float *)(v22 + 68) = v24;
    v28 = v19 * v26;
    if ( v20 < v21 )
      v27 = 72;
    *(float *)(v22 + 84) = v25 * v28;
    *(_DWORD *)(v22 + 64) = *(_DWORD *)(a1 + v27);
  }
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private void NoLegs()
// RVA 0x30BD348-0x30BD4DC
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore__NoLegs(
        __int64 result,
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
  int v14; // w21
  int v15; // w22
  __int64 v16; // x19
  int v17; // w8
  __int64 v18; // x0
  __int64 v19; // x1
  __int64 v20; // x2
  __int64 v21; // x3
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7
  __int64 v26; // x0
  __int64 v27; // x20
  int v28; // w1
  __int64 v29; // x20
  __int64 v30; // x0
  __int64 v31; // x0

  v16 = result;
  if ( (unk_6E35197 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__get_Current__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
    unk_6E35197 = 1;
  }
  v17 = *(unsigned __int8 *)(v16 + 124);
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( v17 == 0 )
  {
    v18 = *(_QWORD *)(v16 + 208);
    if ( v18 != 0 )
    {
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a12,
        v18,
        M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
      v14 = 0;
      v15 = 0;
      a10 = 0;
      a11 = &a12;
      while ( 1 )
      {
        if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &a12,
                M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__)
            & 1) == 0 )
        {
          result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                     &a12,
                     M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
          goto LABEL_13;
        }
        if ( a14 == 0 )
          break;
        if ( *(int *)(a14 + 16) >= 2 )
        {
          ++v15;
          if ( *(_BYTE *)(a14 + 84) != 0 && *(float *)(a14 + 96) < 0.72 )
            ++v14;
        }
      }
      v18 = ((__int64 (*)(void))unk_2D83BE0)();
    }
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
    v27 = v26;
    if ( v28 != 1 )
      goto LABEL_21;
    v29 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v26);
    a10 = v29;
    ((void (*)(void))__cxa_end_catch)();
    result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
               a11,
               M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
    if ( v29 != 0 )
    {
      v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v29);
LABEL_21:
      ((void (__fastcall *)(__int64 *))unk_296D0B8)(&a10);
      v30 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v27);
      v31 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v30);
      return GrahamVR_Bots_GrahamVRMonsterGore__Setup(v31);
    }
LABEL_13:
    if ( v15 >= 1 && v14 >= v15 )
      return GrahamVR_Bots_GrahamVRMonsterGore__GoDown(v16, v19, v20, v21, v22, v23, v24, v25);
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private static void Setup(Rigidbody rb)
// RVA 0x30BD4DC-0x30BD5A4
float __fastcall GrahamVR_Bots_GrahamVRMonsterGore__Setup(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  float result; // s0
  __int64 v5; // x0

  if ( (unk_6E35199 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRGrabData___);
    unk_6E35199 = 1;
  }
  if ( a1 != 0
    && (((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_interpolation)(a1, 1, 0),
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_collisionDetectionMode)(a1, 3, 0),
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_maxDepenetrationVelocity)(a1, 0, 2.0),
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_linearDamping)(a1, 0, 0.05),
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_angularDamping)(a1, 0, 0.4),
        (v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0)) != 0)
    && (v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
               v2,
               M_Method_UnityEngine_GameObject_AddComponent_GrahamVRGrabData___)) != 0 )
  {
    *(_BYTE *)(v3 + 32) = 1;
    *(_BYTE *)(v3 + 34) = 1;
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Bots_GrahamVRMonsterGore__LowestBone(v5);
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private float LowestBone()
// RVA 0x30BD5A4-0x30BD8D0
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_Bots_GrahamVRMonsterGore__LowestBone(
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
  __int64 v18; // x20
  int v19; // w8
  __int64 v20; // x0
  void *vr_top; // x20
  _QWORD *v22; // x24
  __int64 v23; // x20
  __int64 result; // x0
  __int64 v25; // x0
  int v26; // w1
  __int64 v27; // x20
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // [xsp+0h] [xbp+0h]
  __int64 v31; // [xsp+8h] [xbp+8h] OVERLAPPED BYREF
  __va_list_tag *v32; // [xsp+10h] [xbp+10h]
  void *v33; // [xsp+18h] [xbp+18h]
  __int128 v34; // [xsp+20h] [xbp+20h] BYREF
  _QWORD *v35; // [xsp+30h] [xbp+30h]
  gcc_va_list va; // [xsp+40h] [xbp+40h] OVERLAPPED BYREF

  if ( (unk_6E351A2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
    unk_6E351A2 = 1;
  }
  v18 = a1[24];
  v19 = *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL);
  va_start(va, a16);
  v34 = 0u;
  v35 = nullptr;
  va[0].__vr_offs = 2139095039;
  if ( v19 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Bots_GrahamVRMonsterGore___LowestBone_g__Check_132_0(v18, &va[0].__vr_offs);
  GrahamVR_Bots_GrahamVRMonsterGore___LowestBone_g__Check_132_0(a1[23], &va[0].__vr_offs);
  v20 = a1[25];
  if ( v20 != 0 )
  {
    v16 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &v31,
      v20,
      M_Method_System_Collections_Generic_List_Transform__GetEnumerator__);
    va[0].__vr_top = v33;
    *(_OWORD *)&va[0].__stack = *(_OWORD *)&v31;
    v31 = 0;
    v32 = va;
    while ( (((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
               va,
               M_Method_System_Collections_Generic_List_Enumerator_Transform__MoveNext__)
           & 1) != 0 )
    {
      vr_top = va[0].__vr_top;
      if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_Bots_GrahamVRMonsterGore___LowestBone_g__Check_132_0(vr_top, &va[0].__vr_offs);
    }
    ((void (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      va,
      M_Method_System_Collections_Generic_List_Enumerator_Transform__Dispose__);
    v20 = a1[26];
    if ( v20 != 0 )
    {
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &v31,
        v20,
        M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
      v35 = v33;
      v34 = *(_OWORD *)&v31;
      v31 = 0;
      v32 = (__va_list_tag *)&v34;
      while ( 1 )
      {
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &v34,
                M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__)
            & 1) == 0 )
        {
          result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                     &v34,
                     M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
          goto LABEL_21;
        }
        v22 = v35;
        if ( v35 == nullptr )
          break;
        if ( *((_BYTE *)v35 + 84) == 0 || *((float *)v35 + 24) >= 0.72 )
        {
          v23 = v35[3];
          if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          GrahamVR_Bots_GrahamVRMonsterGore___LowestBone_g__Check_132_0(v23, &va[0].__vr_offs);
          GrahamVR_Bots_GrahamVRMonsterGore___LowestBone_g__Check_132_0(v22[4], &va[0].__vr_offs);
          GrahamVR_Bots_GrahamVRMonsterGore___LowestBone_g__Check_132_0(v22[5], &va[0].__vr_offs);
        }
      }
      v20 = ((__int64 (*)(void))unk_2D83BE0)();
    }
  }
  while ( 1 )
  {
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
    if ( v26 != 1 )
      break;
    v27 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v25);
    v31 = v27;
    ((void (*)(void))__cxa_end_catch)();
    result = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
               v32,
               *v16);
    if ( v27 != 0 )
    {
      v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v27);
      ((void (__fastcall *)(__int64 *))unk_296B2E0)(&v31);
      goto LABEL_30;
    }
LABEL_21:
    if ( *(float *)&va[0].__vr_offs != 3.4028e38 )
      return result;
    v20 = ((__int64 (__fastcall *)(_QWORD *, _QWORD, float))UnityEngine_Component__get_transform)(
            a1,
            0,
            *(float *)&va[0].__vr_offs);
    if ( v20 != 0 )
      return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v20, 0);
  }
  v30 = v25;
  ((void (__fastcall *)(__int64 *))unk_296D0B8)(&v31);
LABEL_30:
  v28 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v30);
  v29 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v28);
  return GrahamVR_Bots_GrahamVRMonsterGore__StoodUp(v29);
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private void StoodUp()
// RVA 0x30BD8D0-0x30BDD70
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore__StoodUp(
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
        __int64 a14,
        __int128 a15,
        __int64 a16)
{
  _QWORD *v16; // x21
  _QWORD *v17; // x22
  int v19; // s0
  __int64 v20; // x0
  __int64 v21; // x20
  __int64 v22; // x8
  int v23; // w2
  int v24; // w9
  __int64 v25; // x8
  int v26; // w9
  __int64 v27; // x20
  __int64 v28; // x20
  __int64 v29; // x20
  __int64 v30; // x20
  __int64 v31; // x20
  __int64 v32; // x1
  __int64 v33; // x2
  __int64 v34; // x3
  __int64 v35; // x4
  __int64 v36; // x5
  __int64 v37; // x6
  __int64 v38; // x7
  __int64 v40; // x0
  __int64 v41; // x20
  int v42; // w1
  __int64 v43; // x20
  __int64 v44; // x0
  __int64 v45; // x0

  if ( (unk_6E3519B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3519B = 1;
  }
  v19 = *(_DWORD *)(a1 + 48);
  v20 = *(_QWORD *)(a1 + 208);
  a15 = 0u;
  a16 = 0;
  a13 = 0u;
  a14 = 0;
  *(_BYTE *)(a1 + 124) = 0;
  *(_QWORD *)(a1 + 328) = 0;
  *(_BYTE *)(a1 + 352) = 0;
  *(_DWORD *)(a1 + 120) = v19;
  if ( v20 != 0 )
  {
    v16 = &M_UnityEngine_Object_TypeInfo;
    v17 = &M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a10,
      v20,
      M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
    a16 = a12;
    a15 = *(_OWORD *)&a10;
    a10 = 0;
    a11 = &a15;
    while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
               &a15,
               M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__)
           & 1) != 0 )
    {
      if ( a16 == 0 )
      {
        v20 = ((__int64 (*)(void))unk_2D83BE0)();
        goto LABEL_55;
      }
      *(_DWORD *)(a16 + 80) = 0;
    }
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      &a15,
      M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
    v20 = *(_QWORD *)(a1 + 224);
    if ( v20 != 0 )
    {
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a10,
        v20,
        M_Method_System_Collections_Generic_List_GameObject__GetEnumerator__);
      a14 = a12;
      a13 = *(_OWORD *)&a10;
      a10 = 0;
      a11 = &a13;
      while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                 &a13,
                 M_Method_System_Collections_Generic_List_Enumerator_GameObject__MoveNext__)
             & 1) != 0 )
      {
        v21 = a14;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v21, 0) & 1) != 0 )
        {
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v21, 0);
        }
      }
      v20 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
              &a13,
              M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
      goto LABEL_18;
    }
  }
LABEL_55:
  while ( 1 )
  {
    v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
    v41 = v40;
    if ( v42 != 1 )
      break;
    v43 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v40);
    a10 = v43;
    ((void (*)(void))__cxa_end_catch)();
    v20 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
            a11,
            *v17);
    if ( v43 != 0 )
    {
      v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v43);
      ((void (__fastcall *)(__int64 *))unk_296D0B8)(&a10);
      goto LABEL_59;
    }
LABEL_18:
    v22 = *(_QWORD *)(a1 + 224);
    if ( v22 != 0 )
    {
      v23 = *(_DWORD *)(v22 + 24);
      v24 = *(_DWORD *)(v22 + 28) + 1;
      *(_DWORD *)(v22 + 24) = 0;
      *(_DWORD *)(v22 + 28) = v24;
      if ( v23 >= 1 )
        v20 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v22 + 16), 0);
      v25 = *(_QWORD *)(a1 + 256);
      if ( v25 != 0 )
      {
        v26 = *(_DWORD *)(v25 + 28) + 1;
        *(_DWORD *)(v25 + 24) = 0;
        *(_DWORD *)(v25 + 28) = v26;
        v20 = *(_QWORD *)(a1 + 168);
        if ( v20 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
            v20,
            0,
            *(float *)(a1 + 264),
            *(float *)(a1 + 268),
            *(float *)(a1 + 272));
          v20 = *(_QWORD *)(a1 + 168);
          if ( v20 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_localRotation)(
              v20,
              0,
              *(float *)(a1 + 276),
              *(float *)(a1 + 280),
              *(float *)(a1 + 284),
              *(float *)(a1 + 288));
            v27 = *(_QWORD *)(a1 + 136);
            if ( *(_DWORD *)(*v16 + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v27, 0, 0) & 1) != 0 )
            {
              v20 = *(_QWORD *)(a1 + 136);
              if ( v20 != 0 )
              {
                ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Behaviour__set_enabled)(v20, 1, 0);
                goto LABEL_29;
              }
            }
            else
            {
LABEL_29:
              v28 = *(_QWORD *)(a1 + 152);
              if ( *(_DWORD *)(*v16 + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v28, 0, 0) & 1) == 0 )
                goto LABEL_34;
              v20 = *(_QWORD *)(a1 + 152);
              if ( v20 != 0 )
              {
                ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Behaviour__set_enabled)(v20, 1, 0);
LABEL_34:
                v29 = *(_QWORD *)(a1 + 160);
                if ( *(_DWORD *)(*v16 + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v29, 0, 0) & 1) != 0 )
                {
                  v20 = *(_QWORD *)(a1 + 160);
                  if ( v20 != 0 )
                  {
                    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Animator__set_speed)(v20, 0, 1.0);
                    goto LABEL_39;
                  }
                }
                else
                {
LABEL_39:
                  v30 = *(_QWORD *)(a1 + 128);
                  if ( *(_DWORD *)(*v16 + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v30, 0, 0)
                      & 1) == 0 )
                    goto LABEL_44;
                  v20 = *(_QWORD *)(a1 + 128);
                  if ( v20 != 0 )
                  {
                    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Behaviour__set_enabled)(v20, 1, 0);
LABEL_44:
                    v31 = *(_QWORD *)(a1 + 144);
                    if ( *(_DWORD *)(*v16 + 228LL) == 0 )
                      ((void (*)(void))unk_2D83AB4)();
                    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                            v31,
                            0,
                            0)
                        & 1) == 0 )
                      goto LABEL_53;
                    v20 = *(_QWORD *)(a1 + 144);
                    if ( v20 != 0 )
                    {
                      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(v20, 0) & 1) == 0 )
                        goto LABEL_53;
                      v20 = *(_QWORD *)(a1 + 144);
                      if ( v20 != 0 )
                      {
                        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AI_NavMeshAgent__get_isOnNavMesh)(
                                v20,
                                0)
                            & 1) == 0 )
                          goto LABEL_53;
                        v20 = *(_QWORD *)(a1 + 144);
                        if ( v20 != 0 )
                        {
                          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AI_NavMeshAgent__set_isStopped)(
                            v20,
                            0,
                            0);
LABEL_53:
                          *(float *)(a1 + 308) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0)
                                               + *(float *)(a1 + 68);
                          return GrahamVR_Bots_GrahamVRMonsterGore__UpdateSpeeds(a1, v32, v33, v34, v35, v36, v37, v38);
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
  ((void (__fastcall *)(__int64 *))unk_296B7B0)(&a10);
LABEL_59:
  v44 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v41);
  v45 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v44);
  return GrahamVR_Bots_GrahamVRMonsterGore__Update(v45);
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private void Update()
// RVA 0x30BDD70-0x30BE694
// local variable allocation has failed, the output may be wrong!
void __fastcall GrahamVR_Bots_GrahamVRMonsterGore__Update(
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
  float v16; // s8
  float v17; // s0
  float v18; // s8
  float v19; // s0
  int v20; // w8
  float v21; // s4
  float v22; // s0
  float v23; // s2
  float v24; // s0
  __int64 v25; // x1
  __int64 v26; // x2
  __int64 v27; // x3
  __int64 v28; // x4
  __int64 v29; // x5
  __int64 v30; // x6
  __int64 v31; // x7
  __int64 v32; // x0
  char v33; // w21
  __int64 v34; // x1
  __int64 v35; // x2
  __int64 v36; // x3
  __int64 v37; // x4
  __int64 v38; // x5
  __int64 v39; // x6
  __int64 v40; // x7
  int v41; // w8
  unsigned int v42; // w20
  __int64 v43; // x8
  __int64 v44; // x21
  __int64 v45; // x21
  float v46; // s0
  float v47; // s1
  float v48; // s2
  float v49; // s3
  float v50; // s0
  float v51; // s1
  float v52; // s0
  long double v53; // q0
  float v54; // s8
  long double v55; // q0
  __int64 v56; // x20
  double v57; // d0
  float v58; // s1
  float v59; // s8
  float v60; // s9
  float v61; // s10
  float v62; // s0
  float v63; // s0
  __int64 v64; // x0
  __int64 v65; // x20
  __int64 v66; // x21
  __int64 v67; // x21
  __int64 v68; // x21
  __int64 v69; // x21
  __int64 v70; // x0
  __int64 v71; // x22
  __int64 v72; // x20
  double v73; // d0
  float v74; // s1
  __int64 v75; // x20
  __int64 v76; // x20
  __int64 v77; // x0
  __int64 v78; // x20
  __int64 v79; // x0
  __int64 v80; // x20
  int v81; // w1
  __int64 v82; // x20
  __int64 v83; // x0
  __int64 v84; // x0

  if ( (unk_6E3519D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AudioClip___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RaiseEventOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    unk_6E3519D = 1;
  }
  v16 = *(float *)(a1 + 328);
  a13 = 0u;
  a14 = 0;
  v17 = v16 + ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  v18 = *(float *)(a1 + 324);
  *(float *)(a1 + 328) = v17;
  v19 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  v20 = *(_DWORD *)(a1 + 332);
  v21 = v19 * 3.0;
  v22 = -(float)(v19 * 3.0);
  v23 = vabds_f32(0.0, v18);
  if ( (float)(0.0 - v18) >= 0.0 )
    v22 = v21;
  v24 = v18 + v22;
  if ( v23 <= v21 )
    v24 = 0.0;
  *(float *)(a1 + 324) = v24;
  if ( v20 == 0
    && *(float *)(a1 + 308) > 0.0
    && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) >= *(float *)(a1 + 308) )
  {
    *(_DWORD *)(a1 + 308) = 0;
    GrahamVR_Bots_GrahamVRMonsterGore__UpdateSpeeds(a1, v25, v26, v27, v28, v29, v30, v31);
  }
  v32 = *(_QWORD *)(a1 + 208);
  if ( v32 != 0 )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a10,
      v32,
      M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
    v33 = 0;
    a14 = a12;
    a13 = *(_OWORD *)&a10;
    a10 = 0;
    a11 = &a13;
    while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
               &a13,
               M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__)
           & 1) != 0 )
    {
      if ( a14 == 0 )
      {
        v77 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_103:
        v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v77);
        goto LABEL_104;
      }
      v33 |= *(_BYTE *)(a14 + 84) != 0;
    }
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      &a13,
      M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
    v41 = *(_DWORD *)(a1 + 332);
    if ( v41 <= 1 )
    {
      if ( v41 != 0 )
      {
        if ( v41 == 1 && *(float *)(a1 + 328) >= 1.7 )
        {
          *(_QWORD *)(a1 + 328) = 0x200000000LL;
          *(float *)(a1 + 336) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) + 1.0;
        }
      }
      else
      {
        if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (GrahamVR_Bots_GrahamVRMonsterGore__get_Authority() & 1) != 0 )
        {
          if ( *(float *)(a1 + 120) < *(float *)(a1 + 48)
            && (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 304)) > 6.0 )
          {
            v59 = *(float *)(a1 + 48);
            v60 = *(float *)(a1 + 120);
            v61 = *(float *)(a1 + 60);
            v62 = v60 + (float)(v61 * ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0));
            if ( v59 < v62 )
              v62 = v59;
            *(float *)(a1 + 120) = v62;
          }
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) != 0
            && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) >= *(float *)(a1 + 356)
            && vabds_f32(*(float *)(a1 + 120), *(float *)(a1 + 360)) > 0.5 )
          {
            v63 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
            v64 = M_object___TypeInfo;
            *(_DWORD *)(a1 + 360) = *(_DWORD *)(a1 + 120);
            *(float *)(a1 + 356) = v63 + 0.5;
            v65 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v64, 3);
            v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
            if ( v65 == 0 )
              goto LABEL_104;
            v66 = v32;
            ((void (__fastcall *)(__int64, __int64))unk_296A450)(v65, v32);
            ((void (__fastcall *)(__int64, _QWORD, __int64))unk_296A484)(v65, 0, v66);
            BYTE4(a9) = 3;
            v67 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a9 + 4);
            ((void (__fastcall *)(__int64, __int64))unk_296A450)(v65, v67);
            ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v65, 1, v67);
            LODWORD(a10) = *(_DWORD *)(a1 + 120);
            v68 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F680, &a10);
            ((void (__fastcall *)(__int64, __int64))unk_296A450)(v65, v68);
            ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v65, 2, v68);
            v69 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RaiseEventOptions_TypeInfo);
            v32 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Realtime_RaiseEventOptions___ctor)(v69, 0);
            if ( v69 == 0 )
              goto LABEL_104;
            *(_BYTE *)(v69 + 32) = 0;
            v70 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
            if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v70 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
            }
            v71 = **(_QWORD **)(v70 + 184);
            if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
            ((void (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))Photon_Pun_PhotonNetwork__RaiseEvent)(
              183,
              v65,
              v69,
              v71,
              0);
          }
        }
      }
      goto LABEL_76;
    }
    if ( v41 == 2 )
    {
      v50 = *(float *)(a1 + 328) / *(float *)(a1 + 56);
      v51 = 1.0;
      if ( v50 <= 1.0 )
        v51 = *(float *)(a1 + 328) / *(float *)(a1 + 56);
      if ( v50 >= 0.0 )
        v52 = v51;
      else
        v52 = 0.0;
      *(float *)(a1 + 120) = *(float *)(a1 + 48) * v52;
      if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) >= *(float *)(a1 + 336) )
      {
        v53 = ((long double (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
        v54 = *(float *)&v53;
        v55 = ((long double (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 1.8, 3.6);
        v56 = *(_QWORD *)(a1 + 96);
        *(float *)(a1 + 336) = v54 + *(float *)&v55;
        v57 = ((double (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.6, 0.8);
        v58 = *(float *)&v57;
        LODWORD(v57) = 1.0;
        GrahamVR_Bots_GrahamVRMonsterGore__Voice(a1, v56, v57, v58);
        *(float *)(a1 + 324) = fmaxf(*(float *)(a1 + 324), 0.35);
      }
      if ( ((*(float *)(a1 + 328) < *(float *)(a1 + 56)) | v33 & 1) == 0 )
        *(_QWORD *)(a1 + 328) = 0x300000000LL;
      goto LABEL_76;
    }
    if ( v41 == 4 )
    {
      if ( *(float *)(a1 + 328) >= 1.3 )
        GrahamVR_Bots_GrahamVRMonsterGore__StoodUp(a1, v34, v35, v36, v37, v38, v39, v40);
      goto LABEL_76;
    }
    if ( v41 != 3 )
      goto LABEL_76;
    v32 = *(_QWORD *)(a1 + 224);
    if ( v32 == 0 )
      goto LABEL_104;
    v42 = 0;
    while ( (signed int)v42 < *(_DWORD *)(v32 + 24) )
    {
      v43 = *(_QWORD *)(a1 + 256);
      if ( v43 == 0 )
        goto LABEL_104;
      if ( (signed int)v42 >= *(_DWORD *)(v43 + 24) )
        break;
      v44 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v44, 0) & 1) != 0 )
      {
        v32 = *(_QWORD *)(a1 + 224);
        if ( v32 == 0 )
          goto LABEL_104;
        v32 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                v32,
                v42,
                M_Method_System_Collections_Generic_List_GameObject__get_Item__);
        if ( v32 == 0 )
          goto LABEL_104;
        v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v32, 0);
        if ( *(_QWORD *)(a1 + 256) == 0 )
          goto LABEL_104;
        v45 = v32;
        v32 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_List_Vector3___get_Item)(
                *(_QWORD *)(a1 + 256),
                v42,
                M_Method_System_Collections_Generic_List_Vector3__get_Item__);
        if ( v45 == 0 )
          goto LABEL_104;
        v49 = (float)(*(float *)(a1 + 328) / -2.08) + 1.0;
        if ( v49 < 0.001 )
          v49 = 0.001;
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
          v45,
          0,
          v46 * v49,
          v47 * v49,
          v48 * v49);
      }
      v32 = *(_QWORD *)(a1 + 224);
      ++v42;
      if ( v32 == 0 )
        goto LABEL_104;
    }
    if ( *(float *)(a1 + 328) < 2.6 )
      goto LABEL_76;
    *(_QWORD *)(a1 + 328) = 0x400000000LL;
    v32 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_AudioClip___TypeInfo, 1);
    if ( v32 == 0 )
      goto LABEL_104;
    v72 = v32;
    if ( *(_DWORD *)(v32 + 24) != 0 )
    {
      *(_QWORD *)(v32 + 32) = *(_QWORD *)(a1 + 104);
      ((void (__fastcall *)(__int64))unk_2D838E4)(v32 + 32);
      v73 = ((double (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.75, 0.85);
      v74 = *(float *)&v73;
      LODWORD(v73) = 1.0;
      GrahamVR_Bots_GrahamVRMonsterGore__Voice(a1, v72, v73, v74);
LABEL_76:
      if ( *(_BYTE *)(a1 + 124) != 0 )
      {
        v75 = *(_QWORD *)(a1 + 144);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v75, 0, 0) & 1) != 0 )
        {
          v32 = *(_QWORD *)(a1 + 144);
          if ( v32 == 0 )
            goto LABEL_104;
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(v32, 0) & 1) != 0 )
          {
            v32 = *(_QWORD *)(a1 + 144);
            if ( v32 == 0 )
              goto LABEL_104;
            if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AI_NavMeshAgent__get_isOnNavMesh)(v32, 0) & 1) != 0 )
            {
              v32 = *(_QWORD *)(a1 + 144);
              if ( v32 == 0 )
                goto LABEL_104;
              v32 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AI_NavMeshAgent__set_isStopped)(
                      v32,
                      1,
                      0);
              v76 = *(_QWORD *)(a1 + 144);
              if ( byte_6E343DF[0] == 0 )
              {
                v32 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                byte_6E343DF[0] = 1;
              }
              if ( v76 == 0 )
                goto LABEL_104;
              ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_AI_NavMeshAgent__set_velocity)(
                v76,
                0,
                **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
                *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
                *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
            }
          }
        }
      }
      v32 = *(_QWORD *)(a1 + 208);
      if ( v32 == 0 )
        goto LABEL_104;
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a10,
        v32,
        M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
      a14 = a12;
      a13 = *(_OWORD *)&a10;
      a10 = 0;
      a11 = &a13;
      while ( 1 )
      {
        v77 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &a13,
                M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__);
        if ( (v77 & 1) == 0 )
          break;
        v78 = a14;
        if ( a14 == 0 )
          goto LABEL_103;
        if ( *(_BYTE *)(a14 + 84) != 0
          && *(float *)(a14 + 96) < 0.0
          && *(float *)(a14 + 100) > 0.0
          && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) >= *(float *)(v78 + 100) )
        {
          ((void (*)(void))GrahamVR_Bots_GrahamVRMonsterGore__BeginRegrow)();
        }
      }
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
        &a13,
        M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
      goto LABEL_99;
    }
  }
  else
  {
LABEL_104:
    v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v32);
  }
  v79 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v32);
  v80 = v79;
  if ( v81 != 1 )
  {
    ((void (__fastcall *)(__int64 *))unk_296D0B8)(&a10);
    goto LABEL_109;
  }
  v82 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v79);
  a10 = v82;
  ((void (*)(void))__cxa_end_catch)();
  ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(a11, *v14);
  if ( v82 != 0 )
  {
    v80 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v82);
    ((void (__fastcall *)(__int64 *))unk_296D0B8)(&a10);
LABEL_109:
    v83 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v80);
    v84 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v83);
    GrahamVR_Bots_GrahamVRMonsterGore__BeginRegrow(v84);
    return;
  }
LABEL_99:
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) >= *(float *)(a1 + 440) )
    GrahamVR_Bots_GrahamVRMonsterGore__HideBar(a1);
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private void BeginRegrow(GrahamVRMonsterGore.Limb l)
// RVA 0x30BE694-0x30BEB08
void __fastcall GrahamVR_Bots_GrahamVRMonsterGore__BeginRegrow(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  int v4; // w8
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 v8; // x20
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x20
  __int64 v12; // x20
  float v13; // s8
  __int64 v14; // x20
  __int64 v15; // x0
  float v16; // s0
  float v17; // s1
  float v18; // s2
  __int64 v19; // x0
  float v20; // s12
  float v21; // s9
  float v22; // s10
  float v23; // s0
  float v24; // s1
  float v25; // s2
  __int64 v26; // x0
  float v27; // s13
  float v28; // s0
  float v29; // s1
  float v30; // s2
  __int64 v31; // x0
  float v32; // s14
  float v33; // s15
  float v34; // s8
  float v35; // s9
  float v36; // s1
  float v37; // s10
  float v38; // s2
  float v39; // s11
  float v40; // s14
  float v41; // s15
  float v42; // s11
  float v43; // s2
  float v44; // s0
  float v45; // s1
  float v46; // s2
  float *v47; // x8
  float v48; // s0
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x20
  __int64 v53; // x0
  __int64 v54; // x21
  float v55; // s9
  float v56; // s1
  float v57; // s10
  float v58; // s2
  float v59; // s11
  long double v60; // q0
  __int64 v61; // x0
  __int64 v62; // x19
  float v63; // s0
  float v64; // s1
  float v65; // s2
  __int64 v66; // x0
  float v67; // [xsp+8h] [xbp+8h]
  float v68; // [xsp+Ch] [xbp+Ch]
  float v69; // [xsp+58h] [xbp+58h]
  float v70; // [xsp+5Ch] [xbp+5Ch]

  if ( (unk_6E351A4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindAnyObjectByType_GrahamVRBtmDismember___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E351A4 = 1;
  }
  if ( a2 == 0 )
    goto LABEL_58;
  v3 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
  v4 = *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL);
  *(_DWORD *)(a2 + 96) = 0;
  *(_BYTE *)(a2 + 112) = 0;
  if ( v4 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v3 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
  }
  v5 = *(_QWORD *)(*(_QWORD *)(v3 + 184) + 40LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v6 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Object__FindAnyObjectByType_object_)(M_Method_UnityEngine_Object_FindAnyObjectByType_GrahamVRBtmDismember___);
    v7 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
    v8 = v6;
    if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo);
      v7 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
    }
    v9 = *(_QWORD *)(v7 + 184);
    *(_QWORD *)(v9 + 40) = v8;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v9 + 40, v8);
  }
  v10 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v10 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
  }
  v11 = *(_QWORD *)(*(_QWORD *)(v10 + 184) + 40LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v11, 0, 0) & 1) != 0 )
  {
    v12 = *(_QWORD *)(a2 + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v12, 0, 0) & 1) != 0 )
    {
      v13 = 0.0;
      if ( *(_QWORD *)(a2 + 48) != 0 )
      {
        v14 = *(_QWORD *)(a2 + 88);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v14, 0, 0) & 1) != 0 )
        {
          v15 = *(_QWORD *)(a2 + 88);
          if ( v15 == 0 )
            goto LABEL_58;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v15, 0);
          v19 = *(_QWORD *)(a2 + 24);
          if ( v19 == 0 )
            goto LABEL_58;
          v20 = v16;
          v21 = v17;
          v22 = v18;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v19, 0);
          v26 = *(_QWORD *)(a2 + 32);
          if ( v26 == 0 )
            goto LABEL_58;
          v67 = v25;
          v68 = v24;
          v27 = v23;
          v69 = v21;
          v70 = v22;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v26, 0);
          v31 = *(_QWORD *)(a2 + 24);
          if ( v31 == 0 )
            goto LABEL_58;
          v32 = v28;
          v33 = v29;
          v34 = v30;
          v35 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v31, 0);
          v37 = v36;
          v39 = v38;
          if ( byte_6E3446D[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            byte_6E3446D[0] = 1;
          }
          v40 = v32 - v35;
          v41 = v33 - v37;
          v42 = v34 - v39;
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v43 = sqrtf((float)(v42 * v42) + (float)((float)(v40 * v40) + (float)(v41 * v41)));
          if ( v43 <= 0.00001 )
          {
            if ( byte_6E343DF[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343DF[0] = 1;
            }
            v47 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            v44 = *v47;
            v45 = v47[1];
            v46 = v47[2];
          }
          else
          {
            v44 = v40 / v43;
            v45 = v41 / v43;
            v46 = v42 / v43;
          }
          v48 = (float)((float)(v70 - v67) * v46)
              + (float)((float)((float)(v20 - v27) * v44) + (float)((float)(v69 - v68) * v45));
          if ( v48 >= 0.0 )
            v13 = v48;
          else
            v13 = 0.0;
        }
      }
      v49 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v49 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
      }
      v50 = *(_QWORD *)(*(_QWORD *)(v49 + 184) + 40LL);
      if ( v50 != 0 )
      {
        *(_QWORD *)(a2 + 104) = GrahamVR_BTM_GrahamVRBtmDismember__MonsterRegrowBegin(v50, *(_DWORD *)(a2 + 16), v13);
        ((void (__fastcall *)(__int64))unk_2D838E4)(a2 + 104);
        goto LABEL_46;
      }
LABEL_58:
      v66 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_Bots_GrahamVRMonsterGore__HideBar(v66);
      return;
    }
  }
LABEL_46:
  v51 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v51 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  }
  v52 = **(_QWORD **)(v51 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v52, 0, 0) & 1) != 0 )
  {
    if ( v52 != 0 )
    {
      v53 = *(_QWORD *)(a2 + 24);
      if ( v53 != 0 )
      {
        v54 = *(_QWORD *)(v52 + 184);
        v55 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v53, 0);
        v57 = v56;
        v59 = v58;
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        *(__n128 *)&v60 = GrahamVR_GrahamVRGoreFX__Sound(v54, 0, v55, v57, v59, 0.8, 0.08, 14.0);
        v61 = *(_QWORD *)(a2 + 24);
        if ( v61 != 0 )
        {
          v62 = *(_QWORD *)(v52 + 192);
          v63 = ((float (__fastcall *)(__int64, _QWORD, long double))UnityEngine_Transform__get_position)(v61, 0, v60);
          GrahamVR_GrahamVRGoreFX__Sound(v62, 0, v63, v64, v65, 0.7, 0.08, 14.0);
          return;
        }
      }
    }
    goto LABEL_58;
  }
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private void HideBar()
// RVA 0x30BEB08-0x30BEBBC
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore__HideBar(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0

  if ( (unk_6E351AA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E351AA = 1;
  }
  v2 = *(_QWORD *)(a1 + 376);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 376);
    if ( v4 == 0 || (v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v4, 0)) == 0 )
    {
LABEL_13:
      v7 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Bots_GrahamVRMonsterGore__Ease(v7);
    }
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v5, 0);
    if ( (result & 1) != 0 )
    {
      v6 = *(_QWORD *)(a1 + 376);
      if ( v6 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v6, 0) != 0 )
        JUMPOUT(0x62F1A18);
      goto LABEL_13;
    }
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private static float Ease(float t)
// RVA 0x30BEBBC-0x30BEBD4
float __fastcall GrahamVR_Bots_GrahamVRMonsterGore__Ease(float a1)
{
  return (float)(a1 * a1) * (float)(3.0 - (float)(a1 + a1));
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private static GrahamVRMonsterGore.Pose Keys(float t, ValueTuple<float, GrahamVRMonsterGore.Pose>[] keys)
// RVA 0x30BEBD4-0x30BED70
__int64 __usercall GrahamVR_Bots_GrahamVRMonsterGore__Keys@<X0>(
        __int64 a1@<X0>,
        __int64 a2@<X8>,
        float a3@<S0>,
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
        __int64 a23)
{
  __int64 v26; // x9
  __int64 v27; // x8
  __int64 v28; // x10
  __int64 v29; // x20
  float v30; // s9
  __int64 v32; // x0

  if ( (unk_6E3519E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo);
    unk_6E3519E = 1;
  }
  if ( a1 == 0 )
    goto LABEL_16;
  v26 = *(_QWORD *)(a1 + 24);
  if ( (_DWORD)v26 != 0 )
  {
    v27 = a1 + 32;
    if ( *(float *)(a1 + 32) >= a3 || (int)v26 < 2 )
.memcpy:
      JUMPOUT(0x660E840);
    v28 = 0;
    v29 = a1 + 112;
    while ( 1 )
    {
      v30 = *(float *)(v29 - 4);
      if ( v30 >= a3 )
        break;
      ++v28;
      v29 += 76;
      if ( (unsigned int)v26 - 1LL == v28 )
        goto .memcpy;
    }
    if ( (unsigned int)v28 < (unsigned int)v26 )
    {
      ((void (__fastcall *)(__int64 *, __int64, __int64))memcpy)(&a23, v27 + 76LL * (int)v28 + 4, 72);
      ((void (__fastcall *)(__int64 *, __int64, __int64))memcpy)(&a14, v29, 72);
      if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_Bots_GrahamVRMonsterGore_Pose__Lerp(&a23);
      return ((__int64 (__fastcall *)(__int64, __int64 *, __int64))memcpy)(a2, &a5, 72);
    }
  }
  ((void (*)(void))unk_2D83BE8)();
LABEL_16:
  v32 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Bots_GrahamVRMonsterGore_Pose__Lerp(v32);
}


// ===== GrahamVRMonsterGore.Pose :: public static GrahamVRMonsterGore.Pose Lerp(GrahamVRMonsterGore.Pose a, GrahamVRMonsterGore.Pose b, float t)
// RVA 0x30BED70-0x30BEDF0
float32x4_t __usercall GrahamVR_Bots_GrahamVRMonsterGore_Pose__Lerp@<Q0>(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        __int64 a3@<X8>,
        float a4@<S0>,
        double a5@<D1>)
{
  float32x2_t v5; // d17
  float32x2_t v6; // d18
  float32x4_t v7; // q2
  float32x2_t v8; // d19
  float32x4_t v9; // q6
  float32x4_t result; // q0
  float32x4_t v11; // q3
  float32x4_t v12; // q1

  LODWORD(a5) = 1.0;
  v5.n64_u64[0] = *(unsigned __int64 *)(a1 + 64);
  v6.n64_u64[0] = vsub_f32(*(float32x2_t *)(a2 + 64), v5).n64_u64[0];
  if ( a4 <= 1.0 )
    *(float *)&a5 = a4;
  if ( a4 < 0.0 )
    *(float *)&a5 = 0.0;
  v7 = *(float32x4_t *)(a1 + 32);
  v8.n64_u64[0] = vdupq_lane_s32(*(int32x2_t *)&a5, 0).n128_u64[0];
  v9 = vmulq_n_f32(vsubq_f32(*(float32x4_t *)(a2 + 32), v7), *(float *)&a5);
  result = vaddq_f32(*(float32x4_t *)a1, vmulq_n_f32(vsubq_f32(*(float32x4_t *)a2, *(float32x4_t *)a1), *(float *)&a5));
  v11 = vaddq_f32(
          *(float32x4_t *)(a1 + 16),
          vmulq_n_f32(vsubq_f32(*(float32x4_t *)(a2 + 16), *(float32x4_t *)(a1 + 16)), *(float *)&a5));
  v12 = vaddq_f32(
          *(float32x4_t *)(a1 + 48),
          vmulq_n_f32(vsubq_f32(*(float32x4_t *)(a2 + 48), *(float32x4_t *)(a1 + 48)), *(float *)&a5));
  *(float32x4_t *)a3 = result;
  *(float32x4_t *)(a3 + 16) = v11;
  *(float32x4_t *)(a3 + 32) = vaddq_f32(v7, v9);
  *(float32x4_t *)(a3 + 48) = v12;
  *(float32x2_t *)(a3 + 64) = vadd_f32(v5, vmul_f32(v8, v6));
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private int ArmsUsable()
// RVA 0x30BEDF0-0x30BEF58
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore__ArmsUsable(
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
  __int64 v18; // x0
  __int64 v19; // x20
  int v20; // w1
  __int64 v21; // x20
  __int64 v22; // x0
  __int64 v23; // x0

  if ( (unk_6E3519F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
    unk_6E3519F = 1;
  }
  v16 = *(_QWORD *)(a1 + 208);
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( v16 != 0 )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      v16,
      M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
    LODWORD(a1) = 0;
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__)
          & 1) == 0 )
      {
        ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a12,
          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
        return (unsigned int)a1;
      }
      if ( a14 == 0 )
        break;
      if ( *(int *)(a14 + 16) <= 1 && (*(_BYTE *)(a14 + 84) == 0 || *(float *)(a14 + 96) >= 0.72) )
        LODWORD(a1) = a1 + 1;
    }
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
  v19 = v18;
  if ( v20 == 1 )
  {
    v21 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v18);
    a10 = v21;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(a11, *v14);
    if ( v21 == 0 )
      return (unsigned int)a1;
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v21);
  }
  ((void (__fastcall *)(__int64 *))unk_296D0B8)(&a10);
  v22 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v19);
  v23 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v22);
  return GrahamVR_Bots_GrahamVRMonsterGore__LateUpdate(v23);
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private void LateUpdate()
// RVA 0x30BEF58-0x30C01E8
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore__LateUpdate(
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
        float a19,
        long double a20,
        __int64 a21,
        unsigned __int64 *a22,
        __int128 a23,
        __int128 a24,
        __int128 a25,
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
        __int64 a56,
        __int64 a57,
        __int64 a58,
        __int64 a59,
        __int64 a60,
        __int64 a61,
        __int64 a62,
        __int64 a63,
        __int64 a64)
{
  __int64 a72; // [xsp+1E0h] [xbp+1E0h] BYREF
  float v64; // s9
  float v65; // s11
  float v66; // s12
  float v67; // s13
  __int64 v69; // x0
  __int64 v70; // x20
  int v71; // w8
  __int64 result; // x0
  unsigned __int64 *v73; // x25
  __int64 v74; // x1
  __int64 v75; // x2
  __int64 v76; // x3
  __int64 v77; // x4
  __int64 v78; // x5
  __int64 v79; // x6
  __int64 v80; // x7
  float v81; // s14
  int v82; // w8
  __int64 v83; // x8
  __int64 v84; // x21
  __int64 v85; // x0
  __int64 v86; // x2
  __int64 v87; // x2
  __int64 v88; // x2
  __int64 v89; // x2
  __int64 v90; // x1
  __int64 v91; // x2
  __int64 v92; // x3
  __int64 v93; // x4
  __int64 v94; // x5
  __int64 v95; // x6
  __int64 v96; // x7
  float v97; // s9
  __int128 v98; // q1
  __int128 v99; // q2
  long double v100; // q4
  int v101; // w8
  float v102; // s8
  __int64 v103; // x0
  float v104; // s0
  float v105; // s1
  float v106; // s8
  double v107; // d1
  __int128 v108; // q1
  __int128 v109; // q2
  int v110; // w8
  float v111; // s0
  float v112; // s0
  float v113; // s10
  __int64 v114; // x8
  __int64 v115; // x2
  __int64 v116; // x2
  __int64 v117; // x2
  __int64 v118; // x21
  __int64 v119; // x1
  __int64 v120; // x2
  __int64 v121; // x3
  __int64 v122; // x4
  __int64 v123; // x5
  __int64 v124; // x6
  __int64 v125; // x7
  float v126; // s0
  float v127; // s1
  float v128; // s0
  int v129; // w8
  float v130; // s1
  float v131; // s4
  float v132; // s3
  float v133; // s4
  float v134; // s0
  bool v135; // nf
  float v136; // s0
  float v137; // s1
  float v138; // s0
  __int64 v139; // x0
  float v140; // s1
  float v141; // s2
  float v142; // s3
  float v143; // s0
  float v144; // s1
  float v145; // s8
  double v146; // d1
  __int128 v147; // q2
  __int128 v148; // q3
  int v149; // w8
  float v150; // s1
  float v151; // s0
  float v152; // s9
  int v153; // w0
  long double v154; // q1
  long double v155; // q0
  bool v156; // zf
  __int64 v157; // x0
  __int64 v158; // x21
  double v159; // d1
  __int64 v160; // x0
  long double v161; // q1
  int v162; // w8
  __int128 v163; // q1
  __int128 v164; // q2
  __int128 v165; // q0
  __int64 v166; // x0
  unsigned __int64 v167; // x8
  long double v168; // q0
  float v169; // s10
  long double v170; // q0
  double v171; // d0
  float v172; // s1
  __int128 v173; // q1
  int v174; // w8
  __int128 v175; // q0
  long double v176; // q0
  long double v177; // q2
  long double v178; // q1
  __int128 v179; // q0
  __int64 v180; // x0
  unsigned __int64 v181; // x21
  __int64 v182; // x0
  float *v183; // x8
  float v184; // s10
  long double v185; // q0
  float v186; // s1
  float v187; // s2
  float v188; // s3
  float v189; // s0
  float v190; // s8
  int v191; // w8
  unsigned __int64 v192; // x8
  __int64 v193; // x0
  float v194; // s0
  float v195; // s1
  float v196; // s2
  float v197; // s3
  float v198; // s10
  float v199; // s0
  float v200; // s3
  float v201; // s2
  float v202; // s1
  __int64 v203; // x21
  float v204; // s0
  float v205; // s8
  long double v206; // q0
  float v207; // s1
  float v208; // s2
  float v209; // s0
  float v210; // s1
  float v211; // s2
  float v212; // s3
  float v213; // s10
  float v214; // s8
  float v215; // s0
  float v216; // s1
  float v217; // s2
  float v218; // s3
  unsigned __int64 v219; // x8
  __int128 v220; // q0
  unsigned __int64 v221; // x1
  __int64 v222; // x0
  __int64 v223; // x21
  int v224; // w1
  unsigned __int64 *v225; // x0
  unsigned __int64 v226; // x21
  __int64 v227; // x0
  __int64 v228; // x0
  float v229; // s0
  long double v230; // [xsp+20h] [xbp+20h]

  if ( (unk_6E351A0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AudioClip___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_ValueTuple_float__GrahamVRMonsterGore_Pose____TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ValueTuple_float__GrahamVRMonsterGore_Pose___ctor__);
    unk_6E351A0 = 1;
  }
  v69 = M_UnityEngine_Object_TypeInfo;
  v70 = *(_QWORD *)(a1 + 168);
  LODWORD(STACK[0x4C0]) = 0;
  v71 = *(_DWORD *)(v69 + 228);
  STACK[0x478] = 0;
  STACK[0x470] = 0;
  *(_OWORD *)&STACK[0x4B0] = 0u;
  *(_OWORD *)&STACK[0x4A0] = 0u;
  *(_OWORD *)&STACK[0x490] = 0u;
  STACK[0x480] = 0;
  STACK[0x458] = 0;
  STACK[0x450] = 0;
  STACK[0x460] = 0;
  if ( v71 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v70, 0, 0);
  if ( (result & 1) != 0 )
    return result;
  v73 = &STACK[0x270];
  v81 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  v82 = *(_DWORD *)(a1 + 332);
  if ( v82 > 1 )
  {
    if ( v82 == 2 )
    {
      v150 = 5.2;
      v65 = 0.0;
      v151 = *(float *)(a1 + 328) - (float)(floorf(*(float *)(a1 + 328) / 5.2) * 5.2);
      if ( v151 <= 5.2 )
        v150 = v151;
      if ( v151 >= 0.0 )
        v152 = v150;
      else
        v152 = 0.0;
      if ( v152 >= 2.2 )
      {
        if ( v152 >= 3.0 )
        {
          v65 = 1.0;
          if ( v152 >= 3.9 )
          {
            v65 = 0.0;
            if ( v152 < 4.15 )
              v65 = 1.0 - (float)((float)((float)(v152 + -3.9) * 4.0) * (float)((float)(v152 + -3.9) * 4.0));
          }
        }
        else
        {
          if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v65 = (float)((float)((float)(v152 + -2.2) / 0.8) * (float)((float)(v152 + -2.2) / 0.8))
              * (float)(3.0 - (float)((float)((float)(v152 + -2.2) / 0.8) + (float)((float)(v152 + -2.2) / 0.8)));
        }
      }
      v153 = GrahamVR_Bots_GrahamVRMonsterGore__ArmsUsable(a1, v74, v75, v76, v77, v78, v79, v80);
      LODWORD(v154) = 1.0;
      LODWORD(v155) = 1057803469;
      LODWORD(v70) = v153;
      if ( v153 != 1 )
        *(float *)&v155 = 0.0;
      v156 = v153 == 2;
      v157 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
      if ( v156 )
        v66 = 1.0;
      else
        v66 = *(float *)&v155;
      if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
      {
        ((void (__fastcall *)(long double, long double))unk_2D83AB4)(v155, v154);
        v157 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
      }
      v158 = *(_QWORD *)(v157 + 184);
      ((void (__fastcall *)(__int64 *, __int64, __int64, long double, long double))memcpy)(
        &a63,
        v158 + 284,
        72,
        v155,
        v154);
      ((void (__fastcall *)(__int64 *, __int64, __int64))memcpy)(&a54, v158 + 356, 72);
      v64 = v65 * v66;
      GrahamVR_Bots_GrahamVRMonsterGore_Pose__Lerp(
        (__int64)&a63,
        (__int64)&a54,
        (__int64)&STACK[0x400],
        v65 * v66,
        v159);
      *(_QWORD *)&v161 = STACK[0x400];
      v162 = STACK[0x444];
      v73 = (unsigned __int64 *)STACK[0x408];
      a20 = v161;
      v163 = *(_OWORD *)&STACK[0x424];
      v67 = *(float *)&STACK[0x410];
      a19 = *(float *)&STACK[0x404];
      v164 = *(_OWORD *)&STACK[0x434];
      *(_OWORD *)&STACK[0x490] = *(_OWORD *)&STACK[0x414];
      *(_OWORD *)&STACK[0x4A0] = v163;
      *(_OWORD *)&STACK[0x4B0] = v164;
      LODWORD(STACK[0x4C0]) = v162;
      if ( (_DWORD)v70 != 1 )
        goto LABEL_101;
      v85 = *(_QWORD *)(a1 + 208);
      if ( v85 != 0 )
      {
        ((void (__fastcall *)(unsigned __int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
          &STACK[0x400],
          v85,
          M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
        v165 = *(_OWORD *)&STACK[0x400];
        STACK[0x480] = STACK[0x410];
        *(_OWORD *)&STACK[0x470] = v165;
        STACK[0x400] = 0;
        STACK[0x408] = (unsigned __int64)&STACK[0x470];
        while ( 1 )
        {
          v166 = ((__int64 (__fastcall *)(unsigned __int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                   &STACK[0x470],
                   M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__);
          if ( (v166 & 1) == 0 )
          {
            v160 = ((__int64 (__fastcall *)(unsigned __int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                     &STACK[0x470],
                     M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
            goto LABEL_101;
          }
          v167 = STACK[0x480];
          if ( STACK[0x480] == 0 )
            goto LABEL_160;
          if ( *(int *)(v167 + 16) <= 1 && *(_BYTE *)(v167 + 84) != 0 && *(float *)(v167 + 96) < 0.72 )
            a19 = v65 * (float)(*(float *)(v167 + 20) * -14.0);
        }
      }
      do
      {
LABEL_159:
        v166 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v85);
LABEL_160:
        v85 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v166);
LABEL_161:
        v222 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v85);
        v223 = v222;
        if ( v224 != 1 )
          goto LABEL_164;
        v225 = (unsigned __int64 *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v222);
        v226 = *v225;
        STACK[0x400] = *v225;
        ((void (*)(void))__cxa_end_catch)();
        v160 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 STACK[0x408],
                 M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
        if ( v226 != 0 )
        {
          v223 = ((__int64 (__fastcall *)(unsigned __int64))unk_2D83BD8)(v226);
LABEL_164:
          ((void (__fastcall *)(unsigned __int64 *))unk_296D0B8)(&STACK[0x400]);
          v227 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v223);
          v228 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v227);
          return GrahamVR_Bots_GrahamVRMonsterGore__Slam(v228, v229);
        }
LABEL_101:
        if ( (_DWORD)v70 == 0 )
        {
          v168 = ((long double (__fastcall *)(__int64, float))sinf)(v160, v81 * 2.1);
          v169 = *(float *)&v168;
          v170 = ((long double (__fastcall *)(_QWORD, float, float))UnityEngine_Mathf__PerlinNoise)(
                   0,
                   v81 * 0.9,
                   (float)*(int *)(a1 + 240));
          a19 = (float)(v169 * 13.0) + (float)((float)(*(float *)&v170 + -0.5) * 14.0);
        }
        if ( v65 < 1.0 || v66 <= 0.0 || *(float *)(a1 + 340) >= 1.0 )
          goto LABEL_108;
        v85 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_AudioClip___TypeInfo, 1);
      }
      while ( v85 == 0 );
      v70 = v85;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))unk_296A484)(v85, 0, *(_QWORD *)(a1 + 104));
      v171 = ((double (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 1.15, 1.35);
      v172 = *(float *)&v171;
      LODWORD(v171) = 1063675494;
      v160 = GrahamVR_Bots_GrahamVRMonsterGore__Voice(a1, v70, v171, v172);
      *(float *)(a1 + 324) = fmaxf(*(float *)(a1 + 324), 0.7);
LABEL_108:
      if ( v65 <= 0.0 && v66 > 0.0 && *(float *)(a1 + 340) > 0.0 )
        v160 = GrahamVR_Bots_GrahamVRMonsterGore__Slam(a1, 0.45);
      *(float *)(a1 + 340) = v65;
      v113 = 1.0;
      v102 = (float)(((float (__fastcall *)(__int64, float))sinf)(v160, v81 * 3.2) * 3.5) + v67;
      v100 = a20;
      *((float *)&v100 + 1) = a19;
      goto LABEL_113;
    }
    if ( v82 == 3 )
    {
      v64 = *(float *)(a1 + 328);
      v70 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
              M_System_ValueTuple_float__GrahamVRMonsterGore_Pose____TypeInfo,
              4);
      v114 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
      {
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo);
        v114 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
      }
      ((void (__fastcall *)(unsigned __int64 *, __int64, __int64))memcpy)(
        &STACK[0x360],
        *(_QWORD *)(v114 + 184) + 284LL,
        72);
      *(_OWORD *)&STACK[0x43C] = 0u;
      *(_OWORD *)&STACK[0x430] = 0u;
      *(_OWORD *)&STACK[0x420] = 0u;
      *(_OWORD *)&STACK[0x410] = 0u;
      v115 = M_Method_System_ValueTuple_float__GrahamVRMonsterGore_Pose___ctor__;
      *(_OWORD *)&STACK[0x400] = 0u;
      v85 = ((__int64 (__fastcall *)(unsigned __int64 *, unsigned __int64 *, __int64, double))System_ValueTuple_float__GrahamVRMonsterGore_Pose____ctor)(
              &STACK[0x400],
              &STACK[0x360],
              v115,
              0.0);
      if ( v70 == 0 )
        goto LABEL_159;
      if ( *(_DWORD *)(v70 + 24) == 0 )
        goto LABEL_161;
      ((void (__fastcall *)(__int64, unsigned __int64 *, __int64))memmove)(v70 + 32, &STACK[0x400], 76);
      ((void (__fastcall *)(unsigned __int64 *, __int64, __int64))memcpy)(
        &STACK[0x310],
        *(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 184LL) + 356LL,
        72);
      v116 = M_Method_System_ValueTuple_float__GrahamVRMonsterGore_Pose___ctor__;
      *(_OWORD *)&STACK[0x39C] = 0u;
      *(_OWORD *)&STACK[0x360] = 0u;
      *(_OWORD *)&STACK[0x370] = 0u;
      *(_OWORD *)&STACK[0x380] = 0u;
      *(_OWORD *)&STACK[0x390] = 0u;
      v85 = ((__int64 (__fastcall *)(unsigned __int64 *, unsigned __int64 *, __int64, float))System_ValueTuple_float__GrahamVRMonsterGore_Pose____ctor)(
              &STACK[0x360],
              &STACK[0x310],
              v116,
              0.75);
      if ( (*(_DWORD *)(v70 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_161;
      ((void (__fastcall *)(__int64, unsigned __int64 *, __int64))memmove)(v70 + 108, &STACK[0x360], 76);
      ((void (__fastcall *)(unsigned __int64 *, __int64, __int64))memcpy)(
        &STACK[0x2C0],
        *(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 184LL) + 212LL,
        72);
      v117 = M_Method_System_ValueTuple_float__GrahamVRMonsterGore_Pose___ctor__;
      *(_OWORD *)&STACK[0x34C] = 0u;
      *(_OWORD *)&STACK[0x310] = 0u;
      *(_OWORD *)&STACK[0x320] = 0u;
      *(_OWORD *)&STACK[0x330] = 0u;
      *(_OWORD *)&STACK[0x340] = 0u;
      v85 = ((__int64 (__fastcall *)(unsigned __int64 *, unsigned __int64 *, __int64, double))System_ValueTuple_float__GrahamVRMonsterGore_Pose____ctor)(
              &STACK[0x310],
              &STACK[0x2C0],
              v117,
              COERCE_DOUBLE(1070386381));
      if ( *(_DWORD *)(v70 + 24) <= 2u )
        goto LABEL_161;
      ((void (__fastcall *)(__int64, unsigned __int64 *, __int64))memmove)(v70 + 184, &STACK[0x310], 76);
      ((void (__fastcall *)(__int64 *, __int64, __int64))memcpy)(
        &a45,
        *(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 184LL) + 68LL,
        72);
      v118 = M_Method_System_ValueTuple_float__GrahamVRMonsterGore_Pose___ctor__;
      *(_OWORD *)&STACK[0x2FC] = 0u;
      *(_OWORD *)&STACK[0x2C0] = 0u;
      *(_OWORD *)&STACK[0x2D0] = 0u;
      *(_OWORD *)&STACK[0x2E0] = 0u;
      *(_OWORD *)&STACK[0x2F0] = 0u;
      ((void (__fastcall *)(unsigned __int64 *, __int64 *, __int64))memcpy)(&STACK[0x270], &a45, 72);
      v85 = ((__int64 (__fastcall *)(unsigned __int64 *, unsigned __int64 *, __int64, float))System_ValueTuple_float__GrahamVRMonsterGore_Pose____ctor)(
              &STACK[0x2C0],
              &STACK[0x270],
              v118,
              2.5);
      if ( (*(_DWORD *)(v70 + 24) & 0xFFFFFFFC) == 0 )
        goto LABEL_161;
      ((void (__fastcall *)(__int64, unsigned __int64 *, __int64))memmove)(v70 + 260, &STACK[0x2C0], 76);
      GrahamVR_Bots_GrahamVRMonsterGore__Keys(v70, v119, v120, v121, v122, v123, v124, v125);
      v126 = *(float *)(a1 + 328);
      v113 = 0.0;
      v127 = v126 / -1.6;
      v102 = *(float *)&STACK[0x280];
      v128 = 2.6 - v126;
      v129 = STACK[0x2B4];
      *(_OWORD *)&STACK[0x4B0] = *(_OWORD *)&STACK[0x2A4];
      LODWORD(STACK[0x4C0]) = v129;
      v130 = v127 + 1.0;
      if ( v130 <= 1.0 )
        v131 = v130;
      else
        v131 = 1.0;
      *(_OWORD *)&STACK[0x490] = *(_OWORD *)&STACK[0x284];
      v132 = v131 * 0.6;
      v133 = v128 + v128;
      if ( v130 >= 0.0 )
        v64 = v132;
      else
        v64 = 0.0;
      v73 = (unsigned __int64 *)STACK[0x278];
      *(_OWORD *)&STACK[0x4A0] = *(_OWORD *)&STACK[0x294];
      if ( v133 <= 1.0 )
        v134 = v128 + v128;
      else
        v134 = 1.0;
      v135 = v133 < 0.0;
      *(_QWORD *)&v100 = STACK[0x270];
      if ( !v135 )
        v113 = v134;
      goto LABEL_113;
    }
LABEL_54:
    v136 = *(float *)(a1 + 328);
    v113 = 0.0;
    v137 = 1.3 - v136;
    v138 = v136 * 4.0;
    v139 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
    v140 = v137 / 0.3;
    v141 = 1.0;
    if ( v138 <= 1.0 )
      v142 = v138;
    else
      v142 = 1.0;
    if ( v138 >= 0.0 )
      v143 = v142;
    else
      v143 = 0.0;
    if ( v140 <= 1.0 )
      v141 = v140;
    if ( v140 >= 0.0 )
      v144 = v141;
    else
      v144 = 0.0;
    if ( v143 >= v144 )
      v145 = v144;
    else
      v145 = v143;
    if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v139 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
    }
    v70 = *(_QWORD *)(v139 + 184);
    ((void (__fastcall *)(__int64 *, __int64, __int64))memcpy)(&a36, v70 + 68, 72);
    ((void (__fastcall *)(__int64 *, __int64, __int64))memcpy)(&a27, v70 + 428, 72);
    LODWORD(v146) = 3.0;
    GrahamVR_Bots_GrahamVRMonsterGore_Pose__Lerp(
      (__int64)&a36,
      (__int64)&a27,
      (__int64)&STACK[0x400],
      (float)(v145 * v145) * (float)(3.0 - (float)(v145 + v145)),
      v146);
    v147 = *(_OWORD *)&STACK[0x424];
    v148 = *(_OWORD *)&STACK[0x434];
    *(_QWORD *)&v100 = STACK[0x400];
    v149 = STACK[0x444];
    v73 = (unsigned __int64 *)STACK[0x408];
    *(_OWORD *)&STACK[0x490] = *(_OWORD *)&STACK[0x414];
    v64 = v145 * 0.8;
    v102 = *(float *)&STACK[0x410];
    *(_OWORD *)&STACK[0x4A0] = v147;
    *(_OWORD *)&STACK[0x4B0] = v148;
    LODWORD(STACK[0x4C0]) = v149;
LABEL_113:
    v173 = *(_OWORD *)&STACK[0x4A0];
    v174 = STACK[0x4C0];
    a20 = v100;
    *(__int128 *)((char *)&a23 + 4) = *(_OWORD *)&STACK[0x490];
    v175 = *(_OWORD *)&STACK[0x4B0];
    *(__int128 *)((char *)&a24 + 4) = v173;
    *(__int128 *)((char *)&a25 + 4) = v175;
    a21 = *(_QWORD *)&v100;
    a22 = v73;
    *(float *)&a23 = v102;
    HIDWORD(a26) = v174;
    GrahamVR_Bots_GrahamVRMonsterGore__ApplyPose(a1, &a21, v81, v64);
    if ( v113 > 0.0 )
    {
      v178 = a20;
      *(_QWORD *)&v177 = 0;
      LODWORD(v178) = 1.0;
      if ( (float)(*(float *)&a20 / 80.0) <= 1.0 )
        *(float *)&v178 = *(float *)&a20 / 80.0;
      *(float *)&v176 = v113;
      if ( (float)(*(float *)&a20 / 80.0) < 0.0 )
        *(float *)&v178 = 0.0;
      GrahamVR_Bots_GrahamVRMonsterGore__Ground(a1, v176, v178, v177);
    }
    goto LABEL_119;
  }
  if ( v82 != 0 )
  {
    if ( v82 == 1 )
    {
      v64 = *(float *)(a1 + 328);
      v70 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
              M_System_ValueTuple_float__GrahamVRMonsterGore_Pose____TypeInfo,
              5);
      v83 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
      {
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo);
        v83 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
      }
      ((void (__fastcall *)(unsigned __int64 *, __int64, __int64))memcpy)(
        &STACK[0x3B8],
        *(_QWORD *)(v83 + 184) + 68LL,
        72);
      *(_OWORD *)&STACK[0x43C] = 0u;
      *(_OWORD *)&STACK[0x430] = 0u;
      *(_OWORD *)&STACK[0x420] = 0u;
      v84 = M_Method_System_ValueTuple_float__GrahamVRMonsterGore_Pose___ctor__;
      *(_OWORD *)&STACK[0x410] = 0u;
      *(_OWORD *)&STACK[0x400] = 0u;
      ((void (__fastcall *)(unsigned __int64 *, unsigned __int64 *, __int64))memcpy)(&STACK[0x360], &STACK[0x3B8], 72);
      v85 = ((__int64 (__fastcall *)(unsigned __int64 *, unsigned __int64 *, __int64, double))System_ValueTuple_float__GrahamVRMonsterGore_Pose____ctor)(
              &STACK[0x400],
              &STACK[0x360],
              v84,
              0.0);
      if ( v70 == 0 )
        goto LABEL_159;
      if ( *(_DWORD *)(v70 + 24) == 0 )
        goto LABEL_161;
      ((void (__fastcall *)(__int64, unsigned __int64 *, __int64))memmove)(v70 + 32, &STACK[0x400], 76);
      ((void (__fastcall *)(unsigned __int64 *, __int64, __int64))memcpy)(
        &STACK[0x310],
        *(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 184LL) + 140LL,
        72);
      v86 = M_Method_System_ValueTuple_float__GrahamVRMonsterGore_Pose___ctor__;
      *(_OWORD *)&STACK[0x39C] = 0u;
      *(_OWORD *)&STACK[0x360] = 0u;
      *(_OWORD *)&STACK[0x370] = 0u;
      *(_OWORD *)&STACK[0x380] = 0u;
      *(_OWORD *)&STACK[0x390] = 0u;
      v85 = ((__int64 (__fastcall *)(unsigned __int64 *, unsigned __int64 *, __int64, double))System_ValueTuple_float__GrahamVRMonsterGore_Pose____ctor)(
              &STACK[0x360],
              &STACK[0x310],
              v86,
              COERCE_DOUBLE(1046562734));
      if ( (*(_DWORD *)(v70 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_161;
      ((void (__fastcall *)(__int64, unsigned __int64 *, __int64))memmove)(v70 + 108, &STACK[0x360], 76);
      ((void (__fastcall *)(unsigned __int64 *, __int64, __int64))memcpy)(
        &STACK[0x2C0],
        *(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 184LL) + 212LL,
        72);
      v87 = M_Method_System_ValueTuple_float__GrahamVRMonsterGore_Pose___ctor__;
      *(_OWORD *)&STACK[0x34C] = 0u;
      *(_OWORD *)&STACK[0x310] = 0u;
      *(_OWORD *)&STACK[0x320] = 0u;
      *(_OWORD *)&STACK[0x330] = 0u;
      *(_OWORD *)&STACK[0x340] = 0u;
      v85 = ((__int64 (__fastcall *)(unsigned __int64 *, unsigned __int64 *, __int64, double))System_ValueTuple_float__GrahamVRMonsterGore_Pose____ctor)(
              &STACK[0x310],
              &STACK[0x2C0],
              v87,
              COERCE_DOUBLE(1062836634));
      if ( *(_DWORD *)(v70 + 24) <= 2u )
        goto LABEL_161;
      ((void (__fastcall *)(__int64, unsigned __int64 *, __int64))memmove)(v70 + 184, &STACK[0x310], 76);
      ((void (__fastcall *)(unsigned __int64 *, __int64, __int64))memcpy)(
        &STACK[0x270],
        *(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 184LL) + 212LL,
        72);
      v88 = M_Method_System_ValueTuple_float__GrahamVRMonsterGore_Pose___ctor__;
      *(_OWORD *)&STACK[0x2FC] = 0u;
      *(_OWORD *)&STACK[0x2C0] = 0u;
      *(_OWORD *)&STACK[0x2D0] = 0u;
      *(_OWORD *)&STACK[0x2E0] = 0u;
      *(_OWORD *)&STACK[0x2F0] = 0u;
      v85 = ((__int64 (__fastcall *)(unsigned __int64 *, unsigned __int64 *, __int64, float))System_ValueTuple_float__GrahamVRMonsterGore_Pose____ctor)(
              &STACK[0x2C0],
              &STACK[0x270],
              v88,
              1.08);
      if ( (*(_DWORD *)(v70 + 24) & 0xFFFFFFFC) == 0 )
        goto LABEL_161;
      ((void (__fastcall *)(__int64, unsigned __int64 *, __int64))memmove)(v70 + 260, &STACK[0x2C0], 76);
      ((void (__fastcall *)(unsigned __int64 *, __int64, __int64))memcpy)(
        &STACK[0x4C8],
        *(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 184LL) + 284LL,
        72);
      v89 = M_Method_System_ValueTuple_float__GrahamVRMonsterGore_Pose___ctor__;
      *(_OWORD *)&STACK[0x2AC] = 0u;
      *(_OWORD *)&STACK[0x270] = 0u;
      *(_OWORD *)&STACK[0x280] = 0u;
      *(_OWORD *)&STACK[0x290] = 0u;
      *(_OWORD *)&STACK[0x2A0] = 0u;
      v85 = ((__int64 (__fastcall *)(unsigned __int64 *, unsigned __int64 *, __int64, double))System_ValueTuple_float__GrahamVRMonsterGore_Pose____ctor)(
              &STACK[0x270],
              &STACK[0x4C8],
              v89,
              COERCE_DOUBLE(1069966950));
      if ( *(_DWORD *)(v70 + 24) <= 4u )
        goto LABEL_161;
      ((void (__fastcall *)(__int64, unsigned __int64 *, __int64))memmove)(v70 + 336, &STACK[0x270], 76);
      GrahamVR_Bots_GrahamVRMonsterGore__Keys(v70, v90, v91, v92, v93, v94, v95, v96);
      v97 = *(float *)(a1 + 328);
      v98 = *(_OWORD *)&STACK[0x4EC];
      v99 = *(_OWORD *)&STACK[0x4FC];
      *(_QWORD *)&v100 = STACK[0x4C8];
      v101 = STACK[0x50C];
      v73 = (unsigned __int64 *)STACK[0x4D0];
      v102 = *(float *)&STACK[0x4D8];
      *(_OWORD *)&STACK[0x490] = *(_OWORD *)&STACK[0x4DC];
      *(_OWORD *)&STACK[0x4A0] = v98;
      *(_OWORD *)&STACK[0x4B0] = v99;
      LODWORD(STACK[0x4C0]) = v101;
      if ( v97 > 1.08 )
      {
        v103 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
        v104 = (float)(v97 + -1.08) / 0.47;
        v105 = 1.0;
        if ( v104 <= 1.0 )
          v105 = (float)(v97 + -1.08) / 0.47;
        if ( v104 >= 0.0 )
          v106 = v105;
        else
          v106 = 0.0;
        if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v103 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
          v97 = *(float *)(a1 + 328);
        }
        v70 = *(_QWORD *)(v103 + 184);
        ((void (__fastcall *)(unsigned __int64 *, __int64, __int64))memcpy)(&STACK[0x228], v70 + 212, 72);
        ((void (__fastcall *)(__int64 *, __int64, __int64))memcpy)(&a72, v70 + 284, 72);
        GrahamVR_Bots_GrahamVRMonsterGore_Pose__Lerp(
          (__int64)&STACK[0x228],
          (__int64)&a72,
          (__int64)&STACK[0x400],
          v106 * v106,
          v107);
        v108 = *(_OWORD *)&STACK[0x424];
        v109 = *(_OWORD *)&STACK[0x434];
        *(_QWORD *)&v100 = STACK[0x400];
        v110 = STACK[0x444];
        v73 = (unsigned __int64 *)STACK[0x408];
        v102 = *(float *)&STACK[0x410];
        *(_OWORD *)&STACK[0x490] = *(_OWORD *)&STACK[0x414];
        *(_OWORD *)&STACK[0x4A0] = v108;
        *(_OWORD *)&STACK[0x4B0] = v109;
        LODWORD(STACK[0x4C0]) = v110;
      }
      if ( v97 >= 1.5 )
      {
        v230 = v100;
        v111 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
        v100 = v230;
        if ( (float)(v97 - v111) < 1.5 )
        {
          GrahamVR_Bots_GrahamVRMonsterGore__Slam(a1, 1.0);
          v100 = v230;
        }
      }
      v64 = 0.0;
      v112 = *(float *)(a1 + 328) * 4.0;
      if ( v112 <= 1.0 )
        v113 = *(float *)(a1 + 328) * 4.0;
      else
        v113 = 1.0;
      if ( v112 < 0.0 )
        v113 = 0.0;
      goto LABEL_113;
    }
    goto LABEL_54;
  }
LABEL_119:
  v85 = *(_QWORD *)(a1 + 208);
  *(float *)&STACK[0x55C] = v81;
  if ( v85 == 0 )
    goto LABEL_159;
  v73 = &M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__;
  ((void (__fastcall *)(unsigned __int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &STACK[0x400],
    v85,
    M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
  v179 = *(_OWORD *)&STACK[0x400];
  v67 = 0.0;
  STACK[0x480] = STACK[0x410];
  v81 = 1.0;
  *(_OWORD *)&STACK[0x470] = v179;
  STACK[0x400] = 0;
  STACK[0x408] = (unsigned __int64)&STACK[0x470];
  while ( 1 )
  {
    v180 = ((__int64 (__fastcall *)(unsigned __int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
             &STACK[0x470],
             M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__);
    if ( (v180 & 1) == 0 )
      break;
    v181 = STACK[0x480];
    if ( STACK[0x480] == 0 )
      goto LABEL_155;
    if ( *(_BYTE *)(v181 + 84) != 0 && *(_QWORD *)(v181 + 48) != 0 )
    {
      v70 = *(_QWORD *)(v181 + 24);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v182 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v70, 0, 0);
      if ( (v182 & 1) == 0 )
      {
        v183 = *(float **)(v181 + 48);
        if ( v183 == nullptr )
          goto LABEL_157;
        v70 = *(_QWORD *)(v181 + 24);
        if ( v70 == 0 )
          goto LABEL_158;
        v64 = v183[22];
        v184 = v183[23];
        v65 = v183[24];
        v66 = v183[25];
        v185 = ((long double (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_localRotation)(
                 *(_QWORD *)(v181 + 24),
                 0);
        ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Slerp)(
          0,
          v64,
          v184,
          v65,
          v66,
          *(float *)&v185,
          v186,
          v187,
          v188);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localRotation)(v70, 0);
      }
    }
  }
  ((void (__fastcall *)(unsigned __int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
    &STACK[0x470],
    M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
  v189 = *(float *)(a1 + 324);
  v190 = *(float *)&STACK[0x55C];
  if ( v189 > 0.001 )
  {
    v85 = *(_QWORD *)(a1 + 200);
    if ( v85 == 0 )
      goto LABEL_159;
    v191 = *(_DWORD *)(v85 + 24);
    if ( v191 >= 1 )
    {
      v64 = (float)((float)(v189 * v189) * 22.0) / (float)v191;
      ((void (__fastcall *)(unsigned __int64 *__return_ptr))System_Collections_Generic_List_object___GetEnumerator)(&STACK[0x400]);
      v192 = STACK[0x410];
      *(_OWORD *)&STACK[0x450] = *(_OWORD *)&STACK[0x400];
      STACK[0x460] = v192;
      STACK[0x400] = 0;
      STACK[0x408] = (unsigned __int64)&STACK[0x450];
      while ( (((__int64 (__fastcall *)(unsigned __int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                 &STACK[0x450],
                 M_Method_System_Collections_Generic_List_Enumerator_Transform__MoveNext__)
             & 1) != 0 )
      {
        v70 = STACK[0x460];
        v193 = ((__int64 (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
                 0,
                 v64,
                 *(float *)(a1 + 312),
                 *(float *)(a1 + 316),
                 *(float *)(a1 + 320));
        if ( v70 == 0 )
          goto LABEL_156;
        v198 = v194;
        v66 = v195;
        v65 = v196;
        v67 = v197;
        v199 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v70, 0);
        ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
          v70,
          0,
          (float)((float)(v66 * v201) + (float)((float)(v67 * v199) + (float)(v198 * v200))) - (float)(v65 * v202),
          (float)((float)(v65 * v199) + (float)((float)(v67 * v202) + (float)(v66 * v200))) - (float)(v198 * v201),
          (float)((float)(v198 * v202) + (float)((float)(v67 * v201) + (float)(v65 * v200))) - (float)(v66 * v199),
          (float)((float)((float)(v67 * v200) - (float)(v198 * v199)) - (float)(v66 * v202)) - (float)(v65 * v201));
      }
      ((void (__fastcall *)(unsigned __int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
        &STACK[0x450],
        M_Method_System_Collections_Generic_List_Enumerator_Transform__Dispose__);
      v70 = *(_QWORD *)(a1 + 184);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v85 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v70, 0, 0);
      if ( (v85 & 1) != 0 )
      {
        v203 = *(_QWORD *)(a1 + 168);
        if ( v203 == 0 )
          goto LABEL_159;
        v70 = *(_QWORD *)(a1 + 184);
        v204 = ((float (__fastcall *)(float))sinf)(v190 * 40.0);
        v64 = *(float *)(a1 + 324);
        v205 = v204;
        v206 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v203, 0);
        ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
          0,
          v205 * (float)(v64 * 14.0),
          *(float *)&v206,
          v207,
          v208);
        v85 = *(_QWORD *)(a1 + 184);
        if ( v85 == 0 )
          goto LABEL_159;
        v64 = v209;
        v213 = v210;
        v214 = v211;
        v65 = v212;
        v85 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v85, 0);
        if ( v70 == 0 )
          goto LABEL_159;
        ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
          v70,
          0,
          (float)((float)(v213 * v217) + (float)((float)(v65 * v215) + (float)(v64 * v218))) - (float)(v214 * v216),
          (float)((float)(v214 * v215) + (float)((float)(v65 * v216) + (float)(v213 * v218))) - (float)(v64 * v217),
          (float)((float)(v64 * v216) + (float)((float)(v65 * v217) + (float)(v214 * v218))) - (float)(v213 * v215),
          (float)((float)((float)(v65 * v218) - (float)(v64 * v215)) - (float)(v213 * v216)) - (float)(v214 * v217));
      }
    }
  }
  v85 = *(_QWORD *)(a1 + 208);
  if ( v85 == 0 )
    goto LABEL_159;
  ((void (__fastcall *)(unsigned __int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &STACK[0x400],
    v85,
    M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
  v219 = STACK[0x410];
  v220 = *(_OWORD *)&STACK[0x400];
  STACK[0x400] = 0;
  STACK[0x480] = v219;
  *(_OWORD *)&STACK[0x470] = v220;
  STACK[0x408] = (unsigned __int64)&STACK[0x470];
  while ( (((__int64 (__fastcall *)(unsigned __int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
             &STACK[0x470],
             M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__)
         & 1) != 0 )
  {
    v221 = STACK[0x480];
    if ( STACK[0x480] == 0 )
    {
      v180 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_155:
      v193 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v180);
LABEL_156:
      v182 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v193);
LABEL_157:
      v182 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v182);
LABEL_158:
      v85 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v182);
      goto LABEL_159;
    }
    if ( *(_BYTE *)(v221 + 84) != 0 && *(float *)(v221 + 96) >= 0.0 )
      GrahamVR_Bots_GrahamVRMonsterGore__Regrow(a1);
  }
  ((void (__fastcall *)(unsigned __int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
    &STACK[0x470],
    M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
  return GrahamVR_Bots_GrahamVRMonsterGore__UpdateBar(a1);
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private void Slam(float strength)
// RVA 0x30C01E8-0x30C0664
// local variable allocation has failed, the output may be wrong!
void __fastcall GrahamVR_Bots_GrahamVRMonsterGore__Slam(
        __int64 a1,
        float a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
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
        __int128 a17,
        __int128 a18,
        __int128 a19,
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
        double a31)
{
  __int64 v26; // x20
  int v27; // w8
  __int64 v28; // x0
  float v29; // s9
  float v30; // s1
  float v31; // s10
  float v32; // s2
  float v33; // s11
  __int64 v34; // x20
  long double v35; // q0
  __int64 v36; // x0
  __int64 v37; // x20
  float *v38; // x8
  float v39; // s9
  float v40; // s10
  float v41; // s11
  float v42; // s12
  float v43; // s1
  float v44; // s13
  float v45; // s2
  float v46; // s14
  float *v47; // x8
  float v48; // s9
  float v49; // s15
  float v50; // s10
  float v51; // s0
  float v52; // s1
  float v53; // s2
  float v54; // s11
  __int64 v55; // x0
  float v56; // s12
  float v57; // s13
  float v58; // s14
  float v59; // s15
  float v60; // s2
  float v61; // s1
  float *v62; // x8
  float v63; // s10
  float v64; // s11
  float v65; // s12
  float v66; // s14
  double v67; // d8
  double v68; // d0
  float v69; // s2
  float v70; // s3
  float v71; // s4
  double v72; // d0
  double v73; // d1
  double v74; // d1
  float v75; // s8
  float v76; // s9
  float v77; // s13
  unsigned int v78; // w19
  __int64 v79; // x0
  __int64 v80; // x1
  float v81; // s0
  float v82; // s1
  float v83; // [xsp+4h] [xbp+4h]
  float v84; // [xsp+4h] [xbp+4h]
  float v85; // [xsp+8h] [xbp+8h]
  float v86; // [xsp+8h] [xbp+8h]
  float v87; // [xsp+Ch] [xbp+Ch]
  float v88; // [xsp+Ch] [xbp+Ch]

  if ( (unk_6E351A3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AudioClip___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreBlood_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E351A3 = 1;
  }
  v26 = *(_QWORD *)(a1 + 192);
  v27 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  *(__int128 *)((char *)&a19 + 12) = 0u;
  a18 = 0u;
  a19 = 0u;
  if ( v27 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v26, 0, 0) & 1) != 0 )
  {
    v28 = *(_QWORD *)(a1 + 192);
    if ( v28 == 0 )
      goto LABEL_52;
  }
  else
  {
    v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v28 == 0 )
      goto LABEL_52;
  }
  v29 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v28, 0);
  v31 = v30;
  v33 = v32;
  v34 = *(_QWORD *)(a1 + 112);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v34, 0, 0) & 1) == 0 )
    goto LABEL_17;
  v36 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_AudioClip___TypeInfo, 1);
  if ( v36 == 0 )
  {
LABEL_52:
    v36 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_53;
  }
  v37 = v36;
  if ( *(_DWORD *)(v36 + 24) == 0 )
  {
LABEL_53:
    v79 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v36);
    GrahamVR_Bots_GrahamVRMonsterGore__ApplyPose(v79, v80, v81, v82);
    return;
  }
  *(_QWORD *)(v36 + 32) = *(_QWORD *)(a1 + 112);
  ((void (__fastcall *)(__int64))unk_2D838E4)(v36 + 32);
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  *(__n128 *)&v35 = GrahamVR_GrahamVRGoreFX__Sound(v37, 0, v29, v31, v33, a2, 0.05, 20.0);
LABEL_17:
  if ( byte_6E343E6[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *, long double))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo, v35);
    byte_6E343E6[0] = 1;
  }
  v38 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v39 = v29 + (float)(v38[6] * 0.5);
  v40 = v31 + (float)(v38[7] * 0.5);
  v41 = v33 + (float)(v38[8] * 0.5);
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (GrahamVR_GrahamVRGoreFX__Floor(&a18, 0, v39, v40, v41) & 1) != 0 )
  {
    if ( a2 > 0.9 )
    {
      v87 = a2;
      v42 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a18, 0);
      v44 = v43;
      v46 = v45;
      if ( byte_6E343E6[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343E6[0] = 1;
      }
      v47 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v49 = v47[6];
      v48 = v47[7];
      v50 = v47[8];
      v51 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_normal)(&a18, 0);
      v83 = v52;
      v85 = v51;
      v54 = v53;
      v55 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v55 == 0 )
        goto LABEL_52;
      v56 = v42 + (float)(v49 * 0.01);
      v57 = v44 + (float)(v48 * 0.01);
      v58 = v46 + (float)(v50 * 0.01);
      v59 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v55, 0);
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreBlood_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_GrahamVRGoreBlood__Pool(0, v56, v57, v58, v85, v83, v54, v59 * 0.9);
      a2 = v87;
    }
    v84 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a18, 0);
    v86 = v60;
    v88 = v61;
    if ( byte_6E343E6[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343E6[0] = 1;
    }
    v62 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v63 = v62[6];
    v64 = v62[7];
    v65 = v62[8];
    if ( byte_6E346A5[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E346A5[0] = 1;
    }
    v66 = a2 * 34.0;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v67 = v66;
    ((void (__fastcall *)(double *, double))modf)(&a31, v66);
    if ( v66 >= 0.0 )
    {
      v70 = v86;
      v69 = v88;
      v71 = v84;
      if ( v68 == 0.5 )
      {
        v73 = 1.0;
        v72 = a31;
LABEL_40:
        v74 = v72 + v73;
        if ( ((__int64)v72 & 1) != 0 )
          v72 = v74;
        goto LABEL_45;
      }
      v72 = floor(v67 + 0.5);
    }
    else
    {
      v70 = v86;
      v69 = v88;
      v71 = v84;
      if ( v68 == -0.5 )
      {
        v72 = a31;
        v73 = -1.0;
        goto LABEL_40;
      }
      v72 = ceil(v67 + -0.5);
    }
LABEL_45:
    v75 = v71 + (float)(v63 * 0.1);
    v76 = v69 + (float)(v64 * 0.1);
    v77 = v70 + (float)(v65 * 0.1);
    if ( v72 == INFINITY )
      v78 = 0x80000000;
    else
      v78 = (int)v72;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_GrahamVRGoreFX__Burst(v78, 0, 0, v75, v76, v77, v63, v64, v65, 0.8);
  }
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private void ApplyPose(GrahamVRMonsterGore.Pose p, float t, float tremble)
// RVA 0x30C0664-0x30C1054
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore__ApplyPose(
        __int64 a1,
        float *a2,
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
        __int128 *a27,
        __int64 a28,
        __int128 a29,
        __int64 a30,
        __int128 a31,
        __int64 a32,
        __int128 a33,
        __int128 a34,
        float a35)
{
  __int64 v31; // x0
  __int64 v32; // x21
  float v33; // s9
  float v34; // s10
  float v35; // s8
  float v36; // s11
  float v37; // s0
  float v38; // s1
  float v39; // s2
  float v40; // s3
  float v41; // s0
  float v42; // s1
  float v43; // s2
  float v44; // s10
  float v45; // s11
  float v46; // s12
  float v47; // s0
  unsigned int v48; // s1
  unsigned int v49; // s2
  unsigned int v50; // s0
  __int64 v51; // x8
  unsigned int v52; // s1
  float v53; // s2
  float v54; // s0
  float v55; // s15
  __int64 v56; // x0
  __int64 v57; // x8
  __int64 v58; // x21
  __int64 v59; // x0
  float v60; // s0
  float v61; // s1
  float v62; // s2
  float v63; // s3
  float v64; // s8
  float v65; // s13
  float v66; // s9
  float v67; // s14
  float v68; // s0
  float v69; // s3
  float v70; // s2
  float v71; // s1
  __int64 v72; // x21
  __int64 v73; // x21
  float v74; // s8
  float v75; // s1
  float v76; // s9
  float v77; // s2
  float v78; // s10
  float v79; // s3
  float v80; // s11
  long double v81; // q0
  float v82; // s0
  float v83; // s1
  float v84; // s2
  float v85; // s3
  float v86; // s12
  float v87; // s14
  float v88; // s13
  float v89; // s15
  float v90; // s0
  float v91; // s1
  float v92; // s2
  float v93; // s3
  float v94; // s4
  float v95; // s5
  float v96; // s6
  float v97; // s7
  __int128 v98; // q0
  __int64 v99; // x29
  int v100; // w22
  __int64 v101; // x8
  __int64 v102; // x21
  __int64 v103; // x9
  __int64 v104; // x10
  __int64 v105; // x11
  float v106; // s9
  float v107; // s15
  __int64 v108; // x9
  __int64 v109; // x12
  float v110; // s8
  __int64 v111; // x10
  float v112; // s12
  float v113; // s14
  float v114; // s13
  float v115; // s2
  float v116; // s10
  float v117; // s0
  float v118; // s1
  float v119; // s0
  float v120; // s0
  float v121; // s1
  __int64 v122; // x21
  __int64 v123; // x22
  float v124; // s10
  __int64 v125; // x21
  __int64 v126; // x21
  __int64 v127; // x22
  float v128; // s8
  __int64 result; // x0
  __int64 v130; // x0
  int v131; // w1
  __int64 v132; // x19
  __int64 v133; // x21
  __int64 v134; // x0
  __int64 v135; // x0
  long double v136; // q0
  long double v137; // q1
  long double v138; // q2
  float v139; // [xsp+20h] [xbp+20h]
  float v140; // [xsp+24h] [xbp+24h]
  float v141; // [xsp+28h] [xbp+28h]

  if ( (unk_6E351A1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E351A1 = 1;
  }
  v31 = *(_QWORD *)(a1 + 168);
  a35 = 0.0;
  a31 = 0u;
  a32 = 0;
  a29 = 0u;
  a33 = 0u;
  a34 = 0u;
  a30 = 0;
  if ( v31 == 0 )
    goto LABEL_68;
  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
    v31,
    0,
    *(float *)(a1 + 264),
    *(float *)(a1 + 268),
    *(float *)(a1 + 272));
  v32 = *(_QWORD *)(a1 + 168);
  v33 = *(float *)(a1 + 276);
  v34 = *(float *)(a1 + 280);
  v35 = *(float *)(a1 + 284);
  v36 = *(float *)(a1 + 288);
  v31 = ((__int64 (__fastcall *)(_QWORD, float, double, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
          0,
          *a2 * 0.017453,
          0.0,
          a2[1] * 0.017453);
  if ( v32 == 0 )
    goto LABEL_68;
  ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_localRotation)(
    v32,
    0,
    (float)((float)(v34 * v39) + (float)((float)(v36 * v37) + (float)(v33 * v40))) - (float)(v35 * v38),
    (float)((float)(v35 * v37) + (float)((float)(v36 * v38) + (float)(v34 * v40))) - (float)(v33 * v39),
    (float)((float)(v33 * v38) + (float)((float)(v36 * v39) + (float)(v35 * v40))) - (float)(v34 * v37),
    (float)((float)((float)(v36 * v40) - (float)(v33 * v37)) - (float)(v34 * v38)) - (float)(v35 * v39));
  v31 = *(_QWORD *)(a1 + 168);
  if ( v31 == 0 )
    goto LABEL_68;
  v41 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_right)(v31, 0);
  v31 = *(_QWORD *)(a1 + 168);
  *(_QWORD *)&a33 = __PAIR64__(LODWORD(v42), LODWORD(v41));
  *((float *)&a33 + 2) = v43;
  if ( v31 == 0 )
    goto LABEL_68;
  v44 = v41;
  v45 = v42;
  v46 = v43;
  v47 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v31, 0);
  v31 = *(_QWORD *)(a1 + 168);
  *((float *)&a33 + 3) = v47;
  *(_QWORD *)&a34 = __PAIR64__(v49, v48);
  if ( v31 == 0 )
    goto LABEL_68;
  *(float *)&v50 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v31, 0);
  v51 = *(_QWORD *)(a1 + 200);
  *((_QWORD *)&a34 + 1) = __PAIR64__(v52, v50);
  a35 = v53;
  if ( v51 == 0 )
    goto LABEL_68;
  if ( *(int *)(v51 + 24) >= 1 )
  {
    ((void (__fastcall *)(_QWORD, float, float))UnityEngine_Mathf__PerlinNoise)(0, a3 * 14.0, (float)*(int *)(a1 + 240));
    v31 = *(_QWORD *)(a1 + 200);
    if ( v31 == 0 )
      goto LABEL_68;
    v55 = (float)((float)(v54 + -0.5) * a4) * 5.0;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a26,
      v31,
      M_Method_System_Collections_Generic_List_Transform__GetEnumerator__);
    a32 = a28;
    a31 = *(_OWORD *)&a26;
    a26 = 0;
    a27 = &a31;
    while ( 1 )
    {
      v56 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a31,
              M_Method_System_Collections_Generic_List_Enumerator_Transform__MoveNext__);
      if ( (v56 & 1) == 0 )
        break;
      v57 = *(_QWORD *)(a1 + 200);
      if ( v57 == 0 )
        goto LABEL_66;
      v58 = a32;
      v59 = ((__int64 (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
              0,
              (float)(v55 + a2[4]) / (float)*(int *)(v57 + 24),
              v44,
              v45,
              v46);
      if ( v58 == 0 )
        goto LABEL_67;
      v64 = v60;
      v65 = v61;
      v66 = v62;
      v67 = v63;
      v68 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v58, 0);
      ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
        v58,
        0,
        (float)((float)(v65 * v70) + (float)((float)(v67 * v68) + (float)(v64 * v69))) - (float)(v66 * v71),
        (float)((float)(v66 * v68) + (float)((float)(v67 * v71) + (float)(v65 * v69))) - (float)(v64 * v70),
        (float)((float)(v64 * v71) + (float)((float)(v67 * v70) + (float)(v66 * v69))) - (float)(v65 * v68),
        (float)((float)((float)(v67 * v69) - (float)(v64 * v68)) - (float)(v65 * v71)) - (float)(v66 * v70));
    }
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      &a31,
      M_Method_System_Collections_Generic_List_Enumerator_Transform__Dispose__);
  }
  v72 = *(_QWORD *)(a1 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v72, 0, 0) & 1) != 0 )
  {
    v73 = *(_QWORD *)(a1 + 184);
    v74 = ((float (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
            0,
            a2[5],
            *(float *)&a33,
            *((float *)&a33 + 1),
            *((float *)&a33 + 2));
    v76 = v75;
    v78 = v77;
    v80 = v79;
    v81 = ((long double (__fastcall *)(float))sinf)(a3 * 31.0);
    ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
      0,
      (float)(*(float *)&v81 * a4) * 4.0,
      *((float *)&a34 + 2),
      *((float *)&a34 + 3),
      a35);
    v31 = *(_QWORD *)(a1 + 184);
    if ( v31 == 0 )
      goto LABEL_68;
    v86 = v82;
    v87 = v83;
    v88 = v84;
    v89 = v85;
    v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v31, 0);
    if ( v73 == 0 )
      goto LABEL_68;
    v94 = (float)((float)((float)(v80 * v89) - (float)(v74 * v86)) - (float)(v76 * v87)) - (float)(v78 * v88);
    v95 = (float)((float)(v76 * v88) + (float)((float)(v80 * v86) + (float)(v74 * v89))) - (float)(v78 * v87);
    v96 = (float)((float)(v74 * v87) + (float)((float)(v80 * v88) + (float)(v78 * v89))) - (float)(v76 * v86);
    v97 = (float)((float)(v78 * v86) + (float)((float)(v80 * v87) + (float)(v76 * v89))) - (float)(v74 * v88);
    ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
      v73,
      0,
      (float)((float)(v97 * v92) + (float)((float)(v94 * v90) + (float)(v95 * v93))) - (float)(v96 * v91),
      (float)((float)(v96 * v90) + (float)((float)(v94 * v91) + (float)(v97 * v93))) - (float)(v95 * v92),
      (float)((float)(v95 * v91) + (float)((float)(v94 * v92) + (float)(v96 * v93))) - (float)(v97 * v90),
      (float)((float)((float)(v94 * v93) - (float)(v95 * v90)) - (float)(v97 * v91)) - (float)(v96 * v92));
  }
  v31 = *(_QWORD *)(a1 + 208);
  if ( v31 == 0 )
    goto LABEL_68;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &a26,
    v31,
    M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__GetEnumerator__);
  v98 = *(_OWORD *)&a26;
  a26 = 0;
  a27 = &a29;
  a29 = v98;
  a30 = a28;
  v141 = a4 * 0.0;
  v139 = (float)(1.0 - a4) * 0.0;
  v140 = 1.0 - a4;
  while ( 1 )
  {
    if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
            &a29,
            M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__MoveNext__)
        & 1) == 0 )
      return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
               &a29,
               M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
    v99 = a30;
    if ( a30 == 0 )
      break;
    v100 = *(_DWORD *)(a30 + 16);
    if ( v100 >= 2 )
      v101 = 2;
    else
      v101 = 3;
    if ( a2[v101] > 0.0 )
    {
      v102 = *(_QWORD *)(a30 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v102, 0, 0) & 1) == 0 )
      {
        v103 = 8;
        if ( v100 < 2 )
          v103 = 14;
        v104 = 7;
        if ( v100 < 2 )
          v104 = 13;
        v105 = 6;
        if ( v100 < 2 )
          v105 = 12;
        v106 = a2[v104];
        v107 = a2[v103];
        v108 = 11;
        v109 = 9;
        v110 = a2[v105];
        if ( v100 < 2 )
          v108 = 17;
        v111 = 10;
        if ( v100 < 2 )
        {
          v109 = 15;
          v111 = 16;
        }
        v112 = a2[v109];
        v113 = a2[v108];
        v114 = a2[v111];
        if ( *(_DWORD *)(a1 + 332) != 2 )
          goto LABEL_49;
        v115 = 1.1;
        if ( v100 < 2 )
          v115 = 1.5;
        v116 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Mathf__PerlinNoise)(
                 0,
                 v115 * a3,
                 (float)((float)*(int *)(v99 + 16) * 7.3) + (float)*(int *)(a1 + 240));
        v117 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Mathf__PerlinNoise)(
                 0,
                 (float)((float)*(int *)(v99 + 16) * 3.1) + (float)*(int *)(a1 + 240),
                 a3 * 1.3);
        v118 = v116 + -0.5;
        v119 = v117 + -0.5;
        if ( v100 < 2 )
        {
          v107 = v139 + v107;
          v114 = v139 + v114;
          v110 = v110 + (float)(v140 * (float)(v118 * 0.5));
          v106 = v106 + (float)(v140 * (float)(v119 * 0.5));
          v112 = v112 + (float)(v140 * (float)(v119 * 0.6));
          v113 = v113 + (float)(v140 * (float)(v118 * 0.3));
LABEL_49:
          if ( a4 > 0.0 && v100 <= 1 )
          {
            v110 = v110
                 + (float)((float)(((float (__fastcall *)(float))sinf)((float)(a3 * 37.0) + (float)*(int *)(v99 + 16))
                                 * 0.05)
                         * a4);
            v106 = v141 + v106;
            v107 = v141 + v107;
          }
          goto LABEL_55;
        }
        v120 = v119 + v119;
        v121 = v118 * 0.35;
        v106 = v106 + 0.0;
        v107 = v107 + 0.0;
        v112 = v112 + 0.0;
        v114 = v114 + 0.0;
        if ( v120 < 0.0 )
          v120 = 0.0;
        v110 = v110 + v121;
        v113 = v113 + (float)(v120 * -0.9);
LABEL_55:
        v122 = *(_QWORD *)(v99 + 24);
        v123 = *(_QWORD *)(v99 + 32);
        v124 = *(float *)(v99 + 20);
        if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        GrahamVR_Bots_GrahamVRMonsterGore___ApplyPose_g__W_130_0(&a33, v110, v106, v107, v124);
        GrahamVR_Bots_GrahamVRMonsterGore__Aim(v122, v123);
        v125 = *(_QWORD *)(v99 + 40);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v125, 0, 0) & 1) != 0 )
        {
          v126 = *(_QWORD *)(v99 + 32);
          v127 = *(_QWORD *)(v99 + 40);
          v128 = *(float *)(v99 + 20);
          if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          GrahamVR_Bots_GrahamVRMonsterGore___ApplyPose_g__W_130_0(&a33, v112, v114, v113, v128);
          GrahamVR_Bots_GrahamVRMonsterGore__Aim(v126, v127);
        }
      }
    }
  }
  v56 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_66:
  v59 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v56);
LABEL_67:
  v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v59);
LABEL_68:
  v130 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v31);
  if ( v131 == 1 )
  {
    v132 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v130);
    a26 = v132;
    ((void (*)(void))__cxa_end_catch)();
    result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
               a27,
               M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMonsterGore_Limb__Dispose__);
    if ( v132 != 0 )
    {
      v130 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v132);
      goto LABEL_71;
    }
  }
  else
  {
LABEL_71:
    v133 = v130;
    ((void (__fastcall *)(__int64 *))unk_296D0B8)(&a26);
    v134 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v133);
    v135 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v134);
    return GrahamVR_Bots_GrahamVRMonsterGore__Ground(v135, v136, v137, v138);
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private void Ground(float k, float lying)
// RVA 0x30C1054-0x30C117C
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore__Ground(__int64 a1, double a2, float a3)
{
  float v3; // s15
  __int64 v6; // x0
  float v7; // s0
  float v8; // s13
  __int64 v9; // x1
  __int64 v10; // x2
  __int64 v11; // x3
  __int64 v12; // x4
  __int64 v13; // x5
  __int64 v14; // x6
  __int64 v15; // x7
  double v16; // d0
  double v17; // d1
  double v18; // d3
  double v19; // d4
  double v20; // d5
  double v21; // d6
  double v22; // d7
  __int64 v23; // x0

  v3 = *(float *)(a1 + 348);
  v6 = ((__int64 (*)(void))UnityEngine_Component__get_transform)();
  if ( v6 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v6, 0);
    if ( *(_QWORD *)(a1 + 168) != 0 )
    {
      v8 = v7;
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(*(_QWORD *)(a1 + 168), 0);
      if ( byte_6E343E6[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343E6[0] = 1;
      }
      LODWORD(v16) = 1.0;
      if ( a3 <= 1.0 )
        *(float *)&v16 = a3;
      *(float *)&v17 = (float)(v8 * 0.15) - v3;
      if ( a3 < 0.0 )
        *(float *)&v16 = 0.0;
      *(float *)&v16 = v3 + (float)(*(float *)&v16 * *(float *)&v17);
      GrahamVR_Bots_GrahamVRMonsterGore__LowestBone(
        (_QWORD *)a1,
        v9,
        v10,
        v11,
        v12,
        v13,
        v14,
        v15,
        v16,
        v17,
        0.0,
        v18,
        v19,
        v20,
        v21,
        v22);
      JUMPOUT(0x630131C);
    }
  }
  v23 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Bots_GrahamVRMonsterGore__Regrow(v23);
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private void Regrow(GrahamVRMonsterGore.Limb l)
// RVA 0x30C117C-0x30C2078
// local variable allocation has failed, the output may be wrong!
void __fastcall GrahamVR_Bots_GrahamVRMonsterGore__Regrow(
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
        __int128 *a19,
        __int64 a20,
        __int128 a21,
        __int64 a22)
{
  _QWORD *v22; // x26
  float v25; // s8
  float v26; // s0
  float v27; // s1
  float v28; // s0
  float v29; // s13
  __int64 v30; // x0
  float v31; // s1
  __int64 v32; // x0
  float v33; // s11
  long double v34; // q0
  float v35; // s14
  float v36; // s1
  float v37; // s15
  float v38; // s2
  float v39; // s12
  __int64 v40; // x0
  __int64 v41; // x22
  __int64 v42; // x0
  __int64 v43; // x0
  float v44; // s1
  float v45; // s0
  float v46; // s1
  float v47; // s2
  float v48; // s5
  float v49; // s0
  float v50; // s2
  float v51; // s0
  float v52; // s0
  float v53; // s10
  float v54; // s8
  __int64 *v55; // x22
  __int64 v56; // x23
  __int64 v57; // x0
  __int64 v58; // x23
  __int64 v59; // x0
  __int64 v60; // x8
  __int64 v61; // x23
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 v64; // x23
  __int64 v65; // x8
  __int64 v66; // x0
  unsigned int v67; // w0
  __int64 v68; // x0
  unsigned int *v69; // x23
  unsigned __int64 v70; // x28
  _QWORD *v71; // x24
  __int64 v72; // x0
  __int64 v73; // x25
  __int64 v74; // x0
  __int64 v75; // x0
  __int64 v76; // x4
  __int64 v77; // x5
  __int64 v78; // x6
  __int64 v79; // x7
  __int64 v80; // x8
  __int64 Skin; // x0
  __int64 v82; // x23
  __int64 v83; // x23
  __int64 v84; // x23
  __int64 v85; // x0
  float v86; // s0
  float v87; // s1
  __int64 v88; // x0
  float v89; // s2
  float v90; // s9
  float v91; // s0
  __int64 v92; // x23
  float v93; // s1
  float v94; // s2
  long double v95; // q0
  long double v96; // q1
  __int64 v97; // x0
  float v98; // s11
  float v99; // s12
  float v100; // s8
  float v101; // s2
  float v102; // s9
  float v103; // s14
  float v104; // s15
  float v105; // s12
  float v106; // s8
  float v107; // s9
  float v108; // s0
  float v109; // s11
  float v110; // s1
  float v111; // s2
  float v112; // s0
  float *v113; // x8
  __int64 v114; // x8
  __int64 v115; // x0
  float v116; // s8
  float v117; // s0
  __int64 v118; // x0
  float v119; // s0
  __int64 v120; // x23
  __int64 v121; // x23
  __int64 v122; // x0
  float v123; // s8
  float v124; // s9
  float v125; // s12
  __int64 v126; // x0
  __int64 v127; // x0
  __int64 v128; // x0
  __int64 v129; // x22
  float v130; // s0
  __int64 v131; // x0
  __int64 v132; // x22
  __int64 v133; // x0
  __int64 v134; // x8
  __int64 v135; // x0
  __int64 v136; // x22
  float v137; // s0
  float v138; // s1
  float v139; // s2
  __int64 v140; // x22
  __int64 v141; // x0
  __int64 v142; // x0
  __int64 v143; // x22
  long double v144; // q0
  float v145; // s8
  float v146; // s0
  int v147; // w8
  float *v148; // x8
  float v149; // s8
  float v150; // s9
  float v151; // s10
  __int64 v157; // x8
  __int64 v158; // x0
  __int64 v159; // x22
  __int64 v160; // x3
  __int64 v161; // x4
  __int64 v162; // x5
  __int64 v163; // x6
  __int64 v164; // x7
  __int64 v165; // x0
  __int64 v166; // x0
  __int64 v167; // x21
  __int64 v168; // x0
  __int64 v169; // x21
  __int64 v170; // x21
  __int64 v171; // x0
  __int64 v172; // x21
  __int64 v173; // x21
  __int64 v174; // x0
  __int64 v175; // x0
  __int64 v176; // x21
  __int64 v177; // x0
  __int64 v178; // x0
  __int64 v179; // x21
  __int64 v180; // x1
  __int64 v181; // x2
  __int64 v182; // x3
  __int64 v183; // x4
  __int64 v184; // x5
  __int64 v185; // x6
  __int64 v186; // x7
  __int64 v187; // x0
  __int64 v188; // x8
  __int64 v189; // x0
  __int64 v190; // x20
  float v191; // s0
  float v192; // s1
  float v193; // s2
  __int64 v194; // x0
  __int64 v195; // x0
  __int64 v196; // x21
  int v197; // w1
  __int64 v198; // x21
  __int64 v199; // x0
  __int64 v200; // x0
  float v201; // [xsp+Ch] [xbp+Ch]
  float v202; // [xsp+10h] [xbp+10h]
  float v203; // [xsp+14h] [xbp+14h]
  float v204; // [xsp+18h] [xbp+18h]
  float v205; // [xsp+1Ch] [xbp+1Ch]
  float v206; // [xsp+20h] [xbp+20h]
  float v207; // [xsp+24h] [xbp+24h]
  float v208; // [xsp+28h] [xbp+28h]
  float v209; // [xsp+2Ch] [xbp+2Ch]
  float v210; // [xsp+30h] [xbp+30h]
  float v211; // [xsp+34h] [xbp+34h]
  float v212; // [xsp+34h] [xbp+34h]
  float v213; // [xsp+38h] [xbp+38h]
  float v214; // [xsp+3Ch] [xbp+3Ch]
  float v215; // [xsp+40h] [xbp+40h]
  float v216; // [xsp+44h] [xbp+44h]

  if ( (unk_6E351A5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Material___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Resources_Load_Material___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Regrow_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Gore_GoreRegrow);
    unk_6E351A5 = 1;
  }
  a21 = 0u;
  a22 = 0;
  if ( a2 == 0 )
    goto LABEL_209;
  v25 = *(float *)(a2 + 96);
  ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  v27 = 0.5;
  if ( *(float *)(a1 + 64) >= 0.5 )
    v27 = *(float *)(a1 + 64);
  v28 = v25 + (float)(v26 / v27);
  v29 = v28 <= 1.0 ? v28 : 1.0;
  *(float *)(a2 + 96) = v29;
  v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v30 == 0 )
    goto LABEL_209;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v30, 0);
  v32 = *(_QWORD *)(a2 + 24);
  if ( v32 == 0 )
    goto LABEL_209;
  v22 = &M_UnityEngine_Object_TypeInfo;
  v33 = v31;
  v35 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v32, 0);
  v37 = v36;
  v39 = v38;
  if ( *(_QWORD *)(a2 + 104) != 0 )
  {
    v40 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v40 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
    }
    v41 = *(_QWORD *)(*(_QWORD *)(v40 + 184) + 40LL);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v41, 0, 0) & 1) != 0 )
    {
      v42 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v42 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
      }
      v43 = *(_QWORD *)(*(_QWORD *)(v42 + 184) + 40LL);
      if ( v43 == 0 )
        goto LABEL_209;
      v44 = 1.0;
      if ( (float)(v29 / 0.38) <= 1.0 )
        v44 = v29 / 0.38;
      if ( (float)(v29 / 0.38) >= 0.0 )
        v45 = v44;
      else
        v45 = 0.0;
      GrahamVR_BTM_GrahamVRBtmDismember__MonsterRegrowPose(
        v43,
        *(unsigned int **)(a2 + 104),
        *(_QWORD **)(a2 + 24),
        v45);
      v35 = *(float *)&v34;
      v37 = v46;
      v39 = v47;
    }
  }
  v48 = v29 + -0.72;
  v49 = (float)(v29 + -0.38) / 0.32;
  if ( v49 <= 1.0 )
    v50 = (float)(v29 + -0.38) / 0.32;
  else
    v50 = 1.0;
  if ( v49 >= 0.0 )
    v51 = v50;
  else
    v51 = 0.0;
  if ( v51 < 0.0 )
    v51 = 0.0;
  v52 = (float)(v51 * (float)(v51 * 3.0)) - (float)(v51 * (float)(v51 * (float)(v51 + v51)));
  v53 = v52 + (float)((float)(1.0 - v52) * 0.0);
  if ( (float)(v48 / 0.28) <= 1.0 )
    *(float *)&v34 = v48 / 0.28;
  else
    *(float *)&v34 = 1.0;
  if ( (float)(v48 / 0.28) >= 0.0 )
    v54 = *(float *)&v34;
  else
    v54 = 0.0;
  if ( v53 > 0.0 )
  {
    v55 = (__int64 *)(a2 + 64);
    v56 = *(_QWORD *)(a2 + 64);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(long double))unk_2D83AB4)(v34);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, long double))UnityEngine_Object__op_Equality)(
            v56,
            0,
            0,
            v34)
        & 1) != 0
      && *(_QWORD *)(a2 + 48) != 0 )
    {
      v57 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v57 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
      }
      v58 = *(_QWORD *)(*(_QWORD *)(v57 + 184) + 32LL);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v58, 0, 0) & 1) != 0 )
      {
        v59 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Resources__Load_object_)(
                StringLiteral_Gore_GoreRegrow,
                M_Method_UnityEngine_Resources_Load_Material___);
        v60 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
        v61 = v59;
        if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
        {
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo);
          v60 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
        }
        v62 = *(_QWORD *)(v60 + 184);
        *(_QWORD *)(v62 + 32) = v61;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v62 + 32, v61);
      }
      v63 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v63 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
      }
      v64 = *(_QWORD *)(*(_QWORD *)(v63 + 184) + 32LL);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v64, 0, 0) & 1) != 0 )
      {
        v65 = *(_QWORD *)(a2 + 48);
        if ( v65 == 0 )
          goto LABEL_209;
        v66 = *(_QWORD *)(v65 + 24);
        if ( v66 == 0 )
          goto LABEL_209;
        v67 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_subMeshCount)(v66, 0);
        v68 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Material___TypeInfo, v67);
        if ( v68 == 0 )
          goto LABEL_209;
        v69 = (unsigned int *)v68;
        if ( *(int *)(v68 + 24) >= 1 )
        {
          v70 = 0;
          v71 = (_QWORD *)(v68 + 32);
          do
          {
            v72 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
            if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v72 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
            }
            v73 = *(_QWORD *)(*(_QWORD *)(v72 + 184) + 32LL);
            if ( v73 != 0 )
            {
              v72 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v73, *(_QWORD *)(*(_QWORD *)v69 + 64LL));
              if ( v72 == 0 )
                goto LABEL_212;
            }
            if ( v70 >= v69[6] )
              goto LABEL_211;
            *v71 = v73;
            ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v71, v73);
            ++v70;
            ++v71;
          }
          while ( (__int64)v70 < (int)v69[6] );
        }
        v74 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(a2 + 16, 0);
        v75 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_Regrow_, v74, 0);
        v80 = *(_QWORD *)(a2 + 48);
        if ( v80 == 0 )
          goto LABEL_209;
        Skin = GrahamVR_Bots_GrahamVRMonsterGore__MakeSkin(
                 a1,
                 v75,
                 *(_QWORD *)(v80 + 24),
                 (__int64)v69,
                 v76,
                 v77,
                 v78,
                 v79);
        *v55 = Skin;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a2 + 64, Skin);
        if ( *v55 == 0 )
          goto LABEL_209;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_shadowCastingMode)(*v55, 0, 0);
        if ( *v55 == 0 )
          goto LABEL_209;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_receiveShadows)(*v55, 0, 0);
      }
    }
    v82 = *v55;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v82, 0, 0) & 1) != 0 )
    {
      v83 = *(_QWORD *)(a2 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v83, 0, 0) & 1) != 0 )
      {
        v84 = *(_QWORD *)(a2 + 88);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v84, 0, 0) & 1) != 0 )
        {
          v85 = *(_QWORD *)(a2 + 88);
          if ( v85 == 0 )
            goto LABEL_209;
        }
        else
        {
          v85 = *(_QWORD *)(a2 + 24);
          if ( v85 == 0 )
            goto LABEL_209;
        }
        v86 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v85, 0);
        v88 = *(_QWORD *)(a2 + 32);
        v210 = v86;
        v213 = v89;
        if ( v88 == 0 )
          goto LABEL_209;
        v90 = v87;
        v91 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v88, 0);
        v92 = *(_QWORD *)(a2 + 40);
        v215 = v93;
        v216 = v91;
        v214 = v94;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v211 = v33;
        v207 = v54;
        v208 = v39;
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v92, 0, 0) & 1) != 0 )
        {
          v97 = *(_QWORD *)(a2 + 40);
          if ( v97 == 0 )
            goto LABEL_209;
          v98 = v90;
          v99 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v97, 0);
          v100 = *(float *)&v96;
          v102 = v101;
        }
        else
        {
          v98 = v90;
          v102 = v214;
          v100 = v215;
          v99 = v216;
        }
        LODWORD(v95) = 1.0;
        *(_QWORD *)&v96 = 0;
        v205 = v37;
        v206 = v35;
        if ( v53 <= 1.0 )
          *(float *)&v95 = v53;
        if ( v53 >= 0.0 )
          v103 = *(float *)&v95;
        else
          v103 = 0.0;
        if ( byte_6E3446D[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *, long double, long double))unk_2D83938)(&M_System_Math_TypeInfo, v95, v96);
          byte_6E3446D[0] = 1;
        }
        v104 = v100 - v215;
        v105 = v99 - v216;
        v106 = v102 - v214;
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v107 = v98;
        v108 = sqrtf((float)(v106 * v106) + (float)((float)(v104 * v104) + (float)(v105 * v105)));
        v209 = v105;
        if ( v108 <= 0.00001 )
        {
          v109 = v211;
          if ( byte_6E343DF[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343DF[0] = 1;
          }
          v113 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          v110 = *v113;
          v111 = v113[1];
          v112 = v113[2];
        }
        else
        {
          v109 = v211;
          v110 = v105 / v108;
          v111 = v104 / v108;
          v112 = v106 / v108;
        }
        v114 = *(_QWORD *)(a2 + 48);
        if ( v114 == 0 )
          goto LABEL_209;
        v115 = *(_QWORD *)(a2 + 24);
        v202 = v112;
        v203 = v111;
        v204 = v110;
        v212 = v106;
        if ( v115 == 0 )
          goto LABEL_209;
        v116 = *(float *)(v114 + 84);
        v117 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v115, 0);
        v118 = *(_QWORD *)(a1 + 368);
        v119 = (float)(v116 * v117) * 2.2;
        if ( (float)(v109 * 0.24) > v119 )
          v119 = v109 * 0.24;
        v201 = v119;
        if ( v118 == 0 )
        {
          v120 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v120, 0);
          *(_QWORD *)(a1 + 368) = v120;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 368, v120);
          v118 = *(_QWORD *)(a1 + 368);
          if ( v118 == 0 )
            goto LABEL_209;
        }
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock__Clear_0)(v118, 0);
        v121 = *(_QWORD *)(a1 + 368);
        if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( v121 == 0 )
          goto LABEL_209;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float, double))UnityEngine_MaterialPropertyBlock__SetVector_0)(
          v121,
          *(unsigned int *)(*(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 184LL) + 8LL),
          0,
          v210,
          v107,
          v213,
          0.0);
        v122 = *(_QWORD *)(a1 + 368);
        if ( v122 == 0 )
          goto LABEL_209;
        v123 = v210 + (float)(v103 * (float)(v216 - v210));
        v124 = v107 + (float)(v103 * (float)(v215 - v107));
        v125 = v213 + (float)(v103 * (float)(v214 - v213));
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float, double))UnityEngine_MaterialPropertyBlock__SetVector_0)(
          v122,
          *(unsigned int *)(*(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 184LL) + 12LL),
          0,
          v123,
          v124,
          v125,
          0.0);
        v126 = *(_QWORD *)(a1 + 368);
        if ( v126 == 0 )
          goto LABEL_209;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float, float))UnityEngine_MaterialPropertyBlock__SetVector_0)(
          v126,
          *(unsigned int *)(*(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 184LL) + 16LL),
          0,
          v123 + (float)(v53 * (float)(v209 + (float)(v109 * (float)(v204 * 0.45)))),
          v124 + (float)(v53 * (float)(v104 + (float)(v109 * (float)(v203 * 0.45)))),
          v125 + (float)(v53 * (float)(v212 + (float)(v109 * (float)(v202 * 0.45)))),
          fmaxf(v53, 0.35) * v201);
        v127 = *(_QWORD *)(a1 + 368);
        if ( v127 == 0 )
          goto LABEL_209;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_MaterialPropertyBlock__SetFloat_0)(
          v127,
          *(unsigned int *)(*(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 184LL) + 20LL),
          0,
          v207);
        v37 = v205;
        v35 = v206;
        v128 = *(_QWORD *)(a1 + 368);
        v39 = v208;
        if ( v128 == 0 )
          goto LABEL_209;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_MaterialPropertyBlock__SetFloat_0)(
          v128,
          *(unsigned int *)(*(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 184LL) + 24LL),
          0,
          v53 * v53);
        if ( *v55 == 0 )
          goto LABEL_209;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__SetPropertyBlock)(
          *v55,
          *(_QWORD *)(a1 + 368),
          0);
      }
    }
    v129 = *(_QWORD *)(a2 + 88);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v129, 0, 0) & 1) != 0 )
    {
      if ( *(_QWORD *)(a2 + 88) == 0 )
        goto LABEL_209;
      v130 = 1.0 - v53;
      if ( (float)(1.0 - v53) < 0.001 )
        v130 = 0.001;
      ((void (__fastcall *)(float, float, float))UnityEngine_Transform__set_localScale)(
        v130 * *(float *)(a2 + 124),
        v130 * *(float *)(a2 + 128),
        v130 * *(float *)(a2 + 132));
    }
    if ( *(_BYTE *)(a2 + 112) == 0 )
    {
      *(_BYTE *)(a2 + 112) = 1;
      v131 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v131 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
      }
      v132 = **(_QWORD **)(v131 + 184);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v132, 0, 0) & 1) != 0 )
      {
        v133 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v133 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
        }
        v134 = **(_QWORD **)(v133 + 184);
        if ( v134 == 0 )
          goto LABEL_209;
        v135 = *(_QWORD *)(a2 + 24);
        if ( v135 == 0 )
          goto LABEL_209;
        v136 = *(_QWORD *)(v134 + 192);
        v137 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v135, 0);
        GrahamVR_GrahamVRGoreFX__Sound(v136, 0, v137, v138, v139, 0.9, 0.08, 14.0);
      }
    }
  }
  if ( v29 >= 0.72 )
  {
    v140 = *(_QWORD *)(a2 + 56);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v140, 0, 0) & 1) != 0 )
    {
      v141 = *(_QWORD *)(a2 + 56);
      if ( v141 == 0 )
        goto LABEL_209;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_enabled)(v141, 0) & 1) == 0 )
      {
        v142 = *(_QWORD *)(a2 + 56);
        if ( v142 == 0 )
          goto LABEL_209;
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_enabled)(v142, 1, 0);
      }
    }
    if ( *(_QWORD *)(a2 + 48) == 0 )
    {
      v143 = *(_QWORD *)(a2 + 24);
      if ( unk_6E34639 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        unk_6E34639 = 1;
      }
      if ( v143 == 0 )
        goto LABEL_209;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
        v143,
        0,
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 12LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 16LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 20LL));
    }
  }
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) >= *(float *)(a2 + 116) )
  {
    v144 = ((long double (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    v145 = *(float *)&v144;
    v146 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.25, 0.5);
    v147 = byte_6E3446D[2];
    *(float *)(a2 + 116) = v145 + v146;
    if ( v147 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E3446D[2] = 1;
    }
    v148 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v149 = v148[9];
    v150 = v148[10];
    v151 = v148[11];
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_GrahamVRGoreFX__Burst(5, 0, 0, v35, v37, v39, v149, v150, v151, 0.25);
  }
  if ( v29 >= 1.0 )
  {
    __asm { FMOV            V0.2S, #-1.0 }
    v157 = *(_QWORD *)(a2 + 104);
    *(_BYTE *)(a2 + 84) = 0;
    *(_DWORD *)(a2 + 80) = 0;
    *(_BYTE *)(a2 + 120) = 0;
    *(_QWORD *)(a2 + 96) = _D0;
    if ( v157 != 0 )
    {
      v158 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v158 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
      }
      v159 = *(_QWORD *)(*(_QWORD *)(v158 + 184) + 40LL);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v159, 0, 0) & 1) != 0 )
      {
        v165 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v165 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
        }
        v166 = *(_QWORD *)(*(_QWORD *)(v165 + 184) + 40LL);
        if ( v166 == 0 )
          goto LABEL_209;
        GrahamVR_BTM_GrahamVRBtmDismember__MonsterRegrowEnd(
          v166,
          *(_QWORD *)(a2 + 104),
          0,
          v160,
          v161,
          v162,
          v163,
          v164);
      }
    }
    *(_QWORD *)(a2 + 104) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a2 + 104, 0);
    v167 = *(_QWORD *)(a2 + 64);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v167, 0, 0) & 1) != 0 )
    {
      v168 = *(_QWORD *)(a2 + 64);
      if ( v168 == 0 )
        goto LABEL_209;
      v169 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v168, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v169, 0);
    }
    v170 = *(_QWORD *)(a2 + 88);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v170, 0, 0) & 1) != 0 )
    {
      v171 = *(_QWORD *)(a2 + 88);
      if ( v171 == 0 )
        goto LABEL_209;
      v172 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v171, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v172, 0);
    }
    v173 = *(_QWORD *)(a2 + 56);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v173, 0, 0) & 1) != 0 )
    {
      v174 = *(_QWORD *)(a2 + 56);
      if ( v174 == 0 )
        goto LABEL_209;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_enabled)(v174, 1, 0);
    }
    v175 = *(_QWORD *)(a2 + 72);
    if ( v175 != 0 )
    {
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a18,
        v175,
        M_Method_System_Collections_Generic_List_GameObject__GetEnumerator__);
      a21 = *(_OWORD *)&a18;
      a22 = a20;
      a18 = 0;
      a19 = &a21;
      while ( 1 )
      {
        do
        {
          if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                  &a21,
                  M_Method_System_Collections_Generic_List_Enumerator_GameObject__MoveNext__)
              & 1) == 0 )
          {
            ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
              &a21,
              M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
            goto LABEL_197;
          }
          v176 = a22;
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v177 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v176, 0);
        }
        while ( (v177 & 1) == 0 );
        if ( v176 == 0 )
          goto LABEL_210;
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v176, 1, 0);
      }
    }
LABEL_209:
    while ( 1 )
    {
      v177 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_210:
      v72 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v177);
LABEL_211:
      v72 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v72);
LABEL_212:
      v194 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v72);
      v195 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v194, 0);
      v196 = v195;
      if ( v197 != 1 )
        break;
      v198 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v195);
      a18 = v198;
      ((void (*)(void))__cxa_end_catch)();
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
        a19,
        M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
      if ( v198 != 0 )
      {
        v196 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v198);
        break;
      }
LABEL_197:
      v178 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v178 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
      }
      v179 = **(_QWORD **)(v178 + 184);
      if ( *(_DWORD *)(*v22 + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*v22);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v179, 0, 0) & 1) == 0 )
        goto LABEL_207;
      v187 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v187 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
      }
      v188 = **(_QWORD **)(v187 + 184);
      if ( v188 != 0 )
      {
        v189 = *(_QWORD *)(a2 + 24);
        if ( v189 != 0 )
        {
          v190 = *(_QWORD *)(v188 + 192);
          v191 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v189, 0);
          GrahamVR_GrahamVRGoreFX__Sound(v190, 0, v191, v192, v193, 0.8, 0.08, 14.0);
LABEL_207:
          GrahamVR_Bots_GrahamVRMonsterGore__UpdateSpeeds(a1, v180, v181, v182, v183, v184, v185, v186);
          return;
        }
      }
    }
    ((void (__fastcall *)(__int64 *))unk_296B7B0)(&a18);
    v199 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v196);
    v200 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v199);
    GrahamVR_Bots_GrahamVRMonsterGore__UpdateBar(v200);
  }
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private void UpdateBar()
// RVA 0x30C2078-0x30C2640
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore__UpdateBar(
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
        __int64 a14)
{
  __int64 v15; // x20
  __int64 result; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x20
  __int64 v20; // x20
  __int64 v21; // x0
  float32x2_t v22; // d0
  unsigned __int32 v23; // s1
  float v24; // s2
  float v25; // s8
  float32x2_t *v26; // x8
  float32x2_t v27; // d10
  float v28; // s9
  __int64 v29; // x20
  long double v30; // q0
  unsigned int v31; // s1
  float v32; // s2
  float v33; // s8
  float v34; // s0
  float v35; // s0
  float v36; // s1
  float v37; // s0
  bool v38; // nf
  float32x2_t v39; // d0
  double v40; // d0
  __int64 v41; // x21
  __int64 v42; // x20
  float v43; // s0
  float v44; // s1
  float v45; // s2
  float v46; // s8
  float v47; // s9
  float v48; // s10
  __int64 v49; // x0
  float v50; // s8
  float v51; // s1
  float v52; // s9
  float v53; // s2
  float v54; // s10
  __int64 v55; // x20
  float *v56; // x8
  float v57; // s8
  float v58; // s10
  float v59; // s11
  __int64 v60; // x0
  float v61; // s0
  float v62; // s0
  float v63; // s1
  float v64; // s12
  float v65; // s0
  float v66; // s1
  float v67; // s8
  float v68; // s0
  float v69; // s0
  __int64 v70; // x0
  float v71; // s2
  float v72; // s0
  float v73; // s0
  long double v74; // q0
  long double v75; // q3
  __int64 v76; // x20
  __int64 v77; // x20
  __int64 v78; // x0
  long double v79; // q0
  float v80; // s2
  float v81; // s8
  unsigned int v82; // s1
  float32x2_t *v83; // x8
  float32x2_t v84; // d9
  float v85; // s10
  __int64 v86; // x0
  float v87; // s0
  float32x2_t v88; // d1
  float v89; // s0
  float v90; // s8
  unsigned int v91; // w9
  unsigned int v92; // w8
  __int64 v93; // x0
  __int64 v94; // x0
  __int64 v95; // x0
  __int64 v96; // x0
  __int64 v97; // x0
  float v98; // s0
  float v99; // s1
  float v100; // s2
  float v101; // s3
  unsigned __int32 v102; // [xsp+0h] [xbp+0h]
  unsigned int v103; // [xsp+0h] [xbp+0h]
  unsigned int v104; // [xsp+0h] [xbp+0h]
  unsigned __int32 v105; // [xsp+10h] [xbp+10h]
  unsigned int v106; // [xsp+10h] [xbp+10h]
  unsigned int v107; // [xsp+10h] [xbp+10h]

  if ( (unk_6E351AB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_DOWN);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___35);
    unk_6E351AB = 1;
  }
  v15 = *(_QWORD *)(a1 + 376);
  HIDWORD(a14) = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v15, 0, 0);
  if ( (result & 1) == 0 )
  {
    v17 = *(_QWORD *)(a1 + 376);
    if ( v17 == 0 )
      goto LABEL_79;
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v17, 0);
    if ( v18 == 0 )
      goto LABEL_79;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v18, 0);
    if ( (result & 1) != 0 )
    {
      v19 = *(_QWORD *)(a1 + 184);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v19, 0, 0) & 1) != 0
        && *(_DWORD *)(a1 + 332) == 0 )
      {
        v78 = *(_QWORD *)(a1 + 184);
        if ( v78 == 0 )
          goto LABEL_79;
        v79 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v78, 0);
        v81 = v80;
        v104 = v82;
        v107 = LODWORD(v79);
        if ( byte_6E343E6[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343E6[0] = 1;
        }
        v83 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v84.n64_u64[0] = v83[3].n64_u64[0];
        v85 = v83[4].n64_f32[0];
        v86 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        if ( v86 == 0 )
          goto LABEL_79;
        v87 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v86, 0);
        v88.n64_u64[0] = vmul_n_f32(vmul_f32(v84, vdup_n_s32(0x3F333333u)), v87).n64_u64[0];
        v89 = (float)(v85 * 0.7) * v87;
        v27.n64_u64[0] = vadd_f32((float32x2_t)__PAIR64__(v104, v107), v88).n64_u64[0];
        v28 = v81 + v89;
      }
      else
      {
        v20 = *(_QWORD *)(a1 + 192);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0) & 1) != 0 )
        {
          v21 = *(_QWORD *)(a1 + 192);
          if ( v21 == 0 )
            goto LABEL_79;
        }
        else
        {
          v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
          if ( v21 == 0 )
            goto LABEL_79;
        }
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v21, 0);
        v25 = v24;
        if ( byte_6E343E6[0] == 0 )
        {
          v102 = v23;
          v105 = v22.n64_u32[0];
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          v23 = v102;
          v22.n64_u32[0] = v105;
          byte_6E343E6[0] = 1;
        }
        v22.n64_u32[1] = v23;
        v26 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v27.n64_u64[0] = vadd_f32(v22, vmul_f32(v26[3], vdup_n_s32(0x3F99999Au))).n64_u64[0];
        v28 = v25 + (float)(v26[4].n64_f32[0] * 1.2);
      }
      v29 = *(_QWORD *)(a1 + 376);
      if ( v29 == 0 )
        goto LABEL_79;
      v30 = ((long double (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(*(_QWORD *)(a1 + 376), 0);
      v103 = v31;
      v106 = LODWORD(v30);
      v33 = v32;
      v34 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
      v35 = ((float (__fastcall *)(float))expf)(v34 * -12.0);
      v36 = 1.0;
      v37 = 1.0 - v35;
      if ( v37 <= 1.0 )
        v36 = v37;
      v38 = v37 < 0.0;
      v39.n64_u64[0] = vsub_f32(v27, (float32x2_t)__PAIR64__(v103, v106)).n64_u64[0];
      if ( v38 )
        v36 = 0.0;
      v40 = vadd_f32((float32x2_t)__PAIR64__(v103, v106), vmul_n_f32(v39, v36)).n64_f64[0];
      ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Transform__set_position)(
        v29,
        0,
        v40,
        *((float *)&v40 + 1),
        v33 + (float)((float)(v28 - v33) * v36));
      v41 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v41, 0, 0) & 1) != 0 )
      {
        v42 = *(_QWORD *)(a1 + 376);
        if ( v42 == 0 )
          goto LABEL_79;
        ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(*(_QWORD *)(a1 + 376), 0);
        if ( v41 == 0 )
          goto LABEL_79;
        v46 = v43;
        v47 = v44;
        v48 = v45;
        v49 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v41, 0);
        if ( v49 == 0 )
          goto LABEL_79;
        v50 = v46 - ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v49, 0);
        v52 = v47 - v51;
        v54 = v48 - v53;
        if ( byte_6E343E6[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343E6[0] = 1;
        }
        ((void (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
          0,
          v50,
          v52,
          v54,
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_rotation)(v42, 0);
      }
      v55 = *(_QWORD *)(a1 + 376);
      if ( unk_6E34639 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        unk_6E34639 = 1;
      }
      v56 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v57 = v56[3];
      v58 = v56[4];
      v59 = v56[5];
      v60 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v60 == 0 )
        goto LABEL_79;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v60, 0);
      if ( v55 == 0 )
        goto LABEL_79;
      v62 = fmaxf(v61, 0.0001);
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
        v55,
        0,
        v57 / v62,
        v58 / v62,
        v59 / v62);
      v63 = *(float *)(a1 + 48);
      v64 = *(float *)(a1 + 432);
      v65 = *(float *)(a1 + 120) / v63;
      v66 = v65 <= 1.0 ? *(float *)(a1 + 120) / v63 : 1.0;
      v67 = v65 >= 0.0 ? v66 : 0.0;
      v68 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
      v69 = 1.0 - ((float (__fastcall *)(float))expf)(v68 * -10.0);
      v70 = *(_QWORD *)(a1 + 384);
      v71 = v69 <= 1.0 ? v69 : 1.0;
      v72 = v69 >= 0.0 ? v71 : 0.0;
      v73 = v64 + (float)((float)(v67 - v64) * v72);
      *(float *)(a1 + 432) = v73;
      if ( v70 == 0 )
        goto LABEL_79;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
        v70,
        0,
        fmaxf(v73, 0.0001),
        1.0,
        1.0);
      if ( *(_QWORD *)(a1 + 392) == 0 )
        goto LABEL_79;
      LODWORD(v75) = 1.0;
      LODWORD(v74) = 1057803469;
      if ( *(_BYTE *)(a1 + 124) == 0 )
        *(float *)&v74 = 1.0;
      ((void (__fastcall *)(long double, float, float, long double))UnityEngine_SpriteRenderer__set_color)(
        v74,
        *(float *)&v74,
        *(float *)&v74,
        v75);
      v76 = *(_QWORD *)(a1 + 424);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v76, 0, 0);
      if ( (result & 1) != 0 )
      {
        if ( *(_BYTE *)(a1 + 124) != 0 )
        {
          v77 = StringLiteral_DOWN;
        }
        else
        {
          if ( unk_6E346A4 == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            unk_6E346A4 = 1;
          }
          v90 = v67 * 100.0;
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v91 = vcvtps_s32_f32(v90);
          if ( ceilf(v90) == INFINITY )
            v92 = 0x80000000;
          else
            v92 = v91;
          HIDWORD(a14) = v92;
          v93 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a14 + 4, 0);
          v77 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v93, StringLiteral___35, 0);
        }
        v94 = *(_QWORD *)(a1 + 424);
        if ( v94 == 0 )
          goto LABEL_79;
        v95 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v94 + 1352LL))(
                v94,
                *(_QWORD *)(*(_QWORD *)v94 + 1360LL));
        result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__op_Inequality)(v95, v77, 0);
        if ( (result & 1) != 0 )
        {
          v96 = *(_QWORD *)(a1 + 424);
          if ( v96 != 0 )
            return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v96 + 1368LL))(
                     v96,
                     v77,
                     *(_QWORD *)(*(_QWORD *)v96 + 1376LL));
LABEL_79:
          v97 = ((__int64 (*)(void))unk_2D83BE0)();
          return GrahamVR_Bots_GrahamVRMonsterGore___ApplyPose_g__W_130_0(v97, v98, v99, v100, v101);
        }
      }
    }
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: internal static Vector3 <ApplyPose>g__W|130_0(Vector3 v, float side, ref GrahamVRMonsterGore.<>c__DisplayClass130_0 )
// RVA 0x30C2640-0x30C2748
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore___ApplyPose_g__W_130_0(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5)
{
  float v5; // s0
  float32x2_t v6; // d10
  float v7; // s11
  float v8; // s9
  float32x2_t v9; // d8
  float32x2_t v10; // d8
  float v11; // s9
  __int64 result; // x0

  v5 = a2 * a5;
  v6.n64_u64[0] = vmul_n_f32(*(float32x2_t *)(a1 + 24), a4).n64_u64[0];
  v7 = a4 * *(float *)(a1 + 32);
  v8 = (float)(v5 * *(float *)(a1 + 8)) + (float)(a3 * *(float *)(a1 + 20));
  v9.n64_u64[0] = vadd_f32(vmul_n_f32(*(float32x2_t *)a1, v5), vmul_n_f32(*(float32x2_t *)(a1 + 12), a3)).n64_u64[0];
  if ( byte_6E3446D[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E3446D[0] = 1;
  }
  v10.n64_u64[0] = vadd_f32(v9, v6).n64_u64[0];
  v11 = v8 + v7;
  result = M_System_Math_TypeInfo;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    result = ((__int64 (*)(void))unk_2D83AB4)();
  if ( sqrtf((float)(v11 * v11) + vaddv_f32(vmul_f32(v10, v10))) <= 0.00001 && byte_6E343DF[0] == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private static void Aim(Transform a, Transform b, Vector3 dir, float w)
// RVA 0x30C2748-0x30C293C
void __fastcall GrahamVR_Bots_GrahamVRMonsterGore__Aim(__int64 a1, __int64 a2, float a3, float a4, float a5)
{
  float v9; // s0
  float v10; // s1
  float v11; // s2
  float v12; // s13
  float v13; // s14
  float v14; // s12
  float v15; // s1
  float v16; // s13
  float v17; // s2
  float v18; // s14
  float *v19; // x8
  float v20; // s8
  float v21; // s15
  float v22; // s9
  float v23; // s10
  long double v24; // q0
  float v25; // s1
  float v26; // s2
  float v27; // s3
  __int64 v28; // x0
  __int64 v29; // x1
  float v30; // [xsp+Ch] [xbp+Ch]
  float v31; // [xsp+58h] [xbp+58h]

  if ( a2 != 0 && (((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a2, 0), a1 != 0) )
  {
    v12 = v10;
    v13 = v11;
    v14 = v9 - ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a1, 0);
    v16 = v12 - v15;
    v18 = v13 - v17;
    if ( (float)((float)(v18 * v18) + (float)((float)(v14 * v14) + (float)(v16 * v16))) >= 0.00000001 )
    {
      v30 = a4;
      v31 = a5;
      if ( unk_6E343E4 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
        unk_6E343E4 = 1;
      }
      v19 = *(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
      v21 = *v19;
      v20 = v19[1];
      v22 = v19[2];
      v23 = v19[3];
      v24 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__FromToRotation)(
              0,
              v14,
              v16,
              v18,
              a3,
              v30,
              v31);
      ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Slerp)(
        0,
        v21,
        v20,
        v22,
        v23,
        *(float *)&v24,
        v25,
        v26,
        v27);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a1, 0);
      JUMPOUT(0x63014D8);
    }
  }
  else
  {
    v28 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_Bots_GrahamVRMonsterGore___LowestBone_g__Check_132_0(v28, v29);
  }
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: internal static void <LowestBone>g__Check|132_0(Transform b, ref GrahamVRMonsterGore.<>c__DisplayClass132_0 )
// RVA 0x30C293C-0x30C29D8
__n128 __fastcall GrahamVR_Bots_GrahamVRMonsterGore___LowestBone_g__Check_132_0(__int64 a1, float *a2)
{
  __n128 result; // q0
  float v5; // s8
  float v6; // s1
  __int64 v7; // x0
  __int64 v8; // x1
  __int64 v9; // x2
  double v10; // d0
  double v11; // d1
  double v12; // d2
  float v13; // s3
  float v14; // s4
  float v15; // s5
  float v16; // s6

  if ( (unk_6E351B1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E351B1 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a1, 0, 0) & 1) != 0 )
  {
    if ( a1 != 0 )
    {
      v5 = *a2;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a1, 0);
      if ( v5 >= v6 )
        result.n128_f32[0] = v6;
      else
        result.n128_f32[0] = v5;
      *a2 = result.n128_f32[0];
    }
    else
    {
      v7 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Bots_GrahamVRMonsterGore___BuildBar_g__Quad_141_0(v7, v8, v9, v10, v11, v12, v13, v14, v15, v16);
    }
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: internal static SpriteRenderer <BuildBar>g__Quad|141_0(string n, Transform parent, Color c, Vector3 size, int order)
// RVA 0x30C29D8-0x30C2B70
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore___BuildBar_g__Quad_141_0(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        float a10)
{
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x20
  __int64 v24; // x0
  __int64 v25; // x1
  __int64 v26; // x2
  __int64 v27; // x3

  if ( (unk_6E351B2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_SpriteRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo);
    unk_6E351B2 = 1;
  }
  v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v21 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v20, a1, 0);
  if ( v20 == 0 )
    goto LABEL_10;
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v20, 0);
  if ( v21 == 0 )
    goto LABEL_10;
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v21, a2, 0, 0);
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v20, 0);
  if ( v21 == 0 )
    goto LABEL_10;
  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
    v21,
    0,
    a8,
    a9,
    a10);
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
          v20,
          M_Method_UnityEngine_GameObject_AddComponent_SpriteRenderer___);
  v22 = v21;
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 228LL) == 0 )
    v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo);
  if ( v22 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_SpriteRenderer__set_sprite)(
      v22,
      *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 184LL) + 48LL),
      0);
    ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_SpriteRenderer__set_color)(
      v22,
      0,
      a4,
      a5,
      a6,
      a7);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_sortingOrder)(v22, a3, 0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_shadowCastingMode)(v22, 0, 0);
    return v22;
  }
  else
  {
LABEL_10:
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
    return GrahamVR_Bots_GrahamVRMonsterGore___BuildBar_g__Text_141_1(v24, v25, v26, v27);
  }
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private TextMeshPro <BuildBar>g__Text|141_1(string n, TextAlignmentOptions align, ref GrahamVRMonsterGore.<>c__DisplayClass141_0 )
// RVA 0x30C2B70-0x30C2DE0
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore___BuildBar_g__Text_141_1(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  __int64 v8; // x20
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x22
  __int64 v12; // x20
  __int64 v13; // x8
  __int64 v14; // x22
  __int64 v15; // x8
  __int64 v16; // x19
  __int64 v18; // x0

  if ( (unk_6E351B3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_MeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_TextMeshPro___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E351B3 = 1;
  }
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v9 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v8, a2, 0);
  if ( v8 == 0 )
    goto LABEL_20;
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v8, 0);
  if ( v9 == 0 )
    goto LABEL_20;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(
    v9,
    *(_QWORD *)(a1 + 376),
    0,
    0);
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v8, 0);
  if ( v9 == 0 )
    goto LABEL_20;
  ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Transform__set_localPosition)(
    v9,
    0,
    0.0,
    0.04,
    -0.002);
  v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
          v8,
          M_Method_UnityEngine_GameObject_AddComponent_TextMeshPro___);
  v11 = *(_QWORD *)(a4 + 8);
  v12 = v10;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v11, 0, 0);
  if ( (v9 & 1) == 0 )
    goto LABEL_16;
  v13 = *(_QWORD *)(a4 + 8);
  if ( v13 == 0 )
    goto LABEL_20;
  v14 = *(_QWORD *)(v13 + 24);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v14, 0, 0);
  if ( (v9 & 1) != 0 )
  {
    v15 = *(_QWORD *)(a4 + 8);
    if ( v15 == 0 || v12 == 0 )
      goto LABEL_20;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_font)(v12, *(_QWORD *)(v15 + 24), 0);
  }
  else
  {
LABEL_16:
    if ( v12 == 0 )
      goto LABEL_20;
  }
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))TMPro_TMP_Text__get_rectTransform)(v12, 0);
  if ( v9 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_sizeDelta)(v9, 0, 0.76, 0.09);
    ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_fontSize)(v12, 0, 0.62);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_alignment)(v12, a3, 0);
    (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v12 + 680LL))(
      v12,
      *(_QWORD *)(*(_QWORD *)v12 + 688LL),
      1.0,
      1.0,
      1.0,
      1.0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_enableWordWrapping)(v12, 0, 0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_overflowMode)(v12, 0, 0);
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v12 + 712LL))(
      v12,
      0,
      *(_QWORD *)(*(_QWORD *)v12 + 720LL));
    v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
           v12,
           M_Method_UnityEngine_Component_GetComponent_MeshRenderer___);
    if ( v9 != 0 )
    {
      v16 = v9;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_sortingOrder)(v9, 3, 0);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_shadowCastingMode)(v16, 0, 0);
      return v12;
    }
  }
LABEL_20:
  v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v9);
  return GrahamVR_Bots_GrahamVRMonsterGore__DisplayName(v18);
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private string DisplayName()
// RVA 0x30C2DE0-0x30C300C
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore__DisplayName(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x19
  unsigned int v7; // w21
  unsigned int v8; // w22
  unsigned int v9; // w22
  unsigned int v10; // w22
  unsigned int v11; // w0
  __int64 v12; // x0

  if ( (unk_6E351A8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Text_StringBuilder_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LAA_LAA);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Monster);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Clone_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LAALAA);
    unk_6E351A8 = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
  if ( v2 != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_String__Replace_0)(
           v2,
           StringLiteral__Monster,
           StringLiteral_,
           0);
    if ( v3 != 0 )
    {
      v4 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_String__Replace_0)(
             v3,
             StringLiteral__Clone_,
             StringLiteral_,
             0);
      if ( v4 != 0 )
      {
        v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Trim)(v4, 0);
        v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Text_StringBuilder_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))System_Text_StringBuilder___ctor)(v6, 0);
        if ( v5 != 0 )
        {
          if ( *(int *)(v5 + 16) < 1 )
          {
LABEL_22:
            if ( v6 != 0
              && (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 360LL))(
                   v6,
                   *(_QWORD *)(*(_QWORD *)v6 + 368LL)) != 0 )
            {
              JUMPOUT(0x5069D3C);
            }
          }
          else
          {
            v7 = 0;
            while ( 1 )
            {
              if ( v7 != 0 )
              {
                v8 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__get_Chars)(v5, v7, 0);
                if ( *(_DWORD *)(unk_6E4F690 + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F690);
                if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_Char__IsUpper)(v8, 0) & 1) != 0 )
                {
                  v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__get_Chars)(v5, v7 - 1, 0);
                  if ( *(_DWORD *)(unk_6E4F690 + 228LL) == 0 )
                    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F690);
                  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_Char__IsLower)(v9, 0) & 1) != 0 )
                  {
                    if ( v6 == 0 )
                      break;
                    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__Append_4)(v6, 32, 0);
                  }
                }
              }
              v10 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__get_Chars)(v5, v7, 0);
              if ( *(_DWORD *)(unk_6E4F690 + 228LL) == 0 )
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F690);
              v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Char__ToUpperInvariant)(v10, 0);
              if ( v6 == 0 )
                break;
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_4)(v6, v11, 0);
              if ( (signed int)++v7 >= *(_DWORD *)(v5 + 16) )
                goto LABEL_22;
            }
          }
        }
      }
    }
  }
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Bots_GrahamVRMonsterGore___ctor(v12);
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: public void .ctor()
// RVA 0x30C300C-0x30C3270
void __fastcall GrahamVR_Bots_GrahamVRMonsterGore___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x20
  __int64 v8; // x20

  if ( (unk_6E351AC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_SkinnedMeshRenderer___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_SkinnedMeshRenderer__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Collider__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector3__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Transform__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GameObject__TypeInfo);
    unk_6E351AC = 1;
  }
  v2 = M_System_Collections_Generic_List_Transform__TypeInfo;
  *(_OWORD *)(a1 + 48) = unk_1135100;
  *(_OWORD *)(a1 + 64) = unk_11329E0;
  *(_QWORD *)(a1 + 80) = 0x40C0000040200000LL;
  *(_DWORD *)(a1 + 88) = 1070386381;
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_Transform___ctor__);
  *(_QWORD *)(a1 + 200) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 200, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRMonsterGore_Limb__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v4,
    M_Method_System_Collections_Generic_List_GrahamVRMonsterGore_Limb___ctor__);
  *(_QWORD *)(a1 + 208) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 208, v4);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Collider__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v5,
    M_Method_System_Collections_Generic_List_Collider___ctor__);
  *(_QWORD *)(a1 + 216) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 216, v5);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GameObject__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v6,
    M_Method_System_Collections_Generic_List_GameObject___ctor__);
  *(_QWORD *)(a1 + 224) = v6;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 224, v6);
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector3__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector3____ctor)(
    v7,
    M_Method_System_Collections_Generic_List_Vector3___ctor__);
  *(_QWORD *)(a1 + 256) = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 256, v7);
  *(_DWORD *)(a1 + 304) = -1027211264;
  *(_DWORD *)(a1 + 360) = -1082130432;
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_SkinnedMeshRenderer__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v8,
    M_Method_System_Collections_Generic_List_SkinnedMeshRenderer___ctor__);
  *(_QWORD *)(a1 + 408) = v8;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 408, v8);
  *(_QWORD *)(a1 + 432) = 0x404000003F800000LL;
  JUMPOUT(0x568A860);
}


// ===== GrahamVR.Bots.GrahamVRMonsterGore :: private static void .cctor()
// RVA 0x30C3270-0x30C3608
__n128 GrahamVR_Bots_GrahamVRMonsterGore___cctor()
{
  __int64 v0; // x19
  int v1; // w0
  __int64 v2; // x8
  int v3; // w0
  __int64 v4; // x8
  int v5; // w0
  __int64 v6; // x8
  int v7; // w0
  __int64 v8; // x8
  int v9; // w0
  int8x16_t v10; // q0
  __int64 v11; // x8
  int v12; // w10
  __int64 v13; // x9
  __int64 v14; // x10
  int v15; // s1
  __int64 v16; // x9
  unsigned __int32 v17; // s2
  __int128 v18; // q3
  int8x16_t v19; // q1
  int8x16_t v20; // q4
  __int64 v21; // x9
  int8x16_t v22; // q0
  __int64 v23; // x10
  __int64 v24; // x10
  __int64 v25; // x10
  int8x16_t v26; // q0
  __int64 v27; // x8
  __n128 result; // q0

  if ( (unk_6E351AD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__GrahamVRMonsterGore___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__GrahamVRMonsterGore__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__RegrowM);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__RegrowA);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__RegrowHeal);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__RegrowDense);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__RegrowB);
    unk_6E351AD = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__GrahamVRMonsterGore__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v0,
    M_Method_System_Collections_Generic_Dictionary_string__GrahamVRMonsterGore___ctor__);
  **(_QWORD **)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 184LL) = v0;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
    *(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 184LL),
    v0);
  v1 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(StringLiteral__RegrowA, 0);
  v2 = StringLiteral__RegrowM;
  *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 184LL) + 8LL) = v1;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Shader__PropertyToID)(v2, 0);
  v4 = StringLiteral__RegrowB;
  *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 184LL) + 12LL) = v3;
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Shader__PropertyToID)(v4, 0);
  v6 = StringLiteral__RegrowHeal;
  *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 184LL) + 16LL) = v5;
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Shader__PropertyToID)(v6, 0);
  v8 = StringLiteral__RegrowDense;
  *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 184LL) + 20LL) = v7;
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Shader__PropertyToID)(v8, 0);
  v11 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
  v12 = byte_6E3446D[2];
  v13 = *(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 184LL);
  *(_DWORD *)(v13 + 24) = v9;
  if ( v12 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    v11 = M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo;
    byte_6E3446D[2] = 1;
    v13 = *(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterGore_TypeInfo + 184LL);
  }
  v14 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v15 = *(_DWORD *)(v14 + 44);
  *(_QWORD *)(v13 + 56) = *(_QWORD *)(v14 + 36);
  *(_DWORD *)(v13 + 64) = v15;
  v16 = *(_QWORD *)(v11 + 184);
  v10.n128_u64[0] = *(_QWORD *)(v16 + 56);
  v17 = *(_DWORD *)(v16 + 64);
  *(_QWORD *)(v16 + 76) = 0;
  *(_QWORD *)(v16 + 84) = 0;
  *(_QWORD *)&v18 = v10.n128_u64[0];
  *(_QWORD *)(v16 + 68) = 0;
  *(_DWORD *)(v16 + 124) = v17;
  *(_QWORD *)(v16 + 128) = v10.n128_u64[0];
  *((_QWORD *)&v18 + 1) = __PAIR64__(v10.n128_u32[0], v17);
  *(_DWORD *)(v16 + 136) = v17;
  v19 = vuzp2q_s32(v10, vzip1q_s32(v10, v10));
  v20 = v19;
  v20.n128_u32[1] = v17;
  *(_OWORD *)(v16 + 92) = v18;
  v20.n128_u32[3] = v19.n128_u32[0];
  *(int8x16_t *)(v16 + 108) = v20;
  v21 = *(_QWORD *)(v11 + 184);
  v10.n128_u32[0] = *(_DWORD *)(v21 + 56);
  v19.n128_u64[0] = *(_QWORD *)(v21 + 60);
  *(_OWORD *)(v21 + 140) = unk_1134C10;
  *(_QWORD *)(v21 + 156) = 0xC1E00000C1600000LL;
  *(_QWORD *)(v21 + 180) = v19.n128_u64[0];
  *(_OWORD *)(v21 + 188) = unk_1131590;
  *(_QWORD *)(v21 + 204) = 0x3E4CCCCD3F19999ALL;
  v22 = vextq_s8(vextq_s8(v10, v10, 4u), v19, 0xCu);
  v22.n128_u32[3] = v22.n128_u32[0];
  *(int8x16_t *)(v21 + 164) = v22;
  v23 = *(_QWORD *)(v11 + 184);
  *(_OWORD *)(v23 + 212) = unk_11329F0;
  v23 += 212;
  *(_OWORD *)(v23 + 16) = unk_1134300;
  *(_OWORD *)(v23 + 32) = unk_1133D30;
  *(_OWORD *)(v23 + 48) = unk_11315A0;
  *(_QWORD *)(v23 + 64) = 0x3E99999ABF800000LL;
  v24 = *(_QWORD *)(v11 + 184) + 284LL;
  *(_OWORD *)v24 = unk_1134790;
  *(_OWORD *)(v24 + 16) = unk_1134C20;
  *(_OWORD *)(v24 + 32) = unk_11347A0;
  *(_OWORD *)(v24 + 48) = unk_1130DA0;
  *(_QWORD *)(v24 + 64) = 0x3DF5C28F3F800000LL;
  v19.n128_u64[1] = unk_1133D58;
  v25 = *(_QWORD *)(v11 + 184) + 356LL;
  *(_OWORD *)v25 = unk_1133D40;
  *(_OWORD *)(v25 + 16) = unk_1133D50;
  v26 = (int8x16_t)unk_11338E0;
  *(_OWORD *)(v25 + 32) = unk_1132280;
  *(_OWORD *)(v25 + 48) = unk_11338E0;
  *(_QWORD *)(v25 + 64) = 0x3F8000003E3851ECLL;
  v27 = *(_QWORD *)(v11 + 184);
  v26.n128_u32[0] = *(_DWORD *)(v27 + 56);
  v19.n128_u64[0] = *(_QWORD *)(v27 + 60);
  v27 += 428;
  *(_QWORD *)(v27 + 16) = 0xC2000000C1880000LL;
  *(_OWORD *)v27 = unk_1132A00;
  *(_OWORD *)(v27 + 48) = unk_1133110;
  *(_QWORD *)(v27 + 40) = v19.n128_u64[0];
  *(_QWORD *)(v27 + 64) = 0x3F0CCCCDBF0CCCCDLL;
  result = vextq_s8(vextq_s8(v26, v26, 4u), v19, 0xCu);
  result.n128_u32[3] = result.n128_u32[0];
  *(__n128 *)(v27 + 24) = result;
  return result;
}


// ===== GrahamVRMonsterGore.Limb :: public void .ctor()
// RVA 0x30C3608-0x30C3698
void __fastcall GrahamVR_Bots_GrahamVRMonsterGore_Limb___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E351B4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GameObject__TypeInfo);
    unk_6E351B4 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GameObject__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_GameObject___ctor__);
  *(_QWORD *)(a1 + 72) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v2);
  __asm { FMOV            V0.2S, #-1.0 }
  *(_QWORD *)(a1 + 96) = _D0;
  JUMPOUT(0x5238978);
}


// ===== GrahamVRMonsterGore.<> :: private static void .cctor()
// RVA 0x30C3698-0x30C3700
void GrahamVR_Bots_GrahamVRMonsterGore___c___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E351B5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterGore___c_TypeInfo);
    unk_6E351B5 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Bots_GrahamVRMonsterGore___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_GrahamVR_Bots_GrahamVRMonsterGore___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRMonsterGore.<> :: public void .ctor()
// RVA 0x30C3700-0x30C3708
void GrahamVR_Bots_GrahamVRMonsterGore___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRMonsterGore.<> :: internal bool <FindBones>b__84_1(string n)
// RVA 0x30C3708-0x30C3754
void GrahamVR_Bots_GrahamVRMonsterGore___c___FindBones_b__84_1()
{
  if ( (unk_6E351B6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_head);
    unk_6E351B6 = 1;
  }
  JUMPOUT(0x5059A24);
}


// ===== GrahamVRMonsterGore.<> :: internal bool <FindBones>b__84_2(string n)
// RVA 0x30C3754-0x30C37D8
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore___c___FindBones_b__84_2(__int64 a1, __int64 a2)
{
  if ( (unk_6E351B7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_hip);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_spine);
    unk_6E351B7 = 1;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a2, StringLiteral_hip, 0) & 1) == 0 )
    JUMPOUT(0x5059A24);
  return 1;
}


// ===== GrahamVRMonsterGore.<> :: internal bool <FindBones>b__84_4(string n)
// RVA 0x30C37D8-0x30C3824
void GrahamVR_Bots_GrahamVRMonsterGore___c___FindBones_b__84_4()
{
  if ( (unk_6E351B8 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_upperarm_l);
    unk_6E351B8 = 1;
  }
  JUMPOUT(0x5059A24);
}


// ===== GrahamVRMonsterGore.<> :: internal bool <FindBones>b__84_5(string n)
// RVA 0x30C3824-0x30C3870
void GrahamVR_Bots_GrahamVRMonsterGore___c___FindBones_b__84_5()
{
  if ( (unk_6E351B9 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_upperarm_r);
    unk_6E351B9 = 1;
  }
  JUMPOUT(0x5059A24);
}


// ===== GrahamVRMonsterGore.<> :: internal bool <FindBones>b__84_6(string n)
// RVA 0x30C3870-0x30C38FC
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore___c___FindBones_b__84_6(__int64 a1, __int64 a2)
{
  __int64 v4; // x0

  if ( (unk_6E351BA & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__l);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_thigh);
    unk_6E351BA = 1;
  }
  if ( a2 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__StartsWith)(a2, StringLiteral_thigh, 0) & 1) != 0 )
      JUMPOUT(0x50657D8);
    return 0;
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Bots_GrahamVRMonsterGore___c___FindBones_b__84_7(v4);
  }
}


// ===== GrahamVRMonsterGore.<> :: internal bool <FindBones>b__84_7(string n)
// RVA 0x30C38FC-0x30C3988
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterGore___c___FindBones_b__84_7(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x1

  if ( (unk_6E351BB & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__r);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_thigh);
    unk_6E351BB = 1;
  }
  if ( a2 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__StartsWith)(a2, StringLiteral_thigh, 0) & 1) != 0 )
      JUMPOUT(0x50657D8);
    return 0;
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Bots_GrahamMonsterHitbox__OnCollisionEnter(v4, v5);
  }
}


