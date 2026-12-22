// ===== GrahamVR.Admin.Modules.PlayerBodyModule :: public override string get_Tab()
// RVA 0x2FC6F88-0x2FC6FC8
__int64 GrahamVR_Admin_Modules_PlayerBodyModule__get_Tab()
{
  if ( (unk_6E34B76 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Player);
    unk_6E34B76 = 1;
  }
  return StringLiteral_Player;
}


// ===== GrahamVR.Admin.Modules.PlayerBodyModule :: public override string get_Name()
// RVA 0x2FC6FC8-0x2FC7008
__int64 GrahamVR_Admin_Modules_PlayerBodyModule__get_Name()
{
  if ( (unk_6E34B77 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Body___Speed);
    unk_6E34B77 = 1;
  }
  return StringLiteral_Body___Speed;
}


// ===== GrahamVR.Admin.Modules.PlayerBodyModule :: public override int get_Order()
// RVA 0x2FC7008-0x2FC7010
__int64 GrahamVR_Admin_Modules_PlayerBodyModule__get_Order()
{
  return 0;
}


// ===== GrahamVR.Admin.Modules.PlayerBodyModule :: public override void OnPanelOpened()
// RVA 0x2FC7010-0x2FC7084
void __fastcall GrahamVR_Admin_Modules_PlayerBodyModule__OnPanelOpened(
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
  __int64 v10; // x2
  __int64 v11; // x3
  __int64 v12; // x4
  __int64 v13; // x5
  __int64 v14; // x6
  __int64 v15; // x7
  char v16; // w0
  __int64 v17; // x0
  __int64 v18; // x2
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 v24; // x8
  __int128 v25; // q0
  __int64 v26; // x0
  __int64 v27; // x0

  Rig = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, a3, a4, a5, a6, a7, a8);
  if ( Rig == 0 )
    goto LABEL_8;
  GrahamVR_Admin_GrahamVRAdminRig__Refresh(Rig);
  if ( (v16 & 1) == 0 )
    return;
  v17 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v10, v11, v12, v13, v14, v15);
  if ( v17 == 0
    || (v24 = *(_QWORD *)(v17 + 64)) == 0
    || (*(_QWORD *)&v25 = *(_QWORD *)(v24 + 32),
        DWORD2(v25) = *(_DWORD *)(v24 + 40),
        HIDWORD(v25) = *(_DWORD *)(v24 + 112),
        *(_OWORD *)(a1 + 36) = v25,
        (v26 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v18, v19, v20, v21, v22, v23)) == 0) )
  {
LABEL_8:
    v27 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_Admin_Modules_PlayerBodyModule__OnGUI(v27);
    return;
  }
  *(_DWORD *)(a1 + 52) = *(_DWORD *)(v26 + 124);
}


// ===== GrahamVR.Admin.Modules.PlayerBodyModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FC7084-0x2FC73D0
__int64 __fastcall GrahamVR_Admin_Modules_PlayerBodyModule__OnGUI(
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
  _DWORD *v25; // x21
  float *v26; // x0
  float v27; // s10
  float v28; // s1
  float v29; // s8
  int v30; // s0
  float v31; // s1
  int v32; // s0
  float v33; // s1
  int v34; // s0
  int v35; // s0
  __int64 v36; // x2
  __int64 v37; // x3
  __int64 v38; // x4
  __int64 v39; // x5
  __int64 v40; // x6
  __int64 v41; // x7
  __int64 v42; // x0
  int v43; // s0
  __int64 result; // x0
  __int64 v45; // x0

  if ( (unk_6E34B78 & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_x);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Sprint_speed);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Acceleration);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Step_height);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Gravity);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_No_Tubby_rig_in_the_scene_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Only_changes_your_own_Tubby_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Reset__body);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Walk_speed);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__m);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__m_s);
    unk_6E34B78 = 1;
  }
  Rig = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, a3, a4, a5, a6, a7, a8);
  if ( Rig == 0 )
    goto LABEL_35;
  GrahamVR_Admin_GrahamVRAdminRig__Refresh(Rig);
  if ( (v17 & 1) == 0 )
  {
    if ( a2 != 0 )
      return GrahamVR_Admin_GrahamVRAdminGui__TextDim(a2, StringLiteral_No_Tubby_rig_in_the_scene_);
    goto LABEL_35;
  }
  v18 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v11, v12, v13, v14, v15, v16);
  if ( v18 == 0 )
    goto LABEL_35;
  v25 = *(_DWORD **)(v18 + 64);
  v26 = (float *)GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v19, v20, v21, v22, v23, v24);
  if ( v26 == nullptr || a2 == 0 )
    goto LABEL_35;
  v27 = v26[25];
  v28 = 30.0;
  v29 = v26[26];
  if ( (float)(v26[24] * 6.0) >= 30.0 )
    v28 = v26[24] * 6.0;
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Slider(
          a2,
          StringLiteral_Walk_speed,
          (float *)(a1 + 36),
          1u,
          StringLiteral__m_s,
          0.5,
          v28)
      & 1) != 0 )
  {
    if ( v25 == nullptr )
      goto LABEL_35;
    v30 = *(_DWORD *)(a1 + 36);
    *(_BYTE *)(a1 + 56) = 1;
    v25[8] = v30;
  }
  v31 = 40.0;
  if ( (float)(v27 * 6.0) >= 40.0 )
    v31 = v27 * 6.0;
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Slider(
          a2,
          StringLiteral_Sprint_speed,
          (float *)(a1 + 40),
          1u,
          StringLiteral__m_s,
          0.5,
          v31)
      & 1) != 0 )
  {
    if ( v25 == nullptr )
      goto LABEL_35;
    v32 = *(_DWORD *)(a1 + 40);
    *(_BYTE *)(a1 + 56) = 1;
    v25[9] = v32;
  }
  v33 = 200.0;
  if ( (float)(v29 * 6.0) >= 200.0 )
    v33 = v29 * 6.0;
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Slider(a2, StringLiteral_Acceleration, (float *)(a1 + 44), 0, 0, 1.0, v33) & 1) != 0 )
  {
    if ( v25 == nullptr )
      goto LABEL_35;
    v34 = *(_DWORD *)(a1 + 44);
    *(_BYTE *)(a1 + 56) = 1;
    v25[10] = v34;
  }
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Slider(
          a2,
          StringLiteral_Step_height,
          (float *)(a1 + 48),
          2u,
          StringLiteral__m,
          0.0,
          2.0)
      & 1) != 0 )
  {
    if ( v25 == nullptr )
      goto LABEL_35;
    v35 = *(_DWORD *)(a1 + 48);
    *(_BYTE *)(a1 + 56) = 1;
    v25[28] = v35;
  }
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Slider(
          a2,
          StringLiteral_Gravity,
          (float *)(a1 + 52),
          2u,
          StringLiteral_x,
          -1.0,
          3.0)
      & 1) != 0 )
  {
    v42 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v36, v37, v38, v39, v40, v41);
    if ( v42 == 0 )
    {
LABEL_35:
      v45 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Admin_Modules_PlayerBodyModule__ResetAll(v45);
    }
    v43 = *(_DWORD *)(a1 + 52);
    *(_BYTE *)(a1 + 56) = 1;
    *(_DWORD *)(v42 + 124) = v43;
  }
  GrahamVR_Admin_GrahamVRAdminGui__TextDim(a2, StringLiteral_Only_changes_your_own_Tubby_);
  result = GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Reset__body);
  if ( (result & 1) != 0 )
  {
    v45 = a1;
    return GrahamVR_Admin_Modules_PlayerBodyModule__ResetAll(v45);
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.PlayerBodyModule :: private void ResetAll()
// RVA 0x2FC73D0-0x2FC7470
void __fastcall GrahamVR_Admin_Modules_PlayerBodyModule__ResetAll(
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
  __int64 v10; // x2
  __int64 v11; // x3
  __int64 v12; // x4
  __int64 v13; // x5
  __int64 v14; // x6
  __int64 v15; // x7
  char v16; // w0
  _DWORD *v17; // x0
  __int64 v18; // x2
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  int v24; // s8
  int v25; // s9
  int v26; // s10
  int v27; // s11
  __int64 v28; // x0
  __int64 v29; // x2
  __int64 v30; // x3
  __int64 v31; // x4
  __int64 v32; // x5
  __int64 v33; // x6
  __int64 v34; // x7
  _DWORD *v35; // x8
  __int64 v36; // x0
  __int64 v37; // x0

  *(_BYTE *)(a1 + 56) = 0;
  Rig = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, a3, a4, a5, a6, a7, a8);
  if ( Rig == 0 )
    goto LABEL_9;
  GrahamVR_Admin_GrahamVRAdminRig__Refresh(Rig);
  if ( (v16 & 1) == 0 )
    return;
  v17 = (_DWORD *)GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v10, v11, v12, v13, v14, v15);
  if ( v17 == nullptr )
    goto LABEL_9;
  v24 = v17[24];
  v25 = v17[25];
  v26 = v17[26];
  v27 = v17[27];
  v28 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v18, v19, v20, v21, v22, v23);
  if ( v28 == 0
    || (v35 = *(_DWORD **)(v28 + 64)) == nullptr
    || (v35[8] = v24,
        v35[9] = v25,
        v35[10] = v26,
        v35[28] = v27,
        (v36 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v29, v30, v31, v32, v33, v34)) == 0) )
  {
LABEL_9:
    v37 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_Admin_Modules_PlayerBodyModule__OnShutdown(v37);
    return;
  }
  *(_DWORD *)(a1 + 36) = v24;
  *(_DWORD *)(a1 + 40) = v25;
  *(_DWORD *)(v36 + 124) = 1065353216;
  *(_DWORD *)(a1 + 44) = v26;
  *(_DWORD *)(a1 + 48) = v27;
  *(_DWORD *)(a1 + 52) = 1065353216;
}


// ===== GrahamVR.Admin.Modules.PlayerBodyModule :: public override void OnShutdown()
// RVA 0x2FC7470-0x2FC7480
void __fastcall GrahamVR_Admin_Modules_PlayerBodyModule__OnShutdown(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  if ( *(_BYTE *)(a1 + 56) != 0 )
    GrahamVR_Admin_Modules_PlayerBodyModule__ResetAll(a1, a2, a3, a4, a5, a6, a7, a8);
}


// ===== GrahamVR.Admin.Modules.PlayerBodyModule :: public void .ctor()
// RVA 0x2FC7480-0x2FC749C
void __fastcall GrahamVR_Admin_Modules_PlayerBodyModule___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 52) = 1065353216;
  *(_OWORD *)(a1 + 36) = unk_1133620;
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


