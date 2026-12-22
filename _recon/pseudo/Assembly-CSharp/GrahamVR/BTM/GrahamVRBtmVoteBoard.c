// ===== GrahamVR.BTM.GrahamVRBtmVoteBoard :: private void Update()
// RVA 0x2F96E78-0x2F979E4
__n128 __fastcall GrahamVR_BTM_GrahamVRBtmVoteBoard__Update(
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
        __int64 a18,
        __int64 a19,
        __int128 a20,
        __int64 a21)
{
  __int64 v22; // x25
  __int64 v23; // x0
  __n128 result; // q0
  __int64 v25; // x22
  unsigned __int64 v26; // x29
  double v27; // d0
  __int64 v28; // x0
  _QWORD *v29; // x22
  __int64 Head; // x23
  __int64 v31; // x8
  unsigned int v32; // w21
  unsigned int v33; // w9
  __int64 v34; // x27
  __int64 v35; // x25
  float v36; // s0
  float v37; // s2
  float v38; // s8
  float v39; // s9
  float v40; // s10
  float v41; // s2
  float v42; // s11
  __int64 v43; // x1
  __int64 v44; // x2
  __int64 v45; // x3
  __int64 v46; // x4
  __int64 v47; // x5
  __int64 v48; // x6
  __int64 v49; // x7
  __int64 v50; // x25
  __int64 v51; // x8
  __int64 v52; // x8
  __int64 v53; // x8
  __int64 v54; // x25
  __int64 v55; // x8
  __int64 v56; // x0
  __int64 v57; // x1
  __int64 v58; // x8
  __int64 v59; // x9
  __int64 v60; // x10
  __int64 v61; // x0
  int v62; // w28
  __int64 v63; // x1
  __int64 v64; // x2
  __int64 v65; // x3
  __int64 v66; // x4
  __int64 v67; // x5
  __int64 v68; // x6
  __int64 v69; // x7
  __int64 v70; // x20
  __int64 v71; // x8
  unsigned __int64 v72; // x21
  __int64 v73; // x23
  int v74; // w0
  float v75; // s8
  __int64 v76; // x8
  float v77; // s0
  signed __int64 v78; // x21
  unsigned __int64 v79; // x9
  __int64 v80; // x23
  __int64 v81; // x8
  signed __int64 v82; // x23
  __int64 v83; // x8
  __int64 v84; // x23
  __int64 Map; // x24
  int v86; // w0
  __int64 v87; // x25
  char v88; // w0
  __int64 v89; // x24
  __int64 v90; // x24
  __int64 v91; // x24
  __int64 *v92; // x8
  __int64 v93; // x0
  _QWORD *v94; // x8
  __int64 v95; // x1
  float *v96; // x10
  float *v97; // x11
  float *v98; // x8
  float *v99; // x9
  char v100; // w0
  char v101; // w0
  float v102; // s10
  float v103; // s9
  float v104; // s8
  float v105; // s11
  long double v106; // q0
  __int64 v107; // x23
  float v108; // s2
  float v109; // s8
  float v110; // s10
  long double v111; // q0
  __int64 v112; // x0
  __int64 v113; // x23
  int v114; // w1
  __int64 v115; // x23
  __int64 v116; // x0
  __int64 v117; // x0
  __int64 v118; // x1
  float v119; // s0
  float v120; // s1
  float v121; // s2
  float v122; // s3
  float v123; // [xsp+2Ch] [xbp+2Ch]
  __int64 v124; // [xsp+50h] [xbp+50h]
  __int64 v125; // [xsp+58h] [xbp+58h]
  char v126; // [xsp+74h] [xbp+74h]
  __int64 v127; // [xsp+78h] [xbp+78h]

  if ( (unk_6E34A46 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmRoundManager_MapEntry__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmRoundManager_MapEntry__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmRoundManager_MapEntry__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmRoundManager_MapEntry__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_STAND_HERE_TO_VOTE);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__VOTE);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_ROUND_LIVE);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__VOTES);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E34A46 = 1;
  }
  a20 = 0u;
  a21 = 0;
  HIDWORD(a19) = 0;
  if ( byte_6E346A5[538] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo);
    byte_6E346A5[538] = 1;
  }
  v22 = **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v22, 0);
  if ( (v23 & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 96) == 0 )
    {
      v25 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v25, 0);
      *(_QWORD *)(a1 + 96) = v25;
      v23 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 96, v25);
    }
    if ( v22 == 0 )
      goto LABEL_155;
    v26 = (unsigned __int64)&M_Photon_Pun_PhotonNetwork_TypeInfo;
    v126 = *(_BYTE *)(v22 + 120);
    v125 = *(_QWORD *)(v22 + 184);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v127 = v22;
    if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
      goto LABEL_61;
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_BTM_GrahamVRBtmRoundProps__VoteOpenedAt();
    if ( v27 <= 0.0 || (*(_DWORD *)&v126 & 1) != 0 )
    {
LABEL_61:
      v29 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_string__TypeInfo);
      ((void (__fastcall *)(_QWORD *, _QWORD))System_Collections_Generic_List_object____ctor)(
        v29,
        M_Method_System_Collections_Generic_List_string___ctor__);
      v23 = *(_QWORD *)(v22 + 40);
      if ( v23 != 0 )
      {
        ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
          &a17,
          v23,
          M_Method_System_Collections_Generic_List_GrahamVRBtmRoundManager_MapEntry__GetEnumerator__);
        a20 = a17;
        a21 = a18;
        *(_QWORD *)&a17 = 0;
        *((_QWORD *)&a17 + 1) = &a20;
        while ( 1 )
        {
          v56 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                  &a20,
                  M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmRoundManager_MapEntry__MoveNext__);
          if ( (v56 & 1) == 0 )
            break;
          if ( a21 != 0 && *(_BYTE *)(a21 + 32) != 0 )
          {
            if ( v29 == nullptr )
              goto LABEL_158;
            v58 = v29[2];
            v57 = *(_QWORD *)(a21 + 16);
            v59 = M_Method_System_Collections_Generic_List_string__Add__;
            ++*((_DWORD *)v29 + 7);
            if ( v58 == 0 )
              goto LABEL_158;
            v60 = *((int *)v29 + 6);
            if ( (unsigned int)v60 >= *(_DWORD *)(v58 + 24) )
            {
              ((void (__fastcall *)(_QWORD *, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                v29,
                v57,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v59 + 32) + 192LL) + 112LL));
            }
            else
            {
              v61 = v58 + 8 * v60;
              *((_DWORD *)v29 + 6) = v60 + 1;
              *(_QWORD *)(v61 + 32) = v57;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v61 + 32);
            }
          }
        }
        v23 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                &a20,
                M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmRoundManager_MapEntry__Dispose__);
        goto LABEL_72;
      }
      goto LABEL_155;
    }
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v28 = GrahamVR_BTM_GrahamVRBtmRoundProps__VoteMaps();
    *(_QWORD *)(a1 + 88) = v28;
    v29 = (_QWORD *)(a1 + 88);
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 88, v28);
    Head = GrahamVR_Company_GrahamVRLocalPlayer__get_Head(0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(Head, 0);
    if ( (v23 & 1) == 0 )
    {
LABEL_74:
      v62 = 0;
      goto LABEL_75;
    }
    v31 = *(_QWORD *)(a1 + 32);
    if ( v31 == 0 )
    {
LABEL_155:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v23);
      return result;
    }
    v32 = 0;
    while ( 1 )
    {
      v33 = *(_DWORD *)(v31 + 24);
      if ( (int)v32 >= (int)v33 )
        goto LABEL_74;
      if ( *v29 == 0 )
        goto LABEL_155;
      if ( (signed int)v32 >= *(_DWORD *)(*v29 + 24LL) )
        goto LABEL_74;
      if ( v32 >= v33 )
        break;
      v34 = *(_QWORD *)(v31 + 8LL * (int)v32 + 32);
      if ( v34 == 0 )
        goto LABEL_155;
      v35 = *(_QWORD *)(v34 + 16);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v35, 0);
      v22 = v127;
      if ( (v23 & 1) != 0 )
      {
        if ( Head == 0 )
          goto LABEL_155;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(Head, 0);
        v23 = *(_QWORD *)(v34 + 16);
        if ( v23 == 0 )
          goto LABEL_155;
        v38 = v36;
        v39 = v37;
        v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v23, 0);
        if ( v23 == 0 )
          goto LABEL_155;
        v40 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v23, 0);
        v42 = v41;
        if ( byte_6E343E2[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          byte_6E343E2[0] = 1;
        }
        v23 = M_System_Math_TypeInfo;
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          v23 = ((__int64 (*)(void))unk_2D83AB4)();
        if ( sqrtf((float)((float)(v38 - v40) * (float)(v38 - v40)) + (float)((float)(v39 - v42) * (float)(v39 - v42))) < *(float *)(v34 + 64) )
        {
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v50 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
          if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
          v23 = GrahamVR_BTM_GrahamVRBtmRoundProps__VoteOf(v50, v43, v44, v45, v46, v47, v48, v49);
          v51 = *v29;
          if ( *v29 == 0 )
            goto LABEL_155;
          v22 = v127;
          if ( v32 >= *(_DWORD *)(v51 + 24) )
            goto LABEL_157;
          v23 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Inequality)(
                  v23,
                  *(_QWORD *)(v51 + 8LL * (int)v32 + 32),
                  0);
          if ( (v23 & 1) != 0 )
          {
            v52 = *v29;
            if ( *v29 == 0 )
              goto LABEL_155;
            if ( v32 >= *(_DWORD *)(v52 + 24) )
              goto LABEL_157;
            v23 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Inequality)(
                    *(_QWORD *)(a1 + 112),
                    *(_QWORD *)(v52 + 8LL * (int)v32 + 32),
                    0);
            if ( (v23 & 1) != 0
              || ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) > (float)(*(float *)(a1 + 120)
                                                                                               + 2.0) )
            {
              v53 = *v29;
              if ( *v29 == 0 )
                goto LABEL_155;
              if ( v32 >= *(_DWORD *)(v53 + 24) )
                goto LABEL_157;
              v54 = *(_QWORD *)(v53 + 8LL * (int)v32 + 32);
              if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v23 = GrahamVR_BTM_GrahamVRBtmRoundProps__Vote(v54);
              v55 = *v29;
              if ( *v29 == 0 )
                goto LABEL_155;
              v22 = v127;
              if ( v32 >= *(_DWORD *)(v55 + 24) )
                goto LABEL_157;
              *(_QWORD *)(a1 + 112) = *(_QWORD *)(v55 + 8LL * (int)v32 + 32);
              ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 112);
              *(float *)(a1 + 120) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
            }
          }
        }
      }
      v31 = *(_QWORD *)(a1 + 32);
      ++v32;
      if ( v31 == 0 )
        goto LABEL_155;
    }
    while ( 1 )
    {
LABEL_157:
      v56 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_158:
      v112 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v56, v57);
      v113 = v112;
      if ( v114 != 1 )
        goto LABEL_161;
      v115 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v112);
      *(_QWORD *)&a17 = v115;
      ((void (*)(void))__cxa_end_catch)();
      v23 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
              *((_QWORD *)&a17 + 1),
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmRoundManager_MapEntry__Dispose__);
      v22 = v127;
      if ( v115 != 0 )
        break;
LABEL_72:
      if ( v29 == nullptr )
        goto LABEL_155;
      *(_QWORD *)(a1 + 88) = ((__int64 (__fastcall *)(_QWORD *, _QWORD))System_Collections_Generic_List_object___ToArray)(
                               v29,
                               M_Method_System_Collections_Generic_List_string__ToArray__);
      ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 88);
      v62 = 1;
LABEL_75:
      if ( *(_DWORD *)(*(_QWORD *)v26 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v23 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0);
      if ( (v23 & 1) != 0 )
      {
        if ( *(_DWORD *)(*(_QWORD *)v26 + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v29 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
        v23 = GrahamVR_BTM_GrahamVRBtmRoundProps__VoteOf((__int64)v29, v63, v64, v65, v66, v67, v68, v69);
        v124 = v23;
        if ( (v62 & 1) != 0 )
          goto LABEL_96;
      }
      else
      {
        v124 = StringLiteral_;
        if ( (v62 & 1) != 0 )
          goto LABEL_96;
      }
      v70 = *(_QWORD *)(a1 + 88);
      if ( v70 == 0 )
        goto LABEL_155;
      v71 = *(_QWORD *)(v70 + 24);
      if ( (int)v71 < 1 )
      {
LABEL_96:
        v26 = 0;
LABEL_97:
        v75 = *(float *)(a1 + 104);
        result.n128_f32[0] = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
        v76 = *(_QWORD *)(a1 + 32);
        *(float *)(a1 + 104) = v75 + result.n128_f32[0];
        if ( v76 == 0 )
          goto LABEL_155;
        v77 = 0.45;
        if ( v62 != 0 )
          v77 = 0.3;
        v78 = 0;
        v123 = v77;
        result.n128_u32[0] = 1074580685;
LABEL_101:
        v79 = *(unsigned int *)(v76 + 24);
        if ( v78 >= (int)v79 )
          return result;
        if ( v78 >= v79 )
          continue;
        v29 = *(_QWORD **)(v76 + 8 * v78 + 32);
        if ( v29 != nullptr )
        {
          v80 = v29[2];
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v80, 0);
          if ( (v23 & 1) != 0 )
          {
            v81 = *(_QWORD *)(a1 + 88);
            if ( v81 == 0 )
              goto LABEL_155;
            v23 = v29[2];
            if ( v23 == 0 )
              goto LABEL_155;
            v82 = *(int *)(v81 + 24);
            v23 = ((__int64 (*)(void))UnityEngine_GameObject__get_activeSelf)();
            if ( v78 < v82 != (v23 & 1) )
            {
              v23 = v29[2];
              if ( v23 == 0 )
                goto LABEL_155;
              v23 = ((__int64 (*)(void))UnityEngine_GameObject__SetActive)();
            }
            if ( v78 < v82 )
            {
              v83 = *(_QWORD *)(a1 + 88);
              if ( v83 == 0 )
                goto LABEL_155;
              if ( v78 >= (unsigned __int64)*(unsigned int *)(v83 + 24) )
                continue;
              v84 = *(_QWORD *)(v83 + 8 * v78 + 32);
              Map = GrahamVR_BTM_GrahamVRBtmRoundManager__FindMap(v22, v84);
              if ( (v62 & 1) != 0 )
              {
                v86 = 0;
              }
              else
              {
                if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                v86 = GrahamVR_BTM_GrahamVRBtmRoundProps__VotesFor(v84);
              }
              v87 = v29[3];
              HIDWORD(a19) = v86;
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
              v88 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v87, 0);
              v22 = v127;
              if ( (v88 & 1) != 0 )
              {
                v23 = v84;
                if ( Map != 0 )
                  v23 = *(_QWORD *)(Map + 24);
                if ( v23 == 0 )
                  goto LABEL_155;
                v89 = v29[3];
                v23 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpperInvariant)(v23, 0);
                if ( v89 == 0 )
                  goto LABEL_155;
                (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v89 + 1368LL))(
                  v89,
                  v23,
                  *(_QWORD *)(*(_QWORD *)v89 + 1376LL));
              }
              v90 = v29[4];
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v90, 0);
              if ( (v23 & 1) != 0 )
              {
                v91 = v29[4];
                if ( (*(_DWORD *)&v126 & 1) != 0 )
                {
                  v23 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__op_Equality)(v125, v84, 0);
                  if ( (v23 & 1) != 0 )
                    v92 = (__int64 *)&StringLiteral_ROUND_LIVE;
                  else
                    v92 = &StringLiteral_;
LABEL_140:
                  v95 = *v92;
                }
                else
                {
                  if ( v62 != 0 )
                  {
                    v92 = (__int64 *)&StringLiteral_STAND_HERE_TO_VOTE;
                    goto LABEL_140;
                  }
                  v93 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a19 + 4, 0);
                  v94 = &StringLiteral__VOTE;
                  if ( HIDWORD(a19) != 1 )
                    v94 = &StringLiteral__VOTES;
                  v23 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v93, *v94, 0);
                  v95 = v23;
                }
                if ( v91 == 0 )
                  goto LABEL_155;
                (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v91 + 1368LL))(
                  v91,
                  v95,
                  *(_QWORD *)(*(_QWORD *)v91 + 1376LL));
              }
              if ( (v62 & 1) != 0 )
                goto LABEL_164;
              v101 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__op_Equality)(v124, v84, 0);
              v98 = (float *)(a1 + 68);
              v99 = (float *)(a1 + 64);
              v96 = (float *)(a1 + 60);
              v97 = (float *)(a1 + 56);
              if ( (v101 & 1) == 0 )
              {
                if ( SHIDWORD(a19) < 1
                  || (v98 = (float *)(a1 + 84),
                      v99 = (float *)(a1 + 80),
                      v96 = (float *)(a1 + 76),
                      v97 = (float *)(a1 + 72),
                      HIDWORD(a19) != (_DWORD)v26) )
                {
LABEL_164:
                  v96 = (float *)(a1 + 44);
                  v97 = (float *)(a1 + 40);
                  v98 = (float *)(a1 + 52);
                  v99 = (float *)(a1 + 48);
                  if ( (*(_DWORD *)&v126 & 1) != 0 )
                  {
                    v100 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__op_Equality)(v125, v84, 0);
                    v96 = (float *)(a1 + 44);
                    v97 = (float *)(a1 + 40);
                    v98 = (float *)(a1 + 52);
                    v99 = (float *)(a1 + 48);
                    if ( (v100 & 1) != 0 )
                    {
                      v98 = (float *)(a1 + 84);
                      v99 = (float *)(a1 + 80);
                      v96 = (float *)(a1 + 76);
                      v97 = (float *)(a1 + 72);
                    }
                  }
                }
              }
              v102 = *v97;
              v103 = *v96;
              v104 = *v99;
              v105 = *v98;
              GrahamVR_BTM_GrahamVRBtmVoteBoard__Tint(a1, v29[5], *v97, *v96, *v99, *v98);
              *(__n128 *)&v106 = GrahamVR_BTM_GrahamVRBtmVoteBoard__Tint(a1, v29[6], v102, v103, v104, v105);
              v107 = v29[7];
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (__fastcall *)(long double))unk_2D83AB4)(v106);
              v23 = ((__int64 (__fastcall *)(__int64, _QWORD, long double))UnityEngine_Object__op_Implicit)(
                      v107,
                      0,
                      v106);
              if ( (v23 & 1) != 0 )
              {
                v108 = (float)(v104 + -1.0) * 0.35;
                v109 = (float)((float)(v102 + -1.0) * 0.35) + 1.0;
                v110 = v108 + 1.0;
                v111 = ((long double (__fastcall *)(float))sinf)((float)(*(float *)(a1 + 104) * 2.2) + (float)(int)v78);
                result = GrahamVR_BTM_GrahamVRBtmVoteBoard__Tint(
                           a1,
                           v29[7],
                           v109,
                           (float)((float)(v103 + -1.0) * 0.35) + 1.0,
                           v110,
                           v123 + (float)(*(float *)&v111 * 0.06));
              }
            }
          }
        }
        v76 = *(_QWORD *)(a1 + 32);
        ++v78;
        if ( v76 == 0 )
          goto LABEL_155;
        goto LABEL_101;
      }
      v26 = 0;
      v72 = 0;
      v29 = &M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo;
      while ( v72 < (unsigned int)v71 )
      {
        v73 = *(_QWORD *)(v70 + 32 + 8 * v72);
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v74 = GrahamVR_BTM_GrahamVRBtmRoundProps__VotesFor(v73);
        LODWORD(v71) = *(_DWORD *)(v70 + 24);
        ++v72;
        if ( (int)v26 <= v74 )
          v26 = (unsigned int)v74;
        else
          v26 = (unsigned int)v26;
        if ( (__int64)v72 >= (int)v71 )
          goto LABEL_97;
      }
    }
    v113 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v115);
LABEL_161:
    ((void (__fastcall *)(__int128 *))unk_296B8A0)(&a17);
    v116 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v113);
    v117 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v116);
    return GrahamVR_BTM_GrahamVRBtmVoteBoard__Tint(v117, v118, v119, v120, v121, v122);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmVoteBoard :: private void Tint(Renderer r, Color c)
// RVA 0x2F979E4-0x2F97B00
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmVoteBoard__Tint(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        float a6)
{
  __int64 result; // x0
  __int64 v13; // x21
  __int64 v14; // x0

  if ( (unk_6E34A47 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmVoteBoard_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34A47 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a2, 0);
  if ( (result & 1) != 0 )
  {
    if ( a2 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__GetPropertyBlock)(
        a2,
        *(_QWORD *)(a1 + 96),
        0);
      v13 = *(_QWORD *)(a1 + 96);
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmVoteBoard_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( v13 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float, float))UnityEngine_MaterialPropertyBlock__SetColor_0)(
          v13,
          **(unsigned int **)(M_GrahamVR_BTM_GrahamVRBtmVoteBoard_TypeInfo + 184LL),
          0,
          a3,
          a4,
          a5,
          a6);
        JUMPOUT(0x62BB0D4);
      }
    }
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmVoteBoard___ctor(v14);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmVoteBoard :: public void .ctor()
// RVA 0x2F97B00-0x2F97BEC
void __fastcall GrahamVR_BTM_GrahamVRBtmVoteBoard___ctor(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E34A48 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmVoteBoard_Pad___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E34A48 = 1;
  }
  *(_QWORD *)(a1 + 32) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                           M_GrahamVR_BTM_GrahamVRBtmVoteBoard_Pad___TypeInfo,
                           3);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  v2 = M_string___TypeInfo;
  *(_OWORD *)(a1 + 40) = unk_11316D0;
  *(_OWORD *)(a1 + 56) = unk_1132970;
  *(_OWORD *)(a1 + 72) = unk_1133600;
  *(_QWORD *)(a1 + 88) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v2, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 88);
  *(_QWORD *)(a1 + 112) = StringLiteral_;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 112);
  *(_DWORD *)(a1 + 120) = -1027211264;
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.BTM.GrahamVRBtmVoteBoard :: private static void .cctor()
// RVA 0x2F97BEC-0x2F97C54
__int64 GrahamVR_BTM_GrahamVRBtmVoteBoard___cctor()
{
  __int64 result; // x0

  if ( (unk_6E34A49 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmVoteBoard_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Color);
    unk_6E34A49 = 1;
  }
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(StringLiteral__Color, 0);
  **(_DWORD **)(M_GrahamVR_BTM_GrahamVRBtmVoteBoard_TypeInfo + 184LL) = result;
  return result;
}


// ===== GrahamVRBtmVoteBoard.Pad :: public void .ctor()
// RVA 0x2F97C54-0x2F97C64
void __fastcall GrahamVR_BTM_GrahamVRBtmVoteBoard_Pad___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 64) = 1061158912;
  JUMPOUT(0x5238978);
}


