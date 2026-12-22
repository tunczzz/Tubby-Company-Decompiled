// ===== Photon.Pun.Demo.Hub.DemoHubManager :: private void Awake()
// RVA 0x56A81EC-0x56A8784
__int64 __fastcall Photon_Pun_Demo_Hub_DemoHubManager__Awake(
        _QWORD *a1,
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
        __int128 a13,
        __int64 a14)
{
  __int64 v15; // x0
  int v16; // w8
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x20
  __int64 v21; // x20
  __int64 v22; // x20
  __int64 v23; // x20
  __int64 v24; // x20
  __int64 v25; // x19
  __int64 v27; // x0

  if ( (unk_6E3FA9F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__DemoHubManager_DemoData__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Cockpit_PunCockpit_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunCockpit);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Procedural);
    ((void (__fastcall *)(unsigned __int64 *))unk_2D83938)(&StringLiteral_Slot_Racer);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Simple_SlotRacing_game__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_https___doc_photonengine_com_pun_current_demos_and_tutorials);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_http___j_mp_2iwQkPJ);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SlotRacer);
    ((void (__fastcall *)(unsigned __int64 *))unk_2D83938)(&StringLiteral_Basic_Tutorial);
    ((void (__fastcall *)(unsigned __int64 *))unk_2D83938)(&StringLiteral_Procedural_World);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_DemoAsteroids_LobbyScene);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_https___doc_photonengine_com_en_us_pun_v2_demos_and_tutorial);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Chat_Scene);
    ((void (__fastcall *)(unsigned __int64 *))unk_2D83938)(&StringLiteral_Asteroids);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Procedural_Scene);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Uses_the_Chat_API__Simple_UI__You_can_enter_any_User_ID__Aut);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunBasics_Launcher);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Chat);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_BasicTutorial);
    ((void (__fastcall *)(unsigned __int64 *))unk_2D83938)(&StringLiteral_Cockpit);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_All_custom_code_for_connection__player_and_scene_management_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Controls_most_aspect_of_PUN__Connection__Lobby__Room_access_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SlotCar_Scene);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunCockpit_Scene);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_https___doc_photonengine_com_pun_current_demos_and_tutorials_0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Simple_asteroid_game_based_on_the_Unity_learning_asset__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Shows_how_to_synchronize_the_seed_of_a_procedural_world_with);
    unk_6E3FA9F = 1;
  }
  v15 = M_Photon_Pun_Demo_Cockpit_PunCockpit_TypeInfo;
  a11 = 0;
  v16 = *(_DWORD *)(M_Photon_Pun_Demo_Cockpit_PunCockpit_TypeInfo + 228LL);
  a9 = 0u;
  a10 = 0u;
  if ( v16 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v15 = M_Photon_Pun_Demo_Cockpit_PunCockpit_TypeInfo;
  }
  *(_BYTE *)(*(_QWORD *)(v15 + 184) + 8LL) = 0;
  v17 = a1[6];
  if ( v17 == 0 )
    goto LABEL_15;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v17, 0, 0);
  v18 = a1[7];
  if ( v18 == 0 )
    goto LABEL_15;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v18, 0, 0);
  v19 = a1[8];
  if ( v19 == 0 )
    goto LABEL_15;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v19, 0, 0);
  v20 = a1[10];
  a11 = 0;
  a10 = 0u;
  a9 = StringLiteral_Basic_Tutorial;
  ((void (__fastcall *)(__int128 *))unk_2D838E4)(&a9);
  *((_QWORD *)&a9 + 1) = StringLiteral_All_custom_code_for_connection__player_and_scene_management_;
  ((void (__fastcall *)(char *))unk_2D838E4)((char *)&a9 + 8);
  *(_QWORD *)&a10 = StringLiteral_PunBasics_Launcher;
  ((void (__fastcall *)(__int128 *))unk_2D838E4)(&a10);
  *((_QWORD *)&a10 + 1) = StringLiteral_https___doc_photonengine_com_en_us_pun_v2_demos_and_tutorial;
  ((void (__fastcall *)(char *))unk_2D838E4)((char *)&a10 + 8);
  if ( v20 == 0 )
    goto LABEL_15;
  a12 = a9;
  a13 = a10;
  a14 = a11;
  ((void (__fastcall *)(__int64, _QWORD, __int128 *, _QWORD))System_Collections_Generic_Dictionary_object__DemoHubManager_DemoData___Add)(
    v20,
    StringLiteral_BasicTutorial,
    &a12,
    M_Method_System_Collections_Generic_Dictionary_string__DemoHubManager_DemoData__Add__);
  v21 = a1[10];
  a11 = 0;
  a10 = 0u;
  a9 = (unsigned __int64)StringLiteral_Chat;
  ((void (__fastcall *)(__int128 *))unk_2D838E4)(&a9);
  *((_QWORD *)&a9 + 1) = StringLiteral_Uses_the_Chat_API__Simple_UI__You_can_enter_any_User_ID__Aut;
  ((void (__fastcall *)(char *))unk_2D838E4)((char *)&a9 + 8);
  *(_QWORD *)&a10 = StringLiteral_Chat_Scene;
  ((void (__fastcall *)(__int128 *))unk_2D838E4)(&a10);
  a11 = StringLiteral_http___j_mp_2iwQkPJ;
  ((void (__fastcall *)(__int64 *))unk_2D838E4)(&a11);
  if ( v21 == 0 )
    goto LABEL_15;
  a12 = a9;
  a13 = a10;
  a14 = a11;
  ((void (__fastcall *)(__int64, _QWORD, __int128 *, _QWORD))System_Collections_Generic_Dictionary_object__DemoHubManager_DemoData___Add)(
    v21,
    StringLiteral_Chat,
    &a12,
    M_Method_System_Collections_Generic_Dictionary_string__DemoHubManager_DemoData__Add__);
  v22 = a1[10];
  a11 = 0;
  a10 = 0u;
  a9 = StringLiteral_Asteroids;
  ((void (__fastcall *)(__int128 *))unk_2D838E4)(&a9);
  *((_QWORD *)&a9 + 1) = StringLiteral_Simple_asteroid_game_based_on_the_Unity_learning_asset__;
  ((void (__fastcall *)(char *))unk_2D838E4)((char *)&a9 + 8);
  *(_QWORD *)&a10 = StringLiteral_DemoAsteroids_LobbyScene;
  ((void (__fastcall *)(__int128 *))unk_2D838E4)(&a10);
  *((_QWORD *)&a10 + 1) = StringLiteral_https___doc_photonengine_com_pun_current_demos_and_tutorials;
  ((void (__fastcall *)(char *))unk_2D838E4)((char *)&a10 + 8);
  if ( v22 == 0 )
    goto LABEL_15;
  a12 = a9;
  a13 = a10;
  a14 = a11;
  ((void (__fastcall *)(__int64, unsigned __int64, __int128 *, _QWORD))System_Collections_Generic_Dictionary_object__DemoHubManager_DemoData___Add)(
    v22,
    StringLiteral_Asteroids,
    &a12,
    M_Method_System_Collections_Generic_Dictionary_string__DemoHubManager_DemoData__Add__);
  v23 = a1[10];
  a11 = 0;
  a10 = 0u;
  a9 = StringLiteral_Slot_Racer;
  ((void (__fastcall *)(__int128 *))unk_2D838E4)(&a9);
  *((_QWORD *)&a9 + 1) = StringLiteral_Simple_SlotRacing_game__;
  ((void (__fastcall *)(char *))unk_2D838E4)((char *)&a9 + 8);
  *(_QWORD *)&a10 = StringLiteral_SlotCar_Scene;
  ((void (__fastcall *)(__int128 *))unk_2D838E4)(&a10);
  if ( v23 == 0 )
    goto LABEL_15;
  a12 = a9;
  a13 = a10;
  a14 = a11;
  ((void (__fastcall *)(__int64, _QWORD, __int128 *, _QWORD))System_Collections_Generic_Dictionary_object__DemoHubManager_DemoData___Add)(
    v23,
    StringLiteral_SlotRacer,
    &a12,
    M_Method_System_Collections_Generic_Dictionary_string__DemoHubManager_DemoData__Add__);
  v24 = a1[10];
  a11 = 0;
  a10 = 0u;
  a9 = StringLiteral_Procedural_World;
  ((void (__fastcall *)(__int128 *))unk_2D838E4)(&a9);
  *((_QWORD *)&a9 + 1) = StringLiteral_Shows_how_to_synchronize_the_seed_of_a_procedural_world_with;
  ((void (__fastcall *)(char *))unk_2D838E4)((char *)&a9 + 8);
  *(_QWORD *)&a10 = StringLiteral_Procedural_Scene;
  ((void (__fastcall *)(__int128 *))unk_2D838E4)(&a10);
  *((_QWORD *)&a10 + 1) = StringLiteral_https___doc_photonengine_com_pun_current_demos_and_tutorials_0;
  ((void (__fastcall *)(char *))unk_2D838E4)((char *)&a10 + 8);
  if ( v24 == 0 )
    goto LABEL_15;
  a12 = a9;
  a13 = a10;
  a14 = a11;
  ((void (__fastcall *)(__int64, _QWORD, __int128 *, _QWORD))System_Collections_Generic_Dictionary_object__DemoHubManager_DemoData___Add)(
    v24,
    StringLiteral_Procedural,
    &a12,
    M_Method_System_Collections_Generic_Dictionary_string__DemoHubManager_DemoData__Add__);
  v25 = a1[10];
  a11 = 0;
  a10 = 0u;
  a9 = StringLiteral_Cockpit;
  ((void (__fastcall *)(__int128 *))unk_2D838E4)(&a9);
  *((_QWORD *)&a9 + 1) = StringLiteral_Controls_most_aspect_of_PUN__Connection__Lobby__Room_access_;
  ((void (__fastcall *)(char *))unk_2D838E4)((char *)&a9 + 8);
  *(_QWORD *)&a10 = StringLiteral_PunCockpit_Scene;
  ((void (__fastcall *)(__int128 *))unk_2D838E4)(&a10);
  if ( v25 != 0 )
  {
    a12 = a9;
    a13 = a10;
    a14 = a11;
    return ((__int64 (__fastcall *)(__int64, _QWORD, __int128 *, _QWORD))System_Collections_Generic_Dictionary_object__DemoHubManager_DemoData___Add)(
             v25,
             StringLiteral_PunCockpit,
             &a12,
             M_Method_System_Collections_Generic_Dictionary_string__DemoHubManager_DemoData__Add__);
  }
  else
  {
LABEL_15:
    v27 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Hub_DemoHubManager__SelectDemo(v27);
  }
}


// ===== Photon.Pun.Demo.Hub.DemoHubManager :: public void SelectDemo(string Reference)
// RVA 0x56A8784-0x56A8920
__int64 __fastcall Photon_Pun_Demo_Hub_DemoHubManager__SelectDemo(
        _QWORD *a1,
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
        __int64 a14)
{
  _QWORD *v16; // x20
  __int64 v17; // x0
  __int64 v18; // x21
  __int64 v19; // x0
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x21
  char v23; // w0
  __int64 v24; // x0
  __int64 v25; // x21
  char v26; // w0
  __int64 v27; // x0
  __int64 v28; // x19
  char v29; // w0
  __int64 v31; // x0

  if ( (unk_6E3FAA0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__DemoHubManager_DemoData__get_Item__);
    unk_6E3FAA0 = 1;
  }
  a1[11] = a2;
  v16 = a1 + 11;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 11, a2);
  v17 = a1[10];
  if ( v17 != 0 )
  {
    v18 = a1[4];
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__DemoHubManager_DemoData___get_Item)(
      &a10,
      v17,
      *v16,
      M_Method_System_Collections_Generic_Dictionary_string__DemoHubManager_DemoData__get_Item__);
    if ( v18 != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v18 + 1512LL))(
        v18,
        a10,
        *(_QWORD *)(*(_QWORD *)v18 + 1520LL));
      v19 = a1[10];
      if ( v19 != 0 )
      {
        v20 = a1[5];
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__DemoHubManager_DemoData___get_Item)(
          &a10,
          v19,
          *v16,
          M_Method_System_Collections_Generic_Dictionary_string__DemoHubManager_DemoData__get_Item__);
        if ( v20 != 0 )
        {
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v20 + 1512LL))(
            v20,
            a11,
            *(_QWORD *)(*(_QWORD *)v20 + 1520LL));
          v21 = a1[10];
          if ( v21 != 0 )
          {
            v22 = a1[6];
            ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__DemoHubManager_DemoData___get_Item)(
              &a10,
              v21,
              *v16,
              M_Method_System_Collections_Generic_Dictionary_string__DemoHubManager_DemoData__get_Item__);
            v23 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a12, 0);
            if ( v22 != 0 )
            {
              ((void (__fastcall *)(__int64, bool, _QWORD))UnityEngine_GameObject__SetActive)(v22, (v23 & 1) == 0, 0);
              v24 = a1[10];
              if ( v24 != 0 )
              {
                v25 = a1[7];
                ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__DemoHubManager_DemoData___get_Item)(
                  &a10,
                  v24,
                  *v16,
                  M_Method_System_Collections_Generic_Dictionary_string__DemoHubManager_DemoData__get_Item__);
                v26 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a13, 0);
                if ( v25 != 0 )
                {
                  ((void (__fastcall *)(__int64, bool, _QWORD))UnityEngine_GameObject__SetActive)(
                    v25,
                    (v26 & 1) == 0,
                    0);
                  v27 = a1[10];
                  if ( v27 != 0 )
                  {
                    v28 = a1[8];
                    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__DemoHubManager_DemoData___get_Item)(
                      &a10,
                      v27,
                      *v16,
                      M_Method_System_Collections_Generic_Dictionary_string__DemoHubManager_DemoData__get_Item__);
                    v29 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a14, 0);
                    if ( v28 != 0 )
                      return ((__int64 (__fastcall *)(__int64, bool, _QWORD))UnityEngine_GameObject__SetActive)(
                               v28,
                               (v29 & 1) == 0,
                               0);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v31 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Hub_DemoHubManager__OpenScene(v31);
}


// ===== Photon.Pun.Demo.Hub.DemoHubManager :: public void OpenScene()
// RVA 0x56A8920-0x56A8A18
__int64 __fastcall Photon_Pun_Demo_Hub_DemoHubManager__OpenScene(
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
        __int64 a12)
{
  __int64 v13; // x0
  __int64 v14; // x19
  __int64 v16; // x0

  if ( (unk_6E3FAA1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__DemoHubManager_DemoData__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SceneManagement_SceneManager_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Bad_setup__a_CurrentSelection_is_expected_at_this_point);
    unk_6E3FAA1 = 1;
  }
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a1 + 88), 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A98F0);
  }
  v13 = *(_QWORD *)(a1 + 80);
  if ( v13 != 0 )
  {
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__DemoHubManager_DemoData___get_Item)(
      &a10,
      v13,
      *(_QWORD *)(a1 + 88),
      M_Method_System_Collections_Generic_Dictionary_string__DemoHubManager_DemoData__get_Item__);
    v14 = a12;
    if ( *(_DWORD *)(M_UnityEngine_SceneManagement_SceneManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SceneManagement_SceneManager__LoadScene_0)(v14, 0);
  }
  else
  {
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Hub_DemoHubManager__OpenTutorialLink(v16);
  }
}


// ===== Photon.Pun.Demo.Hub.DemoHubManager :: public void OpenTutorialLink()
// RVA 0x56A8A18-0x56A8B10
__int64 __fastcall Photon_Pun_Demo_Hub_DemoHubManager__OpenTutorialLink(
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
        __int64 a13)
{
  __int64 v14; // x0
  __int64 v15; // x19
  __int64 v17; // x0

  if ( (unk_6E3FAA2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__DemoHubManager_DemoData__get_Item__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Bad_setup__a_CurrentSelection_is_expected_at_this_point);
    unk_6E3FAA2 = 1;
  }
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a1 + 88), 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A98F0);
  }
  v14 = *(_QWORD *)(a1 + 80);
  if ( v14 != 0 )
  {
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__DemoHubManager_DemoData___get_Item)(
      &a10,
      v14,
      *(_QWORD *)(a1 + 88),
      M_Method_System_Collections_Generic_Dictionary_string__DemoHubManager_DemoData__get_Item__);
    v15 = a13;
    if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Application__OpenURL)(v15, 0);
  }
  else
  {
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Hub_DemoHubManager__OpenDocLink(v17);
  }
}


// ===== Photon.Pun.Demo.Hub.DemoHubManager :: public void OpenDocLink()
// RVA 0x56A8B10-0x56A8C08
__int64 __fastcall Photon_Pun_Demo_Hub_DemoHubManager__OpenDocLink(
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
        __int64 a14)
{
  __int64 v15; // x0
  __int64 v16; // x19
  __int64 v18; // x0

  if ( (unk_6E3FAA3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__DemoHubManager_DemoData__get_Item__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Bad_setup__a_CurrentSelection_is_expected_at_this_point);
    unk_6E3FAA3 = 1;
  }
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a1 + 88), 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A98F0);
  }
  v15 = *(_QWORD *)(a1 + 80);
  if ( v15 != 0 )
  {
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__DemoHubManager_DemoData___get_Item)(
      &a10,
      v15,
      *(_QWORD *)(a1 + 88),
      M_Method_System_Collections_Generic_Dictionary_string__DemoHubManager_DemoData__get_Item__);
    v16 = a14;
    if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Application__OpenURL)(v16, 0);
  }
  else
  {
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Hub_DemoHubManager__OpenMainWebLink(v18);
  }
}


// ===== Photon.Pun.Demo.Hub.DemoHubManager :: public void OpenMainWebLink()
// RVA 0x56A8C08-0x56A8C64
void Photon_Pun_Demo_Hub_DemoHubManager__OpenMainWebLink()
{
  if ( (unk_6E3FAA4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    unk_6E3FAA4 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== Photon.Pun.Demo.Hub.DemoHubManager :: public void .ctor()
// RVA 0x56A8C64-0x56A8D10
void __fastcall Photon_Pun_Demo_Hub_DemoHubManager___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3FAA5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__DemoHubManager_DemoData___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__DemoHubManager_DemoData__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_https___doc_photonengine_com_en_us_pun_v2_getting_started_pu);
    unk_6E3FAA5 = 1;
  }
  *(_QWORD *)(a1 + 72) = StringLiteral_https___doc_photonengine_com_en_us_pun_v2_getting_started_pu;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 72);
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__DemoHubManager_DemoData__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__DemoHubManager_DemoData____ctor)(
    v2,
    M_Method_System_Collections_Generic_Dictionary_string__DemoHubManager_DemoData___ctor__);
  *(_QWORD *)(a1 + 80) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v2);
  JUMPOUT(0x62F49EC);
}


