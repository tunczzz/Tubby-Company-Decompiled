// ===== GrahamVR.Networking.GrahamVRPokeButton :: private void Awake()
// RVA 0x2F446C8-0x2F44724
__int64 __fastcall GrahamVR_Networking_GrahamVRPokeButton__Awake(__int64 a1)
{
  __int64 v2; // x0

  if ( (byte_6E346A5[364] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_BoxCollider___);
    byte_6E346A5[364] = 1;
  }
  if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_BoxCollider___) != 0 )
    JUMPOUT(0x6370E4C);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRPokeButton__OnDisable(v2);
}


// ===== GrahamVR.Networking.GrahamVRPokeButton :: private void OnDisable()
// RVA 0x2F44724-0x2F44774
__int64 __fastcall GrahamVR_Networking_GrahamVRPokeButton__OnDisable(__int64 a1)
{
  __int64 v2; // x0

  if ( (byte_6E346A5[365] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Collider__Clear__);
    byte_6E346A5[365] = 1;
  }
  if ( *(_QWORD *)(a1 + 232) != 0 )
    JUMPOUT(0x4DE7F3C);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRPokeButton__OnTriggerEnter(v2);
}


// ===== GrahamVR.Networking.GrahamVRPokeButton :: private void OnTriggerEnter(Collider other)
// RVA 0x2F44774-0x2F44888
void __fastcall GrahamVR_Networking_GrahamVRPokeButton__OnTriggerEnter(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  float v5; // s0
  float v6; // s1
  __int64 v7; // x0
  __int64 v8; // x1
  __int64 v9; // x2
  __int64 v10; // x3
  __int64 v11; // x4
  __int64 v12; // x5
  __int64 v13; // x6
  __int64 v14; // x7
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0

  if ( (byte_6E346A5[366] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Collider__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_HandTag);
    byte_6E346A5[366] = 1;
  }
  if ( a2 == 0 )
    goto LABEL_12;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Component__CompareTag)(
          a2,
          StringLiteral_HandTag,
          0)
      & 1) == 0 )
    return;
  v4 = *(_QWORD *)(a1 + 232);
  if ( v4 == 0 )
    goto LABEL_12;
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object___Add)(
    v4,
    a2,
    M_Method_System_Collections_Generic_HashSet_Collider__Add__);
  if ( *(_BYTE *)(a1 + 216) != 0
    && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 220) )
  {
    v5 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    v6 = *(float *)(a1 + 192);
    *(_DWORD *)(a1 + 224) = 1065353216;
    *(float *)(a1 + 220) = v5 + v6;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v7 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v7, 0);
      GrahamVR_GrahamVRUISound__Play(0, v8, v9, v10, v11, v12, v13, v14);
      v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a2, 0);
      if ( v15 != 0 )
      {
        v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v15, 0);
        GrahamVR_Networking_GrahamVRPokeButton__Buzz(v16);
        if ( *(_QWORD *)(a1 + 32) != 0 )
          JUMPOUT(0x6307610);
        return;
      }
    }
LABEL_12:
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_Networking_GrahamVRPokeButton__Buzz(v17);
  }
}


// ===== GrahamVR.Networking.GrahamVRPokeButton :: private static void Buzz(Vector3 at)
// RVA 0x2F44888-0x2F44A58
__int64 __fastcall GrahamVR_Networking_GrahamVRPokeButton__Buzz(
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
        __int64 a13,
        int a14,
        __int128 a15,
        __int128 a16,
        __int128 a17)
{
  __int64 v17; // x19
  __int64 v18; // x0
  __int64 result; // x0
  __int64 v20; // x0
  __int64 v21; // x19
  int v22; // w1
  __int64 v23; // x19
  __int64 v24; // x0
  __int64 v25; // x0

  if ( (byte_6E346A5[369] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_InputDevice__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_InputDevice__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_InputDevice__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_InputDevice__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_InputDevice___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_InputDevice__TypeInfo_0);
    byte_6E346A5[369] = 1;
  }
  a15 = 0u;
  a12 = 0;
  a13 = 0;
  a14 = 0;
  a16 = 0u;
  a17 = 0u;
  v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_InputDevice__TypeInfo_0);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_InputDevice____ctor)(
    v17,
    M_Method_System_Collections_Generic_List_InputDevice___ctor___0);
  v18 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_XR_InputDevices__GetDevicesWithCharacteristics)(
          64,
          v17,
          0);
  if ( v17 == 0 )
  {
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
    v21 = v20;
    if ( v22 == 1 )
    {
      v23 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v20);
      a10 = v23;
      ((void (*)(void))__cxa_end_catch)();
      result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_InputDevice___Dispose)(
                 a11,
                 M_System_Collections_Generic_List_InputDevice__TypeInfo_0);
      if ( v23 == 0 )
        return result;
      v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v23);
    }
    ((void (__fastcall *)(__int64 *))unk_296B22C)(&a10);
    v24 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v21);
    v25 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v24);
    return GrahamVR_Networking_GrahamVRPokeButton__OnTriggerExit(v25);
  }
  ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_InputDevice___GetEnumerator)(
    &a16,
    v17,
    M_Method_System_Collections_Generic_List_InputDevice__GetEnumerator__);
  a10 = 0;
  a11 = &a16;
  while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_InputDevice___MoveNext)(
             &a16,
             M_Method_System_Collections_Generic_List_Enumerator_InputDevice__MoveNext__)
         & 1) != 0 )
  {
    a15 = a17;
    if ( (((__int64 (__fastcall *)(__int128 *, __int64 *, _QWORD))UnityEngine_XR_InputDevice__TryGetHapticCapabilities)(
            &a15,
            &a12,
            0)
        & 1) != 0
      && (((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_XR_HapticCapabilities__get_supportsImpulse)(&a12, 0)
        & 1) != 0 )
    {
      ((void (__fastcall *)(__int128 *, _QWORD, _QWORD, float, float))UnityEngine_XR_InputDevice__SendHapticImpulse)(
        &a15,
        0,
        0,
        0.35,
        0.06);
    }
  }
  return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_InputDevice___Dispose)(
           &a16,
           M_Method_System_Collections_Generic_List_Enumerator_InputDevice__Dispose__);
}


// ===== GrahamVR.Networking.GrahamVRPokeButton :: private void OnTriggerExit(Collider other)
// RVA 0x2F44A58-0x2F44AB0
__int64 __fastcall GrahamVR_Networking_GrahamVRPokeButton__OnTriggerExit(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x1

  if ( (byte_6E346A5[367] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Collider__Remove__);
    byte_6E346A5[367] = 1;
  }
  if ( *(_QWORD *)(a1 + 232) != 0 )
    JUMPOUT(0x4DE816C);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRPokeButton__LaserHover(v2, v3);
}


// ===== GrahamVR.Networking.GrahamVRPokeButton :: public void LaserHover()
// RVA 0x2F44AB0-0x2F44AD8
float __fastcall GrahamVR_Networking_GrahamVRPokeButton__LaserHover(__int64 a1)
{
  float result; // s0

  result = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) + 0.1;
  *(float *)(a1 + 240) = result;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRPokeButton :: public void LaserPress()
// RVA 0x2F44AD8-0x2F44B58
void __fastcall GrahamVR_Networking_GrahamVRPokeButton__LaserPress(__int64 a1)
{
  float v2; // s0
  float v3; // s1
  __int64 v4; // x0
  __int64 v5; // x1
  __int64 v6; // x2
  __int64 v7; // x3
  __int64 v8; // x4
  __int64 v9; // x5
  __int64 v10; // x6
  __int64 v11; // x7
  __int64 v12; // x0

  if ( *(_BYTE *)(a1 + 216) != 0
    && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 220) )
  {
    v2 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    v3 = *(float *)(a1 + 192);
    *(_DWORD *)(a1 + 224) = 1065353216;
    *(float *)(a1 + 220) = v2 + v3;
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v4 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v4, 0);
      GrahamVR_GrahamVRUISound__Play(0, v5, v6, v7, v8, v9, v10, v11);
      if ( *(_QWORD *)(a1 + 32) != 0 )
        JUMPOUT(0x6307610);
    }
    else
    {
      v12 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_Networking_GrahamVRPokeButton__Update(v12);
    }
  }
}


// ===== GrahamVR.Networking.GrahamVRPokeButton :: private void Update()
// RVA 0x2F44B58-0x2F45120
__int64 __fastcall GrahamVR_Networking_GrahamVRPokeButton__Update(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x20
  __int64 *v4; // x8
  __int64 v5; // x21
  __int64 v6; // x22
  __int64 v7; // x0
  __int64 v8; // x8
  int v9; // w21
  float v10; // s8
  long double v11; // q1
  __int64 v12; // x20
  float v13; // s4
  long double v14; // q0
  long double v15; // q2
  long double v16; // q3
  bool v17; // cc
  int v18; // w8
  float v19; // s13
  float *v20; // x8
  float *v21; // x9
  float *v22; // x10
  float *v23; // x11
  __int64 v24; // x20
  float v25; // s9
  float v26; // s10
  float v27; // s11
  float v28; // s12
  float v29; // s8
  float v30; // s1
  float v31; // s13
  float v32; // s2
  float v33; // s14
  float v34; // s3
  float v35; // s15
  float v36; // s1
  __int64 v37; // x20
  float *v38; // x8
  float *v39; // x9
  float *v40; // x10
  float *v41; // x11
  float v42; // s0
  float v43; // s1
  __int64 v44; // x20
  float v45; // s0
  float v46; // s1
  float v47; // s2
  float v48; // s3
  __int64 v49; // x8
  float v50; // s8
  float v51; // s9
  float v52; // s11
  float v53; // s10
  float v54; // s12
  float v55; // s0
  float v56; // s1
  float v57; // s0
  float v58; // s0
  float v59; // s1
  float v60; // s2
  float v61; // s3
  __int64 v62; // x20
  float *v63; // x8
  float *v64; // x9
  float *v65; // x10
  float *v66; // x11
  __int64 v67; // x19
  float v68; // s11
  float v69; // s9
  float v70; // s10
  float v71; // s8
  float v72; // s12
  float v73; // s1
  float v74; // s13
  float v75; // s2
  float v76; // s14
  float v77; // s3
  float v78; // s15
  float v79; // s0
  float v80; // s1
  float v81; // s2
  float v82; // s3
  float v83; // s4
  float v84; // s5
  float v85; // s6
  float v86; // s7
  float v87; // [xsp+Ch] [xbp+Ch]

  if ( (byte_6E346A5[368] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Collider__RemoveWhere__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Collider__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_Collider__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRPokeButton___c__Update_b__28_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPokeButton___c_TypeInfo);
    byte_6E346A5[368] = 1;
  }
  result = M_GrahamVR_Networking_GrahamVRPokeButton___c_TypeInfo;
  v3 = *(_QWORD *)(a1 + 232);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPokeButton___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_GrahamVR_Networking_GrahamVRPokeButton___c_TypeInfo;
  }
  v4 = *(__int64 **)(result + 184);
  v5 = v4[1];
  if ( v5 == 0 )
  {
    if ( *(_DWORD *)(result + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v4 = *(__int64 **)(M_GrahamVR_Networking_GrahamVRPokeButton___c_TypeInfo + 184LL);
    }
    v6 = *v4;
    v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Predicate_Collider__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Predicate_object____ctor)(
      v5,
      v6,
      M_Method_GrahamVR_Networking_GrahamVRPokeButton___c__Update_b__28_0__,
      0);
    v7 = *(_QWORD *)(M_GrahamVR_Networking_GrahamVRPokeButton___c_TypeInfo + 184LL);
    *(_QWORD *)(v7 + 8) = v5;
    result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v7 + 8, v5);
  }
  if ( v3 == 0 )
    goto LABEL_68;
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object___RemoveWhere)(
             v3,
             v5,
             M_Method_System_Collections_Generic_HashSet_Collider__RemoveWhere__);
  v8 = *(_QWORD *)(a1 + 232);
  if ( v8 == 0 )
    goto LABEL_68;
  if ( *(int *)(v8 + 32) <= 0
    && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 240) )
  {
    v9 = 0;
  }
  else
  {
    v9 = *(unsigned __int8 *)(a1 + 216);
  }
  v10 = *(float *)(a1 + 224);
  *(float *)&v14 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledDeltaTime)(0);
  *(_QWORD *)&v11 = 0;
  v12 = *(_QWORD *)(a1 + 40);
  v13 = *(float *)&v14 * 3.0;
  *(float *)&v14 = -(float)(*(float *)&v14 * 3.0);
  *(float *)&v15 = vabds_f32(0.0, v10);
  LODWORD(v16) = 1051931443;
  if ( (float)(0.0 - v10) >= 0.0 )
    *(float *)&v14 = v13;
  v17 = *(float *)&v15 > v13;
  LODWORD(v15) = 1.0;
  *(float *)&v14 = v10 + *(float *)&v14;
  if ( !v17 )
    *(float *)&v14 = 0.0;
  v18 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  if ( *(_BYTE *)(a1 + 216) != 0 )
    v19 = 1.0;
  else
    v19 = 0.35;
  *(_DWORD *)(a1 + 224) = LODWORD(v14);
  if ( v18 == 0 )
    v14 = ((long double (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, long double, long double, long double, long double))UnityEngine_Object__op_Inequality)(
             v12,
             0,
             0,
             v14,
             v11,
             v15,
             v16);
  if ( (result & 1) != 0 )
  {
    if ( v9 != 0 )
    {
      v20 = (float *)(a1 + 72);
      v21 = (float *)(a1 + 76);
      v22 = (float *)(a1 + 80);
      v23 = (float *)(a1 + 84);
    }
    else
    {
      v20 = (float *)(a1 + 56);
      v21 = (float *)(a1 + 60);
      v22 = (float *)(a1 + 64);
      v23 = (float *)(a1 + 68);
    }
    v24 = *(_QWORD *)(a1 + 40);
    if ( v24 == 0 )
      goto LABEL_68;
    v25 = *v20;
    v26 = *v21;
    v27 = *v22;
    v87 = v19 * *v23;
    v28 = (*(float (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v24 + 664LL))(
            *(_QWORD *)(a1 + 40),
            *(_QWORD *)(*(_QWORD *)v24 + 672LL));
    v29 = v19;
    v31 = v30;
    v33 = v32;
    v35 = v34;
    ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledDeltaTime)(0);
    v36 = v31;
    v19 = v29;
    GrahamVR_Networking_GrahamVRPokeButton__Settle(v28, v36, v33, v35, v25, v26, v27, v87);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 680LL))(v24, *(_QWORD *)(*(_QWORD *)v24 + 688LL));
  }
  v37 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v37, 0, 0) & 1) != 0 )
  {
    if ( v9 != 0 )
    {
      v38 = (float *)(a1 + 104);
      v39 = (float *)(a1 + 108);
      v40 = (float *)(a1 + 112);
      v41 = (float *)(a1 + 116);
    }
    else
    {
      v38 = (float *)(a1 + 88);
      v39 = (float *)(a1 + 92);
      v40 = (float *)(a1 + 96);
      v41 = (float *)(a1 + 100);
    }
    result = *(_QWORD *)(a1 + 48);
    if ( result == 0 )
      goto LABEL_68;
    v42 = 1.0;
    v43 = *(float *)(a1 + 224);
    if ( v43 <= 1.0 )
      v42 = *(float *)(a1 + 224);
    if ( v43 < 0.0 )
      v42 = 0.0;
    (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)result + 680LL))(
      result,
      *(_QWORD *)(*(_QWORD *)result + 688LL),
      *v38 + (float)(v42 * (float)(*(float *)(a1 + 120) - *v38)),
      *v39 + (float)(v42 * (float)(*(float *)(a1 + 124) - *v39)),
      *v40 + (float)((float)(*(float *)(a1 + 128) - *v40) * v42),
      *v41 + (float)((float)(*(float *)(a1 + 132) - *v41) * v42));
  }
  v44 = *(_QWORD *)(a1 + 136);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v44, 0, 0) & 1) != 0 )
  {
    result = *(_QWORD *)(a1 + 136);
    if ( result != 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 664LL))(
        result,
        *(_QWORD *)(*(_QWORD *)result + 672LL));
      v49 = 148;
      if ( v9 == 0 )
        v49 = 144;
      v50 = v45;
      v51 = v46;
      v52 = v47;
      v53 = (float)(v19 * *(float *)(a1 + v49)) + (float)(*(float *)(a1 + 224) * 0.3);
      if ( vabds_f32(v48, v53) >= 0.002 )
      {
        v54 = v48;
        v55 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledDeltaTime)(0) * 10.0;
        v56 = 1.0;
        if ( v55 <= 1.0 )
          v56 = v55;
        if ( v55 >= 0.0 )
          v57 = v56;
        else
          v57 = 0.0;
        v53 = v54 + (float)((float)(v53 - v54) * v57);
      }
      result = *(_QWORD *)(a1 + 136);
      if ( result != 0 )
      {
        v58 = (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 664LL))(
                result,
                *(_QWORD *)(*(_QWORD *)result + 672LL));
        if ( (float)((float)((float)(v61 - v53) * (float)(v61 - v53))
                   + (float)((float)((float)(v60 - v52) * (float)(v60 - v52))
                           + (float)((float)((float)(v58 - v50) * (float)(v58 - v50))
                                   + (float)((float)(v59 - v51) * (float)(v59 - v51))))) < 1.0e-10 )
          goto LABEL_59;
        result = *(_QWORD *)(a1 + 136);
        if ( result != 0 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)result + 680LL))(
            result,
            *(_QWORD *)(*(_QWORD *)result + 688LL),
            v50,
            v51,
            v52,
            v53);
          goto LABEL_59;
        }
      }
    }
LABEL_68:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(result);
    return GrahamVR_Networking_GrahamVRPokeButton__Settle(v79, v80, v81, v82, v83, v84, v85, v86);
  }
LABEL_59:
  v62 = *(_QWORD *)(a1 + 152);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v62, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( v9 != 0 )
    {
      v63 = (float *)(a1 + 176);
      v64 = (float *)(a1 + 180);
      v65 = (float *)(a1 + 184);
      v66 = (float *)(a1 + 188);
    }
    else
    {
      v63 = (float *)(a1 + 160);
      v64 = (float *)(a1 + 164);
      v65 = (float *)(a1 + 168);
      v66 = (float *)(a1 + 172);
    }
    v67 = *(_QWORD *)(a1 + 152);
    if ( v67 != 0 )
    {
      v68 = *v63;
      v69 = *v65;
      v70 = *v64;
      v71 = v19 * *v66;
      v72 = (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v67 + 664LL))(
              v67,
              *(_QWORD *)(*(_QWORD *)v67 + 672LL));
      v74 = v73;
      v76 = v75;
      v78 = v77;
      ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledDeltaTime)(0);
      GrahamVR_Networking_GrahamVRPokeButton__Settle(v72, v74, v76, v78, v68, v70, v69, v71);
      return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v67 + 680LL))(
               v67,
               *(_QWORD *)(*(_QWORD *)v67 + 688LL));
    }
    goto LABEL_68;
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRPokeButton :: private static Color Settle(Color from, Color to, float t)
// RVA 0x2F45120-0x2F451B8
float __fastcall GrahamVR_Networking_GrahamVRPokeButton__Settle(
        float a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9)
{
  float v17; // s16
  float v18; // s4

  if ( vabds_f32(a1, a5) >= 0.002
    || vabds_f32(a2, a6) >= 0.002
    || vabds_f32(a3, a7) >= 0.002
    || vabds_f32(a4, a8) >= 0.002 )
  {
    v17 = 1.0;
    v18 = a5 - a1;
    if ( a9 <= 1.0 )
      v17 = a9;
    if ( a9 < 0.0 )
      v17 = 0.0;
    return a1 + (float)(v18 * v17);
  }
  return a5;
}


// ===== GrahamVR.Networking.GrahamVRPokeButton :: public void .ctor()
// RVA 0x2F451B8-0x2F452D8
void __fastcall GrahamVR_Networking_GrahamVRPokeButton___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x20

  if ( (byte_6E346A5[370] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Collider___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_Collider__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityEvent_TypeInfo);
    byte_6E346A5[370] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityEvent_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Events_UnityEvent___ctor)(v2, 0);
  *(_QWORD *)(a1 + 32) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v2);
  v3 = M_System_Collections_Generic_HashSet_Collider__TypeInfo;
  *(_OWORD *)(a1 + 56) = unk_11309A0;
  *(_OWORD *)(a1 + 88) = unk_11333A0;
  *(_OWORD *)(a1 + 104) = unk_1131C40;
  *(_OWORD *)(a1 + 72) = unk_1132980;
  *(_OWORD *)(a1 + 120) = unk_1133070;
  *(_DWORD *)(a1 + 148) = 1051931443;
  *(_OWORD *)(a1 + 160) = unk_1132970;
  *(_OWORD *)(a1 + 176) = unk_1132980;
  *(_DWORD *)(a1 + 192) = 1051931443;
  *(_BYTE *)(a1 + 216) = 1;
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v3);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_object____ctor)(
    v4,
    M_Method_System_Collections_Generic_HashSet_Collider___ctor__);
  *(_QWORD *)(a1 + 232) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 232, v4);
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVRPokeButton.<> :: private static void .cctor()
// RVA 0x2F452D8-0x2F45340
void GrahamVR_Networking_GrahamVRPokeButton___c___cctor()
{
  __int64 v0; // x19

  if ( (byte_6E346A5[371] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPokeButton___c_TypeInfo);
    byte_6E346A5[371] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRPokeButton___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_GrahamVR_Networking_GrahamVRPokeButton___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRPokeButton.<> :: public void .ctor()
// RVA 0x2F45340-0x2F45348
void GrahamVR_Networking_GrahamVRPokeButton___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRPokeButton.<> :: internal bool <Update>b__28_0(Collider h)
// RVA 0x2F45348-0x2F453DC
__int64 __fastcall GrahamVR_Networking_GrahamVRPokeButton___c___Update_b__28_0(__int64 a1, __int64 a2)
{
  char v3; // w8
  __int64 v4; // x0
  __int64 v6; // x0
  __int64 v7; // x1

  if ( (byte_6E346A5[372] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[372] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0) & 1) != 0 )
  {
    v3 = 1;
    return v3 & 1;
  }
  if ( a2 != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a2, 0);
    if ( v4 != 0 )
    {
      v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeInHierarchy)(v4, 0) ^ 1;
      return v3 & 1;
    }
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRSettingsData__add_Changed(v6, v7);
}


