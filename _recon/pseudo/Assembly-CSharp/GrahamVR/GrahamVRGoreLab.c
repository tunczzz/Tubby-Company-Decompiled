// ===== GrahamVR.GrahamVRGoreLab :: private void Start()
// RVA 0x2F1B8F0-0x2F1BBA0
__int64 __fastcall GrahamVR_GrahamVRGoreLab__Start(__int64 a1)
{
  float v2; // s0
  __int64 v3; // x0
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x21
  __int64 v13; // x20
  int v14; // w22
  __int64 v15; // x23
  float v16; // s8
  float v17; // s0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v21; // x0

  if ( (byte_6E346A5[36] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Material_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Resources_Load_GameObject___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Key_Click);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Gore_GoreTubbyStanding);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Sprites_Default);
    byte_6E346A5[36] = 1;
  }
  v2 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0);
  v3 = M_UnityEngine_Object_TypeInfo;
  v4 = *(_QWORD *)(a1 + 32);
  *(float *)(a1 + 124) = v2;
  if ( *(_DWORD *)(v3 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0) & 1) != 0 )
  {
    v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Resources__Load_object_)(
           StringLiteral_Gore_GoreTubbyStanding,
           M_Method_UnityEngine_Resources_Load_GameObject___);
    *(_QWORD *)(a1 + 32) = v5;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v5);
  }
  v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__Find)(StringLiteral_Sprites_Default, 0);
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Material_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Material___ctor)(v7, v6, 0);
  *(_QWORD *)(a1 + 152) = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 152, v7);
  v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( v8 != 0 )
  {
    v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
           v8,
           M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
    *(_QWORD *)(a1 + 160) = v9;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 160, v9);
    v10 = *(_QWORD *)(a1 + 160);
    if ( v10 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_AudioSource__set_spatialBlend)(v10, 0, 0.0);
      v11 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 1200);
      if ( v11 != 0 )
      {
        v12 = *(_QWORD *)(v11 + 24);
        v13 = v11;
        if ( (int)v12 < 1 )
        {
LABEL_14:
          v18 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, __int64, _QWORD, _QWORD))UnityEngine_AudioClip__Create)(
                  StringLiteral_Key_Click,
                  (unsigned int)v12,
                  1,
                  44100,
                  0,
                  0);
          *(_QWORD *)(a1 + 168) = v18;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 168, v18);
          v19 = *(_QWORD *)(a1 + 168);
          if ( v19 != 0 )
          {
            ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_AudioClip__SetData_0)(v19, v13, 0, 0);
            GrahamVR_GrahamVRGoreLab__SetUpCamera(a1);
            return GrahamVR_GrahamVRGoreLab__Spawn(a1);
          }
        }
        else
        {
          v14 = 0;
          v15 = 0;
          while ( (unsigned int)v12 != v15 )
          {
            v16 = ((float (__fastcall *)(float))sinf)((float)(int)v15 * 0.55);
            v17 = ((float (__fastcall *)(float))expf)((float)v14-- / 140.0);
            *(float *)(v13 + 32 + 4 * v15++) = (float)(v16 * v17) * 0.6;
            if ( ((unsigned int)v12 & ~((int)v12 >> 31)) == v15 )
              goto LABEL_14;
          }
          ((void (*)(void))unk_2D83BE8)();
        }
      }
    }
  }
  v21 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGoreLab__SetUpCamera(v21);
}


// ===== GrahamVR.GrahamVRGoreLab :: private void SetUpCamera()
// RVA 0x2F1BBA0-0x2F1BE80
__int64 __fastcall GrahamVR_GrahamVRGoreLab__SetUpCamera(__int64 a1)
{
  __int64 v2; // x0
  __int64 *v3; // x21
  __int64 v4; // x20
  __int64 result; // x0
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x22
  __int64 v9; // x0
  __int64 v10; // x22
  __int64 v11; // x0
  __int64 v12; // x0
  int v13; // s0
  __int64 v14; // x20
  int v15; // w9
  float v16; // s1
  __int64 v17; // x0

  if ( (byte_6E346A5[37] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_AudioListener___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Camera___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindFirstObjectByType_AudioListener___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Gore_Test_Camera);
    byte_6E346A5[37] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
  *(_QWORD *)(a1 + 80) = v2;
  v3 = (__int64 *)(a1 + 80);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v2);
  if ( (((__int64 (__fastcall *)(_QWORD))UnityEngine_XR_XRSettings__get_isDeviceActive)(0) & 1) != 0 )
  {
    v4 = *v3;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0);
    if ( (result & 1) != 0 )
      return result;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
         v6,
         StringLiteral_Gore_Test_Camera,
         0);
  if ( v6 == 0 )
    goto LABEL_31;
  v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v6, 0);
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v8 == 0 )
    goto LABEL_31;
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v8, v7, 0, 0);
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
         v6,
         M_Method_UnityEngine_GameObject_AddComponent_Camera___);
  *v3 = v9;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v9);
  v7 = *v3;
  if ( *v3 == 0 )
    goto LABEL_31;
  ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Camera__set_depth)(v7, 0, 50.0);
  v7 = *v3;
  if ( *v3 == 0 )
    goto LABEL_31;
  ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Camera__set_nearClipPlane)(v7, 0, 0.02);
  v7 = *v3;
  if ( *v3 == 0 )
    goto LABEL_31;
  ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Camera__set_farClipPlane)(v7, 0, 200.0);
  v7 = *v3;
  if ( *v3 == 0 )
    goto LABEL_31;
  ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Camera__set_fieldOfView)(v7, 0, 55.0);
  v10 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_RenderSettings__get_skybox)(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v10, 0, 0) & 1) != 0 )
  {
    v7 = *v3;
    if ( *v3 == 0 )
      goto LABEL_31;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Camera__set_clearFlags)(v7, 2, 0);
    v7 = *v3;
    if ( *v3 == 0 )
      goto LABEL_31;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Camera__set_backgroundColor)(
      v7,
      0,
      0.1,
      0.1,
      0.12,
      1.0);
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v11 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Object__FindFirstObjectByType_object_)(M_Method_UnityEngine_Object_FindFirstObjectByType_AudioListener___);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v11, 0, 0) & 1) != 0 )
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
      v6,
      M_Method_UnityEngine_GameObject_AddComponent_AudioListener___);
  v12 = M_UnityEngine_Object_TypeInfo;
  v13 = *(_DWORD *)(a1 + 68);
  v14 = *(_QWORD *)(a1 + 40);
  *(_BYTE *)(a1 + 88) = 1;
  v15 = *(_DWORD *)(v12 + 228);
  *(_DWORD *)(a1 + 116) = v13;
  if ( v15 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v14, 0, 0) & 1) != 0 )
    v7 = *(_QWORD *)(a1 + 40);
  else
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v7 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_eulerAngles)(v7, 0);
    *(float *)(a1 + 108) = v16 + 180.0;
    return result;
  }
LABEL_31:
  v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
  return GrahamVR_GrahamVRGoreLab__Spawn(v17);
}


// ===== GrahamVR.GrahamVRGoreLab :: private void Spawn()
// RVA 0x2F1BE80-0x2F1C63C
void __fastcall GrahamVR_GrahamVRGoreLab__Spawn(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x22
  __int64 v5; // x21
  float v6; // s8
  float v7; // s1
  float v8; // s9
  float v9; // s2
  float v10; // s10
  float *v11; // x8
  float v12; // s8
  float v13; // s9
  float v14; // s10
  float v15; // s11
  float v16; // s1
  float v17; // s12
  float v18; // s2
  float v19; // s13
  float v20; // s3
  float v21; // s14
  __int64 v22; // x0
  __int64 v23; // x21
  __int64 v24; // x23
  __int64 v25; // x8
  __int64 *v26; // x9
  __int64 v27; // x24
  __int64 v28; // x25
  __int64 v29; // x0
  float v30; // s8
  float v31; // s9
  float v32; // s1
  float v33; // s10
  float v34; // s2
  float v35; // s11
  float *v36; // x8
  float v37; // s14
  float v38; // s12
  float v39; // s13
  float v40; // s9
  float v41; // s10
  float v42; // s11
  float v43; // s12
  float v44; // s13
  float v45; // s14
  __int64 v46; // x0
  __int64 v47; // x8
  __int64 v48; // x22
  __int64 *v49; // x9
  __int64 v50; // x23
  __int64 v51; // x24
  __int64 v52; // x0
  __int64 v53; // x0
  __int64 v54; // x8
  __int64 v55; // x22
  __int64 *v56; // x9
  __int64 v57; // x23
  __int64 v58; // x24
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x23
  __int64 v63; // x0
  __int64 v64; // x22
  __int64 v65; // x0
  float v66; // s9
  float v67; // s1
  float v68; // s10
  float v69; // s2
  float v70; // s11
  float *v71; // x8
  float v72; // s12
  float v73; // s13
  float v74; // s14
  float v75; // s1
  __int64 v76; // x0
  __int64 v77; // x22
  __int64 v78; // x8
  __int64 v79; // x23
  __int64 v80; // x0
  float v81; // s0
  float v82; // s1
  float v83; // s2
  __int64 v84; // x0
  float v85; // s8
  float v86; // s1
  float v87; // s9
  float v88; // s2
  float v89; // s10
  float *v90; // x8
  __int64 v91; // x0

  if ( (byte_6E346A5[38] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Min_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_OrderBy_RaycastHit__float___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_ToArray_RaycastHit___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Where_RaycastHit___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_RaycastHit__bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_Collider__float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_RaycastHit__float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_GrahamVRGoreRagdoll___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentsInChildren_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_GameObject____2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRGoreLab___c__Spawn_b__49_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRGoreLab___c__Spawn_b__49_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRGoreLab___c__Spawn_b__49_2__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreLab___c_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__Gore_Test__Resources_Gore_GoreTubbyStanding_is_missing__Too);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Gore_Test_Body);
    byte_6E346A5[38] = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A98F0);
  }
  v3 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0) & 1) != 0 )
    v4 = *(_QWORD *)(a1 + 40);
  else
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v4 != 0 )
  {
    v5 = *(_QWORD *)(a1 + 32);
    v6 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v4, 0);
    v8 = v7;
    v10 = v9;
    if ( byte_6E343E6[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343E6[0] = 1;
    }
    v11 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v12 = v6 + (float)(v11[6] * 0.6);
    v13 = v8 + (float)(v11[7] * 0.6);
    v14 = v10 + (float)(v11[8] * 0.6);
    v15 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v4, 0);
    v17 = v16;
    v19 = v18;
    v21 = v20;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Object__Instantiate_object__2)(
            v5,
            M_Method_UnityEngine_Object_Instantiate_GameObject____2,
            v12,
            v13,
            v14,
            v15,
            v17,
            v19,
            v21);
    if ( v22 != 0 )
    {
      v23 = v22;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(v22, StringLiteral_Gore_Test_Body, 0);
      if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(_QWORD))UnityEngine_Physics__SyncTransforms)(0);
      v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponentsInChildren_object__1)(
              v23,
              M_Method_UnityEngine_GameObject_GetComponentsInChildren_Collider___);
      v25 = M_GrahamVR_GrahamVRGoreLab___c_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreLab___c_TypeInfo + 228LL) == 0 )
      {
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGoreLab___c_TypeInfo);
        v25 = M_GrahamVR_GrahamVRGoreLab___c_TypeInfo;
      }
      v26 = *(__int64 **)(v25 + 184);
      v27 = v26[1];
      if ( v27 == 0 )
      {
        if ( *(_DWORD *)(v25 + 228) == 0 )
        {
          ((void (__fastcall *)(__int64))unk_2D83AB4)(v25);
          v26 = *(__int64 **)(M_GrahamVR_GrahamVRGoreLab___c_TypeInfo + 184LL);
        }
        v28 = *v26;
        v27 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_Collider__float__TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__float____ctor)(
          v27,
          v28,
          M_Method_GrahamVR_GrahamVRGoreLab___c__Spawn_b__49_0__,
          0);
        v29 = *(_QWORD *)(M_GrahamVR_GrahamVRGoreLab___c_TypeInfo + 184LL);
        *(_QWORD *)(v29 + 8) = v27;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v29 + 8, v27);
      }
      v30 = ((float (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__Min_object_)(
              v24,
              v27,
              M_Method_System_Linq_Enumerable_Min_Collider___);
      v31 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v4, 0);
      v33 = v32;
      v35 = v34;
      if ( byte_6E343E6[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343E6[0] = 1;
      }
      v36 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v37 = v36[8] + v36[8];
      v38 = v36[6] + v36[6];
      v39 = v36[7] + v36[7];
      if ( byte_6E3446D[2] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E3446D[2] = 1;
        v36 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      }
      v40 = v31 + v38;
      v41 = v33 + v39;
      v42 = v35 + v37;
      v43 = v36[9];
      v44 = v36[10];
      v45 = v36[11];
      if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v46 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Physics__RaycastAll)(
              0xFFFFFFFFLL,
              1,
              0,
              v40,
              v41,
              v42,
              v43,
              v44,
              v45,
              8.0);
      v47 = M_GrahamVR_GrahamVRGoreLab___c_TypeInfo;
      v48 = v46;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreLab___c_TypeInfo + 228LL) == 0 )
      {
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGoreLab___c_TypeInfo);
        v47 = M_GrahamVR_GrahamVRGoreLab___c_TypeInfo;
      }
      v49 = *(__int64 **)(v47 + 184);
      v50 = v49[2];
      if ( v50 == 0 )
      {
        if ( *(_DWORD *)(v47 + 228) == 0 )
        {
          ((void (__fastcall *)(__int64))unk_2D83AB4)(v47);
          v49 = *(__int64 **)(M_GrahamVR_GrahamVRGoreLab___c_TypeInfo + 184LL);
        }
        v51 = *v49;
        v50 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_RaycastHit__bool__TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_RaycastHit__bool____ctor)(
          v50,
          v51,
          M_Method_GrahamVR_GrahamVRGoreLab___c__Spawn_b__49_1__,
          0);
        v52 = *(_QWORD *)(M_GrahamVR_GrahamVRGoreLab___c_TypeInfo + 184LL);
        *(_QWORD *)(v52 + 16) = v50;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v52 + 16, v50);
      }
      v53 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__Where_RaycastHit_)(
              v48,
              v50,
              M_Method_System_Linq_Enumerable_Where_RaycastHit___);
      v54 = M_GrahamVR_GrahamVRGoreLab___c_TypeInfo;
      v55 = v53;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreLab___c_TypeInfo + 228LL) == 0 )
      {
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGoreLab___c_TypeInfo);
        v54 = M_GrahamVR_GrahamVRGoreLab___c_TypeInfo;
      }
      v56 = *(__int64 **)(v54 + 184);
      v57 = v56[3];
      if ( v57 == 0 )
      {
        if ( *(_DWORD *)(v54 + 228) == 0 )
        {
          ((void (__fastcall *)(__int64))unk_2D83AB4)(v54);
          v56 = *(__int64 **)(M_GrahamVR_GrahamVRGoreLab___c_TypeInfo + 184LL);
        }
        v58 = *v56;
        v57 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_RaycastHit__float__TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_RaycastHit__float____ctor)(
          v57,
          v58,
          M_Method_GrahamVR_GrahamVRGoreLab___c__Spawn_b__49_2__,
          0);
        v59 = *(_QWORD *)(M_GrahamVR_GrahamVRGoreLab___c_TypeInfo + 184LL);
        *(_QWORD *)(v59 + 24) = v57;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v59 + 24, v57);
      }
      v60 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__OrderBy_RaycastHit__float_)(
              v55,
              v57,
              M_Method_System_Linq_Enumerable_OrderBy_RaycastHit__float___);
      v61 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__ToArray_RaycastHit_)(
              v60,
              M_Method_System_Linq_Enumerable_ToArray_RaycastHit___);
      if ( v61 != 0 )
      {
        v62 = v61;
        if ( *(_QWORD *)(v61 + 24) == 0 )
        {
LABEL_53:
          if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          ((void (__fastcall *)(_QWORD))UnityEngine_Physics__SyncTransforms)(0);
          v76 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                  v23,
                  M_Method_UnityEngine_GameObject_GetComponent_GrahamVRGoreRagdoll___);
          *(_QWORD *)(a1 + 72) = v76;
          v77 = a1 + 72;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v76);
          if ( *(_QWORD *)(a1 + 72) != 0 )
          {
            GrahamVR_GrahamVRGoreRagdoll__Pin(*(_QWORD *)(a1 + 72), 0);
            v78 = *(_QWORD *)(a1 + 72);
            *(_BYTE *)(a1 + 90) = 1;
            if ( v78 != 0 )
            {
              v79 = *(_QWORD *)(v78 + 96);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v79, 0, 0) & 1) != 0 )
              {
                if ( *(_QWORD *)v77 != 0 )
                {
                  v80 = *(_QWORD *)(*(_QWORD *)v77 + 96LL);
                  if ( v80 != 0 )
                  {
                    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_worldCenterOfMass)(v80, 0);
LABEL_67:
                    *(float *)(a1 + 96) = v81;
                    *(float *)(a1 + 100) = v82;
                    *(float *)(a1 + 104) = v83;
                    return;
                  }
                }
              }
              else
              {
                v84 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v23, 0);
                if ( v84 != 0 )
                {
                  v85 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v84, 0);
                  v87 = v86;
                  v89 = v88;
                  if ( byte_6E343E6[0] == 0 )
                  {
                    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                    byte_6E343E6[0] = 1;
                  }
                  v90 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                  v81 = v85 + (float)(v90[6] * 0.8);
                  v82 = v87 + (float)(v90[7] * 0.8);
                  v83 = v89 + (float)(v90[8] * 0.8);
                  goto LABEL_67;
                }
              }
            }
          }
          goto LABEL_68;
        }
        v63 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v23, 0);
        if ( v63 != 0 )
        {
          v64 = v63;
          v66 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v63, 0);
          v68 = v67;
          v70 = v69;
          if ( byte_6E343E6[0] == 0 )
          {
            v65 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343E6[0] = 1;
          }
          if ( *(_DWORD *)(v62 + 24) == 0 )
            goto LABEL_69;
          v71 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          v73 = v71[7];
          v72 = v71[8];
          v74 = v71[6];
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_point)(v62 + 32, 0);
          ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
            v64,
            0,
            v66 + (float)(v74 * (float)((float)(v75 - v30) + 0.01)),
            v68 + (float)(v73 * (float)((float)(v75 - v30) + 0.01)),
            v70 + (float)(v72 * (float)((float)(v75 - v30) + 0.01)));
          goto LABEL_53;
        }
      }
    }
  }
LABEL_68:
  v65 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_69:
  v91 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v65);
  GrahamVR_GrahamVRGoreLab__NewBody(v91);
}


// ===== GrahamVR.GrahamVRGoreLab :: private void NewBody()
// RVA 0x2F1C63C-0x2F1C7FC
void __fastcall GrahamVR_GrahamVRGoreLab__NewBody(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w8
  __int64 v4; // x20
  unsigned int v5; // w23
  __int64 v6; // x0
  __int64 v7; // x21
  int v8; // w8
  __int64 v9; // x20
  unsigned int v10; // w23
  __int64 v11; // x0
  __int64 v12; // x21
  __int64 v13; // x0

  if ( (byte_6E346A5[39] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreBlood_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_GrahamGoreDebris___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRGoreRagdoll___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[39] = 1;
  }
  GrahamVR_GrahamVRGoreLab__Release(a1);
  GrahamVR_GrahamVRGoreLab__LetGo(a1);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object_)(
         0,
         M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRGoreRagdoll___);
  if ( v2 == 0 )
    goto LABEL_26;
  v3 = *(_DWORD *)(v2 + 24);
  v4 = v2;
  if ( v3 >= 1 )
  {
    v5 = 0;
    while ( v5 < v3 )
    {
      v6 = *(_QWORD *)(v4 + 8LL * (int)v5 + 32);
      if ( v6 == 0 )
        goto LABEL_26;
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v6, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v7, 0);
      v3 = *(_DWORD *)(v4 + 24);
      if ( (int)++v5 >= v3 )
        goto LABEL_13;
    }
    goto LABEL_27;
  }
LABEL_13:
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object_)(
         0,
         M_Method_UnityEngine_Object_FindObjectsByType_GrahamGoreDebris___);
  if ( v2 == 0 )
  {
LABEL_26:
    v2 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_27:
    v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v2);
    GrahamVR_GrahamVRGoreLab__Release(v13);
    return;
  }
  v8 = *(_DWORD *)(v2 + 24);
  v9 = v2;
  if ( v8 >= 1 )
  {
    v10 = 0;
    while ( v10 < v8 )
    {
      v11 = *(_QWORD *)(v9 + 8LL * (int)v10 + 32);
      if ( v11 == 0 )
        goto LABEL_26;
      v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v11, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v12, 0);
      v8 = *(_DWORD *)(v9 + 24);
      if ( (int)++v10 >= v8 )
        goto LABEL_23;
    }
    goto LABEL_27;
  }
LABEL_23:
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreBlood_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_GrahamVRGoreBlood__Clear();
  GrahamVR_GrahamVRGoreLab__Spawn(a1);
}


// ===== GrahamVR.GrahamVRGoreLab :: private void Release()
// RVA 0x2F1C7FC-0x2F1C894
__int64 __fastcall GrahamVR_GrahamVRGoreLab__Release(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  __int64 v3; // x0
  __int64 v4; // x21
  __int64 v5; // x0

  v1 = result;
  if ( (byte_6E346A5[44] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[44] = 1;
  }
  v2 = *(_QWORD *)(v1 + 136);
  if ( v2 != 0 )
  {
    v3 = *(_QWORD *)(v2 + 64);
    if ( v3 != 0 )
    {
      v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v3, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v4, 0);
      *(_QWORD *)(v1 + 136) = 0;
      result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v1 + 136, 0);
      *(_BYTE *)(v1 + 91) = 0;
    }
    else
    {
      v5 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRGoreLab__LetGo(v5);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreLab :: private void LetGo()
// RVA 0x2F1C894-0x2F1CA40
__int64 __fastcall GrahamVR_GrahamVRGoreLab__LetGo(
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
  __int64 result; // x0
  __int64 v17; // x0
  __int64 v18; // x20
  __int64 v19; // x8
  int v20; // w2
  int v21; // w9
  __int64 v22; // x0
  int v23; // w1
  __int64 v24; // x20
  __int64 v25; // x19
  __int64 v26; // x0
  __int64 v27; // x0

  if ( (byte_6E346A5[45] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreLab_Hold__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreLab_Hold__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreLab_Hold__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreLab_Hold__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreLab_Hold__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[45] = 1;
  }
  result = *(_QWORD *)(a1 + 144);
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( result != 0 )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreLab_Hold__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      result,
      M_Method_System_Collections_Generic_List_GrahamVRGoreLab_Hold__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreLab_Hold__MoveNext__)
          & 1) == 0 )
      {
        result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                   &a12,
                   M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreLab_Hold__Dispose__);
        goto LABEL_12;
      }
      if ( a14 == 0 )
        break;
      v17 = *(_QWORD *)(a14 + 64);
      if ( v17 == 0 )
        goto LABEL_17;
      v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v17, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v18, 0);
    }
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_17:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
    goto LABEL_18;
  }
  do
  {
LABEL_18:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    if ( v23 != 1 )
      goto LABEL_21;
    v24 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v22);
    a10 = v24;
    ((void (*)(void))__cxa_end_catch)();
    result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
               a11,
               *v14);
    if ( v24 != 0 )
    {
      v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v24);
LABEL_21:
      v25 = v22;
      ((void (__fastcall *)(__int64 *))unk_296AF6C)(&a10);
      v26 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
      v27 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v26);
      return GrahamVR_GrahamVRGoreLab__Update(v27);
    }
LABEL_12:
    v19 = *(_QWORD *)(a1 + 144);
  }
  while ( v19 == 0 );
  v20 = *(_DWORD *)(v19 + 24);
  v21 = *(_DWORD *)(v19 + 28) + 1;
  *(_DWORD *)(v19 + 24) = 0;
  *(_DWORD *)(v19 + 28) = v21;
  if ( v20 >= 1 )
    return ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v19 + 16), 0);
  return result;
}


// ===== GrahamVR.GrahamVRGoreLab :: private void Update()
// RVA 0x2F1CA40-0x2F1CFC0
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRGoreLab__Update(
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
        __int128 a21,
        __int64 a22)
{
  int v23; // w0
  int v24; // w8
  _QWORD *v25; // x8
  __int64 v26; // x20
  _QWORD *v27; // x22
  __int64 v28; // x21
  __int64 v29; // x0
  float v30; // s8
  float v31; // s1
  float v32; // s9
  int v33; // w0
  float v34; // s0
  float v35; // s1
  float v36; // s0
  bool v37; // w23
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x0
  float v41; // s1
  float v42; // s0
  __int64 v43; // x24
  float v44; // s0
  float v45; // s1
  float v46; // s0
  __int64 v47; // x0
  float v48; // s0
  int v49; // s1
  int v50; // s2
  __int64 v51; // x0
  char v52; // w0
  char v54; // w8
  _BOOL4 v55; // w8
  float v56; // s0
  float v57; // s1
  float v58; // s0
  __int64 v59; // x0
  long double v60; // q0
  __int64 v61; // x0
  float v62; // s1
  float v63; // s2
  float v64; // s0
  float v65; // s1
  __int64 v66; // x0
  __int64 v67; // x0
  float32x2_t v68; // d9
  float v69; // s10
  __int64 v70; // x0
  long double v71; // q0
  float v72; // s2
  __int64 v73; // x0
  unsigned int v74; // s1
  float v75; // s8
  __int64 v76; // x0
  float32x2_t v77; // d0
  unsigned __int32 v78; // s1
  float v79; // s2
  float v80; // s1
  float v81; // s2
  double v82; // d1
  float v83; // s0
  float v84; // s1
  float v85; // s2
  float v86; // s3
  __int64 v87; // x0
  float v88; // s8
  float v89; // s9
  float v90; // s10
  float v91; // s11
  __int64 v92; // x0
  float v93; // s12
  float v94; // s13
  float v95; // s14
  __int64 v96; // x20
  float v97; // s0
  float v98; // s1
  float v99; // s2
  __int64 v100; // x0
  __int64 v101; // x1
  unsigned int v102; // [xsp+0h] [xbp+0h]
  unsigned int v103; // [xsp+10h] [xbp+10h]
  float v104; // [xsp+20h] [xbp+20h]
  float v105; // [xsp+30h] [xbp+30h]

  if ( (byte_6E346A5[40] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_InputSystem_InputControl_Vector2__ReadValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[40] = 1;
  }
  a21 = 0u;
  a22 = 0;
  v23 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Screen__get_height)(0);
  v24 = byte_6E346A5[74];
  *(float *)(a1 + 128) = (float)v23 / 1080.0;
  if ( v24 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_InputSystem_Keyboard_TypeInfo);
    byte_6E346A5[74] = 1;
  }
  v25 = *(_QWORD **)(M_UnityEngine_InputSystem_Keyboard_TypeInfo + 184LL);
  v26 = *v25;
  if ( *v25 != 0 )
    GrahamVR_GrahamVRGoreLab__Keys(a1, *v25);
  if ( byte_6E346A5[75] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_InputSystem_Mouse_TypeInfo);
    byte_6E346A5[75] = 1;
  }
  v27 = **(_QWORD ***)(M_UnityEngine_InputSystem_Mouse_TypeInfo + 184LL);
  if ( v27 != nullptr )
  {
    v28 = *(_QWORD *)(a1 + 80);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v28, 0, 0) & 1) == 0
      && *(_BYTE *)(a1 + 88) != 0 )
    {
      v29 = v27[49];
      if ( v29 == 0 )
        goto LABEL_74;
      v30 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_InputControl_Vector2___ReadValue)(
              v29,
              M_Method_UnityEngine_InputSystem_InputControl_Vector2__ReadValue__);
      v32 = v31;
      v37 = *(_BYTE *)(a1 + 92) != 0
         && (v33 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Screen__get_height)(0),
             v34 = *(float *)(a1 + 184),
             v30 >= v34)
         && v30 < (float)(v34 + *(float *)(a1 + 192))
         && (v35 = *(float *)(a1 + 188), (v36 = (float)v33 - v32) >= v35)
         && v36 < (float)(v35 + *(float *)(a1 + 196));
      v38 = v27[56];
      if ( v38 == 0 )
        goto LABEL_74;
      if ( (v37
          | ((((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_Controls_ButtonControl__get_wasPressedThisFrame)(
                v38,
                0)
            & 1) == 0)) == 0 )
        GrahamVR_GrahamVRGoreLab__TryGrab(a1, v30, v32);
      v39 = v27[56];
      if ( v39 == 0 )
        goto LABEL_74;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_Controls_ButtonControl__get_wasReleasedThisFrame)(
              v39,
              0)
          & 1) != 0 )
        GrahamVR_GrahamVRGoreLab__Release(a1);
      v40 = v27[55];
      if ( v40 == 0 )
        goto LABEL_74;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_InputControl_Vector2___ReadValue)(
        v40,
        M_Method_UnityEngine_InputSystem_InputControl_Vector2__ReadValue__);
      v42 = fabsf(v41);
      v43 = *(_QWORD *)(a1 + 136);
      if ( v43 != 0 )
      {
        if ( v42 > 0.01 )
        {
          v44 = flt_112EC20[v41 > 0.0] + *(float *)(a1 + 120);
          v45 = 15.0;
          if ( v44 <= 15.0 )
            v45 = v44;
          if ( v44 >= 0.15 )
            v46 = v45;
          else
            v46 = 0.15;
          *(float *)(a1 + 120) = v46;
        }
        v47 = *(_QWORD *)(a1 + 80);
        if ( v47 == 0 )
          goto LABEL_74;
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD, float, float, double))UnityEngine_Camera__ScreenPointToRay_1)(
          &a18,
          v47,
          0,
          v30,
          v32,
          0.0);
        v48 = *(float *)(a1 + 120);
        a21 = *(_OWORD *)&a18;
        a22 = a20;
        *(float *)(v43 + 52) = ((float (__fastcall *)(__int128 *, _QWORD, float))UnityEngine_Ray__GetPoint)(
                                 &a21,
                                 0,
                                 v48);
        *(_DWORD *)(v43 + 56) = v49;
        *(_DWORD *)(v43 + 60) = v50;
        if ( v26 != 0 )
        {
          v51 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_Keyboard__get_leftShiftKey)(v26, 0);
          if ( v51 == 0 )
            goto LABEL_74;
          v52 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_Controls_ButtonControl__get_isPressed)(
                  v51,
                  0);
        }
        else
        {
          v52 = 0;
        }
        *(_BYTE *)(a1 + 91) = v52 & 1;
      }
      else
      {
        v54 = v42 <= 0.01 || v37;
        if ( (v54 & 1) == 0 )
        {
          v55 = v41 > 0.0;
          v56 = flt_112F6A0[v41 > 0.0] * *(float *)(a1 + 116);
          v57 = 12.0;
          if ( v56 <= 12.0 )
            v57 = flt_112F6A0[v55] * *(float *)(a1 + 116);
          if ( v56 >= 0.25 )
            v58 = v57;
          else
            v58 = 0.25;
          *(float *)(a1 + 116) = v58;
        }
      }
      v59 = v27[50];
      if ( v59 == 0 )
        goto LABEL_74;
      v60 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_InputControl_Vector2___ReadValue)(
              v59,
              M_Method_UnityEngine_InputSystem_InputControl_Vector2__ReadValue__);
      v61 = v27[58];
      v104 = *(float *)&v60;
      v105 = v62;
      if ( v61 == 0 )
        goto LABEL_74;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_Controls_ButtonControl__get_isPressed)(
              v61,
              0)
          & 1) != 0 )
      {
        v63 = 80.0;
        v64 = *(float *)(a1 + 112) + (float)(v105 * -0.2);
        if ( v64 <= 80.0 )
          v63 = *(float *)(a1 + 112) + (float)(v105 * -0.2);
        if ( v64 >= -70.0 )
          v65 = v63;
        else
          v65 = -70.0;
        *(float *)(a1 + 108) = (float)(v104 * 0.25) + *(float *)(a1 + 108);
        *(float *)(a1 + 112) = v65;
      }
      v66 = v27[57];
      if ( v66 == 0 )
        goto LABEL_74;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_Controls_ButtonControl__get_isPressed)(
              v66,
              0)
          & 1) != 0 )
      {
        v67 = *(_QWORD *)(a1 + 80);
        if ( v67 == 0 )
          goto LABEL_74;
        v68.n64_u64[0] = *(unsigned __int64 *)(a1 + 96);
        v69 = *(float *)(a1 + 104);
        v70 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v67, 0);
        if ( v70 == 0 )
          goto LABEL_74;
        v71 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_right)(v70, 0);
        v73 = *(_QWORD *)(a1 + 80);
        v102 = v74;
        v103 = LODWORD(v71);
        if ( v73 == 0 )
          goto LABEL_74;
        v75 = v72;
        v76 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v73, 0);
        if ( v76 == 0 )
          goto LABEL_74;
        v77.n64_f32[0] = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v76, 0);
        v77.n64_u32[1] = v78;
        v80 = v105 * v79;
        v81 = *(float *)(a1 + 116);
        *(float32x2_t *)(a1 + 96) = vadd_f32(
                                      v68,
                                      vmul_n_f32(
                                        vmul_f32(
                                          vadd_f32(
                                            vmul_n_f32((float32x2_t)__PAIR64__(v102, v103), v104),
                                            vmul_n_f32(v77, v105)),
                                          vdup_n_s32(0xBAC49BA6)),
                                        v81));
        *(float *)(a1 + 104) = v69 + (float)(v81 * (float)((float)((float)(v104 * v75) + v80) * -0.0015));
      }
      v82 = vmul_f32(*(float32x2_t *)(a1 + 108), vdup_n_s32(0x3C8EFA35u)).n64_f64[0];
      ((void (__fastcall *)(_QWORD, float, double, double))UnityEngine_Quaternion__Internal_FromEulerRad)(
        0,
        *((float *)&v82 + 1),
        v82,
        0.0);
      v87 = *(_QWORD *)(a1 + 80);
      if ( v87 != 0 )
      {
        v88 = v83;
        v89 = v84;
        v90 = v85;
        v91 = v86;
        v92 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v87, 0);
        v93 = *(float *)(a1 + 96);
        v94 = *(float *)(a1 + 100);
        v95 = *(float *)(a1 + 104);
        v96 = v92;
        if ( unk_6E343E5 == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          unk_6E343E5 = 1;
        }
        ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
          0,
          v88,
          v89,
          v90,
          v91,
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 72LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 76LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 80LL));
        if ( v96 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
            v96,
            0,
            v93 - (float)(v97 * *(float *)(a1 + 116)),
            v94 - (float)(v98 * *(float *)(a1 + 116)),
            v95 - (float)(v99 * *(float *)(a1 + 116)),
            v88,
            v89,
            v90,
            v91);
          return GrahamVR_GrahamVRGoreLab__DrawLines(a1);
        }
      }
LABEL_74:
      v100 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRGoreLab__Keys(v100, v101);
    }
  }
  return GrahamVR_GrahamVRGoreLab__DrawLines(a1);
}


// ===== GrahamVR.GrahamVRGoreLab :: private void Keys(Keyboard kb)
// RVA 0x2F1CFC0-0x2F1D334
__int64 __fastcall GrahamVR_GrahamVRGoreLab__Keys(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x1
  __int64 v10; // x2
  __int64 v11; // x3
  __int64 v12; // x4
  __int64 v13; // x5
  __int64 v14; // x6
  __int64 v15; // x7
  __int64 v16; // x0
  __int64 v17; // x1
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x10
  __int64 v21; // x8
  __int64 v22; // x21
  __int64 result; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x0

  if ( (byte_6E346A5[41] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreBlood_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreLab_Hold__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[41] = 1;
  }
  if ( a2 == 0 )
    goto LABEL_66;
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_Keyboard__get_rKey)(a2, 0);
  if ( v4 == 0 )
    goto LABEL_66;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_Controls_ButtonControl__get_wasPressedThisFrame)(
          v4,
          0)
      & 1) != 0 )
    GrahamVR_GrahamVRGoreLab__NewBody(a1);
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_Keyboard__get_gKey)(a2, 0);
  if ( v5 == 0 )
    goto LABEL_66;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_Controls_ButtonControl__get_wasPressedThisFrame)(
          v5,
          0)
      & 1) != 0 )
    *(_BYTE *)(a1 + 92) ^= 1u;
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_Keyboard__get_tKey)(a2, 0);
  if ( v6 == 0 )
    goto LABEL_66;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_Controls_ButtonControl__get_wasPressedThisFrame)(
          v6,
          0)
      & 1) != 0 )
    GrahamVR_GrahamVRGoreLab__SlowMo(a1);
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_Keyboard__get_cKey)(a2, 0);
  if ( v7 == 0 )
    goto LABEL_66;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_Controls_ButtonControl__get_wasPressedThisFrame)(
          v7,
          0)
      & 1) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreBlood_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_GrahamVRGoreBlood__Clear();
  }
  v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_Keyboard__get_xKey)(a2, 0);
  if ( v8 == 0 )
    goto LABEL_66;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_Controls_ButtonControl__get_wasPressedThisFrame)(
          v8,
          0)
      & 1) != 0 )
    GrahamVR_GrahamVRGoreLab__LetGo(a1, v9, v10, v11, v12, v13, v14, v15);
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_Keyboard__get_spaceKey)(a2, 0);
  if ( v16 == 0 )
    goto LABEL_66;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_Controls_ButtonControl__get_wasPressedThisFrame)(
          v16,
          0)
      & 1) != 0 )
  {
    v17 = *(_QWORD *)(a1 + 136);
    if ( v17 != 0 )
    {
      v18 = *(_QWORD *)(a1 + 144);
      if ( v18 == 0 )
        goto LABEL_66;
      v19 = *(_QWORD *)(v18 + 16);
      ++*(_DWORD *)(v18 + 28);
      if ( v19 == 0 )
        goto LABEL_66;
      v20 = *(int *)(v18 + 24);
      if ( (unsigned int)v20 >= *(_DWORD *)(v19 + 24) )
      {
        ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
      }
      else
      {
        v21 = v19 + 8 * v20;
        *(_DWORD *)(v18 + 24) = v20 + 1;
        *(_QWORD *)(v21 + 32) = v17;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v21 + 32);
      }
      *(_QWORD *)(a1 + 136) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 136, 0);
    }
  }
  v22 = *(_QWORD *)(a1 + 72);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v22, 0, 0);
  if ( (result & 1) != 0 )
    return result;
  v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_Keyboard__get_pKey)(a2, 0);
  if ( v24 == 0 )
    goto LABEL_66;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_Controls_ButtonControl__get_wasPressedThisFrame)(
          v24,
          0)
      & 1) != 0 )
    GrahamVR_GrahamVRGoreLab__Pin(a1);
  v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_Keyboard__get_digit1Key)(a2, 0);
  if ( v25 == 0 )
    goto LABEL_66;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_Controls_ButtonControl__get_wasPressedThisFrame)(
          v25,
          0)
      & 1) != 0 )
  {
    v26 = *(_QWORD *)(a1 + 72);
    if ( v26 == 0 )
      goto LABEL_66;
    GrahamVR_GrahamVRGoreRagdoll__AutoPull(v26, *(_QWORD *)(v26 + 72), 0);
  }
  v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_Keyboard__get_digit2Key)(a2, 0);
  if ( v27 == 0 )
    goto LABEL_66;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_Controls_ButtonControl__get_wasPressedThisFrame)(
          v27,
          0)
      & 1) != 0 )
  {
    v28 = *(_QWORD *)(a1 + 72);
    if ( v28 == 0 )
      goto LABEL_66;
    GrahamVR_GrahamVRGoreRagdoll__AutoPull(v28, *(_QWORD *)(v28 + 40), 0);
  }
  v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_Keyboard__get_digit3Key)(a2, 0);
  if ( v29 == 0 )
    goto LABEL_66;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_Controls_ButtonControl__get_wasPressedThisFrame)(
          v29,
          0)
      & 1) != 0 )
  {
    v30 = *(_QWORD *)(a1 + 72);
    if ( v30 == 0 )
      goto LABEL_66;
    GrahamVR_GrahamVRGoreRagdoll__AutoPull(v30, *(_QWORD *)(v30 + 48), 0);
  }
  v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_Keyboard__get_digit4Key)(a2, 0);
  if ( v31 == 0 )
    goto LABEL_66;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_Controls_ButtonControl__get_wasPressedThisFrame)(
          v31,
          0)
      & 1) != 0 )
  {
    v32 = *(_QWORD *)(a1 + 72);
    if ( v32 == 0 )
      goto LABEL_66;
    GrahamVR_GrahamVRGoreRagdoll__AutoPull(v32, *(_QWORD *)(v32 + 56), 0);
  }
  v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_Keyboard__get_digit5Key)(a2, 0);
  if ( v33 == 0 )
    goto LABEL_66;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_Controls_ButtonControl__get_wasPressedThisFrame)(
          v33,
          0)
      & 1) != 0 )
  {
    v34 = *(_QWORD *)(a1 + 72);
    if ( v34 == 0 )
      goto LABEL_66;
    GrahamVR_GrahamVRGoreRagdoll__AutoPull(v34, *(_QWORD *)(v34 + 64), 0);
  }
  v35 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_Keyboard__get_digit6Key)(a2, 0);
  if ( v35 == 0 )
    goto LABEL_66;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_Controls_ButtonControl__get_wasPressedThisFrame)(
          v35,
          0)
      & 1) != 0 )
  {
    v36 = *(_QWORD *)(a1 + 72);
    if ( v36 == 0 )
    {
LABEL_66:
      v39 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRGoreLab__DrawLines(v39);
    }
    if ( *(_BYTE *)(v36 + 276) == 0 )
      GrahamVR_GrahamVRGoreRagdoll__AutoSplit();
  }
  v37 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_Keyboard__get_digit7Key)(a2, 0);
  if ( v37 == 0 )
    goto LABEL_66;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_Controls_ButtonControl__get_wasPressedThisFrame)(
             v37,
             0);
  if ( (result & 1) != 0 )
  {
    v38 = *(_QWORD *)(a1 + 72);
    if ( v38 != 0 )
      return GrahamVR_GrahamVRGoreRagdoll__AutoPullAll(v38, 0);
    goto LABEL_66;
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreLab :: private void DrawLines()
// RVA 0x2F1D334-0x2F1D5DC
__int64 __fastcall GrahamVR_GrahamVRGoreLab__DrawLines(
        __int64 a1,
        long double a2,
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
        __int64 *a14,
        __int64 a15,
        __int64 a16,
        __int64 a17)
{
  _QWORD *v18; // x20
  __int64 v19; // x0
  float *v20; // x8
  int v21; // w9
  float v22; // s9
  float v23; // s10
  float v24; // s11
  int v25; // s8
  float *v26; // x9
  float *v27; // x10
  float *v28; // x11
  float *v29; // x8
  int v30; // s8
  float v31; // s13
  float v32; // s15
  float v33; // s12
  float v34; // s14
  float v35; // s11
  float v36; // s10
  int v37; // s9
  __int64 v38; // x0
  long double v39; // q0
  __int64 v40; // x0
  __int64 v41; // x19
  __int64 v42; // x8
  __int64 result; // x0
  __int64 v44; // x0
  __int64 v45; // x19
  int v46; // w1
  __int64 v47; // x19
  __int64 v48; // x0
  __int64 v49; // x0
  float v50; // s0
  float v51; // s1
  float v52; // [xsp+14h] [xbp+14h]

  if ( (byte_6E346A5[46] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreLab_Hold__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreLab_Hold__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreLab_Hold__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreLab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreLab_Hold__GetEnumerator__);
    byte_6E346A5[46] = 1;
  }
  a16 = 0;
  v18 = *(_QWORD **)(a1 + 136);
  a15 = 0;
  a17 = 0;
  if ( v18 != nullptr )
  {
    v19 = M_GrahamVR_GrahamVRGoreLab_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v19 = M_GrahamVR_GrahamVRGoreLab_TypeInfo;
    }
    v20 = *(float **)(v19 + 184);
    v21 = *(_DWORD *)(v19 + 228);
    *(float *)&a2 = v20[16];
    v22 = v20[17];
    v23 = v20[18];
    v24 = v20[19];
    if ( *(_BYTE *)(a1 + 91) != 0 )
    {
      if ( v21 == 0 )
      {
        v25 = *((_DWORD *)v20 + 16);
        ((void (*)(void))unk_2D83AB4)();
        LODWORD(a2) = v25;
        v19 = M_GrahamVR_GrahamVRGoreLab_TypeInfo;
        v20 = *(float **)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 184LL);
      }
      v26 = v20 + 32;
      v27 = v20 + 33;
      v28 = v20 + 34;
      v29 = v20 + 35;
    }
    else
    {
      if ( v21 == 0 )
      {
        v30 = *((_DWORD *)v20 + 16);
        ((void (*)(void))unk_2D83AB4)();
        LODWORD(a2) = v30;
        v19 = M_GrahamVR_GrahamVRGoreLab_TypeInfo;
        v20 = *(float **)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 184LL);
      }
      v26 = v20 + 16;
      v27 = v20 + 17;
      v28 = v20 + 18;
      v29 = v20 + 19;
    }
    v31 = *v27;
    v32 = *v29;
    v33 = *v26;
    v34 = *v28;
    if ( *(_DWORD *)(v19 + 228) == 0 )
    {
      v52 = v24;
      v35 = v23;
      v36 = v22;
      v37 = LODWORD(a2);
      ((void (*)(void))unk_2D83AB4)();
      LODWORD(a2) = v37;
      v22 = v36;
      v23 = v35;
      v24 = v52;
    }
    GrahamVR_GrahamVRGoreLab__Draw(v18, a2, v22, v23, v24, v33, v31, v34, v32);
  }
  v38 = *(_QWORD *)(a1 + 144);
  if ( v38 == 0 )
  {
    v44 = ((__int64 (*)(void))unk_2D83BE0)();
    v45 = v44;
    if ( v46 == 1 )
    {
      v47 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v44);
      a13 = v47;
      ((void (*)(void))__cxa_end_catch)();
      result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 a14,
                 *v18);
      if ( v47 == 0 )
        return result;
      v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v47);
    }
    ((void (__fastcall *)(__int64 *))unk_296AF6C)(&a13);
    v48 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v45);
    v49 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v48);
    return GrahamVR_GrahamVRGoreLab__TryGrab(v49, v50, v51);
  }
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &a15,
    v38,
    M_Method_System_Collections_Generic_List_GrahamVRGoreLab_Hold__GetEnumerator__);
  a13 = 0;
  a14 = &a15;
  while ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
             &a15,
             M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreLab_Hold__MoveNext__)
         & 1) != 0 )
  {
    v40 = M_GrahamVR_GrahamVRGoreLab_TypeInfo;
    v41 = a17;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v40 = M_GrahamVR_GrahamVRGoreLab_TypeInfo;
    }
    v42 = *(_QWORD *)(v40 + 184);
    LODWORD(v39) = *(_DWORD *)(v42 + 144);
    GrahamVR_GrahamVRGoreLab__Draw(
      v41,
      v39,
      *(float *)(v42 + 148),
      *(float *)(v42 + 152),
      *(float *)(v42 + 156),
      *(float *)&v39,
      *(float *)(v42 + 148),
      *(float *)(v42 + 152),
      *(float *)(v42 + 156));
  }
  return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
           &a15,
           M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreLab_Hold__Dispose__);
}


// ===== GrahamVR.GrahamVRGoreLab :: private void TryGrab(Vector2 mp)
// RVA 0x2F1D5DC-0x2F1DB34
// local variable allocation has failed, the output may be wrong!
void __fastcall GrahamVR_GrahamVRGoreLab__TryGrab(
        __int64 a1,
        float a2,
        float a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14,
        __int64 a15,
        __int128 a16,
        __int128 a17)
{
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 v23; // x20
  __int64 *v24; // x9
  __int64 v25; // x21
  __int64 v26; // x22
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x8
  __int64 v30; // x20
  __int64 *v31; // x9
  __int64 v32; // x21
  __int64 v33; // x22
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x20
  __int64 v37; // x21
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x20
  int v41; // s1
  int v42; // s2
  int v43; // s1
  int v44; // s2
  __int64 *v45; // x20
  __int64 v46; // x0
  __int64 v47; // x21
  __int64 v48; // x21
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x0
  __int64 v53; // x21
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // x0
  __int64 v58; // x21
  __int64 v59; // x8
  __int64 v60; // x0
  __int64 v61; // x8
  __int64 v62; // x0
  __int64 v63; // x0

  if ( (byte_6E346A5[42] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_FirstOrDefault_RaycastHit___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_OrderBy_RaycastHit__float___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Where_RaycastHit___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_RaycastHit__bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_RaycastHit__float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_ConfigurableJoint___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreLab_Hold_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRGoreLab___c__TryGrab_b__56_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRGoreLab___c__TryGrab_b__56_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreLab___c_TypeInfo);
    byte_6E346A5[42] = 1;
  }
  v20 = *(_QWORD *)(a1 + 80);
  *(__int128 *)((char *)&a17 + 12) = 0u;
  a16 = 0u;
  a17 = 0u;
  if ( v20 == 0 )
    goto LABEL_47;
  ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD, float, float, double))UnityEngine_Camera__ScreenPointToRay_1)(
    (__int128 *)((char *)&a11 + 4),
    v20,
    0,
    a2,
    a3,
    0.0);
  if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  a15 = *(_QWORD *)((char *)&a12 + 4);
  a14 = *(__int128 *)((char *)&a11 + 4);
  v21 = ((__int64 (__fastcall *)(__int128 *, __int64, __int64, _QWORD, float))UnityEngine_Physics__RaycastAll_3)(
          &a14,
          0xFFFFFFFFLL,
          1,
          0,
          60.0);
  v22 = M_GrahamVR_GrahamVRGoreLab___c_TypeInfo;
  v23 = v21;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreLab___c_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGoreLab___c_TypeInfo);
    v22 = M_GrahamVR_GrahamVRGoreLab___c_TypeInfo;
  }
  v24 = *(__int64 **)(v22 + 184);
  v25 = v24[4];
  if ( v25 == 0 )
  {
    if ( *(_DWORD *)(v22 + 228) == 0 )
    {
      ((void (__fastcall *)(__int64))unk_2D83AB4)(v22);
      v24 = *(__int64 **)(M_GrahamVR_GrahamVRGoreLab___c_TypeInfo + 184LL);
    }
    v26 = *v24;
    v25 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_RaycastHit__bool__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_RaycastHit__bool____ctor)(
      v25,
      v26,
      M_Method_GrahamVR_GrahamVRGoreLab___c__TryGrab_b__56_0__,
      0);
    v27 = *(_QWORD *)(M_GrahamVR_GrahamVRGoreLab___c_TypeInfo + 184LL);
    *(_QWORD *)(v27 + 32) = v25;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v27 + 32, v25);
  }
  v28 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__Where_RaycastHit_)(
          v23,
          v25,
          M_Method_System_Linq_Enumerable_Where_RaycastHit___);
  v29 = M_GrahamVR_GrahamVRGoreLab___c_TypeInfo;
  v30 = v28;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreLab___c_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGoreLab___c_TypeInfo);
    v29 = M_GrahamVR_GrahamVRGoreLab___c_TypeInfo;
  }
  v31 = *(__int64 **)(v29 + 184);
  v32 = v31[5];
  if ( v32 == 0 )
  {
    if ( *(_DWORD *)(v29 + 228) == 0 )
    {
      ((void (__fastcall *)(__int64))unk_2D83AB4)(v29);
      v31 = *(__int64 **)(M_GrahamVR_GrahamVRGoreLab___c_TypeInfo + 184LL);
    }
    v33 = *v31;
    v32 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_RaycastHit__float__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_RaycastHit__float____ctor)(
      v32,
      v33,
      M_Method_GrahamVR_GrahamVRGoreLab___c__TryGrab_b__56_1__,
      0);
    v34 = *(_QWORD *)(M_GrahamVR_GrahamVRGoreLab___c_TypeInfo + 184LL);
    *(_QWORD *)(v34 + 40) = v32;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v34 + 40, v32);
  }
  v35 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__OrderBy_RaycastHit__float_)(
          v30,
          v32,
          M_Method_System_Linq_Enumerable_OrderBy_RaycastHit__float___);
  ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Linq_Enumerable__FirstOrDefault_RaycastHit_)(
    (__int128 *)((char *)&a11 + 4),
    v35,
    M_Method_System_Linq_Enumerable_FirstOrDefault_RaycastHit___);
  a16 = *(__int128 *)((char *)&a11 + 4);
  a17 = *(__int128 *)((char *)&a12 + 4);
  *(__int128 *)((char *)&a17 + 12) = a13;
  v36 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_rigidbody)(&a16, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v36, 0, 0) & 1) == 0 )
  {
    v37 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGoreLab_Hold_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v37, 0);
    v38 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_rigidbody)(&a16, 0);
    if ( v37 != 0 )
    {
      *(_QWORD *)(v37 + 16) = v38;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v37 + 16);
      v39 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_rigidbody)(&a16, 0);
      if ( v39 != 0 )
      {
        v40 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v39, 0);
        ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a16, 0);
        if ( v40 != 0 )
        {
          *(float *)(v37 + 40) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__InverseTransformPoint)(
                                   v40,
                                   0);
          *(_DWORD *)(v37 + 44) = v41;
          *(_DWORD *)(v37 + 48) = v42;
          *(float *)(v37 + 52) = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a16, 0);
          *(_DWORD *)(v37 + 56) = v43;
          *(_DWORD *)(v37 + 60) = v44;
          *(_QWORD *)(v37 + 64) = GrahamVR_GrahamVRGoreLab__Line(a1);
          ((void (__fastcall *)(__int64))unk_2D838E4)(v37 + 64);
          *(_QWORD *)(a1 + 136) = v37;
          v45 = (__int64 *)(a1 + 136);
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 136, v37);
          if ( *(_QWORD *)(a1 + 136) != 0 )
          {
            v46 = *(_QWORD *)(*(_QWORD *)(a1 + 136) + 64LL);
            if ( v46 != 0 )
            {
              v47 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v46, 0);
              ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a16, 0);
              if ( v47 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_position)(v47, 0);
                v48 = *v45;
                if ( *v45 != 0 )
                {
                  v49 = *(_QWORD *)(v48 + 64);
                  if ( v49 != 0 )
                  {
                    v50 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v49, 0);
                    if ( v50 != 0 )
                    {
                      v51 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                              v50,
                              M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
                      *(_QWORD *)(v48 + 24) = v51;
                      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v48 + 24, v51);
                      if ( *v45 != 0 )
                      {
                        v52 = *(_QWORD *)(*v45 + 24);
                        if ( v52 != 0 )
                        {
                          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(
                            v52,
                            1,
                            0);
                          v53 = *v45;
                          if ( *v45 != 0 )
                          {
                            v54 = *(_QWORD *)(v53 + 64);
                            if ( v54 != 0 )
                            {
                              v55 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(
                                      v54,
                                      0);
                              if ( v55 != 0 )
                              {
                                v56 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                                        v55,
                                        M_Method_UnityEngine_GameObject_AddComponent_ConfigurableJoint___);
                                *(_QWORD *)(v53 + 32) = v56;
                                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v53 + 32, v56);
                                if ( *v45 != 0 )
                                {
                                  v57 = *(_QWORD *)(*v45 + 32);
                                  if ( v57 != 0 )
                                  {
                                    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Joint__set_autoConfigureConnectedAnchor)(
                                      v57,
                                      0,
                                      0);
                                    if ( *v45 != 0 )
                                    {
                                      v58 = *(_QWORD *)(*v45 + 32);
                                      if ( byte_6E343DF[0] == 0 )
                                      {
                                        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                                        byte_6E343DF[0] = 1;
                                      }
                                      if ( v58 != 0 )
                                      {
                                        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Joint__set_anchor)(
                                          v58,
                                          0,
                                          **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
                                          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
                                          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
                                        v59 = *v45;
                                        if ( *v45 != 0 )
                                        {
                                          v60 = *(_QWORD *)(v59 + 32);
                                          if ( v60 != 0 )
                                          {
                                            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Joint__set_connectedBody)(
                                              v60,
                                              *(_QWORD *)(v59 + 16),
                                              0);
                                            v61 = *v45;
                                            if ( *v45 != 0 )
                                            {
                                              v62 = *(_QWORD *)(v61 + 32);
                                              if ( v62 != 0 )
                                              {
                                                ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Joint__set_connectedAnchor)(
                                                  v62,
                                                  0,
                                                  *(float *)(v61 + 40),
                                                  *(float *)(v61 + 44),
                                                  *(float *)(v61 + 48));
                                                *(float *)(a1 + 120) = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_distance)(
                                                                         &a16,
                                                                         0);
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
LABEL_47:
    v63 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_GrahamVRGoreLab__SlowMo(v63);
  }
}


// ===== GrahamVR.GrahamVRGoreLab :: private void SlowMo()
// RVA 0x2F1DB34-0x2F1DB84
void __fastcall GrahamVR_GrahamVRGoreLab__SlowMo(__int64 a1, long double a2)
{
  int v2; // w8
  bool v3; // zf
  char v4; // w8

  LODWORD(a2) = 1.0;
  v2 = *(unsigned __int8 *)(a1 + 89);
  v3 = v2 == 0;
  v4 = v2 ^ 1;
  if ( v3 )
    *(float *)&a2 = 0.25;
  *(_BYTE *)(a1 + 89) = v4;
  ((void (__fastcall *)(_QWORD, long double))UnityEngine_Time__set_timeScale)(0, a2);
  ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_timeScale)(0);
  JUMPOUT(0x62FD43C);
}


// ===== GrahamVR.GrahamVRGoreLab :: private void Pin()
// RVA 0x2F1DB84-0x2F1DBC4
__int64 __fastcall GrahamVR_GrahamVRGoreLab__Pin(__int64 a1)
{
  int v1; // w9
  __int64 v3; // x0
  __int64 v5; // x0

  v1 = *(unsigned __int8 *)(a1 + 90);
  v3 = *(_QWORD *)(a1 + 72);
  *(_BYTE *)(a1 + 90) = v1 ^ 1;
  if ( v1 != 0 )
  {
    if ( v3 != 0 )
      return GrahamVR_GrahamVRGoreRagdoll__Unpin(v3, 0);
  }
  else if ( v3 != 0 )
  {
    return GrahamVR_GrahamVRGoreRagdoll__Pin(v3, 0);
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGoreLab__OnDisable(v5);
}


// ===== GrahamVR.GrahamVRGoreLab :: private void OnDisable()
// RVA 0x2F1DBC4-0x2F1DBF8
__int64 __fastcall GrahamVR_GrahamVRGoreLab__OnDisable(__int64 result)
{
  if ( *(_BYTE *)(result + 89) != 0 )
  {
    *(_BYTE *)(result + 89) = 0;
    ((void (__fastcall *)(_QWORD, float))UnityEngine_Time__set_timeScale)(0, 1.0);
    JUMPOUT(0x62FD43C);
  }
  return result;
}


// ===== GrahamVRGoreLab.Hold :: public void .ctor()
// RVA 0x2F1DBF8-0x2F1DC00
void GrahamVR_GrahamVRGoreLab_Hold___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.GrahamVRGoreLab :: private LineRenderer Line()
// RVA 0x2F1DC00-0x2F1DD18
__int64 __fastcall GrahamVR_GrahamVRGoreLab__Line(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v7; // x0
  long double v8; // q0
  float v9; // s1
  float v10; // s2
  float v11; // s3
  float v12; // s4
  float v13; // s5
  float v14; // s6
  float v15; // s7

  if ( (byte_6E346A5[43] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_LineRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Gore_Test_Pull_Line);
    byte_6E346A5[43] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
         v2,
         StringLiteral_Gore_Test_Pull_Line,
         0);
  if ( v2 != 0
    && (v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
               v2,
               M_Method_UnityEngine_GameObject_AddComponent_LineRenderer___)) != 0
    && (v4 = v3,
        v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v3, 0),
        v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0),
        v5 != 0) )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v5, v3, 0, 0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_LineRenderer__set_useWorldSpace)(v4, 1, 0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_LineRenderer__set_positionCount)(v4, 2, 0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_sharedMaterial)(
      v4,
      *(_QWORD *)(a1 + 152),
      0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_shadowCastingMode)(v4, 0, 0);
    return v4;
  }
  else
  {
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
    return GrahamVR_GrahamVRGoreLab__Draw(v7, v8, v9, v10, v11, v12, v13, v14, v15);
  }
}


// ===== GrahamVR.GrahamVRGoreLab :: private static void Draw(GrahamVRGoreLab.Hold h, Color from, Color to, float width)
// RVA 0x2F1DD18-0x2F1DEA0
__int64 __fastcall GrahamVR_GrahamVRGoreLab__Draw(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9)
{
  __int64 v17; // x20
  char v18; // w0
  __int64 v19; // x20
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0

  if ( (byte_6E346A5[47] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[47] = 1;
  }
  if ( a1 != 0 )
  {
    v17 = *(_QWORD *)(a1 + 16);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v17, 0, 0);
    v19 = *(_QWORD *)(a1 + 64);
    if ( (v18 & 1) != 0 )
    {
      if ( v19 != 0 )
        JUMPOUT(0x62BB198);
    }
    else
    {
      v20 = *(_QWORD *)(a1 + 16);
      if ( v20 != 0 )
      {
        v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v20, 0);
        if ( v21 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformPoint)(
            v21,
            0,
            *(float *)(a1 + 40),
            *(float *)(a1 + 44),
            *(float *)(a1 + 48));
          if ( v19 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_LineRenderer__SetPosition)(v19, 0, 0);
            v22 = *(_QWORD *)(a1 + 64);
            if ( v22 != 0 )
            {
              ((void (__fastcall *)(__int64, __int64, _QWORD, float, float, float))UnityEngine_LineRenderer__SetPosition)(
                v22,
                1,
                0,
                *(float *)(a1 + 52),
                *(float *)(a1 + 56),
                *(float *)(a1 + 60));
              v23 = *(_QWORD *)(a1 + 64);
              if ( v23 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_LineRenderer__set_startColor)(
                  v23,
                  0,
                  a2,
                  a3,
                  a4,
                  a5);
                v24 = *(_QWORD *)(a1 + 64);
                if ( v24 != 0 )
                {
                  ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_LineRenderer__set_endColor)(
                    v24,
                    0,
                    a6,
                    a7,
                    a8,
                    a9);
                  if ( *(_QWORD *)(a1 + 64) != 0 )
                    JUMPOUT(0x62B6D50);
                }
              }
            }
          }
        }
      }
    }
  }
  v25 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGoreLab__FixedUpdate(v25);
}


// ===== GrahamVR.GrahamVRGoreLab :: private void FixedUpdate()
// RVA 0x2F1DEA0-0x2F1E22C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRGoreLab__FixedUpdate(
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
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x1
  long double v18; // q0
  __int64 v19; // x8
  __int64 v20; // x8
  int v21; // w2
  int v22; // w9
  __int64 v23; // x8
  __int64 v24; // x9
  __int64 v25; // x9
  __int64 v26; // x10
  __int64 v27; // x8
  __int64 v28; // x0
  __int64 v29; // x8
  __int64 v30; // x0
  __int64 v31; // x8
  __int64 v32; // x1
  __int64 v33; // x10
  __int64 v34; // x8
  long double v35; // q0
  __int64 v37; // x0
  __int64 v38; // x20
  int v39; // w1
  __int64 v40; // x20
  __int64 v41; // x0
  __int64 v42; // x0
  long double v43; // q0

  if ( (byte_6E346A5[48] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreLab_Hold__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreLab_Hold__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreLab_Hold__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreLab_Hold__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[48] = 1;
  }
  v15 = *(_QWORD *)(a1 + 72);
  a13 = 0u;
  a14 = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v15, 0, 0);
  if ( (v16 & 1) == 0 )
    goto LABEL_28;
  v19 = *(_QWORD *)(a1 + 72);
  if ( v19 != 0 )
  {
    v20 = *(_QWORD *)(v19 + 456);
    if ( v20 != 0 )
    {
      v21 = *(_DWORD *)(v20 + 24);
      v22 = *(_DWORD *)(v20 + 28) + 1;
      *(_DWORD *)(v20 + 24) = 0;
      *(_DWORD *)(v20 + 28) = v22;
      if ( v21 >= 1 )
        v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v20 + 16), 0);
      v23 = *(_QWORD *)(a1 + 136);
      if ( v23 != 0 )
      {
        v24 = *(_QWORD *)(a1 + 72);
        if ( v24 == 0 )
          goto LABEL_41;
        v16 = *(_QWORD *)(v24 + 456);
        if ( v16 == 0 )
          goto LABEL_41;
        v25 = *(_QWORD *)(v16 + 16);
        v17 = *(_QWORD *)(v23 + 16);
        ++*(_DWORD *)(v16 + 28);
        if ( v25 == 0 )
          goto LABEL_41;
        v26 = *(int *)(v16 + 24);
        if ( (unsigned int)v26 >= *(_DWORD *)(v25 + 24) )
        {
          ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
        }
        else
        {
          v27 = v25 + 8 * v26;
          *(_DWORD *)(v16 + 24) = v26 + 1;
          *(_QWORD *)(v27 + 32) = v17;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v27 + 32);
        }
      }
      v16 = *(_QWORD *)(a1 + 144);
      if ( v16 == 0 )
        goto LABEL_41;
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a10,
        v16,
        M_Method_System_Collections_Generic_List_GrahamVRGoreLab_Hold__GetEnumerator__);
      a13 = *(_OWORD *)&a10;
      a14 = a12;
      a10 = 0;
      a11 = &a13;
      while ( 1 )
      {
        v28 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &a13,
                M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreLab_Hold__MoveNext__);
        if ( (v28 & 1) == 0 )
        {
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
            &a13,
            M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreLab_Hold__Dispose__);
          goto LABEL_28;
        }
        v29 = *(_QWORD *)(a1 + 72);
        if ( v29 == 0 )
          goto LABEL_39;
        if ( a14 == 0 )
          goto LABEL_40;
        v30 = *(_QWORD *)(v29 + 456);
        if ( v30 == 0 )
          break;
        v31 = *(_QWORD *)(v30 + 16);
        v32 = *(_QWORD *)(a14 + 16);
        ++*(_DWORD *)(v30 + 28);
        if ( v31 == 0 )
          break;
        v33 = *(int *)(v30 + 24);
        if ( (unsigned int)v33 >= *(_DWORD *)(v31 + 24) )
        {
          ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
        }
        else
        {
          v34 = v31 + 8 * v33;
          *(_DWORD *)(v30 + 24) = v33 + 1;
          *(_QWORD *)(v34 + 32) = v32;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v34 + 32);
        }
      }
      v28 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_39:
      v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
LABEL_40:
      v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
      goto LABEL_41;
    }
  }
  do
  {
LABEL_41:
    v37 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v16, v17);
    v38 = v37;
    if ( v39 != 1 )
      goto LABEL_44;
    v40 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v37);
    a10 = v40;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      a11,
      M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreLab_Hold__Dispose__);
    if ( v40 != 0 )
    {
      v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v40);
LABEL_44:
      ((void (__fastcall *)(__int64 *))unk_296AF6C)(&a10);
      v41 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v38);
      v42 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v41);
      return GrahamVR_GrahamVRGoreLab__Pull(v42, v43);
    }
LABEL_28:
    v17 = *(_QWORD *)(a1 + 136);
    if ( v17 != 0 )
    {
      if ( *(_BYTE *)(a1 + 91) != 0 )
        LODWORD(v18) = *(_DWORD *)(a1 + 64);
      else
        LODWORD(v18) = 1.0;
      GrahamVR_GrahamVRGoreLab__Pull(a1, v18);
    }
    v16 = *(_QWORD *)(a1 + 144);
  }
  while ( v16 == 0 );
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &a10,
    v16,
    M_Method_System_Collections_Generic_List_GrahamVRGoreLab_Hold__GetEnumerator__);
  a14 = a12;
  a13 = *(_OWORD *)&a10;
  a10 = 0;
  a11 = &a13;
  while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
             &a13,
             M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreLab_Hold__MoveNext__)
         & 1) != 0 )
  {
    LODWORD(v35) = 1.0;
    GrahamVR_GrahamVRGoreLab__Pull(a1, v35);
  }
  return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
           &a13,
           M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreLab_Hold__Dispose__);
}


// ===== GrahamVR.GrahamVRGoreLab :: private void Pull(GrahamVRGoreLab.Hold h, float mult)
// RVA 0x2F1E22C-0x2F1E42C
__int64 __fastcall GrahamVR_GrahamVRGoreLab__Pull(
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
        __int64 a11)
{
  __int64 v14; // x21
  __int64 result; // x0
  __int64 v16; // x0
  __int64 v17; // x21
  float v18; // s0
  float v19; // s12
  float v20; // s13
  float v21; // s14
  float v22; // s9
  float v23; // s1
  float v24; // s10
  float v25; // s2
  float v26; // s11
  float v27; // s0
  float v28; // s0
  float v29; // s1
  float v30; // s0
  float v31; // s0
  float v32; // s9
  __int64 v33; // x0
  float v34; // s0
  __int64 v35; // x19
  __int64 v36; // x20
  __int64 v37; // x21
  __int64 v38; // x0

  if ( (byte_6E346A5[49] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[49] = 1;
  }
  a10 = 0;
  a11 = 0;
  if ( a2 == 0 )
    goto LABEL_19;
  v14 = *(_QWORD *)(a2 + 16);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v14, 0, 0);
  if ( (result & 1) == 0 )
  {
    v16 = *(_QWORD *)(a2 + 16);
    if ( v16 == 0 )
      goto LABEL_19;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v16, 0);
    if ( (result & 1) != 0 )
      return result;
    v17 = *(_QWORD *)(a2 + 24);
    if ( v17 == 0 )
      goto LABEL_19;
    v18 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Rigidbody__get_position)(*(_QWORD *)(a2 + 24), 0);
    v19 = *(float *)(a2 + 52);
    v20 = *(float *)(a2 + 56);
    v21 = *(float *)(a2 + 60);
    v22 = v18;
    v24 = v23;
    v26 = v25;
    v27 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0);
    v28 = ((float (__fastcall *)(float))expf)(v27 * -30.0);
    v29 = 1.0;
    v30 = 1.0 - v28;
    if ( v30 <= 1.0 )
      v29 = v30;
    if ( v30 < 0.0 )
      v29 = 0.0;
    result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__MovePosition)(
               v17,
               0,
               v22 + (float)((float)(v19 - v22) * v29),
               v24 + (float)((float)(v20 - v24) * v29),
               v26 + (float)((float)(v21 - v26) * v29));
    if ( *(float *)(a2 + 72) != a3 )
    {
      v31 = *(float *)(a1 + 56);
      *(float *)(a2 + 72) = a3;
      v32 = v31 * a3;
      a10 = 0;
      a11 = 0;
      ((void (__fastcall *)(__int64 *, _QWORD, float))UnityEngine_JointDrive__set_positionSpring)(&a10, 0, v31 * a3);
      v33 = *(_QWORD *)(a2 + 16);
      if ( v33 != 0 )
      {
        v34 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_mass)(v33, 0);
        ((void (__fastcall *)(__int64 *, _QWORD, float))UnityEngine_JointDrive__set_positionDamper)(
          &a10,
          0,
          sqrtf(v32 * fmaxf(v34, 0.4)) * 2.5);
        ((void (__fastcall *)(__int64 *, _QWORD, float))UnityEngine_JointDrive__set_maximumForce)(
          &a10,
          0,
          *(float *)(a1 + 60) * a3);
        v35 = *(_QWORD *)(a2 + 32);
        if ( v35 != 0 )
        {
          v37 = a10;
          v36 = a11;
          ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_ConfigurableJoint__set_zDrive)(
            v35,
            a10,
            a11,
            0);
          a10 = v37;
          a11 = v36;
          ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_ConfigurableJoint__set_yDrive)(
            v35,
            v37,
            v36,
            0);
          return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_ConfigurableJoint__set_xDrive)(
                   v35,
                   a10,
                   a11,
                   0);
        }
      }
LABEL_19:
      v38 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRGoreLab__Fill(v38);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreLab :: private void Fill(Rect r, Color c)
// RVA 0x2F1E42C-0x2F1E4EC
void __fastcall GrahamVR_GrahamVRGoreLab__Fill(
        double a1,
        double a2,
        double a3,
        double a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  if ( (byte_6E346A5[50] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GUI_TypeInfo);
    byte_6E346A5[50] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_GUI_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_GUI__set_color)(0, a5, a6, a7, a8);
  ((void (__fastcall *)(_QWORD))UnityEngine_Texture2D__get_whiteTexture)(0);
  JUMPOUT(0x6340740);
}


// ===== GrahamVR.GrahamVRGoreLab :: private void Text(Rect r, string s, float size, Color c, bool bold, float spacing, int align = 0)
// RVA 0x2F1E4EC-0x2F1E914
__int64 __fastcall GrahamVR_GrahamVRGoreLab__Text(
        __int64 a1,
        __int64 a2,
        char a3,
        int a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        double a10,
        double a11,
        double a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        double a20,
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
        float a41)
{
  __int64 v47; // x0
  __int64 v48; // x22
  float v49; // s9
  float v50; // s9
  double v51; // d12
  double v52; // d0
  double v53; // d0
  double v54; // d1
  double v55; // d1
  unsigned int v56; // w8
  __int64 v57; // x1
  __int64 v58; // x0
  float v59; // s9
  float v60; // s0
  float v61; // s9
  float v62; // s12
  float v63; // s0
  __int64 v64; // x22
  float v65; // s12
  float v66; // s13
  float v67; // s13
  int v68; // w8
  float v69; // s0
  __int64 v70; // x1
  __int64 v71; // x0
  float v72; // s9
  float v73; // s0
  __int64 v74; // x0
  __int64 v75; // kr00_8
  __int64 v76; // kr08_8
  float v77; // s11
  __int64 result; // x0
  unsigned int i; // w21
  __int64 v80; // x1
  __int64 v81; // x0
  __int64 v82; // x22
  unsigned int v83; // w23
  __int64 v84; // x0
  __int64 v85; // x22
  __int64 v86; // x23
  __int64 v87; // x0

  if ( (byte_6E346A5[51] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_char__string__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_char__string__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GUI_TypeInfo);
    byte_6E346A5[51] = 1;
  }
  v47 = *(_QWORD *)(a1 + 176);
  WORD2(a19) = 0;
  a18 = 0;
  if ( v47 == 0 )
    goto LABEL_60;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUIStyle__set_fontStyle)(v47, a3 & 1, 0);
  v48 = *(_QWORD *)(a1 + 176);
  v49 = *(float *)(a1 + 128);
  if ( byte_6E346A5[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E346A5[0] = 1;
  }
  v50 = v49 * a9;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v51 = v50;
  ((void (__fastcall *)(double *, double))modf)(&a20, v50);
  if ( v50 >= 0.0 )
  {
    if ( v52 != 0.5 )
    {
      v53 = floor(v51 + 0.5);
      goto LABEL_18;
    }
    v54 = 1.0;
    v53 = a20;
  }
  else
  {
    if ( v52 != -0.5 )
    {
      v53 = ceil(v51 + -0.5);
      goto LABEL_18;
    }
    v53 = a20;
    v54 = -1.0;
  }
  v55 = v53 + v54;
  if ( ((__int64)v53 & 1) != 0 )
    v53 = v55;
LABEL_18:
  if ( v48 == 0 )
    goto LABEL_60;
  v56 = (int)v53;
  if ( (int)v53 <= 6 )
    v56 = 6;
  v57 = v53 == INFINITY ? 6LL : v56;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GUIStyle__set_fontSize)(v48, v57, 0);
  v58 = *(_QWORD *)(a1 + 176);
  if ( v58 == 0 )
    goto LABEL_60;
  v59 = *(float *)(a1 + 128);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUIStyle__CalcSize)(v58, *(_QWORD *)(a1 + 200), 0);
  if ( a2 == 0 )
    goto LABEL_60;
  v61 = v59 * a41;
  v62 = v61 + v60;
  v63 = (float)((float)(v61 + v60) * (float)*(int *)(a2 + 16)) - v61;
  if ( v63 > a7 )
  {
    v64 = *(_QWORD *)(a1 + 176);
    if ( v64 == 0 )
      goto LABEL_60;
    v65 = a7 / v63;
    v66 = (float)(int)((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GUIStyle__get_fontSize)(
                        *(_QWORD *)(a1 + 176),
                        0);
    if ( unk_6E346A3 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      unk_6E346A3 = 1;
    }
    v67 = v65 * v66;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v68 = vcvtms_s32_f32(v67);
    v69 = floorf(v67);
    if ( v68 <= 6 )
      v68 = 6;
    v70 = v69 == INFINITY ? 6LL : (unsigned int)v68;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GUIStyle__set_fontSize)(v64, v70, 0);
    v71 = *(_QWORD *)(a1 + 176);
    if ( v71 == 0 )
      goto LABEL_60;
    v72 = v61 * v65;
    v73 = ((float (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUIStyle__CalcSize)(v71, *(_QWORD *)(a1 + 200), 0);
    v62 = v72 + v73;
    v63 = (float)((float)(v72 + v73) * (float)*(int *)(a2 + 16)) - v72;
  }
  if ( a4 == 1 )
  {
    a5 = a5 + (float)((float)(a7 - v63) * 0.5);
  }
  else if ( a4 == 2 )
  {
    a5 = (float)(a7 + a5) - v63;
  }
  v74 = *(_QWORD *)(a1 + 176);
  if ( v74 == 0 )
  {
LABEL_60:
    v87 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRGoreLab__Key(v87);
  }
  v75 = a40;
  v76 = a39;
  v77 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_GUIStyle__get_lineHeight)(v74, 0);
  if ( *(_DWORD *)(M_UnityEngine_GUI_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_GUI__set_color)(
             0,
             *(float *)&v76,
             *((float *)&v76 + 1),
             *(float *)&v75,
             *((float *)&v75 + 1));
  if ( *(int *)(a2 + 16) >= 1 )
  {
    for ( i = 0; (signed int)i < *(_DWORD *)(a2 + 16); ++i )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__get_Chars)(a2, i, 0);
      WORD2(a19) = result;
      if ( (unsigned __int16)result != 32 )
      {
        v80 = (unsigned int)result;
        v81 = *(_QWORD *)(a1 + 208);
        if ( v81 == 0 )
          goto LABEL_60;
        if ( (((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_char__object___TryGetValue)(
                v81,
                v80,
                &a18,
                M_Method_System_Collections_Generic_Dictionary_char__string__TryGetValue__)
            & 1) == 0 )
        {
          v82 = *(_QWORD *)(a1 + 208);
          v83 = WORD2(a19);
          if ( *(_DWORD *)(unk_6E4F690 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v84 = ((__int64 (__fastcall *)(char *, _QWORD))System_Char__ToString)((char *)&a19 + 4, 0);
          a18 = v84;
          if ( v82 == 0 )
            goto LABEL_60;
          ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_char__object___set_Item)(
            v82,
            v83,
            v84,
            M_Method_System_Collections_Generic_Dictionary_char__string__set_Item__);
        }
        v85 = a18;
        v86 = *(_QWORD *)(a1 + 176);
        if ( *(_DWORD *)(M_UnityEngine_GUI_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, float, float, float, float))UnityEngine_GUI__Label_0)(
                   v85,
                   v86,
                   0,
                   a5,
                   a6 + (float)((float)(a8 - v77) * 0.5),
                   v62 + 4.0,
                   v77);
      }
      a5 = v62 + a5;
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreLab :: private bool Key(Rect r, string label, bool selected = False, bool off = False)
// RVA 0x2F1E914-0x2F1ECDC
__int64 __fastcall GrahamVR_GrahamVRGoreLab__Key(
        __int64 a1,
        __int64 a2,
        char a3,
        char a4,
        double a5,
        double a6,
        double a7,
        double a8)
{
  float v8; // s8
  float v9; // s9
  float v10; // s10
  float v11; // s11
  __int64 v16; // x8
  __int64 v17; // x0
  __int64 v18; // x0
  float v19; // s12
  __int64 v20; // x0
  float *v21; // x11
  float *v22; // x8
  float *v23; // x9
  float *v24; // x10
  float *v25; // x11
  __int64 v26; // x0
  float *v27; // x11
  __int64 v28; // x0
  float *v29; // x11
  __int64 v30; // x4
  __int64 v31; // x5
  __int64 v32; // x6
  __int64 v33; // x7
  int v34; // w8
  __int64 v35; // x0
  __int64 v36; // x20
  __int64 v37; // x21
  __int64 v38; // x0
  __int64 v40; // x0

  v8 = *(float *)&a8;
  v9 = *(float *)&a7;
  v10 = *(float *)&a6;
  v11 = *(float *)&a5;
  if ( (byte_6E346A5[52] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GUIContent_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GUIStyle_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GUI_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreLab_TypeInfo);
    byte_6E346A5[52] = 1;
  }
  if ( byte_6E346A5[75] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_InputSystem_Mouse_TypeInfo);
    byte_6E346A5[75] = 1;
  }
  v16 = **(_QWORD **)(M_UnityEngine_InputSystem_Mouse_TypeInfo + 184LL);
  if ( v16 != 0 && (a4 & 1) == 0 )
  {
    v17 = *(_QWORD *)(v16 + 448);
    if ( v17 == 0 )
      goto LABEL_50;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_InputSystem_Controls_ButtonControl__get_isPressed)(
            v17,
            0)
        & 1) != 0 )
    {
      v18 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Event__get_current)(0);
      if ( v18 == 0 )
        goto LABEL_50;
      *(float *)&a5 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Event__get_mousePosition)(v18, 0);
      if ( *(float *)&a5 >= v11
        && *(float *)&a5 < (float)(v11 + v9)
        && *(float *)&a6 >= v10
        && *(float *)&a6 < (float)(v10 + v8) )
      {
        v19 = v10 + (float)(*(float *)(a1 + 128) * 3.0);
        if ( (a3 & 1) != 0 )
          goto LABEL_20;
        v20 = M_GrahamVR_GrahamVRGoreLab_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v20 = M_GrahamVR_GrahamVRGoreLab_TypeInfo;
        }
        v21 = *(float **)(v20 + 184);
        v22 = v21 + 8;
        v23 = v21 + 9;
        v24 = v21 + 10;
        v25 = v21 + 11;
LABEL_27:
        *(float *)&a5 = v11;
        *(float *)&a6 = v19;
        *(float *)&a7 = v9;
        *(float *)&a8 = v8;
        GrahamVR_GrahamVRGoreLab__Fill(a5, a6, a7, a8, *v22, *v23, *v24, *v25);
        v34 = *(_DWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 228LL);
        if ( (a4 & 1) != 0 )
        {
          if ( v34 == 0 )
            ((void (*)(void))unk_2D83AB4)();
        }
        else if ( (a3 & 1) != 0 )
        {
          if ( v34 == 0 )
            ((void (*)(void))unk_2D83AB4)();
        }
        else if ( v34 == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
        }
        GrahamVR_GrahamVRGoreLab__Text(a1, a2, 1, 1, v30, v31, v32, v33);
        if ( *(_DWORD *)(M_UnityEngine_GUI_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_GUI__set_color)(0, 1.0, 1.0, 1.0, 1.0);
        if ( (a4 & 1) == 0 )
        {
          v35 = M_UnityEngine_GUIContent_TypeInfo;
          if ( *(_DWORD *)(M_UnityEngine_GUIContent_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v35 = M_UnityEngine_GUIContent_TypeInfo;
          }
          v36 = *(_QWORD *)(*(_QWORD *)(v35 + 184) + 32LL);
          if ( *(_DWORD *)(M_UnityEngine_GUIStyle_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_GUIStyle_TypeInfo);
          v37 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_GUIStyle__get_none)(0);
          if ( *(_DWORD *)(M_UnityEngine_GUI_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_GUI_TypeInfo);
          if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD, float, float, float, float))UnityEngine_GUI__Button)(
                  v36,
                  v37,
                  0,
                  v11,
                  v10,
                  v9,
                  v8)
              & 1) != 0 )
          {
            v38 = *(_QWORD *)(a1 + 160);
            if ( v38 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_AudioSource__PlayOneShot_0)(
                v38,
                *(_QWORD *)(a1 + 168),
                0,
                0.5);
              return 1;
            }
LABEL_50:
            v40 = ((__int64 (*)(void))unk_2D83BE0)();
            return GrahamVR_GrahamVRGoreLab__Row(v40);
          }
        }
        return 0;
      }
    }
  }
  if ( (a3 & 1) == 0 )
  {
    v28 = M_GrahamVR_GrahamVRGoreLab_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v28 = M_GrahamVR_GrahamVRGoreLab_TypeInfo;
    }
    v19 = v10;
    v29 = *(float **)(v28 + 184);
    v22 = v29 + 12;
    v23 = v29 + 13;
    v24 = v29 + 14;
    v25 = v29 + 15;
    if ( a1 == 0 )
      goto LABEL_50;
    goto LABEL_27;
  }
  v19 = v10;
LABEL_20:
  v26 = M_GrahamVR_GrahamVRGoreLab_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v26 = M_GrahamVR_GrahamVRGoreLab_TypeInfo;
  }
  v27 = *(float **)(v26 + 184);
  v22 = v27 + 40;
  v23 = v27 + 41;
  v24 = v27 + 42;
  v25 = v27 + 43;
  if ( a1 == 0 )
    goto LABEL_50;
  goto LABEL_27;
}


// ===== GrahamVR.GrahamVRGoreLab :: private void Row(Rect r, string digit, string name, GrahamVRGoreRagdoll.Limb limb, string[] keys)
// RVA 0x2F1ECDC-0x2F1F244
__int64 __fastcall GrahamVR_GrahamVRGoreLab__Row(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        double a6,
        double a7,
        double a8,
        double a9)
{
  float v9; // s9
  float v10; // s10
  float v11; // s8
  float v12; // s11
  __int64 v18; // x0
  float *v19; // x11
  int v20; // w24
  __int64 *v21; // x26
  float *v22; // x10
  float *v23; // x8
  float *v24; // x9
  float *v25; // x11
  __int64 v26; // x8
  float *v27; // x11
  float *v28; // x11
  float v29; // s12
  float v30; // s13
  float v31; // s14
  float v32; // s15
  double v33; // d3
  double v34; // d2
  double v35; // d0
  double v36; // d1
  float v37; // s1
  float v38; // s13
  float v39; // s9
  float v40; // s12
  double v41; // d0
  double v42; // d2
  double v43; // d3
  double v44; // d1
  __int64 v45; // x4
  __int64 v46; // x5
  __int64 v47; // x6
  __int64 v48; // x7
  __int64 v49; // x4
  __int64 v50; // x5
  __int64 v51; // x6
  __int64 v52; // x7
  float v53; // s15
  float v54; // s14
  float v55; // s2
  float v56; // s0
  double v57; // d2
  double v58; // d1
  double v59; // d0
  double v60; // d3
  __int64 v61; // x4
  __int64 v62; // x5
  __int64 v63; // x6
  __int64 v64; // x7
  __int64 *v65; // x8
  __int64 v66; // x22
  __int64 result; // x0
  double v68; // d0
  double v69; // d1
  double v70; // d2
  double v71; // d3
  __int64 v72; // x8
  signed __int64 i; // x22
  int v74; // w9
  __int64 v75; // x9
  __int64 v76; // x9
  __int64 v77; // x10
  __int64 v78; // x0
  __int64 v79; // x0
  __int64 v80; // x0
  float v81; // [xsp+28h] [xbp+28h]
  float v82; // [xsp+2Ch] [xbp+2Ch]
  float v83; // [xsp+78h] [xbp+78h]
  float v84; // [xsp+7Ch] [xbp+7Ch]

  v9 = *(float *)&a9;
  v10 = *(float *)&a8;
  v11 = *(float *)&a7;
  v12 = *(float *)&a6;
  if ( (byte_6E346A5[53] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreLab_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_TORN_OFF);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_STRETCHING);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_ATTACHED);
    byte_6E346A5[53] = 1;
  }
  if ( a4 != 0 )
  {
    if ( *(_BYTE *)(a4 + 80) == 0 )
    {
      if ( *(float *)(a4 + 108) > 0.02 )
      {
        v18 = M_GrahamVR_GrahamVRGoreLab_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v18 = M_GrahamVR_GrahamVRGoreLab_TypeInfo;
        }
        v19 = *(float **)(v18 + 184);
        v20 = 0;
        v21 = (__int64 *)&StringLiteral_STRETCHING;
        v22 = v19 + 36;
        v23 = v19 + 37;
        v24 = v19 + 38;
        v25 = v19 + 39;
        goto LABEL_17;
      }
      goto LABEL_14;
    }
  }
  else
  {
    v26 = *(_QWORD *)(a1 + 72);
    if ( v26 == 0 )
      goto LABEL_48;
    if ( *(_BYTE *)(v26 + 276) == 0 )
    {
LABEL_14:
      v18 = M_GrahamVR_GrahamVRGoreLab_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v18 = M_GrahamVR_GrahamVRGoreLab_TypeInfo;
      }
      v28 = *(float **)(v18 + 184);
      v20 = 0;
      v21 = (__int64 *)&StringLiteral_ATTACHED;
      v22 = v28 + 28;
      v23 = v28 + 29;
      v24 = v28 + 30;
      v25 = v28 + 31;
      goto LABEL_17;
    }
  }
  v18 = M_GrahamVR_GrahamVRGoreLab_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v18 = M_GrahamVR_GrahamVRGoreLab_TypeInfo;
  }
  v27 = *(float **)(v18 + 184);
  v20 = 1;
  v21 = (__int64 *)&StringLiteral_ATTACHED;
  v22 = v27 + 32;
  v23 = v27 + 33;
  v24 = v27 + 34;
  v25 = v27 + 35;
LABEL_17:
  v29 = *v22;
  v30 = *v23;
  v31 = *v24;
  v32 = *v25;
  if ( *(_DWORD *)(v18 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v18 = M_GrahamVR_GrahamVRGoreLab_TypeInfo;
  }
  *(float *)&a6 = v12;
  *(float *)&a7 = v11;
  *(float *)&a8 = v10;
  *(float *)&a9 = v9;
  GrahamVR_GrahamVRGoreLab__Fill(
    a6,
    a7,
    a8,
    a9,
    *(float *)(*(_QWORD *)(v18 + 184) + 16LL),
    *(float *)(*(_QWORD *)(v18 + 184) + 20LL),
    *(float *)(*(_QWORD *)(v18 + 184) + 24LL),
    *(float *)(*(_QWORD *)(v18 + 184) + 28LL));
  *(float *)&v33 = v9;
  *(float *)&v34 = *(float *)(a1 + 128) * 6.0;
  *(float *)&v35 = v12;
  *(float *)&v36 = v11;
  GrahamVR_GrahamVRGoreLab__Fill(v35, v36, v34, v33, v29, v30, v31, v32);
  v37 = *(float *)(a1 + 128);
  v83 = v31;
  v84 = v30;
  v38 = v9;
  v82 = v29;
  v39 = v9 + (float)(v37 * -16.0);
  v40 = v12 + (float)(v37 * 20.0);
  *(float *)&v41 = v40;
  *(float *)&v42 = v39;
  *(float *)&v43 = v39;
  *(float *)&v44 = v11 + (float)(v37 * 8.0);
  GrahamVR_GrahamVRGoreLab__Fill(
    v41,
    v44,
    v42,
    v43,
    *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 184LL) + 32LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 184LL) + 36LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 184LL) + 40LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 184LL) + 44LL));
  GrahamVR_GrahamVRGoreLab__Text(a1, a2, 1, 1, v45, v46, v47, v48);
  v81 = v32;
  if ( a5 != 0 )
  {
    v53 = *(float *)(a1 + 128);
    v54 = (float)((float)((float)(v10 + v12) + (float)(v53 * -12.0))
                - (float)((float)(v53 * 92.0) * (float)*(int *)(a5 + 24)))
        - (float)((float)(v53 * 8.0) * (float)(*(_DWORD *)(a5 + 24) - 1));
    GrahamVR_GrahamVRGoreLab__Text(a1, a3, 1, 0, v49, v50, v51, v52);
    v55 = *(float *)(a1 + 128);
    v56 = v55 * -23.0;
    *(float *)&v57 = v55 * 9.0;
    *(float *)&v58 = (float)(v38 + v11) + v56;
    *(float *)&v59 = (float)(v39 + v40) + (float)(v53 * 16.0);
    LODWORD(v60) = LODWORD(v57);
    GrahamVR_GrahamVRGoreLab__Fill(v59, v58, v57, v60, v82, v84, v83, v81);
    if ( v20 != 0 )
      v65 = (__int64 *)&StringLiteral_TORN_OFF;
    else
      v65 = v21;
    v66 = *v65;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = GrahamVR_GrahamVRGoreLab__Text(a1, v66, 0, 0, v61, v62, v63, v64);
    v72 = *(_QWORD *)(a5 + 24);
    if ( (int)v72 >= 1 )
    {
      for ( i = 0; i < (int)v72; ++i )
      {
        v74 = v20;
        if ( a4 == 0 )
          goto LABEL_35;
        v75 = a4;
        if ( i != 0 )
        {
          v76 = *(_QWORD *)(a4 + 136);
          if ( v76 == 0 )
            goto LABEL_48;
          v77 = *(_QWORD *)(v76 + 24);
          if ( i > (int)v77 )
          {
            v74 = 1;
            goto LABEL_35;
          }
          if ( (int)i - 1 >= (unsigned int)v77 )
            goto LABEL_47;
          v75 = *(_QWORD *)(v76 + 8 * i + 24);
          if ( v75 == 0 )
            goto LABEL_48;
        }
        v74 = *(unsigned __int8 *)(v75 + 80);
LABEL_35:
        if ( i >= (unsigned __int64)(unsigned int)v72 )
        {
LABEL_47:
          ((void (__fastcall *)(__int64))unk_2D83BE8)(result);
          goto LABEL_48;
        }
        *(float *)&v70 = v53 * 92.0;
        *(float *)&v71 = v38 - (float)(v53 * 22.0);
        *(float *)&v69 = v11 + (float)(*(float *)(a1 + 128) * 11.0);
        *(float *)&v68 = v54 + (float)((float)((float)(v53 * 92.0) + (float)(v53 * 8.0)) * (float)(int)i);
        result = GrahamVR_GrahamVRGoreLab__Key(a1, *(_QWORD *)(a5 + 32 + 8 * i), 0, v74 != 0, v68, v69, v70, v71);
        if ( (result & 1) != 0 )
        {
          if ( a4 != 0 )
          {
            v78 = *(_QWORD *)(a1 + 72);
            if ( i != 0 )
            {
              if ( v78 == 0 )
                goto LABEL_48;
              result = GrahamVR_GrahamVRGoreRagdoll__AutoPull_0(v78, a4, (unsigned int)(i - 1), 0);
            }
            else
            {
              if ( v78 == 0 )
                goto LABEL_48;
              result = GrahamVR_GrahamVRGoreRagdoll__AutoPull(v78, a4, 0);
            }
          }
          else
          {
            v79 = *(_QWORD *)(a1 + 72);
            if ( v79 == 0 )
              goto LABEL_48;
            result = GrahamVR_GrahamVRGoreRagdoll__AutoSplit(v79, 0);
          }
        }
        LODWORD(v72) = *(_DWORD *)(a5 + 24);
      }
    }
  }
  else
  {
LABEL_48:
    v80 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRGoreLab__OnGUI(v80);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreLab :: private void OnGUI()
// RVA 0x2F1F244-0x2F1FF80
__int64 __fastcall GrahamVR_GrahamVRGoreLab__OnGUI(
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
        __int64 a22)
{
  __int64 v22; // x19
  int v23; // w8
  __int64 v24; // x20
  __int64 v25; // x0
  __int64 *v26; // x20
  __int64 v27; // x21
  __int64 v28; // x22
  __int64 v29; // x1
  __int64 v30; // x0
  __int64 v31; // x0
  double v32; // d0
  double v33; // d1
  double v34; // d2
  double v35; // d3
  float v36; // s8
  __int64 v37; // x0
  __int64 v38; // x8
  float v39; // s10
  float v40; // s5
  float v41; // s9
  float v42; // s4
  float v43; // s11
  double v44; // d0
  double v45; // d1
  double v46; // d2
  double v47; // d3
  float v48; // s8
  float v49; // s14
  __int64 v50; // x4
  __int64 v51; // x5
  __int64 v52; // x6
  __int64 v53; // x7
  float v54; // s0
  float v55; // s13
  float v56; // s14
  float v57; // s15
  float v58; // s12
  double v59; // d1
  double v60; // d2
  double v61; // d3
  double v62; // d0
  double v63; // d0
  double v64; // d1
  double v65; // d2
  double v66; // d3
  __int64 v67; // x8
  __int64 v68; // x20
  __int64 v69; // x0
  __int64 *v70; // x8
  __int64 v71; // x21
  __int64 v72; // x22
  __int64 v73; // x0
  int v74; // w0
  __int64 v75; // x8
  __int64 v76; // x0
  __int64 v77; // x21
  float v78; // s10
  __int64 v79; // x0
  __int64 v80; // x4
  __int64 v81; // x5
  __int64 v82; // x6
  __int64 v83; // x7
  __int64 v84; // x20
  int v85; // w9
  __int64 v86; // x4
  __int64 v87; // x5
  __int64 v88; // x6
  __int64 v89; // x7
  long double v90; // q1
  __int64 *v91; // x8
  long double v92; // q0
  long double v93; // q3
  long double v94; // q2
  __int64 v95; // x20
  int v96; // w8
  __int64 v97; // x4
  __int64 v98; // x5
  __int64 v99; // x6
  __int64 v100; // x7
  __int64 *v101; // x8
  __int64 v102; // x20
  int v103; // w8
  double v104; // d0
  double v105; // d1
  double v106; // d2
  double v107; // d3
  __int64 v108; // x8
  __int64 v109; // x0
  __int64 v110; // x20
  float v111; // s11
  double v112; // d0
  double v113; // d1
  double v114; // d2
  double v115; // d3
  __int64 v116; // x8
  float v117; // s12
  float v118; // s11
  double v119; // d0
  double v120; // d1
  double v121; // d2
  double v122; // d3
  __int64 v123; // x8
  float v124; // s11
  double v125; // d0
  double v126; // d1
  double v127; // d2
  double v128; // d3
  __int64 v129; // x8
  float v130; // s11
  double v131; // d0
  double v132; // d1
  double v133; // d2
  double v134; // d3
  __int64 v135; // x8
  float v136; // s11
  float v137; // s11
  double v138; // d0
  double v139; // d2
  double v140; // d3
  double v141; // d1
  __int64 v142; // x0
  __int64 v143; // x4
  __int64 v144; // x5
  __int64 v145; // x6
  __int64 v146; // x7
  double v147; // d0
  double v148; // d1
  double v149; // d2
  double v150; // d3
  float v151; // s13
  __int64 v152; // x21
  int v153; // w9
  float v154; // s11
  unsigned int v155; // w8
  __int64 v156; // x20
  float v157; // s14
  float v158; // s9
  double v159; // d0
  double v160; // d1
  double v161; // d2
  double v162; // d3
  float v163; // s12
  __n128 v164; // q0
  double v165; // d1
  double v166; // d2
  double v167; // d3
  __int64 v168; // x0
  double v169; // d0
  double v170; // d1
  double v171; // d2
  double v172; // d3
  long double v173; // q0
  double v174; // d1
  double v175; // d2
  double v176; // d3
  __int64 v177; // x0
  float v178; // [xsp+18h] [xbp+18h]
  float v179; // [xsp+1Ch] [xbp+1Ch]

  v22 = result;
  if ( (byte_6E346A5[54] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Count_GrahamVRGoreRagdoll_Limb___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_GrahamVRGoreRagdoll_Limb__bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GUIStyle_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GUI_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreBlood_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreLab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRGoreLab___c__OnGUI_b__68_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreLab___c_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_RIGHT_ARM);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_3);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_2);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_EVERYTHING);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_6);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_PIN);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_PINNED_UPRIGHT);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LOOSE);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_GORE_TEST);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_4);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_RIGHT_LEG);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_HEAD);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___45);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_CLEAR_BLOOD);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_FULL_SPEED);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_LEFT_LEG);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_SLOW_MO_ON);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_SLOW_MO);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_NEW_BODY);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_BODY);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_LEFT_ARM);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_1);
    result = ((__int64 (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_5);
    byte_6E346A5[54] = 1;
  }
  v23 = *(unsigned __int8 *)(v22 + 92);
  a22 = 0;
  if ( v23 != 0 )
  {
    v24 = *(_QWORD *)(v22 + 72);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v24, 0, 0);
    if ( (result & 1) == 0 )
    {
      v26 = (__int64 *)(v22 + 176);
      v25 = *(_QWORD *)(v22 + 176);
      if ( v25 != 0 )
        goto LABEL_18;
      v27 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GUIStyle_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_GUIStyle___ctor)(v27, 0);
      v28 = *(_QWORD *)(v22 + 48);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v28, 0, 0) & 1) != 0 )
      {
        v29 = *(_QWORD *)(v22 + 48);
      }
      else
      {
        if ( *(_DWORD *)(M_UnityEngine_GUI_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v30 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_GUI__get_skin)(0);
        if ( v30 == 0 )
          goto LABEL_85;
        v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GUISkin__get_font)(v30, 0);
      }
      if ( v27 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GUIStyle__set_font)(v27, v29, 0);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUIStyle__set_alignment)(v27, 0, 0);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUIStyle__set_wordWrap)(v27, 0, 0);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUIStyle__set_clipping)(v27, 0, 0);
        *v26 = v27;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 176, v27);
        v25 = *v26;
        if ( *v26 != 0 )
        {
LABEL_18:
          v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GUIStyle__get_normal)(v25, 0);
          if ( v31 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_GUIStyleState__set_textColor)(
              v31,
              0,
              1.0,
              1.0,
              1.0,
              1.0);
            v36 = *(float *)(v22 + 128);
            v37 = M_GrahamVR_GrahamVRGoreLab_TypeInfo;
            if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 228LL) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v37 = M_GrahamVR_GrahamVRGoreLab_TypeInfo;
            }
            v38 = *(_QWORD *)(*(_QWORD *)(v37 + 184) + 208LL);
            if ( v38 != 0 )
            {
              v39 = v36 * 28.0;
              v40 = (float)*(int *)(v38 + 24);
              v41 = v36 * 64.0;
              v178 = v36 * 10.0;
              v42 = *(float *)(v22 + 128);
              v43 = v36 * 600.0;
              *(float *)(v22 + 184) = v42 * 40.0;
              *(float *)(v22 + 188) = v42 * 40.0;
              *(float *)&v35 = (float)(v36 * 28.0)
                             + (float)((float)(v42 * 58.0)
                                     + (float)((float)(v42 * 18.0)
                                             + (float)((float)((float)(v36 * 18.0)
                                                             + (float)((float)((float)(v36 * 10.0) * 5.0)
                                                                     + (float)((float)((float)(v36 * 64.0) * 6.0)
                                                                             + (float)((float)(v36 * 18.0)
                                                                                     + (float)((float)(v36 * 28.0)
                                                                                             + (float)(v36 * 56.0))))))
                                                     + (float)(v42 * (float)(v40 * 20.0)))));
              *(float *)&v32 = (float)(v42 * 40.0) + -3.0;
              *(float *)&v34 = (float)(v36 * 600.0) + 6.0;
              *(float *)(v22 + 192) = v36 * 600.0;
              *(_DWORD *)(v22 + 196) = LODWORD(v35);
              *(float *)&v35 = *(float *)&v35 + 6.0;
              *(float *)&v33 = *(float *)&v32;
              GrahamVR_GrahamVRGoreLab__Fill(
                v32,
                v33,
                v34,
                v35,
                *(float *)(*(_QWORD *)(v37 + 184) + 96LL),
                *(float *)(*(_QWORD *)(v37 + 184) + 100LL),
                *(float *)(*(_QWORD *)(v37 + 184) + 104LL),
                *(float *)(*(_QWORD *)(v37 + 184) + 108LL));
              LODWORD(v44) = *(_DWORD *)(v22 + 184);
              LODWORD(v45) = *(_DWORD *)(v22 + 188);
              LODWORD(v46) = *(_DWORD *)(v22 + 192);
              LODWORD(v47) = *(_DWORD *)(v22 + 196);
              GrahamVR_GrahamVRGoreLab__Fill(
                v44,
                v45,
                v46,
                v47,
                **(float **)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 184LL),
                *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 184LL) + 4LL),
                *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 184LL) + 8LL),
                *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 184LL) + 12LL));
              v48 = (float)(v36 * 28.0) + *(float *)(v22 + 184);
              v49 = v39 + *(float *)(v22 + 188);
              GrahamVR_GrahamVRGoreLab__Text(v22, StringLiteral_GORE_TEST, 1, 0, v50, v51, v52, v53);
              v54 = *(float *)(v22 + 128);
              v179 = v49;
              v55 = v49 + (float)(v54 * 6.0);
              v56 = v54 * 104.0;
              v57 = v54 * 44.0;
              *(float *)&v59 = v55;
              *(float *)&v60 = v54 * 104.0;
              *(float *)&v61 = v54 * 44.0;
              *(float *)&v62 = v48 + (float)(v54 * 262.0);
              v58 = *(float *)&v62;
              GrahamVR_GrahamVRGoreLab__Fill(
                v62,
                v59,
                v60,
                v61,
                *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 184LL) + 96LL),
                *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 184LL) + 100LL),
                *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 184LL) + 104LL),
                *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 184LL) + 108LL));
              *(float *)&v63 = v58 + 3.0;
              *(float *)&v64 = v55 + 3.0;
              *(float *)&v65 = v56 + -6.0;
              *(float *)&v66 = v57 + -6.0;
              GrahamVR_GrahamVRGoreLab__Fill(
                v63,
                v64,
                v65,
                v66,
                **(float **)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 184LL),
                *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 184LL) + 4LL),
                *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 184LL) + 8LL),
                *(float *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 184LL) + 12LL));
              v67 = *(_QWORD *)(v22 + 72);
              if ( v67 != 0 )
              {
                v68 = *(_QWORD *)(v67 + 384);
                v69 = M_GrahamVR_GrahamVRGoreLab___c_TypeInfo;
                if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreLab___c_TypeInfo + 228LL) == 0 )
                {
                  ((void (*)(void))unk_2D83AB4)();
                  v69 = M_GrahamVR_GrahamVRGoreLab___c_TypeInfo;
                }
                v70 = *(__int64 **)(v69 + 184);
                v71 = v70[6];
                if ( v71 == 0 )
                {
                  if ( *(_DWORD *)(v69 + 228) == 0 )
                  {
                    ((void (*)(void))unk_2D83AB4)();
                    v70 = *(__int64 **)(M_GrahamVR_GrahamVRGoreLab___c_TypeInfo + 184LL);
                  }
                  v72 = *v70;
                  v71 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_GrahamVRGoreRagdoll_Limb__bool__TypeInfo);
                  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__bool____ctor)(
                    v71,
                    v72,
                    M_Method_GrahamVR_GrahamVRGoreLab___c__OnGUI_b__68_0__,
                    0);
                  v73 = *(_QWORD *)(M_GrahamVR_GrahamVRGoreLab___c_TypeInfo + 184LL);
                  *(_QWORD *)(v73 + 48) = v71;
                  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v73 + 48, v71);
                }
                v74 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__Count_object__0)(
                        v68,
                        v71,
                        M_Method_System_Linq_Enumerable_Count_GrahamVRGoreRagdoll_Limb___);
                v75 = *(_QWORD *)(v22 + 72);
                if ( v75 != 0 )
                {
                  HIDWORD(a22) = v74 + *(unsigned __int8 *)(v75 + 276);
                  v76 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a22 + 4, 0);
                  if ( v68 != 0 )
                  {
                    v77 = v76;
                    LODWORD(a22) = *(_DWORD *)(v68 + 24) + 1;
                    v78 = v43 - (float)(v39 + v39);
                    v79 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a22, 0);
                    v84 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
                            v77,
                            StringLiteral___45,
                            v79,
                            0);
                    v85 = *(_DWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 228LL);
                    if ( SHIDWORD(a22) <= 0 )
                    {
                      if ( v85 == 0 )
                        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGoreLab_TypeInfo);
                    }
                    else if ( v85 == 0 )
                    {
                      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGoreLab_TypeInfo);
                    }
                    GrahamVR_GrahamVRGoreLab__Text(v22, v84, 1, 1, v80, v81, v82, v83);
                    LODWORD(v90) = *(_DWORD *)(v22 + 128);
                    v91 = (__int64 *)&StringLiteral_LOOSE;
                    *(float *)&v92 = *(float *)&v90 * 6.0;
                    *(float *)&v93 = v179;
                    LODWORD(v94) = 20.0;
                    if ( *(_BYTE *)(v22 + 90) != 0 )
                      v91 = (__int64 *)&StringLiteral_PINNED_UPRIGHT;
                    v95 = *v91;
                    v96 = *(_DWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 228LL);
                    if ( *(_BYTE *)(v22 + 90) != 0 )
                    {
                      if ( v96 == 0 )
                        ((void (__fastcall *)(long double, long double, long double, long double))unk_2D83AB4)(
                          v92,
                          v90,
                          v94,
                          v93);
                    }
                    else if ( v96 == 0 )
                    {
                      ((void (__fastcall *)(long double, long double, long double, long double))unk_2D83AB4)(
                        v92,
                        v90,
                        v94,
                        v93);
                    }
                    GrahamVR_GrahamVRGoreLab__Text(v22, v95, 0, 2, v86, v87, v88, v89);
                    v101 = (__int64 *)&StringLiteral_FULL_SPEED;
                    if ( *(_BYTE *)(v22 + 89) != 0 )
                      v101 = (__int64 *)&StringLiteral_SLOW_MO_ON;
                    v102 = *v101;
                    v103 = *(_DWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 228LL);
                    if ( *(_BYTE *)(v22 + 89) != 0 )
                    {
                      if ( v103 == 0 )
                        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGoreLab_TypeInfo);
                    }
                    else if ( v103 == 0 )
                    {
                      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGoreLab_TypeInfo);
                    }
                    GrahamVR_GrahamVRGoreLab__Text(v22, v102, 0, 2, v97, v98, v99, v100);
                    v108 = *(_QWORD *)(v22 + 72);
                    if ( v108 != 0 )
                    {
                      v109 = M_GrahamVR_GrahamVRGoreLab_TypeInfo;
                      v110 = *(_QWORD *)(v108 + 72);
                      v111 = v179
                           + (float)((float)(*(float *)(v22 + 128) * 56.0) + (float)(*(float *)(v22 + 128) * 18.0));
                      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 228LL) == 0 )
                      {
                        ((void (*)(void))unk_2D83AB4)();
                        v109 = M_GrahamVR_GrahamVRGoreLab_TypeInfo;
                      }
                      *(float *)&v104 = v48;
                      *(float *)&v105 = v111;
                      *(float *)&v106 = v78;
                      *(float *)&v107 = v41;
                      GrahamVR_GrahamVRGoreLab__Row(
                        v22,
                        StringLiteral_1,
                        StringLiteral_HEAD,
                        v110,
                        *(_QWORD *)(*(_QWORD *)(v109 + 184) + 192LL),
                        v104,
                        v105,
                        v106,
                        v107);
                      v116 = *(_QWORD *)(v22 + 72);
                      if ( v116 != 0 )
                      {
                        *(float *)&v114 = v78;
                        v117 = v41 + v178;
                        *(float *)&v112 = v48;
                        *(float *)&v115 = v41;
                        v118 = (float)(v41 + v178) + v111;
                        *(float *)&v113 = v118;
                        GrahamVR_GrahamVRGoreLab__Row(
                          v22,
                          StringLiteral_2,
                          StringLiteral_LEFT_ARM,
                          *(_QWORD *)(v116 + 40),
                          *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 184LL) + 176LL),
                          v112,
                          v113,
                          v114,
                          v115);
                        v123 = *(_QWORD *)(v22 + 72);
                        if ( v123 != 0 )
                        {
                          v124 = v117 + v118;
                          *(float *)&v119 = v48;
                          *(float *)&v121 = v78;
                          *(float *)&v122 = v41;
                          *(float *)&v120 = v124;
                          GrahamVR_GrahamVRGoreLab__Row(
                            v22,
                            StringLiteral_3,
                            StringLiteral_RIGHT_ARM,
                            *(_QWORD *)(v123 + 48),
                            *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 184LL) + 176LL),
                            v119,
                            v120,
                            v121,
                            v122);
                          v129 = *(_QWORD *)(v22 + 72);
                          if ( v129 != 0 )
                          {
                            v130 = v117 + v124;
                            *(float *)&v125 = v48;
                            *(float *)&v127 = v78;
                            *(float *)&v128 = v41;
                            *(float *)&v126 = v130;
                            GrahamVR_GrahamVRGoreLab__Row(
                              v22,
                              StringLiteral_4,
                              StringLiteral_LEFT_LEG,
                              *(_QWORD *)(v129 + 56),
                              *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 184LL) + 184LL),
                              v125,
                              v126,
                              v127,
                              v128);
                            v135 = *(_QWORD *)(v22 + 72);
                            if ( v135 != 0 )
                            {
                              v136 = v117 + v130;
                              *(float *)&v131 = v48;
                              *(float *)&v133 = v78;
                              *(float *)&v134 = v41;
                              *(float *)&v132 = v136;
                              GrahamVR_GrahamVRGoreLab__Row(
                                v22,
                                StringLiteral_5,
                                StringLiteral_RIGHT_LEG,
                                *(_QWORD *)(v135 + 64),
                                *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 184LL) + 184LL),
                                v131,
                                v132,
                                v133,
                                v134);
                              v137 = v117 + v136;
                              *(float *)&v138 = v48;
                              *(float *)&v139 = v78;
                              *(float *)&v140 = v41;
                              *(float *)&v141 = v137;
                              v142 = GrahamVR_GrahamVRGoreLab__Row(
                                       v22,
                                       StringLiteral_6,
                                       StringLiteral_BODY,
                                       0,
                                       *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 184LL) + 200LL),
                                       v138,
                                       v141,
                                       v139,
                                       v140);
                              v151 = *(float *)(v22 + 128);
                              LODWORD(a22) = 0;
                              v152 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 184LL) + 208LL);
                              if ( v152 != 0 )
                              {
                                v153 = *(_DWORD *)(v152 + 24);
                                v154 = v137 + (float)(v41 + (float)(v151 * 18.0));
                                if ( v153 >= 1 )
                                {
                                  v155 = 0;
                                  while ( v155 < v153 )
                                  {
                                    v156 = *(_QWORD *)(v152 + 8LL * (int)v155 + 32);
                                    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 228LL) == 0 )
                                      ((void (*)(void))unk_2D83AB4)();
                                    v142 = GrahamVR_GrahamVRGoreLab__Text(v22, v156, 0, 0, v143, v144, v145, v146);
                                    v151 = *(float *)(v22 + 128);
                                    v153 = *(_DWORD *)(v152 + 24);
                                    LODWORD(a22) = a22 + 1;
                                    v155 = a22;
                                    v154 = v154 + (float)(v151 * 20.0);
                                    if ( (int)a22 >= v153 )
                                      goto LABEL_67;
                                  }
                                  ((void (__fastcall *)(__int64))unk_2D83BE8)(v142);
                                  goto LABEL_85;
                                }
LABEL_67:
                                v157 = v151 * 10.0;
                                v158 = (float)(v78 + (float)((float)(v151 * 10.0) * -4.0)) / 5.0;
                                *(float *)&v147 = v48;
                                *(float *)&v148 = v154 + (float)(v151 * 18.0);
                                *(float *)&v150 = v151 * 58.0;
                                *(float *)&v149 = v158;
                                if ( (GrahamVR_GrahamVRGoreLab__Key(
                                        v22,
                                        StringLiteral_NEW_BODY,
                                        0,
                                        0,
                                        v147,
                                        v148,
                                        v149,
                                        v150)
                                    & 1) != 0 )
                                  GrahamVR_GrahamVRGoreLab__NewBody(v22);
                                v163 = v157 + v158;
                                *(float *)&v160 = v154 + (float)(v151 * 18.0);
                                *(float *)&v161 = (float)(v78 + (float)((float)(v151 * 10.0) * -4.0)) / 5.0;
                                *(float *)&v162 = v151 * 58.0;
                                *(float *)&v159 = v48 + (float)(v157 + v158);
                                if ( (GrahamVR_GrahamVRGoreLab__Key(
                                        v22,
                                        StringLiteral_EVERYTHING,
                                        0,
                                        0,
                                        v159,
                                        v160,
                                        v161,
                                        v162)
                                    & 1) == 0 )
                                  goto LABEL_72;
                                v168 = *(_QWORD *)(v22 + 72);
                                if ( v168 != 0 )
                                {
                                  v164 = GrahamVR_GrahamVRGoreRagdoll__AutoPullAll(v168, 0);
LABEL_72:
                                  *(float *)&v165 = v154 + (float)(v151 * 18.0);
                                  *(float *)&v166 = (float)(v78 + (float)((float)(v151 * 10.0) * -4.0)) / 5.0;
                                  *(float *)&v167 = v151 * 58.0;
                                  v164.n128_f32[0] = v48 + (float)(v163 + v163);
                                  if ( (GrahamVR_GrahamVRGoreLab__Key(
                                          v22,
                                          StringLiteral_PIN,
                                          *(_BYTE *)(v22 + 90),
                                          0,
                                          v164.n128_f64[0],
                                          v165,
                                          v166,
                                          v167)
                                      & 1) != 0 )
                                    GrahamVR_GrahamVRGoreLab__Pin(v22);
                                  *(float *)&v170 = v154 + (float)(v151 * 18.0);
                                  *(float *)&v171 = (float)(v78 + (float)((float)(v151 * 10.0) * -4.0)) / 5.0;
                                  *(float *)&v172 = v151 * 58.0;
                                  *(float *)&v169 = v48 + (float)(v163 * 3.0);
                                  if ( (GrahamVR_GrahamVRGoreLab__Key(
                                          v22,
                                          StringLiteral_SLOW_MO,
                                          *(_BYTE *)(v22 + 89),
                                          0,
                                          v169,
                                          v170,
                                          v171,
                                          v172)
                                      & 1) != 0 )
                                    GrahamVR_GrahamVRGoreLab__SlowMo(v22, v173);
                                  *(float *)&v174 = v154 + (float)(v151 * 18.0);
                                  *(float *)&v175 = (float)(v78 + (float)((float)(v151 * 10.0) * -4.0)) / 5.0;
                                  *(float *)&v176 = v151 * 58.0;
                                  *(float *)&v173 = v48 + (float)(v163 * 4.0);
                                  if ( (GrahamVR_GrahamVRGoreLab__Key(
                                          v22,
                                          StringLiteral_CLEAR_BLOOD,
                                          0,
                                          0,
                                          *(double *)&v173,
                                          v174,
                                          v175,
                                          v176)
                                      & 1) != 0 )
                                  {
                                    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreBlood_TypeInfo + 228LL) == 0 )
                                      ((void (*)(void))unk_2D83AB4)();
                                    GrahamVR_GrahamVRGoreBlood__Clear();
                                  }
                                  if ( *(_DWORD *)(M_UnityEngine_GUI_TypeInfo + 228LL) == 0 )
                                    ((void (*)(void))unk_2D83AB4)();
                                  return ((__int64 (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_GUI__set_color)(
                                           0,
                                           1.0,
                                           1.0,
                                           1.0,
                                           1.0);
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
LABEL_85:
      v177 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRGoreLab___ctor(v177);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreLab :: public void .ctor()
// RVA 0x2F1FF80-0x2F200D8
void __fastcall GrahamVR_GrahamVRGoreLab___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x20

  if ( (byte_6E346A5[55] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_char__string___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_char__string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GUIContent_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreLab_Hold___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRGoreLab_Hold__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_M);
    byte_6E346A5[55] = 1;
  }
  v2 = M_System_Collections_Generic_List_GrahamVRGoreLab_Hold__TypeInfo;
  *(_BYTE *)(a1 + 92) = 1;
  *(_DWORD *)(a1 + 112) = 1092616192;
  *(_OWORD *)(a1 + 56) = unk_1132950;
  *(_DWORD *)(a1 + 128) = 1065353216;
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_GrahamVRGoreLab_Hold___ctor__);
  *(_QWORD *)(a1 + 144) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 144, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GUIContent_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUIContent___ctor_0)(v4, StringLiteral_M, 0);
  *(_QWORD *)(a1 + 200) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 200, v4);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_char__string__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_char__object____ctor)(
    v5,
    M_Method_System_Collections_Generic_Dictionary_char__string___ctor__);
  *(_QWORD *)(a1 + 208) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 208, v5);
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.GrahamVRGoreLab :: private static void .cctor()
// RVA 0x2F200D8-0x2F20530
__int64 GrahamVR_GrahamVRGoreLab___cctor()
{
  __int64 v0; // x8
  __int64 v1; // x0
  __int64 v2; // x0
  __int64 v3; // x19
  __int64 v4; // x0
  __int64 v5; // x19
  __int64 v6; // x0
  __int64 v7; // x19
  __int64 v8; // x0
  __int64 v9; // x19
  __int64 v10; // x0
  __int64 v11; // x19
  __int64 v12; // x0

  if ( (byte_6E346A5[56] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreLab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_IN_HALF);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SHIN);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RIGHT_DRAG__LOOK_____MIDDLE_DRAG__MOVE_____WHEEL__ZOOM);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LEFT_DRAG__GRAB_AND_PULL_____SHIFT__PULL_HARD);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_FOOT);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_FOREARM);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_TWO_HOLDS_ON_ONE_LIMB_RIP_THE_JOINT_BETWEEN_THEM);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_R_NEW_BODY___7_EVERYTHING___P_PIN___T_SLOW_MO___C_BLOOD___G_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ARM);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PULL);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_HAND);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LEG);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SPACE__KEEP_THIS_HOLD_AND_GRAB_AGAIN_____X__LET_GO);
    byte_6E346A5[56] = 1;
  }
  *(_OWORD *)*(_QWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 184LL) = unk_1134020;
  v0 = M_GrahamVR_GrahamVRGoreLab_TypeInfo;
  v1 = M_string___TypeInfo;
  *(_OWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 184LL) + 16LL) = unk_1130D20;
  *(_OWORD *)(*(_QWORD *)(v0 + 184) + 32LL) = unk_1131F00;
  *(_OWORD *)(*(_QWORD *)(v0 + 184) + 48LL) = unk_1134280;
  *(_OWORD *)(*(_QWORD *)(v0 + 184) + 64LL) = unk_1133830;
  *(_OWORD *)(*(_QWORD *)(v0 + 184) + 80LL) = unk_1132E10;
  *(_OWORD *)(*(_QWORD *)(v0 + 184) + 96LL) = unk_11319F0;
  *(_OWORD *)(*(_QWORD *)(v0 + 184) + 112LL) = unk_1135060;
  *(_OWORD *)(*(_QWORD *)(v0 + 184) + 128LL) = unk_1134490;
  *(_OWORD *)(*(_QWORD *)(v0 + 184) + 144LL) = unk_1131C30;
  *(_OWORD *)(*(_QWORD *)(v0 + 184) + 160LL) = unk_11346E0;
  v2 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v1, 3);
  if ( v2 != 0 )
  {
    v3 = v2;
    if ( *(_DWORD *)(v2 + 24) == 0 )
      goto LABEL_22;
    *(_QWORD *)(v2 + 32) = StringLiteral_ARM;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 32);
    if ( (*(_DWORD *)(v3 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_22;
    *(_QWORD *)(v3 + 40) = StringLiteral_FOREARM;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v3 + 40);
    if ( *(_DWORD *)(v3 + 24) <= 2u )
      goto LABEL_22;
    *(_QWORD *)(v3 + 48) = StringLiteral_HAND;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v3 + 48);
    v4 = *(_QWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 184LL);
    *(_QWORD *)(v4 + 176) = v3;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 176, v3);
    v2 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 3);
    if ( v2 == 0 )
      goto LABEL_23;
    v5 = v2;
    if ( *(_DWORD *)(v2 + 24) == 0 )
      goto LABEL_22;
    *(_QWORD *)(v2 + 32) = StringLiteral_LEG;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 32);
    if ( (*(_DWORD *)(v5 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_22;
    *(_QWORD *)(v5 + 40) = StringLiteral_SHIN;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v5 + 40);
    if ( *(_DWORD *)(v5 + 24) <= 2u )
      goto LABEL_22;
    *(_QWORD *)(v5 + 48) = StringLiteral_FOOT;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v5 + 48);
    v6 = *(_QWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 184LL);
    *(_QWORD *)(v6 + 184) = v5;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 184, v5);
    v2 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 1);
    if ( v2 == 0 )
      goto LABEL_23;
    v7 = v2;
    if ( *(_DWORD *)(v2 + 24) == 0 )
      goto LABEL_22;
    *(_QWORD *)(v2 + 32) = StringLiteral_PULL;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 32);
    v8 = *(_QWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 184LL);
    *(_QWORD *)(v8 + 192) = v7;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v8 + 192, v7);
    v2 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 1);
    if ( v2 == 0 )
      goto LABEL_23;
    v9 = v2;
    if ( *(_DWORD *)(v2 + 24) == 0 )
    {
LABEL_22:
      v2 = ((__int64 (*)(void))unk_2D83BE8)();
      goto LABEL_23;
    }
    *(_QWORD *)(v2 + 32) = StringLiteral_IN_HALF;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 32);
    v10 = *(_QWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 184LL);
    *(_QWORD *)(v10 + 200) = v9;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v10 + 200, v9);
    v2 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
    if ( v2 != 0 )
    {
      v11 = v2;
      if ( *(_DWORD *)(v2 + 24) != 0 )
      {
        *(_QWORD *)(v2 + 32) = StringLiteral_LEFT_DRAG__GRAB_AND_PULL_____SHIFT__PULL_HARD;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 32);
        if ( (*(_DWORD *)(v11 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v11 + 40) = StringLiteral_SPACE__KEEP_THIS_HOLD_AND_GRAB_AGAIN_____X__LET_GO;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v11 + 40);
          if ( *(_DWORD *)(v11 + 24) > 2u )
          {
            *(_QWORD *)(v11 + 48) = StringLiteral_TWO_HOLDS_ON_ONE_LIMB_RIP_THE_JOINT_BETWEEN_THEM;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v11 + 48);
            if ( (*(_DWORD *)(v11 + 24) & 0xFFFFFFFC) != 0 )
            {
              *(_QWORD *)(v11 + 56) = StringLiteral_RIGHT_DRAG__LOOK_____MIDDLE_DRAG__MOVE_____WHEEL__ZOOM;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v11 + 56);
              if ( *(_DWORD *)(v11 + 24) > 4u )
              {
                *(_QWORD *)(v11 + 64) = StringLiteral_R_NEW_BODY___7_EVERYTHING___P_PIN___T_SLOW_MO___C_BLOOD___G_;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v11 + 64);
                *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreLab_TypeInfo + 184LL) + 208LL) = v11;
                JUMPOUT(0x2D838E4);
              }
            }
          }
        }
      }
      goto LABEL_22;
    }
  }
LABEL_23:
  v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
  return GrahamVR_GrahamVRGoreLab___c___cctor(v12);
}


// ===== GrahamVRGoreLab.<> :: private static void .cctor()
// RVA 0x2F20530-0x2F20598
void GrahamVR_GrahamVRGoreLab___c___cctor()
{
  __int64 v0; // x19

  if ( (byte_6E346A5[57] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreLab___c_TypeInfo);
    byte_6E346A5[57] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGoreLab___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_GrahamVR_GrahamVRGoreLab___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRGoreLab.<> :: public void .ctor()
// RVA 0x2F20598-0x2F205A0
void GrahamVR_GrahamVRGoreLab___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRGoreLab.<> :: internal float <Spawn>b__49_0(Collider c)
// RVA 0x2F205A0-0x2F205D8
_QWORD *__fastcall GrahamVR_GrahamVRGoreLab___c___Spawn_b__49_0(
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

  if ( a2 != 0 )
    return ((_QWORD *(__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Collider__get_bounds)(
             &a10,
             a2,
             0);
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return (_QWORD *)GrahamVR_GrahamVRGoreLab___c___Spawn_b__49_1(v11);
}


// ===== GrahamVRGoreLab.<> :: internal bool <Spawn>b__49_1(RaycastHit h)
// RVA 0x2F205D8-0x2F20648
void __fastcall GrahamVR_GrahamVRGoreLab___c___Spawn_b__49_1(__int64 a1, __int64 a2)
{
  if ( (byte_6E346A5[58] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[58] = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_rigidbody)(a2, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  JUMPOUT(0x62F2FC0);
}


// ===== GrahamVRGoreLab.<> :: internal float <Spawn>b__49_2(RaycastHit h)
// RVA 0x2F20648-0x2F20654
void GrahamVR_GrahamVRGoreLab___c___Spawn_b__49_2()
{
  JUMPOUT(0x637C914);
}


// ===== GrahamVRGoreLab.<> :: internal bool <TryGrab>b__56_0(RaycastHit h)
// RVA 0x2F20654-0x2F206F8
__int64 __fastcall GrahamVR_GrahamVRGoreLab___c___TryGrab_b__56_0(__int64 a1, __int64 a2)
{
  __int64 v3; // x20
  __int64 v4; // x0
  char v5; // w8
  __int64 v7; // x0

  if ( (byte_6E346A5[59] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[59] = 1;
  }
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_rigidbody)(a2, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0) & 1) == 0 )
  {
    v5 = 0;
    return v5 & 1;
  }
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_rigidbody)(a2, 0);
  if ( v4 != 0 )
  {
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v4, 0) ^ 1;
    return v5 & 1;
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGoreLab___c___TryGrab_b__56_1(v7);
}


// ===== GrahamVRGoreLab.<> :: internal float <TryGrab>b__56_1(RaycastHit h)
// RVA 0x2F206F8-0x2F20704
void GrahamVR_GrahamVRGoreLab___c___TryGrab_b__56_1()
{
  JUMPOUT(0x637C914);
}


// ===== GrahamVRGoreLab.<> :: internal bool <OnGUI>b__68_0(GrahamVRGoreRagdoll.Limb l)
// RVA 0x2F20704-0x2F20718
__int64 __fastcall GrahamVR_GrahamVRGoreLab___c___OnGUI_b__68_0(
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
  __int64 v11; // x0

  if ( a2 != 0 )
    return *(unsigned __int8 *)(a2 + 80);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGoreMeshes__Noise3(v11);
}


