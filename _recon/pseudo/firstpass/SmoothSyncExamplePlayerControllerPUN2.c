// ===== SmoothSyncExamplePlayerControllerPUN2 :: private void Start()
// RVA 0x2E7675C-0x2E768FC
__int64 __fastcall SmoothSyncExamplePlayerControllerPUN2__Start(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 *v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  _QWORD *v7; // x19
  __int64 v8; // x19
  __int64 result; // x0
  __int64 v10; // x19
  __int64 v11; // x20
  __int64 v12; // x0
  __int64 v13; // x1
  __int64 v14; // x2

  if ( (unk_6E34350 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody2D___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_SmoothSyncPUN2___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_SmoothSyncExamplePlayerControllerPUN2_validateStateOfPlayer__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_SmoothSyncPUN2_validateStateDelegate_TypeInfo);
    unk_6E34350 = 1;
  }
  a1[5] = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponent_object_)(
            a1,
            M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 5);
  a1[6] = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponent_object_)(
            a1,
            M_Method_UnityEngine_Component_GetComponent_Rigidbody2D___);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 6);
  v2 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_SmoothSyncPUN2___);
  a1[7] = v2;
  v3 = a1 + 7;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 7, v2);
  v4 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v4 == 0 )
    goto LABEL_11;
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__GetChild)(v4, 0, 0);
  if ( v5 == 0 )
    goto LABEL_11;
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         v5,
         M_Method_UnityEngine_Component_GetComponent_SmoothSyncPUN2___);
  a1[8] = v6;
  v7 = a1 + 8;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v7, v6);
  v8 = *(v7 - 1);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v8, 0);
  if ( (result & 1) != 0 )
  {
    v10 = *v3;
    v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Smooth_SmoothSyncPUN2_validateStateDelegate_TypeInfo);
    Smooth_SmoothSyncPUN2_validateStateDelegate___ctor(
      v11,
      0,
      M_Method_SmoothSyncExamplePlayerControllerPUN2_validateStateOfPlayer__);
    if ( v10 != 0 )
    {
      *(_QWORD *)(v10 + 176) = v11;
      JUMPOUT(0x2D838E4);
    }
LABEL_11:
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return Smooth_SmoothSyncPUN2_validateStateDelegate___ctor(v12, v13, v14);
  }
  return result;
}


// ===== SmoothSyncExamplePlayerControllerPUN2 :: private void Update()
// RVA 0x2E76A08-0x2E773DC
__int64 __fastcall SmoothSyncExamplePlayerControllerPUN2__Update(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  float v5; // s8
  float v6; // s1
  float v7; // s9
  float v8; // s2
  float v9; // s10
  __int64 v10; // x1
  __int64 v11; // x2
  __int64 v12; // x3
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7
  __int64 v17; // x0
  __int64 v18; // x1
  __int64 v19; // x2
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  __int64 v25; // x0
  __int64 v26; // x8
  float v27; // s8
  float v28; // s8
  __int64 v29; // x20
  __int64 v30; // x0
  float v31; // s0
  float v32; // s1
  float v33; // s2
  __int64 v34; // x20
  __int64 v35; // x0
  float v36; // s0
  float v37; // s1
  float v38; // s2
  __int64 v39; // x20
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x20
  __int64 v43; // x0
  float v44; // s0
  float v45; // s1
  float v46; // s2
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x20
  __int64 v50; // x0
  float v51; // s0
  float v52; // s1
  float v53; // s2
  __int64 v54; // x20
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // x20
  __int64 v58; // x0
  float v59; // s0
  float v60; // s1
  float v61; // s2
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 v64; // x20
  __int64 v65; // x0
  float v66; // s0
  float v67; // s1
  float v68; // s2
  __int64 v69; // x0
  __int64 v70; // x0
  __int64 v71; // x20
  __int64 v72; // x0
  float v73; // s0
  float v74; // s1
  float v75; // s2
  __int64 v76; // x0
  __int64 v77; // x0
  __int64 v78; // x20
  __int64 v79; // x0
  float v80; // s0
  float v81; // s1
  float v82; // s2
  __int64 v83; // x20
  __int64 v84; // x20
  __int64 v85; // x20
  __int64 v86; // x0
  __int64 v87; // x0
  __int64 v88; // x0
  __int64 v89; // x20
  __int64 v90; // x20
  __int64 v91; // x0
  __int64 v92; // x0
  __int64 v93; // x0
  __int64 v94; // x0
  __int64 v95; // x20
  __int64 v96; // x0
  float v97; // s0
  float v98; // s1
  float v99; // s2
  __int64 v100; // x20
  __int64 v101; // x0
  float v102; // s0
  float v103; // s1
  float v104; // s2
  __int64 v105; // x20
  __int64 v106; // x0
  float v107; // s0
  float v108; // s1
  float v109; // s2
  __int64 v110; // x20
  __int64 v111; // x0

  if ( (unk_6E34351 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34351 = 1;
  }
  result = Photon_Pun_MonoBehaviourPun__get_photonView(a1);
  if ( result == 0 )
    goto LABEL_131;
  if ( *(_BYTE *)(result + 104) == 0 )
    return result;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKeyDown)(116, 0) & 1) != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v4 == 0 )
      goto LABEL_131;
    v5 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v4, 0);
    v7 = v6;
    v9 = v8;
    if ( unk_6E343DE == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E343DE = 1;
    }
    if ( v3 == 0 )
      goto LABEL_131;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
      v3,
      0,
      v5 + (float)(*(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 60LL) * 18.0),
      v7 + (float)(*(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 64LL) * 18.0),
      v9 + (float)(*(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 68LL) * 18.0));
    v17 = *(_QWORD *)(a1 + 56);
    if ( v17 == 0 )
      goto LABEL_131;
    Smooth_SmoothSyncPUN2__teleportOwnedObjectFromOwner(v17, v10, v11, v12, v13, v14, v15, v16);
    v25 = *(_QWORD *)(a1 + 64);
    if ( v25 == 0 )
      goto LABEL_131;
    Smooth_SmoothSyncPUN2__teleportOwnedObjectFromOwner(v25, v18, v19, v20, v21, v22, v23, v24);
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKeyDown)(102, 0) & 1) != 0 )
  {
    v26 = *(_QWORD *)(a1 + 56);
    if ( v26 == 0 )
      goto LABEL_131;
    *(_BYTE *)(v26 + 328) = 1;
  }
  v27 = *(float *)(a1 + 72);
  v28 = v27 * ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(304, 0) & 1) != 0
    && (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(61, 0) & 1) != 0 )
  {
    v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v30 == 0 )
      goto LABEL_131;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v30, 0);
    if ( v29 == 0 )
      goto LABEL_131;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
      v29,
      0,
      (float)(v28 * 0.2) + v31,
      (float)(v28 * 0.2) + v32,
      (float)(v28 * 0.2) + v33);
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(304, 0) & 1) != 0
    && (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(45, 0) & 1) != 0 )
  {
    v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    v35 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v35 == 0 )
      goto LABEL_131;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v35, 0);
    if ( v34 == 0 )
      goto LABEL_131;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
      v34,
      0,
      v36 - (float)(v28 * 0.2),
      v37 - (float)(v28 * 0.2),
      v38 - (float)(v28 * 0.2));
  }
  v39 = *(_QWORD *)(a1 + 80);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v39, 0) & 1) != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(303, 0) & 1) != 0
      && (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(61, 0) & 1) != 0 )
    {
      v40 = *(_QWORD *)(a1 + 80);
      if ( v40 == 0 )
        goto LABEL_131;
      v41 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v40, 0);
      if ( *(_QWORD *)(a1 + 80) == 0 )
        goto LABEL_131;
      v42 = v41;
      v43 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__get_transform)(*(_QWORD *)(a1 + 80), 0);
      if ( v43 == 0 )
        goto LABEL_131;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v43, 0);
      if ( v42 == 0 )
        goto LABEL_131;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
        v42,
        0,
        (float)(v28 * 0.2) + v44,
        (float)(v28 * 0.2) + v45,
        (float)(v28 * 0.2) + v46);
    }
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(303, 0) & 1) != 0
      && (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(45, 0) & 1) != 0 )
    {
      v47 = *(_QWORD *)(a1 + 80);
      if ( v47 == 0 )
        goto LABEL_131;
      v48 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v47, 0);
      if ( *(_QWORD *)(a1 + 80) == 0 )
        goto LABEL_131;
      v49 = v48;
      v50 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__get_transform)(*(_QWORD *)(a1 + 80), 0);
      if ( v50 == 0 )
        goto LABEL_131;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v50, 0);
      if ( v49 == 0 )
        goto LABEL_131;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
        v49,
        0,
        v51 - (float)(v28 * 0.2),
        v52 - (float)(v28 * 0.2),
        v53 - (float)(v28 * 0.2));
    }
  }
  v54 = *(_QWORD *)(a1 + 80);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v54, 0) & 1) != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(115, 0) & 1) != 0 )
    {
      v55 = *(_QWORD *)(a1 + 80);
      if ( v55 == 0 )
        goto LABEL_131;
      v56 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v55, 0);
      if ( *(_QWORD *)(a1 + 80) == 0 )
        goto LABEL_131;
      v57 = v56;
      v58 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__get_transform)(*(_QWORD *)(a1 + 80), 0);
      if ( v58 == 0 )
        goto LABEL_131;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v58, 0);
      if ( v57 == 0 )
        goto LABEL_131;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
        v57,
        0,
        (float)(v28 * 0.0) + v59,
        v60 + (float)(v28 * -1.5),
        v61 - v28);
    }
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(119, 0) & 1) != 0 )
    {
      v62 = *(_QWORD *)(a1 + 80);
      if ( v62 == 0 )
        goto LABEL_131;
      v63 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v62, 0);
      if ( *(_QWORD *)(a1 + 80) == 0 )
        goto LABEL_131;
      v64 = v63;
      v65 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__get_transform)(*(_QWORD *)(a1 + 80), 0);
      if ( v65 == 0 )
        goto LABEL_131;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v65, 0);
      if ( v64 == 0 )
        goto LABEL_131;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
        v64,
        0,
        (float)(v28 * 0.0) + v66,
        (float)(v28 * 1.5) + v67,
        v28 + v68);
    }
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(97, 0) & 1) != 0 )
    {
      v69 = *(_QWORD *)(a1 + 80);
      if ( v69 == 0 )
        goto LABEL_131;
      v70 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v69, 0);
      if ( *(_QWORD *)(a1 + 80) == 0 )
        goto LABEL_131;
      v71 = v70;
      v72 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__get_transform)(*(_QWORD *)(a1 + 80), 0);
      if ( v72 == 0 )
        goto LABEL_131;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v72, 0);
      if ( v71 == 0 )
        goto LABEL_131;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
        v71,
        0,
        v73 - v28,
        (float)(v28 * 0.0) + v74,
        (float)(v28 * 0.0) + v75);
    }
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(100, 0) & 1) != 0 )
    {
      v76 = *(_QWORD *)(a1 + 80);
      if ( v76 == 0 )
        goto LABEL_131;
      v77 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v76, 0);
      if ( *(_QWORD *)(a1 + 80) == 0 )
        goto LABEL_131;
      v78 = v77;
      v79 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__get_transform)(*(_QWORD *)(a1 + 80), 0);
      if ( v79 == 0 )
        goto LABEL_131;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v79, 0);
      if ( v78 == 0 )
        goto LABEL_131;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
        v78,
        0,
        v28 + v80,
        (float)(v28 * 0.0) + v81,
        (float)(v28 * 0.0) + v82);
    }
  }
  v83 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v83, 0) & 1) == 0 )
  {
    v89 = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v89, 0) & 1) == 0 )
    {
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(274, 0) & 1) != 0 )
      {
        v95 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        v96 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        if ( v96 == 0 )
          goto LABEL_131;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v96, 0);
        if ( v95 == 0 )
          goto LABEL_131;
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
          v95,
          0,
          (float)(v28 * 0.0) + v97,
          v98 + (float)(v28 * -1.5),
          v99 - v28);
      }
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(273, 0) & 1) != 0 )
      {
        v100 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        v101 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        if ( v101 == 0 )
          goto LABEL_131;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v101, 0);
        if ( v100 == 0 )
          goto LABEL_131;
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
          v100,
          0,
          (float)(v28 * 0.0) + v102,
          (float)(v28 * 1.5) + v103,
          v28 + v104);
      }
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(276, 0) & 1) != 0 )
      {
        v105 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        v106 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        if ( v106 == 0 )
          goto LABEL_131;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v106, 0);
        if ( v105 == 0 )
          goto LABEL_131;
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
          v105,
          0,
          v107 - v28,
          (float)(v28 * 0.0) + v108,
          (float)(v28 * 0.0) + v109);
      }
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(275, 0);
      if ( (result & 1) != 0 )
      {
        v110 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        v111 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        if ( v111 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v111, 0);
          if ( v110 != 0 )
            JUMPOUT(0x630131C);
        }
        goto LABEL_131;
      }
      return result;
    }
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKeyDown)(48, 0) & 1) != 0 )
    {
      v90 = *(_QWORD *)(a1 + 48);
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      if ( v90 == 0 )
        goto LABEL_131;
      ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_Rigidbody2D__set_linearVelocity)(
        v90,
        0,
        **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL));
      v91 = *(_QWORD *)(a1 + 48);
      if ( v91 == 0 )
        goto LABEL_131;
      ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_Rigidbody2D__set_angularVelocity)(v91, 0, 0.0);
    }
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKeyDown)(274, 0) & 1) != 0 )
    {
      v92 = *(_QWORD *)(a1 + 48);
      if ( v92 == 0 )
        goto LABEL_131;
      ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_Rigidbody2D__AddForce)(
        v92,
        0,
        *(float *)(a1 + 76) * 0.0,
        *(float *)(a1 + 76) * -1.5);
    }
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKeyDown)(273, 0) & 1) != 0 )
    {
      v93 = *(_QWORD *)(a1 + 48);
      if ( v93 == 0 )
        goto LABEL_131;
      ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_Rigidbody2D__AddForce)(
        v93,
        0,
        *(float *)(a1 + 76) * 0.0,
        *(float *)(a1 + 76) * 1.5);
    }
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKeyDown)(276, 0) & 1) != 0 )
    {
      v94 = *(_QWORD *)(a1 + 48);
      if ( v94 == 0 )
        goto LABEL_131;
      ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_Rigidbody2D__AddForce)(
        v94,
        0,
        -*(float *)(a1 + 76),
        *(float *)(a1 + 76) * 0.0);
    }
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKeyDown)(275, 0);
    if ( (result & 1) != 0 )
    {
      if ( *(_QWORD *)(a1 + 48) != 0 )
        JUMPOUT(0x636EC74);
      goto LABEL_131;
    }
    return result;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKeyDown)(48, 0) & 1) != 0 )
  {
    v84 = *(_QWORD *)(a1 + 40);
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    if ( v84 == 0 )
      goto LABEL_131;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
      v84,
      0,
      **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
    v85 = *(_QWORD *)(a1 + 40);
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    if ( v85 == 0 )
      goto LABEL_131;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_angularVelocity)(
      v85,
      0,
      **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKeyDown)(274, 0) & 1) != 0 )
  {
    v86 = *(_QWORD *)(a1 + 40);
    if ( v86 == 0 )
      goto LABEL_131;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__AddForce_0)(
      v86,
      0,
      *(float *)(a1 + 76) * 0.0,
      *(float *)(a1 + 76) * -1.5,
      -*(float *)(a1 + 76));
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKeyDown)(273, 0) & 1) != 0 )
  {
    v87 = *(_QWORD *)(a1 + 40);
    if ( v87 == 0 )
      goto LABEL_131;
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_Rigidbody__AddForce_0)(
      v87,
      0,
      *(float *)(a1 + 76) * 0.0,
      *(float *)(a1 + 76) * 1.5);
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKeyDown)(276, 0) & 1) == 0 )
    goto LABEL_90;
  v88 = *(_QWORD *)(a1 + 40);
  if ( v88 == 0 )
  {
LABEL_131:
    ((void (*)(void))unk_2D83BE0)();
    return Smooth_SmoothSyncPUN2__teleport();
  }
  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__AddForce_0)(
    v88,
    0,
    -*(float *)(a1 + 76),
    *(float *)(a1 + 76) * 0.0,
    *(float *)(a1 + 76) * 0.0);
LABEL_90:
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKeyDown)(275, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 40) != 0 )
      JUMPOUT(0x637EBF0);
    goto LABEL_131;
  }
  return result;
}


// ===== SmoothSyncExamplePlayerControllerPUN2 :: public static bool validateStateOfPlayer(StatePUN2 latestReceivedState, StatePUN2 latestValidatedState)
// RVA 0x2E773EC-0x2E774BC
__int64 __fastcall SmoothSyncExamplePlayerControllerPUN2__validateStateOfPlayer(__int64 a1, __int64 a2)
{
  float32x2_t v3; // d8
  float v4; // s9
  float32x2_t v5; // d10
  float v7; // s11
  float32x2_t v8; // d0
  __int64 v10; // x0

  if ( a1 != 0 && a2 != 0 )
  {
    v3.n64_u64[0] = *(unsigned __int64 *)(a1 + 20);
    v4 = *(float *)(a1 + 28);
    v5.n64_u64[0] = *(unsigned __int64 *)(a2 + 20);
    v7 = *(float *)(a2 + 28);
    if ( byte_6E343DF[1] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[1] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v8.n64_u64[0] = vsub_f32(v3, v5).n64_u64[0];
    return sqrtf((float)((float)(v4 - v7) * (float)(v4 - v7)) + vaddv_f32(vmul_f32(v8, v8))) <= 9000.0
        || (float)(*(float *)(a1 + 16) - *(float *)(a2 + 88)) >= 0.5;
  }
  else
  {
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return SmoothSyncExamplePlayerControllerPUN2___ctor(v10);
  }
}


// ===== SmoothSyncExamplePlayerControllerPUN2 :: public void .ctor()
// RVA 0x2E774BC-0x2E774D0
void __fastcall SmoothSyncExamplePlayerControllerPUN2___ctor(__int64 a1)
{
  *(_QWORD *)(a1 + 72) = 0x43FA000041F00000LL;
  Photon_Pun_MonoBehaviourPunCallbacks___ctor();
}


