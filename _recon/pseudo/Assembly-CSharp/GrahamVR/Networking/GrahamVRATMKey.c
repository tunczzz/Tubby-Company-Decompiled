// ===== GrahamVR.Networking.GrahamVRATMKey :: public void add_Pressed(Action value)
// RVA 0x30C4970-0x30C4A0C
__int64 __fastcall GrahamVR_Networking_GrahamVRATMKey__add_Pressed(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  _QWORD *v7; // x0
  __int64 result; // x0
  bool v9; // zf
  __int64 v10; // x0

  if ( (unk_6E351DC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    unk_6E351DC = 1;
  }
  v6 = *(_QWORD *)(a1 + 32);
  v4 = a1 + 32;
  v5 = v6;
  while ( 1 )
  {
    v7 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, a2, 0);
    if ( v7 != nullptr && *v7 != M_System_Action_TypeInfo )
      break;
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))unk_2DBC578)(v4, v7, v5);
    v9 = result == v5;
    v5 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v7);
  return GrahamVR_Networking_GrahamVRATM__FetchPrices(v10);
}


// ===== GrahamVR.Networking.GrahamVRATMKey :: public void remove_Pressed(Action value)
// RVA 0x30C7ADC-0x30C7B78
__int64 __fastcall GrahamVR_Networking_GrahamVRATMKey__remove_Pressed(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  _QWORD *v7; // x0
  __int64 result; // x0
  bool v9; // zf
  __int64 v10; // x0

  if ( (unk_6E351DD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    unk_6E351DD = 1;
  }
  v6 = *(_QWORD *)(a1 + 32);
  v4 = a1 + 32;
  v5 = v6;
  while ( 1 )
  {
    v7 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v5, a2, 0);
    if ( v7 != nullptr && *v7 != M_System_Action_TypeInfo )
      break;
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))unk_2DBC578)(v4, v7, v5);
    v9 = result == v5;
    v5 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v7);
  return GrahamVR_Networking_GrahamVRATMKey__Awake(v10);
}


// ===== GrahamVR.Networking.GrahamVRATMKey :: private void Awake()
// RVA 0x30C7B78-0x30C7BA8
void __fastcall GrahamVR_Networking_GrahamVRATMKey__Awake(__int64 a1)
{
  __int64 v2; // x0
  int v3; // s1
  int v4; // s2
  __int64 v5; // x0

  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v2 != 0 )
  {
    *(float *)(a1 + 88) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v2, 0);
    *(_DWORD *)(a1 + 92) = v3;
    *(_DWORD *)(a1 + 96) = v4;
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_Networking_GrahamVRATMKey__OnTriggerEnter(v5);
  }
}


// ===== GrahamVR.Networking.GrahamVRATMKey :: private void OnTriggerEnter(Collider other)
// RVA 0x30C7BA8-0x30C7E1C
void __fastcall GrahamVR_Networking_GrahamVRATMKey__OnTriggerEnter(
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
  float v19; // s0
  float v20; // s1
  __int64 v21; // x0
  __int64 v22; // x1
  __int64 v23; // x2
  __int64 v24; // x3
  __int64 v25; // x4
  __int64 v26; // x5
  __int64 v27; // x6
  __int64 v28; // x7
  __int64 v29; // x20
  __int64 v30; // x8
  __int64 v31; // x0
  __int64 v32; // x20
  int v33; // w1
  __int64 v34; // x20
  __int64 v35; // x0
  __int64 v36; // x0

  if ( (unk_6E351DE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_InputDevice__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_InputDevice__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_InputDevice__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_InputDevice__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_InputDevice___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_InputDevice__TypeInfo_0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_HandTag);
    unk_6E351DE = 1;
  }
  a15 = 0u;
  a12 = 0;
  a13 = 0;
  a14 = 0;
  a16 = 0u;
  a17 = 0u;
  if ( a2 == 0 )
    goto LABEL_17;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Component__CompareTag)(
          a2,
          StringLiteral_HandTag,
          0)
      & 1) == 0
    || ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) < *(float *)(a1 + 100) )
  {
    return;
  }
  v19 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
  v20 = *(float *)(a1 + 56);
  *(_DWORD *)(a1 + 104) = 1065353216;
  *(float *)(a1 + 100) = v19 + v20;
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v21 == 0
    || (((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v21, 0),
        GrahamVR_GrahamVRUISound__Play(0, v22, v23, v24, v25, v26, v27, v28),
        v29 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_InputDevice__TypeInfo_0),
        ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_InputDevice____ctor)(
          v29,
          M_Method_System_Collections_Generic_List_InputDevice___ctor___0),
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_XR_InputDevices__GetDevicesWithCharacteristics)(
          64,
          v29,
          0),
        v29 == 0) )
  {
LABEL_17:
    v31 = ((__int64 (*)(void))unk_2D83BE0)();
    v32 = v31;
    if ( v33 == 1 )
    {
      v34 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v31);
      a10 = v34;
      ((void (*)(void))__cxa_end_catch)();
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_InputDevice___Dispose)(
        a11,
        M_Method_System_Collections_Generic_List_Enumerator_InputDevice__Dispose__);
      if ( v34 == 0 )
        goto LABEL_14;
      v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v34);
    }
    ((void (__fastcall *)(__int64 *))unk_296B22C)(&a10);
    v35 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v32);
    v36 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v35);
    GrahamVR_Networking_GrahamVRATMKey__Press(v36);
    return;
  }
  ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_InputDevice___GetEnumerator)(
    &a16,
    v29,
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
        0.3,
        0.05);
    }
  }
  ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_InputDevice___Dispose)(
    &a16,
    M_Method_System_Collections_Generic_List_Enumerator_InputDevice__Dispose__);
LABEL_14:
  v30 = *(_QWORD *)(a1 + 32);
  if ( v30 != 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(v30 + 24))(*(_QWORD *)(v30 + 64), *(_QWORD *)(v30 + 40));
}


// ===== GrahamVR.Networking.GrahamVRATMKey :: public void Press()
// RVA 0x30C7E1C-0x30C7E70
__int64 __fastcall GrahamVR_Networking_GrahamVRATMKey__Press(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x1
  __int64 v4; // x2
  __int64 v5; // x3
  __int64 v6; // x4
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7
  __int64 result; // x0
  __int64 v11; // x8
  __int64 v12; // x0

  *(_DWORD *)(a1 + 104) = 1065353216;
  v2 = ((__int64 (*)(void))UnityEngine_Component__get_transform)();
  if ( v2 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v2, 0);
    result = GrahamVR_GrahamVRUISound__Play(0, v3, v4, v5, v6, v7, v8, v9);
    v11 = *(_QWORD *)(a1 + 32);
    if ( v11 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v11 + 24))(*(_QWORD *)(v11 + 64), *(_QWORD *)(v11 + 40));
  }
  else
  {
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRATMKey__Update(v12);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRATMKey :: private void Update()
// RVA 0x30C7E70-0x30C8304
__int64 __fastcall GrahamVR_Networking_GrahamVRATMKey__Update(__int64 a1)
{
  float v2; // s8
  float v3; // s4
  float v4; // s0
  float v5; // s2
  float v6; // s0
  __int64 v7; // x0
  __int64 v8; // x20
  __int64 v9; // x0
  __int64 v10; // x0
  long double v11; // q0
  long double v12; // q1
  long double v13; // q2
  float v14; // s8
  float v15; // s9
  float v16; // s10
  __int64 v17; // x20
  float v18; // s2
  float v19; // s8
  float v20; // s9
  float v21; // s10
  float v22; // s0
  float v23; // s1
  float v24; // s8
  float *v25; // x8
  _DWORD *v26; // x8
  long double v27; // q0
  float v28; // s2
  float v29; // s1
  __int64 v30; // x0
  __int64 v31; // x20
  char v32; // w0
  float v33; // s0
  __int64 v34; // x0
  __int64 v35; // x0
  float v36; // s0
  float v37; // s1
  float v38; // s2
  float v39; // s1
  float v40; // s1
  float v41; // s2
  float v42; // s0
  float32x2_t v43; // d1
  float v44; // s2
  double v45; // d0
  __int64 v46; // x20
  __int64 result; // x0
  __int64 *v48; // x20
  __int64 v49; // x21
  __int64 v50; // x0
  long double v51; // q0
  __int64 v52; // x0
  float v53; // [xsp+0h] [xbp+0h]
  float v54; // [xsp+10h] [xbp+10h]
  float v55; // [xsp+20h] [xbp+20h]

  if ( (unk_6E351DF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__EmissionColor);
    unk_6E351DF = 1;
  }
  v2 = *(float *)(a1 + 104);
  v3 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledDeltaTime)(0) * 4.0;
  v4 = -v3;
  v5 = vabds_f32(0.0, v2);
  if ( (float)(0.0 - v2) >= 0.0 )
    v4 = v3;
  v6 = v2 + v4;
  if ( v5 <= v3 )
    v6 = 0.0;
  *(float *)(a1 + 104) = v6;
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v7 == 0 )
    goto LABEL_58;
  v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v7, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v8, 0) & 1) != 0 )
  {
    v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v9 == 0 )
      goto LABEL_58;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v9, 0);
    v14 = *(float *)(a1 + 44);
    v15 = *(float *)(a1 + 48);
    v16 = *(float *)(a1 + 52);
    v17 = v10;
    if ( byte_6E3446D[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E3446D[0] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v18 = sqrtf((float)(v16 * v16) + (float)((float)(v14 * v14) + (float)(v15 * v15)));
    if ( v18 <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v26 = *(_DWORD **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      LODWORD(v11) = *v26;
      LODWORD(v12) = v26[1];
      LODWORD(v13) = v26[2];
    }
    else
    {
      *(float *)&v11 = v14 / v18;
      *(float *)&v12 = v15 / v18;
      *(float *)&v13 = v16 / v18;
    }
    if ( v17 == 0 )
      goto LABEL_58;
    v27 = ((long double (__fastcall *)(__int64, _QWORD, long double, long double, long double))UnityEngine_Transform__InverseTransformDirection)(
            v17,
            0,
            v11,
            v12,
            v13);
    v24 = v28;
    v54 = v29;
    v55 = *(float *)&v27;
  }
  else
  {
    v19 = *(float *)(a1 + 44);
    v20 = *(float *)(a1 + 48);
    v21 = *(float *)(a1 + 52);
    if ( byte_6E3446D[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E3446D[0] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v22 = sqrtf((float)(v21 * v21) + (float)((float)(v19 * v19) + (float)(v20 * v20)));
    if ( v22 <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v25 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v55 = *v25;
      v24 = v25[2];
      v54 = v25[1];
    }
    else
    {
      v23 = v19 / v22;
      v24 = v21 / v22;
      v55 = v23;
      v54 = v20 / v22;
    }
  }
  v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v30 == 0 )
    goto LABEL_58;
  v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v30, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v31, 0);
  v33 = 1.0;
  if ( (v32 & 1) != 0 )
  {
    v34 = ((__int64 (__fastcall *)(__int64, _QWORD, float))UnityEngine_Component__get_transform)(a1, 0, 1.0);
    if ( v34 == 0 )
      goto LABEL_58;
    v35 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v34, 0);
    if ( v35 == 0 )
      goto LABEL_58;
    v36 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v35, 0);
    if ( v36 < 0.0001 )
      v36 = 0.0001;
    v33 = 1.0 / v36;
  }
  v53 = v33;
  if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0) == 0 )
  {
LABEL_58:
    v52 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRATMKey___ctor(v52);
  }
  v37 = *(float *)(a1 + 104);
  if ( v37 <= 1.0 )
    v38 = *(float *)(a1 + 104);
  else
    v38 = 1.0;
  if ( v37 >= 0.0 )
    v39 = v38;
  else
    v39 = 0.0;
  v40 = (float)(v39 * (float)(v39 * 3.0)) - (float)(v39 * (float)(v39 * (float)(v39 + v39)));
  v41 = *(float *)(a1 + 40);
  v42 = v40 + (float)((float)(1.0 - v40) * 0.0);
  v43.n64_u64[0] = vmul_n_f32(
                     vmul_n_f32(vmul_n_f32((float32x2_t)__PAIR64__(LODWORD(v54), LODWORD(v55)), v41), v53),
                     v42).n64_u64[0];
  v44 = (float)(v53 * (float)(v24 * v41)) * v42;
  v45 = vadd_f32(*(float32x2_t *)(a1 + 88), v43).n64_f64[0];
  ((void (__fastcall *)(double, float, float))UnityEngine_Transform__set_localPosition)(
    v45,
    *((float *)&v45 + 1),
    *(float *)(a1 + 96) + v44);
  v46 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v46, 0);
  if ( (result & 1) != 0 )
  {
    v48 = (__int64 *)(a1 + 112);
    if ( *(_QWORD *)(a1 + 112) == 0 )
    {
      v49 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v49, 0);
      *v48 = v49;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 112, v49);
    }
    v50 = *(_QWORD *)(a1 + 64);
    if ( v50 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__GetPropertyBlock)(v50, *v48, 0);
      if ( *v48 != 0 )
      {
        v51 = COERCE_LONG_DOUBLE(vmulq_n_f32(*(float32x4_t *)(a1 + 72), *(float *)(a1 + 104) * 3.0));
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, long double, float, float, float))UnityEngine_MaterialPropertyBlock__SetColor)(
          *v48,
          StringLiteral__EmissionColor,
          0,
          v51,
          *((float *)&v51 + 1),
          *((float *)&v51 + 2),
          *((float *)&v51 + 3));
        if ( *(_QWORD *)(a1 + 64) != 0 )
          JUMPOUT(0x62BB0D4);
      }
    }
    goto LABEL_58;
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRATMKey :: public void .ctor()
// RVA 0x30C8304-0x30C8388
void __fastcall GrahamVR_Networking_GrahamVRATMKey___ctor(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x8
  __int64 v4; // d0
  int v5; // s1

  v2 = byte_6E3446D[1];
  *(_DWORD *)(a1 + 40) = 1006834287;
  if ( v2 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E3446D[1] = 1;
  }
  v3 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v4 = *(_QWORD *)(v3 + 84);
  v5 = *(_DWORD *)(v3 + 92);
  *(_DWORD *)(a1 + 56) = 1050253722;
  *(_OWORD *)(a1 + 72) = unk_11322A0;
  *(_QWORD *)(a1 + 44) = v4;
  *(_DWORD *)(a1 + 52) = v5;
  JUMPOUT(0x62F49EC);
}


