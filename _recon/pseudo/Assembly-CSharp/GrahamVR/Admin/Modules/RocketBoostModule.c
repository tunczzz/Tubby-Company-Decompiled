// ===== GrahamVR.Admin.Modules.RocketBoostModule :: public override string get_Tab()
// RVA 0x2FC40DC-0x2FC411C
__int64 GrahamVR_Admin_Modules_RocketBoostModule__get_Tab()
{
  if ( (unk_6E34B59 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Fun);
    unk_6E34B59 = 1;
  }
  return StringLiteral_Fun;
}


// ===== GrahamVR.Admin.Modules.RocketBoostModule :: public override string get_Name()
// RVA 0x2FC411C-0x2FC415C
__int64 GrahamVR_Admin_Modules_RocketBoostModule__get_Name()
{
  if ( (unk_6E34B5A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Rocket_Boost);
    unk_6E34B5A = 1;
  }
  return StringLiteral_Rocket_Boost;
}


// ===== GrahamVR.Admin.Modules.RocketBoostModule :: public override int get_Order()
// RVA 0x2FC415C-0x2FC4164
__int64 GrahamVR_Admin_Modules_RocketBoostModule__get_Order()
{
  return 20;
}


// ===== GrahamVR.Admin.Modules.RocketBoostModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FC4164-0x2FC4344
__int64 __fastcall GrahamVR_Admin_Modules_RocketBoostModule__OnGUI(__int64 a1, __int64 a2)
{
  int v4; // w8
  __int64 v5; // x9
  float *v6; // x8
  __int64 v8; // x0

  if ( (unk_6E34B5B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Strength__boost);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Boost_button__boost);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Boost_now);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Upward_kick__boost);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_That_s_also_the_panel_button_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_The_Mod_Menu_uses_Left_Y_and_Right_A__pick_something_else_if);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__m_s);
    unk_6E34B5B = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( a2 == 0 )
    goto LABEL_16;
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Dropdown(
          a2,
          StringLiteral_Boost_button__boost,
          (int *)(a1 + 36),
          **(_QWORD **)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 184LL),
          -1)
      & 1) != 0 )
    GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, *(_DWORD *)(a1 + 36) != 0);
  v4 = *(_DWORD *)(a1 + 36);
  if ( v4 != 0 )
  {
    v5 = *(_QWORD *)(a1 + 24);
    if ( v5 == 0 )
      goto LABEL_16;
    if ( v4 == *(_DWORD *)(v5 + 32) )
    {
      v6 = *(float **)(a2 + 112);
      if ( v6 != nullptr )
      {
        GrahamVR_Admin_GrahamVRAdminGui__Text_0(a2, StringLiteral_That_s_also_the_panel_button_, v6[56], v6[57], v6[58]);
        goto LABEL_13;
      }
LABEL_16:
      v8 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Admin_Modules_RocketBoostModule__Boost(v8);
    }
  }
LABEL_13:
  GrahamVR_Admin_GrahamVRAdminGui__Slider(
    a2,
    StringLiteral_Strength__boost,
    (float *)(a1 + 40),
    1u,
    StringLiteral__m_s,
    2.0,
    30.0);
  GrahamVR_Admin_GrahamVRAdminGui__Slider(a2, StringLiteral_Upward_kick__boost, (float *)(a1 + 44), 2u, 0, 0.0, 1.0);
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Boost_now) & 1) != 0 )
    GrahamVR_Admin_Modules_RocketBoostModule__Boost(a1);
  return GrahamVR_Admin_GrahamVRAdminGui__TextDim(
           a2,
           StringLiteral_The_Mod_Menu_uses_Left_Y_and_Right_A__pick_something_else_if);
}


// ===== GrahamVR.Admin.Modules.RocketBoostModule :: private void Boost()
// RVA 0x2FC4344-0x2FC461C
void __fastcall GrahamVR_Admin_Modules_RocketBoostModule__Boost(float *a1)
{
  __int64 v2; // x2
  __int64 v3; // x3
  __int64 v4; // x4
  __int64 v5; // x5
  __int64 v6; // x6
  __int64 v7; // x7
  __int64 Rig; // x0
  __int64 v9; // x2
  __int64 v10; // x3
  __int64 v11; // x4
  __int64 v12; // x5
  __int64 v13; // x6
  __int64 v14; // x7
  char v15; // w0
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 v18; // x2
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x2
  __int64 v27; // x3
  __int64 v28; // x4
  __int64 v29; // x5
  __int64 v30; // x6
  __int64 v31; // x7
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x2
  __int64 v35; // x3
  __int64 v36; // x4
  __int64 v37; // x5
  __int64 v38; // x6
  __int64 v39; // x7
  float v40; // s8
  float v41; // s1
  float v42; // s9
  float v43; // s2
  float v44; // s10
  float v45; // s0
  float *v46; // x8
  float v47; // s13
  float v48; // s11
  float v49; // s12
  float v50; // s8
  float v51; // s9
  float v52; // s10
  float v53; // s0
  float v54; // s8
  float v55; // s9
  float v56; // s10
  float *v57; // x8
  __int64 v58; // x0
  __int64 v59; // x20
  long double v60; // q0
  float v61; // s1
  float v62; // s2
  __int64 v63; // x2
  __int64 v64; // x3
  __int64 v65; // x4
  __int64 v66; // x5
  __int64 v67; // x6
  __int64 v68; // x7
  __int64 v69; // x2
  __int64 v70; // x3
  __int64 v71; // x4
  __int64 v72; // x5
  __int64 v73; // x6
  __int64 v74; // x7
  __int64 v75; // x0

  if ( (unk_6E34B5D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34B5D = 1;
  }
  if ( (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) - a1[13]) >= 0.3 )
  {
    Rig = GrahamVR_Admin_GrahamVRAdminModule__get_Rig((__int64)a1, 0, v2, v3, v4, v5, v6, v7);
    if ( Rig == 0 )
      goto LABEL_32;
    GrahamVR_Admin_GrahamVRAdminRig__Refresh(Rig);
    if ( (v15 & 1) == 0 )
      return;
    v16 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig((__int64)a1, 0, v9, v10, v11, v12, v13, v14);
    if ( v16 == 0 )
      goto LABEL_32;
    v17 = *(_QWORD *)(v16 + 72);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v17, 0, 0) & 1) == 0 )
    {
      v24 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig((__int64)a1, 0, v18, v19, v20, v21, v22, v23);
      if ( v24 != 0 )
      {
        v25 = *(_QWORD *)(v24 + 72);
        if ( v25 != 0 )
        {
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v25, 0) & 1) != 0 )
            return;
          a1[13] = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
          v32 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig((__int64)a1, 0, v26, v27, v28, v29, v30, v31);
          if ( v32 != 0 )
          {
            v33 = *(_QWORD *)(v32 + 80);
            if ( v33 != 0 )
            {
              v40 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v33, 0);
              v42 = v41;
              v44 = v43;
              if ( byte_6E343E6[0] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                byte_6E343E6[0] = 1;
              }
              v45 = a1[11];
              v46 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
              v47 = v46[8] * v45;
              v48 = v46[6] * v45;
              v49 = v46[7] * v45;
              if ( byte_6E3446D[0] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                byte_6E3446D[0] = 1;
              }
              v50 = v40 + v48;
              v51 = v42 + v49;
              v52 = v44 + v47;
              if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v53 = sqrtf((float)(v52 * v52) + (float)((float)(v50 * v50) + (float)(v51 * v51)));
              if ( v53 <= 0.00001 )
              {
                if ( byte_6E343DF[0] == 0 )
                {
                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                  byte_6E343DF[0] = 1;
                }
                v57 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                v54 = *v57;
                v55 = v57[1];
                v56 = v57[2];
              }
              else
              {
                v54 = v50 / v53;
                v55 = v51 / v53;
                v56 = v52 / v53;
              }
              v58 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig((__int64)a1, 0, v34, v35, v36, v37, v38, v39);
              if ( v58 != 0 )
              {
                v59 = *(_QWORD *)(v58 + 72);
                if ( v59 != 0 )
                {
                  v60 = ((long double (__fastcall *)(_QWORD, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(
                          *(_QWORD *)(v58 + 72),
                          0);
                  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
                    v59,
                    0,
                    *(float *)&v60 + (float)(v54 * a1[10]),
                    v61 + (float)(v55 * a1[10]),
                    v62 + (float)(v56 * a1[10]));
                  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  GrahamVR_Admin_GrahamVRAdminInput__Haptic(0, 0, v63, v64, v65, v66, v67, v68);
                  GrahamVR_Admin_GrahamVRAdminInput__Haptic(1, 0, v69, v70, v71, v72, v73, v74);
                  return;
                }
              }
            }
          }
        }
      }
LABEL_32:
      v75 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_Admin_Modules_RocketBoostModule__OnUpdate(v75);
    }
  }
}


// ===== GrahamVR.Admin.Modules.RocketBoostModule :: public override void OnUpdate()
// RVA 0x2FC461C-0x2FC46C0
void __fastcall GrahamVR_Admin_Modules_RocketBoostModule__OnUpdate(__int64 a1)
{
  int v2; // w20
  __int64 v3; // x8
  char v4; // w8
  __int64 v5; // x0

  if ( (unk_6E34B5C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo);
    unk_6E34B5C = 1;
  }
  v2 = *(_DWORD *)(a1 + 36);
  if ( v2 == 0 )
    goto LABEL_13;
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (GrahamVR_Admin_GrahamVRAdminInput__Get(v2) & 1) == 0 )
  {
LABEL_13:
    v4 = 0;
    goto LABEL_14;
  }
  if ( *(_BYTE *)(a1 + 48) != 0 )
  {
LABEL_12:
    v4 = 1;
LABEL_14:
    *(_BYTE *)(a1 + 48) = v4;
    return;
  }
  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 != 0 )
  {
    if ( *(_BYTE *)(v3 + 748) == 0 || *(_BYTE *)(v3 + 784) == 0 )
      GrahamVR_Admin_Modules_RocketBoostModule__Boost((float *)a1);
    goto LABEL_12;
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  GrahamVR_Admin_Modules_RocketBoostModule__OnShutdown(v5);
}


// ===== GrahamVR.Admin.Modules.RocketBoostModule :: public override void OnShutdown()
// RVA 0x2FC46C0-0x2FC46D0
__int64 __fastcall GrahamVR_Admin_Modules_RocketBoostModule__OnShutdown(__int64 a1)
{
  *(_DWORD *)(a1 + 36) = 0;
  return GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, 0);
}


// ===== GrahamVR.Admin.Modules.RocketBoostModule :: public void .ctor()
// RVA 0x2FC46D0-0x2FC46E4
void __fastcall GrahamVR_Admin_Modules_RocketBoostModule___ctor(__int64 a1)
{
  *(_QWORD *)(a1 + 40) = 0x3EB3333341100000LL;
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


