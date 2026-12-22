// ===== GrahamVR.Admin.GrahamVRAdminHud :: internal Material get_Material()
// RVA 0x2FA3300-0x2FA3308
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminHud__get_Material(__int64 a1)
{
  return *(_QWORD *)(a1 + 40);
}


// ===== GrahamVR.Admin.GrahamVRAdminHud :: public void .ctor(Material source, GrahamAdminFont font, int layer)
// RVA 0x2FA3308-0x2FA3640
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminHud___ctor(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v8; // x21
  __int64 v9; // x2
  __int64 v10; // x24
  _QWORD *v11; // x21
  __int64 v12; // x24
  __int64 *v13; // x23
  __int64 v14; // x0
  float32x2_t v15; // d0
  float32x2_t v16; // d0
  __int64 v17; // x24
  _QWORD *v18; // x19
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x20
  __int64 v22; // x1
  __int64 v23; // x0
  __int64 v24; // x1
  __int64 v25; // x2

  if ( (unk_6E34A76 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminText_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Material_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ZTest);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Fade);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_HUD);
    unk_6E34A76 = 1;
  }
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Admin_GrahamVRAdminText_TypeInfo);
  GrahamVR_Admin_GrahamVRAdminText___ctor(v8, 128, v9);
  *(_QWORD *)(a1 + 48) = v8;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v8);
  *(_BYTE *)(a1 + 81) = 1;
  *(_QWORD *)(a1 + 84) = 0x3A3780343F19999ALL;
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(
    v10,
    StringLiteral_GrahamAdminPanel_HUD,
    0);
  *(_QWORD *)(a1 + 16) = v10;
  v11 = (_QWORD *)(a1 + 16);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, v10);
  if ( *(_QWORD *)(a1 + 16) != 0 )
  {
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_GameObject__set_layer)(*(_QWORD *)(a1 + 16), a4, 0);
    if ( *v11 != 0 )
    {
      *(_QWORD *)(a1 + 24) = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__get_transform)(*v11, 0);
      ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 24);
      v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo);
      GrahamVR_Admin_GrahamVRAdminDrawList___ctor(v12, StringLiteral_GrahamAdminPanel_HUD);
      *(_QWORD *)(a1 + 32) = v12;
      v13 = (__int64 *)(a1 + 32);
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v12);
      v14 = *(_QWORD *)(a1 + 32);
      if ( v14 != 0 )
      {
        *(_QWORD *)(v14 + 192) = a3;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 192, a3);
        if ( *v13 != 0 )
        {
          v15.n64_u32[0] = 1142292480;
          v16.n64_u64[0] = GrahamVR_Admin_GrahamVRAdminDrawList__SetCanvas(*v13, v15, 400.0, 10.0).n64_u64[0];
          v17 = ((__int64 (__fastcall *)(_QWORD, double))unk_2D83BD0)(M_UnityEngine_Material_TypeInfo, v16.n64_f64[0]);
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Material___ctor_0)(v17, a2, 0);
          *(_QWORD *)(a1 + 40) = v17;
          v18 = (_QWORD *)(a1 + 40);
          ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v18, v17);
          if ( *v18 != 0 )
          {
            ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Object__set_name)(
              *v18,
              StringLiteral_GrahamAdminPanel_HUD,
              0);
            if ( *v18 != 0 )
            {
              ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Material__set_renderQueue)(*v18, 3200, 0);
              if ( *v18 != 0 )
              {
                ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, float))UnityEngine_Material__SetFloat)(
                  *v18,
                  StringLiteral__ZTest,
                  0,
                  8.0);
                if ( *v18 != 0 )
                {
                  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, float))UnityEngine_Material__SetFloat)(
                    *v18,
                    StringLiteral__Fade,
                    0,
                    1.0);
                  if ( a3 != 0 && *(_BYTE *)(a3 + 24) != 0 )
                  {
                    if ( *v18 == 0 )
                      goto LABEL_23;
                    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Material__set_mainTexture)(
                      *v18,
                      *(_QWORD *)(a3 + 48),
                      0);
                  }
                  if ( *v11 != 0 )
                  {
                    v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                            *v11,
                            M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
                    if ( *v13 != 0 && v19 != 0 )
                    {
                      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_MeshFilter__set_sharedMesh)(
                        v19,
                        *(_QWORD *)(*v13 + 16),
                        0);
                      if ( *v11 != 0 )
                      {
                        v20 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                                *v11,
                                M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
                        if ( v20 != 0 )
                        {
                          v21 = v20;
                          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_sharedMaterial)(
                            v20,
                            *v18,
                            0);
                          if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
                            ((void (*)(void))unk_2D83AB4)();
                          GrahamVR_Admin_GrahamVRAdminPanel__ConfigureRenderer(v21, v22);
                          if ( *v11 != 0 )
                            JUMPOUT(0x62F1A18);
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
LABEL_23:
  v23 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminText___ctor(v23, v24, v25);
}


// ===== GrahamVR.Admin.GrahamVRAdminHud :: private bool get_AnyLine()
// RVA 0x2FA3758-0x2FA3780
bool __fastcall GrahamVR_Admin_GrahamVRAdminHud__get_AnyLine(_BYTE *a1)
{
  return a1[80] != 0 || a1[82] != 0 || a1[83] != 0;
}


// ===== GrahamVR.Admin.GrahamVRAdminHud :: public bool get_NeedsTick()
// RVA 0x2FA3780-0x2FA37C0
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminHud__get_NeedsTick(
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

  if ( *(_BYTE *)(a1 + 80) != 0 || *(_BYTE *)(a1 + 82) != 0 || *(_BYTE *)(a1 + 83) != 0 || *(_QWORD *)(a1 + 56) != 0 )
    return 1;
  if ( *(_QWORD *)(a1 + 16) != 0 )
    JUMPOUT(0x62F1ADC);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminHud__get_TopSpeed(v11);
}


// ===== GrahamVR.Admin.GrahamVRAdminHud :: public float get_TopSpeed()
// RVA 0x2FA37C0-0x2FA37C8
float __fastcall GrahamVR_Admin_GrahamVRAdminHud__get_TopSpeed(__int64 a1)
{
  return *(float *)(a1 + 76);
}


// ===== GrahamVR.Admin.GrahamVRAdminHud :: public void ResetTopSpeed()
// RVA 0x2FA37C8-0x2FA37D0
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminHud__ResetTopSpeed(__int64 result)
{
  *(_DWORD *)(result + 76) = 0;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminHud :: public void Notify(string message)
// RVA 0x2FA37D0-0x2FA3804
void __fastcall GrahamVR_Admin_GrahamVRAdminHud__Notify(__int64 a1, __int64 a2)
{
  __int64 v2; // x19
  float v3; // s0

  *(_QWORD *)(a1 + 56) = a2;
  v2 = a1 + 56;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 56);
  v3 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
  *(_DWORD *)(v2 + 16) = 0;
  *(float *)(v2 + 8) = v3;
  *(float *)(v2 + 12) = v3 + 4.0;
}


// ===== GrahamVR.Admin.GrahamVRAdminHud :: internal void LateTick(Transform head, GrahamVRAdminStats stats, GrahamVRAdminStyle style, GrahamVRAdminRig rig)
// RVA 0x2FA3804-0x2FA3B8C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminHud__LateTick(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  unsigned int v10; // w22
  __int64 v11; // x0
  __int64 result; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  float v15; // s8
  float Velocity; // s8
  float v17; // s1
  float v18; // s9
  float v19; // s2
  float v20; // s10
  float v21; // s0
  __int64 v22; // x24
  float v23; // s9
  float v24; // s1
  float v25; // s10
  float v26; // s2
  float v27; // s11
  float v28; // s12
  float v29; // s1
  float v30; // s13
  float v31; // s2
  float v32; // s14
  float v33; // s0
  float v34; // s1
  float v35; // s2
  float v36; // s3
  __int64 v37; // x23
  float v38; // s0
  __int64 v39; // x0

  if ( (unk_6E34A77 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34A77 = 1;
  }
  if ( *(_QWORD *)(a1 + 56) != 0
    && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) < *(float *)(a1 + 68) )
  {
    v10 = 1;
  }
  else
  {
    *(_QWORD *)(a1 + 56) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 56, 0);
    v10 = 0;
  }
  if ( *(_BYTE *)(a1 + 80) != 0 || *(_BYTE *)(a1 + 82) != 0 || ((*(_BYTE *)(a1 + 83) == 0) & ~v10) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0) & 1) == 0 )
    {
      v13 = *(_QWORD *)(a1 + 16);
      if ( v13 != 0 )
      {
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v13, 0) & 1) == 0 )
        {
          v14 = *(_QWORD *)(a1 + 16);
          if ( v14 == 0 )
            goto LABEL_42;
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v14, 1, 0);
          *(_DWORD *)(a1 + 72) = 0;
        }
        v15 = 0.0;
        if ( a5 != 0 && *(_BYTE *)(a1 + 82) != 0 && (GrahamVR_Admin_GrahamVRAdminRig__Refresh(a5) & 1) != 0 )
        {
          Velocity = GrahamVR_Admin_GrahamVRAdminRig__get_Velocity(a5);
          v18 = v17;
          v20 = v19;
          if ( unk_6E343E2 == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            unk_6E343E2 = 1;
          }
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v15 = sqrtf((float)(v20 * v20) + (float)((float)(Velocity * Velocity) + (float)(v18 * v18)));
          v21 = *(float *)(a1 + 76);
          if ( v21 <= v15 )
            v21 = v15;
          *(float *)(a1 + 76) = v21;
        }
        if ( a2 == 0 )
          goto LABEL_42;
        v22 = *(_QWORD *)(a1 + 24);
        v23 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a2, 0);
        v25 = v24;
        v27 = v26;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a2, 0);
        v28 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
        v30 = v29;
        v32 = v31;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a2, 0);
        if ( v22 == 0 )
          goto LABEL_42;
        ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
          v22,
          0,
          v23 + v28,
          v25 + v30,
          v27 + v32,
          v33,
          v34,
          v35,
          v36);
        v37 = *(_QWORD *)(a1 + 24);
        if ( unk_6E34639 == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          unk_6E34639 = 1;
        }
        if ( v37 == 0 )
          goto LABEL_42;
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
          v37,
          0,
          *(float *)(a1 + 88) * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 12LL),
          *(float *)(a1 + 88) * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 16LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 20LL) * *(float *)(a1 + 88));
        result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
        if ( (v10 & 1) != 0 && ((float)(v38 - *(float *)(a1 + 64)) < 0.28 || (float)(*(float *)(a1 + 68) - v38) < 0.4)
          || v38 >= *(float *)(a1 + 72) )
        {
          *(float *)(a1 + 72) = v38 + 0.25;
          return GrahamVR_Admin_GrahamVRAdminHud__Build(a1, a3, a4, v10, v15);
        }
        return result;
      }
LABEL_42:
      v39 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Admin_GrahamVRAdminRig__Refresh(v39);
    }
  }
  v11 = *(_QWORD *)(a1 + 16);
  if ( v11 == 0 )
    goto LABEL_42;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v11, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 16) != 0 )
      JUMPOUT(0x62F1A18);
    goto LABEL_42;
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminHud :: private void Build(GrahamVRAdminStats stats, GrahamVRAdminStyle style, bool hasNotice, float speed)
// RVA 0x2FA3FFC-0x2FA443C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminHud__Build(
        __int64 a1,
        __int64 a2,
        float *a3,
        char a4,
        float a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int128 a10,
        __int64 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int128 a16,
        __int128 a17)
{
  __int64 v22; // x0
  float v23; // s8
  __int64 v24; // x2
  __int64 v25; // x3
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  __int64 v30; // x23
  float v31; // s12
  double v32; // d11
  __int64 v33; // x2
  double v34; // d0
  double v35; // d0
  double v36; // d1
  double v37; // d1
  unsigned __int64 v38; // x1
  __int64 appended; // x0
  __int64 v40; // x2
  __int64 v41; // x2
  __n128 v42; // q0
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x2
  __int64 v46; // x0
  __int64 v47; // x2
  long double v48; // q0
  float v49; // s1
  float v50; // s2
  float v51; // s3
  __int64 v52; // x0
  __int64 v53; // x0
  __int64 v54; // x2
  __int64 v55; // x0
  __int64 v56; // x2
  __int64 v57; // x8
  __int64 v58; // x22
  __int64 v59; // x0
  __int64 v60; // x2
  __int64 v61; // x0
  __int64 v62; // x2
  long double v63; // q0
  __int64 v64; // x0
  int v65; // w0
  __int64 v66; // x2
  __int64 v67; // x0
  __int64 v68; // x0
  __int64 v69; // x2
  __int64 v70; // x0
  __int64 v71; // x2
  long double v72; // q0
  int v73; // w0
  __int64 v74; // x2
  __int64 v75; // x0
  __int64 v76; // x2
  _QWORD *v77; // x8
  __int64 v78; // x22
  char v79; // w0
  bool v80; // zf
  __int64 v81; // x0
  __int64 v83; // x0

  if ( (unk_6E34A79 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__fps);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_offline);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____3);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_not_in_a_room);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ms);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__m_s__top_);
    unk_6E34A79 = 1;
  }
  DWORD1(a10) = 0;
  if ( a3 == nullptr )
    goto LABEL_58;
  v22 = *(_QWORD *)(a1 + 32);
  v23 = a3[164];
  DWORD1(a10) = 1109393408;
  if ( v22 == 0 )
    goto LABEL_58;
  GrahamVR_Admin_GrahamVRAdminDrawList__Clear(v22);
  if ( *(_BYTE *)(a1 + 80) == 0 )
    goto LABEL_29;
  v30 = *(_QWORD *)(a1 + 48);
  if ( v30 == 0 )
    goto LABEL_58;
  *(_DWORD *)(v30 + 24) = 0;
  if ( a2 == 0 )
    goto LABEL_58;
  v31 = *(float *)(a2 + 48);
  if ( byte_6E346A5[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E346A5[0] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v32 = v31;
  ((void (__fastcall *)(char *, double))modf)((char *)&a10 + 8, v31);
  if ( v31 >= 0.0 )
  {
    if ( v34 == 0.5 )
    {
      v36 = 1.0;
      v35 = *((double *)&a10 + 1);
LABEL_17:
      v37 = v35 + v36;
      if ( ((__int64)v35 & 1) != 0 )
        v35 = v37;
      goto LABEL_22;
    }
    v35 = floor(v32 + 0.5);
  }
  else
  {
    if ( v34 == -0.5 )
    {
      v35 = *((double *)&a10 + 1);
      v36 = -1.0;
      goto LABEL_17;
    }
    v35 = ceil(v32 + -0.5);
  }
LABEL_22:
  if ( v35 == INFINITY )
    v38 = 0xFFFFFFFF80000000LL;
  else
    v38 = (int)v35;
  appended = GrahamVR_Admin_GrahamVRAdminText__Append_5(v30, v38, v33);
  v42 = GrahamVR_Admin_GrahamVRAdminText__Append(appended, StringLiteral__fps, v40);
  if ( *(_BYTE *)(a1 + 81) != 0 )
  {
    v43 = *(_QWORD *)(a1 + 48);
    if ( v43 == 0 )
      goto LABEL_58;
    GrahamVR_Admin_GrahamVRAdminText__Append(v43, StringLiteral____3, v41);
    v46 = ((__int64 (__fastcall *)(__int64, __int64, __int64, float))GrahamVR_Admin_GrahamVRAdminText__Append_7)(
            v44,
            1,
            v45,
            *(float *)(a2 + 52));
    v42 = GrahamVR_Admin_GrahamVRAdminText__Append(v46, StringLiteral__ms, v47);
  }
  v48 = GrahamVR_Admin_GrahamVRAdminStats__FpsColor(a2, a3, *(long double *)&v42);
  GrahamVR_Admin_GrahamVRAdminHud__Row(a1, (char *)&a10 + 4, a3, v23 + 12.0, v23, *(float *)&v48, v49, v50, v51);
LABEL_29:
  if ( *(_BYTE *)(a1 + 82) != 0 )
  {
    v52 = *(_QWORD *)(a1 + 48);
    if ( v52 == 0 )
      goto LABEL_58;
    *(_DWORD *)(v52 + 24) = 0;
    v53 = ((__int64 (__fastcall *)(__int64, __int64, __int64, float))GrahamVR_Admin_GrahamVRAdminText__Append_7)(
            v52,
            1,
            v24,
            a5);
    GrahamVR_Admin_GrahamVRAdminText__Append(v53, StringLiteral__m_s__top_, v54);
    GrahamVR_Admin_GrahamVRAdminText__Append_7(v55, 1, v56, *(float *)(a1 + 76));
    GrahamVR_Admin_GrahamVRAdminHud__Row(a1, (char *)&a10 + 4, a3, v23 + 12.0, v23, a3[40], a3[41], a3[42], a3[43]);
  }
  if ( *(_BYTE *)(a1 + 83) != 0 )
  {
    v57 = *(_QWORD *)(a1 + 48);
    if ( v57 == 0 )
      goto LABEL_58;
    *(_DWORD *)(v57 + 24) = 0;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
      goto LABEL_47;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0) != 0 )
    {
      v58 = *(_QWORD *)(a1 + 48);
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v59 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
      if ( v59 == 0 )
        goto LABEL_58;
      if ( v58 == 0 )
        goto LABEL_58;
      GrahamVR_Admin_GrahamVRAdminText__Append(v58, *(_QWORD *)(v59 + 64), v60);
      *(__n128 *)&v63 = GrahamVR_Admin_GrahamVRAdminText__Append(v61, StringLiteral____3, v62);
      v64 = ((__int64 (__fastcall *)(_QWORD, long double))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0, v63);
      if ( v64 == 0 )
        goto LABEL_58;
      v65 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Realtime_Room__get_PlayerCount)(v64, 0);
      v67 = GrahamVR_Admin_GrahamVRAdminText__Append_5(v58, v65, v66);
      GrahamVR_Admin_GrahamVRAdminText__Append_2(v67, 47);
      v68 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
      if ( v68 == 0 )
        goto LABEL_58;
      v70 = GrahamVR_Admin_GrahamVRAdminText__Append_5(v58, *(int *)(v68 + 32), v69);
      *(__n128 *)&v72 = GrahamVR_Admin_GrahamVRAdminText__Append(v70, StringLiteral____3, v71);
      v73 = ((__int64 (__fastcall *)(_QWORD, long double))Photon_Pun_PhotonNetwork__GetPing)(0, v72);
      v75 = GrahamVR_Admin_GrahamVRAdminText__Append_5(v58, v73, v74);
      v77 = &StringLiteral__ms;
    }
    else
    {
LABEL_47:
      v78 = *(_QWORD *)(a1 + 48);
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v79 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsConnected)(0);
      if ( v78 == 0 )
        goto LABEL_58;
      v80 = (v79 & 1) == 0;
      v77 = &StringLiteral_not_in_a_room;
      v75 = v78;
      if ( v80 )
        v77 = &StringLiteral_offline;
    }
    GrahamVR_Admin_GrahamVRAdminText__Append(v75, *v77, v76);
    GrahamVR_Admin_GrahamVRAdminHud__Row(a1, (char *)&a10 + 4, a3, v23 + 12.0, v23, a3[40], a3[41], a3[42], a3[43]);
  }
  if ( (a4 & 1) != 0 )
    GrahamVR_Admin_GrahamVRAdminHud__DrawNotice(a1, a3, v23);
  v81 = *(_QWORD *)(a1 + 32);
  if ( v81 != 0 )
    return GrahamVR_Admin_GrahamVRAdminDrawList__Upload(
             v81,
             0,
             v24,
             v25,
             v26,
             v27,
             v28,
             v29,
             a10,
             a11,
             a12,
             a13,
             a14,
             a15,
             a16,
             a17);
LABEL_58:
  v83 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminHud__Destroy(v83);
}


// ===== GrahamVR.Admin.GrahamVRAdminHud :: internal void Destroy()
// RVA 0x2FA443C-0x2FA44BC
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminHud__Destroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x0
  __int64 v6; // x1

  if ( (unk_6E34A78 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34A78 = 1;
  }
  v2 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v2, 0);
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 != 0 )
  {
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__Destroy_0)(*(_QWORD *)(v4 + 16), 0);
    JUMPOUT(0x62F80BC);
  }
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
  return GrahamVR_Admin_GrahamVRAdminText__Clear(v5, v6);
}


// ===== GrahamVR.Admin.GrahamVRAdminHud :: private void Row(ref float y, float height, float size, GrahamVRAdminStyle style, Color color)
// RVA 0x2FA4868-0x2FA4AD4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminHud__Row(
        __int64 a1,
        float *a2,
        float *a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13)
{
  __int64 v20; // x8
  __int64 v21; // x0
  float v22; // s9
  float v23; // s0
  float v24; // s10
  float v25; // s14
  __int64 v26; // x22
  float v27; // s11
  float v28; // s15
  float v29; // s12
  unsigned int v30; // w0
  long double v31; // q0
  long double v32; // q1
  long double v33; // q2
  long double v34; // q3
  long double v35; // q4
  long double v36; // q5
  double v37; // d6
  long double v38; // q7
  __int64 v39; // x22
  unsigned int v40; // w0
  __int64 v41; // x3
  __int64 v42; // x4
  __int64 v43; // x5
  __int64 v44; // x6
  __int64 v45; // x7
  __int64 v46; // x21
  unsigned int v47; // w0
  __int64 v48; // x3
  __int64 v49; // x4
  __int64 v50; // x5
  __int64 v51; // x6
  __int64 v52; // x7
  __int64 v53; // x21
  __int64 v54; // x8
  __int64 v55; // x20
  unsigned int v56; // w22
  unsigned int v57; // w0
  __int64 v58; // x6
  __int64 v59; // x7
  __int64 result; // x0
  __int64 v61; // x0
  __int64 v62; // x1
  float v63; // [xsp+8h] [xbp+8h]
  float v64; // [xsp+58h] [xbp+58h]

  if ( (unk_6E34A7B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo);
    unk_6E34A7B = 1;
  }
  v20 = *(_QWORD *)(a1 + 48);
  if ( v20 == 0 )
    goto LABEL_14;
  v21 = *(_QWORD *)(a1 + 32);
  if ( v21 == 0 )
    goto LABEL_14;
  v64 = a7;
  v22 = a8;
  v63 = a5;
  GrahamVR_Admin_GrahamVRAdminDrawList__Measure_2(
    v21,
    *(_QWORD *)(v20 + 16),
    0,
    *(unsigned int *)(v20 + 24),
    0,
    a11,
    a12,
    a13);
  if ( a3 == nullptr )
    goto LABEL_14;
  v24 = v23;
  v25 = *a2;
  v26 = *(_QWORD *)(a1 + 32);
  v27 = a3[144];
  v28 = a3[145];
  v29 = a3[146];
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v27, v28, v29);
  if ( v26 == 0 )
    goto LABEL_14;
  *(float *)&v34 = a4;
  *(float *)&v32 = v25;
  LODWORD(v31) = 1109393408;
  *(float *)&v33 = v24 + 30.0;
  *(float *)&v35 = a4 * 0.5;
  GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(v26, v30, v31, v32, v33, v34, v35, v36, v37, v38);
  v39 = *(_QWORD *)(a1 + 32);
  GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(a3[28], a3[29], a3[30]);
  if ( v39 == 0 )
    goto LABEL_14;
  GrahamVR_Admin_GrahamVRAdminDrawList__RoundRectBorder(v39, v40, 0, v41, v42, v43, v44, v45);
  v46 = *(_QWORD *)(a1 + 32);
  GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(a6, v64, v22);
  if ( v46 != 0
    && (GrahamVR_Admin_GrahamVRAdminDrawList__Circle(v46, v47, 0, v48, v49, v50, v51, v52),
        (v53 = *(_QWORD *)(a1 + 32)) != 0)
    && (GrahamVR_Admin_GrahamVRAdminDrawList__CenteredBaseline(*(_QWORD *)(a1 + 32), v25, a4, v63),
        (v54 = *(_QWORD *)(a1 + 48)) != 0) )
  {
    v55 = *(_QWORD *)(v54 + 16);
    v56 = *(_DWORD *)(v54 + 24);
    GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(a6, v64, v22);
    result = GrahamVR_Admin_GrahamVRAdminDrawList__Text_1(v53, v55, 0, v56, v57, 0, v58, v59);
    *a2 = (float)(a4 + 5.0) + *a2;
  }
  else
  {
LABEL_14:
    v61 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminText__Append_2(v61, v62);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminHud :: private void DrawNotice(GrahamVRAdminStyle style, float size)
// RVA 0x2FA4B2C-0x2FA4F48
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminHud__DrawNotice(__int64 a1, float *a2, float a3)
{
  float v6; // s8
  float v7; // s0
  float v8; // s1
  float v9; // s0
  __int64 v10; // x2
  long double v11; // q0
  __int64 v12; // x0
  float v13; // s1
  float v14; // s2
  float v15; // s8
  __int64 v16; // x1
  float v17; // s13
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  __int64 v21; // x8
  __int64 v22; // x0
  double v23; // d1
  double v24; // d3
  float v25; // s0
  float v26; // s0
  float v27; // s3
  float v28; // s2
  float v29; // s4
  float v30; // s3
  float v31; // s1
  float v32; // s2
  float v33; // s3
  __int64 v34; // x21
  float v35; // s8
  float v36; // s13
  float v37; // s9
  float v38; // s12
  float v39; // s10
  unsigned int v40; // w0
  __int64 v41; // x3
  __int64 v42; // x4
  __int64 v43; // x5
  __int64 v44; // x6
  __int64 v45; // x7
  __int64 v46; // x21
  unsigned int v47; // w0
  long double v48; // q1
  long double v49; // q2
  long double v50; // q3
  long double v51; // q4
  long double v52; // q5
  double v53; // d6
  long double v54; // q7
  __int64 v55; // x21
  unsigned int v56; // w0
  __int64 v57; // x3
  __int64 v58; // x4
  __int64 v59; // x5
  __int64 v60; // x6
  __int64 v61; // x7
  __int64 v62; // x21
  int v63; // w0
  unsigned int v64; // w0
  __int64 v65; // x3
  __int64 v66; // x4
  __int64 v67; // x5
  __int64 v68; // x6
  __int64 v69; // x7
  float v70; // s14
  __int64 v71; // x21
  __int64 v72; // x3
  unsigned int v73; // w0
  unsigned int v74; // w22
  __int64 v75; // x8
  __int64 v76; // x23
  __int64 v77; // x22
  unsigned int v78; // w21
  unsigned int v79; // w0
  long double v80; // q1
  long double v81; // q2
  long double v82; // q3
  long double v83; // q4
  long double v84; // q5
  long double v85; // q6
  __int64 result; // x0
  __int64 v87; // x8
  __int64 v88; // x0
  __int64 v89; // x1
  __int64 v90; // x2
  __int64 v91; // x3
  float v92; // s0
  float v93; // s1
  float v94; // s2
  float v95; // [xsp+10h] [xbp+10h]
  float v96; // [xsp+14h] [xbp+14h]
  float v97; // [xsp+18h] [xbp+18h]

  if ( (unk_6E34A7A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo);
    unk_6E34A7A = 1;
  }
  v6 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
  v7 = (float)(v6 - *(float *)(a1 + 64)) / 0.28;
  if ( v7 <= 1.0 )
    v8 = (float)(v6 - *(float *)(a1 + 64)) / 0.28;
  else
    v8 = 1.0;
  if ( v7 >= 0.0 )
    v9 = v8;
  else
    v9 = 0.0;
  *(float *)&v11 = GrahamVR_Admin_GrahamVRAdminGui__EaseOut(v9);
  v12 = *(_QWORD *)(a1 + 48);
  v13 = (float)(*(float *)(a1 + 68) - v6) / 0.4;
  if ( v13 <= 1.0 )
    v14 = (float)(*(float *)(a1 + 68) - v6) / 0.4;
  else
    v14 = 1.0;
  if ( v13 >= 0.0 )
    v15 = v14;
  else
    v15 = 0.0;
  if ( v12 == 0 )
    goto LABEL_36;
  v16 = *(_QWORD *)(a1 + 56);
  v17 = *(float *)&v11;
  *(_DWORD *)(v12 + 24) = 0;
  *(__n128 *)&v11 = GrahamVR_Admin_GrahamVRAdminText__Append(v12, v16, v10);
  v21 = *(_QWORD *)(a1 + 48);
  if ( v21 == 0 )
    goto LABEL_36;
  v22 = *(_QWORD *)(a1 + 32);
  if ( v22 == 0 )
    goto LABEL_36;
  GrahamVR_Admin_GrahamVRAdminDrawList__Measure_2(
    v22,
    *(_QWORD *)(v21 + 16),
    0,
    *(unsigned int *)(v21 + 24),
    0,
    v18,
    v19,
    v20);
  v26 = v25 + 62.0;
  if ( v17 <= 1.0 )
    v27 = v17;
  else
    v27 = 1.0;
  v28 = fminf(v26, 560.0);
  v29 = 0.92;
  v30 = (float)(v27 * 0.08) + 0.92;
  if ( v17 >= 0.0 )
    v29 = v30;
  *(float *)&v24 = a3 + 22.0;
  *(float *)&v23 = (float)((float)(1.0 - v17) * 14.0) + 264.0;
  *(float *)&v11 = GrahamVR_Admin_GrahamVRAdminGui__Scale((float)(600.0 - v28) * 0.5, v23, v28, v24, v29);
  v34 = *(_QWORD *)(a1 + 32);
  if ( v34 == 0 )
    goto LABEL_36;
  *(float *)(v34 + 184) = v17 * v15;
  if ( a2 == nullptr )
    goto LABEL_36;
  v35 = v33 * 0.5;
  v96 = *(float *)&v11;
  v97 = v31;
  v36 = v33;
  v38 = a2[36];
  v37 = a2[37];
  v39 = a2[38];
  v95 = v32;
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v38, v37, v39);
  GrahamVR_Admin_GrahamVRAdminDrawList__Shadow(v34, v40, 0, v41, v42, v43, v44, v45);
  v46 = *(_QWORD *)(a1 + 32);
  GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(a2[144], a2[145], a2[146]);
  if ( v46 == 0 )
    goto LABEL_36;
  *(float *)&v50 = v36;
  *(float *)&v11 = v96;
  *(float *)&v48 = v97;
  *(float *)&v49 = v95;
  *(float *)&v51 = v35;
  GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(v46, v47, v11, v48, v49, v50, v51, v52, v53, v54);
  v55 = *(_QWORD *)(a1 + 32);
  GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(a2[28], a2[29], a2[30]);
  if ( v55 == 0 )
    goto LABEL_36;
  GrahamVR_Admin_GrahamVRAdminDrawList__RoundRectBorder(v55, v56, 0, v57, v58, v59, v60, v61);
  v62 = *(_QWORD *)(a1 + 32);
  GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(a2[104], a2[105], a2[106]);
  v64 = GrahamVR_Admin_GrahamVRAdminGui__Fade(v63, 0.22);
  if ( v62 == 0 )
    goto LABEL_36;
  v70 = (float)(v96 + v35) + 2.0;
  GrahamVR_Admin_GrahamVRAdminDrawList__Circle(v62, v64, 0, v65, v66, v67, v68, v69);
  v71 = *(_QWORD *)(a1 + 32);
  GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(a2[108], a2[109], a2[110]);
  v74 = v73;
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo);
  GrahamVR_Admin_GrahamVRAdminIcons__Draw(v71, 14, v74, v72, (float)(v96 + v35) + 2.0, v97 + v35, 13.0);
  v75 = *(_QWORD *)(a1 + 48);
  if ( v75 == 0 )
    goto LABEL_36;
  v76 = *(_QWORD *)(a1 + 32);
  v77 = *(_QWORD *)(v75 + 16);
  v78 = *(_DWORD *)(v75 + 24);
  GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(a2[40], a2[41], a2[42]);
  if ( v76 == 0 )
    goto LABEL_36;
  *(_QWORD *)&v84 = 0;
  *(float *)&v82 = v36;
  *(float *)&v83 = a3;
  *(float *)&v11 = v70 + 18.0;
  *(float *)&v81 = (float)((float)((float)(v95 + v96) - v70) + -18.0) + (float)(v35 * -0.6);
  *(float *)&v80 = v97;
  result = GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect(v76, v77, 0, v78, v79, v11, v80, v81, v82, v83, v84, v85);
  v87 = *(_QWORD *)(a1 + 32);
  if ( v87 != 0 )
  {
    *(_DWORD *)(v87 + 184) = 1065353216;
  }
  else
  {
LABEL_36:
    v88 = ((__int64 (__fastcall *)(long double))unk_2D83BE0)(v11);
    return GrahamVR_Admin_GrahamVRAdminIcons__Draw(v88, v89, v90, v91, v92, v93, v94);
  }
  return result;
}


