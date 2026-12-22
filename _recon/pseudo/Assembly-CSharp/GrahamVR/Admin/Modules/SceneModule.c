// ===== GrahamVR.Admin.Modules.SceneModule :: public override string get_Tab()
// RVA 0x2FDA9CC-0x2FDAA0C
__int64 GrahamVR_Admin_Modules_SceneModule__get_Tab()
{
  if ( (unk_6E34C36 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_World);
    unk_6E34C36 = 1;
  }
  return StringLiteral_World;
}


// ===== GrahamVR.Admin.Modules.SceneModule :: public override string get_Name()
// RVA 0x2FDAA0C-0x2FDAA4C
__int64 GrahamVR_Admin_Modules_SceneModule__get_Name()
{
  if ( (unk_6E34C37 & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Scene);
    unk_6E34C37 = 1;
  }
  return StringLiteral_Scene;
}


// ===== GrahamVR.Admin.Modules.SceneModule :: public override int get_Order()
// RVA 0x2FDAA4C-0x2FDAA54
__int64 GrahamVR_Admin_Modules_SceneModule__get_Order()
{
  return 30;
}


// ===== GrahamVR.Admin.Modules.SceneModule :: protected override void OnInit()
// RVA 0x2FDAA54-0x2FDAB88
__int64 __fastcall GrahamVR_Admin_Modules_SceneModule__OnInit(__int64 a1)
{
  int v2; // w21
  __int64 v3; // x0
  __int64 *v4; // x19
  __int64 result; // x0
  unsigned __int64 v6; // x20
  __int64 v7; // x23
  __int64 i; // x24
  __int64 v9; // x25
  __int64 v10; // x21
  __int64 v11; // x0
  __int64 v12; // x0

  if ( (unk_6E34C38 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IO_Path_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SceneManagement_SceneManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    unk_6E34C38 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_SceneManagement_SceneManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v2 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_SceneManagement_SceneManager__get_sceneCountInBuildSettings)(0);
  v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_string___TypeInfo, (unsigned int)v2);
  *(_QWORD *)(a1 + 40) = v3;
  v4 = (__int64 *)(a1 + 40);
  result = ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v4, v3);
  if ( v2 >= 1 )
  {
    v6 = 0;
    v7 = (unsigned int)v2;
    for ( i = 32; ; i += 8 )
    {
      v9 = *v4;
      v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_SceneManagement_SceneUtility__GetScenePathByBuildIndex)(
              (unsigned int)v6,
              0);
      if ( *(_DWORD *)(M_System_IO_Path_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_IO_Path_TypeInfo);
      v11 = ((__int64 (__fastcall *)(__int64, _QWORD))System_IO_Path__GetFileNameWithoutExtension)(v10, 0);
      if ( v9 == 0 )
        break;
      if ( v6 >= *(unsigned int *)(v9 + 24) )
        goto LABEL_14;
      *(_QWORD *)(v9 + i) = v11;
      result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v9 + i, v11);
      if ( v7 == ++v6 )
        return result;
    }
    v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v11);
LABEL_14:
    v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v11);
    return GrahamVR_Admin_Modules_SceneModule__OnTabShown(v12);
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.SceneModule :: public override void OnTabShown()
// RVA 0x2FDAB88-0x2FDAC28
__int64 __fastcall GrahamVR_Admin_Modules_SceneModule__OnTabShown(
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
  __int64 result; // x0

  if ( (unk_6E34C39 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SceneManagement_SceneManager_TypeInfo);
    unk_6E34C39 = 1;
  }
  HIDWORD(a10) = 0;
  if ( *(_DWORD *)(M_UnityEngine_SceneManagement_SceneManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  HIDWORD(a10) = ((__int64 (__fastcall *)(_QWORD))UnityEngine_SceneManagement_SceneManager__GetActiveScene)(0);
  v11 = ((__int64 (__fastcall *)(char *, _QWORD))UnityEngine_SceneManagement_Scene__get_name)((char *)&a10 + 4, 0);
  *(_QWORD *)(a1 + 56) = v11;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v11);
  result = ((__int64 (__fastcall *)(char *, _QWORD))UnityEngine_SceneManagement_Scene__get_buildIndex)(
             (char *)&a10 + 4,
             0);
  *(_DWORD *)(a1 + 64) = result;
  if ( (result & 0x80000000) == 0 )
    *(_DWORD *)(a1 + 48) = result;
  return result;
}


// ===== GrahamVR.Admin.Modules.SceneModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FDAC28-0x2FDAEB8
__int64 __fastcall GrahamVR_Admin_Modules_SceneModule__OnGUI(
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
  float *v12; // x8
  unsigned int v13; // w21
  __int64 v14; // x3
  __int64 result; // x0
  __int64 v16; // x8
  int v17; // w10
  int v18; // w8
  unsigned int v19; // w19
  __int64 v20; // x0

  if ( (unk_6E34C3A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SceneManagement_SceneManager_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Scene__pick);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_No_scenes_in_Build_Settings_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Build_index);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Reload_scene);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Load_selected);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Active_scene);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_You_re_in_a_room__loading_a_scene_can_desync_you__Leave_firs);
    unk_6E34C3A = 1;
  }
  HIDWORD(a10) = 0;
  if ( a2 == 0 )
    goto LABEL_34;
  GrahamVR_Admin_GrahamVRAdminGui__Value_1(a2, StringLiteral_Active_scene, *(_QWORD *)(a1 + 56));
  GrahamVR_Admin_GrahamVRAdminGui__Value_4(a2, StringLiteral_Build_index, *(_DWORD *)(a1 + 64), 0);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) != 0 )
  {
    v12 = *(float **)(a2 + 112);
    if ( v12 == nullptr )
      goto LABEL_34;
    GrahamVR_Admin_GrahamVRAdminGui__Text_0(
      a2,
      StringLiteral_You_re_in_a_room__loading_a_scene_can_desync_you__Leave_firs,
      v12[56],
      v12[57],
      v12[58]);
  }
  if ( (GrahamVR_Admin_GrahamVRAdminGui__ConfirmButton(a2, StringLiteral_Reload_scene, 0.0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_SceneManagement_SceneManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    HIDWORD(a10) = ((__int64 (__fastcall *)(_QWORD))UnityEngine_SceneManagement_SceneManager__GetActiveScene)(0);
    if ( (((__int64 (__fastcall *)(char *, _QWORD))UnityEngine_SceneManagement_Scene__get_buildIndex)(
            (char *)&a10 + 4,
            0)
        & 0x80000000) != 0 )
    {
      v13 = 0;
    }
    else
    {
      if ( *(_DWORD *)(M_UnityEngine_SceneManagement_SceneManager_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      HIDWORD(a10) = ((__int64 (__fastcall *)(_QWORD))UnityEngine_SceneManagement_SceneManager__GetActiveScene)(0);
      v13 = ((__int64 (__fastcall *)(char *, _QWORD))UnityEngine_SceneManagement_Scene__get_buildIndex)(
              (char *)&a10 + 4,
              0);
    }
    if ( *(_DWORD *)(M_UnityEngine_SceneManagement_SceneManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_SceneManagement_SceneManager__LoadScene_2)(v13, 0);
  }
  v14 = *(_QWORD *)(a1 + 40);
  if ( v14 == 0 )
    goto LABEL_34;
  if ( *(_QWORD *)(v14 + 24) == 0 )
    return GrahamVR_Admin_GrahamVRAdminGui__TextDim(a2, StringLiteral_No_scenes_in_Build_Settings_);
  GrahamVR_Admin_GrahamVRAdminGui__Dropdown(a2, StringLiteral_Scene__pick, (int *)(a1 + 48), v14, -1);
  result = GrahamVR_Admin_GrahamVRAdminGui__ConfirmButton(a2, StringLiteral_Load_selected, 0.0);
  if ( (result & 1) == 0 )
    return result;
  v16 = *(_QWORD *)(a1 + 40);
  if ( v16 == 0 )
  {
LABEL_34:
    v20 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_SceneModule___ctor(v20);
  }
  v17 = *(_DWORD *)(a1 + 48);
  v18 = *(_DWORD *)(v16 + 24) - 1;
  if ( v17 < v18 )
    v18 = *(_DWORD *)(a1 + 48);
  if ( v17 >= 0 )
    v19 = v18;
  else
    v19 = 0;
  if ( *(_DWORD *)(M_UnityEngine_SceneManagement_SceneManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_SceneManagement_SceneManager__LoadScene_2)(v19, 0);
}


// ===== GrahamVR.Admin.Modules.SceneModule :: public void .ctor()
// RVA 0x2FDAEB8-0x2FDAF44
void __fastcall GrahamVR_Admin_Modules_SceneModule___ctor(__int64 a1)
{
  if ( (unk_6E34C3B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    unk_6E34C3B = 1;
  }
  *(_QWORD *)(a1 + 40) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_string___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  *(_QWORD *)(a1 + 56) = **(_QWORD **)(unk_6E4F698 + 184LL);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 56);
  *(_DWORD *)(a1 + 64) = -1;
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


