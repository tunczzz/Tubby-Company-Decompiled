// ===== CharacterInstantiation.OnCharacterInstantiated :: public void .ctor(object object, IntPtr method)
// RVA 0x30EB318-0x30EB3C8
__int64 __fastcall ExitGames_Demos_DemoPunVoice_CharacterInstantiation_OnCharacterInstantiated___ctor(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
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
      v9 = &unk_296DE08;
LABEL_8:
      a1[3] = v9;
      goto LABEL_9;
    }
    goto LABEL_6;
  }
  if ( v7 == 0 )
  {
    v9 = &unk_296DDEC;
    goto LABEL_8;
  }
  if ( a2 != 0 )
  {
LABEL_6:
    v10 = a1[4];
    a1[3] = a1[2];
    a1[8] = v10;
LABEL_9:
    a1[7] = &unk_296DDA4;
    return result;
  }
  v11 = ((__int64 (__fastcall *)(_QWORD, const char *))unk_2D83BFC)(
          0,
          "Delegate to an instance method cannot have null 'this'.");
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v11, 0);
  return ExitGames_Demos_DemoPunVoice_CharacterInstantiation__add_CharacterInstantiated(v12);
}


// ===== ExitGames.Demos.DemoPunVoice.CharacterInstantiation :: public static void add_CharacterInstantiated(CharacterInstantiation.OnCharacterInstantiated value)
// RVA 0x30EB3C8-0x30EB480
__int64 __fastcall ExitGames_Demos_DemoPunVoice_CharacterInstantiation__add_CharacterInstantiated(__int64 a1)
{
  __int64 v2; // x20
  _QWORD *v3; // x0
  __int64 result; // x0
  bool v5; // zf
  __int64 v6; // x0

  if ( (unk_6E3534E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Demos_DemoPunVoice_CharacterInstantiation_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Demos_DemoPunVoice_CharacterInstantiation_OnCharacterInstantiated_TypeInfo);
    unk_6E3534E = 1;
  }
  v2 = **(_QWORD **)(M_ExitGames_Demos_DemoPunVoice_CharacterInstantiation_TypeInfo + 184LL);
  while ( 1 )
  {
    v3 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v2, a1, 0);
    if ( v3 != nullptr && *v3 != M_ExitGames_Demos_DemoPunVoice_CharacterInstantiation_OnCharacterInstantiated_TypeInfo )
      break;
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD *, __int64))unk_2DBC578)(
               *(_QWORD *)(M_ExitGames_Demos_DemoPunVoice_CharacterInstantiation_TypeInfo + 184LL),
               v3,
               v2);
    v5 = result == v2;
    v2 = result;
    if ( v5 )
      return result;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v3);
  return ExitGames_Demos_DemoPunVoice_ChangePOV__OnDisable(v6);
}


// ===== ExitGames.Demos.DemoPunVoice.CharacterInstantiation :: public static void remove_CharacterInstantiated(CharacterInstantiation.OnCharacterInstantiated value)
// RVA 0x30EB528-0x30EB5E0
__int64 __fastcall ExitGames_Demos_DemoPunVoice_CharacterInstantiation__remove_CharacterInstantiated(__int64 a1)
{
  __int64 v2; // x20
  _QWORD *v3; // x0
  __int64 result; // x0
  bool v5; // zf
  __int64 v6; // x0

  if ( (unk_6E3534F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Demos_DemoPunVoice_CharacterInstantiation_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Demos_DemoPunVoice_CharacterInstantiation_OnCharacterInstantiated_TypeInfo);
    unk_6E3534F = 1;
  }
  v2 = **(_QWORD **)(M_ExitGames_Demos_DemoPunVoice_CharacterInstantiation_TypeInfo + 184LL);
  while ( 1 )
  {
    v3 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v2, a1, 0);
    if ( v3 != nullptr && *v3 != M_ExitGames_Demos_DemoPunVoice_CharacterInstantiation_OnCharacterInstantiated_TypeInfo )
      break;
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD *, __int64))unk_2DBC578)(
               *(_QWORD *)(M_ExitGames_Demos_DemoPunVoice_CharacterInstantiation_TypeInfo + 184LL),
               v3,
               v2);
    v5 = result == v2;
    v2 = result;
    if ( v5 )
      return result;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v3);
  return ExitGames_Demos_DemoPunVoice_ChangePOV__Start(v6);
}


// ===== ExitGames.Demos.DemoPunVoice.CharacterInstantiation :: public override void OnJoinedRoom()
// RVA 0x30EBCB4-0x30EBEC8
// local variable allocation has failed, the output may be wrong!
__int64 ExitGames_Demos_DemoPunVoice_CharacterInstantiation__OnJoinedRoom(
        __int64 result,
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
  __int64 v16; // x19
  int v17; // w8
  __int64 LocalPlayer; // x0
  __int64 v19; // x8
  int v20; // w20
  int v21; // w23
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x21
  unsigned int v25; // w20
  long double v26; // q0
  float v27; // s1
  float v28; // s2
  __int64 v29; // x0
  __int64 v30; // x8
  __int64 v31; // x0
  __int64 v32; // x4
  __int64 v33; // x5
  __int64 v34; // x6
  __int64 v35; // x7
  __int64 v36; // x19
  __int64 v37; // x8
  __int64 v38; // x0
  gcc_va_list va; // [xsp+0h] [xbp+0h] OVERLAPPED BYREF

  v16 = result;
  if ( (unk_6E35350 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Demos_DemoPunVoice_CharacterInstantiation_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E35350 = 1;
  }
  v17 = *(unsigned __int8 *)(v16 + 72);
  va_start(va, a16);
  if ( v17 != 0 && *(_QWORD *)(v16 + 56) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    LocalPlayer = Photon_Pun_PhotonNetwork__get_LocalPlayer();
    if ( LocalPlayer != 0 )
    {
      v19 = *(_QWORD *)(v16 + 56);
      if ( v19 != 0 )
      {
        v20 = *(_DWORD *)(v19 + 24);
        v21 = *(int *)(LocalPlayer + 24) <= 1 ? 1 : *(_DWORD *)(LocalPlayer + 24);
        (*(void (__fastcall **)(__int64, void **, __va_list_tag *, _QWORD))(*(_QWORD *)v16 + 1192LL))(
          v16,
          &va[0].__vr_top,
          va,
          *(_QWORD *)(*(_QWORD *)v16 + 1200LL));
        v22 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
        if ( v22 != 0 )
        {
          v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v22, 0);
          if ( v23 != 0 )
          {
            v24 = v23;
            v25 = (v21 - 1) % v20;
            v26 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v23, 0);
            v29 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
                    v24,
                    0,
                    *(float *)&v26 + *(float *)&va[0].__vr_top,
                    v27 + *((float *)&va[0].__vr_top + 1),
                    v28 + *(float *)&va[0].__gr_offs);
            if ( *(_BYTE *)(v16 + 88) != 0 )
              return ExitGames_Demos_DemoPunVoice_CharacterInstantiation__ManualInstantiation(v16);
            v30 = *(_QWORD *)(v16 + 56);
            if ( v30 != 0 )
            {
              if ( v25 >= *(_DWORD *)(v30 + 24) )
              {
LABEL_25:
                v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v29);
                return ExitGames_Demos_DemoPunVoice_CharacterInstantiation__ManualInstantiation(v38);
              }
              v31 = *(_QWORD *)(v30 + 8LL * v25 + 32);
              if ( v31 != 0 )
              {
                v36 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v31, 0);
                if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
                result = Photon_Pun_PhotonNetwork__Instantiate(v36, 0, 0, 0, v32, v33, v34, v35);
                v37 = **(_QWORD **)(M_ExitGames_Demos_DemoPunVoice_CharacterInstantiation_TypeInfo + 184LL);
                if ( v37 != 0 )
                  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v37 + 24))(
                           *(_QWORD *)(v37 + 64),
                           result,
                           *(_QWORD *)(v37 + 40));
                return result;
              }
            }
          }
        }
      }
    }
    v29 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_25;
  }
  return result;
}


// ===== ExitGames.Demos.DemoPunVoice.CharacterInstantiation :: private void ManualInstantiation(int index, Vector3 position, Quaternion rotation)
// RVA 0x30EBEC8-0x30EC3DC
__int64 __fastcall ExitGames_Demos_DemoPunVoice_CharacterInstantiation__ManualInstantiation(
        __int64 a1,
        unsigned int a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        unsigned __int64 a17,
        __int64 a18,
        unsigned __int64 a19,
        __int64 a20,
        __int64 a21)
{
  __int64 v29; // x19
  __int64 v30; // x8
  __int64 v31; // x8
  _QWORD *v32; // x20
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x20
  _DWORD *v37; // x23
  __int64 v38; // x21
  __int64 v39; // x22
  __int64 v40; // x0
  unsigned int v41; // s1
  unsigned int v42; // s2
  __int64 v43; // x22
  __int64 v44; // x0
  unsigned int v45; // s1
  unsigned int v46; // s2
  int v47; // s3
  __int64 v48; // x22
  __int64 v49; // x22
  __int64 v50; // x22
  __int64 v51; // x5
  __int64 v52; // x6
  __int64 v53; // x7
  unsigned int v54; // w19
  __int64 v55; // x0
  __int64 v56; // x23
  __int64 result; // x0
  __int64 *v58; // x8
  __int64 v59; // x8
  __int64 v60; // x0
  __int64 v61; // x0

  v29 = a1;
  if ( (unk_6E35351 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Demos_DemoPunVoice_CharacterInstantiation_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_PhotonView___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_GameObject____2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RaiseEventOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0__1_);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_allocate_a_ViewId_);
    unk_6E35351 = 1;
  }
  v30 = *(_QWORD *)(v29 + 56);
  if ( v30 == 0 )
    goto LABEL_49;
  if ( *(_DWORD *)(v30 + 24) <= a2 )
    goto LABEL_50;
  v31 = v30 + 8LL * (int)a2;
  v32 = *(_QWORD **)(v31 + 32);
  if ( *(_BYTE *)(v29 + 89) != 0 )
  {
    if ( v32 == nullptr )
    {
LABEL_49:
      a1 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_50;
    }
    v33 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__get_name)(*(_QWORD *)(v31 + 32), 0);
    v34 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Format_0)(
            StringLiteral__0__1_,
            v33,
            *(_QWORD *)(v29 + 96),
            0);
    v32 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Resources__Load)(v34, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( v32 != nullptr && *v32 != M_UnityEngine_GameObject_TypeInfo )
      v32 = nullptr;
  }
  else if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
  }
  v35 = ((__int64 (__fastcall *)(_QWORD *, _QWORD, float, float, float, float, float, float, float))UnityEngine_Object__Instantiate_object__2)(
          v32,
          M_Method_UnityEngine_Object_Instantiate_GameObject____2,
          a3,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9);
  if ( v35 == 0 )
    goto LABEL_49;
  v36 = v35;
  v37 = (_DWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                    v35,
                    M_Method_UnityEngine_GameObject_GetComponent_PhotonView___);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
  if ( (Photon_Pun_PhotonNetwork__AllocateViewID(v37) & 1) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(StringLiteral_Failed_to_allocate_a_ViewId_, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62F80BC);
  }
  v38 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
  HIDWORD(a21) = a2;
  a1 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a21 + 4);
  if ( v38 == 0 )
    goto LABEL_49;
  v39 = a1;
  if ( a1 != 0 )
  {
    a1 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a1, *(_QWORD *)(*(_QWORD *)v38 + 64LL));
    if ( a1 == 0 )
      goto LABEL_51;
  }
  if ( *(_DWORD *)(v38 + 24) == 0 )
    goto LABEL_50;
  *(_QWORD *)(v38 + 32) = v39;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v38 + 32, v39);
  v40 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v36, 0);
  if ( v40 == 0 )
    goto LABEL_49;
  HIDWORD(a18) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v40, 0);
  a19 = __PAIR64__(v42, v41);
  a1 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, (char *)&a18 + 4);
  v43 = a1;
  if ( a1 != 0 )
  {
    a1 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a1, *(_QWORD *)(*(_QWORD *)v38 + 64LL));
    if ( a1 == 0 )
      goto LABEL_51;
  }
  if ( (*(_DWORD *)(v38 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_50;
  *(_QWORD *)(v38 + 40) = v43;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v38 + 40, v43);
  v44 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v36, 0);
  if ( v44 == 0 )
    goto LABEL_49;
  HIDWORD(a16) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v44, 0);
  a17 = __PAIR64__(v46, v45);
  LODWORD(a18) = v47;
  a1 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_UnityEngine_Quaternion_TypeInfo, (char *)&a16 + 4);
  v48 = a1;
  if ( a1 != 0 )
  {
    a1 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a1, *(_QWORD *)(*(_QWORD *)v38 + 64LL));
    if ( a1 == 0 )
      goto LABEL_51;
  }
  if ( *(_DWORD *)(v38 + 24) <= 2u )
    goto LABEL_50;
  *(_QWORD *)(v38 + 48) = v48;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v38 + 48, v48);
  if ( v37 == nullptr )
    goto LABEL_49;
  LODWORD(a21) = v37[37];
  a1 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a21);
  v49 = a1;
  if ( a1 != 0 )
  {
    a1 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a1, *(_QWORD *)(*(_QWORD *)v38 + 64LL));
    if ( a1 == 0 )
      goto LABEL_51;
  }
  if ( (*(_DWORD *)(v38 + 24) & 0xFFFFFFFC) == 0 )
  {
LABEL_50:
    a1 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
LABEL_51:
    v60 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(a1);
    v61 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v60, 0);
    return ExitGames_Demos_DemoPunVoice_CharacterInstantiation__OnEvent(v61);
  }
  *(_QWORD *)(v38 + 56) = v49;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v38 + 56, v49);
  v50 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RaiseEventOptions_TypeInfo);
  Photon_Realtime_RaiseEventOptions___ctor(v50);
  if ( v50 == 0 )
    goto LABEL_49;
  v54 = *(unsigned __int8 *)(v29 + 80);
  *(_BYTE *)(v50 + 32) = 0;
  *(_BYTE *)(v50 + 16) = 4;
  v55 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v55 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
  }
  v56 = **(_QWORD **)(v55 + 184);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
  result = Photon_Pun_PhotonNetwork__RaiseEvent(v54, v38, v50, v56, 0, v51, v52, v53);
  v58 = *(__int64 **)(M_ExitGames_Demos_DemoPunVoice_CharacterInstantiation_TypeInfo + 184LL);
  if ( *v58 != 0 )
  {
    v59 = *v58;
    if ( v59 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v59 + 24))(
               *(_QWORD *)(v59 + 64),
               v36,
               *(_QWORD *)(v59 + 40));
    goto LABEL_49;
  }
  return result;
}


// ===== ExitGames.Demos.DemoPunVoice.CharacterInstantiation :: public void OnEvent(EventData photonEvent)
// RVA 0x30EC3DC-0x30EC730
__int64 __fastcall ExitGames_Demos_DemoPunVoice_CharacterInstantiation__OnEvent(__int64 result, __int64 a2)
{
  __int64 v3; // x20
  __int64 CustomData; // x0
  int *v5; // x0
  int *v6; // x19
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x9
  _QWORD *v10; // x21
  float *v11; // x8
  float v12; // s8
  float v13; // s9
  float v14; // s10
  float *v15; // x0
  float v16; // s11
  float v17; // s12
  float v18; // s13
  float v19; // s14
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  _QWORD *v23; // x20
  float *v24; // x8
  __int64 v25; // x0
  __int64 v26; // x20
  unsigned int *v27; // x8
  __int64 v28; // x3
  __int64 v29; // x4
  __int64 v30; // x5
  __int64 v31; // x6
  __int64 v32; // x7
  __int64 v33; // x0

  v3 = result;
  if ( (unk_6E35352 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_PhotonView___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_GameObject____2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0__1_);
    unk_6E35352 = 1;
  }
  if ( a2 == 0 )
    goto LABEL_37;
  if ( *(unsigned __int8 *)(a2 + 16) == *(unsigned __int8 *)(v3 + 80) )
  {
    CustomData = ExitGames_Client_Photon_EventData__get_CustomData(a2, 0);
    v5 = (int *)((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(CustomData, M_object___TypeInfo);
    if ( v5 == nullptr )
      goto LABEL_37;
    v6 = v5;
    if ( v5[6] == 0 )
      goto LABEL_38;
    v7 = *((_QWORD *)v5 + 4);
    if ( v7 == 0 )
    {
LABEL_37:
      v5 = (int *)((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_38;
    }
    if ( *(_QWORD *)(*(_QWORD *)v7 + 64LL) != *(_QWORD *)(unk_6E4F650 + 64LL) )
      goto LABEL_39;
    v5 = (int *)((__int64 (*)(void))unk_2D83AC0)();
    v8 = *(_QWORD *)(v3 + 56);
    if ( v8 == 0 )
      goto LABEL_37;
    v9 = *v5;
    if ( (unsigned int)v9 >= *(_DWORD *)(v8 + 24) || (v6[6] & 0xFFFFFFFE) == 0 )
      goto LABEL_38;
    v7 = *((_QWORD *)v6 + 5);
    if ( v7 == 0 )
      goto LABEL_37;
    if ( *(_QWORD *)(*(_QWORD *)v7 + 64LL) != *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 64LL) )
      goto LABEL_39;
    v10 = *(_QWORD **)(v8 + 8 * v9 + 32);
    v5 = (int *)((__int64 (*)(void))unk_2D83AC0)();
    if ( (unsigned int)v6[6] <= 2 )
      goto LABEL_38;
    v11 = (float *)v5;
    v7 = *((_QWORD *)v6 + 6);
    if ( v7 == 0 )
      goto LABEL_37;
    if ( *(_QWORD *)(*(_QWORD *)v7 + 64LL) != *(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 64LL) )
    {
LABEL_39:
      v33 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v7);
      return ExitGames_Demos_DemoPunVoice_CharacterInstantiation__GetSpawnPoint(v33);
    }
    v12 = *v11;
    v13 = v11[1];
    v14 = v11[2];
    v15 = (float *)((__int64 (*)(void))unk_2D83AC0)();
    if ( *(_BYTE *)(v3 + 89) == 0 )
    {
      if ( byte_6E343DF[5] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
        byte_6E343DF[5] = 1;
      }
      v24 = *(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
      v16 = *v24;
      v17 = v24[1];
      v18 = v24[2];
      v19 = v24[3];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
LABEL_31:
      v25 = ((__int64 (__fastcall *)(_QWORD *, _QWORD, float, float, float, float, float, float, float))UnityEngine_Object__Instantiate_object__2)(
              v10,
              M_Method_UnityEngine_Object_Instantiate_GameObject____2,
              v12,
              v13,
              v14,
              v16,
              v17,
              v18,
              v19);
      if ( v25 != 0 )
      {
        v5 = (int *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                      v25,
                      M_Method_UnityEngine_GameObject_GetComponent_PhotonView___);
        if ( (v6[6] & 0xFFFFFFFC) != 0 )
        {
          v26 = (__int64)v5;
          if ( v5 != nullptr )
          {
            v7 = *((_QWORD *)v6 + 7);
            if ( v7 != 0 )
            {
              if ( *(_QWORD *)(*(_QWORD *)v7 + 64LL) == *(_QWORD *)(unk_6E4F650 + 64LL) )
              {
                v27 = (unsigned int *)((__int64 (*)(void))unk_2D83AC0)();
                return Photon_Pun_PhotonView__set_ViewID(v26, *v27, 0, v28, v29, v30, v31, v32);
              }
              goto LABEL_39;
            }
          }
          goto LABEL_37;
        }
LABEL_38:
        v7 = ((__int64 (__fastcall *)(int *))unk_2D83BE8)(v5);
        goto LABEL_39;
      }
      goto LABEL_37;
    }
    if ( v10 == nullptr )
      goto LABEL_37;
    v16 = *v15;
    v17 = v15[1];
    v18 = v15[2];
    v19 = v15[3];
    v20 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Object__get_name)(v10, 0);
    v21 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Format_0)(
            StringLiteral__0__1_,
            v20,
            *(_QWORD *)(v3 + 104),
            0);
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Resources__Load)(v21, 0);
    v23 = (_QWORD *)v22;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) != 0 )
    {
      if ( v22 != 0 )
        goto LABEL_21;
    }
    else
    {
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( v23 != nullptr )
      {
LABEL_21:
        if ( *v23 == M_UnityEngine_GameObject_TypeInfo )
          v10 = v23;
        else
          v10 = nullptr;
        goto LABEL_31;
      }
    }
    v10 = nullptr;
    goto LABEL_31;
  }
  return result;
}


// ===== ExitGames.Demos.DemoPunVoice.CharacterInstantiation :: protected virtual void GetSpawnPoint(out Vector3 spawnPos, out Quaternion spawnRot)
// RVA 0x30EC730-0x30EC940
__int64 __fastcall ExitGames_Demos_DemoPunVoice_CharacterInstantiation__GetSpawnPoint(
        __int64 a1,
        float32x2_t *a2,
        float *a3)
{
  __int64 v6; // x22
  __int64 result; // x0
  unsigned __int32 v8; // s1
  unsigned __int32 v9; // s2
  int v10; // s0
  int v11; // s1
  int v12; // s2
  float v13; // s3
  float v14; // s0
  __int64 v15; // x0
  float v16; // s0
  int32x2_t v17; // d1
  float v18; // s2
  float v19; // s8
  float32x2_t v20; // d2
  float v21; // s1
  float32x2_t v22; // d0
  __int64 v23; // x8
  float v24; // s2
  float v25; // s1
  __int64 v26; // x0
  float v27; // [xsp+0h] [xbp+0h]
  float v28; // [xsp+0h] [xbp+0h]

  if ( (unk_6E35353 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35353 = 1;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 1208LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 1216LL));
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( v6 == 0 )
    {
      v26 = ((__int64 (*)(void))unk_2D83BE0)();
      return ExitGames_Demos_DemoPunVoice_CharacterInstantiation__GetSpawnPoint_0(v26);
    }
    a2->n64_f32[0] = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v6, 0);
    a2->n64_u32[1] = v8;
    a2[1].n64_u32[0] = v9;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v6, 0);
  }
  else
  {
    v10 = 0;
    v11 = 0;
    a2->n64_u64[0] = 0;
    v12 = 0;
    v13 = 1.0;
    a2[1].n64_u32[0] = 0;
  }
  *(_DWORD *)a3 = v10;
  *((_DWORD *)a3 + 1) = v11;
  *((_DWORD *)a3 + 2) = v12;
  a3[3] = v13;
  if ( *(_BYTE *)(a1 + 73) != 0 )
  {
    v14 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) * 10000.0;
    if ( v14 == INFINITY )
      v15 = 0x80000000LL;
    else
      v15 = (unsigned int)(int)v14;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Random__InitState)(v15, 0);
    ((void (__fastcall *)(_QWORD))UnityEngine_Random__get_insideUnitSphere)(0);
    v19 = v18;
    if ( byte_6E343DF[142] == 0 )
    {
      v27 = v16;
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      v16 = v27;
      byte_6E343DF[142] = 1;
    }
    result = M_System_Math_TypeInfo;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    {
      v28 = v16;
      result = ((__int64 (*)(void))unk_2D83AB4)();
      v16 = v28;
    }
    v17.n64_f32[0] = sqrtf((float)(v19 * v19) + (float)(v16 * v16));
    if ( v17.n64_f32[0] <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v23 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v22.n64_u64[0] = *(unsigned __int64 *)v23;
      v21 = *(float *)(v23 + 8);
    }
    else
    {
      v20.n64_u64[0] = vdup_lane_s32(v17, 0).n64_u64[0];
      v21 = v19 / v17.n64_f32[0];
      v22.n64_u64[0] = vdiv_f32((float32x2_t)LODWORD(v16), v20).n64_u64[0];
    }
    v24 = *(float *)(a1 + 48);
    v25 = a2[1].n64_f32[0] + (float)(v21 * v24);
    a2->n64_u64[0] = vadd_f32((float32x2_t)a2->n64_u64[0], vmul_n_f32(v22, v24)).n64_u64[0];
    a2[1].n64_f32[0] = v25;
  }
  return result;
}


// ===== ExitGames.Demos.DemoPunVoice.CharacterInstantiation :: protected virtual Transform GetSpawnPoint()
// RVA 0x30EC940-0x30ECA6C
__int64 __fastcall ExitGames_Demos_DemoPunVoice_CharacterInstantiation__GetSpawnPoint_0(__int64 a1)
{
  __int64 v2; // x20
  int v3; // w1
  int v4; // w8
  __int64 LocalPlayer; // x0
  int v6; // w8
  __int64 v7; // x0
  int v9; // w8
  int v10; // w1
  __int64 v11; // x0

  if ( (unk_6E35354 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__get_Count__);
    ((void (__fastcall *)(int *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E35354 = 1;
  }
  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 == 0 )
    return 0;
  v3 = *(_DWORD *)(v2 + 24);
  if ( v3 == 0 )
    return 0;
  v4 = *(_DWORD *)(a1 + 76);
  if ( v4 == 2 )
  {
    v9 = *(_DWORD *)(a1 + 84);
    if ( v9 + 1 < v3 )
      v10 = v9 + 1;
    else
      v10 = 0;
    *(_DWORD *)(a1 + 84) = v10;
System_Collections_Generic_List_object_$$get_Item:
    JUMPOUT(0x3B01D2C);
  }
  if ( v4 == 1 )
  {
    ((void (__fastcall *)(_QWORD))UnityEngine_Random__Range_0)(0);
    goto System_Collections_Generic_List_object_$$get_Item;
  }
  if ( v4 != 0 )
    return 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  LocalPlayer = Photon_Pun_PhotonNetwork__get_LocalPlayer();
  if ( LocalPlayer != 0 )
  {
    v6 = *(_DWORD *)(LocalPlayer + 24);
    v7 = *(_QWORD *)(a1 + 64);
    if ( v6 == -1 )
    {
      if ( v7 != 0 )
        goto System_Collections_Generic_List_object_$$get_Item;
    }
    else if ( v7 != 0 )
    {
      goto System_Collections_Generic_List_object_$$get_Item;
    }
  }
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Demos_DemoPunVoice_CharacterInstantiation___ctor(v11);
}


// ===== ExitGames.Demos.DemoPunVoice.CharacterInstantiation :: public void .ctor()
// RVA 0x30ECA6C-0x30ECA94
void __fastcall ExitGames_Demos_DemoPunVoice_CharacterInstantiation___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 48) = 0x40000000;
  *(_BYTE *)(a1 + 80) = 1;
  *(_WORD *)(a1 + 72) = 257;
  *(_DWORD *)(a1 + 84) = -1;
  Photon_Pun_MonoBehaviourPunCallbacks___ctor();
}


// ===== CharacterInstantiation.OnCharacterInstantiated :: public virtual void Invoke(GameObject character)
// RVA 0x30ECA94-0x30ECAA8
__int64 __fastcall ExitGames_Demos_DemoPunVoice_CharacterInstantiation_OnCharacterInstantiated__Invoke(
        __int64 a1,
        __int64 a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(a1 + 24))(*(_QWORD *)(a1 + 64), a2, *(_QWORD *)(a1 + 40));
}


// ===== CharacterInstantiation.OnCharacterInstantiated :: public virtual IAsyncResult BeginInvoke(GameObject character, AsyncCallback callback, object object)
// RVA 0x30ECAA8-0x30ECAC8
__int64 __fastcall ExitGames_Demos_DemoPunVoice_CharacterInstantiation_OnCharacterInstantiated__BeginInvoke(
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


// ===== CharacterInstantiation.OnCharacterInstantiated :: public virtual void EndInvoke(IAsyncResult result)
// RVA 0x30ECAC8-0x30ECAD4
void ExitGames_Demos_DemoPunVoice_CharacterInstantiation_OnCharacterInstantiated__EndInvoke()
{
  JUMPOUT(0x2D838F8);
}


