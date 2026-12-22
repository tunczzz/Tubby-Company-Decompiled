// ===== GrahamVR.BTM.GrahamVRBtmLiveTv :: private void Start()
// RVA 0x2F6E5D0-0x2F6E7D8
void __fastcall GrahamVR_BTM_GrahamVRBtmLiveTv__Start(__int64 a1)
{
  unsigned int v2; // w20
  unsigned int v3; // w22
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x0
  _QWORD *v7; // x20
  __int64 v8; // x21
  __int64 v9; // x21
  __int64 v10; // x0
  __int64 v11; // x20
  __int64 v12; // x0

  if ( (unk_6E34925 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmLiveTv_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RenderTexture_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_BTM_Live_TV_);
    unk_6E34925 = 1;
  }
  v2 = *(_DWORD *)(a1 + 60);
  v3 = *(_DWORD *)(a1 + 64);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_RenderTexture_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, __int64, _QWORD))UnityEngine_RenderTexture___ctor_9)(v4, v2, v3, 16, 0);
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(a1 + 56, 0);
  v6 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_BTM_Live_TV_, v5, 0);
  if ( v4 == 0 )
    goto LABEL_20;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_name)(v4, v6, 0);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_RenderTexture__set_antiAliasing)(v4, 1, 0);
  *(_QWORD *)(a1 + 96) = v4;
  v7 = (_QWORD *)(a1 + 96);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 96, v4);
  v8 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v8, 0) & 1) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 32);
    if ( v6 == 0 )
      goto LABEL_20;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v6, 0, 0);
    v6 = *(_QWORD *)(a1 + 32);
    if ( v6 == 0 )
      goto LABEL_20;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Camera__set_targetTexture)(v6, *v7, 0);
  }
  v9 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v9, 0) & 1) == 0 )
    goto LABEL_19;
  v6 = *(_QWORD *)(a1 + 40);
  if ( v6 != 0 )
  {
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_material)(v6, 0);
    *(_QWORD *)(a1 + 112) = v10;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 112, v10);
    v6 = *(_QWORD *)(a1 + 112);
    if ( v6 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Material__set_mainTexture)(v6, *v7, 0);
      v11 = *(_QWORD *)(a1 + 112);
      v6 = M_GrahamVR_BTM_GrahamVRBtmLiveTv_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmLiveTv_TypeInfo + 228LL) == 0 )
        v6 = ((__int64 (*)(void))unk_2D83AB4)();
      if ( v11 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_Material__SetFloat_0)(
          v11,
          **(unsigned int **)(M_GrahamVR_BTM_GrahamVRBtmLiveTv_TypeInfo + 184LL),
          0,
          1.0);
LABEL_19:
        *(float *)(a1 + 124) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0)
                             + (float)((float)(*(float *)(a1 + 72) * -0.5) * (float)*(int *)(a1 + 56));
        return;
      }
    }
  }
LABEL_20:
  v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v6);
  GrahamVR_BTM_GrahamVRBtmLiveTv__OnDestroy(v12);
}


// ===== GrahamVR.BTM.GrahamVRBtmLiveTv :: private void OnDestroy()
// RVA 0x2F6E7D8-0x2F6E858
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmLiveTv__OnDestroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0

  if ( (unk_6E34926 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34926 = 1;
  }
  v2 = *(_QWORD *)(a1 + 96);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 96) != 0 )
      JUMPOUT(0x62D4888);
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmLiveTv__Update(v4);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmLiveTv :: private void Update()
// RVA 0x2F6E858-0x2F6E9A4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmLiveTv__Update(__int64 a1)
{
  float v2; // s8
  float v3; // s9
  float v4; // s10
  float v5; // s2
  float v6; // s0
  __int64 v7; // x20
  int v8; // w8
  float v9; // s1
  float v10; // s0
  __int64 result; // x0
  __int64 v12; // x20
  __int64 v13; // x0

  if ( (unk_6E34927 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmLiveTv_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34927 = 1;
  }
  if ( *(_BYTE *)(a1 + 176) != 0 )
  {
    if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) >= *(float *)(a1 + 128) )
      v2 = 0.04;
    else
      v2 = 0.9;
  }
  else
  {
    v2 = 1.0;
  }
  v3 = *(float *)(a1 + 104);
  if ( v2 <= v3 )
    v4 = 3.5;
  else
    v4 = 20.0;
  v5 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0) * v4;
  v6 = -v5;
  v7 = *(_QWORD *)(a1 + 112);
  v8 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  v9 = vabds_f32(v2, v3);
  if ( (float)(v2 - v3) >= 0.0 )
    v6 = v5;
  v10 = v3 + v6;
  if ( v9 <= v5 )
    v10 = v2;
  *(float *)(a1 + 104) = v10;
  if ( v8 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v7, 0);
  if ( (result & 1) != 0 )
  {
    v12 = *(_QWORD *)(a1 + 112);
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmLiveTv_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( v12 != 0 )
      JUMPOUT(0x62C1030);
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmLiveTv__CardFor(v13);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmLiveTv :: private static Texture2D CardFor(string id)
// RVA 0x2F6E9A4-0x2F6EADC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmLiveTv__CardFor(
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
  char v11; // w8
  __int64 result; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x0
  __int64 v19; // x0

  if ( (unk_6E34928 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Texture2D__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Texture2D__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmLiveTv_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Resources_Load_Texture2D___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_BTM_MapCards_);
    unk_6E34928 = 1;
  }
  a10 = 0;
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a1, 0);
  result = 0;
  if ( (v11 & 1) == 0 )
  {
    v13 = M_GrahamVR_BTM_GrahamVRBtmLiveTv_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmLiveTv_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v13 = M_GrahamVR_BTM_GrahamVRBtmLiveTv_TypeInfo;
    }
    v14 = *(_QWORD *)(*(_QWORD *)(v13 + 184) + 8LL);
    if ( v14 != 0 )
    {
      if ( (((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
              v14,
              a1,
              &a10,
              M_Method_System_Collections_Generic_Dictionary_string__Texture2D__TryGetValue__)
          & 1) != 0 )
        return a10;
      v15 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
              StringLiteral_BTM_MapCards_,
              a1,
              0);
      v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Resources__Load_object_)(
              v15,
              M_Method_UnityEngine_Resources_Load_Texture2D___);
      v17 = M_GrahamVR_BTM_GrahamVRBtmLiveTv_TypeInfo;
      a10 = v16;
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmLiveTv_TypeInfo + 228LL) == 0 )
      {
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmLiveTv_TypeInfo);
        v17 = M_GrahamVR_BTM_GrahamVRBtmLiveTv_TypeInfo;
      }
      v18 = *(_QWORD *)(*(_QWORD *)(v17 + 184) + 8LL);
      if ( v18 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
          v18,
          a1,
          a10,
          M_Method_System_Collections_Generic_Dictionary_string__Texture2D__set_Item__);
        return a10;
      }
    }
    v19 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmLiveTv__UpdateVote(v19);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmLiveTv :: private bool UpdateVote()
// RVA 0x2F6EADC-0x2F6F1E8
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmLiveTv__UpdateVote(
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
  __int64 v11; // x22
  __int64 v12; // x1
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  __int64 v19; // x21
  __int64 v20; // x20
  __int64 v21; // x0
  __int64 v22; // x8
  int v23; // w9
  __int64 v24; // x23
  __int64 v25; // x24
  __int64 v26; // x0
  __int64 v27; // x24
  __int64 v28; // x24
  __int64 v29; // x0
  __int64 v30; // x0
  _QWORD *v31; // x0
  _QWORD *v32; // x1
  __int64 v33; // x20
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 Map; // x8
  __int64 v43; // x0
  __int64 v44; // x22
  __int64 v45; // x0
  __int64 v46; // x22
  __int64 v47; // x0
  __int64 v48; // x0
  float v49; // s0
  int v50; // w8
  int v51; // w8
  int v52; // w22
  int v53; // w9
  int v54; // w25
  __int64 v55; // x23
  __int64 v56; // x21
  __int64 v57; // x0
  char v58; // w20
  __int64 v59; // x21
  bool v60; // zf
  _BOOL4 v61; // w22
  __int64 v62; // x0
  __int64 v63; // x0
  long double v64; // q0
  long double v65; // q1
  long double v66; // q2
  long double v67; // q3
  long double v68; // q4
  long double v69; // q5
  __int64 v70; // x21
  float v71; // s0
  float v72; // s1
  float v73; // s2
  float v74; // s8
  int v75; // w8
  float v76; // s9
  float v77; // s10
  unsigned int v78; // w9
  __int64 v79; // x0
  __int64 v80; // x0
  __int64 v81; // x0
  __int64 v82; // x1

  if ( (unk_6E34929 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmLiveTv_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_VOTES);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_VOTE);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__TO_VOTE);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_STAND_ON_PAD_);
    unk_6E34929 = 1;
  }
  a10 = 0;
  if ( byte_6E346A5[538] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo);
    byte_6E346A5[538] = 1;
  }
  v11 = **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v19 = 0;
  v20 = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v11, 0) & 1) == 0 )
    goto LABEL_24;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v19 = 0;
  v20 = 0;
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
    goto LABEL_24;
  if ( v11 == 0 )
    goto LABEL_126;
  if ( (*(_BYTE *)(v11 + 120) & 1) != 0 )
  {
    v19 = 0;
LABEL_23:
    v20 = 0;
    goto LABEL_24;
  }
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v19 = 0;
  v20 = 0;
  if ( GrahamVR_BTM_GrahamVRBtmRoundProps__VoteOpenedAt(0) <= 0.0 )
  {
LABEL_24:
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmLiveTv_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v24 = GrahamVR_BTM_GrahamVRBtmLiveTv__CardFor(v20, v12, v13, v14, v15, v16, v17, v18);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v24, 0, 0) & 1) != 0 )
    {
      v25 = *(_QWORD *)(a1 + 48);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v25, 0, 0) & 1) != 0 )
      {
        v26 = *(_QWORD *)(a1 + 48);
        if ( v26 == 0 )
          goto LABEL_126;
        v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_canvas)(v26, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v27, 0, 0) & 1) != 0 )
        {
          v28 = *(_QWORD *)(a1 + 184);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v28, 0) & 1) == 0 )
          {
            v29 = *(_QWORD *)(a1 + 48);
            if ( v29 == 0 )
              goto LABEL_126;
            v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_canvas)(v29, 0);
            if ( v30 == 0 )
              goto LABEL_126;
            v31 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v30, 0);
            if ( v31 != nullptr )
            {
              if ( *v31 == M_UnityEngine_RectTransform_TypeInfo )
                v32 = v31;
              else
                v32 = nullptr;
            }
            else
            {
              v32 = nullptr;
            }
            GrahamVR_BTM_GrahamVRBtmLiveTv__BuildVote(a1, v32);
          }
          v38 = *(_QWORD *)(a1 + 184);
          if ( v38 != 0 )
          {
            if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v38, 0) & 1) == 0 )
            {
              v39 = *(_QWORD *)(a1 + 184);
              if ( v39 == 0 )
                goto LABEL_126;
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v39, 1, 0);
              v40 = *(_QWORD *)(a1 + 48);
              if ( v40 == 0 )
                goto LABEL_126;
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v40, 0, 0);
            }
            if ( (((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__op_Inequality)(
                    *(_QWORD *)(a1 + 240),
                    v20,
                    0)
                & 1) == 0 )
            {
LABEL_70:
              if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) < *(float *)(a1 + 248) )
                return 1;
              v49 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
              v50 = *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL);
              *(float *)(a1 + 248) = v49 + 0.2;
              if ( v50 == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v21 = GrahamVR_BTM_GrahamVRBtmRoundProps__VotesFor(v20, 0);
              a10 = (unsigned int)v21;
              if ( v19 != 0 )
              {
                v51 = *(_DWORD *)(v19 + 24);
                v52 = v21;
                if ( v51 >= 1 )
                {
                  v53 = 0;
                  v54 = 0;
                  while ( v53 < (unsigned int)v51 )
                  {
                    v55 = *(_QWORD *)(v19 + 8LL * v53 + 32);
                    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
                      ((void (*)(void))unk_2D83AB4)();
                    v21 = GrahamVR_BTM_GrahamVRBtmRoundProps__VotesFor(v55, 0);
                    v51 = *(_DWORD *)(v19 + 24);
                    if ( v54 <= (int)v21 )
                      v54 = v21;
                    v53 = HIDWORD(a10) + 1;
                    HIDWORD(a10) = v53;
                    if ( v53 >= v51 )
                      goto LABEL_84;
                  }
                  goto LABEL_127;
                }
                v54 = 0;
LABEL_84:
                if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                v56 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
                if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
                v57 = GrahamVR_BTM_GrahamVRBtmRoundProps__VoteOf(v56, 0);
                v58 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__op_Equality)(v57, v20, 0);
                v59 = *(_QWORD *)(a1 + 208);
                v60 = v52 >= 1 && v52 == v54;
                v61 = !v60;
                v62 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a10, 0);
                if ( v59 != 0 )
                {
                  (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v59 + 1368LL))(
                    v59,
                    v62,
                    *(_QWORD *)(*(_QWORD *)v59 + 1376LL));
                  v63 = *(_QWORD *)(a1 + 216);
                  if ( v63 != 0 )
                  {
                    v21 = (*(__int64 (**)(void))(*(_QWORD *)v63 + 1368LL))();
                    v70 = *(_QWORD *)(a1 + 200);
                    HIDWORD(a10) = 0;
                    if ( v70 != 0 )
                    {
                      v71 = 1.0;
                      if ( v61 )
                      {
                        v71 = 0.35;
                        v72 = 0.38;
                      }
                      else
                      {
                        v72 = 0.85;
                      }
                      if ( v61 )
                        v73 = 0.4;
                      else
                        v73 = 0.2;
                      LODWORD(v68) = 1062668861;
                      LODWORD(v69) = 1064011039;
                      if ( (v58 & 1) != 0 )
                        v74 = 0.165;
                      else
                        v74 = v71;
                      v75 = *(_DWORD *)(v70 + 24);
                      if ( (v58 & 1) != 0 )
                        v76 = 0.84;
                      else
                        v76 = v72;
                      if ( (v58 & 1) != 0 )
                        v77 = 0.92;
                      else
                        v77 = v73;
                      if ( v75 >= 1 )
                      {
                        v78 = 0;
                        while ( v78 < v75 )
                        {
                          v79 = *(_QWORD *)(v70 + 8LL * (int)v78 + 32);
                          if ( v79 == 0 )
                            goto LABEL_126;
                          v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, float, float, float, float, long double, long double))(*(_QWORD *)v79 + 680LL))(
                                  v79,
                                  *(_QWORD *)(*(_QWORD *)v79 + 688LL),
                                  v74,
                                  v76,
                                  v77,
                                  1.0,
                                  v68,
                                  v69);
                          v75 = *(_DWORD *)(v70 + 24);
                          v78 = ++HIDWORD(a10);
                          if ( SHIDWORD(a10) >= v75 )
                            goto LABEL_117;
                        }
                        goto LABEL_127;
                      }
LABEL_117:
                      v80 = *(_QWORD *)(a1 + 208);
                      if ( v80 != 0 )
                      {
                        LODWORD(v64) = 1.0;
                        LODWORD(v67) = 1.0;
                        if ( v61 )
                          *(float *)&v65 = 1.0;
                        else
                          *(float *)&v65 = 0.85;
                        if ( v61 )
                          *(float *)&v66 = 1.0;
                        else
                          *(float *)&v66 = 0.2;
                        (*(void (__fastcall **)(__int64, _QWORD, long double, long double, long double, long double, long double, long double))(*(_QWORD *)v80 + 680LL))(
                          v80,
                          *(_QWORD *)(*(_QWORD *)v80 + 688LL),
                          v64,
                          v65,
                          v66,
                          v67,
                          v68,
                          v69);
                        return 1;
                      }
                    }
                  }
                }
              }
              goto LABEL_126;
            }
            *(_QWORD *)(a1 + 240) = v20;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 240, v20);
            v41 = *(_QWORD *)(a1 + 192);
            if ( v41 != 0 )
            {
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_RawImage__set_texture)(v41, v24, 0);
              if ( v11 != 0 )
              {
                Map = GrahamVR_BTM_GrahamVRBtmRoundManager__FindMap(v11, v20, 0);
                v43 = v20;
                if ( Map != 0 )
                  v43 = *(_QWORD *)(Map + 24);
                if ( v43 != 0 )
                {
                  v44 = *(_QWORD *)(a1 + 224);
                  v45 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpperInvariant)(v43, 0);
                  if ( v44 != 0 )
                  {
                    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v44 + 1368LL))(
                      v44,
                      v45,
                      *(_QWORD *)(*(_QWORD *)v44 + 1376LL));
                    v46 = *(_QWORD *)(a1 + 232);
                    HIDWORD(a10) = *(_DWORD *)(a1 + 56) + 1;
                    v47 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
                    v48 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                            StringLiteral_STAND_ON_PAD_,
                            v47,
                            StringLiteral__TO_VOTE,
                            0);
                    if ( v46 != 0 )
                    {
                      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v46 + 1368LL))(
                        v46,
                        v48,
                        *(_QWORD *)(*(_QWORD *)v46 + 1376LL));
                      goto LABEL_70;
                    }
                  }
                }
              }
            }
          }
LABEL_126:
          v21 = ((__int64 (*)(void))unk_2D83BE0)();
          goto LABEL_127;
        }
      }
    }
    v33 = *(_QWORD *)(a1 + 184);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v33, 0) & 1) != 0 )
    {
      v34 = *(_QWORD *)(a1 + 184);
      if ( v34 == 0 )
        goto LABEL_126;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v34, 0) & 1) != 0 )
      {
        v35 = *(_QWORD *)(a1 + 184);
        if ( v35 == 0 )
          goto LABEL_126;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v35, 0, 0);
        v36 = *(_QWORD *)(a1 + 48);
        if ( v36 == 0 )
          goto LABEL_126;
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Behaviour__set_enabled)(v36, 1, 0);
      }
    }
    return 0;
  }
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v21 = GrahamVR_BTM_GrahamVRBtmRoundProps__VoteMaps(0);
  if ( v21 == 0 )
    goto LABEL_126;
  v22 = *(int *)(a1 + 56);
  v23 = *(_DWORD *)(v21 + 24);
  v19 = v21;
  if ( (int)v22 >= v23 )
    goto LABEL_23;
  if ( (unsigned int)v22 < v23 )
  {
    v20 = *(_QWORD *)(v21 + 8 * v22 + 32);
    goto LABEL_24;
  }
LABEL_127:
  v81 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v21);
  return GrahamVR_BTM_GrahamVRBtmLiveTv__BuildVote(v81, v82);
}


// ===== GrahamVR.BTM.GrahamVRBtmLiveTv :: private void BuildVote(RectTransform canvas)
// RVA 0x2F6F1E8-0x2F6FAF0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmLiveTv__BuildVote(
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
        __int64 a12)
{
  _DWORD *v12; // x22
  __int64 v13; // x20
  int v16; // s2
  int v17; // s9
  float v18; // s3
  float v19; // s8
  __int64 v20; // x0
  _QWORD *v21; // x0
  float *v22; // x8
  float v23; // s10
  float v24; // s11
  float v25; // s10
  float *v26; // x8
  float v27; // s10
  float v28; // s11
  float v29; // s12
  float v30; // s13
  __int64 v31; // x8
  float v32; // s10
  float v33; // s15
  float v34; // s9
  float v35; // s11
  __int64 v36; // x23
  __int64 v37; // x23
  __int64 v38; // x23
  __int64 v39; // x23
  _QWORD *v40; // x0
  float *v41; // x8
  float v42; // s13
  float v43; // s14
  __int64 v44; // x0
  __int64 v45; // x0
  float v46; // s12
  float v47; // s9
  __int64 v48; // x0
  __int64 v49; // x0
  long double v50; // q0
  __int64 v51; // x0
  long double v52; // q0
  __int64 v53; // x0
  long double v54; // q0
  __int64 v55; // x0
  long double v56; // q0
  __int64 v57; // x0
  __int64 v58; // x19
  __int64 v59; // x0
  __int64 v61; // x0
  __int64 v62; // x0
  float v63; // s0
  float v64; // s1
  float v65; // s2
  float v66; // s3
  float v67; // s4
  float v68; // s5
  float v69; // s6
  float v70; // s7

  v13 = 115556352;
  if ( (unk_6E3492A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_RawImage___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmLiveTv_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_UI_Image___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_UI_RawImage_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Type___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_VOTES);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Vote_Card);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MAP_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Card);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_0);
    unk_6E3492A = 1;
  }
  HIDWORD(a12) = 0;
  if ( a2 == 0 )
    goto LABEL_46;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_RectTransform__get_rect)(a2, 0);
  v17 = v16;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_RectTransform__get_rect)(a2, 0);
  v19 = v18;
  v13 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 1);
  v12 = (_DWORD *)M_UnityEngine_RectTransform_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
  v20 = ((__int64 (__fastcall *)(_DWORD *, _QWORD))System_Type__GetTypeFromHandle)(v12, 0);
  if ( v13 == 0 )
    goto LABEL_46;
  v12 = (_DWORD *)v20;
  if ( v20 != 0 )
  {
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v20, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
    if ( v20 == 0 )
      goto LABEL_48;
  }
  if ( *(_DWORD *)(v13 + 24) == 0 )
    goto LABEL_47;
  *(_QWORD *)(v13 + 32) = v12;
  ((void (__fastcall *)(__int64, _DWORD *))unk_2D838E4)(v13 + 32, v12);
  v12 = (_DWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  ((void (__fastcall *)(_DWORD *, _QWORD, __int64, _QWORD))UnityEngine_GameObject___ctor_1)(
    v12,
    StringLiteral_Vote_Card,
    v13,
    0);
  *(_QWORD *)(a1 + 184) = v12;
  v13 = a1 + 184;
  ((void (__fastcall *)(__int64, _DWORD *))unk_2D838E4)(a1 + 184, v12);
  if ( *(_QWORD *)(a1 + 184) == 0 )
    goto LABEL_46;
  v21 = (_QWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__get_transform)(
                    *(_QWORD *)(a1 + 184),
                    0);
  if ( v21 == nullptr )
    goto LABEL_46;
  v13 = (__int64)v21;
  if ( *v21 != M_UnityEngine_RectTransform_TypeInfo )
  {
LABEL_49:
    ((void (__fastcall *)(__int64))unk_2D83F60)(v13);
    goto LABEL_50;
  }
  ((void (__fastcall *)(_QWORD *, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v21, a2, 0, 0);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__SetAsFirstSibling)(v13, 0);
  if ( byte_6E343DF[2] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
    byte_6E343DF[2] = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMin)(
    v13,
    0,
    **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL));
  if ( byte_6E346A5[530] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
    byte_6E346A5[530] = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMax)(
    v13,
    0,
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 8LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 12LL));
  if ( byte_6E343DF[2] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
    byte_6E343DF[2] = 1;
  }
  v22 = *(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL);
  v23 = *v22;
  v24 = v22[1];
  ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_offsetMax)(v13, 0, *v22, v24);
  ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_offsetMin)(v13, 0, v23, v24);
  v25 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v13, 0);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v13, 0);
  ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Transform__set_localPosition)(v13, 0, v25);
  if ( byte_6E343DF[2] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
    byte_6E343DF[2] = 1;
  }
  v26 = *(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL);
  LODWORD(a12) = v17;
  v27 = *v26;
  v28 = v26[1];
  if ( byte_6E346A5[530] != 0 )
  {
    v29 = v26[2];
    v30 = v26[3];
  }
  else
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
    byte_6E346A5[530] = 1;
    v31 = *(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL);
    v29 = *(float *)(v31 + 8);
    v30 = *(float *)(v31 + 12);
    if ( byte_6E343DF[2] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
      byte_6E343DF[2] = 1;
    }
  }
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmLiveTv_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_BTM_GrahamVRBtmLiveTv__Box(v13, 0.02, 0.02, 0.03, 1.0, v27, v28, v29, v30);
  v32 = v19 * 0.06;
  v33 = v32 + v32;
  v34 = (float)((float)(v19 - (float)(v32 + v32)) + (float)(v19 - (float)(v32 + v32))) / 3.0;
  v35 = v19 - (float)(v19 * 0.06);
  v12 = (_DWORD *)((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_UI_Image___TypeInfo, 1);
  v20 = GrahamVR_BTM_GrahamVRBtmLiveTv__Box(v13, 0.5, 0.5, 0.5, 1.0, 0.0, 0.0, 0.0, 0.0);
  if ( v12 == nullptr )
    goto LABEL_46;
  v36 = v20;
  if ( v20 != 0 )
  {
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v20, *(_QWORD *)(*(_QWORD *)v12 + 64LL));
    if ( v20 == 0 )
      goto LABEL_48;
  }
  if ( v12[6] == 0 )
    goto LABEL_47;
  *((_QWORD *)v12 + 4) = v36;
  ((void (__fastcall *)(_DWORD *, __int64))unk_2D838E4)(v12 + 8, v36);
  *(_QWORD *)(a1 + 200) = v12;
  ((void (__fastcall *)(__int64, _DWORD *))unk_2D838E4)(a1 + 200, v12);
  v12 = (_DWORD *)((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 2);
  v20 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_UnityEngine_RectTransform_var, 0);
  if ( v12 == nullptr )
    goto LABEL_46;
  v37 = v20;
  if ( v20 != 0 )
  {
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v20, *(_QWORD *)(*(_QWORD *)v12 + 64LL));
    if ( v20 == 0 )
      goto LABEL_48;
  }
  if ( v12[6] == 0 )
    goto LABEL_47;
  *((_QWORD *)v12 + 4) = v37;
  ((void (__fastcall *)(_DWORD *, __int64))unk_2D838E4)(v12 + 8, v37);
  v20 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_UnityEngine_UI_RawImage_var, 0);
  v38 = v20;
  if ( v20 != 0 )
  {
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v20, *(_QWORD *)(*(_QWORD *)v12 + 64LL));
    if ( v20 == 0 )
      goto LABEL_48;
  }
  if ( (v12[6] & 0xFFFFFFFE) == 0 )
  {
LABEL_47:
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v20);
LABEL_48:
    v61 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v20);
    ((void (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v61, 0);
    goto LABEL_49;
  }
  *((_QWORD *)v12 + 5) = v38;
  ((void (__fastcall *)(_DWORD *, __int64))unk_2D838E4)(v12 + 10, v38);
  v39 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _DWORD *, _QWORD))UnityEngine_GameObject___ctor_1)(
    v39,
    StringLiteral_Card,
    v12,
    0);
  if ( v39 == 0
    || (v40 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v39, 0)) == nullptr )
  {
LABEL_46:
    v20 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_47;
  }
  v12 = v40;
  if ( *v40 == M_UnityEngine_RectTransform_TypeInfo )
  {
    ((void (__fastcall *)(_QWORD *, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v40, v13, 0, 0);
    if ( byte_6E343DF[2] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
      byte_6E343DF[2] = 1;
    }
    v41 = *(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL);
    v42 = *v41;
    v43 = v41[1];
    ((void (__fastcall *)(_DWORD *, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMax)(v12, 0, *v41, v43);
    ((void (__fastcall *)(_DWORD *, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMin)(v12, 0, v42, v43);
    ((void (__fastcall *)(_DWORD *, _QWORD, float, float))UnityEngine_RectTransform__set_offsetMin)(
      v12,
      0,
      v19 * 0.06,
      v19 * 0.06);
    ((void (__fastcall *)(_DWORD *, _QWORD, float, float))UnityEngine_RectTransform__set_offsetMax)(
      v12,
      0,
      v32 + v34,
      v19 - v32);
    v44 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
            v39,
            M_Method_UnityEngine_GameObject_GetComponent_RawImage___);
    *(_QWORD *)(a1 + 192) = v44;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 192, v44);
    v45 = *(_QWORD *)(a1 + 192);
    if ( v45 != 0 )
    {
      v12 = &StringLiteral_VOTES;
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v45 + 712LL))(
        v45,
        0,
        *(_QWORD *)(*(_QWORD *)v45 + 720LL));
      v46 = v33 + v34;
      HIDWORD(a12) = *(_DWORD *)(a1 + 56) + 1;
      v47 = (float)(*(float *)&a12 - (float)(v33 + v34)) - v32;
      v48 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a12 + 4, 0);
      v49 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_MAP_, v48, 0);
      GrahamVR_BTM_GrahamVRBtmLiveTv__Text(
        a1,
        v13,
        v49,
        v19 * 0.07,
        0.165,
        0.84,
        0.92,
        1.0,
        v46,
        v35 - (float)(v19 * 0.1),
        v47);
      *(__n128 *)&v50 = GrahamVR_BTM_GrahamVRBtmLiveTv__Text(
                          a1,
                          v13,
                          StringLiteral_,
                          v19 * 0.1,
                          1.0,
                          1.0,
                          1.0,
                          1.0,
                          v46,
                          v35 + (float)(v19 * -0.26),
                          v47);
      *(_QWORD *)(a1 + 224) = v51;
      ((void (__fastcall *)(__int64, long double))unk_2D838E4)(a1 + 224, v50);
      *(__n128 *)&v52 = GrahamVR_BTM_GrahamVRBtmLiveTv__Text(
                          a1,
                          v13,
                          StringLiteral_0,
                          v19 * 0.32,
                          1.0,
                          1.0,
                          1.0,
                          1.0,
                          v46,
                          v19 * 0.3,
                          v47);
      *(_QWORD *)(a1 + 208) = v53;
      ((void (__fastcall *)(__int64, long double))unk_2D838E4)(a1 + 208, v52);
      *(__n128 *)&v54 = GrahamVR_BTM_GrahamVRBtmLiveTv__Text(
                          a1,
                          v13,
                          StringLiteral_VOTES,
                          v19 * 0.08,
                          1.0,
                          1.0,
                          1.0,
                          0.7,
                          v46,
                          v19 * 0.22,
                          v47);
      *(_QWORD *)(a1 + 216) = v55;
      ((void (__fastcall *)(__int64, long double))unk_2D838E4)(a1 + 216, v54);
      *(__n128 *)&v56 = GrahamVR_BTM_GrahamVRBtmLiveTv__Text(
                          a1,
                          v13,
                          StringLiteral_,
                          v19 * 0.055,
                          1.0,
                          1.0,
                          1.0,
                          0.55,
                          v46,
                          v19 * 0.06,
                          v47);
      *(_QWORD *)(a1 + 232) = v57;
      v58 = a1 + 232;
      ((void (__fastcall *)(__int64, __int64, long double))unk_2D838E4)(v58, v57, v56);
      v59 = *(_QWORD *)(v58 - 48);
      if ( v59 != 0 )
        return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v59, 0, 0);
    }
    goto LABEL_46;
  }
LABEL_50:
  v62 = ((__int64 (__fastcall *)(_DWORD *))unk_2D83F60)(v12);
  return GrahamVR_BTM_GrahamVRBtmLiveTv__Box(v62, v63, v64, v65, v66, v67, v68, v69, v70);
}


// ===== GrahamVR.BTM.GrahamVRBtmLiveTv :: private static Image Box(RectTransform p, Color c, Vector2 aMin, Vector2 aMax, Vector2 oMin, Vector2 oMax)
// RVA 0x2F6FAF0-0x2F6FDCC
__n128 __fastcall GrahamVR_BTM_GrahamVRBtmLiveTv__Box(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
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
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34)
{
  __int64 v43; // x0
  __int64 v44; // x21
  __int64 v45; // x20
  __int64 v46; // x0
  __int64 v47; // x21
  __int64 v48; // x21
  __int64 v49; // x21
  __int64 v50; // x19
  __n128 result; // q0
  __int64 v52; // x0
  __int64 v53; // x0
  __int64 v54; // x1
  __int64 v55; // x2
  float v56; // s0
  float v57; // s1
  float v58; // s2
  float v59; // s3
  float v60; // s4
  float v61; // s5
  float v62; // s6
  float v63; // s7

  if ( (unk_6E3492B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Image___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_UI_Image_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Type___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Box);
    unk_6E3492B = 1;
  }
  v43 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 2);
  v44 = M_UnityEngine_RectTransform_var;
  v45 = v43;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
  v46 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v44, 0);
  if ( v45 == 0 )
    goto LABEL_17;
  v47 = v46;
  if ( v46 != 0 )
  {
    v46 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v46, *(_QWORD *)(*(_QWORD *)v45 + 64LL));
    if ( v46 == 0 )
      goto LABEL_19;
  }
  if ( *(_DWORD *)(v45 + 24) == 0 )
    goto LABEL_18;
  *(_QWORD *)(v45 + 32) = v47;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v45 + 32, v47);
  v46 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_UnityEngine_UI_Image_var, 0);
  v48 = v46;
  if ( v46 != 0 )
  {
    v46 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v46, *(_QWORD *)(*(_QWORD *)v45 + 64LL));
    if ( v46 == 0 )
      goto LABEL_19;
  }
  if ( (*(_DWORD *)(v45 + 24) & 0xFFFFFFFE) == 0 )
  {
LABEL_18:
    v46 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v46);
LABEL_19:
    v52 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v46);
    ((void (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v52, 0);
    goto LABEL_20;
  }
  *(_QWORD *)(v45 + 40) = v48;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v45 + 40, v48);
  v49 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v46 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_GameObject___ctor_1)(
          v49,
          StringLiteral_Box,
          v45,
          0);
  if ( v49 == 0 || (v46 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v49, 0)) == 0 )
  {
LABEL_17:
    v46 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v46);
    goto LABEL_18;
  }
  v45 = v46;
  if ( *(_QWORD *)v46 == M_UnityEngine_RectTransform_TypeInfo )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v46, a1, 0, 0);
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMin)(v45, 0, a6, a7);
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMax)(v45, 0, a8, a9);
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_offsetMin)(
      v45,
      0,
      *(float *)&a33,
      *((float *)&a33 + 1));
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_offsetMax)(
      v45,
      0,
      *(float *)&a34,
      *((float *)&a34 + 1));
    v46 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
            v49,
            M_Method_UnityEngine_GameObject_GetComponent_Image___);
    if ( v46 != 0 )
    {
      v50 = v46;
      (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v46 + 680LL))(
        v46,
        *(_QWORD *)(*(_QWORD *)v46 + 688LL),
        a2,
        a3,
        a4,
        a5);
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v50 + 712LL))(
        v50,
        0,
        *(_QWORD *)(*(_QWORD *)v50 + 720LL));
      return result;
    }
    goto LABEL_17;
  }
LABEL_20:
  v53 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v45);
  return GrahamVR_BTM_GrahamVRBtmLiveTv__Text(v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63);
}


// ===== GrahamVR.BTM.GrahamVRBtmLiveTv :: private TMP_Text Text(RectTransform p, string s, float size, Color c, float x, float y, float w, float h)
// RVA 0x2F6FDCC-0x2F701D8
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmLiveTv__Text(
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
        float a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        double a17,
        double a18,
        double a19,
        double a20,
        double a21,
        double a22,
        double a23,
        double a24,
        double a25,
        double a26,
        double a27,
        double a28,
        double a29,
        float a30)
{
  __int64 v46; // x23
  __int64 v47; // x22
  __int64 v48; // x0
  __int64 v49; // x22
  __int64 v50; // x22
  float v51; // s8
  float *v52; // x8
  float v53; // s10
  float v54; // s11
  __int64 v55; // x0
  __int64 v56; // x22
  __int64 v57; // x21
  float v58; // s10
  float v59; // s8
  __int64 v60; // x8
  __int64 v61; // x0
  __int64 v63; // x0
  __int64 v64; // x0
  float v65; // [xsp+4h] [xbp+4h]
  float v66; // [xsp+Ch] [xbp+Ch]

  if ( (unk_6E3492C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_TextMeshProUGUI___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Type___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Text);
    unk_6E3492C = 1;
  }
  v46 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 1);
  v47 = M_UnityEngine_RectTransform_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
  v48 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v47, 0);
  if ( v46 == 0 )
    goto LABEL_23;
  v49 = v48;
  if ( v48 != 0 )
  {
    v48 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v48, *(_QWORD *)(*(_QWORD *)v46 + 64LL));
    if ( v48 == 0 )
      goto LABEL_26;
  }
  if ( *(_DWORD *)(v46 + 24) == 0 )
    goto LABEL_24;
  *(_QWORD *)(v46 + 32) = v49;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v46 + 32, v49);
  v50 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v48 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_GameObject___ctor_1)(
          v50,
          StringLiteral_Text,
          v46,
          0);
  if ( v50 == 0 || (v48 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v50, 0)) == 0 )
  {
LABEL_23:
    v48 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v48);
LABEL_24:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(v48);
    goto LABEL_25;
  }
  v66 = a4;
  v46 = v48;
  if ( *(_QWORD *)v48 == M_UnityEngine_RectTransform_TypeInfo )
  {
    v65 = a6;
    v51 = a7;
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v48, a2, 0, 0);
    if ( byte_6E343DF[2] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
      byte_6E343DF[2] = 1;
    }
    v52 = *(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL);
    v53 = *v52;
    v54 = v52[1];
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_pivot)(v46, 0, *v52, v54);
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMax)(v46, 0, v53, v54);
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMin)(v46, 0, v53, v54);
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchoredPosition)(
      v46,
      0,
      a9,
      a10);
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_sizeDelta)(v46, 0, a11, a30);
    v55 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
            v50,
            M_Method_UnityEngine_GameObject_AddComponent_TextMeshProUGUI___);
    v56 = *(_QWORD *)(a1 + 48);
    v57 = v55;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v48 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v56, 0);
    v58 = v51;
    if ( (v48 & 1) != 0 )
    {
      v59 = v66;
      v60 = *(_QWORD *)(a1 + 48);
      if ( v60 != 0 && v57 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_font)(v57, *(_QWORD *)(v60 + 248), 0);
        v48 = *(_QWORD *)(a1 + 48);
        if ( v48 != 0 )
        {
          v61 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v48 + 1384LL))(
                  v48,
                  *(_QWORD *)(*(_QWORD *)v48 + 1392LL));
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v57 + 1400LL))(
            v57,
            v61,
            *(_QWORD *)(*(_QWORD *)v57 + 1408LL));
LABEL_22:
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v57 + 1368LL))(
            v57,
            a3,
            *(_QWORD *)(*(_QWORD *)v57 + 1376LL));
          ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_fontSize)(v57, 0, v59);
          (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v57 + 680LL))(
            v57,
            *(_QWORD *)(*(_QWORD *)v57 + 688LL),
            a5,
            v65,
            v58,
            a8);
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v57 + 712LL))(
            v57,
            0,
            *(_QWORD *)(*(_QWORD *)v57 + 720LL));
          ((void (__fastcall *)(__int64, __int64, _QWORD))TMPro_TMP_Text__set_alignment)(v57, 1025, 0);
          ((void (__fastcall *)(__int64, __int64, _QWORD))TMPro_TMP_Text__set_enableWordWrapping)(v57, 1, 0);
          ((void (__fastcall *)(__int64, __int64, _QWORD))TMPro_TMP_Text__set_enableAutoSizing)(v57, 1, 0);
          ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_fontSizeMin)(v57, 0, v59 * 0.4);
          ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_fontSizeMax)(v57, 0, v59);
          return v57;
        }
      }
    }
    else
    {
      v59 = v66;
      if ( v57 != 0 )
        goto LABEL_22;
    }
    goto LABEL_23;
  }
LABEL_25:
  v48 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v46);
LABEL_26:
  v63 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v48);
  v64 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v63, 0);
  return GrahamVR_BTM_GrahamVRBtmLiveTv__LateUpdate(v64);
}


// ===== GrahamVR.BTM.GrahamVRBtmLiveTv :: private void LateUpdate()
// RVA 0x2F701D8-0x2F70B2C
// local variable allocation has failed, the output may be wrong!
void __fastcall GrahamVR_BTM_GrahamVRBtmLiveTv__LateUpdate(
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
        unsigned __int64 a19,
        float a20,
        __int128 a21,
        __int128 a22)
{
  __int64 v15; // x20
  float v16; // s0
  float v17; // s2
  int v18; // w8
  __int64 v19; // x20
  unsigned int v20; // w21
  __int64 v21; // x22
  __int64 v22; // x21
  __int64 v23; // x8
  __int64 v24; // x21
  __int64 v25; // x8
  __int64 v26; // x20
  float v27; // s8
  float v28; // s1
  float v29; // s9
  float v30; // s2
  float v31; // s10
  float *v32; // x8
  float v33; // s12
  float v34; // s13
  float v35; // s11
  float v36; // s0
  float v37; // s1
  float v38; // s0
  float v39; // s8
  float v40; // s9
  float v41; // s10
  __int64 v42; // x21
  float v43; // s0
  __int64 v44; // x0
  float v45; // s0
  float v46; // s1
  float v47; // s1
  float v48; // s14
  __int64 v49; // x0
  __int64 v50; // x21
  float v51; // s0
  float v52; // s1
  float v53; // s2
  __int64 v54; // x0
  float v55; // s8
  float v56; // s9
  float v57; // s10
  float v58; // s12
  float v59; // s1
  float v60; // s13
  float v61; // s2
  float v62; // s11
  float v63; // s0
  float v64; // s3
  float v65; // s14
  float v66; // s0
  float v67; // s1
  float v68; // s2
  float v69; // s3
  __int64 Map; // x21
  __int64 v71; // x20
  __int64 v72; // x0
  __int64 v73; // x22
  __int64 v74; // x21
  __int64 v75; // x3
  __int64 v76; // x0
  float *v77; // x8
  float v78; // s1
  float v79; // s2
  float v80; // s0
  float v81; // s3
  float v82; // s8
  float v83; // s1
  float v84; // s9
  float v85; // s2
  float v86; // s10
  float v87; // s0
  float *v88; // x8
  float v89; // s8
  float v90; // s9
  float v91; // s10
  float v92; // s11
  float v93; // s1
  float v94; // s12
  float v95; // s2
  float v96; // s13
  float v97; // s11
  float v98; // s1
  float v99; // s12
  float v100; // s2
  float v101; // s13
  float v102; // s1
  float v103; // s2
  float v104; // s1
  float v105; // s2
  __int64 v106; // x0
  __int64 v107; // x0
  __int64 v108; // x21
  __int64 v109; // x0
  float v110; // s0
  float v111; // s1
  float v112; // s2
  __int64 v113; // x0
  __int64 v114; // x21
  float v115; // s0
  float v116; // s1
  float v117; // s2
  __int64 v118; // x0
  float v119; // s8
  float v120; // s9
  float v121; // s10
  __int64 v122; // x0
  long double v123; // q0
  float v124; // s1
  float v125; // s2
  __int64 v126; // x20
  __int64 v127; // x0
  __int64 v128; // x0
  __int64 v129; // x20
  __int64 v130; // x0
  __int64 v131; // x0
  __int64 v132; // x0

  if ( (unk_6E3492D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmLiveTv_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__color__FF3B3B_NO_SIGNAL__color_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__color__FF3B3B_CAM_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__color__FF3B3B_LIVE__color___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___color___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E3492D = 1;
  }
  a20 = 0.0;
  a19 = 0;
  HIDWORD(a18) = 0;
  *(__int128 *)((char *)&a22 + 12) = 0u;
  a21 = 0u;
  a22 = 0u;
  if ( (GrahamVR_BTM_GrahamVRBtmLiveTv__UpdateVote(a1, a2, a3, a4, a5, a6, a7, a8) & 1) != 0 )
  {
    *(_DWORD *)(a1 + 128) = 0;
    *(_BYTE *)(a1 + 176) = 1;
    return;
  }
  v15 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v15, 0) & 1) != 0
    && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) >= *(float *)(a1 + 120) )
  {
    ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    v17 = *(float *)(a1 + 68);
    v18 = byte_6E346A5[538];
    if ( v17 < 1.0 )
      v17 = 1.0;
    *(float *)(a1 + 120) = v16 + (float)(1.0 / v17);
    if ( v18 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo);
      byte_6E346A5[538] = 1;
    }
    v19 = **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo + 184LL);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v19, 0) & 1) == 0 )
      goto LABEL_21;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) != 0 )
    {
      if ( v19 == 0 )
        goto LABEL_104;
      v20 = *(_BYTE *)(v19 + 120) & 1;
    }
    else
    {
LABEL_21:
      v20 = 0;
    }
    if ( (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 124)) <= *(float *)(a1 + 72) )
    {
      v21 = *(_QWORD *)(a1 + 152);
      if ( v20 != 0 )
      {
        if ( (((__int64 (*)(void))GrahamVR_BTM_GrahamVRBtmLiveTv__Alive)() & 1) != 0 )
          goto LABEL_26;
      }
      else
      {
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v21, 0) & 1) == 0 )
        {
LABEL_26:
          v22 = *(_QWORD *)(a1 + 152);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v22, 0) & 1) == 0 )
            goto LABEL_47;
          v23 = *(_QWORD *)(a1 + 152);
          if ( v23 == 0 )
            goto LABEL_104;
          v24 = *(_QWORD *)(v23 + 40);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v24, 0) & 1) != 0 )
          {
            v25 = *(_QWORD *)(a1 + 152);
            if ( v25 == 0 )
              goto LABEL_104;
            v26 = *(_QWORD *)(v25 + 40);
            if ( v26 == 0 )
              goto LABEL_104;
            v27 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_forward)(*(_QWORD *)(v25 + 40), 0);
            v29 = v28;
            v31 = v30;
            if ( byte_6E343E6[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343E6[0] = 1;
            }
            v32 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            v34 = v32[6];
            v33 = v32[7];
            v35 = v32[8];
            if ( byte_6E346A5[1] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
              byte_6E346A5[1] = 1;
            }
            v36 = (float)(v35 * v35) + (float)((float)(v34 * v34) + (float)(v33 * v33));
            if ( v36 >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
            {
              v37 = (float)(v31 * v35) + (float)((float)(v27 * v34) + (float)(v29 * v33));
              v27 = v27 - (float)((float)(v34 * v37) / v36);
              v29 = v29 - (float)((float)(v33 * v37) / v36);
              v31 = v31 - (float)((float)(v35 * v37) / v36);
            }
            a19 = __PAIR64__(LODWORD(v29), LODWORD(v27));
            a20 = v31;
            if ( byte_6E3446D[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
              byte_6E3446D[0] = 1;
            }
            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v38 = sqrtf((float)(v31 * v31) + (float)((float)(v27 * v27) + (float)(v29 * v29)));
            if ( v38 <= 0.00001 )
            {
              if ( byte_6E343DF[0] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                byte_6E343DF[0] = 1;
              }
              v77 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
              v39 = *v77;
              v40 = v77[1];
              v41 = v77[2];
            }
            else
            {
              v39 = v27 / v38;
              v40 = v29 / v38;
              v41 = v31 / v38;
            }
            if ( (float)((float)((float)(v39 * v39) + (float)(v40 * v40)) + (float)(v41 * v41)) < 0.01 )
            {
              v39 = ((float (__fastcall *)(_QWORD))unk_2EE99E4)(0);
              v40 = v78;
              v41 = v79;
            }
            v80 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v26, 0);
            v81 = *(float *)(a1 + 84);
            v82 = v80 - (float)(v39 * v81);
            v84 = v83 - (float)(v40 * v81);
            v86 = v85 - (float)(v41 * v81);
            if ( byte_6E343E6[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343E6[0] = 1;
            }
            v87 = *(float *)(a1 + 88);
            v88 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            v89 = v82 + (float)(v88[6] * v87);
            v90 = v84 + (float)(v88[7] * v87);
            v91 = v86 + (float)(v88[8] * v87);
            v92 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v26, 0);
            v94 = v93;
            v96 = v95;
            if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int128 *, _QWORD, float, float, float, float, float, float))UnityEngine_Physics__Linecast_0)(
                    &a21,
                    0,
                    v92,
                    v94,
                    v96,
                    v89,
                    v90,
                    v91)
                & 1) != 0 )
            {
              v97 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a21, 0);
              v99 = v98;
              v101 = v100;
              *(float *)&a19 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v26, 0)
                             - v89;
              *((float *)&a19 + 1) = v102 - v90;
              a20 = v103 - v91;
              v89 = v97 + (float)(((float (__fastcall *)(unsigned __int64 *, _QWORD))unk_2EC4750)(&a19, 0) * 0.2);
              v90 = v99 + (float)(v104 * 0.2);
              v91 = v101 + (float)(v105 * 0.2);
            }
            v106 = *(_QWORD *)(a1 + 32);
            if ( v106 == 0 )
              goto LABEL_104;
            v107 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v106, 0);
            if ( *(_QWORD *)(a1 + 32) == 0 )
              goto LABEL_104;
            v108 = v107;
            v109 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(
                     *(_QWORD *)(a1 + 32),
                     0);
            if ( v109 == 0 )
              goto LABEL_104;
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v109, 0);
            if ( v108 == 0 )
              goto LABEL_104;
            ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
              v108,
              0,
              v110 + (float)((float)(v89 - v110) * 0.5),
              v111 + (float)((float)(v90 - v111) * 0.5),
              v112 + (float)((float)(v91 - v112) * 0.5));
            v113 = *(_QWORD *)(a1 + 32);
            if ( v113 == 0 )
              goto LABEL_104;
            v114 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v113, 0);
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v26, 0);
            v118 = *(_QWORD *)(a1 + 32);
            if ( v118 == 0 )
              goto LABEL_104;
            v119 = v115;
            v120 = v116;
            v121 = v117;
            v122 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v118, 0);
            if ( v122 == 0 )
              goto LABEL_104;
            v123 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v122, 0);
            ((void (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__LookRotation_0)(
              0,
              v119 - *(float *)&v123,
              v120 - v124,
              v121 - v125);
            if ( v114 == 0 )
              goto LABEL_104;
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_rotation)(v114, 0);
            v126 = *(_QWORD *)(a1 + 152);
            if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmLiveTv_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v127 = GrahamVR_BTM_GrahamVRBtmLiveTv__NameOf(v126);
            v76 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                    StringLiteral__color__FF3B3B_LIVE__color___,
                    v127,
                    0);
          }
          else
          {
LABEL_47:
            v42 = *(_QWORD *)(a1 + 136);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v42, 0) & 1) == 0 )
            {
              GrahamVR_BTM_GrahamVRBtmLiveTv__SetLabel(a1, StringLiteral__color__FF3B3B_NO_SIGNAL__color_);
              *(_BYTE *)(a1 + 176) = 0;
              return;
            }
            v43 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
            v44 = *(_QWORD *)(a1 + 32);
            v45 = (float)(v43 - *(float *)(a1 + 124)) / *(float *)(a1 + 72);
            v46 = 1.0;
            if ( v45 <= 1.0 )
              v46 = v45;
            v47 = v46 + -0.5;
            if ( v45 >= 0.0 )
              v48 = v47;
            else
              v48 = -0.5;
            if ( v44 == 0 )
              goto LABEL_104;
            v49 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v44, 0);
            if ( *(_QWORD *)(a1 + 136) == 0 )
              goto LABEL_104;
            v50 = v49;
            ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(*(_QWORD *)(a1 + 136), 0);
            v54 = *(_QWORD *)(a1 + 136);
            if ( v54 == 0 )
              goto LABEL_104;
            v55 = v51;
            v56 = v52;
            v57 = v53;
            LODWORD(v58) = ((__n128 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v54, 0).n128_u32[0];
            v60 = v59;
            v62 = v61;
            v63 = v48 * *(float *)(a1 + 80);
            v65 = v64;
            ((void (__fastcall *)(_QWORD, double, float, double))UnityEngine_Quaternion__Internal_FromEulerRad)(
              0,
              0.0,
              v63 * 0.017453,
              0.0);
            if ( v50 == 0 )
              goto LABEL_104;
            ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
              v50,
              0,
              v55,
              v56,
              v57,
              (float)((float)(v60 * v68) + (float)((float)(v65 * v66) + (float)(v58 * v69))) - (float)(v62 * v67),
              (float)((float)(v62 * v66) + (float)((float)(v65 * v67) + (float)(v60 * v69))) - (float)(v58 * v68),
              (float)((float)(v58 * v67) + (float)((float)(v65 * v68) + (float)(v62 * v69))) - (float)(v60 * v66),
              (float)((float)((float)(v65 * v69) - (float)(v58 * v66)) - (float)(v60 * v67)) - (float)(v62 * v68));
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            Map = 0;
            if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v19, 0) & 1) != 0 )
            {
              if ( v19 == 0 )
                goto LABEL_104;
              Map = GrahamVR_BTM_GrahamVRBtmRoundManager__FindMap(v19, *(_QWORD *)(a1 + 144), 0);
            }
            HIDWORD(a18) = *(_DWORD *)(a1 + 56) + 1;
            v71 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a18 + 4, 0);
            if ( Map != 0 )
            {
              v72 = *(_QWORD *)(Map + 24);
              if ( v72 == 0 )
                goto LABEL_104;
              v73 = StringLiteral__color__FF3B3B_CAM_;
              v74 = StringLiteral___color___;
              v75 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpperInvariant)(v72, 0);
            }
            else
            {
              v74 = StringLiteral___color___;
              v73 = StringLiteral__color__FF3B3B_CAM_;
              v75 = StringLiteral_;
            }
            v76 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_String__Concat_5)(
                    v73,
                    v71,
                    v74,
                    v75,
                    0);
          }
          GrahamVR_BTM_GrahamVRBtmLiveTv__SetLabel(a1, v76);
          v128 = M_UnityEngine_Object_TypeInfo;
          v129 = *(_QWORD *)(a1 + 40);
          *(_BYTE *)(a1 + 176) = 1;
          if ( *(_DWORD *)(v128 + 228) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v129, 0) & 1) != 0 )
          {
            v130 = *(_QWORD *)(a1 + 40);
            if ( v130 == 0 )
              goto LABEL_104;
            if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_isVisible)(v130, 0) & 1) == 0 )
              return;
          }
          v131 = *(_QWORD *)(a1 + 32);
          if ( v131 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Camera__Render)(v131, 0);
            return;
          }
LABEL_104:
          v132 = ((__int64 (*)(void))unk_2D83BE0)();
          GrahamVR_BTM_GrahamVRBtmLiveTv__Alive(v132);
          return;
        }
      }
    }
    GrahamVR_BTM_GrahamVRBtmLiveTv__NextShot(a1, v19, v20);
    goto LABEL_26;
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmLiveTv :: private bool Alive(GrahamVRNetworkPlayer p)
// RVA 0x2F70B2C-0x2F70C60
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmLiveTv__Alive(__int64 a1, __int64 a2)
{
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v8; // x0
  __int64 v9; // x1
  __int64 v10; // x2

  if ( (unk_6E34931 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34931 = 1;
  }
  if ( byte_6E346A5[538] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo);
    byte_6E346A5[538] = 1;
  }
  v3 = **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a2, 0) & 1) == 0 )
    return 0;
  if ( a2 != 0 )
  {
    v4 = *(_QWORD *)(a2 + 40);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v4, 0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v3, 0) & 1) != 0 )
      {
        if ( v3 != 0 )
        {
          v5 = *(_QWORD *)(v3 + 152);
          v6 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a2, 0);
          if ( v6 != 0 )
            return (int)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Array__IndexOf_int_)(
                          v5,
                          *(unsigned int *)(v6 + 136),
                          M_Method_System_Array_IndexOf_int___) >= 0;
        }
        goto LABEL_19;
      }
    }
    return 0;
  }
LABEL_19:
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmLiveTv__NextShot(v8, v9, v10);
}


// ===== GrahamVR.BTM.GrahamVRBtmLiveTv :: private void NextShot(GrahamVRBtmRoundManager gm, bool live)
// RVA 0x2F70C60-0x2F71378
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmLiveTv__NextShot(
        __int64 a1,
        __int64 a2,
        char a3,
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
  float v18; // s0
  float v19; // s1
  __int64 result; // x0
  __int64 v21; // x21
  __int64 v22; // x24
  __int64 v23; // x0
  __int64 v24; // x25
  __int64 v25; // x20
  __int64 v26; // x8
  unsigned __int64 v27; // x22
  __int64 PlayerByActorId; // x26
  __int64 v29; // x27
  __int64 v30; // x8
  __int64 v31; // x9
  __int64 v32; // x10
  __int64 v33; // x0
  int v34; // w8
  __int64 v35; // x8
  int v36; // w2
  int v37; // w9
  __int64 v38; // x8
  int v39; // w2
  int v40; // w9
  __int64 v41; // x21
  __int64 v42; // x0
  __int64 v43; // x27
  __int64 v44; // x29
  __int64 v45; // x8
  unsigned __int64 v46; // x22
  __int64 v47; // x23
  __int64 v48; // x0
  __int64 v49; // x8
  __int64 v50; // x10
  __int64 v51; // x8
  __int64 v52; // x1
  __int64 v53; // x0
  __int64 v54; // x8
  __int64 v55; // x10
  __int64 v56; // x8
  int v57; // w8
  int v58; // w9
  unsigned int v59; // w21
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 v63; // x21
  int v64; // w1
  __int64 v65; // x21
  __int64 v66; // x0
  __int64 v67; // x0

  if ( (unk_6E3492F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmRoundManager_MapEntry__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmRoundManager_MapEntry__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmRoundManager_MapEntry__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmRoundManager_MapEntry__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer__get_Item__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRNetworkPlayer__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3492F = 1;
  }
  a15 = 0u;
  a16 = 0;
  *(float *)(a1 + 124) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  v18 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  v19 = *(float *)(a1 + 76);
  *(_QWORD *)(a1 + 152) = 0;
  *(float *)(a1 + 128) = v18 + v19;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 152, 0);
  *(_QWORD *)(a1 + 136) = 0;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 136, 0);
  ++*(_DWORD *)(a1 + 132);
  if ( (a3 & 1) != 0 )
  {
    v21 = a2;
    v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRNetworkPlayer__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
      v22,
      M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer___ctor__);
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( byte_6E346A5[302] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
      byte_6E346A5[302] = 1;
    }
    v23 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v23 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    }
    v24 = **(_QWORD **)(v23 + 184);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v24, 0, 0);
    if ( (result & 1) != 0 )
    {
      if ( a2 == 0 )
        goto LABEL_83;
      v25 = *(_QWORD *)(a2 + 152);
      if ( v25 == 0 )
        goto LABEL_83;
      v26 = *(_QWORD *)(v25 + 24);
      if ( (int)v26 >= 1 )
      {
        v27 = 0;
        do
        {
          if ( v27 >= (unsigned int)v26 )
            goto LABEL_84;
          if ( v24 == 0 )
            goto LABEL_83;
          PlayerByActorId = GrahamVR_Networking_GrahamVRNetworkManager__GetPlayerByActorId(
                              v24,
                              *(unsigned int *)(v25 + 32 + 4 * v27),
                              0);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(PlayerByActorId, 0);
          if ( (result & 1) != 0 )
          {
            if ( PlayerByActorId == 0 )
              goto LABEL_83;
            v29 = *(_QWORD *)(PlayerByActorId + 40);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v29, 0);
            if ( (result & 1) != 0 )
            {
              if ( v22 == 0 )
                goto LABEL_83;
              v30 = *(_QWORD *)(v22 + 16);
              v31 = M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer__Add__;
              ++*(_DWORD *)(v22 + 28);
              if ( v30 == 0 )
                goto LABEL_83;
              v32 = *(int *)(v22 + 24);
              if ( (unsigned int)v32 >= *(_DWORD *)(v30 + 24) )
              {
                result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                           v22,
                           PlayerByActorId,
                           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v31 + 32) + 192LL) + 112LL));
              }
              else
              {
                v33 = v30 + 8 * v32;
                *(_DWORD *)(v22 + 24) = v32 + 1;
                *(_QWORD *)(v33 + 32) = PlayerByActorId;
                result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v33 + 32, PlayerByActorId);
              }
            }
          }
          LODWORD(v26) = *(_DWORD *)(v25 + 24);
          ++v27;
        }
        while ( (__int64)v27 < (int)v26 );
      }
    }
    if ( v22 == 0 )
      goto LABEL_83;
    v34 = *(_DWORD *)(v22 + 24);
    a2 = v21;
    if ( v34 >= 1 )
    {
      *(_QWORD *)(a1 + 152) = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                                v22,
                                (unsigned int)((*(_DWORD *)(a1 + 56) + *(_DWORD *)(a1 + 132)) % v34),
                                M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer__get_Item__);
      JUMPOUT(0x2D838E4);
    }
  }
  v35 = *(_QWORD *)(a1 + 160);
  if ( v35 != 0 )
  {
    v36 = *(_DWORD *)(v35 + 24);
    v37 = *(_DWORD *)(v35 + 28) + 1;
    *(_DWORD *)(v35 + 24) = 0;
    *(_DWORD *)(v35 + 28) = v37;
    if ( v36 >= 1 )
      result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v35 + 16), 0);
    v38 = *(_QWORD *)(a1 + 168);
    if ( v38 != 0 )
    {
      v39 = *(_DWORD *)(v38 + 24);
      v40 = *(_DWORD *)(v38 + 28) + 1;
      *(_DWORD *)(v38 + 24) = 0;
      *(_DWORD *)(v38 + 28) = v40;
      if ( v39 >= 1 )
        ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v38 + 16), 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a2, 0);
      if ( (result & 1) == 0 )
        goto LABEL_72;
      if ( a2 != 0 )
      {
        result = *(_QWORD *)(a2 + 40);
        if ( result != 0 )
        {
          v41 = a2;
          ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
            &a12,
            result,
            M_Method_System_Collections_Generic_List_GrahamVRBtmRoundManager_MapEntry__GetEnumerator__);
          a15 = *(_OWORD *)&a12;
          a16 = a14;
          a12 = 0;
          a13 = &a15;
          while ( 1 )
          {
LABEL_47:
            v42 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                    &a15,
                    M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmRoundManager_MapEntry__MoveNext__);
            if ( (v42 & 1) == 0 )
            {
              ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                &a15,
                M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmRoundManager_MapEntry__Dispose__);
              goto LABEL_72;
            }
            v43 = a16;
            if ( a16 != 0
              && *(_BYTE *)(a16 + 32) != 0
              && ((a3 & 1) == 0
               || ((v42 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Inequality)(
                            *(_QWORD *)(a16 + 16),
                            *(_QWORD *)(v41 + 184),
                            0))
                 & 1) == 0) )
            {
              v44 = *(_QWORD *)(v43 + 64);
              if ( v44 == 0 )
                goto LABEL_85;
              v45 = *(_QWORD *)(v44 + 24);
              if ( (int)v45 >= 1 )
                break;
            }
          }
          v46 = 0;
          while ( v46 < (unsigned int)v45 )
          {
            v47 = *(_QWORD *)(v44 + 32 + 8 * v46);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v47, 0) & 1) != 0 )
            {
              v48 = *(_QWORD *)(a1 + 160);
              if ( v48 == 0 )
                goto LABEL_81;
              v49 = *(_QWORD *)(v48 + 16);
              ++*(_DWORD *)(v48 + 28);
              if ( v49 == 0 )
                goto LABEL_81;
              v50 = *(int *)(v48 + 24);
              if ( (unsigned int)v50 >= *(_DWORD *)(v49 + 24) )
              {
                ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
              }
              else
              {
                v51 = v49 + 8 * v50;
                *(_DWORD *)(v48 + 24) = v50 + 1;
                *(_QWORD *)(v51 + 32) = v47;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v51 + 32, v47);
              }
              v53 = *(_QWORD *)(a1 + 168);
              if ( v53 == 0 )
                goto LABEL_82;
              v54 = *(_QWORD *)(v53 + 16);
              v52 = *(_QWORD *)(v43 + 16);
              ++*(_DWORD *)(v53 + 28);
              if ( v54 == 0 )
                goto LABEL_82;
              v55 = *(int *)(v53 + 24);
              if ( (unsigned int)v55 >= *(_DWORD *)(v54 + 24) )
              {
                ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
              }
              else
              {
                v56 = v54 + 8 * v55;
                *(_DWORD *)(v53 + 24) = v55 + 1;
                *(_QWORD *)(v56 + 32) = v52;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v56 + 32);
              }
            }
            LODWORD(v45) = *(_DWORD *)(v44 + 24);
            if ( (__int64)++v46 >= (int)v45 )
              goto LABEL_47;
          }
          v48 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_81:
          v53 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v48);
LABEL_82:
          result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v53, v52);
        }
      }
    }
  }
LABEL_83:
  while ( 1 )
  {
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_84:
    v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
LABEL_85:
    v62 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v42);
    v63 = v62;
    if ( v64 != 1 )
      break;
    v65 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v62);
    a12 = v65;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      a13,
      M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmRoundManager_MapEntry__Dispose__);
    if ( v65 != 0 )
    {
      v63 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v65);
      break;
    }
LABEL_72:
    result = *(_QWORD *)(a1 + 160);
    if ( result != 0 )
    {
      v57 = *(_DWORD *)(result + 24);
      if ( v57 == 0 )
        return result;
      v58 = v57 >= 0 ? *(_DWORD *)(result + 24) : v57 + 1;
      v59 = (*(_DWORD *)(a1 + 56) + *(_DWORD *)(a1 + 56) * (v58 >> 1) + 2 * *(_DWORD *)(a1 + 132)) % v57;
      v60 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
      *(_QWORD *)(a1 + 136) = v60;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 136, v60);
      result = *(_QWORD *)(a1 + 168);
      if ( result != 0 )
      {
        v61 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                result,
                v59,
                M_Method_System_Collections_Generic_List_string__get_Item__);
        *(_QWORD *)(a1 + 144) = v61;
        return ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 144, v61);
      }
    }
  }
  ((void (__fastcall *)(__int64 *))unk_296B8A0)(&a12);
  v66 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v63);
  v67 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v66);
  return GrahamVR_BTM_GrahamVRBtmLiveTv__NameOf(v67);
}


// ===== GrahamVR.BTM.GrahamVRBtmLiveTv :: private static string NameOf(GrahamVRNetworkPlayer p)
// RVA 0x2F71378-0x2F7144C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmLiveTv__NameOf(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x20
  _QWORD *v5; // x19
  _QWORD *v6; // x20
  __int64 v7; // t1
  __int64 v8; // x0
  __int64 v9; // x1

  if ( (unk_6E34930 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_PLAYER);
    unk_6E34930 = 1;
  }
  if ( a1 != 0 )
  {
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0) & 1) != 0 )
    {
      v3 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
      if ( v3 == 0 )
        goto LABEL_14;
      v4 = *(_QWORD *)(v3 + 128);
      v5 = &StringLiteral_PLAYER;
      if ( v4 != 0 )
      {
        v7 = *(_QWORD *)(v4 + 32);
        v6 = (_QWORD *)(v4 + 32);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v7, 0) & 1) == 0 )
          v5 = v6;
      }
    }
    else
    {
      v5 = &StringLiteral_PLAYER;
    }
    if ( *v5 != 0 )
      JUMPOUT(0x506C158);
  }
LABEL_14:
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmLiveTv__SetLabel(v8, v9);
}


// ===== GrahamVR.BTM.GrahamVRBtmLiveTv :: private void SetLabel(string s)
// RVA 0x2F7144C-0x2F71510
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmLiveTv__SetLabel(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 result; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0

  if ( (unk_6E3492E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3492E = 1;
  }
  v4 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v4, 0);
  if ( (result & 1) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 48);
    if ( v6 == 0 )
    {
LABEL_11:
      v9 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_BTM_GrahamVRBtmLiveTv___ctor(v9);
    }
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 1352LL))(v6, *(_QWORD *)(*(_QWORD *)v6 + 1360LL));
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__op_Inequality)(v7, a2, 0);
    if ( (result & 1) != 0 )
    {
      v8 = *(_QWORD *)(a1 + 48);
      if ( v8 != 0 )
        return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v8 + 1368LL))(
                 v8,
                 a2,
                 *(_QWORD *)(*(_QWORD *)v8 + 1376LL));
      goto LABEL_11;
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmLiveTv :: public void .ctor()
// RVA 0x2F71510-0x2F71648
void __fastcall GrahamVR_BTM_GrahamVRBtmLiveTv___ctor(__int64 a1)
{
  __int64 v2; // x1
  __int64 v3; // x20
  __int64 v4; // x20

  if ( (unk_6E34932 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Transform__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E34932 = 1;
  }
  v2 = StringLiteral_;
  *(_QWORD *)(a1 + 60) = 0x12000000200LL;
  *(_DWORD *)(a1 + 104) = 1065353216;
  *(_OWORD *)(a1 + 68) = unk_11309B0;
  *(_QWORD *)(a1 + 84) = 0x3F8000004019999ALL;
  *(_DWORD *)(a1 + 124) = -998653952;
  *(_QWORD *)(a1 + 144) = v2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 144);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Transform__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_Transform___ctor__);
  *(_QWORD *)(a1 + 160) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 160, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_string__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v4,
    M_Method_System_Collections_Generic_List_string___ctor__);
  *(_QWORD *)(a1 + 168) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 168, v4);
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.BTM.GrahamVRBtmLiveTv :: private static void .cctor()
// RVA 0x2F71648-0x2F71708
void GrahamVR_BTM_GrahamVRBtmLiveTv___cctor()
{
  int v0; // w0
  __int64 v1; // x8
  __int64 v2; // x19

  if ( (unk_6E34933 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Texture2D___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__Texture2D__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmLiveTv_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Static);
    unk_6E34933 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(StringLiteral__Static, 0);
  v1 = M_System_Collections_Generic_Dictionary_string__Texture2D__TypeInfo;
  **(_DWORD **)(M_GrahamVR_BTM_GrahamVRBtmLiveTv_TypeInfo + 184LL) = v0;
  v2 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v1);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v2,
    M_Method_System_Collections_Generic_Dictionary_string__Texture2D___ctor__);
  *(_QWORD *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmLiveTv_TypeInfo + 184LL) + 8LL) = v2;
  JUMPOUT(0x2D838E4);
}


