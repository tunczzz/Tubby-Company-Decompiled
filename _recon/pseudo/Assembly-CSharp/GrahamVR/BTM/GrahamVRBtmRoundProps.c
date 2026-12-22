// ===== GrahamVR.BTM.GrahamVRBtmRoundProps :: public static float PrepLeft(BtmRound r)
// RVA 0x2F8E3B0-0x2F8E488
float __fastcall GrahamVR_BTM_GrahamVRBtmRoundProps__PrepLeft(__int64 a1)
{
  double v2; // d9
  float v3; // s10
  double v4; // d8

  if ( (unk_6E34A07 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34A07 = 1;
  }
  v2 = *(double *)(a1 + 8);
  v3 = *(float *)(a1 + 28);
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v4 = ((double (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_Time)(0);
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return ((double (__fastcall *)(_QWORD, double, double))System_Math__Max_1)(0, 0.0, v2 + v3 - v4);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundProps :: public static int get_MaxVoteMaps()
// RVA 0x2F8E4D0-0x2F8E534
__int64 GrahamVR_BTM_GrahamVRBtmRoundProps__get_MaxVoteMaps()
{
  __int64 v0; // x0
  __int64 v1; // x8
  __int64 v3; // x0
  __int64 v4; // x1

  if ( (unk_6E349FD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
    unk_6E349FD = 1;
  }
  v0 = M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo;
  }
  v1 = **(_QWORD **)(v0 + 184);
  if ( v1 != 0 )
    return *(unsigned int *)(v1 + 24);
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmRoundProps__TryRead(v3, v4);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundProps :: public static bool TryRead(out BtmRound r)
// RVA 0x2F8E534-0x2F8E9A4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundProps__TryRead(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x8
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 *v6; // x8
  __int64 v7; // x20
  __int64 v8; // x26
  __int64 result; // x0
  __int64 v10; // x0
  __int64 v11; // x26
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0

  if ( (unk_6E349FE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmRoundProps_Get_bool___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmRoundProps_Get_double___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmRoundProps_Get_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmRoundProps_Get_float___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmRoundProps_Get_string___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_win);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ra);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_rd);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_oap);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_st);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_ap);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_cm);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_m);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_et);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_esc);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_pd);
    unk_6E349FE = 1;
  }
  *(_OWORD *)(a1 + 16) = 0u;
  *(_OWORD *)(a1 + 32) = 0u;
  *(_OWORD *)(a1 + 48) = 0u;
  *(_OWORD *)(a1 + 64) = 0u;
  *(_OWORD *)a1 = 0u;
  v2 = M_Method_System_Array_Empty_int___;
  v3 = *(_QWORD *)(M_Method_System_Array_Empty_int___ + 56LL);
  if ( v3 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_int___);
    v3 = *(_QWORD *)(v2 + 56);
  }
  v4 = *(_QWORD *)(v3 + 16);
  if ( (*(_WORD *)(v4 + 309) & 1) == 0 )
    v4 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v4 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v5 = *(_QWORD *)(*(_QWORD *)(v2 + 56) + 16LL);
  if ( (*(_WORD *)(v5 + 309) & 1) == 0 )
    v5 = ((__int64 (*)(void))unk_2DBCA18)();
  v6 = *(__int64 **)(v5 + 184);
  v7 = *v6;
  *(_QWORD *)(a1 + 56) = *v6;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v7);
  *(_QWORD *)(a1 + 48) = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v7);
  *(_QWORD *)(a1 + 40) = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v7);
  *(_QWORD *)(a1 + 32) = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v7);
  v8 = StringLiteral_;
  *(_QWORD *)(a1 + 72) = StringLiteral_;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v8);
  *(_QWORD *)(a1 + 64) = v8;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v8);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
    return 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
  if ( result != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v10 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
    if ( v10 != 0 )
    {
      v11 = *(_QWORD *)(v10 + 24);
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
      *(_BYTE *)a1 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))GrahamVR_BTM_GrahamVRBtmRoundProps__Get_bool_)(
                       v11,
                       StringLiteral_ra,
                       0,
                       M_Method_GrahamVR_BTM_GrahamVRBtmRoundProps_Get_bool___)
                   & 1;
      *(double *)(a1 + 8) = ((double (__fastcall *)(__int64, _QWORD, _QWORD, double))GrahamVR_BTM_GrahamVRBtmRoundProps__Get_double_)(
                              v11,
                              StringLiteral_st,
                              M_Method_GrahamVR_BTM_GrahamVRBtmRoundProps_Get_double___,
                              0.0);
      *(double *)(a1 + 16) = ((double (__fastcall *)(__int64, _QWORD, _QWORD, double))GrahamVR_BTM_GrahamVRBtmRoundProps__Get_double_)(
                               v11,
                               StringLiteral_et,
                               M_Method_GrahamVR_BTM_GrahamVRBtmRoundProps_Get_double___,
                               0.0);
      *(_DWORD *)(a1 + 24) = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))GrahamVR_BTM_GrahamVRBtmRoundProps__Get_int_)(
                               v11,
                               StringLiteral_rd,
                               0,
                               M_Method_GrahamVR_BTM_GrahamVRBtmRoundProps_Get_int___);
      *(float *)(a1 + 28) = ((float (__fastcall *)(__int64, _QWORD, _QWORD, double))GrahamVR_BTM_GrahamVRBtmRoundProps__Get_float_)(
                              v11,
                              StringLiteral_pd,
                              M_Method_GrahamVR_BTM_GrahamVRBtmRoundProps_Get_float___,
                              0.0);
      v12 = GrahamVR_BTM_GrahamVRBtmRoundProps__Ints(v11);
      *(_QWORD *)(a1 + 32) = v12;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v12);
      v13 = GrahamVR_BTM_GrahamVRBtmRoundProps__Ints(v11);
      *(_QWORD *)(a1 + 40) = v13;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v13);
      v14 = GrahamVR_BTM_GrahamVRBtmRoundProps__Ints(v11);
      *(_QWORD *)(a1 + 48) = v14;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v14);
      v15 = GrahamVR_BTM_GrahamVRBtmRoundProps__Ints(v11);
      *(_QWORD *)(a1 + 56) = v15;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v15);
      v16 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))GrahamVR_BTM_GrahamVRBtmRoundProps__Get_object_)(
              v11,
              StringLiteral_m,
              StringLiteral_,
              M_Method_GrahamVR_BTM_GrahamVRBtmRoundProps_Get_string___);
      *(_QWORD *)(a1 + 64) = v16;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v16);
      v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))GrahamVR_BTM_GrahamVRBtmRoundProps__Get_object_)(
              v11,
              StringLiteral_win,
              StringLiteral_,
              M_Method_GrahamVR_BTM_GrahamVRBtmRoundProps_Get_string___);
      *(_QWORD *)(a1 + 72) = v17;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v17);
      return 1;
    }
    else
    {
      v18 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_BTM_GrahamVRBtmRoundProps__Ints(v18);
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundProps :: private static int[] Ints(Hashtable h, string key)
// RVA 0x2F8E9A4-0x2F8EAA4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundProps__Ints(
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
  __int64 result; // x0
  __int64 v13; // x19
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x1
  __int64 v19; // x2
  __int64 v20; // x3
  __int64 v21; // x4
  float v22; // s0

  if ( (unk_6E34A11 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    unk_6E34A11 = 1;
  }
  a10 = 0;
  if ( a1 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
            a1,
            a2,
            &a10,
            M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__)
        & 1) == 0
      || (result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a10, M_int___TypeInfo)) == 0 )
    {
      v13 = M_Method_System_Array_Empty_int___;
      v14 = *(_QWORD *)(M_Method_System_Array_Empty_int___ + 56LL);
      if ( v14 == 0 )
      {
        ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_int___);
        v14 = *(_QWORD *)(v13 + 56);
      }
      v15 = *(_QWORD *)(v14 + 16);
      if ( (*(_WORD *)(v15 + 309) & 1) == 0 )
        v15 = ((__int64 (*)(void))unk_2DBCA18)();
      if ( *(_DWORD *)(v15 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v16 = *(_QWORD *)(*(_QWORD *)(v13 + 56) + 16LL);
      if ( (*(_WORD *)(v16 + 309) & 1) == 0 )
        v16 = ((__int64 (*)(void))unk_2DBCA18)();
      return **(_QWORD **)(v16 + 184);
    }
  }
  else
  {
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmRoundProps__StartRound(v17, v18, v19, v20, v21, v22);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundProps :: public static void StartRound(int duration, float prep, int[] monsters, int[] survivors, string map)
// RVA 0x2F8EAA4-0x2F8F190
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundProps__StartRound(
        int a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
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
        double a20,
        __int128 *a21,
        _QWORD *a22,
        __int64 a23,
        __int64 a24,
        __int128 a25,
        __int64 a26,
        __int128 a27,
        _QWORD *a28,
        __int64 a29,
        __int64 a30,
        __int64 a31)
{
  _QWORD *v24; // x22
  _QWORD *v25; // x23
  _QWORD *v26; // x27
  _QWORD *v28; // x25
  __int64 v31; // x19
  _QWORD *v32; // x24
  _QWORD *v33; // x0
  __int64 v34; // x24
  __int64 v35; // x0
  __int64 v36; // x24
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x2
  __int64 v41; // x8
  __int64 v42; // x20
  __int64 v43; // x0
  __int64 v44; // x0
  _QWORD *v45; // x20
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x20
  __int64 v49; // x0
  __int64 v50; // x20
  __int64 v51; // x0
  __int64 v53; // x0
  __int64 v54; // x20
  int v55; // w1
  double v56; // x20
  __int64 v57; // x0
  __int64 v58; // x0
  __int64 v59; // x1

  v28 = (_QWORD *)&unk_6E34000;
  if ( (unk_6E349FF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__get_Keys__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGenerator__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGenerator__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGenerator__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_object__object__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGenerator__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_win);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ra);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_rd);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_oap);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_st);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ap);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_cm);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_gen_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_m);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_et);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_esc);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_pd);
    unk_6E349FF = 1;
  }
  a27 = 0u;
  a28 = nullptr;
  a25 = 0u;
  a26 = 0;
  v31 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_Hashtable___ctor)(v31, 0);
  v32 = (_QWORD *)StringLiteral_ra;
  BYTE4(a31) = 1;
  v33 = (_QWORD *)((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a31 + 4);
  if ( v31 == 0 )
    goto LABEL_44;
  v24 = &M_Photon_Pun_PhotonNetwork_TypeInfo;
  v28 = &StringLiteral_et;
  v26 = &StringLiteral_pd;
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD *, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
    v31,
    v32,
    v33,
    0);
  v34 = StringLiteral_st;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  a20 = ((double (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_Time)(0);
  v35 = ((__int64 (__fastcall *)(_QWORD, double *))unk_2D83ABC)(unk_6E4F688, &a20);
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
    v31,
    v34,
    v35,
    0);
  v36 = StringLiteral_et;
  a24 = 0;
  v37 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F688, &a24);
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
    v31,
    v36,
    v37,
    0);
  v32 = (_QWORD *)StringLiteral_rd;
  LODWORD(a31) = a1;
  v38 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a31);
  ((void (__fastcall *)(__int64, _QWORD *, __int64, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
    v31,
    v32,
    v38,
    0);
  v25 = (_QWORD *)StringLiteral_pd;
  *((float *)&a23 + 1) = a5;
  v39 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F680, (char *)&a23 + 4);
  ((void (__fastcall *)(__int64, _QWORD *, __int64, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
    v31,
    v25,
    v39,
    0);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD *, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
    v31,
    StringLiteral_ap,
    a3,
    0);
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
    v31,
    StringLiteral_cm,
    a2,
    0);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD *, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
    v31,
    StringLiteral_oap,
    a3,
    0);
  if ( a4 != 0 )
    v40 = a4;
  else
    v40 = StringLiteral_;
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
    v31,
    StringLiteral_m,
    v40,
    0);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
    v31,
    StringLiteral_win,
    StringLiteral_,
    0);
  a3 = (_QWORD *)M_Method_System_Array_Empty_int___;
  v41 = *(_QWORD *)(M_Method_System_Array_Empty_int___ + 56LL);
  v42 = StringLiteral_esc;
  if ( v41 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_int___);
    v41 = a3[7];
  }
  v43 = *(_QWORD *)(v41 + 16);
  if ( (*(_WORD *)(v43 + 309) & 1) == 0 )
    v43 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v43 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v44 = *(_QWORD *)(a3[7] + 16LL);
  if ( (*(_WORD *)(v44 + 309) & 1) == 0 )
    v44 = ((__int64 (*)(void))unk_2DBCA18)();
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
    v31,
    v42,
    **(_QWORD **)(v44 + 184),
    0);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v33 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
  if ( v33 == nullptr )
    goto LABEL_44;
  v33 = (_QWORD *)v33[3];
  if ( v33 == nullptr )
    goto LABEL_44;
  v33 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Keys)(
                    v33,
                    M_Method_System_Collections_Generic_Dictionary_object__object__get_Keys__);
  if ( v33 == nullptr )
    goto LABEL_44;
  v26 = &M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo;
  v32 = &M_Method_System_Collections_Generic_List_GrahamVRBtmGenerator__GetEnumerator__;
  v24 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGenerator__MoveNext__;
  v25 = &M_UnityEngine_Object_TypeInfo;
  a3 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGenerator__Dispose__;
  v28 = &M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__Dispose__;
  ((void (__fastcall *)(double *__return_ptr, _QWORD *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_object__object___GetEnumerator)(
    &a20,
    v33,
    M_Method_System_Collections_Generic_Dictionary_KeyCollection_object__object__GetEnumerator__);
  a28 = a22;
  a27 = *(_OWORD *)&a20;
  a20 = 0.0;
  a21 = &a27;
  while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___MoveNext)(
             &a27,
             M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__MoveNext__)
         & 1) != 0 )
  {
    v45 = a28;
    if ( a28 != nullptr
      && *a28 == unk_6E4F698
      && (((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))System_String__StartsWith)(a28, StringLiteral_gen_, 0) & 1) != 0 )
    {
      LODWORD(a24) = 0;
      v46 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a24);
      ((void (__fastcall *)(__int64, _QWORD *, __int64, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
        v31,
        v45,
        v46,
        0);
    }
  }
  ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___Dispose)(
    &a27,
    M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__Dispose__);
  while ( 1 )
  {
    v47 = *v26;
    if ( *(_DWORD *)(*v26 + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v47 = *v26;
    }
    v33 = **(_QWORD ***)(v47 + 184);
    if ( v33 != nullptr )
    {
      ((void (__fastcall *)(double *__return_ptr, _QWORD *, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a20,
        v33,
        *v32);
      a26 = (__int64)a22;
      a25 = *(_OWORD *)&a20;
      a20 = 0.0;
      a21 = &a25;
      while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                 &a25,
                 *v24)
             & 1) != 0 )
      {
        v48 = a26;
        if ( *(_DWORD *)(*v25 + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v48, 0, 0) & 1) != 0 )
        {
          if ( v48 == 0 )
          {
            v33 = (_QWORD *)((__int64 (*)(void))unk_2D83BE0)();
            goto LABEL_44;
          }
          GrahamVR_BTM_GrahamVRBtmGenerator__get_Key(v48);
          v50 = v49;
          LODWORD(a24) = 0;
          v51 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a24);
          ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
            v31,
            v50,
            v51,
            0);
        }
      }
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(&a25, *a3);
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v33 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
      if ( v33 != nullptr )
        return (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, _QWORD, _QWORD))(*v33 + 392LL))(
                 v33,
                 v31,
                 0,
                 0,
                 *(_QWORD *)(*v33 + 400LL));
    }
LABEL_44:
    v53 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(v33);
    v54 = v53;
    if ( v55 != 1 )
      break;
    v56 = *(double *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v53);
    a20 = v56;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___Dispose)(
      a21,
      *v28);
    if ( v56 != 0.0 )
    {
      v54 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD8)(*(_QWORD *)&v56);
      break;
    }
  }
  ((void (__fastcall *)(double *))unk_296BD10)(&a20);
  v57 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v54);
  v58 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v57);
  return GrahamVR_BTM_GrahamVRBtmRoundProps__EndRound(v58, v59);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundProps :: public static void EndRound(string winner)
// RVA 0x2F8F190-0x2F8F32C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundProps__EndRound(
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
        double a18,
        __int64 a19,
        __int64 a20)
{
  __int64 v13; // x20
  __int64 v14; // x21
  __int64 v15; // x22
  __int64 v16; // x0
  __int64 v17; // x22
  __int64 v18; // x0
  __int64 v19; // x2
  __int64 v21; // x0
  __int64 v22; // x1

  if ( (unk_6E34A00 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_win);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ra);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_et);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E34A00 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v13 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
  v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_Hashtable___ctor)(v14, 0);
  v15 = StringLiteral_ra;
  BYTE4(a20) = 0;
  v16 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a20 + 4);
  if ( v14 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
      v14,
      v15,
      v16,
      0);
    v17 = StringLiteral_et;
    a18 = ((double (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_Time)(0);
    v18 = ((__int64 (__fastcall *)(_QWORD, double *))unk_2D83ABC)(unk_6E4F688, &a18);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
      v14,
      v17,
      v18,
      0);
    v19 = a1 != 0 ? a1 : StringLiteral_;
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
            v14,
            StringLiteral_win,
            v19,
            0);
    if ( v13 != 0 )
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v13 + 392LL))(
               v13,
               v14,
               0,
               0,
               *(_QWORD *)(*(_QWORD *)v13 + 400LL));
  }
  v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
  return GrahamVR_BTM_GrahamVRBtmRoundProps__GenProgress(v21, v22);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundProps :: public static int GenProgress(string key)
// RVA 0x2F8F32C-0x2F8F424
__int64 GrahamVR_BTM_GrahamVRBtmRoundProps__GenProgress()
{
  __int64 v1; // x0
  __int64 v2; // x1
  __int64 v3; // x2

  if ( (unk_6E34A01 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmRoundProps_Get_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34A01 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
    return 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0) == 0 )
    return 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
    JUMPOUT(0x34B7188);
  }
  v1 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmRoundProps__SetGenProgress(v1, v2, v3);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundProps :: public static void SetGenProgress(string key, int percent)
// RVA 0x2F8F424-0x2F8F538
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundProps__SetGenProgress(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 result; // x0
  __int64 v13; // x21
  __int64 v14; // x22
  int v15; // w8
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x1

  if ( (unk_6E34A02 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34A02 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v13 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
    v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_Hashtable___ctor)(v14, 0);
    if ( a2 >= 100 )
      v15 = 100;
    else
      v15 = a2;
    HIDWORD(a10) = v15 & ~(v15 >> 31);
    v16 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
    if ( v14 != 0
      && (v16 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
                  v14,
                  a1,
                  v16,
                  0),
          v13 != 0) )
    {
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v13 + 392LL))(
               v13,
               v14,
               0,
               0,
               *(_QWORD *)(*(_QWORD *)v13 + 400LL));
    }
    else
    {
      v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
      return GrahamVR_BTM_GrahamVRBtmRoundProps__GenAutoStart(v17, v18);
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundProps :: public static double GenAutoStart(string key)
// RVA 0x2F8F538-0x2F8F658
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundProps__GenAutoStart(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x0
  __int64 v4; // x1
  __int64 v5; // x2

  if ( (unk_6E34A03 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmRoundProps_Get_double___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__a_1);
    unk_6E34A03 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
    if ( result != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0) != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(a1, StringLiteral__a_1, 0);
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
        JUMPOUT(0x34B708C);
      }
      v3 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_BTM_GrahamVRBtmRoundProps__SetGenAutoStart(v3, v4, v5);
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundProps :: public static void SetGenAutoStart(string key, int percent)
// RVA 0x2F8F658-0x2F8F7C8
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundProps__SetGenAutoStart(
        __int64 a1,
        int a2,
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
        double a18,
        __int64 a19,
        __int64 a20)
{
  __int64 result; // x0
  __int64 v15; // x20
  __int64 v16; // x22
  int v17; // w8
  __int64 v18; // x0
  __int64 v19; // x19
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x1
  __int64 v23; // x2

  if ( (unk_6E34A04 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__a_1);
    unk_6E34A04 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v15 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
    v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_Hashtable___ctor)(v16, 0);
    if ( a2 >= 100 )
      v17 = 100;
    else
      v17 = a2;
    HIDWORD(a20) = v17 & ~(v17 >> 31);
    v18 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a20 + 4);
    if ( v16 != 0
      && (((void (__fastcall *)(__int64, __int64, __int64, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
            v16,
            a1,
            v18,
            0),
          v19 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(a1, StringLiteral__a_1, 0),
          a18 = ((double (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_Time)(0),
          v20 = ((__int64 (__fastcall *)(_QWORD, double *))unk_2D83ABC)(unk_6E4F688, &a18),
          v18 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
                  v16,
                  v19,
                  v20,
                  0),
          v15 != 0) )
    {
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v15 + 392LL))(
               v15,
               v16,
               0,
               0,
               *(_QWORD *)(*(_QWORD *)v15 + 400LL));
    }
    else
    {
      v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
      return GrahamVR_BTM_GrahamVRBtmRoundProps__WriteEscape(v21, v22, v23);
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundProps :: public static void WriteEscape(int[] survivors, int[] escaped)
// RVA 0x2F8F7C8-0x2F8F8FC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundProps__WriteEscape(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x21
  __int64 v6; // x22
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x1
  __int64 v10; // x2

  if ( (unk_6E34A05 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ap);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_esc);
    unk_6E34A05 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v5 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
    v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_Hashtable___ctor)(v6, 0);
    if ( v6 != 0
      && (((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
            v6,
            StringLiteral_ap,
            a1,
            0),
          v7 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
                 v6,
                 StringLiteral_esc,
                 a2,
                 0),
          v5 != 0) )
    {
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v5 + 392LL))(
               v5,
               v6,
               0,
               0,
               *(_QWORD *)(*(_QWORD *)v5 + 400LL));
    }
    else
    {
      v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
      return GrahamVR_BTM_GrahamVRBtmRoundProps__WriteTeams(v8, v9, v10);
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundProps :: public static void WriteTeams(int[] survivors, int[] monsters)
// RVA 0x2F8F8FC-0x2F8FA30
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundProps__WriteTeams(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x21
  __int64 v6; // x22
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x1

  if ( (unk_6E34A06 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ap);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_cm);
    unk_6E34A06 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v5 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
    v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_Hashtable___ctor)(v6, 0);
    if ( v6 != 0
      && (((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
            v6,
            StringLiteral_ap,
            a1,
            0),
          v7 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
                 v6,
                 StringLiteral_cm,
                 a2,
                 0),
          v5 != 0) )
    {
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v5 + 392LL))(
               v5,
               v6,
               0,
               0,
               *(_QWORD *)(*(_QWORD *)v5 + 400LL));
    }
    else
    {
      v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
      return GrahamVR_BTM_GrahamVRBtmRoundProps__PlayStart(v8, v9);
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundProps :: public static double PlayStart(BtmRound r)
// RVA 0x2F8FA30-0x2F8FA44
double __fastcall GrahamVR_BTM_GrahamVRBtmRoundProps__PlayStart(__int64 a1)
{
  return *(double *)(a1 + 8) + *(float *)(a1 + 28);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundProps :: public static float RoundLeft(BtmRound r)
// RVA 0x2F8FA44-0x2F8FB54
void __fastcall GrahamVR_BTM_GrahamVRBtmRoundProps__RoundLeft(__int64 a1, long double a2)
{
  double v3; // d8
  float v4; // s9
  double v5; // d9
  int v6; // w20
  double v7; // d9
  double v8; // d8
  int v9; // w21
  float v10; // s10
  long double v11; // q0

  if ( (unk_6E34A08 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34A08 = 1;
  }
  *(_QWORD *)&a2 = 0;
  if ( (*(_BYTE *)a1 & 1) != 0 )
  {
    v3 = *(double *)(a1 + 8);
    v4 = *(float *)(a1 + 28);
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(double))unk_2D83AB4)(0.0);
    v5 = v4;
    v6 = *(_DWORD *)(a1 + 24);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(long double))unk_2D83AB4)(a2);
    v7 = v3 + v5;
    v8 = ((double (__fastcall *)(_QWORD, long double))Photon_Pun_PhotonNetwork__get_Time)(0, a2);
    v9 = *(_DWORD *)(a1 + 24);
    v10 = *(float *)(a1 + 28);
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v11 = ((long double (__fastcall *)(_QWORD, double, double))System_Math__Min_1)(
            0,
            v7 + (double)v6 - v8,
            (float)(v10 + (float)v9));
    ((void (__fastcall *)(_QWORD, double, double))System_Math__Max_1)(0, 0.0, *(double *)&v11);
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundProps :: public static float IntermissionLeft(BtmRound r, float intermission)
// RVA 0x2F8FB54-0x2F8FC14
void __fastcall GrahamVR_BTM_GrahamVRBtmRoundProps__IntermissionLeft(__int64 a1, long double a2)
{
  float v2; // s8
  double v4; // d10
  double v5; // d9

  v2 = *(float *)&a2;
  if ( (unk_6E34A09 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34A09 = 1;
  }
  *(_QWORD *)&a2 = 0;
  if ( (*(_BYTE *)a1 & 1) == 0 )
  {
    v4 = *(double *)(a1 + 16);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(double))unk_2D83AB4)(0.0);
    v5 = ((double (__fastcall *)(_QWORD, long double))Photon_Pun_PhotonNetwork__get_Time)(0, a2);
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, double, double))System_Math__Max_1)(0, 0.0, v4 + v2 - v5);
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundProps :: public static string[] VoteMaps()
// RVA 0x2F8FC14-0x2F8FE4C
__int64 GrahamVR_BTM_GrahamVRBtmRoundProps__VoteMaps()
{
  __int64 v0; // x19
  __int64 v1; // x0
  __int64 v2; // x24
  __int64 v3; // x8
  unsigned __int64 v4; // x25
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x21
  __int64 v8; // x20
  __int64 v9; // x8
  __int64 v10; // x9
  __int64 v11; // x10
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x1

  if ( (unk_6E34A0A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmRoundProps_Get_string___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E34A0A = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_string__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v0,
    M_Method_System_Collections_Generic_List_string___ctor__);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
    goto LABEL_24;
  v1 = M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v1 = M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo;
  }
  v2 = **(_QWORD **)(v1 + 184);
  if ( v2 == 0 )
    goto LABEL_25;
  v3 = *(_QWORD *)(v2 + 24);
  if ( (int)v3 < 1 )
  {
LABEL_24:
    if ( v0 != 0 )
      JUMPOUT(0x3B0396C);
LABEL_25:
    v1 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_26;
  }
  v4 = 0;
  while ( v4 < (unsigned int)v3 )
  {
    v5 = *(_QWORD *)(v2 + 32 + 8 * v4);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v6 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
    if ( v6 == 0 )
      goto LABEL_25;
    v7 = *(_QWORD *)(v6 + 24);
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v8 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))GrahamVR_BTM_GrahamVRBtmRoundProps__Get_object_)(
           v7,
           v5,
           StringLiteral_,
           M_Method_GrahamVR_BTM_GrahamVRBtmRoundProps_Get_string___);
    v1 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v8, 0);
    if ( (v1 & 1) == 0 )
    {
      if ( v0 == 0 )
        goto LABEL_25;
      v9 = *(_QWORD *)(v0 + 16);
      v10 = M_Method_System_Collections_Generic_List_string__Add__;
      ++*(_DWORD *)(v0 + 28);
      if ( v9 == 0 )
        goto LABEL_25;
      v11 = *(int *)(v0 + 24);
      if ( (unsigned int)v11 >= *(_DWORD *)(v9 + 24) )
      {
        v1 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
               v0,
               v8,
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 32) + 192LL) + 112LL));
      }
      else
      {
        v12 = v9 + 8 * v11;
        *(_DWORD *)(v0 + 24) = v11 + 1;
        *(_QWORD *)(v12 + 32) = v8;
        v1 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 32, v8);
      }
    }
    LODWORD(v3) = *(_DWORD *)(v2 + 24);
    if ( (__int64)++v4 >= (int)v3 )
      goto LABEL_24;
  }
LABEL_26:
  v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v1);
  return GrahamVR_BTM_GrahamVRBtmRoundProps__SetVoteMaps(v13, v14);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundProps :: public static void SetVoteMaps(string[] maps)
// RVA 0x2F8FE4C-0x2F90000
double __fastcall GrahamVR_BTM_GrahamVRBtmRoundProps__SetVoteMaps(__int64 a1)
{
  double result; // d0
  __int64 v3; // x20
  __int64 v4; // x1
  unsigned __int64 v5; // x23
  _QWORD *i; // x25
  __int64 v7; // x0
  __int64 v8; // x8
  unsigned __int64 v9; // x9
  _QWORD *v10; // x8
  __int64 v11; // x0
  __int64 v12; // x0

  if ( (unk_6E34A0B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E34A0B = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) != 0 )
  {
    v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_Hashtable___ctor)(v3, 0);
    v5 = 0;
    for ( i = (_QWORD *)(a1 + 32); ; ++i )
    {
      v7 = M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v7 = M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo;
      }
      v8 = **(_QWORD **)(v7 + 184);
      if ( v8 == 0 )
        break;
      if ( (__int64)v5 >= *(int *)(v8 + 24) )
      {
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v11 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
        if ( v11 != 0 )
        {
          (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v11 + 392LL))(
            v11,
            v3,
            0,
            0,
            *(_QWORD *)(*(_QWORD *)v11 + 400LL));
          return result;
        }
        break;
      }
      if ( *(_DWORD *)(v7 + 228) == 0 )
      {
        v7 = ((__int64 (*)(void))unk_2D83AB4)();
        v8 = **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 184LL);
        if ( v8 == 0 )
          break;
      }
      if ( v5 >= *(unsigned int *)(v8 + 24) )
        goto LABEL_27;
      v4 = *(_QWORD *)(v8 + 8 * v5 + 32);
      if ( a1 != 0 )
      {
        v9 = *(unsigned int *)(a1 + 24);
        v10 = &StringLiteral_;
        if ( (__int64)v5 < (int)v9 )
        {
          v10 = i;
          if ( v5 >= v9 )
            goto LABEL_27;
        }
      }
      else
      {
        v10 = &StringLiteral_;
      }
      if ( v3 == 0 )
        break;
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
        v3,
        v4,
        *v10,
        0);
      ++v5;
    }
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_27:
    v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v7, v4);
    return GrahamVR_BTM_GrahamVRBtmRoundProps__VoteOpenedAt(v12);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundProps :: public static double VoteOpenedAt()
// RVA 0x2F90000-0x2F900EC
__int64 GrahamVR_BTM_GrahamVRBtmRoundProps__VoteOpenedAt()
{
  __int64 result; // x0
  __int64 v1; // x0

  if ( (unk_6E34A0C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmRoundProps_Get_double___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_vo);
    unk_6E34A0C = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0) != 0 )
    {
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
      JUMPOUT(0x34B708C);
    }
    v1 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmRoundProps__SetVoteOpenedAt(v1);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundProps :: public static void SetVoteOpenedAt(double t)
// RVA 0x2F900EC-0x2F90204
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundProps__SetVoteOpenedAt(
        double a1,
        double a2,
        double a3,
        double a4,
        double a5,
        double a6,
        double a7,
        double a8,
        double a9,
        double a10)
{
  __int64 result; // x0
  __int64 v13; // x19
  __int64 v14; // x20
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x1

  if ( (unk_6E34A0D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_vo);
    unk_6E34A0D = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v13 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
    v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_Hashtable___ctor)(v14, 0);
    v15 = StringLiteral_vo;
    a10 = a1;
    v16 = ((__int64 (__fastcall *)(_QWORD, double *))unk_2D83ABC)(unk_6E4F688, &a10);
    if ( v14 != 0
      && (v16 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
                  v14,
                  v15,
                  v16,
                  0),
          v13 != 0) )
    {
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v13 + 392LL))(
               v13,
               v14,
               0,
               0,
               *(_QWORD *)(*(_QWORD *)v13 + 400LL));
    }
    else
    {
      v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
      return GrahamVR_BTM_GrahamVRBtmRoundProps__Vote(v17, v18);
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundProps :: public static void Vote(string mapId)
// RVA 0x2F90204-0x2F90318
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundProps__Vote(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x2
  __int64 v7; // x0
  __int64 v8; // x1

  if ( (unk_6E34A0E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_mv);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E34A0E = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v3 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
    v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_Hashtable___ctor)(v4, 0);
    if ( v4 != 0 )
    {
      if ( a1 != 0 )
        v6 = a1;
      else
        v6 = StringLiteral_;
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
             v4,
             StringLiteral_mv,
             v6,
             0);
      if ( v3 != 0 )
        JUMPOUT(0x56591B4);
    }
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
    return GrahamVR_BTM_GrahamVRBtmRoundProps__VoteOf(v7, v8);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundProps :: public static string VoteOf(Player p)
// RVA 0x2F90318-0x2F903CC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundProps__VoteOf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10)
{
  __int64 v11; // x0
  __int64 result; // x0
  __int64 v13; // x0
  __int64 v14; // x1

  if ( (unk_6E34A0F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_mv);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E34A0F = 1;
  }
  a10 = nullptr;
  if ( a1 == 0 )
    return StringLiteral_;
  v11 = *(_QWORD *)(a1 + 56);
  if ( v11 == 0 )
  {
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmRoundProps__VotesFor(v13, v14);
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD **, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
          v11,
          StringLiteral_mv,
          &a10,
          M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__)
      & 1) == 0 )
    return StringLiteral_;
  result = (__int64)a10;
  if ( a10 == nullptr || *a10 != unk_6E4F698 )
    return StringLiteral_;
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundProps :: public static int VotesFor(string mapId)
// RVA 0x2F903CC-0x2F904F4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundProps__VotesFor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x1
  __int64 v4; // x2
  __int64 v5; // x3
  __int64 v6; // x4
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7
  __int64 v10; // x8
  __int64 v11; // x20
  unsigned int v12; // w21
  unsigned __int64 v13; // x23
  __int64 v14; // x22
  __int64 v15; // x0
  char v16; // w0
  __int64 v18; // x0

  if ( (unk_6E34A10 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34A10 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) != 0
    && (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a1, 0) & 1) == 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v2 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_PlayerList)(0);
    if ( v2 == 0 )
    {
LABEL_20:
      v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
      return GrahamVR_BTM_GrahamVRBtmRoundProps___cctor(v18);
    }
    v10 = *(_QWORD *)(v2 + 24);
    v11 = v2;
    if ( (int)v10 >= 1 )
    {
      v12 = 0;
      v13 = 0;
      while ( v13 < (unsigned int)v10 )
      {
        v14 = *(_QWORD *)(v11 + 32 + 8 * v13);
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v15 = GrahamVR_BTM_GrahamVRBtmRoundProps__VoteOf(v14, v3, v4, v5, v6, v7, v8, v9);
        v16 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__op_Equality)(v15, a1, 0);
        LODWORD(v10) = *(_DWORD *)(v11 + 24);
        ++v13;
        v12 += v16 & 1;
        if ( (__int64)v13 >= (int)v10 )
          return v12;
      }
      v2 = ((__int64 (*)(void))unk_2D83BE8)();
      goto LABEL_20;
    }
  }
  return 0;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundProps :: private static void .cctor()
// RVA 0x2F904F4-0x2F9060C
__int64 GrahamVR_BTM_GrahamVRBtmRoundProps___cctor()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0

  if ( (unk_6E34A12 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_vm0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_vm1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_vm2);
    unk_6E34A12 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 3);
  if ( v0 != 0 )
  {
    v1 = v0;
    if ( *(_DWORD *)(v0 + 24) != 0 )
    {
      *(_QWORD *)(v0 + 32) = StringLiteral_vm0;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
      if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v1 + 40) = StringLiteral_vm1;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 40);
        if ( *(_DWORD *)(v1 + 24) > 2u )
        {
          *(_QWORD *)(v1 + 48) = StringLiteral_vm2;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 48);
          **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 184LL) = v1;
          JUMPOUT(0x2D838E4);
        }
      }
    }
    v0 = ((__int64 (*)(void))unk_2D83BE8)();
  }
  v2 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v0);
  return GrahamVR_BTM_GrahamVRBtmSonarPing__get_Instance(v2);
}


