// ===== ChangePOV.OnCameraChanged :: public void .ctor(object object, IntPtr method)
// RVA 0x30EA6E0-0x30EA790
__int64 __fastcall ExitGames_Demos_DemoPunVoice_ChangePOV_OnCameraChanged___ctor(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  int v7; // w22
  __int64 result; // x0
  void *v9; // x8
  __int64 v10; // x9
  __int64 v11; // x0
  __int64 v12; // x0

  v3 = *(_QWORD *)(a3 + 8);
  a1[5] = a3;
  a1[2] = v3;
  a1[4] = a2;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 4);
  v7 = *(unsigned __int8 *)(a3 + 82);
  a1[8] = a1;
  result = ((__int64 (__fastcall *)(__int64))unk_2D83A3C)(a3);
  if ( (result & 1) != 0 )
  {
    if ( v7 == 1 )
    {
      v9 = &unk_296DD94;
LABEL_8:
      a1[3] = v9;
      goto LABEL_9;
    }
    goto LABEL_6;
  }
  if ( v7 == 0 )
  {
    v9 = &unk_296DD78;
    goto LABEL_8;
  }
  if ( a2 != 0 )
  {
LABEL_6:
    v10 = a1[4];
    a1[3] = a1[2];
    a1[8] = v10;
LABEL_9:
    a1[7] = &unk_296DD30;
    return result;
  }
  v11 = ((__int64 (__fastcall *)(_QWORD, const char *))unk_2D83BFC)(
          0,
          "Delegate to an instance method cannot have null 'this'.");
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v11, 0);
  return ExitGames_Demos_DemoPunVoice_ChangePOV__add_CameraChanged(v12);
}


// ===== ExitGames.Demos.DemoPunVoice.ChangePOV :: public static void add_CameraChanged(ChangePOV.OnCameraChanged value)
// RVA 0x30EA790-0x30EA848
__int64 __fastcall ExitGames_Demos_DemoPunVoice_ChangePOV__add_CameraChanged(__int64 a1)
{
  __int64 v2; // x20
  _QWORD *v3; // x0
  __int64 result; // x0
  bool v5; // zf
  __int64 v6; // x0

  if ( (unk_6E35345 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Demos_DemoPunVoice_ChangePOV_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Demos_DemoPunVoice_ChangePOV_OnCameraChanged_TypeInfo);
    unk_6E35345 = 1;
  }
  v2 = **(_QWORD **)(M_ExitGames_Demos_DemoPunVoice_ChangePOV_TypeInfo + 184LL);
  while ( 1 )
  {
    v3 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v2, a1, 0);
    if ( v3 != nullptr && *v3 != M_ExitGames_Demos_DemoPunVoice_ChangePOV_OnCameraChanged_TypeInfo )
      break;
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD *, __int64))unk_2DBC578)(
               *(_QWORD *)(M_ExitGames_Demos_DemoPunVoice_ChangePOV_TypeInfo + 184LL),
               v3,
               v2);
    v5 = result == v2;
    v2 = result;
    if ( v5 )
      return result;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v3);
  return ExitGames_Demos_DemoPunVoice_BaseController__OnDisable(v6);
}


// ===== ExitGames.Demos.DemoPunVoice.ChangePOV :: public static void remove_CameraChanged(ChangePOV.OnCameraChanged value)
// RVA 0x30EA8B0-0x30EA968
__int64 __fastcall ExitGames_Demos_DemoPunVoice_ChangePOV__remove_CameraChanged(__int64 a1)
{
  __int64 v2; // x20
  _QWORD *v3; // x0
  __int64 result; // x0
  bool v5; // zf
  _QWORD *v6; // x0
  __int64 v7; // x1

  if ( (unk_6E35346 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Demos_DemoPunVoice_ChangePOV_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Demos_DemoPunVoice_ChangePOV_OnCameraChanged_TypeInfo);
    unk_6E35346 = 1;
  }
  v2 = **(_QWORD **)(M_ExitGames_Demos_DemoPunVoice_ChangePOV_TypeInfo + 184LL);
  while ( 1 )
  {
    v3 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v2, a1, 0);
    if ( v3 != nullptr && *v3 != M_ExitGames_Demos_DemoPunVoice_ChangePOV_OnCameraChanged_TypeInfo )
      break;
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD *, __int64))unk_2DBC578)(
               *(_QWORD *)(M_ExitGames_Demos_DemoPunVoice_ChangePOV_TypeInfo + 184LL),
               v3,
               v2);
    v5 = result == v2;
    v2 = result;
    if ( v5 )
      return result;
  }
  v6 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v3);
  return ExitGames_Demos_DemoPunVoice_BaseController__ChangePOV_CameraChanged(v6, v7);
}


// ===== ExitGames.Demos.DemoPunVoice.ChangePOV :: private void OnEnable()
// RVA 0x30EB270-0x30EB318
void __fastcall ExitGames_Demos_DemoPunVoice_ChangePOV__OnEnable(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E35347 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Demos_DemoPunVoice_ChangePOV_OnCharacterInstantiated__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Demos_DemoPunVoice_CharacterInstantiation_OnCharacterInstantiated_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E35347 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Demos_DemoPunVoice_CharacterInstantiation_OnCharacterInstantiated_TypeInfo);
  ExitGames_Demos_DemoPunVoice_CharacterInstantiation_OnCharacterInstantiated___ctor(
    v2,
    a1,
    M_Method_ExitGames_Demos_DemoPunVoice_ChangePOV_OnCharacterInstantiated__);
  ExitGames_Demos_DemoPunVoice_CharacterInstantiation__add_CharacterInstantiated(v2);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__AddCallbackTarget(a1);
}


// ===== ExitGames.Demos.DemoPunVoice.ChangePOV :: private void OnDisable()
// RVA 0x30EB480-0x30EB528
__int64 __fastcall ExitGames_Demos_DemoPunVoice_ChangePOV__OnDisable(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E35348 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Demos_DemoPunVoice_ChangePOV_OnCharacterInstantiated__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Demos_DemoPunVoice_CharacterInstantiation_OnCharacterInstantiated_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E35348 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Demos_DemoPunVoice_CharacterInstantiation_OnCharacterInstantiated_TypeInfo);
  ExitGames_Demos_DemoPunVoice_CharacterInstantiation_OnCharacterInstantiated___ctor(
    v2,
    a1,
    M_Method_ExitGames_Demos_DemoPunVoice_ChangePOV_OnCharacterInstantiated__);
  ExitGames_Demos_DemoPunVoice_CharacterInstantiation__remove_CharacterInstantiated(v2);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__RemoveCallbackTarget(a1);
}


// ===== ExitGames.Demos.DemoPunVoice.ChangePOV :: private void Start()
// RVA 0x30EB5E0-0x30EB7FC
__int64 __fastcall ExitGames_Demos_DemoPunVoice_ChangePOV__Start(__int64 a1)
{
  __int64 v2; // x0
  _QWORD *v3; // x20
  __int64 v4; // x0
  int v5; // s0
  int v6; // s8
  __int64 v7; // x0
  int v8; // s1
  int v9; // s9
  __int64 v10; // x0
  __int64 v11; // x0
  int v12; // s2
  __int64 v13; // x0
  int v14; // s0
  int v15; // s8
  __int64 v16; // x0
  int v17; // s1
  int v18; // s9
  __int64 v19; // x0
  int v20; // s2
  int v21; // s10
  __int64 v22; // x0
  __int64 v23; // x0
  int v24; // s3
  __int64 v25; // x0
  __int64 v26; // x8
  __int64 v27; // x20
  __int64 v28; // x21
  __int64 v29; // x8
  __int64 v30; // x20
  __int64 v31; // x21
  __int64 v32; // x0

  if ( (unk_6E35349 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Demos_DemoPunVoice_ChangePOV_OrthographicMode__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Demos_DemoPunVoice_ChangePOV_ThirdPersonMode__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    unk_6E35349 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
  *(_QWORD *)(a1 + 88) = v2;
  v3 = (_QWORD *)(a1 + 88);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 88, v2);
  if ( *(_QWORD *)(a1 + 88) != 0 )
  {
    v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(*(_QWORD *)(a1 + 88), 0);
    if ( v4 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v4, 0);
      if ( *v3 != 0 )
      {
        v6 = v5;
        v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(*v3, 0);
        if ( v7 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v7, 0);
          if ( *v3 != 0 )
          {
            v9 = v8;
            v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(*v3, 0);
            if ( v10 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v10, 0);
              v11 = *(_QWORD *)(a1 + 88);
              *(_DWORD *)(a1 + 56) = v6;
              *(_DWORD *)(a1 + 60) = v9;
              *(_DWORD *)(a1 + 64) = v12;
              if ( v11 != 0 )
              {
                v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v11, 0);
                if ( v13 != 0 )
                {
                  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v13, 0);
                  if ( *v3 != 0 )
                  {
                    v15 = v14;
                    v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(*v3, 0);
                    if ( v16 != 0 )
                    {
                      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v16, 0);
                      if ( *v3 != 0 )
                      {
                        v18 = v17;
                        v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(*v3, 0);
                        if ( v19 != 0 )
                        {
                          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v19, 0);
                          if ( *v3 != 0 )
                          {
                            v21 = v20;
                            v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(*v3, 0);
                            if ( v22 != 0 )
                            {
                              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v22, 0);
                              v23 = *(_QWORD *)(a1 + 104);
                              *(_DWORD *)(a1 + 68) = v15;
                              *(_DWORD *)(a1 + 72) = v18;
                              *(_DWORD *)(a1 + 76) = v21;
                              *(_DWORD *)(a1 + 80) = v24;
                              if ( v23 != 0 )
                              {
                                v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(
                                        v23,
                                        0);
                                if ( v25 != 0 )
                                {
                                  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(
                                    v25,
                                    0,
                                    0);
                                  v26 = *(_QWORD *)(a1 + 112);
                                  if ( v26 != 0 )
                                  {
                                    v27 = *(_QWORD *)(v26 + 256);
                                    v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
                                    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
                                      v28,
                                      a1,
                                      M_Method_ExitGames_Demos_DemoPunVoice_ChangePOV_ThirdPersonMode__,
                                      0);
                                    if ( v27 != 0 )
                                    {
                                      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(
                                        v27,
                                        v28,
                                        0);
                                      v29 = *(_QWORD *)(a1 + 120);
                                      if ( v29 != 0 )
                                      {
                                        v30 = *(_QWORD *)(v29 + 256);
                                        v31 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
                                        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
                                          v31,
                                          a1,
                                          M_Method_ExitGames_Demos_DemoPunVoice_ChangePOV_OrthographicMode__,
                                          0);
                                        if ( v30 != 0 )
                                          JUMPOUT(0x630746C);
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
  v32 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Demos_DemoPunVoice_ChangePOV__OnCharacterInstantiated(v32);
}


// ===== ExitGames.Demos.DemoPunVoice.ChangePOV :: private void OnCharacterInstantiated(GameObject character)
// RVA 0x30EB7FC-0x30EB904
__int64 __fastcall ExitGames_Demos_DemoPunVoice_ChangePOV__OnCharacterInstantiated(_QWORD *a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  _QWORD *v9; // x19
  __int64 v10; // x0

  if ( (unk_6E3534A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_FirstPersonController___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_OrthographicController___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_ThirdPersonController___);
    unk_6E3534A = 1;
  }
  if ( a2 != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
           a2,
           M_Method_UnityEngine_GameObject_GetComponent_FirstPersonController___);
    a1[4] = v4;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 4, v4);
    v5 = a1[4];
    if ( v5 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v5, 0, 0);
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
             a2,
             M_Method_UnityEngine_GameObject_GetComponent_ThirdPersonController___);
      a1[5] = v6;
      ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 5, v6);
      v7 = a1[5];
      if ( v7 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v7, 0, 0);
        v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
               a2,
               M_Method_UnityEngine_GameObject_GetComponent_OrthographicController___);
        a1[6] = v8;
        v9 = a1 + 6;
        ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v9, v8);
        if ( v9[6] != 0 )
          JUMPOUT(0x62F1A18);
      }
    }
  }
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Demos_DemoPunVoice_ChangePOV__FirstPersonMode(v10);
}


// ===== ExitGames.Demos.DemoPunVoice.ChangePOV :: private void FirstPersonMode()
// RVA 0x30EB904-0x30EB90C
__int64 __fastcall ExitGames_Demos_DemoPunVoice_ChangePOV__FirstPersonMode(__int64 a1)
{
  return ExitGames_Demos_DemoPunVoice_ChangePOV__ToggleMode(a1, *(_QWORD *)(a1 + 32));
}


// ===== ExitGames.Demos.DemoPunVoice.ChangePOV :: private void ToggleMode(BaseController controller)
// RVA 0x30EB90C-0x30EBA84
__int64 __fastcall ExitGames_Demos_DemoPunVoice_ChangePOV__ToggleMode(_QWORD *a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x21
  __int64 v9; // x22
  char v10; // w0
  __int64 v11; // x21
  char v12; // w0
  __int64 v13; // x21
  char v14; // w0
  __int64 v15; // x0
  __int64 v16; // x0

  if ( (unk_6E3534B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3534B = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( a2 != 0 )
    {
      v5 = *(_QWORD *)(a2 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0);
      if ( (result & 1) != 0 )
        return result;
      v6 = *(_QWORD *)(a2 + 32);
      if ( v6 != 0 )
      {
        v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v6, 0);
        if ( v7 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v7, 1, 0);
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Behaviour__set_enabled)(a2, 1, 0);
          v8 = a1[13];
          v9 = a1[4];
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v10 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(a2, v9, 0);
          if ( v8 != 0 )
          {
            ((void (__fastcall *)(__int64, bool, _QWORD))UnityEngine_UI_Selectable__set_interactable)(
              v8,
              (v10 & 1) == 0,
              0);
            v11 = a1[14];
            v12 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, a1[5], 0);
            if ( v11 != 0 )
            {
              ((void (__fastcall *)(__int64, bool, _QWORD))UnityEngine_UI_Selectable__set_interactable)(
                v11,
                (v12 & 1) == 0,
                0);
              v13 = a1[15];
              v14 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, a1[6], 0);
              if ( v13 != 0 )
              {
                v15 = ((__int64 (__fastcall *)(__int64, bool, _QWORD))UnityEngine_UI_Selectable__set_interactable)(
                        v13,
                        (v14 & 1) == 0,
                        0);
                return ExitGames_Demos_DemoPunVoice_ChangePOV__BroadcastChange(v15, *(_QWORD *)(a2 + 32));
              }
            }
          }
        }
      }
    }
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Demos_DemoPunVoice_ChangePOV__ThirdPersonMode(v16);
  }
  return result;
}


// ===== ExitGames.Demos.DemoPunVoice.ChangePOV :: private void ThirdPersonMode()
// RVA 0x30EBA84-0x30EBA8C
__int64 __fastcall ExitGames_Demos_DemoPunVoice_ChangePOV__ThirdPersonMode(_QWORD *a1)
{
  return ExitGames_Demos_DemoPunVoice_ChangePOV__ToggleMode(a1, a1[5]);
}


// ===== ExitGames.Demos.DemoPunVoice.ChangePOV :: private void OrthographicMode()
// RVA 0x30EBA8C-0x30EBA94
__int64 __fastcall ExitGames_Demos_DemoPunVoice_ChangePOV__OrthographicMode(_QWORD *a1)
{
  return ExitGames_Demos_DemoPunVoice_ChangePOV__ToggleMode(a1, a1[6]);
}


// ===== ExitGames.Demos.DemoPunVoice.ChangePOV :: private void BroadcastChange(Camera camera)
// RVA 0x30EBA94-0x30EBB38
__int64 __fastcall ExitGames_Demos_DemoPunVoice_ChangePOV__BroadcastChange(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v4; // x8

  if ( (unk_6E3534C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Demos_DemoPunVoice_ChangePOV_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3534C = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0);
  if ( (result & 1) == 0 )
  {
    v4 = **(_QWORD **)(M_ExitGames_Demos_DemoPunVoice_ChangePOV_TypeInfo + 184LL);
    if ( v4 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v4 + 24))(
               *(_QWORD *)(v4 + 64),
               a2,
               *(_QWORD *)(v4 + 40));
  }
  return result;
}


// ===== ExitGames.Demos.DemoPunVoice.ChangePOV :: public void OnFriendListUpdate(List<FriendInfo> friendList)
// RVA 0x30EBB38-0x30EBB3C
void ExitGames_Demos_DemoPunVoice_ChangePOV__OnFriendListUpdate()
{
  ;
}


// ===== ExitGames.Demos.DemoPunVoice.ChangePOV :: public void OnCreatedRoom()
// RVA 0x30EBB3C-0x30EBB40
void ExitGames_Demos_DemoPunVoice_ChangePOV__OnCreatedRoom()
{
  ;
}


// ===== ExitGames.Demos.DemoPunVoice.ChangePOV :: public void OnCreateRoomFailed(short returnCode, string message)
// RVA 0x30EBB40-0x30EBB44
void ExitGames_Demos_DemoPunVoice_ChangePOV__OnCreateRoomFailed()
{
  ;
}


// ===== ExitGames.Demos.DemoPunVoice.ChangePOV :: public void OnJoinedRoom()
// RVA 0x30EBB44-0x30EBB48
void ExitGames_Demos_DemoPunVoice_ChangePOV__OnJoinedRoom()
{
  ;
}


// ===== ExitGames.Demos.DemoPunVoice.ChangePOV :: public void OnJoinRoomFailed(short returnCode, string message)
// RVA 0x30EBB48-0x30EBB4C
void ExitGames_Demos_DemoPunVoice_ChangePOV__OnJoinRoomFailed()
{
  ;
}


// ===== ExitGames.Demos.DemoPunVoice.ChangePOV :: public void OnJoinRandomFailed(short returnCode, string message)
// RVA 0x30EBB4C-0x30EBB50
void ExitGames_Demos_DemoPunVoice_ChangePOV__OnJoinRandomFailed()
{
  ;
}


// ===== ExitGames.Demos.DemoPunVoice.ChangePOV :: public void OnLeftRoom()
// RVA 0x30EBB50-0x30EBC6C
__int64 __fastcall ExitGames_Demos_DemoPunVoice_ChangePOV__OnLeftRoom(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0

  if ( (unk_6E3534D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3534D = 1;
  }
  v2 = *(_QWORD *)(a1 + 88);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0) & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 88);
    if ( v3 == 0 )
      goto LABEL_17;
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v3, 0);
    if ( v4 == 0 )
      goto LABEL_17;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v4, 1, 0);
  }
  v5 = *(_QWORD *)(a1 + 104);
  if ( v5 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_Selectable__set_interactable)(v5, 1, 0);
    v6 = *(_QWORD *)(a1 + 112);
    if ( v6 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_Selectable__set_interactable)(v6, 1, 0);
      v7 = *(_QWORD *)(a1 + 120);
      if ( v7 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Selectable__set_interactable)(v7, 0, 0);
        v8 = *(_QWORD *)(a1 + 88);
        if ( v8 != 0 )
        {
          v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v8, 0);
          if ( v9 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
              v9,
              0,
              *(float *)(a1 + 56),
              *(float *)(a1 + 60),
              *(float *)(a1 + 64));
            v10 = *(_QWORD *)(a1 + 88);
            if ( v10 != 0 )
            {
              v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v10, 0);
              if ( v11 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
                  v11,
                  0,
                  *(float *)(a1 + 68),
                  *(float *)(a1 + 72),
                  *(float *)(a1 + 76),
                  *(float *)(a1 + 80));
                if ( *(_QWORD *)(a1 + 96) != 0 )
                  JUMPOUT(0x62F1A18);
              }
            }
          }
        }
      }
    }
  }
LABEL_17:
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Demos_DemoPunVoice_ChangePOV___ctor(v12);
}


// ===== ExitGames.Demos.DemoPunVoice.ChangePOV :: public void .ctor()
// RVA 0x30EBC6C-0x30EBC74
void ExitGames_Demos_DemoPunVoice_ChangePOV___ctor()
{
  JUMPOUT(0x62F49EC);
}


// ===== ChangePOV.OnCameraChanged :: public virtual void Invoke(Camera newCamera)
// RVA 0x30EBC74-0x30EBC88
__int64 __fastcall ExitGames_Demos_DemoPunVoice_ChangePOV_OnCameraChanged__Invoke(__int64 a1, __int64 a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(a1 + 24))(*(_QWORD *)(a1 + 64), a2, *(_QWORD *)(a1 + 40));
}


// ===== ChangePOV.OnCameraChanged :: public virtual IAsyncResult BeginInvoke(Camera newCamera, AsyncCallback callback, object object)
// RVA 0x30EBC88-0x30EBCA8
__int64 __fastcall ExitGames_Demos_DemoPunVoice_ChangePOV_OnCameraChanged__BeginInvoke(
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
  a9 = a2;
  return ((__int64 (__fastcall *)(__int64, __int64 *))unk_2D838F4)(a1, &a9);
}


// ===== ChangePOV.OnCameraChanged :: public virtual void EndInvoke(IAsyncResult result)
// RVA 0x30EBCA8-0x30EBCB4
void ExitGames_Demos_DemoPunVoice_ChangePOV_OnCameraChanged__EndInvoke()
{
  JUMPOUT(0x2D838F8);
}


