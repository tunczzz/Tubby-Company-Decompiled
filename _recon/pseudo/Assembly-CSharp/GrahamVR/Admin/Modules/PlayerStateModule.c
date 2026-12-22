// ===== GrahamVR.Admin.Modules.PlayerStateModule :: public override string get_Tab()
// RVA 0x2FBD194-0x2FBD1D4
__int64 GrahamVR_Admin_Modules_PlayerStateModule__get_Tab()
{
  if ( (unk_6E34B16 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Debug);
    unk_6E34B16 = 1;
  }
  return StringLiteral_Debug;
}


// ===== GrahamVR.Admin.Modules.PlayerStateModule :: public override string get_Name()
// RVA 0x2FBD1D4-0x2FBD214
__int64 GrahamVR_Admin_Modules_PlayerStateModule__get_Name()
{
  if ( (unk_6E34B17 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Player_State);
    unk_6E34B17 = 1;
  }
  return StringLiteral_Player_State;
}


// ===== GrahamVR.Admin.Modules.PlayerStateModule :: public override int get_Order()
// RVA 0x2FBD214-0x2FBD21C
__int64 GrahamVR_Admin_Modules_PlayerStateModule__get_Order()
{
  return 30;
}


// ===== GrahamVR.Admin.Modules.PlayerStateModule :: public override bool get_DefaultOpen()
// RVA 0x2FBD21C-0x2FBD224
__int64 GrahamVR_Admin_Modules_PlayerStateModule__get_DefaultOpen()
{
  return 0;
}


// ===== GrahamVR.Admin.Modules.PlayerStateModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FBD224-0x2FBD5EC
__int64 __fastcall GrahamVR_Admin_Modules_PlayerStateModule__OnGUI(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 Rig; // x0
  __int64 v11; // x2
  __int64 v12; // x3
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7
  char v17; // w0
  __int64 v18; // x0
  __int64 v19; // x2
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  float v25; // s0
  float v26; // s9
  float v27; // s1
  float v28; // s10
  float v29; // s2
  float v30; // s8
  __int64 v31; // x2
  __int64 v32; // x3
  __int64 v33; // x4
  __int64 v34; // x5
  __int64 v35; // x6
  __int64 v36; // x7
  __int64 v37; // x0
  __int64 v38; // x0
  float v39; // s0
  float v40; // s1
  float v41; // s2
  __int64 v42; // x2
  __int64 v43; // x3
  __int64 v44; // x4
  __int64 v45; // x5
  __int64 v46; // x6
  __int64 v47; // x7
  __int64 v48; // x0
  __int64 v49; // x0
  float v50; // s0
  float v51; // s1
  float v52; // s2
  __int64 v53; // x2
  __int64 v54; // x3
  __int64 v55; // x4
  __int64 v56; // x5
  __int64 v57; // x6
  __int64 v58; // x7
  __int64 v59; // x0
  __int64 v60; // x2
  __int64 v61; // x3
  __int64 v62; // x4
  __int64 v63; // x5
  __int64 v64; // x6
  __int64 v65; // x7
  __int64 v66; // x0
  __int64 v67; // x2
  __int64 v68; // x3
  __int64 v69; // x4
  __int64 v70; // x5
  __int64 v71; // x6
  __int64 v72; // x7
  __int64 v73; // x0
  __int64 v74; // x21
  char v75; // w0
  __int64 v76; // x2
  __int64 v77; // x3
  __int64 v78; // x4
  __int64 v79; // x5
  __int64 v80; // x6
  __int64 v81; // x7
  __int64 v82; // x21
  __int64 v83; // x0
  __int64 v84; // x0
  char v85; // w0
  __int64 v87; // x2
  __int64 v88; // x3
  __int64 v89; // x4
  __int64 v90; // x5
  __int64 v91; // x6
  __int64 v92; // x7
  __int64 v93; // x0
  __int64 v94; // x2
  __int64 v95; // x3
  __int64 v96; // x4
  __int64 v97; // x5
  __int64 v98; // x6
  __int64 v99; // x7
  float v100; // s8
  __int64 v101; // x0
  __int64 v102; // x8
  __int64 v103; // x8
  __int64 v104; // x0

  if ( (unk_6E34B18 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_x);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Gravity_scale);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Frozen_by_moderator);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_No_Tubby_rig_in_the_scene_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Speed);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Head);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Root);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Joystick_walking_off);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Velocity);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Uses_gravity);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Noclip);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__m_s);
    unk_6E34B18 = 1;
  }
  Rig = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, a3, a4, a5, a6, a7, a8);
  if ( Rig != 0 )
  {
    GrahamVR_Admin_GrahamVRAdminRig__Refresh(Rig);
    if ( (v17 & 1) == 0 )
    {
      if ( a2 != 0 )
        return GrahamVR_Admin_GrahamVRAdminGui__TextDim(a2, StringLiteral_No_Tubby_rig_in_the_scene_);
      goto LABEL_32;
    }
    v18 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v11, v12, v13, v14, v15, v16);
    if ( v18 != 0 )
    {
      GrahamVR_Admin_GrahamVRAdminRig__get_Velocity(v18, 0, v19, v20, v21, v22, v23, v24);
      v26 = v25;
      v28 = v27;
      v30 = v29;
      v37 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v31, v32, v33, v34, v35, v36);
      if ( v37 != 0 )
      {
        v38 = *(_QWORD *)(v37 + 88);
        if ( v38 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v38, 0);
          if ( a2 != 0 )
          {
            GrahamVR_Admin_GrahamVRAdminGui__Value_7(a2, StringLiteral_Root, 2u, v39, v40, v41);
            v48 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v42, v43, v44, v45, v46, v47);
            if ( v48 != 0 )
            {
              v49 = *(_QWORD *)(v48 + 80);
              if ( v49 != 0 )
              {
                v50 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v49, 0);
                GrahamVR_Admin_GrahamVRAdminGui__Value_7(a2, StringLiteral_Head, 2u, v50, v51, v52);
                GrahamVR_Admin_GrahamVRAdminGui__Value_7(a2, StringLiteral_Velocity, 2u, v26, v28, v30);
                if ( byte_6E343E2[0] == 0 )
                {
                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                  byte_6E343E2[0] = 1;
                }
                if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                GrahamVR_Admin_GrahamVRAdminGui__Value_3(
                  a2,
                  StringLiteral_Speed,
                  2u,
                  StringLiteral__m_s,
                  sqrtf((float)(v30 * v30) + (float)((float)(v26 * v26) + (float)(v28 * v28))));
                v59 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v53, v54, v55, v56, v57, v58);
                if ( v59 != 0 )
                {
                  GrahamVR_Admin_GrahamVRAdminGui__Value_6(a2, StringLiteral_Joystick_walking_off, *(_BYTE *)(v59 + 62));
                  v66 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v60, v61, v62, v63, v64, v65);
                  if ( v66 != 0 )
                  {
                    GrahamVR_Admin_GrahamVRAdminGui__Value_6(a2, StringLiteral_Noclip, *(_BYTE *)(v66 + 132));
                    v73 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v67, v68, v69, v70, v71, v72);
                    if ( v73 != 0 )
                    {
                      v74 = *(_QWORD *)(v73 + 72);
                      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                      v75 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                              v74,
                              0,
                              0);
                      v82 = StringLiteral_Uses_gravity;
                      if ( (v75 & 1) != 0 )
                      {
                        v83 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v76, v77, v78, v79, v80, v81);
                        if ( v83 == 0 )
                          goto LABEL_32;
                        v84 = *(_QWORD *)(v83 + 72);
                        if ( v84 == 0 )
                          goto LABEL_32;
                        v85 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_useGravity)(v84, 0);
                      }
                      else
                      {
                        v85 = 0;
                      }
                      GrahamVR_Admin_GrahamVRAdminGui__Value_6(a2, v82, v85 & 1);
                      v93 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v87, v88, v89, v90, v91, v92);
                      if ( v93 != 0 )
                      {
                        v100 = *(float *)(v93 + 124);
                        v101 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v94, v95, v96, v97, v98, v99);
                        if ( v101 != 0 )
                        {
                          GrahamVR_Admin_GrahamVRAdminGui__Value_3(
                            a2,
                            StringLiteral_Gravity_scale,
                            2u,
                            StringLiteral_x,
                            v100 * *(float *)(v101 + 128));
                          v102 = *(_QWORD *)(a1 + 24);
                          if ( v102 != 0 )
                          {
                            v103 = *(_QWORD *)(v102 + 760);
                            if ( v103 != 0 )
                              return GrahamVR_Admin_GrahamVRAdminGui__Value_6(
                                       a2,
                                       StringLiteral_Frozen_by_moderator,
                                       *(_BYTE *)(v103 + 37));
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
LABEL_32:
  v104 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_Modules_PlayerStateModule___ctor(v104);
}


// ===== GrahamVR.Admin.Modules.PlayerStateModule :: public void .ctor()
// RVA 0x2FBD5EC-0x2FBD5F4
void GrahamVR_Admin_Modules_PlayerStateModule___ctor()
{
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


