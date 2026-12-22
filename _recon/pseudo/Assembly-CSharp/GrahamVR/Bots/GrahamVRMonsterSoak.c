// ===== GrahamVR.Bots.GrahamVRMonsterSoak :: public void Cover(SkinnedMeshRenderer src)
// RVA 0x30B6CCC-0x30B7140
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterSoak__Cover(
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
  __int64 result; // x0
  __int64 Mat; // x21
  __int64 v17; // x0
  __int64 v18; // x21
  __int64 v19; // x22
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x0
  unsigned int v23; // w0
  int v24; // w0
  __int64 v25; // x1
  unsigned int *v26; // x22
  unsigned __int64 v27; // x26
  __int64 *v28; // x23
  __int64 v29; // x0
  __int64 v30; // x24
  __int64 v31; // x0
  __int64 v32; // x8
  __int64 v33; // x10
  __int64 v34; // x8
  __int64 v35; // x8
  __int64 v36; // x10
  __int64 v37; // x8
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x1
  __int64 v41; // x2
  __int64 v42; // x3
  __int64 v43; // x4
  __int64 v44; // x5
  __int64 v45; // x6
  __int64 v46; // x7

  if ( (unk_6E351C1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_SkinnedMeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterSoak_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Material___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Blood_Soak);
    unk_6E351C1 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterSoak_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Mat = GrahamVR_Bots_GrahamVRMonsterSoak__get_Mat();
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(Mat, 0, 0);
    if ( (result & 1) == 0 )
    {
      v17 = *(_QWORD *)(a1 + 40);
      if ( v17 == 0 )
        goto LABEL_43;
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Contains)(
                 v17,
                 a2,
                 M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__Contains__);
      if ( (result & 1) != 0 )
        return result;
      v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
      v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
              v18,
              StringLiteral_Blood_Soak,
              0);
      if ( a2 == 0 )
        goto LABEL_43;
      v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a2, 0);
      if ( v17 == 0 )
        goto LABEL_43;
      v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_layer)(v17, 0);
      if ( v18 == 0 )
        goto LABEL_43;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__set_layer)(v18, (unsigned int)v17, 0);
      v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v18, 0);
      v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a2, 0);
      if ( v19 == 0 )
        goto LABEL_43;
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v19, v17, 0, 0);
      v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
              v18,
              M_Method_UnityEngine_GameObject_AddComponent_SkinnedMeshRenderer___);
      v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(a2, 0);
      if ( v20 == 0 )
        goto LABEL_43;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__set_sharedMesh)(v20, v17, 0);
      v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_bones)(a2, 0);
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__set_bones)(v20, v21, 0);
      v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_rootBone)(a2, 0);
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__set_rootBone)(v20, v22, 0);
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Renderer__get_localBounds)(&a11, a2, 0);
      a9 = *(_OWORD *)&a11;
      a10 = a13;
      ((void (__fastcall *)(__int64, __int128 *, _QWORD))UnityEngine_Renderer__set_localBounds)(v20, &a9, 0);
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__set_updateWhenOffscreen)(
        v20,
        1,
        0);
      v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_quality)(a2, 0);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_SkinnedMeshRenderer__set_quality)(v20, v23, 0);
      v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(a2, 0);
      if ( v17 == 0 )
        goto LABEL_43;
      v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_subMeshCount)(v17, 0);
      v25 = v24 <= 1 ? 1LL : (unsigned int)v24;
      v17 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Material___TypeInfo, v25);
      if ( v17 == 0 )
        goto LABEL_43;
      v26 = (unsigned int *)v17;
      if ( *(int *)(v17 + 24) >= 1 )
      {
        v27 = 0;
        v28 = (__int64 *)(v17 + 32);
        do
        {
          if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterSoak_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v29 = GrahamVR_Bots_GrahamVRMonsterSoak__get_Mat();
          v30 = v29;
          if ( v29 != 0 )
          {
            v31 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v29, *(_QWORD *)(*(_QWORD *)v26 + 64LL));
            if ( v31 == 0 )
              goto LABEL_44;
          }
          if ( v27 >= v26[6] )
          {
            v17 = ((__int64 (*)(void))unk_2D83BE8)();
            goto LABEL_43;
          }
          *v28 = v30;
          ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v28, v30);
          ++v27;
          ++v28;
        }
        while ( (__int64)v27 < (int)v26[6] );
      }
      ((void (__fastcall *)(__int64, unsigned int *, _QWORD))UnityEngine_Renderer__set_sharedMaterials)(v20, v26, 0);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_shadowCastingMode)(v20, 0, 0);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_receiveShadows)(v20, 0, 0);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_enabled)(v20, 0, 0);
      v17 = *(_QWORD *)(a1 + 40);
      if ( v17 == 0 )
        goto LABEL_43;
      v32 = *(_QWORD *)(v17 + 16);
      ++*(_DWORD *)(v17 + 28);
      if ( v32 == 0 )
        goto LABEL_43;
      v33 = *(int *)(v17 + 24);
      if ( (unsigned int)v33 >= *(_DWORD *)(v32 + 24) )
      {
        ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
      }
      else
      {
        v34 = v32 + 8 * v33;
        *(_DWORD *)(v17 + 24) = v33 + 1;
        *(_QWORD *)(v34 + 32) = a2;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v34 + 32, a2);
      }
      v17 = *(_QWORD *)(a1 + 48);
      if ( v17 == 0 || (v35 = *(_QWORD *)(v17 + 16), ++*(_DWORD *)(v17 + 28), v35 == 0) )
      {
LABEL_43:
        v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
LABEL_44:
        v38 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v31);
        v39 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v38, 0);
        return GrahamVR_Bots_GrahamVRMonsterGore__MakeSkin(v39, v40, v41, v42, v43, v44, v45, v46);
      }
      v36 = *(int *)(v17 + 24);
      if ( (unsigned int)v36 >= *(_DWORD *)(v35 + 24) )
      {
        return ((__int64 (*)(void))System_Collections_Generic_List_object___AddWithResize)();
      }
      else
      {
        v37 = v35 + 8 * v36;
        *(_DWORD *)(v17 + 24) = v36 + 1;
        *(_QWORD *)(v37 + 32) = v20;
        return ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v37 + 32, v20);
      }
    }
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterSoak :: public void Bleed(Transform at, float radius)
// RVA 0x30BBD2C-0x30BBEF4
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterSoak__Bleed(
        __int64 a1,
        __int64 a2,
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
        __int128 *a18,
        __int64 a19,
        __int128 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24)
{
  __int64 result; // x0
  __int64 v28; // x20
  __int64 v29; // x21
  __int64 v30; // x8
  __int64 v31; // x10
  __int64 v32; // x0
  __int64 v33; // x1
  __int64 v34; // x2
  __int64 v35; // x3
  __int64 v36; // x4
  __int64 v37; // x5
  __int64 v38; // x6
  __int64 v39; // x7
  float v40; // s0
  float v41; // s1
  float v42; // s2
  float v43; // s3

  if ( (unk_6E351C2 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMonsterSoak_Wound__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMonsterSoak_Wound__RemoveAt__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMonsterSoak_Wound__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterSoak_Wound_TypeInfo);
    unk_6E351C2 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0);
  if ( (result & 1) == 0 )
  {
    v28 = *(_QWORD *)(a1 + 32);
    if ( v28 != 0 )
    {
      if ( *(int *)(v28 + 24) >= 16 )
      {
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_List_object___RemoveAt)(
          *(_QWORD *)(a1 + 32),
          0,
          M_Method_System_Collections_Generic_List_GrahamVRMonsterSoak_Wound__RemoveAt__);
        v28 = *(_QWORD *)(a1 + 32);
      }
      v29 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Bots_GrahamVRMonsterSoak_Wound_TypeInfo);
      GrahamVR_Bots_GrahamVRMonsterSoak_Wound___ctor(v29, 0);
      if ( v29 != 0 )
      {
        *(_QWORD *)(v29 + 16) = a2;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v29 + 16, a2);
        *(float *)(v29 + 24) = a3;
        *(float *)(v29 + 28) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
        if ( a2 != 0 )
        {
          *(float *)(v29 + 32) = fmaxf(
                                   ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(a2, 0),
                                   0.00001);
          if ( v28 != 0 )
          {
            v30 = *(_QWORD *)(v28 + 16);
            ++*(_DWORD *)(v28 + 28);
            if ( v30 != 0 )
            {
              v31 = *(int *)(v28 + 24);
              if ( (unsigned int)v31 < *(_DWORD *)(v30 + 24) )
              {
                *(_DWORD *)(v28 + 24) = v31 + 1;
                *(_QWORD *)(v30 + 8 * v31 + 32) = v29;
                JUMPOUT(0x2D838E4);
              }
              JUMPOUT(0x3B01FFC);
            }
          }
        }
      }
    }
    v32 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Bots_GrahamVRMonsterGore__BuildPiece(
             v32,
             v33,
             v40,
             v41,
             v42,
             v43,
             v34,
             v35,
             v36,
             v37,
             v38,
             v39,
             a10,
             a11,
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
             a24);
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterSoak :: public static Material get_Mat()
// RVA 0x30C3DDC-0x30C3EEC
__int64 GrahamVR_Bots_GrahamVRMonsterSoak__get_Mat()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x19
  __int64 v5; // x0
  __int64 v6; // x0

  if ( (unk_6E351C0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterSoak_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Resources_Load_Material___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Gore_MonsterBloodSoak);
    unk_6E351C0 = 1;
  }
  v0 = M_GrahamVR_Bots_GrahamVRMonsterSoak_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterSoak_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Bots_GrahamVRMonsterSoak_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v1, 0, 0) & 1) != 0 )
  {
    v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Resources__Load_object_)(
           StringLiteral_Gore_MonsterBloodSoak,
           M_Method_UnityEngine_Resources_Load_Material___);
    v3 = M_GrahamVR_Bots_GrahamVRMonsterSoak_TypeInfo;
    v4 = v2;
    if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterSoak_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Bots_GrahamVRMonsterSoak_TypeInfo);
      v3 = M_GrahamVR_Bots_GrahamVRMonsterSoak_TypeInfo;
    }
    v5 = *(_QWORD *)(v3 + 184);
    *(_QWORD *)(v5 + 8) = v4;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 8, v4);
  }
  v6 = M_GrahamVR_Bots_GrahamVRMonsterSoak_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterSoak_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v6 = M_GrahamVR_Bots_GrahamVRMonsterSoak_TypeInfo;
  }
  return *(_QWORD *)(*(_QWORD *)(v6 + 184) + 8LL);
}


// ===== GrahamVR.Bots.GrahamVRMonsterSoak :: private void LateUpdate()
// RVA 0x30C3EEC-0x30C44E8
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterSoak__LateUpdate(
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
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  _QWORD *v14; // x23
  _QWORD *v15; // x25
  _QWORD *v16; // x28
  __int64 v17; // x29
  __int64 v19; // x8
  int v20; // w20
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x21
  __int64 v24; // x0
  __int64 result; // x0
  unsigned int v26; // w20
  __int64 v27; // x21
  __int64 v28; // x0
  __int64 v29; // x21
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  char v35; // w21
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x0
  unsigned __int64 v40; // x20
  __int64 v41; // x0
  __int64 v42; // x22
  float v43; // s0
  __int64 v44; // x0
  float v45; // s0
  float v46; // s1
  float v47; // s13
  float v48; // s0
  float v49; // s0
  float v50; // s1
  float v51; // s14
  int v52; // s0
  int v53; // s1
  int v54; // s2
  __int64 v55; // x8
  __int64 v56; // x8
  float v57; // s3
  float v58; // s4
  float v59; // s3
  __int64 v60; // x22
  float *v61; // x8
  float v62; // s0
  __int64 *v63; // x20
  __int64 v64; // x21
  __int64 v65; // x21
  _QWORD *v66; // x24
  int v67; // w8
  __int64 v68; // x0
  __int64 v69; // x19
  __int64 v70; // x0
  __int64 v71; // x0
  __int64 v72; // x19
  int v73; // w1
  __int64 v74; // x19
  __int64 v75; // x0
  __int64 v76; // x0

  if ( (unk_6E351C3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_SkinnedMeshRenderer__Dispose__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_SkinnedMeshRenderer__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_SkinnedMeshRenderer__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterSoak_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMonsterSoak_Wound__RemoveAt__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMonsterSoak_Wound__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMonsterSoak_Wound__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E351C3 = 1;
  }
  v19 = a1[4];
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( v19 != 0 )
  {
    v20 = *(_DWORD *)(v19 + 24);
    v14 = &M_UnityEngine_Object_TypeInfo;
    if ( v20 - 1 < 0 )
    {
LABEL_14:
      result = a1[6];
      if ( result != 0 )
      {
        v16 = &M_GrahamVR_Bots_GrahamVRMonsterSoak_TypeInfo;
        v15 = &M_Method_System_Collections_Generic_List_Enumerator_SkinnedMeshRenderer__MoveNext__;
        LODWORD(v17) = *(_DWORD *)(v19 + 24);
        v26 = 0;
        do
        {
          if ( (signed int)v26 >= *(_DWORD *)(result + 24) )
            goto LABEL_41;
          v27 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v27, 0, 0) & 1) == 0 )
          {
            if ( (int)v17 < 1 )
              goto LABEL_32;
            v28 = a1[5];
            if ( v28 == 0 )
              break;
            v29 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                    v28,
                    v26,
                    M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__get_Item__);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v29, 0, 0) & 1) == 0 )
              goto LABEL_32;
            v30 = a1[5];
            if ( v30 == 0 )
              break;
            v31 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                    v30,
                    v26,
                    M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__get_Item__);
            if ( v31 == 0 )
              break;
            if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_enabled)(v31, 0) & 1) != 0 )
            {
              v32 = a1[5];
              if ( v32 == 0 )
                break;
              v33 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                      v32,
                      v26,
                      M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__get_Item__);
              if ( v33 == 0 )
                break;
              v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v33, 0);
              if ( v34 == 0 )
                break;
              v35 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeInHierarchy)(v34, 0);
            }
            else
            {
LABEL_32:
              v35 = 0;
            }
            v36 = a1[6];
            if ( v36 == 0 )
              break;
            v37 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                    v36,
                    v26,
                    M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__get_Item__);
            if ( v37 == 0 )
              break;
            if ( (v35 & 1) != (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_enabled)(v37, 0) & 1) )
            {
              v38 = a1[6];
              if ( v38 == 0 )
                break;
              v39 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                      v38,
                      v26,
                      M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__get_Item__);
              if ( v39 == 0 )
                break;
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_enabled)(v39, v35 & 1, 0);
            }
          }
          result = a1[6];
          ++v26;
        }
        while ( result != 0 );
      }
    }
    else
    {
      while ( 1 )
      {
        v21 = a1[4];
        if ( v21 == 0 )
          break;
        v22 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                v21,
                (unsigned int)--v20,
                M_Method_System_Collections_Generic_List_GrahamVRMonsterSoak_Wound__get_Item__);
        if ( v22 == 0 )
          break;
        v23 = *(_QWORD *)(v22 + 16);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v23, 0, 0) & 1) != 0 )
        {
          v24 = a1[4];
          if ( v24 == 0 )
            break;
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___RemoveAt)(
            v24,
            (unsigned int)v20,
            M_Method_System_Collections_Generic_List_GrahamVRMonsterSoak_Wound__RemoveAt__);
        }
        if ( v20 <= 0 )
        {
          v19 = a1[4];
          if ( v19 == 0 )
            break;
          goto LABEL_14;
        }
      }
    }
  }
LABEL_40:
  while ( 1 )
  {
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_41:
    if ( (int)v17 < 1 )
      return result;
    v40 = 0;
    v17 = 32;
    while ( 1 )
    {
      v41 = a1[4];
      if ( v41 == 0 )
        break;
      if ( (__int64)v40 >= *(int *)(v41 + 24) )
      {
        v60 = a1[7];
        if ( unk_6E348C0 == 0 )
        {
          v41 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector4_TypeInfo);
          unk_6E348C0 = 1;
        }
        if ( v60 == 0 )
          goto LABEL_40;
        if ( v40 >= *(unsigned int *)(v60 + 24) )
        {
LABEL_85:
          v70 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v41);
LABEL_86:
          v71 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v70);
          v72 = v71;
          if ( v73 == 1 )
          {
            v74 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v71);
            a10 = v74;
            ((void (*)(void))__cxa_end_catch)();
            result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                       a11,
                       M_Method_System_Collections_Generic_List_Enumerator_SkinnedMeshRenderer__Dispose__);
            if ( v74 == 0 )
              return result;
            v72 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v74);
          }
          ((void (__fastcall *)(__int64 *))unk_296D0E8)(&a10);
          v75 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v72);
          v76 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v75);
          return GrahamVR_Bots_GrahamVRMonsterSoak___ctor(v76);
        }
        v61 = *(float **)(M_UnityEngine_Vector4_TypeInfo + 184LL);
        v62 = *v61;
        v53 = *((_DWORD *)v61 + 1);
        v54 = *((_DWORD *)v61 + 2);
        v59 = v61[3];
        v56 = v60 + 16 * v40 + 32;
        *(float *)(v60 + v17) = v62;
      }
      else
      {
        v42 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
        ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
        if ( v42 == 0 )
          goto LABEL_40;
        v44 = *(_QWORD *)(v42 + 16);
        v45 = (float)(v43 - *(float *)(v42 + 28)) / 5.0;
        v46 = v45 <= 1.0 ? v45 : 1.0;
        v47 = v45 >= 0.0 ? v46 : 0.0;
        if ( v44 == 0 )
          goto LABEL_40;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v44, 0);
        if ( *(_QWORD *)(v42 + 16) == 0 )
          goto LABEL_40;
        v49 = v48 / *(float *)(v42 + 32);
        v50 = v49 <= 1.0 ? v49 : 1.0;
        v51 = v49 >= 0.0 ? v50 : 0.0;
        v41 = ((__int64 (*)(void))UnityEngine_Transform__get_position)();
        v55 = a1[7];
        if ( v55 == 0 )
          goto LABEL_40;
        if ( v40 >= *(unsigned int *)(v55 + 24) )
          goto LABEL_85;
        v56 = v55 + v17;
        v57 = (float)(v47 * (float)(v47 * 3.0)) - (float)(v47 * (float)(v47 * (float)(v47 + v47)));
        v58 = *(float *)(v42 + 24);
        *(_DWORD *)v56 = v52;
        v59 = (float)((float)(v57 + (float)((float)(1.0 - v57) * 0.3)) * v58) * v51;
      }
      ++v40;
      v17 += 16;
      *(_DWORD *)(v56 + 4) = v53;
      *(_DWORD *)(v56 + 8) = v54;
      *(float *)(v56 + 12) = v59;
      if ( v40 == 16 )
      {
        v63 = a1 + 8;
        v64 = a1[8];
        if ( v64 == 0 )
        {
          v65 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v65, 0);
          *v63 = v65;
          ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 8, v65);
          v64 = *v63;
        }
        v66 = v16;
        v67 = *(_DWORD *)(*v16 + 228LL);
        v16 = &M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__GetEnumerator__;
        if ( v67 == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( v64 == 0 )
          goto LABEL_40;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_MaterialPropertyBlock__SetVectorArray_1)(
          v64,
          **(unsigned int **)(*v66 + 184LL),
          a1[7],
          0);
        v68 = a1[6];
        if ( v68 == 0 )
          goto LABEL_40;
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
          &a12,
          v68,
          M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__GetEnumerator__);
        a10 = 0;
        a11 = &a12;
        while ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                   &a12,
                   *v15)
               & 1) != 0 )
        {
          v69 = a14;
          if ( *(_DWORD *)(*v14 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v70 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v69, 0, 0);
          if ( (v70 & 1) != 0 )
          {
            if ( v69 == 0 )
              goto LABEL_86;
            if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_enabled)(v69, 0) & 1) != 0 )
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__SetPropertyBlock)(v69, *v63, 0);
          }
        }
        return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a12,
                 M_Method_System_Collections_Generic_List_Enumerator_SkinnedMeshRenderer__Dispose__);
      }
    }
  }
}


// ===== GrahamVR.Bots.GrahamVRMonsterSoak :: public void .ctor()
// RVA 0x30C44E8-0x30C4618
void __fastcall GrahamVR_Bots_GrahamVRMonsterSoak___ctor(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x20

  if ( (unk_6E351C4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_SkinnedMeshRenderer___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMonsterSoak_Wound___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_SkinnedMeshRenderer__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRMonsterSoak_Wound__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector4___TypeInfo);
    unk_6E351C4 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRMonsterSoak_Wound__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_GrahamVRMonsterSoak_Wound___ctor__);
  a1[4] = v2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 4, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_SkinnedMeshRenderer__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_SkinnedMeshRenderer___ctor__);
  a1[5] = v3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 5, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_SkinnedMeshRenderer__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v4,
    M_Method_System_Collections_Generic_List_SkinnedMeshRenderer___ctor__);
  a1[6] = v4;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 6, v4);
  a1[7] = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector4___TypeInfo, 16);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 7);
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.Bots.GrahamVRMonsterSoak :: private static void .cctor()
// RVA 0x30C4618-0x30C4680
__int64 GrahamVR_Bots_GrahamVRMonsterSoak___cctor()
{
  __int64 result; // x0

  if ( (unk_6E351C5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterSoak_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__SoakP);
    unk_6E351C5 = 1;
  }
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(StringLiteral__SoakP, 0);
  **(_DWORD **)(M_GrahamVR_Bots_GrahamVRMonsterSoak_TypeInfo + 184LL) = result;
  return result;
}


// ===== GrahamVRMonsterSoak.Wound :: public void .ctor()
// RVA 0x30C4680-0x30C4688
void GrahamVR_Bots_GrahamVRMonsterSoak_Wound___ctor()
{
  JUMPOUT(0x5238978);
}


