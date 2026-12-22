// ===== GrahamVR.Admin.Modules.TubbyFxModule :: public override string get_Tab()
// RVA 0x2FCE364-0x2FCE3A4
__int64 GrahamVR_Admin_Modules_TubbyFxModule__get_Tab()
{
  if ( (unk_6E34BD0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Style);
    unk_6E34BD0 = 1;
  }
  return StringLiteral_Style;
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: public override string get_Name()
// RVA 0x2FCE3A4-0x2FCE3E4
__int64 GrahamVR_Admin_Modules_TubbyFxModule__get_Name()
{
  if ( (unk_6E34BD1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Tubby_FX);
    unk_6E34BD1 = 1;
  }
  return StringLiteral_Tubby_FX;
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: public override int get_Order()
// RVA 0x2FCE3E4-0x2FCE3EC
__int64 GrahamVR_Admin_Modules_TubbyFxModule__get_Order()
{
  return 0;
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: public override string get_Description()
// RVA 0x2FCE3EC-0x2FCE42C
__int64 GrahamVR_Admin_Modules_TubbyFxModule__get_Description()
{
  if ( (unk_6E34BD2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Glowing_RGB_wireframe_and_hand_trails_on_your_tubby__Everyon);
    unk_6E34BD2 = 1;
  }
  return StringLiteral_Glowing_RGB_wireframe_and_hand_trails_on_your_tubby__Everyon;
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: protected override void OnInit()
// RVA 0x2FCE42C-0x2FCE8A4
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_Admin_Modules_TubbyFxModule__OnInit(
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
        ...)
{
  __int64 v17; // x20
  __int64 v18; // x20
  __int64 v19; // x20
  __int64 v20; // x0
  int gr_offs; // w8
  void *vr_top; // x9
  void *v23; // x9
  __int128 v24; // q0
  __int64 v25; // x21
  __int64 v26; // x20
  __int64 v27; // x20
  __int64 v28; // x21
  int v29; // w8
  __int128 v30; // q0
  __int64 v31; // x22
  __int64 v32; // x0
  __int128 v33; // q1
  __int128 v34; // q2
  __int64 v35; // x0
  bool v36; // w9
  __int64 v37; // x0
  bool v38; // zf
  int v39; // w8
  char v40; // w9
  __int64 result; // x0
  __int64 v42; // x0
  __int64 v43; // [xsp+8h] [xbp+8h] OVERLAPPED BYREF
  __int64 v44; // [xsp+18h] [xbp+18h] OVERLAPPED
  __int64 v45; // [xsp+28h] [xbp+28h] OVERLAPPED
  __int64 v46; // [xsp+38h] [xbp+38h] BYREF
  __int64 v47; // [xsp+40h] [xbp+40h] BYREF
  __int64 v48; // [xsp+48h] [xbp+48h] BYREF
  __int128 v49; // [xsp+50h] [xbp+50h] BYREF
  int v50; // [xsp+60h] [xbp+60h]
  __int64 v51; // [xsp+68h] [xbp+68h] OVERLAPPED BYREF
  __int64 v52; // [xsp+70h] [xbp+70h]
  int v53; // [xsp+78h] [xbp+78h]
  gcc_va_list va1; // [xsp+80h] [xbp+80h] OVERLAPPED BYREF
  gcc_va_list va; // [xsp+A0h] [xbp+A0h] OVERLAPPED BYREF

  if ( (unk_6E34BD3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AnimationCurve_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GradientAlphaKey___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GradientColorKey___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Gradient_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Keyframe___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_apefx_others);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_apefx);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_apefx_share);
    unk_6E34BD3 = 1;
  }
  v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v17, 0);
  *(_QWORD *)(a1 + 216) = v17;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 216, v17);
  v18 = *(_QWORD *)(a1 + 216);
  if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( v18 == 0 )
    goto LABEL_27;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, double))UnityEngine_MaterialPropertyBlock__SetFloat_0)(
    v18,
    *(unsigned int *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 184LL) + 48LL),
    0,
    0.0);
  v19 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Keyframe___TypeInfo, 2);
  va_start(va, a16);
  v20 = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD, double, float))UnityEngine_Keyframe___ctor)(va, 0, 0.0, 1.0);
  if ( v19 == 0 )
    goto LABEL_27;
  if ( *(_DWORD *)(v19 + 24) == 0 )
    goto LABEL_26;
  gr_offs = va[0].__gr_offs;
  vr_top = va[0].__vr_top;
  *(_OWORD *)(v19 + 32) = *(_OWORD *)&va[0].__stack;
  *(_DWORD *)(v19 + 56) = gr_offs;
  *(_QWORD *)(v19 + 48) = vr_top;
  va_start(va1, a16);
  v20 = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD, float, double))UnityEngine_Keyframe___ctor)(va1, 0, 1.0, 0.0);
  if ( (*(_DWORD *)(v19 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_26;
  v23 = va1[0].__vr_top;
  v24 = *(_OWORD *)&va1[0].__stack;
  *(_DWORD *)(v19 + 84) = va1[0].__gr_offs;
  *(_QWORD *)(v19 + 76) = v23;
  *(_OWORD *)(v19 + 60) = v24;
  v25 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AnimationCurve_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AnimationCurve___ctor)(v25, v19, 0);
  *(_QWORD *)(a1 + 224) = v25;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 224, v25);
  v26 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Gradient_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Gradient___ctor)(v26, 0);
  *(_QWORD *)(a1 + 232) = v26;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 232, v26);
  v27 = *(_QWORD *)(a1 + 232);
  v28 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_GradientColorKey___TypeInfo, 2);
  v51 = 0;
  v52 = 0;
  v53 = 0;
  v20 = ((__int64 (__fastcall *)(__int64 *, _QWORD, float, float, float, float, double))UnityEngine_GradientColorKey___ctor)(
          &v51,
          0,
          1.0,
          1.0,
          1.0,
          1.0,
          0.0);
  if ( v28 == 0 )
    goto LABEL_27;
  if ( *(_DWORD *)(v28 + 24) == 0 )
    goto LABEL_26;
  v29 = v53;
  *(_OWORD *)(v28 + 32) = *(_OWORD *)&v51;
  *(_DWORD *)(v28 + 48) = v29;
  v49 = 0u;
  v50 = 0;
  v20 = ((__int64 (__fastcall *)(__int128 *, _QWORD, float, float, float, float, float))UnityEngine_GradientColorKey___ctor)(
          &v49,
          0,
          1.0,
          1.0,
          1.0,
          1.0,
          1.0);
  if ( (*(_DWORD *)(v28 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_26;
  v30 = v49;
  *(_DWORD *)(v28 + 68) = v50;
  *(_OWORD *)(v28 + 52) = v30;
  v31 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_GradientAlphaKey___TypeInfo, 3);
  v48 = 0;
  v20 = ((__int64 (__fastcall *)(__int64 *, _QWORD, float, double))UnityEngine_GradientAlphaKey___ctor)(
          &v48,
          0,
          1.0,
          0.0);
  if ( v31 == 0 )
  {
LABEL_27:
    v42 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_TubbyFxModule__Changed(v42);
  }
  if ( *(_DWORD *)(v31 + 24) == 0
    || (*(_QWORD *)(v31 + 32) = v48,
        v47 = 0,
        v20 = ((__int64 (__fastcall *)(__int64 *, _QWORD, float, float))UnityEngine_GradientAlphaKey___ctor)(
                &v47,
                0,
                0.6,
                0.35),
        (*(_DWORD *)(v31 + 24) & 0xFFFFFFFE) == 0)
    || (*(_QWORD *)(v31 + 40) = v47,
        v46 = 0,
        v20 = ((__int64 (__fastcall *)(__int64 *, _QWORD, double, float))UnityEngine_GradientAlphaKey___ctor)(
                &v46,
                0,
                0.0,
                1.0),
        *(_DWORD *)(v31 + 24) <= 2u) )
  {
LABEL_26:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(v20);
    goto LABEL_27;
  }
  *(_QWORD *)(v31 + 48) = v46;
  if ( v27 == 0 )
    goto LABEL_27;
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_Gradient__SetKeys)(v27, v28, v31, 0);
  v32 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__GetString)(
          StringLiteral_GrahamAdminPanel_apefx,
          **(_QWORD **)(unk_6E4F698 + 184LL),
          0);
  GrahamVR_Admin_Modules_TubbyFxSettings__FromPrefs(&v43, v32);
  v33 = *(_OWORD *)&v44;
  v34 = *(_OWORD *)&v45;
  v35 = StringLiteral_GrahamAdminPanel_apefx_share;
  *(_OWORD *)(a1 + 96) = *(_OWORD *)&v43;
  *(_OWORD *)(a1 + 112) = v33;
  *(_OWORD *)(a1 + 128) = v34;
  v36 = (unsigned int)((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_PlayerPrefs__GetInt)(v35, 1, 0) == 1;
  v37 = StringLiteral_GrahamAdminPanel_apefx_others;
  *(_BYTE *)(a1 + 193) = v36;
  v38 = (unsigned int)((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_PlayerPrefs__GetInt)(v37, 1, 0) == 1;
  v39 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
  v40 = v38;
  *(_BYTE *)(a1 + 194) = v40;
  if ( v39 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonNetwork__AddCallbackTarget)(a1, 0);
  if ( *(_DWORD *)(a1 + 96) != 0 || *(_DWORD *)(a1 + 132) != 0 )
    return GrahamVR_Admin_Modules_TubbyFxModule__Changed(a1);
  return result;
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: private void Changed(bool structural)
// RVA 0x2FCE8A4-0x2FCE9A4
__int64 __fastcall GrahamVR_Admin_Modules_TubbyFxModule__Changed(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // x20
  __int64 v13; // x0
  __int64 v14; // x1
  __int128 v15; // q0
  __int128 v16; // q1
  __int64 v17; // x0
  __int64 v19; // x0

  if ( (unk_6E34BD9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__TubbyFxModule_Target__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo);
    unk_6E34BD9 = 1;
  }
  a10 = 0;
  if ( (a2 & 1) == 0 )
  {
    v12 = *(_QWORD *)(a1 + 40);
    if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v13 = GrahamVR_Admin_Modules_TubbyFxModule__LocalKey();
    if ( v12 == 0 )
      goto LABEL_12;
    v13 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
            v12,
            (unsigned int)v13,
            &a10,
            M_Method_System_Collections_Generic_Dictionary_int__TubbyFxModule_Target__TryGetValue__);
    if ( (v13 & 1) != 0 )
    {
      v14 = a10;
      if ( a10 != 0 )
      {
        v16 = *(_OWORD *)(a1 + 112);
        v15 = *(_OWORD *)(a1 + 128);
        *(_OWORD *)(a10 + 32) = *(_OWORD *)(a1 + 96);
        *(_OWORD *)(v14 + 48) = v16;
        *(_OWORD *)(v14 + 64) = v15;
        v17 = GrahamVR_Admin_Modules_TubbyFxModule__ApplyLook();
        GrahamVR_Admin_Modules_TubbyFxModule__UpdateTrailShape(v17, a10);
LABEL_11:
        *(_BYTE *)(a1 + 197) = 1;
        *(float *)(a1 + 200) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) + 0.35;
        return GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, 1);
      }
LABEL_12:
      v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
      return GrahamVR_Admin_Modules_TubbyFxModule__OnShutdown(v19);
    }
  }
  *(_BYTE *)(a1 + 195) = 1;
  goto LABEL_11;
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: public override void OnShutdown()
// RVA 0x2FCE9A4-0x2FCED80
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Admin_Modules_TubbyFxModule__OnShutdown(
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
        __int64 a14,
        __int128 a15,
        __int128 a16,
        __int64 a17,
        __int128 a18,
        __int128 a19,
        __int64 a20)
{
  _QWORD *v20; // x22
  _QWORD *v21; // x23
  _QWORD *v22; // x24
  _QWORD *v23; // x25
  _QWORD *v24; // x26
  _QWORD *v25; // x27
  _QWORD *v26; // x28
  int v28; // w8
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x20
  __int64 v34; // x0
  __int64 v35; // x20
  __int64 v36; // x0
  __int64 v38; // x0
  __int64 v39; // x20
  int v40; // w1
  __int64 v41; // x20
  __int64 v42; // x0
  __int64 v43; // x0

  if ( (unk_6E34BD4 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__TubbyFxModule_Target__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Mesh__Mesh__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Mesh__Mesh__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__TubbyFxModule_Target__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__TubbyFxModule_Target__Dispose__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_Mesh__Mesh__Dispose__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_Mesh__Mesh__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__TubbyFxModule_Target__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_Mesh__Mesh__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__TubbyFxModule_Target__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_Mesh__Mesh__get_Value__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__TubbyFxModule_Target__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_dp_fx);
    unk_6E34BD4 = 1;
  }
  a20 = 0;
  a17 = 0;
  v28 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
  a15 = 0u;
  a16 = 0u;
  a18 = 0u;
  a19 = 0u;
  if ( v28 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonNetwork__RemoveCallbackTarget)(a1, 0);
  v29 = *(_QWORD *)(a1 + 40);
  if ( v29 == 0 )
    goto LABEL_31;
  v25 = &M_Method_System_Collections_Generic_Dictionary_int__TubbyFxModule_Target__Clear__;
  v24 = &M_Method_System_Collections_Generic_Dictionary_Mesh__Mesh__GetEnumerator__;
  v22 = &M_Method_System_Collections_Generic_Dictionary_Enumerator_Mesh__Mesh__MoveNext__;
  v23 = &M_UnityEngine_Object_TypeInfo;
  v20 = &M_Method_System_Collections_Generic_Dictionary_Mesh__Mesh__Clear__;
  v21 = &M_Method_System_Collections_Generic_Dictionary_Enumerator_Mesh__Mesh__Dispose__;
  v26 = &M_Method_System_Collections_Generic_Dictionary_Enumerator_int__TubbyFxModule_Target__Dispose__;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___GetEnumerator)(
    &a10,
    v29,
    M_Method_System_Collections_Generic_Dictionary_int__TubbyFxModule_Target__GetEnumerator__);
  a20 = a14;
  a18 = *(_OWORD *)&a10;
  a19 = *(_OWORD *)&a12;
  a10 = 0;
  a11 = &a18;
  while ( 1 )
  {
    v30 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___MoveNext)(
            &a18,
            M_Method_System_Collections_Generic_Dictionary_Enumerator_int__TubbyFxModule_Target__MoveNext__);
    if ( (v30 & 1) == 0 )
      break;
    GrahamVR_Admin_Modules_TubbyFxModule__RemoveTarget(v30);
  }
  ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose)(
    &a18,
    M_Method_System_Collections_Generic_Dictionary_Enumerator_int__TubbyFxModule_Target__Dispose__);
  while ( 1 )
  {
    v31 = *(_QWORD *)(a1 + 40);
    if ( v31 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object___Clear)(v31, *v25);
      v32 = *(_QWORD *)(a1 + 72);
      if ( v32 != 0 )
      {
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___GetEnumerator)(
          &a10,
          v32,
          *v24);
        a17 = a14;
        a15 = *(_OWORD *)&a10;
        a16 = *(_OWORD *)&a12;
        a10 = 0;
        a11 = &a15;
        while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___MoveNext)(
                   &a15,
                   *v22)
               & 1) != 0 )
        {
          v33 = *((_QWORD *)&a16 + 1);
          if ( *(_DWORD *)(*v23 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v33, 0);
        }
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose)(
          &a15,
          *v21);
        v34 = *(_QWORD *)(a1 + 72);
        if ( v34 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Clear)(
            v34,
            *v20);
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
            goto LABEL_30;
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0) == 0
            || *(_BYTE *)(a1 + 192) == 0 )
          {
            goto LABEL_30;
          }
          v35 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_Hashtable___ctor)(v35, 0);
          if ( v35 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
              v35,
              StringLiteral_dp_fx,
              0,
              0);
            if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v36 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
            if ( v36 != 0 )
            {
              ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))Photon_Realtime_Player__SetCustomProperties)(
                v36,
                v35,
                0,
                0,
                0);
LABEL_30:
              *(_BYTE *)(a1 + 192) = 0;
              return GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, 0);
            }
          }
        }
      }
    }
LABEL_31:
    v38 = ((__int64 (*)(void))unk_2D83BE0)();
    v39 = v38;
    if ( v40 != 1 )
      break;
    v41 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v38);
    a10 = v41;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose)(
      a11,
      *v26);
    if ( v41 != 0 )
    {
      v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v41);
      ((void (__fastcall *)(__int64 *))unk_296C3E0)(&a10);
      goto LABEL_35;
    }
  }
  ((void (__fastcall *)(__int64 *))unk_296C3B0)(&a10);
LABEL_35:
  v42 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v39);
  v43 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v42);
  return GrahamVR_Admin_Modules_TubbyFxModule__RemoveTarget(v43);
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: private void RemoveTarget(TubbyFxModule.Target t)
// RVA 0x2FCED80-0x2FCEE94
__int64 __fastcall GrahamVR_Admin_Modules_TubbyFxModule__RemoveTarget(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 result; // x0
  __int64 v8; // x0

  if ( (unk_6E34BDE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo);
    unk_6E34BDE = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Admin_Modules_TubbyFxModule__ClearOverlays(a2);
  v3 = GrahamVR_Admin_Modules_TubbyFxModule__RemoveTrails(a2);
  if ( a2 != 0 )
  {
    v4 = *(_QWORD *)(a2 + 80);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0 )
    {
      v5 = *(_QWORD *)(a2 + 80);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v5, 0);
    }
    v6 = *(_QWORD *)(a2 + 88);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0);
    if ( (result & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      JUMPOUT(0x62F80BC);
    }
  }
  else
  {
    v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
    return GrahamVR_Admin_Modules_TubbyFxModule__OnGUI(v8);
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FCEE94-0x2FCF84C
__int64 __fastcall GrahamVR_Admin_Modules_TubbyFxModule__OnGUI(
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
        __int64 a19,
        double a20)
{
  __int64 v14; // x8
  float *v15; // x21
  __int64 v16; // x22
  __int64 v17; // x0
  int v18; // w9
  __int64 v19; // x2
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  __int64 v25; // x0
  int v26; // w9
  __int64 v27; // x2
  __int64 v28; // x3
  __int64 v29; // x4
  __int64 v30; // x5
  __int64 v31; // x6
  __int64 v32; // x7
  float v33; // s9
  float v34; // s9
  double v35; // d8
  __int64 v36; // x2
  __int64 v37; // x3
  __int64 v38; // x4
  __int64 v39; // x5
  __int64 v40; // x6
  __int64 v41; // x7
  double v42; // d0
  double v43; // d0
  double v44; // d1
  double v45; // d1
  int v46; // w8
  __int64 v47; // x2
  __int64 v48; // x3
  __int64 v49; // x4
  __int64 v50; // x5
  __int64 v51; // x6
  __int64 v52; // x7
  float v53; // s8
  float v54; // s9
  double v55; // d8
  __int64 v56; // x2
  __int64 v57; // x3
  __int64 v58; // x4
  __int64 v59; // x5
  __int64 v60; // x6
  __int64 v61; // x7
  double v62; // d0
  double v63; // d0
  double v64; // d1
  double v65; // d1
  int v66; // w8
  __int64 v67; // x3
  __int64 v68; // x4
  __int64 v69; // x5
  __int64 v70; // x6
  __int64 v71; // x7
  __int64 v72; // x2
  __int64 v73; // x3
  __int64 v74; // x4
  __int64 v75; // x5
  __int64 v76; // x6
  __int64 v77; // x7
  __int64 v78; // x2
  __int64 v79; // x3
  __int64 v80; // x4
  __int64 v81; // x5
  __int64 v82; // x6
  __int64 v83; // x7
  __int64 v84; // x2
  __int64 v85; // x3
  __int64 v86; // x4
  __int64 v87; // x5
  __int64 v88; // x6
  __int64 v89; // x7
  __int64 v90; // x2
  __int64 v91; // x3
  __int64 v92; // x4
  __int64 v93; // x5
  __int64 v94; // x6
  __int64 v95; // x7
  __int64 v96; // x2
  __int64 v97; // x3
  __int64 v98; // x4
  __int64 v99; // x5
  __int64 v100; // x6
  __int64 v101; // x7
  __int64 v102; // x0
  unsigned int v103; // w0
  __int64 v105; // x0
  __int64 v106; // x1
  __int64 v107; // x2
  __int64 v108; // x3
  __int64 v109; // x4
  __int64 v110; // x5
  __int64 v111; // x6

  if ( (unk_6E34BD5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__TubbyFxModule_Target__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_apefx_others);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Hologram);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__cm);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Colour_bands__fx);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__s);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Presets);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Effect__fx);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Gamer_RGB);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Tubbies_with_FX);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Hand_trails);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Rim_glow__fx);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__deg);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Brightness__fx);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Hue__fx);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Assign_the_wireframe_material_on_the_GrahamAdminPanel_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Colours__fx);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Colour_speed__fx);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Sharing);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_All_off__fx);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_apefx_share);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Inferno);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Show_other_players__FX);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Trail_width__fx);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Line_width__fx);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Glow__fx);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Trail_length__fx);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Other_players_see_my_FX);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Effect);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral____5);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Glowing_hand_trails__fx);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__px);
    unk_6E34BD5 = 1;
  }
  a19 = 0;
  HIDWORD(a18) = 0;
  LOBYTE(a18) = 0;
  HIDWORD(a17) = 0;
  if ( a2 == 0 )
    goto LABEL_74;
  v14 = *(_QWORD *)(a1 + 24);
  if ( v14 == 0 )
    goto LABEL_74;
  v15 = *(float **)(a2 + 112);
  v16 = *(_QWORD *)(v14 + 176);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v16, 0, 0) & 1) != 0 )
  {
    if ( v15 == nullptr )
      goto LABEL_74;
    GrahamVR_Admin_GrahamVRAdminGui__Text_0(
      a2,
      StringLiteral_Assign_the_wireframe_material_on_the_GrahamAdminPanel_,
      v15[60],
      v15[61],
      v15[62]);
  }
  GrahamVR_Admin_GrahamVRAdminGui__SeparatorText(a2, StringLiteral_Effect);
  v17 = M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo;
  v18 = *(_DWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 228LL);
  HIDWORD(a19) = *(_DWORD *)(a1 + 96);
  if ( v18 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v17 = M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo;
  }
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Dropdown(
          a2,
          StringLiteral_Effect__fx,
          (int *)&a19 + 1,
          **(_QWORD **)(v17 + 184),
          -1)
      & 1) != 0 )
  {
    *(_DWORD *)(a1 + 96) = HIDWORD(a19);
    GrahamVR_Admin_Modules_TubbyFxModule__Changed(a1, 1, v19, v20, v21, v22, v23, v24);
  }
  v25 = M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo;
  v26 = *(_DWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 228LL);
  LODWORD(a19) = *(_DWORD *)(a1 + 100);
  if ( v26 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v25 = M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo;
  }
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Dropdown(
          a2,
          StringLiteral_Colours__fx,
          (int *)&a19,
          *(_QWORD *)(*(_QWORD *)(v25 + 184) + 8LL),
          -1)
      & 1) != 0 )
  {
    *(_DWORD *)(a1 + 100) = a19;
    GrahamVR_Admin_Modules_TubbyFxModule__Changed(a1, 0, v27, v28, v29, v30, v31, v32);
  }
  if ( *(_DWORD *)(a1 + 100) == 7 )
    GrahamVR_Admin_Modules_TubbyFxModule__SliderInt(a1, a2, StringLiteral_Hue__fx, a1 + 104, 0, 360, StringLiteral__deg);
  GrahamVR_Admin_Modules_TubbyFxModule__SliderInt(
    a1,
    a2,
    StringLiteral_Colour_speed__fx,
    a1 + 108,
    0,
    300,
    StringLiteral____5);
  GrahamVR_Admin_Modules_TubbyFxModule__SliderInt(
    a1,
    a2,
    StringLiteral_Colour_bands__fx,
    a1 + 112,
    10,
    400,
    StringLiteral____5);
  *((float *)&a18 + 1) = (float)*(int *)(a1 + 116) / 10.0;
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Slider(
          a2,
          StringLiteral_Line_width__fx,
          (float *)&a18 + 1,
          1u,
          StringLiteral__px,
          0.5,
          5.0)
      & 1) != 0 )
  {
    v33 = *((float *)&a18 + 1);
    if ( byte_6E346A5[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E346A5[0] = 1;
    }
    v34 = v33 * 10.0;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v35 = v34;
    ((void (__fastcall *)(double *, double))modf)(&a20, v34);
    if ( v34 >= 0.0 )
    {
      if ( v42 == 0.5 )
      {
        v44 = 1.0;
        v43 = a20;
LABEL_30:
        v45 = v43 + v44;
        if ( ((__int64)v43 & 1) != 0 )
          v43 = v45;
        goto LABEL_35;
      }
      v43 = floor(v35 + 0.5);
    }
    else
    {
      if ( v42 == -0.5 )
      {
        v43 = a20;
        v44 = -1.0;
        goto LABEL_30;
      }
      v43 = ceil(v35 + -0.5);
    }
LABEL_35:
    if ( v43 == INFINITY )
      v46 = 0x80000000;
    else
      v46 = (int)v43;
    *(_DWORD *)(a1 + 116) = v46;
    GrahamVR_Admin_Modules_TubbyFxModule__Changed(a1, 0, v36, v37, v38, v39, v40, v41);
  }
  GrahamVR_Admin_Modules_TubbyFxModule__SliderInt(
    a1,
    a2,
    StringLiteral_Brightness__fx,
    a1 + 120,
    20,
    300,
    StringLiteral____5);
  GrahamVR_Admin_Modules_TubbyFxModule__SliderInt(a1, a2, StringLiteral_Glow__fx, a1 + 124, 0, 300, StringLiteral____5);
  GrahamVR_Admin_Modules_TubbyFxModule__SliderInt(
    a1,
    a2,
    StringLiteral_Rim_glow__fx,
    a1 + 128,
    0,
    300,
    StringLiteral____5);
  GrahamVR_Admin_GrahamVRAdminGui__SeparatorText(a2, StringLiteral_Hand_trails);
  LOBYTE(a18) = *(_DWORD *)(a1 + 132) != 0;
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_Glowing_hand_trails__fx, (bool *)&a18) & 1) != 0 )
  {
    *(_DWORD *)(a1 + 132) = (unsigned __int8)a18;
    GrahamVR_Admin_Modules_TubbyFxModule__Changed(a1, 1, v47, v48, v49, v50, v51, v52);
  }
  *((float *)&a17 + 1) = (float)*(int *)(a1 + 136) / 100.0;
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Slider(
          a2,
          StringLiteral_Trail_length__fx,
          (float *)&a17 + 1,
          2u,
          StringLiteral__s,
          0.1,
          2.0)
      & 1) != 0 )
  {
    v53 = *((float *)&a17 + 1);
    if ( byte_6E346A5[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E346A5[0] = 1;
    }
    v54 = v53 * 100.0;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v55 = v54;
    ((void (__fastcall *)(double *, double))modf)(&a20, v54);
    if ( v54 >= 0.0 )
    {
      if ( v62 == 0.5 )
      {
        v64 = 1.0;
        v63 = a20;
LABEL_51:
        v65 = v63 + v64;
        if ( ((__int64)v63 & 1) != 0 )
          v63 = v65;
        goto LABEL_56;
      }
      v63 = floor(v55 + 0.5);
    }
    else
    {
      if ( v62 == -0.5 )
      {
        v63 = a20;
        v64 = -1.0;
        goto LABEL_51;
      }
      v63 = ceil(v55 + -0.5);
    }
LABEL_56:
    if ( v63 == INFINITY )
      v66 = 0x80000000;
    else
      v66 = (int)v63;
    *(_DWORD *)(a1 + 136) = v66;
    GrahamVR_Admin_Modules_TubbyFxModule__Changed(a1, 0, v56, v57, v58, v59, v60, v61);
  }
  GrahamVR_Admin_Modules_TubbyFxModule__SliderInt(
    a1,
    a2,
    StringLiteral_Trail_width__fx,
    a1 + 140,
    1,
    12,
    StringLiteral__cm);
  GrahamVR_Admin_GrahamVRAdminGui__SeparatorText(a2, StringLiteral_Presets);
  GrahamVR_Admin_GrahamVRAdminGui__SplitWidth(a2, 4, 0, v67, v68, v69, v70, v71);
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Gamer_RGB) & 1) != 0 )
  {
    *(_DWORD *)(a1 + 140) = 4;
    *(_QWORD *)(a1 + 96) = 1;
    *(_OWORD *)(a1 + 108) = unk_11309E0;
    *(_OWORD *)(a1 + 124) = unk_1134720;
    GrahamVR_Admin_Modules_TubbyFxModule__Changed(a1, 1, v72, v73, v74, v75, v76, v77);
  }
  GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, -1.0);
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Hologram) & 1) != 0 )
  {
    *(_QWORD *)(a1 + 96) = 0x300000002LL;
    *(_OWORD *)(a1 + 108) = unk_1131C80;
    *(_OWORD *)(a1 + 124) = unk_1133AE0;
    *(_DWORD *)(a1 + 140) = 4;
    GrahamVR_Admin_Modules_TubbyFxModule__Changed(a1, 1, v78, v79, v80, v81, v82, v83);
  }
  GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, -1.0);
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Inferno) & 1) != 0 )
  {
    *(_QWORD *)(a1 + 96) = 0x200000003LL;
    *(_OWORD *)(a1 + 108) = unk_1135310;
    *(_OWORD *)(a1 + 124) = unk_11304F0;
    *(_DWORD *)(a1 + 140) = 4;
    GrahamVR_Admin_Modules_TubbyFxModule__Changed(a1, 1, v84, v85, v86, v87, v88, v89);
  }
  GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, -1.0);
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_All_off__fx) & 1) != 0 )
  {
    *(_DWORD *)(a1 + 96) = 0;
    *(_DWORD *)(a1 + 132) = 0;
    GrahamVR_Admin_Modules_TubbyFxModule__Changed(a1, 1, v90, v91, v92, v93, v94, v95);
  }
  GrahamVR_Admin_GrahamVRAdminGui__SeparatorText(a2, StringLiteral_Sharing);
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_Other_players_see_my_FX, (bool *)(a1 + 193)) & 1) != 0 )
  {
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__SetInt)(
      StringLiteral_GrahamAdminPanel_apefx_share,
      *(unsigned __int8 *)(a1 + 193),
      0);
    GrahamVR_Admin_Modules_TubbyFxModule__Changed(a1, 0, v96, v97, v98, v99, v100, v101);
  }
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_Show_other_players__FX, (bool *)(a1 + 194)) & 1) != 0 )
  {
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__SetInt)(
      StringLiteral_GrahamAdminPanel_apefx_others,
      *(unsigned __int8 *)(a1 + 194),
      0);
    *(_BYTE *)(a1 + 195) = 1;
    GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, 1);
  }
  v102 = *(_QWORD *)(a1 + 40);
  if ( v102 != 0 )
  {
    v103 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Count)(
             v102,
             M_Method_System_Collections_Generic_Dictionary_int__TubbyFxModule_Target__get_Count__);
    GrahamVR_Admin_GrahamVRAdminGui__Value_4(a2, StringLiteral_Tubbies_with_FX, v103, 0);
    return GrahamVR_Admin_Modules_TubbyFxModule__WireStatus(a1, a2, v15);
  }
LABEL_74:
  v105 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_Modules_TubbyFxModule__SliderInt(v105, v106, v107, v108, v109, v110, v111);
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: private void SliderInt(GrahamVRAdminGui gui, string label, ref int value, int min, int max, string suffix)
// RVA 0x2FCF84C-0x2FCF898
__int64 __fastcall GrahamVR_Admin_Modules_TubbyFxModule__SliderInt(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7,
        __int64 a8)
{
  __int64 result; // x0
  __int64 v10; // x2
  __int64 v11; // x3
  __int64 v12; // x4
  __int64 v13; // x5
  __int64 v14; // x6
  __int64 v15; // x7
  __int64 v16; // x0

  if ( a2 != 0 )
  {
    result = GrahamVR_Admin_GrahamVRAdminGui__SliderInt(a2, a3, a4, a5, a6, a7, 0, a8);
    if ( (result & 1) != 0 )
      return GrahamVR_Admin_Modules_TubbyFxModule__Changed(a1, 0, v10, v11, v12, v13, v14, v15);
  }
  else
  {
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_TubbyFxModule__Preset(v16);
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: private void Preset(int mode, int palette, int speed, int glow, bool trails)
// RVA 0x2FCF898-0x2FCF8D0
__int64 __fastcall GrahamVR_Admin_Modules_TubbyFxModule__Preset(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  *(_DWORD *)(a1 + 96) = a2;
  *(_DWORD *)(a1 + 100) = a3;
  *(_DWORD *)(a1 + 108) = a4;
  *(_QWORD *)(a1 + 112) = 0xF00000064LL;
  *(_DWORD *)(a1 + 120) = 100;
  *(_DWORD *)(a1 + 124) = a5;
  *(_DWORD *)(a1 + 128) = 100;
  *(_DWORD *)(a1 + 132) = a6 & 1;
  *(_QWORD *)(a1 + 136) = *(_QWORD *)"<";
  return GrahamVR_Admin_Modules_TubbyFxModule__Changed(a1, 1, a3, a4, a5, a6, a7, a8);
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: private void MarkDirty()
// RVA 0x2FCF8D0-0x2FCF8E4
__int64 __fastcall GrahamVR_Admin_Modules_TubbyFxModule__MarkDirty(__int64 a1)
{
  *(_BYTE *)(a1 + 195) = 1;
  return GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, 1);
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: private void WireStatus(GrahamVRAdminGui gui, GrahamVRAdminStyle style)
// RVA 0x2FCF8E4-0x2FCFB64
__int64 __fastcall GrahamVR_Admin_Modules_TubbyFxModule__WireStatus(
        __int64 a1,
        __int64 a2,
        float *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  unsigned int v10; // w25
  int v11; // w23
  _QWORD *v13; // x22
  __int64 v16; // x21
  __int64 result; // x0
  __int64 v18; // x8
  __int64 v19; // x9
  int v20; // w24
  int v21; // w8
  __int64 v22; // x0

  v11 = 115556352;
  v13 = &M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo;
  if ( (unk_6E34BE9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__TubbyFxModule_Target__TryGetValue__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_TubbyFxModule_Overlay__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_TubbyFxModule_Overlay__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__built_now__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Missing_meshes_glow_without_lines__Bake_them_in_the_editor__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__baked__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__missing);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Wire_meshes);
    unk_6E34BE9 = 1;
  }
  v16 = *(_QWORD *)(a1 + 40);
  a10 = 0;
  if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = GrahamVR_Admin_Modules_TubbyFxModule__LocalKey();
  if ( v16 == 0 )
    goto LABEL_20;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
             v16,
             (unsigned int)result,
             &a10,
             M_Method_System_Collections_Generic_Dictionary_int__TubbyFxModule_Target__TryGetValue__);
  if ( (result & 1) != 0 )
  {
    v18 = a10;
    if ( a10 == 0 )
      goto LABEL_20;
    v19 = *(_QWORD *)(a10 + 96);
    if ( v19 == 0 )
      goto LABEL_20;
    if ( *(_DWORD *)(v19 + 24) != 0 )
    {
      v11 = 0;
      LODWORD(v13) = 0;
      LODWORD(v16) = 0;
      v10 = *(_DWORD *)(a10 + 32) - 1;
      v20 = 0;
      do
      {
        result = *(_QWORD *)(v18 + 96);
        if ( result == 0 )
          break;
        if ( v20 >= *(_DWORD *)(result + 24) )
          goto LABEL_21;
        result = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
        if ( result == 0 )
          break;
        v21 = *(_DWORD *)(result + 56);
        if ( v21 == 2 )
        {
          LODWORD(v13) = (_DWORD)v13 + 1;
        }
        else if ( v21 == 1 )
        {
          ++v11;
        }
        else
        {
          LODWORD(v16) = v16 + (v10 < 2);
        }
        v18 = a10;
        ++v20;
      }
      while ( a10 != 0 );
LABEL_20:
      while ( 1 )
      {
        result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_21:
        if ( v10 > 1 )
          break;
        if ( a2 != 0 )
        {
          result = *(_QWORD *)(a2 + 16);
          if ( result != 0 )
          {
            result = GrahamVR_Admin_GrahamVRAdminText__Clear(result);
            if ( result != 0 )
            {
              result = GrahamVR_Admin_GrahamVRAdminText__Append_4(result, v11, 0);
              if ( result != 0 )
              {
                result = GrahamVR_Admin_GrahamVRAdminText__Append(result, StringLiteral__baked__);
                if ( result != 0 )
                {
                  result = GrahamVR_Admin_GrahamVRAdminText__Append_4(result, (int)v13, 0);
                  if ( result != 0 )
                  {
                    result = GrahamVR_Admin_GrahamVRAdminText__Append(result, StringLiteral__built_now__);
                    if ( result != 0 )
                    {
                      result = GrahamVR_Admin_GrahamVRAdminText__Append_4(result, v16, 0);
                      if ( result != 0 )
                      {
                        v22 = GrahamVR_Admin_GrahamVRAdminText__Append(result, StringLiteral__missing);
                        result = GrahamVR_Admin_GrahamVRAdminGui__Value(a2, StringLiteral_Wire_meshes, v22);
                        if ( (int)v16 < 1 )
                          return result;
                        if ( a3 != nullptr )
                          return GrahamVR_Admin_GrahamVRAdminGui__TextWrapped(
                                   a2,
                                   StringLiteral_Missing_meshes_glow_without_lines__Bake_them_in_the_editor__,
                                   a3[56],
                                   a3[57],
                                   a3[58]);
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
  return result;
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: public override void OnUpdate()
// RVA 0x2FCFB64-0x2FCFC58
__int64 __fastcall GrahamVR_Admin_Modules_TubbyFxModule__OnUpdate(__int64 a1)
{
  float v2; // s8
  __int64 v3; // x0
  char v4; // w1
  __int64 v6; // x0

  if ( (unk_6E34BD6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__TubbyFxModule_Target__get_Count__);
    unk_6E34BD6 = 1;
  }
  v2 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
  if ( *(_BYTE *)(a1 + 197) != 0 && v2 >= *(float *)(a1 + 200) )
    GrahamVR_Admin_Modules_TubbyFxModule__Publish(a1);
  if ( *(_BYTE *)(a1 + 195) != 0 || v2 >= *(float *)(a1 + 204) )
  {
    *(_BYTE *)(a1 + 195) = 0;
    *(float *)(a1 + 204) = v2 + 1.0;
    GrahamVR_Admin_Modules_TubbyFxModule__Reconcile(a1);
  }
  v3 = *(_QWORD *)(a1 + 40);
  if ( v3 != 0 )
  {
    v4 = (int)((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Count)(
                v3,
                M_Method_System_Collections_Generic_Dictionary_int__TubbyFxModule_Target__get_Count__) > 0
      || *(_DWORD *)(a1 + 96) != 0
      || *(_DWORD *)(a1 + 132) != 0
      || *(_BYTE *)(a1 + 197) != 0
      || *(_BYTE *)(a1 + 196) != 0
      || *(_BYTE *)(a1 + 195) != 0;
    return GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, v4);
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_TubbyFxModule__Publish(v6);
  }
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: private void Publish()
// RVA 0x2FCFC58-0x2FCFE14
__int64 __fastcall GrahamVR_Admin_Modules_TubbyFxModule__Publish(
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
        __int128 a11)
{
  __int64 v12; // x0
  __int64 result; // x0
  int v14; // w22
  int v15; // w8
  __int128 v16; // q1
  __int128 v17; // q2
  __int64 v18; // x20
  __int64 v19; // x0
  __int64 v20; // x2
  __int64 v21; // x21
  __int128 v22; // q0
  __int128 v23; // q1
  __int128 v24; // q2
  __int64 v25; // x0

  if ( (unk_6E34BDA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_dp_fx);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_apefx);
    unk_6E34BDA = 1;
  }
  *(_BYTE *)(a1 + 197) = 0;
  v12 = GrahamVR_Admin_Modules_TubbyFxSettings__ToPrefs(a1 + 96);
  result = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_PlayerPrefs__SetString)(
             StringLiteral_GrahamAdminPanel_apefx,
             v12,
             0);
  if ( *(_BYTE *)(a1 + 193) == 0 )
  {
    if ( *(_BYTE *)(a1 + 192) == 0 )
      return result;
    v14 = 0;
    goto LABEL_13;
  }
  if ( *(_DWORD *)(a1 + 96) != 0 )
  {
    if ( *(_BYTE *)(a1 + 192) == 0 )
    {
LABEL_12:
      v14 = 1;
      goto LABEL_13;
    }
LABEL_11:
    v16 = *(_OWORD *)(a1 + 112);
    v17 = *(_OWORD *)(a1 + 128);
    a9 = *(_OWORD *)(a1 + 96);
    a10 = v16;
    a11 = v17;
    result = GrahamVR_Admin_Modules_TubbyFxSettings__Equals(a1 + 144, &a9);
    if ( (result & 1) != 0 )
      return result;
    goto LABEL_12;
  }
  v15 = *(_DWORD *)(a1 + 132);
  v14 = v15 != 0;
  if ( *(unsigned __int8 *)(a1 + 192) == v14 )
  {
    if ( v15 == 0 )
      return result;
    goto LABEL_11;
  }
LABEL_13:
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
  if ( result != 0 )
  {
    v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_Hashtable___ctor)(v18, 0);
    v20 = 0;
    v21 = StringLiteral_dp_fx;
    if ( v14 != 0 )
    {
      v19 = GrahamVR_Admin_Modules_TubbyFxSettings__Pack(a1 + 96);
      v20 = v19;
    }
    if ( v18 == 0 )
      goto LABEL_24;
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
      v18,
      v21,
      v20,
      0);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v19 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
    if ( v19 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))Photon_Realtime_Player__SetCustomProperties)(
                 v19,
                 v18,
                 0,
                 0,
                 0);
      v22 = *(_OWORD *)(a1 + 96);
      v23 = *(_OWORD *)(a1 + 112);
      v24 = *(_OWORD *)(a1 + 128);
      *(_BYTE *)(a1 + 192) = v14;
      *(_OWORD *)(a1 + 176) = v24;
      *(_OWORD *)(a1 + 144) = v22;
      *(_OWORD *)(a1 + 160) = v23;
    }
    else
    {
LABEL_24:
      v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
      return GrahamVR_Admin_Modules_TubbyFxModule__Reconcile(v25);
    }
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: private void Reconcile()
// RVA 0x2FCFE14-0x2FD0500
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Admin_Modules_TubbyFxModule__Reconcile(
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
        __int64 a19,
        __int64 a20,
        __int128 *a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int128 a25,
        __int128 a26,
        __int128 a27,
        __int64 a28,
        __int64 a29,
        __int128 a30,
        __int128 a31,
        __int64 a32,
        __int128 a33,
        __int128 a34,
        __int64 a35)
{
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x20
  __int128 *v39; // x28
  int v40; // w8
  __int64 v41; // x0
  __int64 v42; // x21
  __int64 v43; // x0
  __int128 v44; // q1
  __int128 v45; // q2
  __int64 v46; // x1
  __int128 v47; // q1
  __int128 v48; // q2
  __int64 v49; // x0
  __int64 v50; // x28
  __int64 v51; // x20
  __int64 v52; // x1
  __int64 v53; // x8
  int v54; // w9
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // x1
  __int64 v58; // x0
  __int64 v59; // x8
  __int64 v60; // x10
  __int64 result; // x0
  unsigned int v62; // w20
  __int64 v63; // x21
  unsigned int v64; // w0
  __int64 v65; // x0
  __int64 v66; // x0
  __int64 v67; // x21
  unsigned int v68; // w0
  __int64 v69; // x0
  __int64 v70; // x20
  int v71; // w1
  __int64 v72; // x20
  __int64 v73; // x0
  __int64 v74; // x0

  if ( (unk_6E34BDC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Player__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__TubbyFxModule_Target__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__TubbyFxModule_Target__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__TubbyFxModule_Target__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__TubbyFxModule_Target__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Player__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Player__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__TubbyFxModule_Target__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Player__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__TubbyFxModule_Target__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__TubbyFxModule_Target__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__Player__get_Value__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__TubbyFxModule_Target__get_Value__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_dp_fx);
    unk_6E34BDC = 1;
  }
  v36 = *(_QWORD *)(a1 + 40);
  a35 = 0;
  a32 = 0;
  a29 = 0;
  a26 = 0u;
  a27 = 0u;
  a30 = 0u;
  a31 = 0u;
  a33 = 0u;
  a34 = 0u;
  a25 = 0u;
  if ( v36 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___GetEnumerator)(
    &a20,
    v36,
    M_Method_System_Collections_Generic_Dictionary_int__TubbyFxModule_Target__GetEnumerator__);
  a35 = a24;
  a33 = *(_OWORD *)&a20;
  a34 = *(_OWORD *)&a22;
  a20 = 0;
  a21 = &a33;
  while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___MoveNext)(
             &a33,
             M_Method_System_Collections_Generic_Dictionary_Enumerator_int__TubbyFxModule_Target__MoveNext__)
         & 1) != 0 )
  {
    if ( *((_QWORD *)&a34 + 1) == 0 )
    {
      v56 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_63:
      v58 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v56);
LABEL_64:
      v69 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v58, v57);
      v70 = v69;
      if ( v71 != 1 )
      {
        ((void (__fastcall *)(__int64 *))unk_296C2E4)(&a20);
        goto LABEL_68;
      }
      v72 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v69);
      a20 = v72;
      ((void (*)(void))__cxa_end_catch)();
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose)(
        a21,
        M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Player__Dispose__);
      if ( v72 != 0 )
      {
        v70 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v72);
        ((void (__fastcall *)(__int64 *))unk_296C3B0)(&a20);
LABEL_68:
        v73 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v70);
        v74 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v73);
        return GrahamVR_Admin_Modules_TubbyFxModule__OnLateUpdate(v74);
      }
      goto LABEL_42;
    }
    *(_BYTE *)(*((_QWORD *)&a34 + 1) + 20LL) = 0;
  }
  ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose)(
    &a33,
    M_Method_System_Collections_Generic_Dictionary_Enumerator_int__TubbyFxModule_Target__Dispose__);
  v37 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  *(_BYTE *)(a1 + 196) = 0;
  if ( *(_DWORD *)(v37 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v38 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
  v39 = (__int128 *)(a1 + 96);
  v40 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & (v38 != 0);
  if ( *(_DWORD *)(a1 + 96) != 0 || *(_DWORD *)(a1 + 132) != 0 )
  {
    if ( v40 == 0 )
    {
      v47 = *(_OWORD *)(a1 + 112);
      v48 = *(_OWORD *)(a1 + 128);
      a13 = *v39;
      a14 = v47;
      a15 = v48;
      GrahamVR_Admin_Modules_TubbyFxModule__Ensure(a1, 0xFFFFFFFFLL, &a13, 0, 1);
      goto LABEL_42;
    }
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v41 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
    if ( v41 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    v42 = GrahamVR_Admin_Modules_TubbyFxModule__Avatar(a1, *(unsigned int *)(v41 + 24));
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v42, 0, 0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v43 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
      if ( v43 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v44 = *(_OWORD *)(a1 + 112);
      v45 = *(_OWORD *)(a1 + 128);
      v46 = *(unsigned int *)(v43 + 24);
      a16 = *v39;
      a17 = v44;
      a18 = v45;
      GrahamVR_Admin_Modules_TubbyFxModule__Ensure(a1, v46, &a16, v42, 0);
    }
    else
    {
      *(_BYTE *)(a1 + 196) = 1;
    }
  }
  else if ( v40 == 0 )
  {
    goto LABEL_42;
  }
  if ( *(_BYTE *)(a1 + 194) != 0 )
  {
    v49 = *(_QWORD *)(v38 + 112);
    if ( v49 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___GetEnumerator)(
      &a20,
      v49,
      M_Method_System_Collections_Generic_Dictionary_int__Player__GetEnumerator__);
    a30 = *(_OWORD *)&a20;
    a31 = *(_OWORD *)&a22;
    a32 = a24;
    a20 = 0;
    a21 = &a30;
    while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___MoveNext)(
               &a30,
               M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Player__MoveNext__)
           & 1) != 0 )
    {
      v50 = *((_QWORD *)&a31 + 1);
      if ( *((_QWORD *)&a31 + 1) != 0
        && *(_BYTE *)(*((_QWORD *)&a31 + 1) + 28LL) == 0
        && *(_QWORD *)(*((_QWORD *)&a31 + 1) + 56LL) != 0
        && (((__int64 (*)(void))System_Collections_Generic_Dictionary_object__object___TryGetValue)() & 1) != 0
        && (GrahamVR_Admin_Modules_TubbyFxSettings__TryUnpack(a29, &a25) & 1) != 0
        && ((unsigned int)a25 | DWORD1(a27)) != 0 )
      {
        v51 = GrahamVR_Admin_Modules_TubbyFxModule__Avatar(a1, *(unsigned int *)(v50 + 24));
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v51, 0, 0) & 1) != 0 )
        {
          v52 = *(unsigned int *)(v50 + 24);
          a12 = a27;
          a10 = a25;
          a11 = a26;
          GrahamVR_Admin_Modules_TubbyFxModule__Ensure(a1, v52, &a10, v51, 0);
        }
        else
        {
          *(_BYTE *)(a1 + 196) = 1;
        }
      }
    }
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose)(
      &a30,
      M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Player__Dispose__);
  }
LABEL_42:
  v53 = *(_QWORD *)(a1 + 48);
  if ( v53 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v54 = *(_DWORD *)(v53 + 28) + 1;
  *(_DWORD *)(v53 + 24) = 0;
  *(_DWORD *)(v53 + 28) = v54;
  v55 = *(_QWORD *)(a1 + 40);
  if ( v55 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___GetEnumerator)(
    &a20,
    v55,
    M_Method_System_Collections_Generic_Dictionary_int__TubbyFxModule_Target__GetEnumerator__);
  a35 = a24;
  a33 = *(_OWORD *)&a20;
  a34 = *(_OWORD *)&a22;
  a20 = 0;
  a21 = &a33;
  while ( 1 )
  {
    v56 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___MoveNext)(
            &a33,
            M_Method_System_Collections_Generic_Dictionary_Enumerator_int__TubbyFxModule_Target__MoveNext__);
    if ( (v56 & 1) == 0 )
      break;
    if ( *((_QWORD *)&a34 + 1) == 0 )
      goto LABEL_63;
    if ( *(_BYTE *)(*((_QWORD *)&a34 + 1) + 20LL) == 0 )
    {
      v58 = *(_QWORD *)(a1 + 48);
      if ( v58 == 0 )
        goto LABEL_64;
      v59 = *(_QWORD *)(v58 + 16);
      v57 = (unsigned int)a34;
      ++*(_DWORD *)(v58 + 28);
      if ( v59 == 0 )
        goto LABEL_64;
      v60 = *(int *)(v58 + 24);
      if ( (unsigned int)v60 >= *(_DWORD *)(v59 + 24) )
      {
        ((void (*)(void))System_Collections_Generic_List_int___AddWithResize)();
      }
      else
      {
        *(_DWORD *)(v58 + 24) = v60 + 1;
        *(_DWORD *)(v59 + 4 * v60 + 32) = v57;
      }
    }
  }
  ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose)(
    &a33,
    M_Method_System_Collections_Generic_Dictionary_Enumerator_int__TubbyFxModule_Target__Dispose__);
  result = *(_QWORD *)(a1 + 48);
  if ( result == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v62 = 0;
  while ( (signed int)v62 < *(_DWORD *)(result + 24) )
  {
    v63 = *(_QWORD *)(a1 + 40);
    v64 = ((__int64 (*)(void))System_Collections_Generic_List_int___get_Item)();
    if ( v63 != 0 )
    {
      v65 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Item)(
              v63,
              v64,
              M_Method_System_Collections_Generic_Dictionary_int__TubbyFxModule_Target__get_Item__);
      GrahamVR_Admin_Modules_TubbyFxModule__RemoveTarget(v65, v65);
      v66 = *(_QWORD *)(a1 + 48);
      if ( v66 != 0 )
      {
        v67 = *(_QWORD *)(a1 + 40);
        v68 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___get_Item)(
                v66,
                v62,
                M_Method_System_Collections_Generic_List_int__get_Item__);
        if ( v67 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___Remove)(
            v67,
            v68,
            M_Method_System_Collections_Generic_Dictionary_int__TubbyFxModule_Target__Remove__);
          result = *(_QWORD *)(a1 + 48);
          ++v62;
          if ( result != 0 )
            continue;
        }
      }
    }
    return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: public override void OnLateUpdate()
// RVA 0x2FD0500-0x2FD0874
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Admin_Modules_TubbyFxModule__OnLateUpdate(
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
        __int128 a15,
        __int128 a16,
        __int64 a17)
{
  _QWORD *v17; // x25
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x20
  unsigned int v22; // w21
  __int64 v23; // x0
  __int64 v24; // x22
  __int64 v25; // x23
  __int64 v26; // x23
  __int64 v27; // x0
  int v28; // w23
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  unsigned int v33; // w23
  __int64 v34; // x0
  __int64 v35; // x24
  __int64 v36; // x0
  __int64 result; // x0
  __int64 v38; // x0
  __int64 v39; // x19
  int v40; // w1
  __int64 v41; // x20
  __int64 v42; // x0
  __int64 v43; // x0

  if ( (unk_6E34BD7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__TubbyFxModule_Target__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__TubbyFxModule_Target__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__TubbyFxModule_Target__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__TubbyFxModule_Target__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__TubbyFxModule_Target__get_Value__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_TubbyFxModule_Overlay__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_TubbyFxModule_Overlay__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34BD7 = 1;
  }
  v19 = *(_QWORD *)(a1 + 40);
  a17 = 0;
  a15 = 0u;
  a16 = 0u;
  if ( v19 != 0 )
  {
    v17 = &M_Method_System_Collections_Generic_Dictionary_Enumerator_int__TubbyFxModule_Target__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___GetEnumerator)(
      &a10,
      v19,
      M_Method_System_Collections_Generic_Dictionary_int__TubbyFxModule_Target__GetEnumerator__);
    a15 = *(_OWORD *)&a10;
    a16 = *(_OWORD *)&a12;
    a17 = a14;
    while ( 1 )
    {
LABEL_5:
      v20 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___MoveNext)(
              &a15,
              M_Method_System_Collections_Generic_Dictionary_Enumerator_int__TubbyFxModule_Target__MoveNext__);
      if ( (v20 & 1) == 0 )
        return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose)(
                 &a15,
                 M_Method_System_Collections_Generic_Dictionary_Enumerator_int__TubbyFxModule_Target__Dispose__);
      if ( *((_QWORD *)&a16 + 1) == 0 )
        break;
      v21 = *(_QWORD *)(*((_QWORD *)&a16 + 1) + 96LL);
      if ( v21 == 0 )
        goto LABEL_47;
      if ( *(int *)(v21 + 24) >= 1 )
      {
        v22 = 0;
        while ( 1 )
        {
          v23 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                  v21,
                  v22,
                  M_Method_System_Collections_Generic_List_TubbyFxModule_Overlay__get_Item__);
          v24 = v23;
          if ( v23 == 0 )
            break;
          v25 = *(_QWORD *)(v23 + 16);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v25, 0, 0) & 1) != 0 )
            goto LABEL_17;
          v26 = *(_QWORD *)(v24 + 32);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v26, 0, 0) & 1) != 0 )
          {
LABEL_17:
            *(_BYTE *)(a1 + 195) = 1;
          }
          else
          {
            v27 = *(_QWORD *)(v24 + 16);
            if ( v27 == 0 )
              goto LABEL_41;
            v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_enabled)(v27, 0);
            v29 = *(_QWORD *)(v24 + 32);
            if ( v29 == 0 )
              goto LABEL_42;
            if ( ((v28
                 ^ (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_enabled)(v29, 0))
                & 1) != 0 )
            {
              v30 = *(_QWORD *)(v24 + 32);
              if ( v30 == 0 )
                goto LABEL_44;
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_enabled)(v30, v28 & 1, 0);
            }
            if ( *(_BYTE *)(v24 + 52) != 0 )
            {
              v31 = *(_QWORD *)(v24 + 16);
              if ( v31 == 0 )
                goto LABEL_43;
              if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_forceRenderingOff)(v31, 0) & 1) == 0 )
              {
                v32 = *(_QWORD *)(v24 + 16);
                if ( v32 == 0 )
                  goto LABEL_45;
                ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_forceRenderingOff)(v32, 1, 0);
              }
            }
            if ( *(int *)(v24 + 48) >= 1 )
            {
              v33 = 0;
              while ( 1 )
              {
                v34 = *(_QWORD *)(v24 + 24);
                if ( v34 == 0 )
                  break;
                v35 = *(_QWORD *)(v24 + 40);
                v36 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_SkinnedMeshRenderer__GetBlendShapeWeight)(
                        v34,
                        v33,
                        0);
                if ( v35 == 0 )
                {
                  v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v36);
                  break;
                }
                ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_SkinnedMeshRenderer__SetBlendShapeWeight)(
                  v35,
                  v33++,
                  0);
                if ( (signed int)v33 >= *(_DWORD *)(v24 + 48) )
                  goto LABEL_18;
              }
              v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v34);
              break;
            }
          }
LABEL_18:
          if ( (signed int)++v22 >= *(_DWORD *)(v21 + 24) )
            goto LABEL_5;
        }
        v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
LABEL_41:
        v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v27);
LABEL_42:
        v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v29);
LABEL_43:
        v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v31);
LABEL_44:
        v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
LABEL_45:
        v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v32);
        break;
      }
    }
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
LABEL_47:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
  }
  v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
  v39 = v38;
  if ( v40 != 1 )
    goto LABEL_51;
  v41 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v38);
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose)(
             &a15,
             *v17);
  if ( v41 != 0 )
  {
    ((void (__fastcall *)(__int64))unk_2D83BD8)(v41);
LABEL_51:
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose)(
      &a15,
      *v17);
    ((void (__fastcall *)(__int64))unk_2E7282C)(v39);
    v42 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD8)(0);
    v43 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v42);
    return GrahamVR_Admin_Modules_TubbyFxModule__OnPlayerEnteredRoom(v43);
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: public void OnPlayerEnteredRoom(Player newPlayer)
// RVA 0x2FD0874-0x2FD0888
__int64 __fastcall GrahamVR_Admin_Modules_TubbyFxModule__OnPlayerEnteredRoom(__int64 a1)
{
  *(_BYTE *)(a1 + 195) = 1;
  return GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, 1);
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: public void OnPlayerLeftRoom(Player otherPlayer)
// RVA 0x2FD0888-0x2FD089C
__int64 __fastcall GrahamVR_Admin_Modules_TubbyFxModule__OnPlayerLeftRoom(__int64 a1)
{
  *(_BYTE *)(a1 + 195) = 1;
  return GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, 1);
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: public void OnRoomPropertiesUpdate(Hashtable propertiesThatChanged)
// RVA 0x2FD089C-0x2FD08A0
void GrahamVR_Admin_Modules_TubbyFxModule__OnRoomPropertiesUpdate()
{
  ;
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: public void OnPlayerPropertiesUpdate(Player targetPlayer, Hashtable changedProps)
// RVA 0x2FD08A0-0x2FD0930
__int64 __fastcall GrahamVR_Admin_Modules_TubbyFxModule__OnPlayerPropertiesUpdate(
        __int64 result,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // x19

  v4 = result;
  if ( (unk_6E34BD8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_dp_fx);
    unk_6E34BD8 = 1;
  }
  if ( a3 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
               a3,
               StringLiteral_dp_fx,
               M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__);
    if ( (result & 1) != 0 )
    {
      *(_BYTE *)(v4 + 195) = 1;
      return GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(v4, 1);
    }
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: public void OnMasterClientSwitched(Player newMasterClient)
// RVA 0x2FD0930-0x2FD0934
void GrahamVR_Admin_Modules_TubbyFxModule__OnMasterClientSwitched()
{
  ;
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: private static int LocalKey()
// RVA 0x2FD0934-0x2FD09D4
__int64 GrahamVR_Admin_Modules_TubbyFxModule__LocalKey()
{
  __int64 v0; // x0
  __int64 v2; // x0

  if ( (unk_6E34BDB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34BDB = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
    return 0xFFFFFFFFLL;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0) == 0 )
    return 0xFFFFFFFFLL;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v0 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
  if ( v0 != 0 )
    return *(unsigned int *)(v0 + 24);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_Modules_TubbyFxModule__ApplyLook(v2);
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: private void ApplyLook(TubbyFxModule.Target t)
// RVA 0x2FD09D4-0x2FD1008
__int64 __fastcall GrahamVR_Admin_Modules_TubbyFxModule__ApplyLook(long double a1, __int64 a2, __int64 a3)
{
  int v4; // w22
  int v5; // w27
  int v6; // w21
  int v7; // w26
  int v8; // w20
  int v9; // w25
  int v10; // w23
  int v11; // w24
  long double v12; // q0
  long double v13; // q1
  float32x4_t v14; // q4
  long double v20; // q2
  long double v21; // q3
  float v22; // s8
  float v23; // s10
  float v24; // s9
  float v25; // s12
  float v26; // s11
  __int64 v28; // x0
  __int64 v29; // x8
  unsigned int v30; // w9
  int v31; // w10
  int v32; // w10
  unsigned int v33; // w11
  _DWORD *v34; // x9
  __int64 v35; // x8
  long double v36; // q1
  float *v37; // x8
  float v38; // s14
  __int64 v39; // x20
  float v40; // s13
  float v41; // s14
  __int64 v42; // x20
  long double v43; // q0
  __int64 v44; // x0
  float v45; // s15
  long double v46; // q0
  long double v47; // q1
  long double v48; // q0
  __int64 v49; // x0
  __int64 v50; // x20
  __int64 result; // x0
  __int64 v52; // x19
  __int64 v53; // x0
  __int64 v54; // x1
  long double v55; // [xsp+0h] [xbp+0h]
  long double v56; // [xsp+10h] [xbp+10h]
  long double v57; // [xsp+20h] [xbp+20h]
  long double v58; // [xsp+30h] [xbp+30h]
  long double v59; // [xsp+40h] [xbp+40h]

  if ( (unk_6E34BEA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo);
    unk_6E34BEA = 1;
  }
  if ( a3 == 0 )
    goto LABEL_50;
  v4 = *(_DWORD *)(a3 + 32);
  v5 = *(_DWORD *)(a3 + 36);
  v7 = *(_DWORD *)(a3 + 44);
  v6 = *(_DWORD *)(a3 + 48);
  v9 = *(_DWORD *)(a3 + 52);
  v8 = *(_DWORD *)(a3 + 56);
  v11 = *(_DWORD *)(a3 + 60);
  v10 = *(_DWORD *)(a3 + 64);
  if ( v5 != 0 )
  {
    if ( v5 == 7 )
    {
      v12 = ((long double (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Color__HSVToRGB_0)(
              1,
              0,
              (float)*(int *)(a3 + 40) / 360.0,
              0.85,
              1.0);
      v14.n128_u64[0] = __PAIR64__(LODWORD(v13), LODWORD(v12));
      __asm { FMOV            V5.4S, #1.0 }
      v55 = v21;
      v56 = v20;
      v22 = 0.0;
      v57 = v12;
      v58 = v13;
      v14.n128_u64[1] = __PAIR64__(LODWORD(v21), LODWORD(v20));
      v23 = *(float *)&v12 * 0.65;
      v24 = *(float *)&v13 * 0.65;
      v25 = *(float *)&v20 * 0.65;
      v26 = *(float *)&v21 * 0.65;
      v59 = COERCE_LONG_DOUBLE(vaddq_f32(v14, vmulq_f32(vsubq_f32(_Q5, v14), vdupq_n_s32(0x3EE66666u))));
    }
    else
    {
      v28 = M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v28 = M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo;
      }
      v29 = *(_QWORD *)(*(_QWORD *)(v28 + 184) + 16LL);
      if ( v29 == 0 )
        goto LABEL_50;
      v30 = *(_DWORD *)(v29 + 24);
      v31 = (int)v30 / 3 - 1;
      if ( v5 < v31 )
        v31 = v5;
      v32 = 3 * v31;
      if ( v5 >= 0 )
        v33 = v32;
      else
        v33 = 0;
      if ( v33 >= v30 || v33 + 1 >= v30 || v33 + 2 >= v30 )
        goto LABEL_51;
      v34 = (_DWORD *)(v29 + 16LL * (int)v33);
      v35 = v29 + 32;
      v22 = 0.0;
      v36 = *(long double *)(v35 + 16LL * (int)(v33 + 1));
      v37 = (float *)(v35 + 16LL * (int)(v33 + 2));
      LODWORD(a1) = v34[8];
      v23 = *v37;
      v24 = v37[1];
      v57 = a1;
      LODWORD(a1) = v34[9];
      v25 = v37[2];
      v26 = v37[3];
      v58 = a1;
      v59 = v36;
      LODWORD(a1) = v34[10];
      v56 = a1;
      LODWORD(a1) = v34[11];
      v55 = a1;
    }
  }
  else
  {
    LODWORD(a1) = 1.0;
    __asm { FMOV            V1.4S, #1.0 }
    v22 = 1.0;
    v26 = 1.0;
    v25 = 1.0;
    v24 = 1.0;
    v23 = 1.0;
    v55 = a1;
    LODWORD(a1) = 1.0;
    v56 = a1;
    LODWORD(a1) = 1.0;
    v58 = a1;
    v59 = _Q1;
    LODWORD(a1) = 1.0;
    v57 = a1;
  }
  v38 = (float)v8;
  v39 = *(_QWORD *)(a3 + 80);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v40 = (float)((float)v7 * 0.45) / 100.0;
  v41 = v38 / 100.0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v39, 0, 0) & 1) != 0 )
  {
    v42 = *(_QWORD *)(a3 + 80);
    if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( v42 == 0 )
      goto LABEL_50;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, long double, long double, long double, long double))UnityEngine_Material__SetColor_0)(
      v42,
      *(unsigned int *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 184LL) + 24LL),
      0,
      v57,
      v58,
      v56,
      v55);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, long double, float, float, float))UnityEngine_Material__SetColor_0)(
      v42,
      *(unsigned int *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 184LL) + 28LL),
      0,
      v59,
      *((float *)&v59 + 1),
      *((float *)&v59 + 2),
      *((float *)&v59 + 3));
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float, float))UnityEngine_Material__SetColor_0)(
      v42,
      *(unsigned int *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 184LL) + 32LL),
      0,
      v23,
      v24,
      v25,
      v26);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_Material__SetFloat_0)(
      v42,
      *(unsigned int *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 184LL) + 36LL),
      0,
      v22);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_Material__SetFloat_0)(
      v42,
      *(unsigned int *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 184LL) + 40LL),
      0,
      v40);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_Material__SetFloat_0)(
      v42,
      *(unsigned int *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 184LL) + 44LL),
      0,
      (float)((float)v6 * 1.2) / 100.0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_Material__SetFloat_0)(
      v42,
      *(unsigned int *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 184LL) + 52LL),
      0,
      (float)v9 / 10.0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_Material__SetFloat_0)(
      v42,
      *(unsigned int *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 184LL) + 56LL),
      0,
      v41 * 1.6);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_Material__SetFloat_0)(
      v42,
      *(unsigned int *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 184LL) + 60LL),
      0,
      (float)((float)v11 * 0.9) / 100.0);
    LODWORD(v43) = 0.25;
    v44 = M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo;
    if ( v4 == 2 )
      *(float *)&v43 = 0.6;
    if ( v4 == 3 )
      v45 = 1.4;
    else
      v45 = *(float *)&v43;
    if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(long double))unk_2D83AB4)(v43);
      v44 = M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo;
    }
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_Material__SetFloat_0)(
      v42,
      *(unsigned int *)(*(_QWORD *)(v44 + 184) + 64LL),
      0,
      v41 * (float)((float)(v45 * (float)v10) / 100.0));
    LODWORD(v46) = 990057071;
    LODWORD(v47) = 998445679;
    if ( v4 == 2 )
      *(float *)&v46 = 0.0;
    if ( v4 == 3 )
      *(float *)&v46 = 0.004;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, long double, long double))UnityEngine_Material__SetFloat_0)(
      v42,
      *(unsigned int *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 184LL) + 68LL),
      0,
      v46,
      v47);
    v49 = M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v49 = M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo;
    }
    LODWORD(v48) = 2.0;
    if ( v4 == 2 )
      *(float *)&v48 = 0.0;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, long double))UnityEngine_Material__SetFloat_0)(
      v42,
      *(unsigned int *)(*(_QWORD *)(v49 + 184) + 72LL),
      0,
      v48);
  }
  v50 = *(_QWORD *)(a3 + 88);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v50, 0, 0);
  if ( (result & 1) != 0 )
  {
    v52 = *(_QWORD *)(a3 + 88);
    if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( v52 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, long double, long double, long double, long double))UnityEngine_Material__SetColor_0)(
        v52,
        *(unsigned int *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 184LL) + 24LL),
        0,
        v57,
        v58,
        v56,
        v55);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, long double, float, float, float))UnityEngine_Material__SetColor_0)(
        v52,
        *(unsigned int *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 184LL) + 28LL),
        0,
        v59,
        *((float *)&v59 + 1),
        *((float *)&v59 + 2),
        *((float *)&v59 + 3));
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float, float))UnityEngine_Material__SetColor_0)(
        v52,
        *(unsigned int *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 184LL) + 32LL),
        0,
        v23,
        v24,
        v25,
        v26);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_Material__SetFloat_0)(
        v52,
        *(unsigned int *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 184LL) + 36LL),
        0,
        v22);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_Material__SetFloat_0)(
        v52,
        *(unsigned int *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 184LL) + 40LL),
        0,
        v40 + v40);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_Material__SetFloat_0)(
        v52,
        *(unsigned int *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 184LL) + 76LL),
        0,
        (float)((float)v6 * 1.5) / 100.0);
      JUMPOUT(0x62C1030);
    }
LABEL_50:
    v28 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_51:
    v53 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v28);
    return GrahamVR_Admin_Modules_TubbyFxModule__UpdateTrailShape(v53, v54);
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: private void UpdateTrailShape(TubbyFxModule.Target t)
// RVA 0x2FD1008-0x2FD112C
__int64 __fastcall GrahamVR_Admin_Modules_TubbyFxModule__UpdateTrailShape(__int64 a1, __int64 a2)
{
  __int64 v3; // x20
  float v4; // s8
  float v5; // s10
  float v6; // s9
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x20
  __int64 result; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x1

  if ( (unk_6E34BEC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34BEC = 1;
  }
  if ( a2 == 0 )
    goto LABEL_17;
  v3 = *(_QWORD *)(a2 + 104);
  v4 = (float)*(int *)(a2 + 72);
  v5 = (float)*(int *)(a2 + 76);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v6 = v4 / 100.0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0) & 1) != 0 )
  {
    v7 = *(_QWORD *)(a2 + 104);
    if ( v7 == 0
      || (((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_TrailRenderer__set_time)(v7, 0, v6),
          (v8 = *(_QWORD *)(a2 + 104)) == 0) )
    {
LABEL_17:
      v12 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Admin_Modules_TubbyFxModule__Avatar(v12, v13);
    }
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_TrailRenderer__set_widthMultiplier)(v8, 0, v5 / 100.0);
  }
  v9 = *(_QWORD *)(a2 + 112);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0);
  if ( (result & 1) != 0 )
  {
    v11 = *(_QWORD *)(a2 + 112);
    if ( v11 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_TrailRenderer__set_time)(v11, 0, v6);
      if ( *(_QWORD *)(a2 + 112) != 0 )
        JUMPOUT(0x62B61C0);
    }
    goto LABEL_17;
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: private GrahamVRNetworkPlayer Avatar(int actor)
// RVA 0x2FD112C-0x2FD134C
__int64 __fastcall GrahamVR_Admin_Modules_TubbyFxModule__Avatar(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // x0
  __int64 v13; // x21
  float v14; // s0
  __int64 result; // x0
  float v16; // s0
  __int64 v17; // x0
  __int64 v18; // x0
  int v19; // w8
  __int64 v20; // x21
  unsigned int v21; // w26
  __int64 v22; // x27
  __int64 v23; // x0
  _QWORD *v24; // x27
  __int64 v25; // t1
  __int64 v26; // x22
  __int64 v27; // x8
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x1
  __int64 v32; // x2
  __int64 v33; // x3
  __int64 v34; // x4

  if ( (unk_6E34BDF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRNetworkPlayer__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRNetworkPlayer__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRNetworkPlayer__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRNetworkPlayer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34BDF = 1;
  }
  v12 = *(_QWORD *)(a1 + 88);
  a10 = 0;
  if ( v12 == 0 )
    goto LABEL_30;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
          v12,
          a2,
          &a10,
          M_Method_System_Collections_Generic_Dictionary_int__GrahamVRNetworkPlayer__TryGetValue__)
      & 1) != 0 )
  {
    v13 = a10;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0) & 1) != 0 )
      return a10;
  }
  v14 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
  result = 0;
  if ( v14 < *(float *)(a1 + 208) )
    return result;
  v16 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
  v17 = *(_QWORD *)(a1 + 88);
  *(float *)(a1 + 208) = v16 + 1.0;
  if ( v17 == 0 )
    goto LABEL_30;
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object___Clear)(
    v17,
    M_Method_System_Collections_Generic_Dictionary_int__GrahamVRNetworkPlayer__Clear__);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v18 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object_)(
          0,
          M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRNetworkPlayer___);
  if ( v18 == 0 )
    goto LABEL_30;
  v19 = *(_DWORD *)(v18 + 24);
  v20 = v18;
  if ( v19 >= 1 )
  {
    v21 = 0;
    while ( v21 < v19 )
    {
      v22 = v20 + 8LL * (int)v21;
      v25 = *(_QWORD *)(v22 + 32);
      v24 = (_QWORD *)(v22 + 32);
      v23 = v25;
      if ( v25 == 0 )
        goto LABEL_30;
      v26 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v23, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      v18 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v26, 0, 0);
      if ( (v18 & 1) != 0 )
      {
        if ( v26 == 0 )
          goto LABEL_30;
        v27 = *(_QWORD *)(v26 + 128);
        if ( v27 != 0 )
        {
          if ( v21 >= *(_DWORD *)(v20 + 24) )
            goto LABEL_31;
          v28 = *(_QWORD *)(a1 + 88);
          if ( v28 == 0 )
            goto LABEL_30;
          v18 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___set_Item)(
                  v28,
                  *(unsigned int *)(v27 + 24),
                  *v24,
                  M_Method_System_Collections_Generic_Dictionary_int__GrahamVRNetworkPlayer__set_Item__);
        }
      }
      v19 = *(_DWORD *)(v20 + 24);
      if ( (int)++v21 >= v19 )
        goto LABEL_26;
    }
    goto LABEL_31;
  }
LABEL_26:
  v29 = *(_QWORD *)(a1 + 88);
  if ( v29 == 0 )
  {
LABEL_30:
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_31:
    v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v18);
    return GrahamVR_Admin_Modules_TubbyFxModule__Ensure(v30, v31, v32, v33, v34);
  }
  ((void (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
    v29,
    a2,
    &a10,
    M_Method_System_Collections_Generic_Dictionary_int__GrahamVRNetworkPlayer__TryGetValue__);
  return a10;
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: private void Ensure(int key, TubbyFxSettings settings, GrahamVRNetworkPlayer avatar, bool offline)
// RVA 0x2FD134C-0x2FD17C4
__int64 __fastcall GrahamVR_Admin_Modules_TubbyFxModule__Ensure(
        __int64 a1,
        unsigned int a2,
        __int128 *a3,
        __int64 a4,
        char a5,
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
        __int64 a16)
{
  __int64 v21; // x0
  char v22; // w24
  __int64 v23; // x25
  __int64 v24; // x8
  __int64 v25; // x25
  __int64 v26; // x8
  __int64 v27; // x25
  __int64 v28; // x27
  __int64 v29; // x26
  __int64 v30; // x0
  __int64 v31; // x8
  __int64 v32; // x25
  __int64 v33; // x8
  __int64 v34; // x25
  __int64 v35; // x27
  __int64 v36; // x26
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x23
  __int64 v41; // x0
  int v42; // w25
  __int64 v43; // x22
  char v44; // w8
  bool v45; // w22
  __int64 v46; // x0
  __int64 v47; // x0
  long double v48; // q0
  __int64 v49; // x1
  __int64 v50; // x22
  __int64 v51; // x22
  __int64 v52; // x22
  __int64 v53; // x21
  __int64 v55; // x19
  __int64 v56; // x0
  __int128 v57; // [xsp+0h] [xbp+0h]
  __int128 v58; // [xsp+10h] [xbp+10h]
  __int128 v59; // [xsp+20h] [xbp+20h]

  if ( (unk_6E34BDD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__TubbyFxModule_Target__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__TubbyFxModule_Target__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Material_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_TubbyFxModule_Target_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_Trail__Instance_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_FX__Instance_);
    unk_6E34BDD = 1;
  }
  v21 = *(_QWORD *)(a1 + 40);
  a16 = 0;
  if ( v21 == 0 )
    goto LABEL_67;
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
          v21,
          a2,
          &a16,
          M_Method_System_Collections_Generic_Dictionary_int__TubbyFxModule_Target__TryGetValue__);
  if ( (v22 & 1) == 0 )
  {
    v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Admin_Modules_TubbyFxModule_Target_TypeInfo);
    ((void (*)(void))GrahamVR_Admin_Modules_TubbyFxModule_Target___ctor)();
    a16 = v23;
    if ( v23 == 0 )
      goto LABEL_67;
    v24 = *(_QWORD *)(a1 + 24);
    *(_DWORD *)(v23 + 16) = a2;
    if ( v24 == 0 )
      goto LABEL_67;
    v25 = *(_QWORD *)(v24 + 176);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v25, 0, 0) & 1) != 0 )
    {
      v26 = *(_QWORD *)(a1 + 24);
      if ( v26 == 0 )
        goto LABEL_67;
      v27 = a16;
      v28 = *(_QWORD *)(v26 + 176);
      v29 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Material_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Material___ctor_0)(v29, v28, 0);
      if ( v27 == 0 )
        goto LABEL_67;
      *(_QWORD *)(v27 + 80) = v29;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v27 + 80, v29);
      if ( a16 == 0 )
        goto LABEL_67;
      v30 = *(_QWORD *)(a16 + 80);
      if ( v30 == 0 )
        goto LABEL_67;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(
        v30,
        StringLiteral_GrahamAdminPanel_FX__Instance_,
        0);
    }
    v31 = *(_QWORD *)(a1 + 24);
    if ( v31 == 0 )
      goto LABEL_67;
    v32 = *(_QWORD *)(v31 + 184);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v32, 0, 0) & 1) != 0 )
    {
      v33 = *(_QWORD *)(a1 + 24);
      if ( v33 == 0 )
        goto LABEL_67;
      v34 = a16;
      v35 = *(_QWORD *)(v33 + 184);
      v36 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Material_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Material___ctor_0)(v36, v35, 0);
      if ( v34 == 0 )
        goto LABEL_67;
      *(_QWORD *)(v34 + 88) = v36;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v34 + 88, v36);
      if ( a16 == 0 )
        goto LABEL_67;
      v37 = *(_QWORD *)(a16 + 88);
      if ( v37 == 0 )
        goto LABEL_67;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(
        v37,
        StringLiteral_GrahamAdminPanel_Trail__Instance_,
        0);
    }
    v38 = *(_QWORD *)(a1 + 40);
    if ( v38 == 0 )
    {
LABEL_67:
      v56 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Admin_Modules_TubbyFxModule_Target___ctor(v56);
    }
    ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___Add)(
      v38,
      a2,
      a16,
      M_Method_System_Collections_Generic_Dictionary_int__TubbyFxModule_Target__Add__);
  }
  if ( a16 == 0 )
    goto LABEL_67;
  v39 = M_UnityEngine_Object_TypeInfo;
  *(_BYTE *)(a16 + 20) = 1;
  if ( *(_DWORD *)(v39 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v40 = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a4, 0, 0) & 1) != 0 )
  {
    if ( a4 == 0 )
      goto LABEL_67;
    v40 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a4, 0);
  }
  v41 = a16;
  v42 = a5 & 1;
  if ( (v22 & 1) == 0 )
    goto LABEL_38;
  if ( a16 == 0 )
    goto LABEL_67;
  if ( *(_DWORD *)(a16 + 32) != *(_DWORD *)a3 )
  {
    v45 = false;
LABEL_43:
    v59 = a3[2];
    v57 = *a3;
    v58 = a3[1];
    goto LABEL_44;
  }
  v43 = *(_QWORD *)(a16 + 24);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v44 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v43, v40, 0);
  v41 = a16;
  if ( (v44 & 1) == 0 )
  {
    if ( a16 == 0 )
      goto LABEL_67;
    v45 = *(unsigned __int8 *)(a16 + 21) == v42;
    goto LABEL_43;
  }
LABEL_38:
  v59 = a3[2];
  v57 = *a3;
  v58 = a3[1];
  if ( v41 == 0 )
    goto LABEL_67;
  v45 = false;
LABEL_44:
  *(_QWORD *)(v41 + 24) = v40;
  v46 = v41 + 24;
  *(_OWORD *)(v46 + 8) = v57;
  *(_OWORD *)(v46 + 24) = v58;
  *(_OWORD *)(v46 + 40) = v59;
  v47 = ((__int64 (*)(void))unk_2D838E4)();
  v49 = a16;
  if ( a16 == 0 )
    goto LABEL_67;
  *(_BYTE *)(a16 + 21) = v42;
  GrahamVR_Admin_Modules_TubbyFxModule__ApplyLook(v48, v47, v49);
  if ( !v45 )
  {
    v50 = a16;
    if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Admin_Modules_TubbyFxModule__ClearOverlays(v50);
  }
  if ( *(_DWORD *)a3 == 0 )
    goto LABEL_55;
  if ( a16 == 0 )
    goto LABEL_67;
  v51 = *(_QWORD *)(a16 + 80);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v51, 0, 0) & 1) != 0 )
  {
    GrahamVR_Admin_Modules_TubbyFxModule__SyncOverlays(a1, a16);
  }
  else
  {
LABEL_55:
    v52 = a16;
    if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Admin_Modules_TubbyFxModule__ClearOverlays(v52);
  }
  if ( *((_DWORD *)a3 + 9) != 0 )
  {
    if ( a16 != 0 )
    {
      v53 = *(_QWORD *)(a16 + 88);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v53, 0, 0) & 1) != 0 )
        return GrahamVR_Admin_Modules_TubbyFxModule__EnsureTrails(a1, a16, a4);
      goto LABEL_64;
    }
    goto LABEL_67;
  }
LABEL_64:
  v55 = a16;
  if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Admin_Modules_TubbyFxModule__RemoveTrails(v55);
}


// ===== TubbyFxModule.Target :: public void .ctor()
// RVA 0x2FD17C4-0x2FD184C
void __fastcall GrahamVR_Admin_Modules_TubbyFxModule_Target___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34BF2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_TubbyFxModule_Overlay___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_TubbyFxModule_Overlay__TypeInfo);
    unk_6E34BF2 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_TubbyFxModule_Overlay__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_TubbyFxModule_Overlay___ctor__);
  *(_QWORD *)(a1 + 96) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 96, v2);
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: private static void ClearOverlays(TubbyFxModule.Target t)
// RVA 0x2FD184C-0x2FD1948
__int64 __fastcall GrahamVR_Admin_Modules_TubbyFxModule__ClearOverlays(__int64 a1)
{
  __int64 result; // x0
  int v3; // w20
  int v4; // w2
  __int64 v5; // x21
  int v6; // w8

  if ( (unk_6E34BE7 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_TubbyFxModule_Overlay__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_TubbyFxModule_Overlay__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_TubbyFxModule_Overlay__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo);
    unk_6E34BE7 = 1;
  }
  if ( a1 != 0 && (result = *(_QWORD *)(a1 + 96)) != 0 )
  {
    v3 = 0;
    while ( 1 )
    {
      v4 = *(_DWORD *)(result + 24);
      if ( v3 >= v4 )
        break;
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
             result,
             (unsigned int)v3,
             M_Method_System_Collections_Generic_List_TubbyFxModule_Overlay__get_Item__);
      if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo);
      GrahamVR_Admin_Modules_TubbyFxModule__DestroyOverlay(v5);
      result = *(_QWORD *)(a1 + 96);
      ++v3;
      if ( result == 0 )
        goto LABEL_10;
    }
  }
  else
  {
LABEL_10:
    result = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v6 = *(_DWORD *)(result + 28) + 1;
  *(_DWORD *)(result + 24) = 0;
  *(_DWORD *)(result + 28) = v6;
  if ( v4 >= 1 )
    JUMPOUT(0x5218BB8);
  return result;
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: private void SyncOverlays(TubbyFxModule.Target t)
// RVA 0x2FD1948-0x2FD1C40
__int64 __fastcall GrahamVR_Admin_Modules_TubbyFxModule__SyncOverlays(__int64 a1, __int64 a2)
{
  __int64 v4; // x2
  int v5; // w8
  int v6; // w9
  __int64 v7; // x8
  int v8; // w21
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x22
  __int64 v12; // x23
  __int64 v13; // x23
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 result; // x0
  unsigned int i; // w21
  __int64 v18; // x22
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 Overlay; // x0
  __int64 v22; // x1
  __int64 v23; // x0
  __int64 v24; // x8
  __int64 v25; // x10
  __int64 v26; // x8

  if ( (unk_6E34BE0 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_TubbyFxModule_Overlay__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_TubbyFxModule_Overlay__RemoveAt__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_TubbyFxModule_Overlay__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_TubbyFxModule_Overlay__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo);
    unk_6E34BE0 = 1;
  }
  v4 = *(_QWORD *)(a1 + 56);
  if ( v4 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v5 = *(_DWORD *)(v4 + 24);
  v6 = *(_DWORD *)(v4 + 28) + 1;
  *(_DWORD *)(v4 + 24) = 0;
  *(_DWORD *)(v4 + 28) = v6;
  if ( v5 >= 1 )
  {
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))System_Array__Clear)(
      *(_QWORD *)(v4 + 16),
      0,
      (unsigned int)v5,
      0);
    v4 = *(_QWORD *)(a1 + 56);
  }
  GrahamVR_Admin_Modules_TubbyFxModule__CollectSources(a1, a2, v4);
  if ( a2 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v7 = *(_QWORD *)(a2 + 96);
  if ( v7 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v8 = *(_DWORD *)(v7 + 24);
  if ( v8 - 1 >= 0 )
  {
    while ( 1 )
    {
      v9 = *(_QWORD *)(a2 + 96);
      if ( v9 == 0 )
        break;
      v10 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
              v9,
              (unsigned int)--v8,
              M_Method_System_Collections_Generic_List_TubbyFxModule_Overlay__get_Item__);
      if ( v10 == 0 )
        break;
      v11 = v10;
      v12 = *(_QWORD *)(v10 + 16);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v12, 0, 0) & 1) != 0 )
        goto LABEL_19;
      v13 = *(_QWORD *)(v11 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v13, 0, 0) & 1) != 0 )
        goto LABEL_19;
      v14 = *(_QWORD *)(a1 + 56);
      if ( v14 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___Contains)(
              v14,
              *(_QWORD *)(v11 + 16),
              M_Method_System_Collections_Generic_List_Renderer__Contains__)
          & 1) == 0 )
      {
LABEL_19:
        if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        GrahamVR_Admin_Modules_TubbyFxModule__DestroyOverlay(v11);
        v15 = *(_QWORD *)(a2 + 96);
        if ( v15 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___RemoveAt)(
          v15,
          (unsigned int)v8,
          M_Method_System_Collections_Generic_List_TubbyFxModule_Overlay__RemoveAt__);
      }
      if ( v8 <= 0 )
        goto LABEL_24;
    }
    return ((__int64 (*)(void))unk_2D83BE0)();
  }
LABEL_24:
  result = *(_QWORD *)(a1 + 56);
  if ( result == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  for ( i = 0; (signed int)i < *(_DWORD *)(result + 24); ++i )
  {
    v18 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
    if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo);
    if ( (GrahamVR_Admin_Modules_TubbyFxModule__HasOverlay(a2, v18) & 1) == 0 )
    {
      v19 = *(_QWORD *)(a1 + 56);
      if ( v19 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v20 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
              v19,
              i,
              M_Method_System_Collections_Generic_List_Renderer__get_Item__);
      Overlay = GrahamVR_Admin_Modules_TubbyFxModule__CreateOverlay(a1, a2, v20);
      if ( Overlay != 0 )
      {
        v22 = Overlay;
        v23 = *(_QWORD *)(a2 + 96);
        if ( v23 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v24 = *(_QWORD *)(v23 + 16);
        ++*(_DWORD *)(v23 + 28);
        if ( v24 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v25 = *(int *)(v23 + 24);
        if ( (unsigned int)v25 >= *(_DWORD *)(v24 + 24) )
        {
          ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
        }
        else
        {
          v26 = v24 + 8 * v25;
          *(_DWORD *)(v23 + 24) = v25 + 1;
          *(_QWORD *)(v26 + 32) = v22;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v26 + 32);
        }
      }
    }
    result = *(_QWORD *)(a1 + 56);
    if ( result == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: private void EnsureTrails(TubbyFxModule.Target t, GrahamVRNetworkPlayer avatar)
// RVA 0x2FD1C40-0x2FD1EB8
__int64 __fastcall GrahamVR_Admin_Modules_TubbyFxModule__EnsureTrails(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 Rig; // x0
  long double v12; // q0
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  __int64 v19; // x22
  __int64 v20; // x0
  __int64 v21; // x2
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7
  __int64 v27; // x21
  __int64 v28; // x0
  __int64 v29; // x24
  __int64 v30; // x24
  __int64 v31; // x24
  __int64 Trail; // x0
  __int64 v33; // x23
  __int64 v34; // x23
  __int64 v35; // x0
  __int64 v36; // x23
  __int64 v37; // x0
  __int64 v39; // x0

  if ( (unk_6E34BEB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo);
    unk_6E34BEB = 1;
  }
  Rig = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, a3, a4, a5, a6, a7, a8);
  if ( Rig == 0 )
    goto LABEL_38;
  *(float *)&v12 = GrahamVR_Admin_GrahamVRAdminRig__Refresh(Rig);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(float))unk_2D83AB4)(*(float *)&v12);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, long double))UnityEngine_Object__op_Inequality)(a3, 0, 0, v12)
      & 1) != 0 )
  {
    if ( a3 == 0 )
      goto LABEL_38;
    v19 = *(_QWORD *)(a3 + 56);
  }
  else
  {
    v20 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v13, v14, v15, v16, v17, v18);
    if ( v20 == 0 )
      goto LABEL_38;
    v19 = GrahamVR_Admin_GrahamVRAdminRig__HandFollower(v20, 0);
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a3, 0, 0) & 1) != 0 )
  {
    if ( a3 != 0 )
    {
      v27 = *(_QWORD *)(a3 + 64);
      goto LABEL_18;
    }
LABEL_38:
    v39 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_TubbyFxModule__RemoveTrails(v39);
  }
  v28 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v21, v22, v23, v24, v25, v26);
  if ( v28 == 0 )
    goto LABEL_38;
  v27 = GrahamVR_Admin_GrahamVRAdminRig__HandFollower(v28, 1);
LABEL_18:
  if ( a2 == nullptr )
    goto LABEL_38;
  v29 = a2[13];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v29, 0, 0) & 1) != 0 )
    goto LABEL_25;
  v30 = a2[15];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v30, v19, 0) & 1) != 0 )
  {
LABEL_25:
    v31 = a2[13];
    if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Admin_Modules_TubbyFxModule__DestroyTrail(v31);
    Trail = GrahamVR_Admin_Modules_TubbyFxModule__CreateTrail(a1, v19, a2[11]);
    a2[13] = Trail;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a2 + 13, Trail);
    a2[15] = v19;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a2 + 15, v19);
  }
  v33 = a2[14];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v33, 0, 0) & 1) != 0 )
    goto LABEL_34;
  v34 = a2[16];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v35 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v34, v27, 0);
  if ( (v35 & 1) != 0 )
  {
LABEL_34:
    v36 = a2[14];
    if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Admin_Modules_TubbyFxModule__DestroyTrail(v36);
    v37 = GrahamVR_Admin_Modules_TubbyFxModule__CreateTrail(a1, v27, a2[11]);
    a2[14] = v37;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a2 + 14, v37);
    a2[16] = v27;
    v35 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a2 + 16, v27);
  }
  return GrahamVR_Admin_Modules_TubbyFxModule__UpdateTrailShape(v35, (__int64)a2);
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: private static void RemoveTrails(TubbyFxModule.Target t)
// RVA 0x2FD1EB8-0x2FD1F68
__int64 __fastcall GrahamVR_Admin_Modules_TubbyFxModule__RemoveTrails(_QWORD *a1)
{
  __int64 v2; // x21
  __int64 v3; // x0
  __int64 v4; // x1
  __int64 v5; // x2

  if ( (unk_6E34BEF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo);
    unk_6E34BEF = 1;
  }
  if ( a1 != nullptr )
  {
    v2 = a1[13];
    if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Admin_Modules_TubbyFxModule__DestroyTrail(v2);
    GrahamVR_Admin_Modules_TubbyFxModule__DestroyTrail(a1[14]);
    a1[13] = 0;
    ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(a1 + 13, 0);
    a1[14] = 0;
    ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(a1 + 14, 0);
    a1[15] = 0;
    ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(a1 + 15, 0);
    a1[16] = 0;
    JUMPOUT(0x2D838E4);
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_Modules_TubbyFxModule__CollectSources(v3, v4, v5);
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: private void CollectSources(TubbyFxModule.Target t, List<Renderer> list)
// RVA 0x2FD1F68-0x2FD2214
__int64 __fastcall GrahamVR_Admin_Modules_TubbyFxModule__CollectSources(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // x24
  __int64 v7; // x22
  __int64 result; // x0
  __int64 Instance; // x21
  __int64 v10; // x0
  int v11; // w22
  __int64 v12; // x23
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x10
  __int64 v16; // x0
  __int64 v17; // x21
  __int64 v18; // x1

  if ( (unk_6E34BE1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__Contains__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindAnyObjectByType_GrahamVROfflineRig___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34BE1 = 1;
  }
  if ( a2 == 0 )
    goto LABEL_29;
  v3 = &M_UnityEngine_Object_TypeInfo;
  v7 = *(_QWORD *)(a2 + 24);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v7, 0, 0);
  if ( (result & 1) != 0 )
    return GrahamVR_Admin_Modules_TubbyFxModule__AddRenderers(a1, *(_QWORD *)(a2 + 24), a3, 0);
  if ( *(_BYTE *)(a2 + 21) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Instance = GrahamVR_Networking_GrahamVRNetworkManager__get_Instance(0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Instance, 0, 0) & 1) == 0 )
      goto LABEL_30;
    if ( Instance != 0 )
    {
      v10 = *(_QWORD *)(Instance + 88);
      if ( v10 == 0 )
        goto LABEL_30;
      v11 = 0;
      do
      {
        if ( v11 >= *(_DWORD *)(v10 + 24) )
          goto LABEL_30;
        v12 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v12, 0, 0) & 1) != 0
          && (GrahamVR_Admin_Modules_TubbyFxModule__Accept(a1, v12, 0) & 1) != 0 )
        {
          if ( a3 == 0 )
            break;
          if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Contains)(
                  a3,
                  v12,
                  M_Method_System_Collections_Generic_List_Renderer__Contains__)
              & 1) == 0 )
          {
            v13 = *(_QWORD *)(a3 + 16);
            v14 = M_Method_System_Collections_Generic_List_Renderer__Add__;
            ++*(_DWORD *)(a3 + 28);
            if ( v13 == 0 )
              break;
            v15 = *(int *)(a3 + 24);
            if ( (unsigned int)v15 >= *(_DWORD *)(v13 + 24) )
            {
              ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                a3,
                v12,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 32) + 192LL) + 112LL));
            }
            else
            {
              v16 = v13 + 8 * v15;
              *(_DWORD *)(a3 + 24) = v15 + 1;
              *(_QWORD *)(v16 + 32) = v12;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 32, v12);
            }
          }
        }
        v10 = *(_QWORD *)(Instance + 88);
        ++v11;
      }
      while ( v10 != 0 );
    }
LABEL_29:
    while ( 1 )
    {
      ((void (*)(void))unk_2D83BE0)();
LABEL_30:
      if ( *(_DWORD *)(*v3 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v17 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Object__FindAnyObjectByType_object_)(M_Method_UnityEngine_Object_FindAnyObjectByType_GrahamVROfflineRig___);
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0);
      if ( (result & 1) == 0 )
        break;
      if ( v17 != 0 )
      {
        v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v17, 0);
        return GrahamVR_Admin_Modules_TubbyFxModule__AddRenderers(a1, v18, a3, 1);
      }
    }
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: private static void DestroyOverlay(TubbyFxModule.Overlay o)
// RVA 0x2FD2214-0x2FD2304
__int64 __fastcall GrahamVR_Admin_Modules_TubbyFxModule__DestroyOverlay(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 result; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x1

  if ( (unk_6E34BE6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34BE6 = 1;
  }
  if ( a1 == 0 )
    goto LABEL_18;
  if ( *(_BYTE *)(a1 + 52) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 16);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
    {
      v3 = *(_QWORD *)(a1 + 16);
      if ( v3 == 0 )
      {
LABEL_18:
        v7 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_Admin_Modules_TubbyFxModule__HasOverlay(v7, v8);
      }
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_forceRenderingOff)(v3, 0, 0);
    }
  }
  v4 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0);
  if ( (result & 1) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 32);
    if ( v6 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v6, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      JUMPOUT(0x62F80BC);
    }
    goto LABEL_18;
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: private static bool HasOverlay(TubbyFxModule.Target t, Renderer source)
// RVA 0x2FD2304-0x2FD23E8
bool __fastcall GrahamVR_Admin_Modules_TubbyFxModule__HasOverlay(__int64 a1, __int64 a2)
{
  int v2; // w25
  int v3; // w21
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x22

  v3 = 115556352;
  if ( (unk_6E34BE4 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_TubbyFxModule_Overlay__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_TubbyFxModule_Overlay__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34BE4 = 1;
  }
  if ( a1 != 0 && (v6 = *(_QWORD *)(a1 + 96)) != 0 )
  {
    v3 = 0;
    while ( 1 )
    {
      v2 = *(_DWORD *)(v6 + 24);
      if ( v3 >= v2 )
        break;
      v7 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
      if ( v7 == 0 )
        goto LABEL_12;
      v8 = *(_QWORD *)(v7 + 16);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v8, a2, 0) & 1) != 0 )
        break;
      v6 = *(_QWORD *)(a1 + 96);
      ++v3;
      if ( v6 == 0 )
        goto LABEL_12;
    }
  }
  else
  {
LABEL_12:
    ((void (*)(void))unk_2D83BE0)();
  }
  return v3 < v2;
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: private TubbyFxModule.Overlay CreateOverlay(TubbyFxModule.Target t, Renderer source)
// RVA 0x2FD23E8-0x2FD29BC
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Admin_Modules_TubbyFxModule__CreateOverlay(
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
        __int64 a11,
        __int128 a12,
        __int128 a13)
{
  __int64 v16; // x10
  __int64 v17; // x24
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x25
  int v21; // w29
  __int64 v22; // x23
  char v23; // w22
  __int64 v24; // x27
  __int64 v25; // x26
  __int64 v26; // x0
  unsigned int v27; // w0
  __int64 v28; // x23
  __int64 v29; // x0
  __int64 v30; // x23
  int v31; // w9
  __int64 v32; // x0
  __int64 v33; // x26
  __int64 v34; // x0
  __int64 v35; // x0
  char v36; // w0
  unsigned int v37; // w0
  int v38; // w0
  int v39; // w24
  int v40; // w0
  int v41; // w8
  int v42; // w0
  __int64 v43; // x1
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x8
  _DWORD *v47; // x24
  unsigned __int64 v48; // x20
  _QWORD *v49; // x25
  __int64 v50; // x27
  __int64 v51; // x0
  char v52; // w0
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x1
  __int64 v57; // x2
  __int64 v58; // x3
  __int64 v59; // [xsp+8h] [xbp+8h]

  if ( (unk_6E34BE5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_MeshFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_SkinnedMeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Material___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_TubbyFxModule_Overlay_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SkinnedMeshRenderer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_FX);
    unk_6E34BE5 = 1;
  }
  HIDWORD(a13) = 0;
  if ( a3 != 0
    && (v16 = *(unsigned __int8 *)(M_UnityEngine_SkinnedMeshRenderer_TypeInfo + 304LL),
        *(unsigned __int8 *)(*(_QWORD *)a3 + 304LL) >= (unsigned int)v16) )
  {
    if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a3 + 200LL) + 8 * v16 - 8) == M_UnityEngine_SkinnedMeshRenderer_TypeInfo )
      v17 = a3;
    else
      v17 = 0;
  }
  else
  {
    v17 = 0;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0) & 1) != 0 )
  {
    if ( v17 == 0 )
      goto LABEL_64;
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(v17, 0);
  }
  else
  {
    if ( a3 == 0 )
      goto LABEL_64;
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
            a3,
            M_Method_UnityEngine_Component_GetComponent_MeshFilter___);
    if ( v19 == 0 )
      goto LABEL_64;
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MeshFilter__get_sharedMesh)(v19, 0);
  }
  v20 = v18;
  if ( a2 != 0 )
  {
    v21 = *(_DWORD *)(a2 + 32);
    HIDWORD(a13) = 0;
    v59 = a1;
    if ( (unsigned int)(v21 - 3) >= 0xFFFFFFFE )
      v22 = GrahamVR_Admin_Modules_TubbyFxModule__Wire(a1, v18, (char *)&a13 + 12);
    else
      v22 = 0;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v23 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v22, 0, 0);
    v24 = (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v22, 0, 0) & 1) != 0
        ? v20
        : v22;
    v25 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
      v25,
      StringLiteral_GrahamAdminPanel_FX,
      0);
    if ( a3 != 0 )
    {
      v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a3, 0);
      if ( v26 != 0 )
      {
        v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_layer)(v26, 0);
        if ( v25 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__set_layer)(v25, v27, 0);
          v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v25, 0);
          v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a3, 0);
          if ( v28 != 0 )
          {
            ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v28, v29, 0, 0);
            v30 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Admin_Modules_TubbyFxModule_Overlay_TypeInfo);
            ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v30, 0);
            if ( v30 != 0 )
            {
              *(_QWORD *)(v30 + 16) = a3;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v30 + 16, a3);
              *(_QWORD *)(v30 + 24) = v17;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v30 + 24, v17);
              v31 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
              *(_DWORD *)(v30 + 56) = HIDWORD(a13);
              if ( v31 == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0) & 1) != 0 )
              {
                v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                        v25,
                        M_Method_UnityEngine_GameObject_AddComponent_SkinnedMeshRenderer___);
                if ( v32 == 0 )
                  goto LABEL_64;
                v33 = v32;
                ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__set_sharedMesh)(
                  v32,
                  v24,
                  0);
                if ( v17 == 0 )
                  goto LABEL_64;
                v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_bones)(v17, 0);
                ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__set_bones)(v33, v34, 0);
                v35 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_rootBone)(v17, 0);
                ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__set_rootBone)(
                  v33,
                  v35,
                  0);
                ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))UnityEngine_Renderer__get_localBounds)(
                  (__int128 *)((char *)&a12 + 4),
                  v17,
                  0);
                a10 = *(__int128 *)((char *)&a12 + 4);
                a11 = *(_QWORD *)((char *)&a13 + 4);
                ((void (__fastcall *)(__int64, __int128 *, _QWORD))UnityEngine_Renderer__set_localBounds)(v33, &a10, 0);
                v36 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_updateWhenOffscreen)(
                        v17,
                        0);
                ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_SkinnedMeshRenderer__set_updateWhenOffscreen)(
                  v33,
                  v36 & 1,
                  0);
                v37 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_quality)(v17, 0);
                ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_SkinnedMeshRenderer__set_quality)(
                  v33,
                  v37,
                  0);
                *(_QWORD *)(v30 + 40) = v33;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v30 + 40, v33);
                if ( v24 == 0 )
                  goto LABEL_64;
                v38 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_blendShapeCount)(v24, 0);
                if ( v20 == 0 )
                  goto LABEL_64;
                v39 = v38;
                v40 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_blendShapeCount)(v20, 0);
                if ( v39 >= v40 )
                  v41 = v40;
                else
                  v41 = v39;
                *(_DWORD *)(v30 + 48) = v41;
                if ( (v23 & 1) == 0 )
                  goto LABEL_42;
              }
              else
              {
                v44 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                        v25,
                        M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
                if ( v44 == 0 )
                  goto LABEL_64;
                ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MeshFilter__set_sharedMesh)(v44, v24, 0);
                v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                        v25,
                        M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
                if ( (v23 & 1) == 0 )
                {
LABEL_42:
                  if ( v24 == 0 )
                    goto LABEL_64;
                  v42 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_subMeshCount)(v24, 0);
                  if ( v42 <= 1 )
                    v43 = 1;
                  else
                    v43 = (unsigned int)v42;
                  goto LABEL_49;
                }
              }
              v43 = 1;
LABEL_49:
              v45 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Material___TypeInfo, v43);
              if ( v45 != 0 )
              {
                v46 = *(_QWORD *)(v45 + 24);
                v47 = (_DWORD *)v45;
                if ( (int)v46 < 1 )
                {
LABEL_57:
                  if ( v33 != 0 )
                  {
                    ((void (__fastcall *)(__int64, _DWORD *, _QWORD))UnityEngine_Renderer__set_sharedMaterials)(
                      v33,
                      v47,
                      0);
                    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_shadowCastingMode)(
                      v33,
                      0,
                      0);
                    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_receiveShadows)(v33, 0, 0);
                    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_lightProbeUsage)(v33, 0, 0);
                    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_reflectionProbeUsage)(
                      v33,
                      0,
                      0);
                    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_motionVectorGenerationMode)(
                      v33,
                      2,
                      0);
                    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_allowOcclusionWhenDynamic)(
                      v33,
                      0,
                      0);
                    if ( (v23 & 1) == 0 )
                      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__SetPropertyBlock)(
                        v33,
                        *(_QWORD *)(v59 + 216),
                        0);
                    v52 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_enabled)(a3, 0);
                    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_enabled)(v33, v52 & 1, 0);
                    *(_QWORD *)(v30 + 32) = v33;
                    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v30 + 32, v33);
                    if ( v21 == 2 )
                    {
                      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_forceRenderingOff)(
                        a3,
                        1,
                        0);
                      *(_BYTE *)(v30 + 52) = 1;
                    }
                    return v30;
                  }
                }
                else
                {
                  v48 = 0;
                  v49 = (_QWORD *)(v45 + 32);
                  while ( 1 )
                  {
                    v50 = *(_QWORD *)(a2 + 80);
                    if ( v50 != 0 )
                    {
                      v51 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                              *(_QWORD *)(a2 + 80),
                              *(_QWORD *)(*(_QWORD *)v47 + 64LL));
                      if ( v51 == 0 )
                        goto LABEL_65;
                      LODWORD(v46) = v47[6];
                    }
                    if ( v48 >= (unsigned int)v46 )
                      break;
                    *v49 = v50;
                    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v49, v50);
                    LODWORD(v46) = v47[6];
                    ++v48;
                    ++v49;
                    if ( (__int64)v48 >= (int)v46 )
                      goto LABEL_57;
                  }
                  ((void (*)(void))unk_2D83BE8)();
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_64:
  v51 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_65:
  v54 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v51);
  v55 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v54, 0);
  return GrahamVR_Admin_Modules_TubbyFxModule__AddRenderers(v55, v56, v57, v58);
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: private void AddRenderers(Transform root, List<Renderer> list, bool requireKnown)
// RVA 0x2FD29BC-0x2FD2BC8
__int64 __fastcall GrahamVR_Admin_Modules_TubbyFxModule__AddRenderers(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 result; // x0
  __int64 v9; // x8
  int v10; // w2
  int v11; // w9
  unsigned int v12; // w22
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x9
  __int64 v20; // x10
  __int64 v21; // x1
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x1
  __int64 v25; // x2

  if ( (unk_6E34BE2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer____2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__Contains__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34BE2 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0);
  if ( (result & 1) == 0 )
  {
    v9 = *(_QWORD *)(a1 + 64);
    if ( v9 == 0 )
      goto LABEL_24;
    v10 = *(_DWORD *)(v9 + 24);
    v11 = *(_DWORD *)(v9 + 28) + 1;
    *(_DWORD *)(v9 + 24) = 0;
    *(_DWORD *)(v9 + 28) = v11;
    if ( v10 >= 1 )
      ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v9 + 16), 0);
    if ( a2 != 0
      && (((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__0)(
            a2,
            1,
            *(_QWORD *)(a1 + 64),
            M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer____2),
          (result = *(_QWORD *)(a1 + 64)) != 0) )
    {
      v12 = 0;
      while ( (signed int)v12 < *(_DWORD *)(result + 24) )
      {
        v13 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
        if ( (GrahamVR_Admin_Modules_TubbyFxModule__Accept(a1, v13, a4 & 1) & 1) != 0 )
        {
          v14 = *(_QWORD *)(a1 + 64);
          if ( v14 == 0 )
            goto LABEL_24;
          v15 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                  v14,
                  v12,
                  M_Method_System_Collections_Generic_List_Renderer__get_Item__);
          if ( a3 == 0 )
            goto LABEL_24;
          if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Contains)(
                  a3,
                  v15,
                  M_Method_System_Collections_Generic_List_Renderer__Contains__)
              & 1) == 0 )
          {
            v16 = *(_QWORD *)(a1 + 64);
            if ( v16 == 0 )
              goto LABEL_24;
            v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                    v16,
                    v12,
                    M_Method_System_Collections_Generic_List_Renderer__get_Item__);
            v18 = *(_QWORD *)(a3 + 16);
            v19 = M_Method_System_Collections_Generic_List_Renderer__Add__;
            ++*(_DWORD *)(a3 + 28);
            if ( v18 == 0 )
              goto LABEL_24;
            v20 = *(int *)(a3 + 24);
            v21 = v17;
            if ( (unsigned int)v20 >= *(_DWORD *)(v18 + 24) )
            {
              ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                a3,
                v17,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v19 + 32) + 192LL) + 112LL));
            }
            else
            {
              v22 = v18 + 8 * v20;
              *(_DWORD *)(a3 + 24) = v20 + 1;
              *(_QWORD *)(v22 + 32) = v21;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v22 + 32);
            }
          }
        }
        result = *(_QWORD *)(a1 + 64);
        ++v12;
        if ( result == 0 )
          goto LABEL_24;
      }
    }
    else
    {
LABEL_24:
      v23 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Admin_Modules_TubbyFxModule__Accept(v23, v24, v25);
    }
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: private bool Accept(Renderer r, bool requireKnown)
// RVA 0x2FD2BC8-0x2FD2EE0
__int64 __fastcall GrahamVR_Admin_Modules_TubbyFxModule__Accept(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // x0
  __int64 v7; // x22
  char v8; // w8
  __int64 v10; // x10
  __int64 v11; // x22
  __int64 v12; // x10
  __int64 v13; // x22
  __int64 v14; // x21
  __int64 v15; // x22
  char v16; // w0
  __int64 v17; // x8
  __int64 v18; // x20
  __int64 v19; // x8
  __int64 v20; // x19
  __int64 v21; // x0
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7
  __int64 v27; // x0
  __int64 v28; // x1
  __int64 v29; // x2

  if ( (unk_6E34BE3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_MeshFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_TMP_Text___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MeshRenderer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SkinnedMeshRenderer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_Trail);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_FX);
    unk_6E34BE3 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0) & 1) != 0 )
    goto LABEL_10;
  if ( a2 != 0 )
  {
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a2, 0);
    if ( v6 != 0 )
    {
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v6, 0);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
              v7,
              StringLiteral_GrahamAdminPanel_FX,
              0)
          & 1) != 0
        || (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
              v7,
              StringLiteral_GrahamAdminPanel_Trail,
              0)
          & 1) != 0 )
      {
LABEL_10:
        v8 = 0;
        return v8 & 1;
      }
      v10 = *(unsigned __int8 *)(M_UnityEngine_SkinnedMeshRenderer_TypeInfo + 304LL);
      if ( *(unsigned __int8 *)(*(_QWORD *)a2 + 304LL) >= (unsigned int)v10 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 200LL) + 8 * v10 - 8) == M_UnityEngine_SkinnedMeshRenderer_TypeInfo )
          v11 = a2;
        else
          v11 = 0;
      }
      else
      {
        v11 = 0;
      }
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v11, 0, 0) & 1) != 0 )
      {
        if ( v11 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(v11, 0);
          goto LABEL_22;
        }
      }
      else
      {
        v12 = *(unsigned __int8 *)(M_UnityEngine_MeshRenderer_TypeInfo + 304LL);
        if ( *(unsigned __int8 *)(*(_QWORD *)a2 + 304LL) < (unsigned int)v12
          || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 200LL) + 8 * v12 - 8) != M_UnityEngine_MeshRenderer_TypeInfo )
        {
          goto LABEL_10;
        }
        v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                a2,
                M_Method_UnityEngine_Component_GetComponent_TMP_Text___);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0) & 1) != 0 )
          goto LABEL_10;
        v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                a2,
                M_Method_UnityEngine_Component_GetComponent_MeshFilter___);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v14, 0, 0) & 1) != 0 )
          goto LABEL_10;
        if ( v14 != 0 )
        {
          v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MeshFilter__get_sharedMesh)(v14, 0);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          v16 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v15, 0, 0);
          v8 = v16 ^ 1;
          if ( (v16 & 1) != 0 || (a3 & 1) == 0 )
            return v8 & 1;
          v17 = *(_QWORD *)(a1 + 24);
          if ( v17 != 0 )
          {
            v18 = *(_QWORD *)(v17 + 200);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v18, 0, 0) & 1) == 0 )
              goto LABEL_10;
            v19 = *(_QWORD *)(a1 + 24);
            if ( v19 != 0 )
            {
              v20 = *(_QWORD *)(v19 + 200);
              v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MeshFilter__get_sharedMesh)(v14, 0);
              if ( v20 != 0 )
              {
                GrahamVR_Admin_GrahamVRAdminWireLibrary__Find(v20, v21, 0, v22, v23, v24, v25, v26);
LABEL_22:
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                JUMPOUT(0x62F1388);
              }
            }
          }
        }
      }
    }
  }
  v27 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_Modules_TubbyFxModule__Wire(v27, v28, v29);
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: private Mesh Wire(Mesh source, out int from)
// RVA 0x2FD2EE0-0x2FD3208
_QWORD *__fastcall GrahamVR_Admin_Modules_TubbyFxModule__Wire(
        _QWORD *a1,
        __int64 a2,
        int *a3,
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
  _QWORD *v12; // x22
  __int64 v16; // x8
  __int64 v17; // x22
  char v18; // w0
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 v24; // x8
  __int64 v25; // x0
  int v26; // w8
  __int64 v27; // x0
  __int64 v29; // x0
  __int64 v30; // x2
  __int64 v31; // x3
  __int64 v32; // x4
  __int64 v33; // x5
  __int64 v34; // x6
  __int64 v35; // x7
  __int64 v36; // x0
  __int64 v37; // x0

  v12 = (_QWORD *)&unk_6E34000;
  if ( (unk_6E34BE8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Mesh__Mesh__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Mesh__Mesh__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Mesh__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Mesh__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34BE8 = 1;
  }
  v16 = a1[3];
  a12 = 0;
  *a3 = 0;
  if ( v16 == 0 )
    goto LABEL_31;
  v17 = *(_QWORD *)(v16 + 200);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0);
  v12 = nullptr;
  if ( (v18 & 1) != 0 )
  {
    v24 = a1[3];
    if ( v24 == 0 )
      goto LABEL_31;
    v25 = *(_QWORD *)(v24 + 200);
    if ( v25 == 0 )
      goto LABEL_31;
    v12 = (_QWORD *)GrahamVR_Admin_GrahamVRAdminWireLibrary__Find(v25, a2, 0, v19, v20, v21, v22, v23);
  }
  a12 = (__int64)v12;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v12, 0, 0) & 1) == 0 )
  {
    v27 = a1[9];
    if ( v27 != 0 )
    {
      if ( (((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
              v27,
              a2,
              &a12,
              M_Method_System_Collections_Generic_Dictionary_Mesh__Mesh__TryGetValue__)
          & 1) != 0 )
      {
LABEL_16:
        v12 = (_QWORD *)a12;
        v26 = 2;
        goto LABEL_17;
      }
      v29 = a1[10];
      if ( v29 != 0 )
      {
        if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object___Contains)(
                v29,
                a2,
                M_Method_System_Collections_Generic_HashSet_Mesh__Contains__)
            & 1) != 0 )
          return nullptr;
        if ( (GrahamVR_Admin_GrahamVRAdminWireMesh__CanRead(a2) & 1) != 0 )
          a12 = GrahamVR_Admin_GrahamVRAdminWireMesh__Build(a2, 0, v30, v31, v32, v33, v34, v35);
        v12 = (_QWORD *)a12;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v12, 0, 0) & 1) != 0 )
        {
          v36 = a1[10];
          if ( v36 != 0 )
          {
            ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object___Add)(
              v36,
              a2,
              M_Method_System_Collections_Generic_HashSet_Mesh__Add__);
            return nullptr;
          }
        }
        else
        {
          v37 = a1[9];
          if ( v37 != 0 )
          {
            ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
              v37,
              a2,
              a12,
              M_Method_System_Collections_Generic_Dictionary_Mesh__Mesh__set_Item__);
            goto LABEL_16;
          }
        }
      }
    }
LABEL_31:
    ((void (*)(void))unk_2D83BE0)();
    *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v12;
    ((void (__noreturn *)(void))__cxa_throw)();
  }
  v26 = 1;
LABEL_17:
  *a3 = v26;
  return v12;
}


// ===== TubbyFxModule.Overlay :: public void .ctor()
// RVA 0x2FD3208-0x2FD3210
void GrahamVR_Admin_Modules_TubbyFxModule_Overlay___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: private static void DestroyTrail(TrailRenderer trail)
// RVA 0x2FD3210-0x2FD32B4
__int64 __fastcall GrahamVR_Admin_Modules_TubbyFxModule__DestroyTrail(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x0
  __int64 v4; // x1
  __int64 v5; // x2

  if ( (unk_6E34BEE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34BEE = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a1, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( a1 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      JUMPOUT(0x62F80BC);
    }
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_TubbyFxModule__CreateTrail(v3, v4, v5);
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: private TrailRenderer CreateTrail(Transform hand, Material material)
// RVA 0x2FD32B4-0x2FD3498
__int64 __fastcall GrahamVR_Admin_Modules_TubbyFxModule__CreateTrail(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x22
  __int64 v7; // x22
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v11; // x0

  if ( (unk_6E34BED & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_TrailRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_Trail);
    unk_6E34BED = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v6 = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0) & 1) != 0 )
    return v6;
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v8 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
         v7,
         StringLiteral_GrahamAdminPanel_Trail,
         0);
  v9 = a1[3];
  if ( v9 != 0 && v7 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__set_layer)(
      v7,
      *(unsigned int *)(v9 + 128),
      0);
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v7, 0);
    if ( v8 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v8, a2, 0, 0);
      v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
             v7,
             M_Method_UnityEngine_GameObject_AddComponent_TrailRenderer___);
      if ( v8 != 0 )
      {
        v6 = v8;
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_sharedMaterial)(v8, a3, 0);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_TrailRenderer__set_widthCurve)(v6, a1[28], 0);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_TrailRenderer__set_colorGradient)(v6, a1[29], 0);
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_TrailRenderer__set_minVertexDistance)(v6, 0, 0.015);
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_TrailRenderer__set_numCapVertices)(v6, 2, 0);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_TrailRenderer__set_alignment)(v6, 0, 0);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_TrailRenderer__set_textureMode)(v6, 0, 0);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_shadowCastingMode)(v6, 0, 0);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_receiveShadows)(v6, 0, 0);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_TrailRenderer__set_generateLightingData)(v6, 0, 0);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_TrailRenderer__set_autodestruct)(v6, 0, 0);
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_TrailRenderer__set_emitting)(v6, 1, 0);
        return v6;
      }
    }
  }
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v8);
  return GrahamVR_Admin_Modules_TubbyFxModule___ctor(v11);
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: public void .ctor()
// RVA 0x2FD3498-0x2FD3704
void __fastcall GrahamVR_Admin_Modules_TubbyFxModule___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x20
  __int64 v8; // x20

  if ( (unk_6E34BF0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Mesh__Mesh___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRNetworkPlayer___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__TubbyFxModule_Target___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_Mesh__Mesh__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_int__TubbyFxModule_Target__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_int__GrahamVRNetworkPlayer__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Mesh___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_Mesh__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Renderer__TypeInfo);
    unk_6E34BF0 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_int__TubbyFxModule_Target__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object____ctor)(
    v2,
    M_Method_System_Collections_Generic_Dictionary_int__TubbyFxModule_Target___ctor__);
  *(_QWORD *)(a1 + 40) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_int___ctor__);
  *(_QWORD *)(a1 + 48) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Renderer__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v4,
    M_Method_System_Collections_Generic_List_Renderer___ctor__);
  *(_QWORD *)(a1 + 56) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v4);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Renderer__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v5,
    M_Method_System_Collections_Generic_List_Renderer___ctor__);
  *(_QWORD *)(a1 + 64) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v5);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_Mesh__Mesh__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v6,
    M_Method_System_Collections_Generic_Dictionary_Mesh__Mesh___ctor__);
  *(_QWORD *)(a1 + 72) = v6;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v6);
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_HashSet_Mesh__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_object____ctor)(
    v7,
    M_Method_System_Collections_Generic_HashSet_Mesh___ctor__);
  *(_QWORD *)(a1 + 80) = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v7);
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_int__GrahamVRNetworkPlayer__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object____ctor)(
    v8,
    M_Method_System_Collections_Generic_Dictionary_int__GrahamVRNetworkPlayer___ctor__);
  *(_QWORD *)(a1 + 88) = v8;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 88, v8);
  *(_OWORD *)(a1 + 96) = unk_11321E0;
  *(_OWORD *)(a1 + 112) = unk_11344D0;
  *(_OWORD *)(a1 + 128) = unk_1131530;
  *(_OWORD *)(a1 + 144) = unk_11321E0;
  *(_WORD *)(a1 + 193) = 257;
  *(_OWORD *)(a1 + 160) = unk_11344D0;
  *(_OWORD *)(a1 + 176) = unk_1131530;
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


// ===== GrahamVR.Admin.Modules.TubbyFxModule :: private static void .cctor()
// RVA 0x2FD3704-0x2FD3E98
__int64 GrahamVR_Admin_Modules_TubbyFxModule___cctor()
{
  __int64 v0; // x0
  __int64 v1; // x1
  __int64 v2; // x19
  __int64 v3; // x19
  __int64 v4; // x0
  unsigned int v5; // w8
  __int64 v11; // x0
  int v12; // w0
  __int64 v13; // x8
  int v14; // w0
  __int64 v15; // x8
  int v16; // w0
  __int64 v17; // x8
  int v18; // w0
  __int64 v19; // x8
  int v20; // w0
  __int64 v21; // x8
  int v22; // w0
  __int64 v23; // x8
  int v24; // w0
  __int64 v25; // x8
  int v26; // w0
  __int64 v27; // x8
  int v28; // w0
  __int64 v29; // x8
  __int64 result; // x0
  __int64 v31; // x0
  __int64 v32; // x1
  __int64 v33; // x2
  float v34; // s0

  if ( (unk_6E34BF1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Color___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Lines);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Single_colour);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Cull);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Spread);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ColorB);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ColorC);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Rainbow);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ColorA);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Rainbow);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Speed);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Intensity);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__LineWidth);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Bands);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ice);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Gold);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Rim);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Hologram__wire_only_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Toxic);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Off);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Purple);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RGB_wireframe);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Inflate);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Synthwave);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Fire);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Neon_glow);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Glow);
    unk_6E34BF1 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 4);
  if ( v0 == 0 )
    goto LABEL_41;
  v2 = v0;
  if ( *(_DWORD *)(v0 + 24) == 0 )
    goto LABEL_40;
  *(_QWORD *)(v0 + 32) = StringLiteral_Off;
  v0 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
  if ( (*(_DWORD *)(v2 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_40;
  *(_QWORD *)(v2 + 40) = StringLiteral_RGB_wireframe;
  v0 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v2 + 40);
  if ( *(_DWORD *)(v2 + 24) <= 2u )
    goto LABEL_40;
  *(_QWORD *)(v2 + 48) = StringLiteral_Hologram__wire_only_;
  v0 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v2 + 48);
  if ( (*(_DWORD *)(v2 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_40;
  *(_QWORD *)(v2 + 56) = StringLiteral_Neon_glow;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 56);
  **(_QWORD **)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 184LL) = v2;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
    *(_QWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 184LL),
    v2);
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 8);
  if ( v0 != 0 )
  {
    v3 = v0;
    if ( *(_DWORD *)(v0 + 24) == 0 )
      goto LABEL_40;
    *(_QWORD *)(v0 + 32) = StringLiteral_Rainbow;
    v0 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
    if ( (*(_DWORD *)(v3 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_40;
    *(_QWORD *)(v3 + 40) = StringLiteral_Synthwave;
    v0 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v3 + 40);
    if ( *(_DWORD *)(v3 + 24) <= 2u )
      goto LABEL_40;
    *(_QWORD *)(v3 + 48) = StringLiteral_Fire;
    v0 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v3 + 48);
    if ( (*(_DWORD *)(v3 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_40;
    *(_QWORD *)(v3 + 56) = StringLiteral_Ice;
    v0 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v3 + 56);
    if ( *(_DWORD *)(v3 + 24) <= 4u
      || (*(_QWORD *)(v3 + 64) = StringLiteral_Toxic,
          v0 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v3 + 64),
          *(_DWORD *)(v3 + 24) <= 5u)
      || (*(_QWORD *)(v3 + 72) = StringLiteral_Gold,
          v0 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v3 + 72),
          *(_DWORD *)(v3 + 24) <= 6u)
      || (*(_QWORD *)(v3 + 80) = StringLiteral_Purple,
          v0 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v3 + 80),
          (*(_DWORD *)(v3 + 24) & 0xFFFFFFF8) == 0) )
    {
LABEL_40:
      v0 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v0, v1);
      goto LABEL_41;
    }
    *(_QWORD *)(v3 + 88) = StringLiteral_Single_colour;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v3 + 88);
    v4 = *(_QWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 184LL);
    *(_QWORD *)(v4 + 8) = v3;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 8, v3);
    v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Color___TypeInfo, 21);
    if ( v0 != 0 )
    {
      v5 = *(_DWORD *)(v0 + 24);
      v1 = v0;
      if ( v5 != 0 )
      {
        __asm { FMOV            V0.4S, #1.0 }
        *(_OWORD *)(v0 + 32) = _Q0;
        if ( v5 != 1 )
        {
          *(_OWORD *)(v0 + 48) = _Q0;
          if ( v5 > 2 )
          {
            *(_OWORD *)(v0 + 64) = _Q0;
            if ( v5 != 3 )
            {
              *(_OWORD *)(v0 + 80) = unk_1134BB0;
              if ( v5 > 4 )
              {
                *(_OWORD *)(v0 + 96) = unk_1131710;
                if ( v5 != 5 )
                {
                  *(_OWORD *)(v0 + 112) = unk_11333E0;
                  if ( v5 > 6 )
                  {
                    *(_OWORD *)(v0 + 128) = unk_1133630;
                    if ( v5 != 7 )
                    {
                      *(_OWORD *)(v0 + 144) = unk_1133D10;
                      if ( v5 > 8 )
                      {
                        *(_OWORD *)(v0 + 160) = unk_1132E40;
                        if ( v5 != 9 )
                        {
                          *(_OWORD *)(v0 + 176) = unk_1135090;
                          if ( v5 > 0xA )
                          {
                            *(_OWORD *)(v0 + 192) = unk_11329B0;
                            if ( v5 != 11 )
                            {
                              *(_OWORD *)(v0 + 208) = unk_1132530;
                              if ( v5 > 0xC )
                              {
                                *(_OWORD *)(v0 + 224) = unk_1131540;
                                if ( v5 != 13 )
                                {
                                  *(_OWORD *)(v0 + 240) = unk_11350A0;
                                  if ( v5 > 0xE )
                                  {
                                    *(_OWORD *)(v0 + 256) = unk_1130730;
                                    if ( v5 != 15 )
                                    {
                                      *(_OWORD *)(v0 + 272) = unk_11350B0;
                                      if ( v5 > 0x10 )
                                      {
                                        *(_OWORD *)(v0 + 288) = unk_1130500;
                                        if ( v5 != 17 )
                                        {
                                          *(_OWORD *)(v0 + 304) = unk_1131C90;
                                          if ( v5 > 0x12 )
                                          {
                                            *(_OWORD *)(v0 + 320) = unk_11321F0;
                                            if ( v5 != 19 )
                                            {
                                              *(_OWORD *)(v0 + 336) = unk_1134050;
                                              if ( v5 > 0x14 )
                                              {
                                                *(_OWORD *)(v0 + 352) = unk_1131550;
                                                v11 = *(_QWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo + 184LL);
                                                *(_QWORD *)(v11 + 16) = v1;
                                                ((void (__fastcall *)(__int64))unk_2D838E4)(v11 + 16);
                                                v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(
                                                        StringLiteral__ColorA,
                                                        0);
                                                v13 = StringLiteral__ColorB;
                                                *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo
                                                                      + 184LL)
                                                          + 24LL) = v12;
                                                v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Shader__PropertyToID)(
                                                        v13,
                                                        0);
                                                v15 = StringLiteral__ColorC;
                                                *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo
                                                                      + 184LL)
                                                          + 28LL) = v14;
                                                v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Shader__PropertyToID)(
                                                        v15,
                                                        0);
                                                v17 = StringLiteral__Rainbow;
                                                *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo
                                                                      + 184LL)
                                                          + 32LL) = v16;
                                                v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Shader__PropertyToID)(
                                                        v17,
                                                        0);
                                                v19 = StringLiteral__Speed;
                                                *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo
                                                                      + 184LL)
                                                          + 36LL) = v18;
                                                v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Shader__PropertyToID)(
                                                        v19,
                                                        0);
                                                v21 = StringLiteral__Spread;
                                                *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo
                                                                      + 184LL)
                                                          + 40LL) = v20;
                                                v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Shader__PropertyToID)(
                                                        v21,
                                                        0);
                                                v23 = StringLiteral__Lines;
                                                *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo
                                                                      + 184LL)
                                                          + 44LL) = v22;
                                                v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Shader__PropertyToID)(
                                                        v23,
                                                        0);
                                                v25 = StringLiteral__LineWidth;
                                                *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo
                                                                      + 184LL)
                                                          + 48LL) = v24;
                                                v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Shader__PropertyToID)(
                                                        v25,
                                                        0);
                                                v27 = StringLiteral__Intensity;
                                                *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo
                                                                      + 184LL)
                                                          + 52LL) = v26;
                                                v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Shader__PropertyToID)(
                                                        v27,
                                                        0);
                                                v29 = StringLiteral__Glow;
                                                *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo
                                                                      + 184LL)
                                                          + 56LL) = v28;
                                                *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo
                                                                      + 184LL)
                                                          + 60LL) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Shader__PropertyToID)(
                                                                      v29,
                                                                      0);
                                                *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo
                                                                      + 184LL)
                                                          + 64LL) = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(
                                                                      StringLiteral__Rim,
                                                                      0);
                                                *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo
                                                                      + 184LL)
                                                          + 68LL) = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(
                                                                      StringLiteral__Inflate,
                                                                      0);
                                                *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo
                                                                      + 184LL)
                                                          + 72LL) = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(
                                                                      StringLiteral__Cull,
                                                                      0);
                                                result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(
                                                           StringLiteral__Bands,
                                                           0);
                                                *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_TubbyFxModule_TypeInfo
                                                                      + 184LL)
                                                          + 76LL) = result;
                                                return result;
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
      goto LABEL_40;
    }
  }
LABEL_41:
  v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v0);
  return GrahamVR_Admin_Modules_WorldPointer__Raycast(v31, v32, v33, v34);
}


