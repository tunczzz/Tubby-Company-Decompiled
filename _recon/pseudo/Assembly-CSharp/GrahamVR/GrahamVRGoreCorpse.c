// ===== GrahamVR.GrahamVRGoreCorpse :: private bool get_Networked()
// RVA 0x2EFEF44-0x2EFF014
__int64 __fastcall GrahamVR_GrahamVRGoreCorpse__get_Networked(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v5; // x0

  if ( (unk_6E3465F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3465F = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
    return 0;
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) == 0 )
    return 0;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
  if ( v3 != 0 )
    return *(_DWORD *)(v3 + 148) != 0;
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGoreCorpse__get_InControl(v5);
}


// ===== GrahamVR.GrahamVRGoreCorpse :: private bool get_InControl()
// RVA 0x2EFF014-0x2EFF054
__int64 __fastcall GrahamVR_GrahamVRGoreCorpse__get_InControl(__int64 a1)
{
  __int64 v2; // x0
  __int64 v4; // x0

  if ( (GrahamVR_GrahamVRGoreCorpse__get_Networked(a1) & 1) == 0 )
    return 1;
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
  if ( v2 != 0 )
    return *(_BYTE *)(v2 + 104) != 0;
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGoreCorpse__Awake(v4);
}


// ===== GrahamVR.GrahamVRGoreCorpse :: private void Awake()
// RVA 0x2EFF054-0x2EFF718
__int64 __fastcall GrahamVR_GrahamVRGoreCorpse__Awake(_QWORD *a1)
{
  _QWORD *v1; // x26
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x20
  _QWORD *v7; // x21
  __int64 v8; // x0
  _QWORD *v9; // x20
  __int64 v10; // x22
  __int64 v11; // x0
  __int64 v12; // x22
  __int64 v13; // x22
  __int64 v14; // x0
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x22
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x22
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x21
  __int64 v27; // x20
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 *v31; // x20
  __int64 v32; // x0
  __int64 v33; // x8
  __int64 v34; // x0
  __int64 v35; // x8
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x8
  unsigned int v39; // w27
  unsigned int v40; // w9
  __int64 v41; // x0
  __int64 v42; // x24
  int v43; // s0
  int v44; // s1
  int v45; // s2
  _DWORD *v46; // x8
  __int64 v47; // x8
  __int64 v48; // x0
  __int64 v49; // x24
  int v50; // s0
  int v51; // s1
  int v52; // s2
  int v53; // s3
  _DWORD *v54; // x8
  __int64 v55; // x8
  __int64 v56; // x0
  _DWORD *v57; // x25
  __int64 v58; // x24
  _DWORD *v59; // x0
  __int64 v60; // x8
  __int64 v61; // x0
  __int64 v62; // x8
  __int64 v63; // x0
  __int64 v64; // x0
  __int64 v65; // x1

  if ( (unk_6E34660 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_Animator___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_SkinnedMeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Transform____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreCorpse_Part__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__or_limbs_can_t_be_cut_off);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___GrahamGoreCorpse_needs_a_humanoid_Animator___SkinnedMeshRe);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___gore_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___enable_Read_Write_on_);
    unk_6E34660 = 1;
  }
  v3 = a1[5];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0) & 1) != 0 )
  {
    v4 = a1[5];
    v5 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v5 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    }
    **(_QWORD **)(v5 + 184) = v4;
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 184LL), v4);
  }
  v7 = a1 + 6;
  v6 = a1[6];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v6, 0, 0) & 1) != 0 )
  {
    v8 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponentInChildren_object__0)(
           a1,
           M_Method_UnityEngine_Component_GetComponentInChildren_Animator___);
    a1[6] = v8;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 6, v8);
  }
  v9 = a1 + 7;
  v10 = a1[7];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v10, 0, 0) & 1) != 0 )
  {
    v11 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponentInChildren_object__0)(
            a1,
            M_Method_UnityEngine_Component_GetComponentInChildren_SkinnedMeshRenderer___);
    a1[7] = v11;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 7, v11);
  }
  v12 = *v7;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v12, 0, 0) & 1) != 0 )
  {
LABEL_25:
    v14 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Object__get_name)(a1, 0);
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
            v14,
            StringLiteral___GrahamGoreCorpse_needs_a_humanoid_Animator___SkinnedMeshRe,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD *, _QWORD))UnityEngine_Debug__LogWarning_0)(v15, a1, 0);
    JUMPOUT(0x62ECFC4);
  }
  if ( *v7 != 0 )
  {
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Animator__get_isHuman)(*v7, 0) & 1) == 0 )
      goto LABEL_25;
    v13 = *v9;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v13, 0, 0) & 1) != 0 )
      goto LABEL_25;
    if ( *v9 != 0 )
    {
      v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(*v9, 0);
      if ( v16 != 0 )
      {
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_isReadable)(v16, 0) & 1) == 0 )
        {
          v17 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Object__get_name)(a1, 0);
          if ( a1[7] == 0 )
            goto LABEL_68;
          v18 = v17;
          v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(a1[7], 0);
          if ( v19 == 0 )
            goto LABEL_68;
          v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v19, 0);
          v21 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))System_String__Concat_5)(
                  v18,
                  StringLiteral___enable_Read_Write_on_,
                  v20,
                  StringLiteral__or_limbs_can_t_be_cut_off,
                  0);
          if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD *, _QWORD))UnityEngine_Debug__LogWarning_0)(v21, a1, 0);
        }
        if ( *v7 != 0 )
        {
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(*v7, 0, 0);
          if ( *v9 != 0 )
          {
            ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__set_updateWhenOffscreen)(
              *v9,
              1,
              0);
            if ( *v9 != 0 )
            {
              v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(*v9, 0);
              a1[17] = v22;
              ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 17, v22);
              v23 = a1[17];
              if ( v23 != 0 )
              {
                if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_isReadable)(v23, 0) & 1) != 0 )
                {
                  v24 = GrahamVR_GrahamVRGoreCorpse__HeadOnItsBone(a1, a1[17]);
                  a1[17] = v24;
                  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 17, v24);
                }
                if ( *v9 != 0 )
                {
                  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_SkinnedMeshRenderer__set_sharedMesh)(
                    *v9,
                    a1[17],
                    0);
                  v25 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Object__get_name)(a1, 0);
                  v26 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
                          v25,
                          StringLiteral___gore_,
                          0);
                  v27 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
                  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v27, v26, 0);
                  if ( v27 != 0 )
                  {
                    v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v27, 0);
                    a1[16] = v28;
                    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 16, v28);
                    v29 = a1[6];
                    if ( v29 != 0 )
                    {
                      v30 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                              v29,
                              1,
                              M_Method_UnityEngine_Component_GetComponentsInChildren_Transform____0);
                      a1[19] = v30;
                      v31 = a1 + 19;
                      ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 19, v30);
                      if ( a1[19] != 0 )
                      {
                        v32 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                                M_UnityEngine_Vector3___TypeInfo,
                                *(unsigned int *)(a1[19] + 24LL));
                        a1[20] = v32;
                        ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 20, v32);
                        v33 = a1[19];
                        if ( v33 != 0 )
                        {
                          v1 = &M_UnityEngine_Quaternion___TypeInfo;
                          v34 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                                  M_UnityEngine_Quaternion___TypeInfo,
                                  *(unsigned int *)(v33 + 24));
                          a1[21] = v34;
                          ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 21, v34);
                          v35 = a1[19];
                          if ( v35 != 0 )
                          {
                            v36 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                                    M_UnityEngine_Transform___TypeInfo,
                                    *(unsigned int *)(v35 + 24));
                            a1[22] = v36;
                            v37 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 22, v36);
                            v38 = a1[19];
                            if ( v38 != 0 )
                            {
                              v39 = 0;
                              while ( 1 )
                              {
                                v40 = *(_DWORD *)(v38 + 24);
                                if ( (int)v39 >= (int)v40 )
                                  goto LABEL_69;
                                if ( v39 >= v40 )
                                  break;
                                v41 = *(_QWORD *)(v38 + 8LL * (int)v39 + 32);
                                if ( v41 != 0 )
                                {
                                  v42 = a1[20];
                                  v37 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(
                                          v41,
                                          0);
                                  if ( v42 != 0 )
                                  {
                                    if ( v39 >= *(_DWORD *)(v42 + 24) )
                                      break;
                                    v46 = (_DWORD *)(v42 + 12LL * (int)v39);
                                    v46[8] = v43;
                                    v46[9] = v44;
                                    v46[10] = v45;
                                    v47 = *v31;
                                    if ( *v31 != 0 )
                                    {
                                      if ( v39 >= *(_DWORD *)(v47 + 24) )
                                        break;
                                      v48 = *(_QWORD *)(v47 + 8LL * (int)v39 + 32);
                                      if ( v48 != 0 )
                                      {
                                        v49 = a1[21];
                                        v37 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(
                                                v48,
                                                0);
                                        if ( v49 != 0 )
                                        {
                                          if ( v39 >= *(_DWORD *)(v49 + 24) )
                                            break;
                                          v54 = (_DWORD *)(v49 + 16LL * (int)v39);
                                          v54[8] = v50;
                                          v54[9] = v51;
                                          v54[10] = v52;
                                          v54[11] = v53;
                                          v55 = *v31;
                                          if ( *v31 != 0 )
                                          {
                                            if ( v39 >= *(_DWORD *)(v55 + 24) )
                                              break;
                                            v56 = *(_QWORD *)(v55 + 8LL * (int)v39 + 32);
                                            if ( v56 != 0 )
                                            {
                                              v57 = (_DWORD *)a1[22];
                                              v37 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(
                                                      v56,
                                                      0);
                                              if ( v57 != nullptr )
                                              {
                                                v58 = v37;
                                                if ( v37 != 0 )
                                                {
                                                  v37 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                                          v37,
                                                          *(_QWORD *)(*(_QWORD *)v57 + 64LL));
                                                  if ( v37 == 0 )
                                                    goto LABEL_73;
                                                }
                                                if ( v39 >= v57[6] )
                                                  break;
                                                v59 = &v57[2 * v39++];
                                                *((_QWORD *)v59 + 4) = v58;
                                                v37 = ((__int64 (__fastcall *)(_DWORD *, __int64))unk_2D838E4)(
                                                        v59 + 8,
                                                        v58);
                                                v38 = *v31;
                                                if ( *v31 != 0 )
                                                  continue;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                goto LABEL_68;
                              }
                              v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v37);
LABEL_73:
                              v63 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v37);
                              v64 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v63, 0);
                              return GrahamVR_GrahamVRGoreCorpse__HeadOnItsBone(v64, v65);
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
  while ( 1 )
  {
LABEL_68:
    ((void (*)(void))unk_2D83BE0)();
LABEL_69:
    GrahamVR_GrahamVRGoreCorpse__Build(a1);
    v60 = a1[12];
    if ( v60 != 0 )
    {
      v61 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
              M_UnityEngine_Vector3___TypeInfo,
              *(unsigned int *)(v60 + 24));
      a1[25] = v61;
      ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 25, v61);
      v62 = a1[12];
      if ( v62 != 0 )
      {
        a1[26] = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(*v1, *(unsigned int *)(v62 + 24));
        JUMPOUT(0x2D838E4);
      }
    }
  }
}


// ===== GrahamVR.GrahamVRGoreCorpse :: private Mesh HeadOnItsBone(Mesh src)
// RVA 0x2EFF718-0x2EFFD7C
__int64 __fastcall GrahamVR_GrahamVRGoreCorpse__HeadOnItsBone(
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
        __int128 a21,
        __int128 a22,
        __int128 a23,
        __int128 a24,
        __int128 a25,
        __int128 a26,
        __int128 a27,
        __int128 a28,
        __int128 a29)
{
  _QWORD *v31; // x0
  _QWORD *v32; // x22
  __int64 v33; // x0
  unsigned int v34; // w20
  __int64 v35; // x23
  char v36; // w8
  __int64 v37; // x0
  unsigned int v38; // w22
  _QWORD *v39; // x21
  int v40; // w8
  float v41; // s8
  unsigned __int64 v42; // x23
  __int128 *v43; // x25
  __int128 v44; // q0
  _QWORD *v45; // x23
  float v46; // s0
  float v47; // s1
  float v48; // s2
  float v49; // s11
  float v50; // s1
  float v51; // s12
  float v52; // s2
  float v53; // s13
  float v54; // s9
  float v55; // s8
  float v56; // s10
  float v57; // s14
  __int64 v58; // x23
  __int64 v59; // x8
  _QWORD *v60; // x22
  float v61; // s11
  unsigned __int64 v62; // x25
  _OWORD *v63; // x26
  __int128 *v64; // x27
  float *v65; // x28
  float v66; // s12
  float v67; // s13
  float v68; // s14
  float v69; // s15
  float v70; // s1
  float v71; // s2
  float v72; // s0
  float v73; // s1
  float v74; // s0
  float v75; // s0
  float v76; // s0
  __int128 v77; // q1
  __int128 v78; // q0
  __int128 v79; // q1
  __int128 v80; // q1
  __int64 v81; // x20
  __int64 v82; // x0
  __int64 v84; // x0
  float v85; // [xsp+4h] [xbp+4h]
  float v86; // [xsp+8h] [xbp+8h]
  float v87; // [xsp+Ch] [xbp+Ch]

  if ( (unk_6E34661 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_Transform___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_BoneWeight___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_Mesh___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___head_);
    unk_6E34661 = 1;
  }
  v31 = *(_QWORD **)(a1 + 56);
  a20 = 0u;
  a21 = 0u;
  a22 = 0u;
  a23 = 0u;
  a24 = 0u;
  a25 = 0u;
  a26 = 0u;
  a27 = 0u;
  a28 = 0u;
  a29 = 0u;
  if ( v31 == nullptr )
    goto LABEL_75;
  v31 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_SkinnedMeshRenderer__get_bones)(v31, 0);
  if ( *(_QWORD *)(a1 + 48) == 0 )
    goto LABEL_75;
  v32 = v31;
  v33 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Animator__GetBoneTransform)(
          *(_QWORD *)(a1 + 48),
          10,
          0);
  v31 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD))System_Array__IndexOf_object_)(
                    v32,
                    v33,
                    M_Method_System_Array_IndexOf_Transform___);
  if ( *(_QWORD *)(a1 + 48) == 0 )
    goto LABEL_75;
  v34 = (unsigned int)v31;
  v35 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Animator__GetBoneTransform)(
          *(_QWORD *)(a1 + 48),
          9,
          0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v36 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v35, 0, 0);
  v31 = *(_QWORD **)(a1 + 48);
  if ( (v36 & 1) != 0 )
  {
    if ( v31 == nullptr )
      goto LABEL_75;
    v37 = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD))UnityEngine_Animator__GetBoneTransform)(v31, 9, 0);
  }
  else
  {
    if ( v31 == nullptr )
      goto LABEL_75;
    v31 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD))UnityEngine_Animator__GetBoneTransform)(
                      v31,
                      10,
                      0);
    if ( v31 == nullptr )
      goto LABEL_75;
    v37 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Transform__get_parent)(v31, 0);
  }
  v31 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD))System_Array__IndexOf_object_)(
                    v32,
                    v37,
                    M_Method_System_Array_IndexOf_Transform___);
  if ( ((v34 | (unsigned int)v31) & 0x80000000) != 0 )
    return a2;
  if ( a2 == 0 )
    goto LABEL_75;
  v38 = (unsigned int)v31;
  v31 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_boneWeights)(a2, 0);
  if ( v31 == nullptr )
    goto LABEL_75;
  v39 = v31;
  v40 = v31[3];
  if ( v40 >= 1 )
  {
    v41 = 0.0;
    v42 = 0;
    v43 = (__int128 *)(v31 + 4);
    while ( v42 < (unsigned int)v40 )
    {
      v44 = v43[1];
      a28 = *v43;
      a29 = v44;
      if ( (unsigned int)((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_BoneWeight__get_boneIndex0)(&a28, 0) == v34 )
        v41 = v41 + ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_BoneWeight__get_weight0)(&a28, 0);
      if ( (unsigned int)((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_BoneWeight__get_boneIndex1)(&a28, 0) == v34 )
        v41 = v41 + ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_BoneWeight__get_weight1)(&a28, 0);
      if ( (unsigned int)((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_BoneWeight__get_boneIndex2)(&a28, 0) == v34 )
        v41 = v41 + ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_BoneWeight__get_weight2)(&a28, 0);
      if ( (unsigned int)((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_BoneWeight__get_boneIndex3)(&a28, 0) == v34 )
        v41 = v41 + ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_BoneWeight__get_weight3)(&a28, 0);
      v40 = *((_DWORD *)v39 + 6);
      ++v42;
      v43 += 2;
      if ( (__int64)v42 >= v40 )
        goto LABEL_31;
    }
    goto LABEL_74;
  }
  v41 = 0.0;
LABEL_31:
  if ( v41 > (float)((float)v40 * 0.03) )
    return a2;
  v31 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_bindposes)(a2, 0);
  if ( v31 != nullptr )
  {
    v45 = v31;
    if ( v38 >= *((_DWORD *)v31 + 6) )
      goto LABEL_74;
    ((void (__fastcall *)(__int128 *__return_ptr, _QWORD *, _QWORD))UnityEngine_Matrix4x4__get_inverse)(
      &a16,
      &v31[8 * (unsigned __int64)v38 + 4],
      0);
    a24 = a16;
    a25 = a17;
    a26 = a18;
    a27 = a19;
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v46 = ((float (__fastcall *)(__int128 *, _QWORD, float, float, float))UnityEngine_Matrix4x4__MultiplyPoint3x4)(
            &a24,
            0,
            **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
    v86 = v47;
    v87 = v46;
    v85 = v48;
    if ( v34 >= *((_DWORD *)v45 + 6) )
    {
LABEL_74:
      v31 = (_QWORD *)((__int64 (*)(void))unk_2D83BE8)();
      goto LABEL_75;
    }
    ((void (__fastcall *)(__int128 *__return_ptr, _QWORD *, _QWORD))UnityEngine_Matrix4x4__get_inverse)(
      &a12,
      &v45[8 * (unsigned __int64)v34 + 4],
      0);
    a24 = a12;
    a25 = a13;
    a26 = a14;
    a27 = a15;
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v49 = ((float (__fastcall *)(__int128 *, _QWORD, float, float, float))UnityEngine_Matrix4x4__MultiplyPoint3x4)(
            &a24,
            0,
            **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
    v51 = v50;
    v53 = v52;
    if ( byte_6E343E2[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343E2[0] = 1;
    }
    v54 = v51 - v86;
    v55 = v49 - v87;
    v56 = v53 - v85;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v57 = sqrtf((float)(v56 * v56) + (float)((float)(v55 * v55) + (float)(v54 * v54)));
    if ( v57 < 0.00001 )
      return a2;
    v58 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_vertices)(a2, 0);
    v31 = (_QWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                      M_UnityEngine_BoneWeight___TypeInfo,
                      *((unsigned int *)v39 + 6));
    if ( v58 != 0 )
    {
      v59 = *(_QWORD *)(v58 + 24);
      v60 = v31;
      if ( (int)v59 >= 1 )
      {
        v61 = v55 / v57;
        v62 = 0;
        v63 = v31 + 4;
        v64 = (__int128 *)(v39 + 4);
        v65 = (float *)(v58 + 40);
        v66 = v54 / v57;
        v67 = v56 / v57;
        v68 = v57 * 0.35;
        v69 = v68 + v68;
        while ( 1 )
        {
          if ( v62 >= (unsigned int)v59 )
            goto LABEL_74;
          if ( v68 == 0.0 )
          {
            v74 = 0.0;
          }
          else
          {
            v70 = v66 * (float)(*(v65 - 1) - v86);
            v71 = v67 * (float)(*v65 - v85);
            v72 = (float)(v68 + (float)(v71 + (float)((float)(v61 * (float)(*(v65 - 2) - v87)) + v70))) / v69;
            v73 = v72 <= 1.0
                ? (float)(v68 + (float)(v71 + (float)((float)(v61 * (float)(*(v65 - 2) - v87)) + v70))) / v69
                : 1.0;
            v74 = v72 >= 0.0 ? v73 : 0.0;
          }
          if ( v74 < 0.0 )
            v74 = 0.0;
          v75 = (float)(v74 * (float)(v74 * 3.0)) - (float)(v74 * (float)(v74 * (float)(v74 + v74)));
          v76 = v75 + (float)((float)(1.0 - v75) * 0.0);
          if ( v76 <= 0.0 )
            break;
          if ( v76 >= 1.0 )
          {
            a22 = 0u;
            a23 = 0u;
            ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))UnityEngine_BoneWeight__set_boneIndex0)(&a22, v34, 0);
            v31 = (_QWORD *)((__int64 (__fastcall *)(__int128 *, _QWORD, float))UnityEngine_BoneWeight__set_weight0)(
                              &a22,
                              0,
                              1.0);
            v78 = a22;
            v79 = a23;
LABEL_65:
            a20 = v78;
            a21 = v79;
            goto LABEL_66;
          }
          if ( v62 >= *((unsigned int *)v39 + 6) )
            goto LABEL_74;
          v77 = v64[1];
          a10 = *v64;
          a11 = v77;
          v31 = GrahamVR_GrahamVRGoreCorpse__GrahamGoreRagdollMix(&a20, &a10, v34);
LABEL_66:
          if ( v60 == nullptr )
            goto LABEL_75;
          if ( v62 >= *((unsigned int *)v60 + 6) )
            goto LABEL_74;
          v80 = a21;
          ++v62;
          v64 += 2;
          v65 += 3;
          *v63 = a20;
          v63[1] = v80;
          v63 += 2;
          LODWORD(v59) = *(_DWORD *)(v58 + 24);
          if ( (__int64)v62 >= (int)v59 )
            goto LABEL_69;
        }
        if ( v62 >= *((unsigned int *)v39 + 6) )
          goto LABEL_74;
        v78 = *v64;
        v79 = v64[1];
        goto LABEL_65;
      }
LABEL_69:
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v81 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Instantiate_object__1)(
              a2,
              M_Method_UnityEngine_Object_Instantiate_Mesh___);
      v82 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a2, 0);
      v31 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
                        v82,
                        StringLiteral___head_,
                        0);
      if ( v81 == 0 )
        goto LABEL_75;
      ((void (__fastcall *)(__int64, _QWORD *, _QWORD))UnityEngine_Object__set_name)(v81, v31, 0);
      ((void (__fastcall *)(__int64, _QWORD *, _QWORD))UnityEngine_Mesh__set_boneWeights)(v81, v60, 0);
      return v81;
    }
  }
LABEL_75:
  v84 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(v31);
  return GrahamVR_GrahamVRGoreCorpse__Build(v84);
}


// ===== GrahamVR.GrahamVRGoreCorpse :: private void Build()
// RVA 0x2EFFD7C-0x2F00924
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRGoreCorpse__Build(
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
        _QWORD *a11,
        _QWORD *a12,
        _QWORD *a13,
        _QWORD *a14,
        _QWORD *a15,
        _QWORD *a16,
        _QWORD *a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int128 *a21,
        __int64 a22,
        __int128 a23,
        __int64 a24)
{
  _QWORD *v24; // x21
  _QWORD *v25; // x22
  _QWORD *v26; // x23
  __int64 v28; // x8
  int v29; // w2
  int v30; // w9
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x20
  __int64 v36; // x0
  __int64 v37; // x0
  float v38; // s0
  float v39; // s1
  float v40; // s2
  __int64 v41; // x0
  float v42; // s8
  float v43; // s9
  float v44; // s10
  __int64 v45; // x0
  float v46; // s11
  float v47; // s1
  float v48; // s12
  float v49; // s2
  float v50; // s13
  float v51; // s13
  double v52; // d2
  double v53; // d3
  double v54; // d4
  char v55; // w8
  __int64 v56; // x0
  unsigned int v57; // w20
  __int64 v58; // x2
  double v59; // d2
  double v60; // d3
  double v61; // d4
  __int64 v62; // x0
  double v63; // d3
  double v64; // d2
  double v65; // d4
  _QWORD *v66; // x0
  long double v67; // q0
  _QWORD *v68; // x20
  __int64 v69; // x0
  double v70; // d3
  double v71; // d2
  double v72; // d4
  __int64 v73; // x0
  long double v74; // q0
  __int64 v75; // x24
  __int64 v76; // x0
  double v77; // d3
  double v78; // d2
  double v79; // d4
  long double v80; // q0
  __int64 v81; // x8
  __int64 v82; // x0
  __int64 v83; // x0
  double v84; // d3
  double v85; // d2
  double v86; // d4
  _QWORD *v87; // x0
  long double v88; // q0
  __int64 v89; // x0
  double v90; // d3
  double v91; // d4
  double v92; // d2
  _QWORD *v93; // x0
  long double v94; // q0
  __int64 v95; // x0
  double v96; // d3
  double v97; // d4
  double v98; // d2
  _QWORD *v99; // x0
  long double v100; // q0
  __int64 v101; // x0
  double v102; // d3
  double v103; // d2
  double v104; // d4
  long double v105; // q0
  __int64 v106; // x8
  _QWORD *v107; // x0
  __int64 v108; // x0
  double v109; // d3
  double v110; // d4
  double v111; // d2
  _QWORD *v112; // x0
  long double v113; // q0
  _QWORD *v114; // x24
  __int64 v115; // x0
  double v116; // d3
  double v117; // d4
  double v118; // d2
  long double v119; // q0
  __int64 v120; // x9
  _QWORD *v121; // x0
  __int64 v122; // x0
  __int64 v123; // x0
  __int64 v124; // x8
  __int64 v125; // x29
  unsigned __int64 v126; // x25
  __int64 v127; // x24
  signed __int64 v128; // x26
  __int64 v129; // x27
  unsigned __int64 v130; // x9
  __int64 v131; // x20
  __int64 v132; // x29
  __int64 v133; // x0
  __int64 v134; // x20
  __int64 v135; // x0
  __int64 v136; // x0
  __int64 v137; // x20
  __int64 v138; // x27
  __int64 v139; // x0
  __int64 v140; // x20
  __int64 v141; // x0
  __int64 v142; // x20
  __int64 v143; // x25
  __int64 v144; // x0
  __int64 v145; // x20
  __int64 v146; // x0
  __int64 v147; // x20
  __int64 v148; // x0
  __int64 v149; // x20
  __int64 v150; // x0
  __int64 v151; // x20
  __int64 v152; // x0
  __int64 v153; // x20
  __int64 v154; // x0
  __int64 v155; // x20
  __int64 result; // x0
  __int64 v157; // x0
  __int64 v158; // x0
  __int64 v159; // x20
  int v160; // w1
  __int64 v161; // x20
  __int64 v162; // x0
  __int64 v163; // x0

  if ( (unk_6E34663 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Rigidbody__GrahamVRGoreCorpse_Part__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreCorpse_Part__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreCorpse_Part__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreCorpse_Part__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreCorpse_Part__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreCorpse_Part__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreCorpse_Part___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E34663 = 1;
  }
  v28 = *(_QWORD *)(a1 + 96);
  a23 = 0u;
  a24 = 0;
  if ( v28 == 0 )
    goto LABEL_114;
  v29 = *(_DWORD *)(v28 + 24);
  v30 = *(_DWORD *)(v28 + 28) + 1;
  *(_DWORD *)(v28 + 24) = 0;
  *(_DWORD *)(v28 + 28) = v30;
  if ( v29 >= 1 )
    ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v28 + 16), 0);
  v31 = *(_QWORD *)(a1 + 112);
  if ( v31 == 0 )
    goto LABEL_114;
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Clear)(
    v31,
    M_Method_System_Collections_Generic_Dictionary_Rigidbody__GrahamVRGoreCorpse_Part__Clear__);
  v32 = *(_QWORD *)(a1 + 48);
  if ( v32 == 0 )
    goto LABEL_114;
  v33 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Animator__GetBoneTransform)(v32, 0, 0);
  if ( *(_QWORD *)(a1 + 48) == 0 )
    goto LABEL_114;
  v25 = (_QWORD *)v33;
  v34 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Animator__GetBoneTransform)(
          *(_QWORD *)(a1 + 48),
          8,
          0);
  if ( *(_QWORD *)(a1 + 48) == 0 )
    goto LABEL_114;
  v35 = v34;
  v36 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Animator__GetBoneTransform)(
          *(_QWORD *)(a1 + 48),
          7,
          0);
  if ( *(_QWORD *)(a1 + 56) == 0 )
    goto LABEL_114;
  v24 = (_QWORD *)v36;
  v37 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(*(_QWORD *)(a1 + 56), 0);
  if ( v37 == 0 )
    goto LABEL_114;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v37, 0);
  if ( v25 == nullptr )
    goto LABEL_114;
  ((void (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Transform__get_position)(v25, 0);
  v41 = *(_QWORD *)(a1 + 48);
  if ( v41 == 0 )
    goto LABEL_114;
  v42 = v38;
  v43 = v39;
  v44 = v40;
  v45 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Animator__GetBoneTransform)(v41, 10, 0);
  if ( v45 == 0 )
    goto LABEL_114;
  v46 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v45, 0);
  v48 = v47;
  v50 = v49;
  if ( byte_6E343DF[1] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[1] = 1;
  }
  v25 = &M_UnityEngine_Object_TypeInfo;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v51 = sqrtf(
          (float)((float)(v44 - v50) * (float)(v44 - v50))
        + (float)((float)((float)(v42 - v46) * (float)(v42 - v46)) + (float)((float)(v43 - v48) * (float)(v43 - v48))));
  GrahamVR_GrahamVRGoreCorpse___Build_g__Add_44_0(a1, 0, v24, v51 * 0.17, 0.18, 0.0, 0.0, 0.0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v24, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v35, 0, 0) & 1) != 0 )
    {
      LODWORD(v52) = 25.0;
      LODWORD(v53) = 20.0;
      LODWORD(v54) = 20.0;
      GrahamVR_GrahamVRGoreCorpse___Build_g__Add_44_0(a1, 7, v35, v51 * 0.17, 0.12, v52, v53, v54);
    }
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v55 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v35, 0, 0);
  v56 = *(_QWORD *)(a1 + 48);
  v57 = (v55 & 1) != 0 ? 8 : 7;
  if ( v56 == 0 )
    goto LABEL_114;
  v58 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Animator__GetBoneTransform)(v56, 9, 0);
  if ( v58 == 0 )
  {
    v62 = *(_QWORD *)(a1 + 48);
    if ( v62 == 0 )
      goto LABEL_114;
    v58 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Animator__GetBoneTransform)(v62, 10, 0);
  }
  LODWORD(v59) = 25.0;
  LODWORD(v60) = 20.0;
  LODWORD(v61) = 20.0;
  GrahamVR_GrahamVRGoreCorpse___Build_g__Add_44_0(a1, v57, v58, v51 * 0.19, 0.2, v59, v60, v61);
  LODWORD(v63) = 1108082688;
  LODWORD(v64) = 1109393408;
  LODWORD(v65) = 1108082688;
  *(__n128 *)&v67 = GrahamVR_GrahamVRGoreCorpse___Build_g__Add_44_0(a1, 10, 0, v51 * 0.16, 0.08, v64, v63, v65);
  if ( *(_QWORD *)(a1 + 48) == 0 )
    goto LABEL_114;
  v68 = v66;
  v69 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, long double))UnityEngine_Animator__GetBoneTransform)(
          *(_QWORD *)(a1 + 48),
          15,
          0,
          v67);
  LODWORD(v70) = 1116471296;
  LODWORD(v71) = 1117782016;
  LODWORD(v72) = 1116471296;
  *(__n128 *)&v74 = GrahamVR_GrahamVRGoreCorpse___Build_g__Add_44_0(a1, 13, v69, v51 * 0.07, 0.04, v71, v70, v72);
  if ( *(_QWORD *)(a1 + 48) == 0 )
    goto LABEL_114;
  v75 = v73;
  v76 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, long double))UnityEngine_Animator__GetBoneTransform)(
          *(_QWORD *)(a1 + 48),
          17,
          0,
          v74);
  LODWORD(v77) = 10.0;
  LODWORD(v78) = 1116471296;
  LODWORD(v79) = 10.0;
  *(__n128 *)&v80 = GrahamVR_GrahamVRGoreCorpse___Build_g__Add_44_0(a1, 15, v76, v51 * 0.06, 0.035, v78, v77, v79);
  v81 = *(_QWORD *)(a1 + 48);
  a19 = v82;
  if ( v81 == 0 )
    goto LABEL_114;
  v83 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, long double))UnityEngine_Animator__GetBoneTransform)(
          v81,
          16,
          0,
          v80);
  LODWORD(v84) = 1116471296;
  LODWORD(v85) = 1117782016;
  LODWORD(v86) = 1116471296;
  *(__n128 *)&v88 = GrahamVR_GrahamVRGoreCorpse___Build_g__Add_44_0(a1, 14, v83, v51 * 0.07, 0.04, v85, v84, v86);
  if ( *(_QWORD *)(a1 + 48) == 0 )
    goto LABEL_114;
  v25 = v87;
  v89 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, long double))UnityEngine_Animator__GetBoneTransform)(
          *(_QWORD *)(a1 + 48),
          18,
          0,
          v88);
  LODWORD(v90) = 10.0;
  LODWORD(v91) = 10.0;
  LODWORD(v92) = 1116471296;
  *(__n128 *)&v94 = GrahamVR_GrahamVRGoreCorpse___Build_g__Add_44_0(a1, 16, v89, v51 * 0.06, 0.035, v92, v90, v91);
  if ( *(_QWORD *)(a1 + 48) == 0 )
    goto LABEL_114;
  v26 = v93;
  v95 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, long double))UnityEngine_Animator__GetBoneTransform)(
          *(_QWORD *)(a1 + 48),
          3,
          0,
          v94);
  LODWORD(v96) = 30.0;
  LODWORD(v97) = 30.0;
  LODWORD(v98) = 1114636288;
  *(__n128 *)&v100 = GrahamVR_GrahamVRGoreCorpse___Build_g__Add_44_0(a1, 1, v95, v51 * 0.09, 0.07, v98, v96, v97);
  if ( *(_QWORD *)(a1 + 48) == 0 )
    goto LABEL_114;
  v24 = v99;
  a18 = v75;
  v101 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, long double))UnityEngine_Animator__GetBoneTransform)(
           *(_QWORD *)(a1 + 48),
           5,
           0,
           v100);
  LODWORD(v102) = 5.0;
  LODWORD(v103) = 1116471296;
  LODWORD(v104) = 5.0;
  *(__n128 *)&v105 = GrahamVR_GrahamVRGoreCorpse___Build_g__Add_44_0(a1, 3, v101, v51 * 0.075, 0.05, v103, v102, v104);
  v106 = *(_QWORD *)(a1 + 48);
  a14 = v107;
  if ( v106 == 0 )
    goto LABEL_114;
  v108 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, long double))UnityEngine_Animator__GetBoneTransform)(
           v106,
           4,
           0,
           v105);
  LODWORD(v109) = 30.0;
  LODWORD(v110) = 30.0;
  LODWORD(v111) = 1114636288;
  *(__n128 *)&v113 = GrahamVR_GrahamVRGoreCorpse___Build_g__Add_44_0(a1, 2, v108, v51 * 0.09, 0.07, v111, v109, v110);
  if ( *(_QWORD *)(a1 + 48) == 0 )
    goto LABEL_114;
  v114 = v112;
  a15 = v26;
  a16 = v25;
  a17 = v24;
  a11 = v68;
  v115 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, long double))UnityEngine_Animator__GetBoneTransform)(
           *(_QWORD *)(a1 + 48),
           6,
           0,
           v113);
  LODWORD(v116) = 5.0;
  LODWORD(v117) = 5.0;
  LODWORD(v118) = 1116471296;
  *(__n128 *)&v119 = GrahamVR_GrahamVRGoreCorpse___Build_g__Add_44_0(a1, 4, v115, v51 * 0.075, 0.05, v118, v116, v117);
  v120 = *(_QWORD *)(a1 + 96);
  a12 = v121;
  if ( v120 == 0 )
    goto LABEL_114;
  v24 = &M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0;
  v25 = &M_UnityEngine_Physics_TypeInfo;
  v26 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreCorpse_Part__Dispose__;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD, long double))System_Collections_Generic_List_object___GetEnumerator)(
    &a20,
    v120,
    M_Method_System_Collections_Generic_List_GrahamVRGoreCorpse_Part__GetEnumerator__,
    v119);
  a13 = v114;
  a24 = a22;
  a23 = *(_OWORD *)&a20;
  a20 = 0;
  a21 = &a23;
  while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
             &a23,
             M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreCorpse_Part__MoveNext__)
         & 1) != 0 )
    GrahamVR_GrahamVRGoreCorpse__MakeJoint();
  ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
    &a23,
    M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreCorpse_Part__Dispose__);
  do
  {
    v122 = *(_QWORD *)(a1 + 48);
    if ( v122 == 0 )
      goto LABEL_114;
    v123 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
             v122,
             1,
             *v24);
    if ( v123 == 0 )
      goto LABEL_114;
    v124 = *(_QWORD *)(v123 + 24);
    v125 = v123;
    if ( (int)v124 >= 1 )
    {
      v126 = 0;
      v26 = (_QWORD *)(v123 + 40);
      v127 = 1;
      while ( 1 )
      {
        v128 = v126 + 1;
        if ( (int)v126 + 1 < (int)v124 )
          break;
LABEL_59:
        ++v26;
        ++v127;
        ++v126;
        if ( v128 >= (int)v124 )
          goto LABEL_60;
      }
      v129 = 0;
      v130 = (unsigned int)v124;
      while ( v126 < v130 && v130 > (unsigned int)(v127 + v129) )
      {
        v131 = *(_QWORD *)(v125 + 8 * v126 + 32);
        v24 = (_QWORD *)v26[v129];
        if ( *(_DWORD *)(*v25 + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(__int64, _QWORD *, _QWORD))UnityEngine_Physics__IgnoreCollision_0)(v131, v24, 0);
        v124 = *(_QWORD *)(v125 + 24);
        ++v129;
        v130 = (unsigned int)v124;
        if ( v127 + v129 >= (int)v124 )
          goto LABEL_59;
      }
LABEL_113:
      ((void (*)(void))unk_2D83BE8)();
LABEL_114:
      v135 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_115;
    }
LABEL_60:
    v132 = *(_QWORD *)(a1 + 104);
    v25 = &M_GrahamVR_GrahamVRGoreCorpse_Part___TypeInfo;
    v133 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_GrahamVR_GrahamVRGoreCorpse_Part___TypeInfo, 2);
    if ( v133 == 0 )
      goto LABEL_114;
    v26 = a16;
    v24 = a17;
    v134 = v133;
    if ( a18 == 0
      || (v135 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a18, *(_QWORD *)(*(_QWORD *)v133 + 64LL))) != 0 )
    {
      if ( *(_DWORD *)(v134 + 24) == 0 )
        goto LABEL_113;
      *(_QWORD *)(v134 + 32) = a18;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v134 + 32, a18);
      if ( a19 == 0
        || (v135 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a19, *(_QWORD *)(*(_QWORD *)v134 + 64LL))) != 0 )
      {
        if ( (*(_DWORD *)(v134 + 24) & 0xFFFFFFFE) == 0 )
          goto LABEL_113;
        *(_QWORD *)(v134 + 40) = a19;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v134 + 40, a19);
        v136 = GrahamVR_GrahamVRGoreCorpse___Build_g__L_44_1(0, v134);
        if ( v132 == 0 )
          goto LABEL_114;
        v137 = v136;
        if ( v136 == 0
          || (v135 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v136, *(_QWORD *)(*(_QWORD *)v132 + 64LL))) != 0 )
        {
          if ( *(_DWORD *)(v132 + 24) == 0 )
            goto LABEL_113;
          *(_QWORD *)(v132 + 32) = v137;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v132 + 32, v137);
          v138 = *(_QWORD *)(a1 + 104);
          v139 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                   M_GrahamVR_GrahamVRGoreCorpse_Part___TypeInfo,
                   2);
          if ( v139 == 0 )
            goto LABEL_114;
          v140 = v139;
          if ( a16 == nullptr
            || (v135 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D83AB8)(a16, *(_QWORD *)(*(_QWORD *)v139 + 64LL))) != 0 )
          {
            if ( *(_DWORD *)(v140 + 24) == 0 )
              goto LABEL_113;
            *(_QWORD *)(v140 + 32) = a16;
            ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v140 + 32, a16);
            v26 = a15;
            if ( a15 == nullptr
              || (v135 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D83AB8)(
                           a15,
                           *(_QWORD *)(*(_QWORD *)v140 + 64LL))) != 0 )
            {
              if ( (*(_DWORD *)(v140 + 24) & 0xFFFFFFFE) == 0 )
                goto LABEL_113;
              *(_QWORD *)(v140 + 40) = a15;
              ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v140 + 40, a15);
              v141 = GrahamVR_GrahamVRGoreCorpse___Build_g__L_44_1(1, v140);
              if ( v138 == 0 )
                goto LABEL_114;
              v142 = v141;
              if ( v141 == 0
                || (v135 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                             v141,
                             *(_QWORD *)(*(_QWORD *)v138 + 64LL))) != 0 )
              {
                if ( (*(_DWORD *)(v138 + 24) & 0xFFFFFFFE) == 0 )
                  goto LABEL_113;
                *(_QWORD *)(v138 + 40) = v142;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v138 + 40, v142);
                v143 = *(_QWORD *)(a1 + 104);
                v144 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                         M_GrahamVR_GrahamVRGoreCorpse_Part___TypeInfo,
                         2);
                if ( v144 == 0 )
                  goto LABEL_114;
                v145 = v144;
                if ( a17 == nullptr
                  || (v135 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D83AB8)(
                               a17,
                               *(_QWORD *)(*(_QWORD *)v144 + 64LL))) != 0 )
                {
                  if ( *(_DWORD *)(v145 + 24) == 0 )
                    goto LABEL_113;
                  *(_QWORD *)(v145 + 32) = a17;
                  ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v145 + 32, a17);
                  v24 = a14;
                  if ( a14 == nullptr
                    || (v135 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D83AB8)(
                                 a14,
                                 *(_QWORD *)(*(_QWORD *)v145 + 64LL))) != 0 )
                  {
                    if ( (*(_DWORD *)(v145 + 24) & 0xFFFFFFFE) == 0 )
                      goto LABEL_113;
                    *(_QWORD *)(v145 + 40) = a14;
                    ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v145 + 40, a14);
                    v146 = GrahamVR_GrahamVRGoreCorpse___Build_g__L_44_1(2, v145);
                    if ( v143 == 0 )
                      goto LABEL_114;
                    v147 = v146;
                    if ( v146 == 0
                      || (v135 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                   v146,
                                   *(_QWORD *)(*(_QWORD *)v143 + 64LL))) != 0 )
                    {
                      if ( *(_DWORD *)(v143 + 24) <= 2u )
                        goto LABEL_113;
                      *(_QWORD *)(v143 + 48) = v147;
                      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v143 + 48, v147);
                      v26 = *(_QWORD **)(a1 + 104);
                      v148 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                               M_GrahamVR_GrahamVRGoreCorpse_Part___TypeInfo,
                               2);
                      if ( v148 == 0 )
                        goto LABEL_114;
                      v24 = a13;
                      v149 = v148;
                      if ( a13 == nullptr
                        || (v135 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D83AB8)(
                                     a13,
                                     *(_QWORD *)(*(_QWORD *)v148 + 64LL))) != 0 )
                      {
                        if ( *(_DWORD *)(v149 + 24) == 0 )
                          goto LABEL_113;
                        *(_QWORD *)(v149 + 32) = a13;
                        ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v149 + 32, a13);
                        v24 = a12;
                        if ( a12 == nullptr
                          || (v135 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D83AB8)(
                                       a12,
                                       *(_QWORD *)(*(_QWORD *)v149 + 64LL))) != 0 )
                        {
                          if ( (*(_DWORD *)(v149 + 24) & 0xFFFFFFFE) == 0 )
                            goto LABEL_113;
                          *(_QWORD *)(v149 + 40) = a12;
                          ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v149 + 40, a12);
                          v150 = GrahamVR_GrahamVRGoreCorpse___Build_g__L_44_1(3, v149);
                          if ( v26 == nullptr )
                            goto LABEL_114;
                          v151 = v150;
                          if ( v150 == 0
                            || (v135 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                         v150,
                                         *(_QWORD *)(*v26 + 64LL))) != 0 )
                          {
                            if ( (v26[3] & 0xFFFFFFFC) == 0 )
                              goto LABEL_113;
                            v26[7] = v151;
                            v26 += 7;
                            ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v26, v151);
                            v24 = *(_QWORD **)(a1 + 104);
                            v152 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                                     M_GrahamVR_GrahamVRGoreCorpse_Part___TypeInfo,
                                     1);
                            if ( v152 == 0 )
                              goto LABEL_114;
                            v25 = a11;
                            v153 = v152;
                            if ( a11 == nullptr
                              || (v135 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D83AB8)(
                                           a11,
                                           *(_QWORD *)(*(_QWORD *)v152 + 64LL))) != 0 )
                            {
                              if ( *(_DWORD *)(v153 + 24) == 0 )
                                goto LABEL_113;
                              *(_QWORD *)(v153 + 32) = a11;
                              ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v153 + 32, a11);
                              v154 = GrahamVR_GrahamVRGoreCorpse___Build_g__L_44_1(4, v153);
                              if ( v24 == nullptr )
                                goto LABEL_114;
                              v155 = v154;
                              if ( v154 == 0
                                || (v135 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                             v154,
                                             *(_QWORD *)(*v24 + 64LL))) != 0 )
                              {
                                if ( *((_DWORD *)v24 + 6) > 4u )
                                {
                                  v24[8] = v155;
                                  result = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v24 + 8, v155);
                                  *(_BYTE *)(a1 + 196) = 1;
                                  return result;
                                }
                                goto LABEL_113;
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
LABEL_115:
    v157 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v135);
    v158 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v157, 0);
    v159 = v158;
    if ( v160 != 1 )
      goto LABEL_118;
    v161 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v158);
    a20 = v161;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(a21, *v26);
  }
  while ( v161 == 0 );
  v159 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v161);
LABEL_118:
  ((void (__fastcall *)(__int64 *))unk_296AD48)(&a20);
  v162 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v159);
  v163 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v162);
  return GrahamVR_GrahamVRGoreCorpse__B(v163);
}


// ===== GrahamVR.GrahamVRGoreCorpse :: private Transform B(HumanBodyBones b)
// RVA 0x2F00924-0x2F0093C
_QWORD *__fastcall GrahamVR_GrahamVRGoreCorpse__B(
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
  __int64 v10; // x0
  __int64 v11; // x1
  _QWORD *v12; // x8

  if ( *(_QWORD *)(a1 + 48) != 0 )
    JUMPOUT(0x6291148);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGoreCorpse__GrahamGoreRagdollMix(v12, v10, v11);
}


// ===== GrahamVR.GrahamVRGoreCorpse :: private static BoneWeight GrahamGoreRagdollMix(BoneWeight b, int bone, float share)
// RVA 0x2F0093C-0x2F00DB8
__int64 __usercall GrahamVR_GrahamVRGoreCorpse__GrahamGoreRagdollMix@<X0>(
        __int64 a1@<X0>,
        unsigned int a2@<W1>,
        _OWORD *a3@<X8>,
        float a4@<S0>,
        __int128 a5,
        __int128 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v12; // x22
  float v13; // s0
  float v14; // s0
  float v15; // s0
  float v16; // s0
  __int64 v17; // x21
  __int64 v18; // x20
  __int64 v19; // x0
  __int64 *v20; // x8
  __int64 v21; // x21
  __int64 v22; // x22
  __int64 v23; // x0
  __int64 result; // x0
  float v25; // s8
  unsigned int v26; // w21
  int v27; // w8
  __int64 v28; // x0
  float v29; // x0^4
  __int64 v30; // x0
  float v31; // x0^4
  __int64 v32; // x0
  float v33; // x0^4
  __int64 v34; // x0
  float v35; // x0^4
  __int128 v36; // q1
  __int64 v37; // x0
  __int64 v38; // x1
  float v39; // s0

  if ( (unk_6E34662 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Comparison_KeyValuePair_int__float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__float___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_int__float__TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__float__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__float__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_KeyValuePair_int__float___Sort__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_KeyValuePair_int__float____ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_KeyValuePair_int__float___get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_KeyValuePair_int__float___get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_KeyValuePair_int__float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRGoreCorpse___c__GrahamGoreRagdollMix_b__43_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreCorpse___c_TypeInfo);
    unk_6E34662 = 1;
  }
  a8 = 0;
  a5 = 0u;
  a6 = 0u;
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_int__float__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__float____ctor)(
    v12,
    M_Method_System_Collections_Generic_Dictionary_int__float___ctor__);
  a8 = v12;
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(&a8, v12);
  LODWORD(v12) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_boneIndex0)(a1, 0);
  v13 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_weight0)(a1, 0);
  GrahamVR_GrahamVRGoreCorpse___GrahamGoreRagdollMix_g__Add_43_0((unsigned int)v12, &a8, (float)(1.0 - a4) * v13);
  LODWORD(v12) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_boneIndex1)(a1, 0);
  v14 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_weight1)(a1, 0);
  GrahamVR_GrahamVRGoreCorpse___GrahamGoreRagdollMix_g__Add_43_0((unsigned int)v12, &a8, (float)(1.0 - a4) * v14);
  LODWORD(v12) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_boneIndex2)(a1, 0);
  v15 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_weight2)(a1, 0);
  GrahamVR_GrahamVRGoreCorpse___GrahamGoreRagdollMix_g__Add_43_0((unsigned int)v12, &a8, (float)(1.0 - a4) * v15);
  LODWORD(v12) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_boneIndex3)(a1, 0);
  v16 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_weight3)(a1, 0);
  GrahamVR_GrahamVRGoreCorpse___GrahamGoreRagdollMix_g__Add_43_0((unsigned int)v12, &a8, (float)(1.0 - a4) * v16);
  GrahamVR_GrahamVRGoreCorpse___GrahamGoreRagdollMix_g__Add_43_0(a2, &a8, a4);
  v17 = a8;
  v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_KeyValuePair_int__float___TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_KeyValuePair_int__float_____ctor_1)(
    v18,
    v17,
    M_Method_System_Collections_Generic_List_KeyValuePair_int__float____ctor__);
  v19 = M_GrahamVR_GrahamVRGoreCorpse___c_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreCorpse___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v19 = M_GrahamVR_GrahamVRGoreCorpse___c_TypeInfo;
  }
  v20 = *(__int64 **)(v19 + 184);
  v21 = v20[1];
  if ( v21 == 0 )
  {
    if ( *(_DWORD *)(v19 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v20 = *(__int64 **)(M_GrahamVR_GrahamVRGoreCorpse___c_TypeInfo + 184LL);
    }
    v22 = *v20;
    v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Comparison_KeyValuePair_int__float___TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Comparison_KeyValuePair_int__float_____ctor)(
      v21,
      v22,
      M_Method_GrahamVR_GrahamVRGoreCorpse___c__GrahamGoreRagdollMix_b__43_1__,
      0);
    v23 = *(_QWORD *)(M_GrahamVR_GrahamVRGoreCorpse___c_TypeInfo + 184LL);
    *(_QWORD *)(v23 + 8) = v21;
    v19 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 8, v21);
  }
  if ( v18 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_KeyValuePair_int__float____Sort_2)(
               v18,
               v21,
               M_Method_System_Collections_Generic_List_KeyValuePair_int__float___Sort__);
    if ( *(int *)(v18 + 24) < 1 )
    {
      a5 = 0u;
      a6 = 0u;
    }
    else
    {
      v25 = 0.0;
      v26 = 0;
      do
      {
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_KeyValuePair_int__float____get_Item)(
                   v18,
                   v26,
                   M_Method_System_Collections_Generic_List_KeyValuePair_int__float___get_Item__);
        v27 = *(_DWORD *)(v18 + 24);
        v25 = v25 + *((float *)&result + 1);
        if ( v26 > 2 )
          break;
        ++v26;
      }
      while ( (int)v26 < v27 );
      a5 = 0u;
      a6 = 0u;
      if ( v27 >= 1 )
      {
        v28 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_KeyValuePair_int__float____get_Item)(
                v18,
                0,
                M_Method_System_Collections_Generic_List_KeyValuePair_int__float___get_Item__);
        ((void (__fastcall *)(__int128 *, __int64, _QWORD))UnityEngine_BoneWeight__set_boneIndex0)(&a5, v28, 0);
        LODWORD(v29) = (unsigned __int64)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_KeyValuePair_int__float____get_Item)(
                                           v18,
                                           0,
                                           M_Method_System_Collections_Generic_List_KeyValuePair_int__float___get_Item__) >> 32;
        result = ((__int64 (__fastcall *)(__int128 *, _QWORD, float))UnityEngine_BoneWeight__set_weight0)(
                   &a5,
                   0,
                   v29 / v25);
        if ( *(int *)(v18 + 24) >= 2 )
        {
          v30 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_KeyValuePair_int__float____get_Item)(
                  v18,
                  1,
                  M_Method_System_Collections_Generic_List_KeyValuePair_int__float___get_Item__);
          ((void (__fastcall *)(__int128 *, __int64, _QWORD))UnityEngine_BoneWeight__set_boneIndex1)(&a5, v30, 0);
          LODWORD(v31) = (unsigned __int64)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_KeyValuePair_int__float____get_Item)(
                                             v18,
                                             1,
                                             M_Method_System_Collections_Generic_List_KeyValuePair_int__float___get_Item__) >> 32;
          result = ((__int64 (__fastcall *)(__int128 *, _QWORD, float))UnityEngine_BoneWeight__set_weight1)(
                     &a5,
                     0,
                     v31 / v25);
          if ( *(int *)(v18 + 24) >= 3 )
          {
            v32 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_KeyValuePair_int__float____get_Item)(
                    v18,
                    2,
                    M_Method_System_Collections_Generic_List_KeyValuePair_int__float___get_Item__);
            ((void (__fastcall *)(__int128 *, __int64, _QWORD))UnityEngine_BoneWeight__set_boneIndex2)(&a5, v32, 0);
            LODWORD(v33) = (unsigned __int64)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_KeyValuePair_int__float____get_Item)(
                                               v18,
                                               2,
                                               M_Method_System_Collections_Generic_List_KeyValuePair_int__float___get_Item__) >> 32;
            result = ((__int64 (__fastcall *)(__int128 *, _QWORD, float))UnityEngine_BoneWeight__set_weight2)(
                       &a5,
                       0,
                       v33 / v25);
            if ( *(int *)(v18 + 24) >= 4 )
            {
              v34 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_KeyValuePair_int__float____get_Item)(
                      v18,
                      3,
                      M_Method_System_Collections_Generic_List_KeyValuePair_int__float___get_Item__);
              ((void (__fastcall *)(__int128 *, __int64, _QWORD))UnityEngine_BoneWeight__set_boneIndex3)(&a5, v34, 0);
              LODWORD(v35) = (unsigned __int64)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_KeyValuePair_int__float____get_Item)(
                                                 v18,
                                                 3,
                                                 M_Method_System_Collections_Generic_List_KeyValuePair_int__float___get_Item__) >> 32;
              result = ((__int64 (__fastcall *)(__int128 *, _QWORD, float))UnityEngine_BoneWeight__set_weight3)(
                         &a5,
                         0,
                         v35 / v25);
            }
          }
        }
      }
    }
    v36 = a6;
    *a3 = a5;
    a3[1] = v36;
  }
  else
  {
    v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
    return GrahamVR_GrahamVRGoreCorpse___GrahamGoreRagdollMix_g__Add_43_0(v37, v38, v39);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreCorpse :: internal static void <GrahamGoreRagdollMix>g__Add|43_0(int i, float x, ref GrahamVRGoreCorpse.<>c__DisplayClass43_0 )
// RVA 0x2F00DB8-0x2F00E60
__n128 __fastcall GrahamVR_GrahamVRGoreCorpse___GrahamGoreRagdollMix_g__Add_43_0(
        unsigned int a1,
        _QWORD *a2,
        __n128 result,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  float v11; // s8
  __int64 v14; // x0
  __int64 v15; // x1
  __int64 v16; // x2
  float v17; // s0
  float v18; // s1
  double v19; // d2
  double v20; // d3
  double v21; // d4

  v11 = result.n128_f32[0];
  if ( (unk_6E34674 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__float__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__float__set_Item__);
    unk_6E34674 = 1;
  }
  HIDWORD(a11) = 0;
  if ( v11 > 0.0 )
  {
    if ( *a2 != 0
      && (((void (__fastcall *)(_QWORD, _QWORD, char *, _QWORD))System_Collections_Generic_Dictionary_int__float___TryGetValue)(
            *a2,
            a1,
            (char *)&a11 + 4,
            M_Method_System_Collections_Generic_Dictionary_int__float__TryGetValue__),
          *a2 != 0) )
    {
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, float))System_Collections_Generic_Dictionary_int__float___set_Item)(
        *a2,
        a1,
        M_Method_System_Collections_Generic_Dictionary_int__float__set_Item__,
        *((float *)&a11 + 1) + v11);
    }
    else
    {
      v14 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRGoreCorpse___Build_g__Add_44_0(v14, v15, v16, v17, v18, v19, v20, v21);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreCorpse :: private GrahamVRGoreCorpse.Part <Build>g__Add|44_0(HumanBodyBones id, Transform toward, float radius, float share, float jx, float jy, float jz)
// RVA 0x2F00E60-0x2F01550
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRGoreCorpse___Build_g__Add_44_0(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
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
        __int64 a22)
{
  __int64 v30; // x0
  __int64 v31; // x21
  __int64 v32; // x25
  __int64 v33; // x24
  __int64 v34; // x0
  __int64 v35; // x24
  int v36; // s1
  int v37; // s2
  int v38; // s1
  int v39; // s2
  int v40; // s3
  __int64 v41; // x23
  _QWORD *v42; // x24
  __int64 v43; // x0
  __int128 v44; // q0
  __int64 v45; // x25
  __int64 v46; // x26
  __int64 v47; // x23
  char v48; // w0
  __int64 v49; // x20
  __int64 v50; // x0
  long double v51; // q0
  long double v52; // q1
  long double v53; // q2
  float v54; // s9
  float v55; // s1
  float v56; // s10
  float v57; // s2
  float v58; // s11
  float v59; // s9
  float v60; // s1
  float v61; // s10
  float v62; // s2
  float v63; // s11
  __int64 v64; // x0
  __int64 v65; // x22
  float v66; // s12
  float v67; // s0
  float v68; // s1
  float v69; // s2
  float *v70; // x8
  float v71; // s0
  float v72; // s3
  float v73; // s1
  unsigned int v74; // w24
  float v75; // s0
  float v76; // s8
  __int64 v77; // x0
  __int64 v78; // x0
  __int64 v79; // x0
  __int64 v80; // x8
  __int64 v81; // x10
  __int64 v82; // x8
  __int64 v83; // x0
  __int64 v85; // x19
  __int64 v86; // x0
  __int64 v87; // x0
  __int64 v88; // [xsp+0h] [xbp+0h]

  if ( (unk_6E34675 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Rigidbody__GrahamVRGoreCorpse_Part__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreCorpse_Part__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreCorpse_Part__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreCorpse_Part__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_CapsuleCollider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRGrabData___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreCorpse_Part__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreCorpse_Part__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreCorpse_Part_TypeInfo);
    unk_6E34675 = 1;
  }
  v30 = *(_QWORD *)(a1 + 48);
  a18 = 0u;
  a19 = 0;
  if ( v30 != 0 )
  {
    v31 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Animator__GetBoneTransform)(v30, a2, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v32 = 0;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v31, 0, 0) & 1) != 0 )
      return v32;
    v33 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGoreCorpse_Part_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v33, 0);
    if ( v33 != 0 )
    {
      a22 = a3;
      *(_QWORD *)(v33 + 24) = v31;
      *(_DWORD *)(v33 + 16) = a2;
      ((void (*)(void))unk_2D838E4)();
      if ( v31 != 0 )
      {
        v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v31, 0);
        v88 = v33;
        *(_QWORD *)(v33 + 48) = v34;
        v35 = v33 + 48;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v35, v34);
        *(float *)(v35 + 8) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v31, 0);
        *(_DWORD *)(v35 + 12) = v36;
        *(_DWORD *)(v35 + 16) = v37;
        *(float *)(v35 + 20) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v31, 0);
        *(_DWORD *)(v35 + 24) = v38;
        *(_DWORD *)(v35 + 28) = v39;
        *(_DWORD *)(v35 + 32) = v40;
        *(float *)(v35 + 36) = a6;
        *(float *)(v35 + 40) = a7;
        *(float *)(v35 + 44) = a8;
        v41 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v31, 0);
        v42 = (_QWORD *)(v35 - 8);
        while ( 1 )
        {
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v41, 0, 0) & 1) == 0
            || *v42 != 0 )
          {
            break;
          }
          v43 = *(_QWORD *)(a1 + 96);
          if ( v43 == 0 )
            goto LABEL_66;
          ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
            &a15,
            v43,
            M_Method_System_Collections_Generic_List_GrahamVRGoreCorpse_Part__GetEnumerator__);
          v44 = *(_OWORD *)&a15;
          a15 = 0;
          a16 = &a18;
          a18 = v44;
          a19 = a17;
          while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                     &a18,
                     M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreCorpse_Part__MoveNext__)
                 & 1) != 0 )
          {
            v45 = a19;
            if ( a19 == 0 )
              goto LABEL_66;
            v46 = *(_QWORD *)(a19 + 24);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v46, v41, 0) & 1) != 0 )
            {
              *v42 = v45;
              ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v42, v45);
              break;
            }
          }
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
            &a18,
            M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreCorpse_Part__Dispose__);
          if ( v41 == 0 )
            goto LABEL_66;
          v41 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v41, 0);
        }
        v47 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                v31,
                M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        v48 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v47, 0, 0);
        v32 = v88;
        v49 = a22;
        if ( (v48 & 1) != 0 )
        {
          v50 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v31, 0);
          if ( v50 == 0 )
            goto LABEL_66;
          v47 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                  v50,
                  M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
        }
        if ( v47 == 0 )
          goto LABEL_66;
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_mass)(v47, 0, *(float *)(a1 + 64) * a5);
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_interpolation)(v47, 1, 0);
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_collisionDetectionMode)(v47, 3, 0);
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_angularDamping)(v47, 0, 0.6);
        *(_QWORD *)(v88 + 32) = v47;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v88 + 32, v47);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v49, 0, 0) & 1) != 0 )
        {
          if ( v49 == 0 )
            goto LABEL_66;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v49, 0);
        }
        else
        {
          v54 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v31, 0);
          v56 = v55;
          v58 = v57;
          *(float *)&v51 = v54
                         + (float)((float)(((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(
                                             v31,
                                             0)
                                         * a4)
                                 * 3.0);
          *(float *)&v52 = v56 + (float)((float)(*(float *)&v52 * a4) * 3.0);
          *(float *)&v53 = v58 + (float)((float)(*(float *)&v53 * a4) * 3.0);
        }
        v59 = ((float (__fastcall *)(__int64, _QWORD, long double, long double, long double))UnityEngine_Transform__InverseTransformPoint)(
                v31,
                0,
                v51,
                v52,
                v53);
        v61 = v60;
        v63 = v62;
        v64 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v31, 0);
        if ( v64 == 0 )
          goto LABEL_66;
        v65 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                v64,
                M_Method_UnityEngine_GameObject_AddComponent_CapsuleCollider___);
        if ( byte_6E343E2[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          byte_6E343E2[0] = 1;
        }
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v66 = sqrtf((float)(v63 * v63) + (float)((float)(v59 * v59) + (float)(v61 * v61)));
        if ( v66 <= 0.00001 )
        {
          if ( byte_6E343E6[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343E6[0] = 1;
          }
          v70 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          v67 = v70[6];
          v68 = v70[7];
          v69 = v70[8];
        }
        else
        {
          v67 = v59 / v66;
          v68 = v61 / v66;
          v69 = v63 / v66;
        }
        v71 = fabsf(v67);
        v72 = fabsf(v68);
        v73 = fabsf(v69);
        if ( v71 <= v72 )
        {
          if ( v72 > v73 )
          {
            v74 = 1;
            goto LABEL_53;
          }
        }
        else if ( v71 > v73 )
        {
          v74 = 0;
LABEL_53:
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v31, 0);
          if ( v65 != 0 )
          {
            if ( v75 < 0.0001 )
              v75 = 0.0001;
            v76 = a4 / v75;
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_CapsuleCollider__set_direction)(v65, v74, 0);
            ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_CapsuleCollider__set_center)(
              v65,
              0,
              v59 * 0.5,
              v61 * 0.5,
              v63 * 0.5);
            ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_CapsuleCollider__set_radius)(v65, 0, v76);
            ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_CapsuleCollider__set_height)(
              v65,
              0,
              v66 + (float)(v76 + v76));
            v77 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v31, 0);
            if ( v77 != 0 )
            {
              v78 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                      v77,
                      M_Method_UnityEngine_GameObject_AddComponent_GrahamVRGrabData___);
              if ( v78 != 0 )
              {
                *(_BYTE *)(v78 + 32) = 1;
                *(_BYTE *)(v78 + 34) = 1;
                v79 = *(_QWORD *)(a1 + 96);
                if ( v79 != 0 )
                {
                  v80 = *(_QWORD *)(v79 + 16);
                  ++*(_DWORD *)(v79 + 28);
                  if ( v80 != 0 )
                  {
                    v81 = *(int *)(v79 + 24);
                    if ( (unsigned int)v81 >= *(_DWORD *)(v80 + 24) )
                    {
                      ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
                    }
                    else
                    {
                      v82 = v80 + 8 * v81;
                      *(_DWORD *)(v79 + 24) = v81 + 1;
                      *(_QWORD *)(v82 + 32) = v88;
                      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v82 + 32, v88);
                    }
                    v83 = *(_QWORD *)(a1 + 112);
                    if ( v83 != 0 )
                    {
                      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
                        v83,
                        v47,
                        v88,
                        M_Method_System_Collections_Generic_Dictionary_Rigidbody__GrahamVRGoreCorpse_Part__set_Item__);
                      return v32;
                    }
                  }
                }
              }
            }
          }
          goto LABEL_66;
        }
        v74 = 2;
        goto LABEL_53;
      }
    }
  }
LABEL_66:
  v85 = ((__int64 (*)(void))unk_2D83BE0)();
  ((void (__fastcall *)(__int64 *))unk_296AD48)(&a15);
  v86 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v85);
  v87 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v86);
  return GrahamVR_GrahamVRGoreCorpse__MakeJoint(v87);
}


// ===== GrahamVR.GrahamVRGoreCorpse :: private void MakeJoint(GrahamVRGoreCorpse.Part p)
// RVA 0x2F01550-0x2F01634
void __fastcall GrahamVR_GrahamVRGoreCorpse__MakeJoint(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x20
  float v8; // s8
  float v9; // s9
  __int64 v10; // x21
  float v11; // s10
  __int64 v12; // x0
  __int64 v13; // x1

  if ( (unk_6E34664 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_ConfigurableJoint___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo);
    unk_6E34664 = 1;
  }
  if ( a2 == 0 )
    goto LABEL_12;
  if ( *(_QWORD *)(a2 + 40) == 0 )
    return;
  v3 = *(_QWORD *)(a2 + 24);
  if ( v3 == 0
    || (v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v3, 0)) == 0
    || (v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
               v4,
               M_Method_UnityEngine_GameObject_AddComponent_ConfigurableJoint___),
        (v6 = *(_QWORD *)(a2 + 40)) == 0) )
  {
LABEL_12:
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_GrahamVRGoreCorpse___Build_g__L_44_1(v12, v13);
    return;
  }
  v7 = v5;
  v8 = *(float *)(a2 + 84);
  v9 = *(float *)(a2 + 88);
  v10 = *(_QWORD *)(v6 + 32);
  v11 = *(float *)(a2 + 92);
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreRagdoll_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_GrahamVRGoreRagdoll__Joint(v7, v10, 0, v8, v9, v11);
}


// ===== GrahamVR.GrahamVRGoreCorpse :: internal static GrahamVRGoreCorpse.Limb <Build>g__L|44_1(int i, GrahamVRGoreCorpse.Part[] ps)
// RVA 0x2F01634-0x2F01824
__int64 __fastcall GrahamVR_GrahamVRGoreCorpse___Build_g__L_44_1(int a1, __int64 a2)
{
  __int64 v4; // x20
  int v5; // w8
  __int64 v6; // x22
  __int64 v7; // x8
  unsigned __int64 v8; // x23
  __int64 v9; // x1
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 v12; // x10
  __int64 v13; // x8
  __int64 v14; // x0
  __int64 v15; // x0
  float v16; // s0
  __int64 v17; // x0
  float v18; // s8
  float v19; // s0
  float v20; // s1
  float v21; // s0
  float v22; // s0
  float v23; // s1
  float v24; // s0
  __int64 v26; // x0

  if ( (unk_6E34676 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_CapsuleCollider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreCorpse_Limb_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreCorpse_Part__Add__);
    unk_6E34676 = 1;
  }
  if ( a2 == 0 )
  {
LABEL_33:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_34;
  }
  if ( *(_DWORD *)(a2 + 24) != 0 )
  {
    if ( *(_QWORD *)(a2 + 32) == 0 )
      return 0;
    v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGoreCorpse_Limb_TypeInfo);
    GrahamVR_GrahamVRGoreCorpse_Limb___ctor();
    if ( v4 == 0 )
      goto LABEL_33;
    v5 = *(_DWORD *)(a2 + 24);
    *(_DWORD *)(v4 + 16) = a1;
    if ( v5 != 0 )
    {
      *(_QWORD *)(v4 + 24) = *(_QWORD *)(a2 + 32);
      v6 = v4 + 24;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v4 + 24);
      v7 = *(_QWORD *)(a2 + 24);
      if ( (int)v7 >= 1 )
      {
        v8 = 0;
        while ( v8 < (unsigned int)v7 )
        {
          v9 = *(_QWORD *)(a2 + 32 + 8 * v8);
          if ( v9 != 0 )
          {
            v10 = *(_QWORD *)(v4 + 32);
            if ( v10 == 0 )
              goto LABEL_33;
            v11 = *(_QWORD *)(v10 + 16);
            ++*(_DWORD *)(v10 + 28);
            if ( v11 == 0 )
              goto LABEL_33;
            v12 = *(int *)(v10 + 24);
            if ( (unsigned int)v12 >= *(_DWORD *)(v11 + 24) )
            {
              ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
            }
            else
            {
              v13 = v11 + 8 * v12;
              *(_DWORD *)(v10 + 24) = v12 + 1;
              *(_QWORD *)(v13 + 32) = v9;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v13 + 32);
            }
          }
          LODWORD(v7) = *(_DWORD *)(a2 + 24);
          if ( (__int64)++v8 >= (int)v7 )
            goto LABEL_18;
        }
        goto LABEL_34;
      }
LABEL_18:
      if ( *(_QWORD *)v6 != 0 )
      {
        v14 = *(_QWORD *)(*(_QWORD *)v6 + 24LL);
        if ( v14 != 0 )
        {
          v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                  v14,
                  M_Method_UnityEngine_Component_GetComponent_CapsuleCollider___);
          if ( v15 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_CapsuleCollider__get_radius)(v15, 0);
            if ( *(_QWORD *)v6 != 0 )
            {
              v17 = *(_QWORD *)(*(_QWORD *)v6 + 24LL);
              if ( v17 != 0 )
              {
                v18 = v16;
                v19 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v17, 0);
                v20 = 1.0;
                v21 = v18 * v19;
                if ( a1 == 4 )
                  v20 = 0.5;
                v22 = v20 * v21;
                v23 = 0.1;
                if ( v22 <= 0.1 )
                  v23 = v22;
                if ( v22 >= 0.02 )
                  v24 = v23;
                else
                  v24 = 0.02;
                *(float *)(v4 + 56) = v24;
                return v4;
              }
            }
          }
        }
      }
      goto LABEL_33;
    }
  }
LABEL_34:
  v26 = ((__int64 (*)(void))unk_2D83BE8)();
  return GrahamVR_GrahamVRGoreCorpse__FindHands(v26);
}


// ===== GrahamVR.GrahamVRGoreCorpse :: private void FindHands()
// RVA 0x2F01824-0x2F01A18
void __fastcall GrahamVR_GrahamVRGoreCorpse__FindHands(__int64 a1)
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
  __int64 v17; // x0

  if ( (unk_6E34665 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRGrabPhysics____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34665 = 1;
  }
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 192) )
  {
    v2 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    v3 = *(_QWORD *)(a1 + 120);
    *(float *)(a1 + 192) = v2 + 1.0;
    if ( v3 == 0 )
      goto LABEL_24;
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
    {
LABEL_24:
      v6 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_25:
      v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v6);
      GrahamVR_GrahamVRGoreCorpse__HeldPart(v17);
      return;
    }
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
          goto LABEL_24;
        v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
                *(_QWORD *)(v10 + 32),
                M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        v6 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v12, 0, 0);
        if ( (v6 & 1) != 0 )
        {
          v13 = *(_QWORD *)(a1 + 120);
          if ( v13 == 0 )
            goto LABEL_24;
          v14 = *(_QWORD *)(v13 + 16);
          ++*(_DWORD *)(v13 + 28);
          if ( v14 == 0 )
            goto LABEL_24;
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
          return;
      }
      goto LABEL_25;
    }
  }
}


// ===== GrahamVR.GrahamVRGoreCorpse :: private GrahamVRGoreCorpse.Part HeldPart(GrahamVRGrabPhysics hnd)
// RVA 0x2F01A18-0x2F01B64
__int64 __fastcall GrahamVR_GrahamVRGoreCorpse__HeldPart(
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
  char v12; // w8
  __int64 result; // x0
  __int64 v14; // x21
  char v15; // w8
  __int64 v16; // x21
  char v17; // w8
  __int64 v18; // x19
  __int64 v19; // x0

  if ( (unk_6E34666 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Rigidbody__GrahamVRGoreCorpse_Part__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34666 = 1;
  }
  a10 = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0);
  result = 0;
  if ( (v12 & 1) != 0 )
    return result;
  if ( a2 == 0 )
    goto LABEL_20;
  if ( *(_BYTE *)(a2 + 120) == 0 )
    return 0;
  v14 = *(_QWORD *)(a2 + 112);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v14, 0, 0);
  result = 0;
  if ( (v15 & 1) == 0 )
  {
    result = *(_QWORD *)(a2 + 112);
    if ( result != 0 )
    {
      v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(result, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v16, 0, 0);
      result = 0;
      if ( (v17 & 1) == 0 )
      {
        result = *(_QWORD *)(a2 + 112);
        if ( result != 0 )
        {
          v18 = *(_QWORD *)(a1 + 112);
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(result, 0);
          if ( v18 != 0 )
          {
            ((void (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
              v18,
              result,
              &a10,
              M_Method_System_Collections_Generic_Dictionary_Rigidbody__GrahamVRGoreCorpse_Part__TryGetValue__);
            return a10;
          }
        }
        goto LABEL_20;
      }
      return result;
    }
LABEL_20:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return GrahamVR_GrahamVRGoreCorpse__AnyLocalHold(v19);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreCorpse :: private bool AnyLocalHold()
// RVA 0x2F01B64-0x2F01CA0
__int64 __fastcall GrahamVR_GrahamVRGoreCorpse__AnyLocalHold(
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
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  char v23; // w20
  __int64 v25; // x0
  __int64 v26; // x19
  int v27; // w1
  __int64 v28; // x19
  __int64 v29; // x0
  __int64 v30; // x0

  if ( (unk_6E34667 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__GetEnumerator__);
    unk_6E34667 = 1;
  }
  v16 = *(_QWORD *)(a1 + 120);
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( v16 != 0 )
  {
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      v16,
      M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    do
      v23 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__MoveNext__);
    while ( (v23 & 1) != 0 && GrahamVR_GrahamVRGoreCorpse__HeldPart(a1, a14, v17, v18, v19, v20, v21, v22) == 0 );
    ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      &a12,
      M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__Dispose__);
    return v23 & 1;
  }
  v25 = ((__int64 (*)(void))unk_2D83BE0)();
  v26 = v25;
  if ( v27 == 1 )
  {
    v28 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v25);
    a10 = v28;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(a11, *v14);
    if ( v28 == 0 )
    {
      v23 = 0;
      return v23 & 1;
    }
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v28);
  }
  ((void (__fastcall *)(__int64 *))unk_296AD78)(&a10);
  v29 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v26);
  v30 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v29);
  return GrahamVR_GrahamVRGoreCorpse__Held(v30);
}


// ===== GrahamVR.GrahamVRGoreCorpse :: private bool Held(GrahamVRGoreCorpse.Limb l)
// RVA 0x2F01CA0-0x2F01E2C
__int64 __fastcall GrahamVR_GrahamVRGoreCorpse__Held(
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
  __int64 v18; // x2
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  char v24; // w21
  __int64 v25; // x0
  __int64 v27; // x0
  __int64 v28; // x19
  int v29; // w1
  __int64 v30; // x19
  __int64 v31; // x0
  __int64 v32; // x0

  if ( (unk_6E34668 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreCorpse_Part__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__GetEnumerator__);
    unk_6E34668 = 1;
  }
  v17 = *(_QWORD *)(a1 + 120);
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( v17 != 0 )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      v17,
      M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      do
      {
        v24 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &a12,
                M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__MoveNext__);
        if ( (v24 & 1) == 0 )
        {
LABEL_10:
          ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
            &a12,
            M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__Dispose__);
          return v24 & 1;
        }
      }
      while ( GrahamVR_GrahamVRGoreCorpse__HeldPart(a1, a14, v18, v19, v20, v21, v22, v23) == 0 );
      if ( a2 == 0 )
        break;
      v25 = *(_QWORD *)(a2 + 32);
      if ( v25 == 0 )
        goto LABEL_13;
      if ( (((__int64 (*)(void))System_Collections_Generic_List_object___Contains)() & 1) != 0 )
        goto LABEL_10;
    }
    v25 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_13:
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
  }
  v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
  v28 = v27;
  if ( v29 != 1 )
    goto LABEL_18;
  v30 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v27);
  a10 = v30;
  ((void (*)(void))__cxa_end_catch)();
  ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(a11, *v14);
  if ( v30 != 0 )
  {
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v30);
LABEL_18:
    ((void (__fastcall *)(__int64 *))unk_296AD78)(&a10);
    v31 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v28);
    v32 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v31);
    return GrahamVR_GrahamVRGoreCorpse__FixedUpdate(v32);
  }
  v24 = 0;
  return v24 & 1;
}


// ===== GrahamVR.GrahamVRGoreCorpse :: private void FixedUpdate()
// RVA 0x2F01E2C-0x2F02648
// local variable allocation has failed, the output may be wrong!
void __fastcall GrahamVR_GrahamVRGoreCorpse__FixedUpdate(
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
  int v15; // w8
  __int64 v16; // x1
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  unsigned __int64 v23; // x20
  __int64 v24; // x0
  __int64 v25; // x0
  int v26; // w0
  _QWORD *v27; // x23
  _QWORD *v28; // x22
  __int64 v29; // x27
  __int64 v30; // x21
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  float v34; // s0
  __int64 v35; // x27
  __int64 v36; // x8
  float v37; // s8
  unsigned __int64 i; // x28
  __int64 v39; // x8
  __int64 v40; // x0
  __int64 v41; // x24
  __int64 v42; // x25
  __int64 v43; // x2
  __int64 v44; // x3
  __int64 v45; // x4
  __int64 v46; // x5
  __int64 v47; // x6
  __int64 v48; // x7
  float v49; // s9
  float v50; // s10
  float v51; // s9
  float v52; // s1
  float v53; // s10
  float v54; // s2
  float v55; // s11
  __int64 v56; // x25
  float v57; // s9
  float v58; // s1
  float v59; // s10
  float v60; // s2
  float v61; // s11
  __int64 v62; // x0
  __int64 v63; // x25
  long double v64; // q0
  long double v65; // q1
  long double v66; // q2
  float v67; // s9
  float v68; // s10
  float v69; // s11
  float v70; // s15
  float v71; // s2
  _DWORD *v72; // x8
  _DWORD *v73; // x8
  __int64 v74; // x0
  int32x2_t v75; // d8
  __int64 v76; // x0
  __int64 v77; // x21
  float32x2_t v78; // d0
  unsigned __int32 v79; // s1
  float v80; // s2
  __int64 v81; // x8
  float32x2_t *v82; // x8
  double v83; // d0
  __int64 v84; // x8
  __int64 v85; // x0
  __int64 v86; // x0
  __int64 v87; // x21
  int v88; // w1
  __int64 v89; // x21
  __int64 v90; // x0
  __int64 v91; // x0
  __int64 v92; // x1
  __int64 v93; // x2
  __int64 v94; // x3
  float v95; // s0

  if ( (unk_6E34669 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_object___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_ConfigurableJoint___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreCorpse_Part__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreCorpse_Part__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreCorpse_Part__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreCorpse_Part__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreCorpse_Part__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreCorpse_Part__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RPC_Reset);
    unk_6E34669 = 1;
  }
  v15 = *(unsigned __int8 *)(a1 + 196);
  a13 = 0u;
  a14 = 0;
  if ( v15 != 0 )
  {
    GrahamVR_GrahamVRGoreCorpse__FindHands(a1);
    LODWORD(v23) = GrahamVR_GrahamVRGoreCorpse__AnyLocalHold(a1, v16, v17, v18, v19, v20, v21, v22);
    if ( (v23 & 1) != 0 && (GrahamVR_GrahamVRGoreCorpse__get_Networked(a1) & 1) != 0 )
    {
      v24 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
      if ( v24 == 0 )
        goto LABEL_91;
      if ( *(_BYTE *)(v24 + 104) == 0 )
      {
        v25 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
        if ( v25 == 0 )
          goto LABEL_91;
        ((void (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonView__RequestOwnership)(v25, 0);
      }
    }
    v26 = GrahamVR_GrahamVRGoreCorpse__get_InControl(a1);
    if ( *(_QWORD *)(a1 + 96) == 0 )
      goto LABEL_91;
    v27 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreCorpse_Part__Dispose__;
    LODWORD(v28) = v23 | v26;
    ((void (__fastcall *)(__int64 *__return_ptr, _QWORD, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a10,
      *(_QWORD *)(a1 + 96),
      M_Method_System_Collections_Generic_List_GrahamVRGoreCorpse_Part__GetEnumerator__);
    a14 = a12;
    a13 = *(_OWORD *)&a10;
    a10 = 0;
    a11 = &a13;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a13,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreCorpse_Part__MoveNext__)
          & 1) == 0 )
      {
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a13,
          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreCorpse_Part__Dispose__);
        goto LABEL_22;
      }
      v29 = a14;
      if ( a14 == 0 )
        break;
      v30 = *(_QWORD *)(a14 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v30, 0, 0) & 1) != 0 )
      {
        v31 = *(_QWORD *)(v29 + 32);
        if ( v31 == 0 )
          goto LABEL_100;
        if ( (((unsigned int)v28
             ^ (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v31, 0))
            & 1) == 0 )
        {
          v32 = *(_QWORD *)(v29 + 32);
          if ( v32 == 0 )
            goto LABEL_101;
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(
            v32,
            ((unsigned __int8)v28 ^ 1) & 1,
            0);
        }
      }
    }
    v33 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_99:
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v33);
LABEL_100:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v31);
LABEL_101:
    v86 = ((__int64 (*)(void))unk_2D83BE0)();
    v87 = v86;
    if ( v88 == 1 )
    {
      v89 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v86);
      a10 = v89;
      ((void (*)(void))__cxa_end_catch)();
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(a11, *v27);
      if ( v89 != 0 )
      {
        v87 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v89);
        goto LABEL_104;
      }
LABEL_22:
      if ( ((unsigned __int8)v28 & 1) != 0 )
      {
        v33 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0);
        v35 = *(_QWORD *)(a1 + 104);
        if ( v35 == 0 )
          goto LABEL_91;
        v36 = *(_QWORD *)(v35 + 24);
        if ( (int)v36 >= 1 )
        {
          v37 = v34;
          v28 = &M_UnityEngine_Vector3_TypeInfo;
          for ( i = 0; (__int64)i < (int)v36; ++i )
          {
            if ( i >= (unsigned int)v36 )
              goto LABEL_99;
            v27 = *(_QWORD **)(v35 + 32 + 8 * i);
            if ( v27 != nullptr && ((*(_DWORD *)(a1 + 184) >> *((_DWORD *)v27 + 4)) & 1) == 0 )
            {
              v39 = v27[3];
              if ( v39 == 0 )
                goto LABEL_91;
              v40 = *(_QWORD *)(v39 + 24);
              if ( v40 == 0 )
                goto LABEL_91;
              v41 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                      v40,
                      M_Method_UnityEngine_Component_GetComponent_ConfigurableJoint___);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
              v33 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v41, 0, 0);
              if ( (v33 & 1) == 0 )
              {
                if ( v41 == 0 )
                  goto LABEL_91;
                v42 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(v41, 0);
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                v33 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v42, 0, 0);
                if ( (v33 & 1) == 0 )
                {
                  if ( (GrahamVR_GrahamVRGoreCorpse__Held(a1, (__int64)v27, v43, v44, v45, v46, v47, v48) & 1) != 0 )
                  {
                    v49 = v37 + *((float *)v27 + 15);
                    *((float *)v27 + 15) = v49;
                    v50 = *(float *)(a1 + 68);
                    v33 = GrahamVR_GrahamVRGoreCorpse__Stretch(a1, v27, v41, v49 > v50, v37);
                    if ( (v33 & 1) != 0 )
                      goto LABEL_49;
                    if ( v49 > v50 && *((float *)v27 + 16) > (float)(*(float *)(a1 + 72) * 0.5) )
                    {
                      v51 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_currentForce)(v41, 0);
                      v53 = v52;
                      v55 = v54;
                      if ( byte_6E343E2[0] == 0 )
                      {
                        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                        byte_6E343E2[0] = 1;
                      }
                      v33 = M_System_Math_TypeInfo;
                      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                        v33 = ((__int64 (*)(void))unk_2D83AB4)();
                      if ( sqrtf((float)(v55 * v55) + (float)((float)(v51 * v51) + (float)(v53 * v53))) > *(float *)(a1 + 88) )
                      {
LABEL_49:
                        v56 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v41, 0);
                        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_anchor)(v41, 0);
                        if ( v56 == 0 )
                          goto LABEL_91;
                        v57 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__TransformPoint)(v56, 0);
                        v59 = v58;
                        v61 = v60;
                        v62 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(v41, 0);
                        if ( v62 == 0 )
                          goto LABEL_91;
                        v63 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v62, 0);
                        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedAnchor)(v41, 0);
                        if ( v63 == 0 )
                          goto LABEL_91;
                        v67 = v57
                            - ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__TransformPoint)(v63, 0);
                        v68 = v59 - *(float *)&v65;
                        v69 = v61 - *(float *)&v66;
                        v70 = (float)(v69 * v69) + (float)((float)(v67 * v67) + (float)(v68 * v68));
                        if ( v70 <= 0.000001 )
                        {
                          if ( byte_6E343E6[0] == 0 )
                          {
                            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                            byte_6E343E6[0] = 1;
                          }
                          v72 = *(_DWORD **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                          LODWORD(v64) = v72[6];
                          LODWORD(v65) = v72[7];
                          LODWORD(v66) = v72[8];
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
                          v71 = sqrtf(v70);
                          if ( v71 <= 0.00001 )
                          {
                            if ( byte_6E343DF[0] == 0 )
                            {
                              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                              byte_6E343DF[0] = 1;
                            }
                            v73 = *(_DWORD **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                            LODWORD(v64) = *v73;
                            LODWORD(v65) = v73[1];
                            LODWORD(v66) = v73[2];
                          }
                          else
                          {
                            *(float *)&v64 = v67 / v71;
                            *(float *)&v65 = v68 / v71;
                            *(float *)&v66 = v69 / v71;
                          }
                        }
                        v33 = GrahamVR_GrahamVRGoreCorpse__Rip(a1, *((unsigned int *)v27 + 4), v64, v65, v66);
                      }
                    }
                  }
                  else
                  {
                    *((_DWORD *)v27 + 15) = 0;
                    v33 = GrahamVR_GrahamVRGoreCorpse__Stretch(a1, v27, v41, 0, v37);
                    if ( (v33 & 1) != 0 )
                      goto LABEL_49;
                  }
                }
              }
            }
            LODWORD(v36) = *(_DWORD *)(v35 + 24);
          }
        }
        if ( *(float *)(a1 + 92) > 0.0
          && *(float *)(a1 + 188) > 0.0
          && (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 188)) > *(float *)(a1 + 92) )
        {
          if ( (GrahamVR_GrahamVRGoreCorpse__get_Networked(a1) & 1) == 0 )
            goto LABEL_92;
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsMasterClient)(0) & 1) != 0
            && (((unsigned int)v23 ^ 1) & 1) != 0 )
          {
            while ( (GrahamVR_GrahamVRGoreCorpse__get_Networked(a1) & 1) != 0 )
            {
              a1 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
              v85 = ((__int64 (__fastcall *)(_QWORD))unk_296ADA8)(M_Method_System_Array_Empty_object___);
              if ( a1 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD, _QWORD, __int64, _QWORD))Photon_Pun_PhotonView__RPC)(
                  a1,
                  StringLiteral_RPC_Reset,
                  0,
                  v85,
                  0);
                return;
              }
LABEL_91:
              ((void (*)(void))unk_2D83BE0)();
LABEL_92:
              if ( (v23 & 1) != 0 )
                return;
            }
            GrahamVR_GrahamVRGoreCorpse__ResetBody(a1);
          }
        }
      }
      else if ( *(_BYTE *)(a1 + 216) != 0 )
      {
        v74 = *(_QWORD *)(a1 + 96);
        if ( v74 == 0 )
          goto LABEL_91;
        LOBYTE(v28) = 0;
        v27 = nullptr;
        v75.n64_u64[0] = vdup_n_s32(0x3EB33333u).n64_u64[0];
        v23 = 0;
        while ( (__int64)v23 < *(int *)(v74 + 24) )
        {
          v76 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
          if ( v76 == 0 )
            goto LABEL_91;
          v77 = *(_QWORD *)(v76 + 32);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v77, 0, 0) & 1) == 0 )
          {
            if ( v77 == 0 )
              goto LABEL_91;
            v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v77, 0);
            v81 = *(_QWORD *)(a1 + 200);
            if ( v81 == 0 )
              goto LABEL_91;
            if ( v23 >= *(unsigned int *)(v81 + 24) )
              goto LABEL_99;
            v78.n64_u32[1] = v79;
            v82 = (float32x2_t *)((char *)v27 + v81);
            v83 = vadd_f32(v78, vmul_f32(vsub_f32(v82[4], v78), v75)).n64_f64[0];
            ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Rigidbody__MovePosition)(
              v77,
              0,
              v83,
              *((float *)&v83 + 1),
              v80 + (float)((float)(v82[5].n64_f32[0] - v80) * 0.35));
            v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_rotation)(v77, 0);
            v84 = *(_QWORD *)(a1 + 208);
            if ( v84 == 0 )
              goto LABEL_91;
            if ( v23 >= *(unsigned int *)(v84 + 24) )
              goto LABEL_99;
            ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Slerp)(0);
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__MoveRotation)(v77, 0);
          }
          v74 = *(_QWORD *)(a1 + 96);
          ++v23;
          v27 = (_QWORD *)((char *)v27 + 12);
          LOBYTE(v28) = (_BYTE)v28 + 16;
          if ( v74 == 0 )
            goto LABEL_91;
        }
      }
    }
    else
    {
LABEL_104:
      ((void (__fastcall *)(__int64 *))unk_296AD48)(&a10);
      v90 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v87);
      v91 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v90);
      GrahamVR_GrahamVRGoreCorpse__Stretch(v91, v92, v93, v94, v95);
    }
  }
}


// ===== GrahamVR.GrahamVRGoreCorpse :: private bool Stretch(GrahamVRGoreCorpse.Limb l, ConfigurableJoint j, bool pulling, float dt)
// RVA 0x2F02648-0x2F02B40
__int64 __fastcall GrahamVR_GrahamVRGoreCorpse__Stretch(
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
        float a18,
        __int64 a19,
        __int64 a20)
{
  __int64 v18; // x24
  __int64 v19; // x23
  float v20; // s9
  float v21; // s1
  float v22; // s10
  float v23; // s2
  float v24; // s11
  __int64 v25; // x0
  __int64 v26; // x0
  float v27; // s0
  __int64 v28; // x23
  __int64 v29; // x24
  float v30; // s0
  float v31; // s2
  float v32; // s1
  float v33; // s4
  float v34; // s2
  float v35; // s3
  float v36; // s0
  float v37; // s9
  float v38; // s0
  __int64 v39; // x23
  float v40; // s9
  float v41; // s1
  float v42; // s10
  float v43; // s2
  float v44; // s11
  __int64 v45; // x0
  __int64 v46; // x23
  float v47; // s12
  float v48; // s1
  float v49; // s13
  float v50; // s2
  float v51; // s14
  float v52; // s1
  float v53; // s0
  float v54; // s12
  __int64 v55; // x22
  __int64 v56; // x1
  __int64 v57; // x8
  __int64 v58; // x22
  long double v59; // q0
  float v60; // s0
  float v61; // s1
  float v62; // s1
  float v63; // s0
  float v64; // s1
  __int64 v66; // x0
  __int64 v67; // x1
  long double v68; // q0
  long double v69; // q1
  long double v70; // q2

  if ( (unk_6E3466A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3466A = 1;
  }
  a19 = 0;
  a20 = 0;
  a18 = 0.0;
  a17 = 0;
  if ( a2 == 0 )
    goto LABEL_54;
  v18 = *(_QWORD *)(a2 + 80);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v18, a3, 0) & 1) != 0 )
  {
    *(_QWORD *)(a2 + 80) = a3;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a2 + 80, a3);
    *(_DWORD *)(a2 + 64) = 0;
    if ( a3 == 0 )
      goto LABEL_54;
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a3, 0);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_anchor)(a3, 0);
    if ( v19 == 0 )
      goto LABEL_54;
    v20 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__TransformPoint)(v19, 0);
    v22 = v21;
    v24 = v23;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Joint__set_autoConfigureConnectedAnchor)(a3, 0, 0);
    v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(a3, 0);
    if ( v25 == 0 )
      goto LABEL_54;
    v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v25, 0);
    if ( v26 == 0 )
      goto LABEL_54;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__InverseTransformPoint)(
      v26,
      0,
      v20,
      v22,
      v24);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__set_connectedAnchor)(a3, 0);
    v27 = *(float *)(a1 + 76);
    a19 = 0;
    a20 = 0;
    ((void (__fastcall *)(__int64 *, _QWORD, float))UnityEngine_JointDrive__set_positionSpring)(&a19, 0, v27);
    ((void (__fastcall *)(__int64 *, _QWORD, float))UnityEngine_JointDrive__set_positionDamper)(
      &a19,
      0,
      *(float *)(a1 + 80));
    ((void (__fastcall *)(__int64 *, _QWORD, float))UnityEngine_JointDrive__set_maximumForce)(&a19, 0, 3.4028e38);
    v28 = a19;
    v29 = a20;
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_ConfigurableJoint__set_zDrive)(a3, a19, a20, 0);
    a19 = v28;
    a20 = v29;
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_ConfigurableJoint__set_yDrive)(a3, v28, v29, 0);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_ConfigurableJoint__set_xDrive)(a3, a19, a20, 0);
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
  v30 = *(float *)(a2 + 64);
  if ( (a4 & 1) != 0 )
  {
    v31 = 2.5;
    v32 = *(float *)(a1 + 72);
  }
  else
  {
    v32 = 0.0;
    v31 = 0.6;
  }
  v33 = v31 * a5;
  v34 = -(float)(v31 * a5);
  v35 = vabds_f32(v32, v30);
  if ( (float)(v32 - v30) >= 0.0 )
    v34 = v33;
  v36 = v30 + v34;
  if ( v35 <= v33 )
    v37 = v32;
  else
    v37 = v36;
  *(float *)(a2 + 64) = v37;
  if ( a3 == 0 )
    goto LABEL_54;
  if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_ConfigurableJoint__get_xMotion)(a3, 0) != v37 > 0.002 )
  {
    ((void (__fastcall *)(__int64, bool, _QWORD))UnityEngine_ConfigurableJoint__set_zMotion)(a3, v37 > 0.002, 0);
    ((void (__fastcall *)(__int64, bool, _QWORD))UnityEngine_ConfigurableJoint__set_yMotion)(a3, v37 > 0.002, 0);
    ((void (__fastcall *)(__int64, bool, _QWORD))UnityEngine_ConfigurableJoint__set_xMotion)(a3, v37 > 0.002, 0);
  }
  if ( v37 > 0.002 )
  {
    v38 = *(float *)(a2 + 64);
    a18 = 0.0;
    a17 = 0;
    ((void (__fastcall *)(__int64 *, _QWORD, float))UnityEngine_SoftJointLimit__set_limit)(&a17, 0, v38);
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_ConfigurableJoint__set_linearLimit)(
      a3,
      0,
      *(float *)&a17,
      *((float *)&a17 + 1),
      a18);
  }
  v39 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a3, 0);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_anchor)(a3, 0);
  if ( v39 == 0 )
    goto LABEL_54;
  v40 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__TransformPoint)(v39, 0);
  v42 = v41;
  v44 = v43;
  v45 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(a3, 0);
  if ( v45 == 0 )
    goto LABEL_54;
  v46 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v45, 0);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedAnchor)(a3, 0);
  if ( v46 == 0 )
    goto LABEL_54;
  v47 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__TransformPoint)(v46, 0);
  v49 = v48;
  v51 = v50;
  if ( byte_6E343DF[1] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[1] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v52 = *(float *)(a1 + 72);
  v53 = sqrtf(
          (float)((float)(v44 - v51) * (float)(v44 - v51))
        + (float)((float)((float)(v40 - v47) * (float)(v40 - v47)) + (float)((float)(v42 - v49) * (float)(v42 - v49))));
  if ( v52 < 0.01 )
    v52 = 0.01;
  v54 = v53 / v52;
  if ( (float)(v53 / v52) <= 0.5
    || (a4 & 1) == 0
    || ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) <= *(float *)(a2 + 72) )
  {
    goto LABEL_50;
  }
  v55 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v55, 0, 0) & 1) == 0 )
    goto LABEL_50;
  v57 = *(_QWORD *)(a1 + 40);
  if ( v57 == 0 )
  {
LABEL_54:
    v66 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRGoreCorpse__Rip(v66, v67, v68, v69, v70);
  }
  v58 = *(_QWORD *)(v57 + 192);
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  *(__n128 *)&v59 = GrahamVR_GrahamVRGoreFX__Sound(v58, v56, v40, v42, v44, (float)(v54 * 0.35) + 0.25, 0.08, 14.0);
  ((void (__fastcall *)(_QWORD, long double))UnityEngine_Time__get_time)(0, v59);
  v61 = 1.0;
  if ( v54 <= 1.0 )
    v61 = v54;
  v62 = (float)(v61 * -0.23) + 0.35;
  if ( v54 < 0.0 )
    v62 = 0.35;
  *(float *)(a2 + 72) = v62 + v60;
LABEL_50:
  v63 = 0.0;
  if ( v54 > 0.85 && (a4 & 1) != 0 )
    v63 = *(float *)(a2 + 68) + a5;
  v64 = *(float *)(a1 + 84);
  *(float *)(a2 + 68) = v63;
  return v63 >= v64;
}


// ===== GrahamVR.GrahamVRGoreCorpse :: private void Rip(int index, Vector3 dir)
// RVA 0x2F02B40-0x2F02D00
__int64 __fastcall GrahamVR_GrahamVRGoreCorpse__Rip(
        __int64 result,
        unsigned int a2,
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
        unsigned __int64 a13,
        __int64 a14,
        __int64 a15)
{
  __int64 v19; // x20
  __int64 v20; // x21
  __int64 v21; // x22
  __int64 v22; // x0
  __int64 v23; // x23
  __int64 v24; // x23
  __int64 v25; // x0
  __int64 v26; // x0

  v19 = result;
  if ( (unk_6E3466B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RPC_Rip);
    unk_6E3466B = 1;
  }
  if ( ((*(_DWORD *)(v19 + 184) >> a2) & 1) == 0 )
  {
    if ( (GrahamVR_GrahamVRGoreCorpse__get_Networked(v19) & 1) == 0 )
      return GrahamVR_GrahamVRGoreCorpse__ApplyRip(v19, a2, 1, 1, a3, a4, a5);
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v19, 0);
    v21 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
    BYTE4(a15) = a2;
    v22 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a15 + 4);
    if ( v21 != 0 )
    {
      v23 = v22;
      if ( v22 != 0 )
      {
        v22 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, *(_QWORD *)(*(_QWORD *)v21 + 64LL));
        if ( v22 == 0 )
          goto LABEL_18;
      }
      if ( *(_DWORD *)(v21 + 24) == 0 )
        goto LABEL_17;
      *(_QWORD *)(v21 + 32) = v23;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 32, v23);
      *((float *)&a12 + 1) = a3;
      a13 = __PAIR64__(LODWORD(a5), LODWORD(a4));
      v22 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, (char *)&a12 + 4);
      v24 = v22;
      if ( v22 != 0 )
      {
        v22 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, *(_QWORD *)(*(_QWORD *)v21 + 64LL));
        if ( v22 == 0 )
          goto LABEL_18;
      }
      if ( (*(_DWORD *)(v21 + 24) & 0xFFFFFFFE) == 0 )
      {
LABEL_17:
        v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v22);
LABEL_18:
        v25 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v22);
        v26 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v25, 0);
        return GrahamVR_GrahamVRGoreCorpse__ResetBody(v26);
      }
      *(_QWORD *)(v21 + 40) = v24;
      v22 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 40, v24);
      if ( v20 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, __int64, __int64, _QWORD))Photon_Pun_PhotonView__RPC)(
          v20,
          StringLiteral_RPC_Rip,
          1,
          v21,
          0);
        return GrahamVR_GrahamVRGoreCorpse__ApplyRip(v19, a2, 1, 1, a3, a4, a5);
      }
    }
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
    goto LABEL_17;
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreCorpse :: private void ResetBody()
// RVA 0x2F02D00-0x2F037D4
// local variable allocation has failed, the output may be wrong!
__n128 __fastcall GrahamVR_GrahamVRGoreCorpse__ResetBody(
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
  _QWORD *v16; // x23
  _QWORD *v17; // x25
  _QWORD *v18; // x26
  unsigned __int64 v19; // x29
  __int64 v21; // x0
  __int64 v22; // x2
  __int64 v23; // x3
  __int64 v24; // x4
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7
  __int64 v28; // x20
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x28
  __int64 v32; // x8
  _QWORD *v33; // x20
  _QWORD *v34; // x21
  __int64 v35; // x22
  __int64 v36; // x22
  __int64 v37; // x21
  __int64 v38; // x0
  __int64 v39; // x21
  __int64 v40; // x21
  __int64 v41; // x0
  __int64 v42; // x21
  _QWORD *v43; // x20
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x20
  __int64 v49; // x8
  unsigned __int64 v50; // x22
  __int64 v51; // x21
  __int64 v52; // x20
  __int64 v53; // x0
  unsigned int v54; // w21
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // x22
  __int128 v58; // q0
  int v59; // w27
  __int64 v60; // x20
  __int64 v61; // x20
  __int64 v63; // x0
  __int64 v64; // x8
  __int64 v65; // x22
  __int64 v66; // x27
  unsigned __int64 v67; // x28
  unsigned __int64 v68; // x9
  __int64 v69; // x20
  __int64 v70; // x8
  __int64 v71; // x0
  __int64 v72; // x8
  __int64 v73; // x20
  __int64 v74; // x21
  __int64 v75; // x8
  __int64 v76; // x9
  __int64 v77; // x0
  __int64 v78; // x8
  __int64 v79; // x9
  __int64 v80; // x10
  __int64 v81; // x0
  __int64 v82; // x0
  __int64 v83; // x0
  __int64 v84; // x24
  __int64 v85; // x21
  __int64 v86; // x0
  __int64 v87; // x21
  __int64 v88; // x0
  __int64 v89; // x0
  __int64 v90; // x21
  __int64 v91; // x0
  __int64 v92; // x0
  __int64 v93; // x0
  __int64 v94; // x21
  __int64 v95; // x0
  __int64 v96; // x21
  __int64 v97; // x0
  __int64 v98; // x0
  __int64 v99; // x21
  __int64 v100; // x21
  __int64 v101; // x0
  __n128 result; // q0
  __int64 v103; // x20
  __int64 v104; // x0
  __int64 v105; // x0
  __int64 v106; // x1
  float v107; // s0
  float v108; // s1
  float v109; // s2
  float v110; // s3
  float v111; // s4
  float v112; // s5

  if ( (unk_6E34670 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponents_ConfigurableJoint___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreCorpse_Part__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreCorpse_Part__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreCorpse_Part__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreCorpse_Part__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34670 = 1;
  }
  v21 = *(_QWORD *)(a1 + 120);
  a15 = 0u;
  a16 = 0;
  a13 = 0u;
  a14 = 0;
  if ( v21 != 0 )
  {
    v18 = &M_Method_System_Collections_Generic_List_GrahamVRGoreCorpse_Part__GetEnumerator__;
    v17 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreCorpse_Part__MoveNext__;
    v16 = &M_UnityEngine_Object_TypeInfo;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a10,
      v21,
      M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__GetEnumerator__);
    a16 = a12;
    a15 = *(_OWORD *)&a10;
    a10 = 0;
    a11 = &a15;
    while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
               &a15,
               M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__MoveNext__)
           & 1) != 0 )
    {
      v28 = a16;
      v29 = GrahamVR_GrahamVRGoreCorpse__HeldPart(a1, a16, v22, v23, v24, v25, v26, v27);
      if ( v29 != 0 )
      {
        if ( v28 == 0 )
          goto LABEL_141;
        GrahamVR_GrahamVRGrabPhysics__ForceRelease(v28, 0);
      }
    }
    v30 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
            &a15,
            M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__Dispose__);
    v31 = *(_QWORD *)(a1 + 104);
    if ( v31 == 0 )
      goto LABEL_102;
    v32 = *(_QWORD *)(v31 + 24);
    if ( (int)v32 >= 1 )
    {
      v19 = 0;
      while ( v19 < (unsigned int)v32 )
      {
        v33 = *(_QWORD **)(v31 + 32 + 8 * v19);
        if ( v33 != nullptr )
        {
          v34 = v33 + 11;
          v35 = v33[11];
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v35, 0, 0) & 1) != 0 )
          {
            if ( *v34 == 0 )
              goto LABEL_102;
            v36 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_gameObject)(*v34, 0);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v36, 0);
          }
          v33[11] = 0;
          ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(v33 + 11, 0);
          v37 = v33[5];
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v37, 0) & 1) != 0 )
          {
            v38 = v33[5];
            if ( v38 == 0 )
              goto LABEL_102;
            v39 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v38, 0);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v39, 0);
          }
          v40 = v33[6];
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v40, 0) & 1) != 0 )
          {
            v41 = v33[6];
            if ( v41 == 0 )
              goto LABEL_102;
            v42 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v41, 0);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v42, 0);
          }
          v33[10] = 0;
          v43 = v33 + 10;
          v30 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(v43, 0);
          *(_QWORD *)((char *)v43 - 20) = 0;
          *((_DWORD *)v43 - 3) = 0;
        }
        LODWORD(v32) = *(_DWORD *)(v31 + 24);
        if ( (__int64)++v19 >= (int)v32 )
          goto LABEL_37;
      }
      goto LABEL_136;
    }
LABEL_37:
    v44 = *(_QWORD *)(a1 + 96);
    if ( v44 == 0 )
      goto LABEL_102;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a10,
      v44,
      M_Method_System_Collections_Generic_List_GrahamVRGoreCorpse_Part__GetEnumerator__);
    a14 = a12;
    a13 = *(_OWORD *)&a10;
    a10 = 0;
    a11 = &a13;
    v19 = (unsigned __int64)&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreCorpse_Part__Dispose__;
LABEL_39:
    while ( 1 )
    {
      v45 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a13,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreCorpse_Part__MoveNext__);
      if ( (v45 & 1) == 0 )
        break;
      if ( a14 == 0 )
        goto LABEL_139;
      v46 = *(_QWORD *)(a14 + 24);
      if ( v46 == 0 )
        goto LABEL_140;
      v47 = ((__int64 (*)(void))UnityEngine_Component__GetComponents_object__0)();
      v48 = v47;
      if ( v47 == 0 )
        goto LABEL_138;
      v49 = *(_QWORD *)(v47 + 24);
      if ( (int)v49 >= 1 )
      {
        v50 = 0;
        while ( v50 < (unsigned int)v49 )
        {
          v51 = *(_QWORD *)(v48 + 32 + 8 * v50);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__DestroyImmediate_0)(v51, 0);
          LODWORD(v49) = *(_DWORD *)(v48 + 24);
          if ( (__int64)++v50 >= (int)v49 )
            goto LABEL_39;
        }
        v30 = ((__int64 (*)(void))unk_2D83BE8)();
        goto LABEL_136;
      }
    }
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      &a13,
      M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreCorpse_Part__Dispose__);
    v52 = *(_QWORD *)(a1 + 128);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v30 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v52, 0, 0);
    if ( (v30 & 1) == 0 )
      goto LABEL_72;
    v53 = *(_QWORD *)(a1 + 128);
    if ( v53 == 0 )
      goto LABEL_102;
    v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_childCount)(v53, 0);
    v54 = v30 - 1;
    if ( (int)v30 - 1 < 0 )
    {
LABEL_72:
      v64 = *(_QWORD *)(a1 + 152);
      if ( v64 == 0 )
        goto LABEL_102;
      v65 = 0;
      v66 = 0;
      v67 = 0;
      while ( 1 )
      {
        v68 = *(unsigned int *)(v64 + 24);
        if ( (__int64)v67 >= (int)v68 )
          goto LABEL_103;
        if ( v67 >= v68 )
          break;
        v69 = *(_QWORD *)(v64 + 8 * v67 + 32);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v30 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v69, 0, 0);
        if ( (v30 & 1) == 0 )
        {
          v70 = *(_QWORD *)(a1 + 152);
          if ( v70 == 0 )
            goto LABEL_102;
          if ( v67 >= *(unsigned int *)(v70 + 24) )
            break;
          v71 = *(_QWORD *)(v70 + 8 * v67 + 32);
          if ( v71 == 0 )
            goto LABEL_102;
          v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v71, 0);
          v72 = *(_QWORD *)(a1 + 176);
          if ( v72 == 0 )
            goto LABEL_102;
          if ( v67 >= *(unsigned int *)(v72 + 24) )
            break;
          v73 = v30;
          v74 = *(_QWORD *)(v72 + 8 * v67 + 32);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v30 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v73, v74, 0);
          if ( (v30 & 1) != 0 )
          {
            v75 = *(_QWORD *)(a1 + 152);
            if ( v75 == 0 )
              goto LABEL_102;
            if ( v67 >= *(unsigned int *)(v75 + 24) )
              break;
            v76 = *(_QWORD *)(a1 + 176);
            if ( v76 == 0 )
              goto LABEL_102;
            if ( v67 >= *(unsigned int *)(v76 + 24) )
              break;
            v77 = *(_QWORD *)(v75 + 8 * v67 + 32);
            if ( v77 == 0 )
              goto LABEL_102;
            v30 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(
                    v77,
                    *(_QWORD *)(v76 + 8 * v67 + 32),
                    0,
                    0);
          }
          v78 = *(_QWORD *)(a1 + 152);
          if ( v78 == 0 )
            goto LABEL_102;
          if ( v67 >= *(unsigned int *)(v78 + 24) )
            break;
          v79 = *(_QWORD *)(a1 + 160);
          if ( v79 == 0 )
            goto LABEL_102;
          if ( v67 >= *(unsigned int *)(v79 + 24) )
            break;
          v80 = *(_QWORD *)(a1 + 168);
          if ( v80 == 0 )
            goto LABEL_102;
          if ( v67 >= *(unsigned int *)(v80 + 24) )
            break;
          v81 = *(_QWORD *)(v78 + 8 * v67 + 32);
          if ( v81 == 0 )
            goto LABEL_102;
          v30 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetLocalPositionAndRotation)(
                  v81,
                  0,
                  *(float *)(v79 + v66 + 32),
                  *(float *)(v79 + v66 + 36),
                  *(float *)(v79 + v66 + 40),
                  *(float *)(v80 + v65 + 32),
                  *(float *)(v80 + v65 + 36),
                  *(float *)(v80 + v65 + 40),
                  *(float *)(v80 + v65 + 44));
        }
        v64 = *(_QWORD *)(a1 + 152);
        ++v67;
        v66 += 12;
        v65 += 16;
        if ( v64 == 0 )
          goto LABEL_102;
      }
LABEL_136:
      v83 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v30);
LABEL_137:
      v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v83);
LABEL_138:
      v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v47);
LABEL_139:
      v46 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v45);
LABEL_140:
      v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v46);
LABEL_141:
      v86 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v29);
LABEL_142:
      v88 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v86);
LABEL_143:
      v89 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v88);
LABEL_144:
      v91 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v89);
LABEL_145:
      v92 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v91);
LABEL_146:
      v93 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v92);
LABEL_147:
      v95 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v93);
LABEL_148:
      v63 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v95);
LABEL_149:
      v103 = v63;
      ((void (__fastcall *)(__int64 *))unk_296AD48)(&a10);
      v104 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v103);
      v105 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v104);
      return GrahamVR_GrahamVRGoreFX__Sound(v105, v106, v107, v108, v109, v110, v111, v112);
    }
    while ( 1 )
    {
      v55 = *(_QWORD *)(a1 + 128);
      if ( v55 == 0 )
        break;
      v56 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__GetChild)(v55, v54, 0);
      if ( *(_QWORD *)(a1 + 96) == 0 )
        break;
      v57 = v56;
      ((void (__fastcall *)(__int64 *__return_ptr, _QWORD, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a10,
        *(_QWORD *)(a1 + 96),
        M_Method_System_Collections_Generic_List_GrahamVRGoreCorpse_Part__GetEnumerator__);
      v58 = *(_OWORD *)&a10;
      v59 = 0;
      a10 = 0;
      a11 = &a13;
      a13 = v58;
      a14 = a12;
      while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                 &a13,
                 M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreCorpse_Part__MoveNext__)
             & 1) != 0 )
      {
        if ( a14 == 0 )
        {
          v63 = ((__int64 (*)(void))unk_2D83BE0)();
          goto LABEL_149;
        }
        v60 = *(_QWORD *)(a14 + 24);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v59 |= ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v60, v57, 0);
      }
      v30 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
              &a13,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreCorpse_Part__Dispose__);
      if ( (v59 & 1) == 0 )
      {
        if ( v57 == 0 )
          goto LABEL_102;
        v61 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v57, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v61, 0);
      }
      if ( (int)v54-- <= 0 )
        goto LABEL_72;
    }
  }
  while ( 1 )
  {
LABEL_102:
    ((void (*)(void))unk_2D83BE0)();
LABEL_103:
    v82 = *(_QWORD *)(a1 + 96);
    if ( v82 != 0 )
    {
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a10,
        v82,
        *v18);
      a13 = *(_OWORD *)&a10;
      a14 = a12;
      a10 = 0;
      a11 = &a13;
      while ( 1 )
      {
        v83 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &a13,
                *v17);
        if ( (v83 & 1) == 0 )
          break;
        v84 = a14;
        if ( a14 == 0 )
          goto LABEL_137;
        v85 = *(_QWORD *)(a14 + 32);
        if ( *(_DWORD *)(*v16 + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v85, 0, 0) & 1) != 0 )
        {
          v86 = *(_QWORD *)(v84 + 24);
          if ( v86 == 0 )
            goto LABEL_142;
          v87 = *(_QWORD *)(v84 + 32);
          v88 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v86, 0);
          if ( v87 == 0 )
            goto LABEL_143;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__set_position)(v87, 0);
          v89 = *(_QWORD *)(v84 + 24);
          if ( v89 == 0 )
            goto LABEL_144;
          v90 = *(_QWORD *)(v84 + 32);
          v91 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v89, 0);
          if ( v90 == 0 )
            goto LABEL_145;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__set_rotation)(v90, 0);
          v92 = *(_QWORD *)(v84 + 32);
          if ( v92 == 0 )
            goto LABEL_146;
          v93 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v92, 0);
          if ( (v93 & 1) == 0 )
          {
            v94 = *(_QWORD *)(v84 + 32);
            if ( byte_6E343DF[0] == 0 )
            {
              v93 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343DF[0] = 1;
            }
            if ( v94 == 0 )
              goto LABEL_147;
            v95 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
                    v94,
                    0,
                    **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
                    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
                    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
            v96 = *(_QWORD *)(v84 + 32);
            if ( byte_6E343DF[0] == 0 )
            {
              v95 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343DF[0] = 1;
            }
            if ( v96 == 0 )
              goto LABEL_148;
            ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_angularVelocity)(
              v96,
              0,
              **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
              *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
              *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
          }
        }
      }
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
        &a13,
        *(_QWORD *)v19);
      v97 = *(_QWORD *)(a1 + 96);
      if ( v97 != 0 )
      {
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
          &a10,
          v97,
          *v18);
        a14 = a12;
        a13 = *(_OWORD *)&a10;
        a10 = 0;
        a11 = &a13;
        while ( 1 )
        {
          v98 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                  &a13,
                  *v17);
          if ( (v98 & 1) == 0 )
            break;
          GrahamVR_GrahamVRGoreCorpse__MakeJoint(v98, a14);
        }
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a13,
          *(_QWORD *)v19);
        v99 = *(_QWORD *)(a1 + 144);
        if ( *(_DWORD *)(*v16 + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v99, 0, 0) & 1) != 0 )
        {
          v100 = *(_QWORD *)(a1 + 144);
          if ( *(_DWORD *)(*v16 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v100, 0);
        }
        *(_QWORD *)(a1 + 144) = 0;
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 144, 0);
        v101 = *(_QWORD *)(a1 + 56);
        if ( v101 != 0 )
          break;
      }
    }
  }
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_SkinnedMeshRenderer__set_sharedMesh)(
    v101,
    *(_QWORD *)(a1 + 136),
    0);
  *(_BYTE *)(a1 + 216) = 0;
  *(_QWORD *)(a1 + 184) = 0xBF80000000000000LL;
  return result;
}


// ===== GrahamVR.GrahamVRGoreCorpse :: private void ApplyRip(int index, Vector3 dir, bool fx, bool local)
// RVA 0x2F03AD4-0x2F0423C
void __fastcall GrahamVR_GrahamVRGoreCorpse__ApplyRip(
        __int64 a1,
        unsigned int a2,
        char a3,
        char a4,
        float a5,
        float a6,
        float a7)
{
  __int64 v13; // x21
  __int64 v14; // x8
  __int64 v15; // x20
  int v16; // w8
  float v17; // s0
  __int64 v18; // x8
  __int64 v19; // x0
  __int64 v20; // x25
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 v23; // x24
  __int64 v24; // x9
  __int64 v25; // x0
  float v26; // s11
  float v27; // s1
  float v28; // s12
  float v29; // s2
  float v30; // s14
  __int64 v31; // x8
  __int64 v32; // x0
  float v33; // s13
  float v34; // s10
  float v35; // s9
  float v36; // s14
  float v37; // s1
  float v38; // s15
  float v39; // s2
  float v40; // s8
  float v41; // s14
  float v42; // s15
  float v43; // s8
  float v44; // s0
  float v45; // s15
  float v46; // s0
  float *v47; // x8
  __int64 v48; // x0
  float v49; // s13
  __int64 v50; // x25
  __int64 v51; // x2
  __int64 v52; // x0
  __int64 v53; // x0
  __int64 v54; // x8
  __int64 v55; // x2
  __int64 v56; // x8
  __int64 v57; // x23
  __int64 v58; // x8
  __int64 v59; // x0
  __int64 v60; // x0
  _QWORD *v61; // x22
  __int64 v62; // x1
  __int64 v63; // x2
  long double v64; // q0
  __int64 v65; // x23
  __int64 v66; // x1
  __int64 v67; // x1
  __int64 v68; // x22
  __int64 v69; // x2
  __int64 v70; // x1
  __int64 v71; // x1
  _BOOL4 v72; // w19
  __int64 v73; // x2
  __int64 v74; // x2
  __int64 v75; // x1
  __int64 v76; // x1
  __int64 v77; // x3
  __int64 v78; // x5
  __int64 v79; // x21
  float v80; // s8
  _BOOL4 v81; // w19
  __int64 v82; // x2
  __int64 v83; // x0
  float v84; // [xsp+Ch] [xbp+Ch]
  float v85; // [xsp+58h] [xbp+58h]
  float v86; // [xsp+5Ch] [xbp+5Ch]

  v13 = a1;
  if ( (unk_6E3466C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_ConfigurableJoint___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Stump);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_End);
    unk_6E3466C = 1;
  }
  v14 = *(_QWORD *)(v13 + 104);
  if ( v14 == 0 )
    goto LABEL_82;
  if ( *(_DWORD *)(v14 + 24) <= a2 )
  {
LABEL_83:
    v83 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
    GrahamVR_GrahamVRGoreCorpse__RPC_Rip(v83);
    return;
  }
  v15 = *(_QWORD *)(v14 + 8LL * (int)a2 + 32);
  if ( v15 == 0 )
    return;
  v16 = *(_DWORD *)(v13 + 184);
  if ( (v16 & (1 << a2)) != 0 )
    return;
  v17 = *(float *)(v13 + 188);
  *(_DWORD *)(v13 + 184) = v16 | (1 << a2);
  if ( v17 < 0.0 )
    *(float *)(v13 + 188) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  v18 = *(_QWORD *)(v15 + 24);
  if ( v18 == 0 )
    goto LABEL_82;
  v19 = *(_QWORD *)(v18 + 24);
  if ( v19 == 0 )
    goto LABEL_82;
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
          v19,
          M_Method_UnityEngine_Component_GetComponent_ConfigurableJoint___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0) & 1) != 0 )
  {
    if ( v20 == 0 )
      goto LABEL_82;
    v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(v20, 0);
    v22 = *(_QWORD *)(v15 + 24);
    if ( v22 == 0 )
      goto LABEL_82;
    v23 = v21;
  }
  else
  {
    v22 = *(_QWORD *)(v15 + 24);
    if ( v22 == 0 )
      goto LABEL_82;
    v24 = *(_QWORD *)(v22 + 40);
    v23 = v24 != 0 ? *(_QWORD *)(v24 + 32) : 0LL;
  }
  v25 = *(_QWORD *)(v22 + 24);
  if ( v25 == 0 )
    goto LABEL_82;
  v26 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v25, 0);
  v28 = v27;
  v30 = v29;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v20, 0);
  }
  *(_QWORD *)(v15 + 80) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v15 + 80, 0);
  GrahamVR_GrahamVRGoreCorpse__CutMesh(v13, v15);
  v31 = *(_QWORD *)(v15 + 24);
  if ( v31 == 0 )
    goto LABEL_82;
  v32 = *(_QWORD *)(v31 + 24);
  if ( v32 == 0 )
    goto LABEL_82;
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_Transform__SetParent_0)(
    v32,
    *(_QWORD *)(v13 + 128),
    1,
    0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v23, 0, 0) & 1) != 0 )
  {
    v84 = a7;
    if ( v23 == 0 )
      goto LABEL_82;
    v33 = v30;
    v34 = a6;
    v35 = a5;
    v36 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_worldCenterOfMass)(v23, 0);
    v38 = v37;
    v40 = v39;
    if ( byte_6E3446D[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E3446D[0] = 1;
    }
    v41 = v26 - v36;
    v42 = v28 - v38;
    v43 = v33 - v40;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v44 = sqrtf((float)(v43 * v43) + (float)((float)(v41 * v41) + (float)(v42 * v42)));
    if ( v44 <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v47 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v45 = v47[1];
      v85 = *v47;
      v46 = v47[2];
    }
    else
    {
      v45 = v42 / v44;
      v85 = v41 / v44;
      v46 = v43 / v44;
    }
    a5 = v35;
    a6 = v34;
    a7 = v84;
    v30 = v33;
    v86 = v46;
  }
  else
  {
    v85 = a5;
    v86 = a7;
    v45 = a6;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v48 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v23, 0, 0);
  if ( (v48 & 1) != 0 )
  {
    if ( v23 == 0 )
      goto LABEL_82;
    v49 = v45;
    v50 = StringLiteral_Stump;
    v48 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v23, 0);
    v51 = v48;
  }
  else
  {
    v49 = v45;
    v51 = *(_QWORD *)(v13 + 128);
    v50 = StringLiteral_Stump;
  }
  v52 = GrahamVR_GrahamVRGoreCorpse__Point(v48, v50, v51, v26, v28, v30, v85, v49, v86);
  *(_QWORD *)(v15 + 40) = v52;
  v53 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 40, v52);
  v54 = *(_QWORD *)(v15 + 24);
  if ( v54 == 0 )
    goto LABEL_82;
  *(_QWORD *)(v15 + 48) = GrahamVR_GrahamVRGoreCorpse__Point(
                            v53,
                            StringLiteral_End,
                            *(_QWORD *)(v54 + 24),
                            v26,
                            v28,
                            v30,
                            -v85,
                            -v49,
                            -v86);
  ((void (__fastcall *)(__int64))unk_2D838E4)(v15 + 48);
  if ( (a4 & 1) == 0 )
    goto LABEL_66;
  v56 = *(_QWORD *)(v15 + 24);
  if ( v56 == 0 )
  {
LABEL_82:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_83;
  }
  v57 = *(_QWORD *)(v56 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v57, 0, 0) & 1) != 0 )
  {
    v58 = *(_QWORD *)(v15 + 24);
    if ( v58 == 0 )
      goto LABEL_82;
    v59 = *(_QWORD *)(v58 + 32);
    if ( v59 == 0 )
      goto LABEL_82;
    ((void (__fastcall *)(__int64, __int64, _QWORD, float, float, float))UnityEngine_Rigidbody__AddForce)(
      v59,
      2,
      0,
      a5 * 2.2,
      a6 * 2.2,
      a7 * 2.2);
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v23, 0, 0) & 1) != 0 )
  {
    if ( v23 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD, float, float, float))UnityEngine_Rigidbody__AddForce)(
        v23,
        2,
        0,
        a5 * -1.2,
        a6 * -1.2,
        a7 * -1.2);
      goto LABEL_66;
    }
    goto LABEL_82;
  }
LABEL_66:
  if ( (a3 & 1) != 0 )
  {
    v60 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v60 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    }
    v61 = **(_QWORD ***)(v60 + 184);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v61, 0, 0) & 1) == 0 )
      goto LABEL_76;
    if ( v61 != nullptr )
    {
      v65 = v61[22];
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_GrahamVRGoreFX__Sound(v65, v62, v26, v28, v30, 1.0, 0.08, 14.0);
      GrahamVR_GrahamVRGoreFX__Sound(v61[23], v66, v26, v28, v30, 0.9, 0.08, 14.0);
      *(__n128 *)&v64 = GrahamVR_GrahamVRGoreFX__Sound(v61[25], v67, v26, v28, v30, 0.7, 0.08, 14.0);
LABEL_76:
      v68 = *(_QWORD *)(v13 + 128);
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(long double))unk_2D83AB4)(v64);
      GrahamVR_GrahamVRGoreFX__Burst(110, v68, v63, v26, v28, v30, v85, v49, v86, 1.3);
      GrahamVR_GrahamVRGoreFX__Burst(25, *(_QWORD *)(v13 + 128), v69, v26, v28, v30, -v85, -v49, -v86, 0.8);
      GrahamVR_GrahamVRGoreFX__Spurt(*(_QWORD *)(v15 + 40), v70, 14.0, 1.4);
      GrahamVR_GrahamVRGoreFX__Spurt(*(_QWORD *)(v15 + 48), v71, 8.0, 1.0);
      v72 = a2 != 4;
      GrahamVR_GrahamVRGoreFX__Wound3D(*(_QWORD *)(v15 + 40), v72, v73, *(float *)(v15 + 56));
      GrahamVR_GrahamVRGoreFX__Wound3D(*(_QWORD *)(v15 + 48), v72, v74, *(float *)(v15 + 56));
      GrahamVR_GrahamVRGoreFX__Pool(*(_QWORD *)(v15 + 40), v75, 14.0);
      GrahamVR_GrahamVRGoreFX__Pool(*(_QWORD *)(v15 + 48), v76, 12.0);
      GrahamVR_GrahamVRGoreFX__Strands(
        *(_QWORD *)(v15 + 40),
        *(_QWORD *)(v15 + 48),
        12,
        v77,
        3,
        v78,
        *(float *)(v15 + 56));
      return;
    }
    goto LABEL_82;
  }
  v79 = *(_QWORD *)(v15 + 40);
  v80 = *(float *)(v15 + 56);
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v81 = a2 != 4;
  GrahamVR_GrahamVRGoreFX__Wound3D(v79, v81, v55, v80);
  GrahamVR_GrahamVRGoreFX__Wound3D(*(_QWORD *)(v15 + 48), v81, v82, *(float *)(v15 + 56));
}


// ===== GrahamVR.GrahamVRGoreCorpse :: private void RPC_Rip(byte index, Vector3 dir, PhotonMessageInfo info)
// RVA 0x2F0423C-0x2F0424C
void __fastcall GrahamVR_GrahamVRGoreCorpse__RPC_Rip(__int64 a1, unsigned __int8 a2, float a3, float a4, float a5)
{
  GrahamVR_GrahamVRGoreCorpse__ApplyRip(a1, a2, 1, 0, a3, a4, a5);
}


// ===== GrahamVR.GrahamVRGoreCorpse :: private void CutMesh(GrahamVRGoreCorpse.Limb l)
// RVA 0x2F0424C-0x2F04E6C
__int64 __fastcall GrahamVR_GrahamVRGoreCorpse__CutMesh(
        __int64 a1,
        unsigned __int64 a2,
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
        __int64 a24,
        unsigned __int64 a25)
{
  unsigned __int64 v25; // x20
  unsigned __int64 v26; // x19
  __int64 v29; // x0
  __int64 result; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x26
  __int64 v34; // x0
  __int64 v35; // x8
  __int64 v36; // x22
  __int64 v37; // x21
  __int64 v38; // x8
  __int64 v39; // x0
  char v40; // w0
  __int64 v41; // x8
  __int64 v42; // x0
  __int64 v43; // x0
  int v44; // w0
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x8
  __int64 v48; // x0
  __int64 v49; // x19
  __int64 v50; // x0
  __int64 v51; // x8
  __int64 v52; // x29
  __int128 v53; // q0
  unsigned int v54; // w0
  float v55; // s9
  unsigned int v56; // w0
  unsigned int v57; // w0
  unsigned int v58; // w0
  unsigned __int64 v59; // x21
  __int64 v60; // x0
  __int64 v61; // x23
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 v64; // x0
  __int64 v65; // x0
  __int64 v66; // x8
  __int64 v67; // x0
  __int64 v68; // x0
  __int64 v69; // x0
  unsigned int v70; // w27
  __int64 v71; // x0
  __int64 v72; // x25
  __int64 v73; // x21
  __int64 v74; // x8
  unsigned int v75; // w9
  unsigned int v76; // w1
  unsigned int v77; // w10
  unsigned __int64 v78; // x23
  __int64 v79; // x11
  unsigned int *v80; // x23
  __int64 v81; // t1
  unsigned int v82; // w26
  unsigned __int64 v83; // x28
  __int64 v84; // x9
  unsigned int *v85; // x28
  __int64 v86; // t1
  __int64 v87; // x24
  __int64 v88; // x9
  __int64 v89; // x11
  unsigned int v90; // w26
  __int64 v91; // x9
  __int64 v92; // x1
  __int64 v93; // x10
  __int64 v94; // x11
  __int64 v95; // x9
  __int64 v96; // x1
  __int64 v97; // x10
  __int64 v98; // x11
  __int64 v99; // x0
  __int64 v100; // x8
  __int64 v101; // x21
  __int128 *v102; // x24
  _OWORD *v103; // x25
  _OWORD *v104; // x27
  __int128 v105; // q0
  __int128 v106; // q1
  __int128 v107; // q0
  __int128 v108; // q1
  __int64 v109; // x21
  __int64 v110; // x21
  __int64 v111; // x0
  __int64 v112; // x0
  __int64 v113; // x0
  __int64 v114; // x8
  __int64 v115; // x0
  __int64 v116; // x0
  __int64 v117; // x21
  __int64 v118; // x0
  __int64 v119; // x21
  __int64 v120; // x0
  __int64 v121; // x0
  __int64 v122; // x0
  __int64 v123; // x21
  __int64 v124; // x0
  float v125; // s0
  float v126; // s1
  float v127; // s2
  __int64 v128; // x0
  float v129; // s8
  float v130; // s9
  float v131; // s10
  __int64 v132; // x0
  float v133; // s0
  float v134; // s1
  float v135; // s2
  float v136; // s3
  __int64 v137; // x0
  __int64 v138; // x21
  __int64 v139; // x0
  __int64 v140; // x0
  __int64 v141; // x8
  __int64 v142; // x0
  __int64 v143; // x0
  __int64 v144; // x21
  unsigned int v145; // w22
  __int64 v146; // x0
  __int64 v147; // x0
  __int64 v148; // x0
  __int64 v149; // x1
  __int64 v150; // x2
  float v151; // s0
  float v152; // s1
  float v153; // s2
  float v154; // s3
  float v155; // s4
  float v156; // s5
  int v157; // [xsp+14h] [xbp+14h]
  __int64 v158; // [xsp+18h] [xbp+18h]
  __int64 v159; // [xsp+20h] [xbp+20h]
  unsigned __int64 v160; // [xsp+28h] [xbp+28h]
  unsigned int v161; // [xsp+34h] [xbp+34h]
  unsigned __int64 v162; // [xsp+38h] [xbp+38h]
  __int64 v163; // [xsp+40h] [xbp+40h]
  __int64 v164; // [xsp+48h] [xbp+48h]

  v26 = 115556352;
  if ( (unk_6E3466E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_Transform___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_BoneWeight___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_bool___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_SkinnedMeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int___ctor___1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_Mesh___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___30);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___39);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____7);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___cut_);
    unk_6E3466E = 1;
  }
  v29 = *(_QWORD *)(a1 + 56);
  a22 = 0u;
  a23 = 0u;
  if ( v29 != 0 )
  {
    v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(v29, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v26, 0, 0);
    if ( (result & 1) != 0 )
      return result;
    if ( v26 != 0 )
    {
      result = ((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Mesh__get_isReadable)(v26, 0);
      if ( (result & 1) == 0 )
        return result;
      v31 = *(_QWORD *)(a1 + 56);
      if ( v31 != 0 )
      {
        a25 = v26;
        v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_bones)(v31, 0);
        if ( v32 != 0 )
        {
          v33 = v32;
          v34 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_bool___TypeInfo, *(unsigned int *)(v32 + 24));
          v35 = *(_QWORD *)(v33 + 24);
          v36 = v34;
          if ( (int)v35 >= 1 )
          {
            v25 = 0;
            v37 = v33 + 32;
            while ( v25 < (unsigned int)v35 )
            {
              v26 = *(_QWORD *)(v37 + 8 * v25);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( (((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                      v26,
                      0,
                      0)
                  & 1) != 0 )
              {
                if ( v25 >= *(unsigned int *)(v33 + 24) )
                  goto LABEL_137;
                if ( a2 == 0 )
                  goto LABEL_134;
                v38 = *(_QWORD *)(a2 + 24);
                if ( v38 == 0 )
                  goto LABEL_134;
                v39 = *(_QWORD *)(v37 + 8 * v25);
                if ( v39 == 0 )
                  goto LABEL_134;
                v40 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__IsChildOf)(
                        v39,
                        *(_QWORD *)(v38 + 24),
                        0);
              }
              else
              {
                v40 = 0;
              }
              if ( v36 == 0 )
                goto LABEL_134;
              if ( v25 >= *(unsigned int *)(v36 + 24) )
                break;
              LODWORD(v35) = *(_DWORD *)(v33 + 24);
              *(_BYTE *)(v36 + 32 + v25++) = v40 & 1;
              if ( (__int64)v25 >= (int)v35 )
                goto LABEL_26;
            }
            goto LABEL_137;
          }
LABEL_26:
          if ( a2 != 0 )
          {
            v41 = *(_QWORD *)(a2 + 24);
            v25 = a25;
            if ( v41 != 0 )
            {
              v42 = *(_QWORD *)(v41 + 24);
              if ( v42 != 0 )
              {
                v43 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v42, 0);
                v26 = (unsigned __int64)&M_Method_System_Array_IndexOf_Transform___;
                v44 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Array__IndexOf_object_)(
                        v33,
                        v43,
                        M_Method_System_Array_IndexOf_Transform___);
                if ( (v44 & 0x80000000) == 0 )
                {
LABEL_32:
                  v47 = *(_QWORD *)(a2 + 24);
                  if ( v47 != 0 )
                  {
                    v157 = v44;
                    v161 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Array__IndexOf_object_)(
                             v33,
                             *(_QWORD *)(v47 + 24),
                             M_Method_System_Array_IndexOf_Transform___);
                    v48 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Mesh__get_boneWeights)(v25, 0);
                    if ( v48 != 0 )
                    {
                      v49 = v48;
                      v50 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                              M_float___TypeInfo,
                              *(unsigned int *)(v48 + 24));
                      v51 = *(_QWORD *)(v49 + 24);
                      v52 = v50;
                      v164 = v49;
                      if ( (int)v51 >= 1 )
                      {
                        v26 = 0;
                        v25 = v164 + 32;
                        while ( v26 < (unsigned int)v51 )
                        {
                          v53 = *(_OWORD *)(v25 + 16);
                          a22 = *(_OWORD *)v25;
                          a23 = v53;
                          v54 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_BoneWeight__get_boneIndex0)(
                                  &a22,
                                  0);
                          if ( v36 == 0 )
                            goto LABEL_134;
                          if ( v54 >= *(_DWORD *)(v36 + 24) )
                            break;
                          v55 = *(_BYTE *)(v36 + (int)v54 + 32) != 0
                              ? ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_BoneWeight__get_weight0)(&a22, 0)
                              + 0.0
                              : 0.0;
                          v56 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_BoneWeight__get_boneIndex1)(
                                  &a22,
                                  0);
                          if ( v56 >= *(_DWORD *)(v36 + 24) )
                            break;
                          if ( *(_BYTE *)(v36 + (int)v56 + 32) != 0 )
                            v55 = v55
                                + ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_BoneWeight__get_weight1)(
                                    &a22,
                                    0);
                          v57 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_BoneWeight__get_boneIndex2)(
                                  &a22,
                                  0);
                          if ( v57 >= *(_DWORD *)(v36 + 24) )
                            break;
                          if ( *(_BYTE *)(v36 + (int)v57 + 32) != 0 )
                            v55 = v55
                                + ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_BoneWeight__get_weight2)(
                                    &a22,
                                    0);
                          v58 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_BoneWeight__get_boneIndex3)(
                                  &a22,
                                  0);
                          if ( v58 >= *(_DWORD *)(v36 + 24) )
                            break;
                          if ( *(_BYTE *)(v36 + (int)v58 + 32) != 0 )
                            v55 = v55
                                + ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_BoneWeight__get_weight3)(
                                    &a22,
                                    0);
                          if ( v52 == 0 )
                            goto LABEL_134;
                          if ( v26 >= *(unsigned int *)(v52 + 24) )
                            goto LABEL_137;
                          *(float *)(v52 + 32 + 4 * v26++) = v55;
                          v25 += 32LL;
                          LODWORD(v51) = *(_DWORD *)(v164 + 24);
                          if ( (__int64)v26 >= (int)v51 )
                            goto LABEL_54;
                        }
                        goto LABEL_137;
                      }
LABEL_54:
                      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                        ((void (*)(void))unk_2D83AB4)();
                      v26 = (unsigned __int64)&M_Method_UnityEngine_Object_Instantiate_Mesh___;
                      v59 = a25;
                      v60 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Object__Instantiate_object__1)(
                              a25,
                              M_Method_UnityEngine_Object_Instantiate_Mesh___);
                      if ( *(_QWORD *)(a1 + 136) != 0 )
                      {
                        v61 = v60;
                        v62 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__get_name)(
                                *(_QWORD *)(a1 + 136),
                                0);
                        v63 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
                                v62,
                                StringLiteral___cut_,
                                0);
                        if ( v61 != 0 )
                        {
                          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_name)(v61, v63, 0);
                          v64 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Object__Instantiate_object__1)(
                                  v59,
                                  M_Method_UnityEngine_Object_Instantiate_Mesh___);
                          if ( *(_QWORD *)(a1 + 136) != 0 )
                          {
                            v25 = v64;
                            v65 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__get_name)(
                                    *(_QWORD *)(a1 + 136),
                                    0);
                            v66 = *(_QWORD *)(a2 + 24);
                            if ( v66 != 0 )
                            {
                              v26 = v65;
                              v67 = *(_QWORD *)(v66 + 24);
                              if ( v67 != 0 )
                              {
                                v163 = v61;
                                v158 = v33;
                                v159 = a1;
                                v160 = a2;
                                v68 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v67, 0);
                                v69 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, __int64, _QWORD, _QWORD))System_String__Concat_5)(
                                        v26,
                                        StringLiteral____7,
                                        v68,
                                        StringLiteral___39,
                                        0);
                                if ( v25 != 0 )
                                {
                                  v162 = v25;
                                  ((void (__fastcall *)(unsigned __int64, __int64, _QWORD))UnityEngine_Object__set_name)(
                                    v25,
                                    v69,
                                    0);
                                  if ( (int)((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Mesh__get_subMeshCount)(
                                              v59,
                                              0) < 1 )
                                  {
LABEL_94:
                                    v26 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                                            M_UnityEngine_BoneWeight___TypeInfo,
                                            *(unsigned int *)(v164 + 24));
                                    v99 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                                            M_UnityEngine_BoneWeight___TypeInfo,
                                            *(unsigned int *)(v164 + 24));
                                    v100 = *(_QWORD *)(v164 + 24);
                                    v101 = v99;
                                    if ( (int)v100 >= 1 )
                                    {
                                      v25 = 0;
                                      v102 = (__int128 *)(v164 + 32);
                                      v103 = (_OWORD *)(v26 + 32);
                                      v104 = (_OWORD *)(v99 + 32);
                                      while ( v25 < (unsigned int)v100 )
                                      {
                                        v105 = v102[1];
                                        a18 = *v102;
                                        a19 = v105;
                                        GrahamVR_GrahamVRGoreCorpse__Only(
                                          &a20,
                                          &a18,
                                          v36,
                                          0,
                                          v157 & (unsigned int)~(v157 >> 31));
                                        if ( v26 == 0 )
                                          goto LABEL_134;
                                        if ( v25 >= *(unsigned int *)(v26 + 24) )
                                          break;
                                        v106 = a21;
                                        *v103 = a20;
                                        v103[1] = v106;
                                        if ( v25 >= *(unsigned int *)(v164 + 24) )
                                          break;
                                        v107 = v102[1];
                                        a14 = *v102;
                                        a15 = v107;
                                        GrahamVR_GrahamVRGoreCorpse__Only(&a16, &a14, v36, 1, v161);
                                        if ( v101 == 0 )
                                          goto LABEL_134;
                                        if ( v25 >= *(unsigned int *)(v101 + 24) )
                                          break;
                                        v108 = a17;
                                        ++v25;
                                        v102 += 2;
                                        v103 += 2;
                                        *v104 = a16;
                                        v104[1] = v108;
                                        v104 += 2;
                                        LODWORD(v100) = *(_DWORD *)(v164 + 24);
                                        if ( (__int64)v25 >= (int)v100 )
                                          goto LABEL_103;
                                      }
LABEL_137:
                                      v148 = ((__int64 (*)(void))unk_2D83BE8)();
                                      return GrahamVR_GrahamVRGoreCorpse__Point(
                                               v148,
                                               v149,
                                               v150,
                                               v151,
                                               v152,
                                               v153,
                                               v154,
                                               v155,
                                               v156);
                                    }
LABEL_103:
                                    ((void (__fastcall *)(__int64, unsigned __int64, _QWORD))UnityEngine_Mesh__set_boneWeights)(
                                      v163,
                                      v26,
                                      0);
                                    ((void (__fastcall *)(unsigned __int64, __int64, _QWORD))UnityEngine_Mesh__set_boneWeights)(
                                      v162,
                                      v101,
                                      0);
                                    v26 = v159 + 144;
                                    v109 = *(_QWORD *)(v159 + 144);
                                    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                                      ((void (*)(void))unk_2D83AB4)();
                                    v25 = v160;
                                    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                                            v109,
                                            0,
                                            0)
                                        & 1) != 0 )
                                    {
                                      v110 = *(_QWORD *)v26;
                                      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                                        ((void (*)(void))unk_2D83AB4)();
                                      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v110, 0);
                                    }
                                    *(_QWORD *)(v159 + 144) = v163;
                                    ((void (__fastcall *)(unsigned __int64, __int64))unk_2D838E4)(v26, v163);
                                    v111 = *(_QWORD *)(v159 + 56);
                                    if ( v111 != 0 )
                                    {
                                      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__set_sharedMesh)(
                                        v111,
                                        v163,
                                        0);
                                      v112 = *(_QWORD *)(v159 + 56);
                                      if ( v112 != 0 )
                                      {
                                        v113 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(
                                                 v112,
                                                 0);
                                        v114 = *(_QWORD *)(v160 + 24);
                                        if ( v114 != 0 )
                                        {
                                          v26 = v113;
                                          v115 = *(_QWORD *)(v114 + 24);
                                          if ( v115 != 0 )
                                          {
                                            v116 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(
                                                     v115,
                                                     0);
                                            v117 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
                                                     v26,
                                                     StringLiteral___30,
                                                     v116,
                                                     0);
                                            v26 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
                                            ((void (__fastcall *)(unsigned __int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(
                                              v26,
                                              v117,
                                              0);
                                            if ( v26 != 0 )
                                            {
                                              v118 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_GameObject__get_transform)(
                                                       v26,
                                                       0);
                                              if ( *(_QWORD *)(v159 + 56) != 0 )
                                              {
                                                v119 = v118;
                                                v120 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(
                                                         *(_QWORD *)(v159 + 56),
                                                         0);
                                                if ( v120 != 0 )
                                                {
                                                  v121 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(
                                                           v120,
                                                           0);
                                                  if ( v119 != 0 )
                                                  {
                                                    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(
                                                      v119,
                                                      v121,
                                                      0,
                                                      0);
                                                    v122 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_GameObject__get_transform)(
                                                             v26,
                                                             0);
                                                    if ( *(_QWORD *)(v159 + 56) != 0 )
                                                    {
                                                      v123 = v122;
                                                      v124 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(
                                                               *(_QWORD *)(v159 + 56),
                                                               0);
                                                      if ( v124 != 0 )
                                                      {
                                                        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(
                                                          v124,
                                                          0);
                                                        v128 = *(_QWORD *)(v159 + 56);
                                                        if ( v128 != 0 )
                                                        {
                                                          v129 = v125;
                                                          v130 = v126;
                                                          v131 = v127;
                                                          v132 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(
                                                                   v128,
                                                                   0);
                                                          if ( v132 != 0 )
                                                          {
                                                            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(
                                                              v132,
                                                              0);
                                                            if ( v123 != 0 )
                                                            {
                                                              ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetLocalPositionAndRotation)(
                                                                v123,
                                                                0,
                                                                v129,
                                                                v130,
                                                                v131,
                                                                v133,
                                                                v134,
                                                                v135,
                                                                v136);
                                                              v137 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_GameObject__get_transform)(
                                                                       v26,
                                                                       0);
                                                              if ( *(_QWORD *)(v159 + 56) != 0 )
                                                              {
                                                                v138 = v137;
                                                                v139 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(
                                                                         *(_QWORD *)(v159 + 56),
                                                                         0);
                                                                if ( v139 != 0 )
                                                                {
                                                                  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(
                                                                    v139,
                                                                    0);
                                                                  if ( v138 != 0 )
                                                                  {
                                                                    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localScale)(
                                                                      v138,
                                                                      0);
                                                                    v140 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                                                                             v26,
                                                                             M_Method_UnityEngine_GameObject_AddComponent_SkinnedMeshRenderer___);
                                                                    if ( v140 != 0 )
                                                                    {
                                                                      v26 = v140;
                                                                      ((void (__fastcall *)(__int64, unsigned __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__set_sharedMesh)(
                                                                        v140,
                                                                        v162,
                                                                        0);
                                                                      ((void (__fastcall *)(unsigned __int64, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__set_bones)(
                                                                        v26,
                                                                        v158,
                                                                        0);
                                                                      v141 = *(_QWORD *)(v160 + 24);
                                                                      if ( v141 != 0 )
                                                                      {
                                                                        ((void (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_SkinnedMeshRenderer__set_rootBone)(
                                                                          v26,
                                                                          *(_QWORD *)(v141 + 24),
                                                                          0);
                                                                        v142 = *(_QWORD *)(v159 + 56);
                                                                        if ( v142 != 0 )
                                                                        {
                                                                          v143 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_sharedMaterials)(
                                                                                   v142,
                                                                                   0);
                                                                          ((void (__fastcall *)(unsigned __int64, __int64, _QWORD))UnityEngine_Renderer__set_sharedMaterials)(
                                                                            v26,
                                                                            v143,
                                                                            0);
                                                                          ((void (__fastcall *)(unsigned __int64, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__set_updateWhenOffscreen)(
                                                                            v26,
                                                                            1,
                                                                            0);
                                                                          v144 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
                                                                          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(
                                                                            v144,
                                                                            0);
                                                                          if ( *(_QWORD *)(v159 + 56) != 0 )
                                                                          {
                                                                            v145 = 0;
                                                                            do
                                                                            {
                                                                              v146 = ((__int64 (*)(void))UnityEngine_Renderer__get_sharedMaterials)();
                                                                              if ( v146 == 0 )
                                                                                break;
                                                                              if ( (signed int)v145 >= *(_DWORD *)(v146 + 24) )
                                                                                goto LABEL_135;
                                                                              v147 = *(_QWORD *)(v159 + 56);
                                                                              if ( v147 == 0 )
                                                                                break;
                                                                              ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Renderer__GetPropertyBlock_0)(
                                                                                v147,
                                                                                v144,
                                                                                v145,
                                                                                0);
                                                                              ((void (__fastcall *)(unsigned __int64, __int64, _QWORD, _QWORD))UnityEngine_Renderer__SetPropertyBlock_0)(
                                                                                v26,
                                                                                v144,
                                                                                v145++,
                                                                                0);
                                                                            }
                                                                            while ( *(_QWORD *)(v159 + 56) != 0 );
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
                                  else
                                  {
                                    v25 = (unsigned __int64)&M_Method_System_Collections_Generic_List_int__Add__;
                                    v70 = 0;
                                    while ( 1 )
                                    {
                                      v71 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Mesh__GetTriangles)(
                                              v59,
                                              v70,
                                              0);
                                      if ( v71 == 0 )
                                        break;
                                      v26 = v71;
                                      v72 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
                                      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int____ctor_0)(
                                        v72,
                                        *(unsigned int *)(v26 + 24),
                                        M_Method_System_Collections_Generic_List_int___ctor___1);
                                      v73 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
                                      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int____ctor)(
                                        v73,
                                        M_Method_System_Collections_Generic_List_int___ctor__);
                                      v74 = *(_QWORD *)(v26 + 24);
                                      if ( (int)v74 >= 1 )
                                      {
                                        v75 = 0;
                                        while ( v75 < (unsigned int)v74 )
                                        {
                                          if ( v52 == 0 )
                                            goto LABEL_134;
                                          v76 = *(_DWORD *)(v26 + 4LL * (int)v75 + 32);
                                          v77 = *(_DWORD *)(v52 + 24);
                                          if ( v76 >= v77 )
                                            break;
                                          if ( v75 + 1 >= (unsigned int)v74 )
                                            break;
                                          v78 = v26 + 4LL * (int)(v75 + 1);
                                          v81 = *(int *)(v78 + 32);
                                          v80 = (unsigned int *)(v78 + 32);
                                          v79 = v81;
                                          if ( (unsigned int)v81 >= v77 )
                                            break;
                                          v82 = v75 + 2;
                                          if ( v75 + 2 >= (unsigned int)v74 )
                                            break;
                                          v83 = v26 + 4LL * (int)(v75 + 2);
                                          v86 = *(int *)(v83 + 32);
                                          v85 = (unsigned int *)(v83 + 32);
                                          v84 = v86;
                                          if ( (unsigned int)v86 >= v77 )
                                            break;
                                          if ( (float)((float)((float)(*(float *)(v52 + 4LL * (int)v76 + 32)
                                                                     + *(float *)(v52 + 4 * v79 + 32))
                                                             + *(float *)(v52 + 4 * v84 + 32))
                                                     / 3.0) <= 0.5 )
                                            v87 = v72;
                                          else
                                            v87 = v73;
                                          if ( v87 == 0 )
                                            goto LABEL_134;
                                          v88 = *(_QWORD *)(v87 + 16);
                                          ++*(_DWORD *)(v87 + 28);
                                          if ( v88 == 0 )
                                            goto LABEL_134;
                                          v89 = *(int *)(v87 + 24);
                                          if ( (unsigned int)v89 >= *(_DWORD *)(v88 + 24) )
                                          {
                                            ((void (__fastcall *)(__int64))System_Collections_Generic_List_int___AddWithResize)(v87);
                                            v74 = *(_QWORD *)(v26 + 24);
                                          }
                                          else
                                          {
                                            *(_DWORD *)(v87 + 24) = v89 + 1;
                                            *(_DWORD *)(v88 + 4 * v89 + 32) = v76;
                                          }
                                          v90 = v82 - 1;
                                          if ( v90 >= (unsigned int)v74 )
                                            break;
                                          v91 = *(_QWORD *)(v87 + 16);
                                          v92 = *v80;
                                          v93 = M_Method_System_Collections_Generic_List_int__Add__;
                                          ++*(_DWORD *)(v87 + 28);
                                          if ( v91 == 0 )
                                            goto LABEL_134;
                                          v94 = *(int *)(v87 + 24);
                                          if ( (unsigned int)v94 >= *(_DWORD *)(v91 + 24) )
                                          {
                                            ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                                              v87,
                                              v92,
                                              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v93 + 32) + 192LL) + 112LL));
                                            v74 = *(_QWORD *)(v26 + 24);
                                          }
                                          else
                                          {
                                            *(_DWORD *)(v87 + 24) = v94 + 1;
                                            *(_DWORD *)(v91 + 4 * v94 + 32) = v92;
                                          }
                                          if ( v90 + 1 >= (unsigned int)v74 )
                                            break;
                                          v95 = *(_QWORD *)(v87 + 16);
                                          v96 = *v85;
                                          v97 = M_Method_System_Collections_Generic_List_int__Add__;
                                          ++*(_DWORD *)(v87 + 28);
                                          if ( v95 == 0 )
                                            goto LABEL_134;
                                          v98 = *(int *)(v87 + 24);
                                          if ( (unsigned int)v98 >= *(_DWORD *)(v95 + 24) )
                                          {
                                            ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                                              v87,
                                              v96,
                                              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v97 + 32) + 192LL) + 112LL));
                                            v74 = *(_QWORD *)(v26 + 24);
                                          }
                                          else
                                          {
                                            *(_DWORD *)(v87 + 24) = v98 + 1;
                                            *(_DWORD *)(v95 + 4 * v98 + 32) = v96;
                                          }
                                          v75 = v90 + 2;
                                          if ( (int)(v90 + 2) >= (int)v74 )
                                            goto LABEL_93;
                                        }
                                        goto LABEL_137;
                                      }
LABEL_93:
                                      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Mesh__SetTriangles_2)(
                                        v163,
                                        v72,
                                        v70,
                                        0);
                                      ((void (__fastcall *)(unsigned __int64, __int64, _QWORD, _QWORD))UnityEngine_Mesh__SetTriangles_2)(
                                        v162,
                                        v73,
                                        v70,
                                        0);
                                      v59 = a25;
                                      if ( (int)++v70 >= (int)((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Mesh__get_subMeshCount)(
                                                                a25,
                                                                0) )
                                        goto LABEL_94;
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
                  goto LABEL_134;
                }
                v45 = *(_QWORD *)(a1 + 56);
                if ( v45 != 0 )
                {
                  v46 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_rootBone)(v45, 0);
                  v44 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Array__IndexOf_object_)(
                          v33,
                          v46,
                          M_Method_System_Array_IndexOf_Transform___);
                  goto LABEL_32;
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_134:
  ((void (*)(void))unk_2D83BE0)();
LABEL_135:
  *(_QWORD *)(v25 + 88) = v26;
  return ((__int64 (__fastcall *)(unsigned __int64, unsigned __int64))unk_2D838E4)(v25 + 88, v26);
}


// ===== GrahamVR.GrahamVRGoreCorpse :: private Transform Point(string n, Transform parent, Vector3 at, Vector3 forward)
// RVA 0x2F04E6C-0x2F05024
__n128 __fastcall GrahamVR_GrahamVRGoreCorpse__Point(
        float a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v17; // x21
  __int64 v18; // x0
  __int64 v19; // x20
  float *v20; // x8
  long double v21; // q0
  float v22; // s1
  float v23; // s2
  float v24; // s3
  long double v25; // q0
  float v26; // s1
  float v27; // s2
  __n128 result; // q0
  __int64 v29; // x0
  __int64 v30; // x1
  __int64 v31; // x2
  float v32; // s0

  if ( (unk_6E3466D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    unk_6E3466D = 1;
  }
  v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v18 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v17, a8, 0);
  if ( v17 == 0 )
    goto LABEL_17;
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v17, 0);
  if ( v18 == 0 )
    goto LABEL_17;
  v19 = v18;
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_Transform__SetParent_0)(v18, a9, 1, 0);
  if ( (float)((float)(a6 * a6) + (float)((float)(a4 * a4) + (float)(a5 * a5))) <= 0.000001 )
  {
    if ( byte_6E343E6[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343E6[0] = 1;
    }
    v20 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    a4 = v20[6];
    a5 = v20[7];
    a6 = v20[8];
  }
  v21 = ((long double (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__LookRotation_0)(0, a4, a5, a6);
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
          v19,
          0,
          a1,
          a2,
          a3,
          *(float *)&v21,
          v22,
          v23,
          v24);
  if ( a9 != 0 )
  {
    *(float *)&v25 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(a9, 0);
    if ( *(float *)&v25 < 0.0001 )
      *(float *)&v25 = 0.0001;
    if ( v26 < 0.0001 )
      v26 = 0.0001;
    *(float *)&v25 = 1.0 / *(float *)&v25;
    if ( v27 < 0.0001 )
      v27 = 0.0001;
    ((void (__fastcall *)(__int64, _QWORD, long double, float, float))UnityEngine_Transform__set_localScale)(
      v19,
      0,
      v25,
      1.0 / v26,
      1.0 / v27);
  }
  else
  {
LABEL_17:
    v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
    return GrahamVR_GrahamVRGoreFX__Wound3D(v29, v30, v31, v32);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreCorpse :: private static BoneWeight Only(BoneWeight b, bool[] inLimb, bool limb, int fallback)
// RVA 0x2F05FE8-0x2F06314
__int64 __usercall GrahamVR_GrahamVRGoreCorpse__Only@<X0>(
        __int64 a1@<X0>,
        __int64 a2@<X1>,
        int a3@<W2>,
        int a4@<W3>,
        _OWORD *a5@<X8>,
        __int128 a6,
        __int128 a7)
{
  _DWORD *v12; // x20
  __int64 v13; // x0
  float *v14; // x22
  int v15; // s0
  int v16; // s0
  int v17; // s0
  int v18; // s0
  __int64 v19; // x8
  float v20; // s8
  __int64 v21; // x9
  _DWORD *v22; // x11
  __int64 v23; // x13
  float v24; // s0
  __int64 result; // x0
  __int128 v26; // q1
  __int64 v27; // x0

  if ( (unk_6E3466F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    unk_6E3466F = 1;
  }
  a6 = 0u;
  a7 = 0u;
  v12 = (_DWORD *)((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 4);
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_boneIndex0)(a1, 0);
  if ( v12 == nullptr )
    goto LABEL_34;
  if ( v12[6] == 0 )
    goto LABEL_33;
  v12[8] = v13;
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_boneIndex1)(a1, 0);
  if ( (v12[6] & 0xFFFFFFFE) == 0 )
    goto LABEL_33;
  v12[9] = v13;
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_boneIndex2)(a1, 0);
  if ( v12[6] <= 2u )
    goto LABEL_33;
  v12[10] = v13;
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_boneIndex3)(a1, 0);
  if ( (v12[6] & 0xFFFFFFFC) == 0 )
    goto LABEL_33;
  v12[11] = v13;
  v14 = (float *)((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 4);
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_weight0)(a1, 0);
  if ( v14 != nullptr )
  {
    if ( *((_DWORD *)v14 + 6) != 0 )
    {
      *((_DWORD *)v14 + 8) = v15;
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_weight1)(a1, 0);
      if ( ((_DWORD)v14[6] & 0xFFFFFFFE) != 0 )
      {
        *((_DWORD *)v14 + 9) = v16;
        v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_weight2)(a1, 0);
        if ( *((_DWORD *)v14 + 6) > 2u )
        {
          *((_DWORD *)v14 + 10) = v17;
          v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_weight3)(a1, 0);
          if ( ((_DWORD)v14[6] & 0xFFFFFFFC) != 0 )
          {
            v19 = (unsigned int)v12[6];
            v20 = 0.0;
            v21 = 0;
            v22 = v14 + 8;
            *((_DWORD *)v14 + 11) = v18;
            do
            {
              if ( v19 == v21 )
                goto LABEL_33;
              if ( a2 == 0 )
                goto LABEL_34;
              v23 = (int)v12[v21 + 8];
              if ( (unsigned int)v23 >= *(_DWORD *)(a2 + 24) )
                goto LABEL_33;
              if ( (((*(_BYTE *)(a2 + v23 + 32) != 0) ^ a3) & 1) != 0 )
              {
                v24 = 0.0;
                v22[v21] = 0;
              }
              else
              {
                v24 = *(float *)&v22[v21];
              }
              v20 = v20 + v24;
              ++v21;
            }
            while ( v21 != 4 );
            a6 = 0u;
            a7 = 0u;
            if ( v20 < 0.00001 )
            {
              ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))UnityEngine_BoneWeight__set_boneIndex0)(
                &a6,
                a4 & (unsigned int)~(a4 >> 31),
                0);
              result = ((__int64 (__fastcall *)(__int128 *, _QWORD, float))UnityEngine_BoneWeight__set_weight0)(
                         &a6,
                         0,
                         1.0);
LABEL_32:
              v26 = a7;
              *a5 = a6;
              a5[1] = v26;
              return result;
            }
            if ( v19 != 0 )
            {
              v13 = ((__int64 (__fastcall *)(__int128 *, _QWORD, _QWORD))UnityEngine_BoneWeight__set_boneIndex0)(
                      &a6,
                      (unsigned int)v12[8],
                      0);
              if ( *((_DWORD *)v14 + 6) != 0 )
              {
                v13 = ((__int64 (__fastcall *)(__int128 *, _QWORD, float))UnityEngine_BoneWeight__set_weight0)(
                        &a6,
                        0,
                        v14[8] / v20);
                if ( (v12[6] & 0xFFFFFFFE) != 0 )
                {
                  v13 = ((__int64 (__fastcall *)(__int128 *, _QWORD, _QWORD))UnityEngine_BoneWeight__set_boneIndex1)(
                          &a6,
                          (unsigned int)v12[9],
                          0);
                  if ( ((_DWORD)v14[6] & 0xFFFFFFFE) != 0 )
                  {
                    v13 = ((__int64 (__fastcall *)(__int128 *, _QWORD, float))UnityEngine_BoneWeight__set_weight1)(
                            &a6,
                            0,
                            v14[9] / v20);
                    if ( v12[6] > 2u )
                    {
                      v13 = ((__int64 (__fastcall *)(__int128 *, _QWORD, _QWORD))UnityEngine_BoneWeight__set_boneIndex2)(
                              &a6,
                              (unsigned int)v12[10],
                              0);
                      if ( *((_DWORD *)v14 + 6) > 2u )
                      {
                        v13 = ((__int64 (__fastcall *)(__int128 *, _QWORD, float))UnityEngine_BoneWeight__set_weight2)(
                                &a6,
                                0,
                                v14[10] / v20);
                        if ( (v12[6] & 0xFFFFFFFC) != 0 )
                        {
                          v13 = ((__int64 (__fastcall *)(__int128 *, _QWORD, _QWORD))UnityEngine_BoneWeight__set_boneIndex3)(
                                  &a6,
                                  (unsigned int)v12[11],
                                  0);
                          if ( ((_DWORD)v14[6] & 0xFFFFFFFC) != 0 )
                          {
                            result = ((__int64 (__fastcall *)(__int128 *, _QWORD, float))UnityEngine_BoneWeight__set_weight3)(
                                       &a6,
                                       0,
                                       v14[11] / v20);
                            goto LABEL_32;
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
LABEL_33:
    v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v13);
  }
LABEL_34:
  v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
  return GrahamVR_GrahamVRGoreCorpse__RPC_Reset(v27);
}


// ===== GrahamVR.GrahamVRGoreCorpse :: private void RPC_Reset()
// RVA 0x2F06314-0x2F06318
// attributes: thunk
__n128 __fastcall GrahamVR_GrahamVRGoreCorpse__RPC_Reset(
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
  return GrahamVR_GrahamVRGoreCorpse__ResetBody(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16);
}


// ===== GrahamVR.GrahamVRGoreCorpse :: public void OnPhotonSerializeView(PhotonStream stream, PhotonMessageInfo info)
// RVA 0x2F06318-0x2F06714
void __fastcall GrahamVR_GrahamVRGoreCorpse__OnPhotonSerializeView(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        unsigned __int64 a10,
        __int64 a11,
        unsigned __int64 a12)
{
  __int64 v14; // x0
  __int64 v15; // x0
  unsigned int v16; // w21
  __int64 v17; // x0
  __int64 v18; // x0
  unsigned int v19; // s1
  unsigned int v20; // s2
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  unsigned int v25; // s1
  unsigned int v26; // s2
  int v27; // s3
  __int64 v28; // x0
  __int64 v29; // x0
  unsigned __int8 *v30; // x0
  __int64 v31; // x8
  __int64 v32; // x23
  int v33; // w22
  unsigned __int64 v34; // x25
  __int64 v35; // x26
  __int64 v36; // x0
  int v37; // s1
  __int64 v38; // x8
  __int64 v39; // x26
  __int64 v40; // x8
  __int64 v41; // x8
  int v42; // w23
  signed int v43; // w20
  __int64 v44; // x0
  __int64 v45; // x23
  __int64 v46; // x21
  unsigned __int64 v47; // x20
  __int64 v48; // x8
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x8
  __int64 v52; // x0
  float *v53; // x8
  __int64 v54; // x0

  if ( (unk_6E34671 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreCorpse_Part__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreCorpse_Part__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E34671 = 1;
  }
  if ( *(_BYTE *)(a1 + 196) == 0 )
    return;
  if ( a2 == 0 )
    goto LABEL_56;
  if ( *(_BYTE *)(a2 + 36) != 0 )
  {
    BYTE4(a9) = *(_DWORD *)(a1 + 184);
    v14 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a9 + 4);
    ((void (__fastcall *)(__int64, __int64, _QWORD))Photon_Pun_PhotonStream__SendNext)(a2, v14, 0);
    v15 = *(_QWORD *)(a1 + 96);
    if ( v15 != 0 )
    {
      v16 = 0;
      while ( (signed int)v16 < *(_DWORD *)(v15 + 24) )
      {
        v17 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
        if ( v17 != 0 )
        {
          v18 = *(_QWORD *)(v17 + 32);
          if ( v18 != 0 )
          {
            HIDWORD(a11) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v18, 0);
            a12 = __PAIR64__(v20, v19);
            v21 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
                    M_UnityEngine_Vector3_TypeInfo,
                    (char *)&a11 + 4);
            ((void (__fastcall *)(__int64, __int64, _QWORD))Photon_Pun_PhotonStream__SendNext)(a2, v21, 0);
            v22 = *(_QWORD *)(a1 + 96);
            if ( v22 != 0 )
            {
              v23 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                      v22,
                      v16,
                      M_Method_System_Collections_Generic_List_GrahamVRGoreCorpse_Part__get_Item__);
              if ( v23 != 0 )
              {
                v24 = *(_QWORD *)(v23 + 32);
                if ( v24 != 0 )
                {
                  HIDWORD(a9) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_rotation)(v24, 0);
                  a10 = __PAIR64__(v26, v25);
                  LODWORD(a11) = v27;
                  v28 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
                          M_UnityEngine_Quaternion_TypeInfo,
                          (char *)&a9 + 4);
                  ((void (__fastcall *)(__int64, __int64, _QWORD))Photon_Pun_PhotonStream__SendNext)(a2, v28, 0);
                  v15 = *(_QWORD *)(a1 + 96);
                  ++v16;
                  if ( v15 != 0 )
                    continue;
                }
              }
            }
          }
        }
        goto LABEL_56;
      }
      return;
    }
    goto LABEL_56;
  }
  v29 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonStream__ReceiveNext)(a2, 0);
  if ( v29 == 0 )
    goto LABEL_56;
  if ( *(_QWORD *)(*(_QWORD *)v29 + 64LL) != *(_QWORD *)(unk_6E4F620 + 64LL) )
  {
LABEL_58:
    v54 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v29);
    GrahamVR_GrahamVRGoreCorpse__OnDestroy(v54);
    return;
  }
  v30 = (unsigned __int8 *)((__int64 (*)(void))unk_2D83AC0)();
  v31 = *(_QWORD *)(a1 + 96);
  if ( v31 == 0 )
    goto LABEL_56;
  v32 = 0;
  v33 = *v30;
  v34 = 0;
  while ( (__int64)v34 < *(int *)(v31 + 24) )
  {
    v35 = *(_QWORD *)(a1 + 200);
    v29 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonStream__ReceiveNext)(a2, 0);
    if ( v35 == 0 || v29 == 0 )
      goto LABEL_56;
    if ( *(_QWORD *)(*(_QWORD *)v29 + 64LL) != *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 64LL) )
      goto LABEL_58;
    v36 = ((__int64 (*)(void))unk_2D83AC0)();
    if ( v34 >= *(unsigned int *)(v35 + 24) )
      goto LABEL_57;
    v37 = *(_DWORD *)(v36 + 8);
    v38 = v35 + v32;
    *(_QWORD *)(v38 + 32) = *(_QWORD *)v36;
    *(_DWORD *)(v38 + 40) = v37;
    v39 = *(_QWORD *)(a1 + 208);
    v29 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonStream__ReceiveNext)(a2, 0);
    if ( v39 == 0 || v29 == 0 )
      goto LABEL_56;
    if ( *(_QWORD *)(*(_QWORD *)v29 + 64LL) != *(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 64LL) )
      goto LABEL_58;
    v36 = ((__int64 (*)(void))unk_2D83AC0)();
    if ( v34 >= *(unsigned int *)(v39 + 24) )
      goto LABEL_57;
    v40 = v39 + 16 * v34++;
    v32 += 12;
    *(_OWORD *)(v40 + 32) = *(_OWORD *)v36;
    v31 = *(_QWORD *)(a1 + 96);
    if ( v31 == 0 )
      goto LABEL_56;
  }
  v41 = *(_QWORD *)(a1 + 104);
  v42 = *(unsigned __int8 *)(a1 + 216);
  *(_BYTE *)(a1 + 216) = 1;
  if ( v41 == 0 )
    goto LABEL_56;
  v43 = 0;
  while ( v43 < *(_DWORD *)(v41 + 24) )
  {
    if ( ((1 << v43) & v33) != 0 && (*(_DWORD *)(a1 + 184) & (1 << v43)) == 0 )
    {
      if ( byte_6E343E6[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343E6[0] = 1;
      }
      GrahamVR_GrahamVRGoreCorpse__ApplyRip(
        a1,
        v43,
        0,
        0,
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
      v41 = *(_QWORD *)(a1 + 104);
    }
    ++v43;
    if ( v41 == 0 )
      goto LABEL_56;
  }
  if ( v42 == 0 )
  {
    v44 = *(_QWORD *)(a1 + 96);
    if ( v44 != 0 )
    {
      v45 = 0;
      v46 = 0;
      v47 = 0;
      while ( (__int64)v47 < *(int *)(v44 + 24) )
      {
        v36 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
        if ( v36 != 0 )
        {
          v48 = *(_QWORD *)(a1 + 200);
          if ( v48 != 0 )
          {
            if ( v47 >= *(unsigned int *)(v48 + 24) )
              goto LABEL_57;
            v49 = *(_QWORD *)(v36 + 32);
            if ( v49 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_position)(
                v49,
                0,
                *(float *)(v48 + v46 + 32),
                *(float *)(v48 + v46 + 36),
                *(float *)(v48 + v46 + 40));
              v50 = *(_QWORD *)(a1 + 96);
              if ( v50 != 0 )
              {
                v36 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                        v50,
                        (unsigned int)v47,
                        M_Method_System_Collections_Generic_List_GrahamVRGoreCorpse_Part__get_Item__);
                if ( v36 != 0 )
                {
                  v51 = *(_QWORD *)(a1 + 208);
                  if ( v51 != 0 )
                  {
                    if ( v47 >= *(unsigned int *)(v51 + 24) )
                      goto LABEL_57;
                    v52 = *(_QWORD *)(v36 + 32);
                    if ( v52 != 0 )
                    {
                      v53 = (float *)(v51 + v45);
                      v46 += 12;
                      v45 += 16;
                      ++v47;
                      ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Rigidbody__set_rotation)(
                        v52,
                        0,
                        v53[8],
                        v53[9],
                        v53[10],
                        v53[11]);
                      v44 = *(_QWORD *)(a1 + 96);
                      if ( v44 != 0 )
                        continue;
                    }
                  }
                }
              }
            }
          }
        }
        goto LABEL_56;
      }
      return;
    }
LABEL_56:
    v36 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_57:
    v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v36);
    goto LABEL_58;
  }
}


// ===== GrahamVR.GrahamVRGoreCorpse :: private void OnDestroy()
// RVA 0x2F06714-0x2F06804
__int64 __fastcall GrahamVR_GrahamVRGoreCorpse__OnDestroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 result; // x0
  __int64 v7; // x0

  if ( (unk_6E34672 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34672 = 1;
  }
  v2 = *(_QWORD *)(a1 + 128);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 128);
    if ( v3 == 0 )
    {
      v7 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRGoreCorpse___ctor(v7);
    }
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v3, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v4, 0);
  }
  v5 = *(_QWORD *)(a1 + 144);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62F80BC);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreCorpse :: public void .ctor()
// RVA 0x2F06804-0x2F06980
void __fastcall GrahamVR_GrahamVRGoreCorpse___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x20

  if ( (unk_6E34673 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Rigidbody__GrahamVRGoreCorpse_Part___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_Rigidbody__GrahamVRGoreCorpse_Part__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreCorpse_Limb___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreCorpse_Part___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRGrabPhysics__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRGoreCorpse_Part__TypeInfo);
    unk_6E34673 = 1;
  }
  v2 = M_System_Collections_Generic_List_GrahamVRGoreCorpse_Part__TypeInfo;
  *(_OWORD *)(a1 + 64) = unk_1132940;
  *(_OWORD *)(a1 + 80) = unk_1134010;
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_GrahamVRGoreCorpse_Part___ctor__);
  *(_QWORD *)(a1 + 96) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 96, v3);
  *(_QWORD *)(a1 + 104) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                            M_GrahamVR_GrahamVRGoreCorpse_Limb___TypeInfo,
                            5);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 104);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_Rigidbody__GrahamVRGoreCorpse_Part__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v4,
    M_Method_System_Collections_Generic_Dictionary_Rigidbody__GrahamVRGoreCorpse_Part___ctor__);
  *(_QWORD *)(a1 + 112) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 112, v4);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRGrabPhysics__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v5,
    M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics___ctor__);
  *(_QWORD *)(a1 + 120) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 120, v5);
  *(_DWORD *)(a1 + 188) = -1082130432;
  JUMPOUT(0x568A750);
}


// ===== GrahamVRGoreCorpse.Part :: public void .ctor()
// RVA 0x2F06980-0x2F06988
void GrahamVR_GrahamVRGoreCorpse_Part___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRGoreCorpse.Limb :: public void .ctor()
// RVA 0x2F06988-0x2F06A10
void __fastcall GrahamVR_GrahamVRGoreCorpse_Limb___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34677 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreCorpse_Part___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRGoreCorpse_Part__TypeInfo);
    unk_6E34677 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRGoreCorpse_Part__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_GrahamVRGoreCorpse_Part___ctor__);
  *(_QWORD *)(a1 + 32) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v2);
  JUMPOUT(0x5238978);
}


// ===== GrahamVRGoreCorpse.<> :: private static void .cctor()
// RVA 0x2F06A10-0x2F06A78
void GrahamVR_GrahamVRGoreCorpse___c___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E34678 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreCorpse___c_TypeInfo);
    unk_6E34678 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGoreCorpse___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_GrahamVR_GrahamVRGoreCorpse___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRGoreCorpse.<> :: public void .ctor()
// RVA 0x2F06A78-0x2F06A80
void GrahamVR_GrahamVRGoreCorpse___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRGoreCorpse.<> :: internal int <GrahamGoreRagdollMix>b__43_1(KeyValuePair<int, float> x, KeyValuePair<int, float> y)
// RVA 0x2F06A80-0x2F06AE0
__int64 __fastcall GrahamVR_GrahamVRGoreCorpse___c___GrahamGoreRagdollMix_b__43_1(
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
  if ( (unk_6E34679 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__float__get_Value__);
    unk_6E34679 = 1;
  }
  HIDWORD(a10) = v10;
  return ((__int64 (__fastcall *)(char *, _QWORD, float))System_Single__CompareTo_0)((char *)&a10 + 4, 0, v11);
}


