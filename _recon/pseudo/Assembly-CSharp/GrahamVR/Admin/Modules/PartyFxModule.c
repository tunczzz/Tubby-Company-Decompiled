// ===== GrahamVR.Admin.Modules.PartyFxModule :: public override string get_Tab()
// RVA 0x2FC1270-0x2FC12B0
__int64 GrahamVR_Admin_Modules_PartyFxModule__get_Tab()
{
  if ( (unk_6E34B43 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Fun);
    unk_6E34B43 = 1;
  }
  return StringLiteral_Fun;
}


// ===== GrahamVR.Admin.Modules.PartyFxModule :: public override string get_Name()
// RVA 0x2FC12B0-0x2FC12F0
__int64 GrahamVR_Admin_Modules_PartyFxModule__get_Name()
{
  if ( (unk_6E34B44 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Party_Poppers);
    unk_6E34B44 = 1;
  }
  return StringLiteral_Party_Poppers;
}


// ===== GrahamVR.Admin.Modules.PartyFxModule :: public override int get_Order()
// RVA 0x2FC12F0-0x2FC12F8
__int64 GrahamVR_Admin_Modules_PartyFxModule__get_Order()
{
  return 0;
}


// ===== GrahamVR.Admin.Modules.PartyFxModule :: public override string get_Description()
// RVA 0x2FC12F8-0x2FC1338
__int64 GrahamVR_Admin_Modules_PartyFxModule__get_Description()
{
  if ( (unk_6E34B45 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Confetti_and_party_poppers_that_everyone_in_the_room_sees_);
    unk_6E34B45 = 1;
  }
  return StringLiteral_Confetti_and_party_poppers_that_everyone_in_the_room_sees_;
}


// ===== GrahamVR.Admin.Modules.PartyFxModule :: protected override void OnInit()
// RVA 0x2FC1338-0x2FC1390
void GrahamVR_Admin_Modules_PartyFxModule__OnInit()
{
  if ( (unk_6E34B46 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34B46 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x5670338);
}


// ===== GrahamVR.Admin.Modules.PartyFxModule :: public override void OnShutdown()
// RVA 0x2FC1390-0x2FC1510
__int64 __fastcall GrahamVR_Admin_Modules_PartyFxModule__OnShutdown(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  int v4; // w9
  __int64 *v5; // x20
  __int64 v6; // x21
  __int64 v7; // x21
  __int64 *v8; // x19
  __int64 v9; // x20
  __int64 v10; // t1
  __int64 result; // x0
  __int64 v12; // x20
  __int64 v13; // x0

  if ( (unk_6E34B47 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PartyFxModule_PendingBurst__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34B47 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v2 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))Photon_Pun_PhotonNetwork__RemoveCallbackTarget)(a1, 0);
  v3 = a1[5];
  if ( v3 != 0 )
  {
    v4 = *(_DWORD *)(v3 + 28) + 1;
    *(_DWORD *)(v3 + 24) = 0;
    *(_DWORD *)(v3 + 28) = v4;
    GrahamVR_Admin_GrahamVRAdminModule__set_Ticking((__int64)a1, 0);
    v5 = a1 + 7;
    v6 = a1[7];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0) & 1) == 0 )
      goto LABEL_13;
    v2 = *v5;
    if ( *v5 != 0 )
    {
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v2, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v7, 0);
      *v5 = 0;
      ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(a1 + 7, 0);
LABEL_13:
      v10 = a1[8];
      v8 = a1 + 8;
      v9 = v10;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0);
      if ( (result & 1) != 0 )
      {
        v12 = *v8;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v12, 0);
        *v8 = 0;
        JUMPOUT(0x2D838E4);
      }
      return result;
    }
  }
  v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
  return GrahamVR_Admin_Modules_PartyFxModule__OnGUI(v13);
}


// ===== GrahamVR.Admin.Modules.PartyFxModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FC1510-0x2FC17AC
__int64 __fastcall GrahamVR_Admin_Modules_PartyFxModule__OnGUI(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v10; // x7
  __int64 v11; // x0
  char v12; // w1
  __int64 v13; // x8
  __int64 v14; // x0
  __int64 v16; // x0
  __int64 v17; // x1

  if ( (unk_6E34B48 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PartyFxModule_PendingBurst__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_PartyFxModule_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Other_players_see_it__party);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Button_pops__party);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Amount__party);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Confetti_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Pop_button__party);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Pops_from_your_pointer_hand__Others_need_the_GrahamAdminPane);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Firework_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Confetti_rain);
    unk_6E34B48 = 1;
  }
  if ( a2 == 0 )
    goto LABEL_21;
  GrahamVR_Admin_GrahamVRAdminGui__SplitWidth(a2, 3, 0, a4, a5, a6, a7, a8);
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Confetti_) & 1) != 0 )
    GrahamVR_Admin_Modules_PartyFxModule__Pop(a1, 0);
  GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, -1.0);
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Firework_) & 1) != 0 )
    GrahamVR_Admin_Modules_PartyFxModule__Pop(a1, 1);
  GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, -1.0);
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Confetti_rain) & 1) != 0 )
    GrahamVR_Admin_Modules_PartyFxModule__Pop(a1, 2);
  GrahamVR_Admin_GrahamVRAdminGui__SliderInt(a2, StringLiteral_Amount__party, a1 + 72, 20, 400, 0, 0, v10);
  v11 = M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo;
  }
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Dropdown(
          a2,
          StringLiteral_Pop_button__party,
          (int *)(a1 + 76),
          **(_QWORD **)(v11 + 184),
          -1)
      & 1) != 0 )
  {
    if ( *(_DWORD *)(a1 + 76) == 0 )
    {
      v13 = *(_QWORD *)(a1 + 40);
      if ( v13 != 0 )
      {
        v12 = *(_DWORD *)(v13 + 24) > 0;
        goto LABEL_17;
      }
LABEL_21:
      v16 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Admin_Modules_PartyFxModule__Pop(v16, v17);
    }
    v12 = 1;
LABEL_17:
    GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, v12);
  }
  v14 = M_GrahamVR_Admin_Modules_PartyFxModule_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_PartyFxModule_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v14 = M_GrahamVR_Admin_Modules_PartyFxModule_TypeInfo;
  }
  GrahamVR_Admin_GrahamVRAdminGui__Dropdown(
    a2,
    StringLiteral_Button_pops__party,
    (int *)(a1 + 80),
    **(_QWORD **)(v14 + 184),
    -1);
  GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_Other_players_see_it__party, (bool *)(a1 + 85));
  return GrahamVR_Admin_GrahamVRAdminGui__TextDim(
           a2,
           StringLiteral_Pops_from_your_pointer_hand__Others_need_the_GrahamAdminPane);
}


// ===== GrahamVR.Admin.Modules.PartyFxModule :: private void Pop(int kind)
// RVA 0x2FC17AC-0x2FC1BB0
void __fastcall GrahamVR_Admin_Modules_PartyFxModule__Pop(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        unsigned __int64 a10,
        __int64 a11,
        unsigned __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20)
{
  __int64 v22; // x2
  __int64 v23; // x3
  __int64 v24; // x4
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7
  float v28; // s0
  __int64 Rig; // x0
  __int64 v30; // x2
  __int64 v31; // x3
  __int64 v32; // x4
  __int64 v33; // x5
  __int64 v34; // x6
  __int64 v35; // x7
  long double v36; // q0
  __int64 HeadTransform; // x21
  char v38; // w0
  __int64 v39; // x0
  __int64 v40; // x8
  __int64 v41; // x0
  float v42; // s8
  float v43; // s1
  float v44; // s9
  float v45; // s2
  float v46; // s10
  float v47; // s1
  float v48; // s2
  float v49; // s12
  float v50; // s13
  float v51; // s11
  long double v52; // q0
  unsigned int v53; // s8
  float v54; // s1
  float v55; // s9
  float v56; // s2
  float v57; // s10
  __int64 v58; // x21
  __int64 v59; // x0
  __int64 v60; // x20
  __int64 v61; // x20
  __int64 v62; // x20
  __int64 v63; // x19
  __int64 v64; // x19
  __int64 v65; // x0
  __int64 v66; // x20
  __int64 v67; // x0
  __int64 v68; // x0

  if ( (unk_6E34B4B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RaiseEventOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E34B4B = 1;
  }
  v28 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
  if ( (float)(v28 - *(float *)(a1 + 88)) >= 0.25 )
  {
    *(float *)(a1 + 88) = v28;
    Rig = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v22, v23, v24, v25, v26, v27);
    if ( Rig == 0 )
      goto LABEL_42;
    *(float *)&v36 = GrahamVR_Admin_GrahamVRAdminRig__Refresh(Rig);
    HeadTransform = 0;
    if ( (v38 & 1) != 0 )
    {
      v39 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v30, v31, v32, v33, v34, v35);
      v40 = *(_QWORD *)(a1 + 24);
      if ( v40 == 0 || v39 == 0 )
        goto LABEL_42;
      HeadTransform = GrahamVR_Admin_GrahamVRAdminRig__Hand(v39, *(_DWORD *)(v40 + 44));
    }
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(long double))unk_2D83AB4)(v36);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, long double))UnityEngine_Object__op_Equality)(
            HeadTransform,
            0,
            0,
            v36)
        & 1) != 0 )
    {
      v41 = *(_QWORD *)(a1 + 24);
      if ( v41 == 0 )
        goto LABEL_42;
      HeadTransform = GrahamVR_Admin_GrahamVRAdminPanel__get_HeadTransform(v41);
    }
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(HeadTransform, 0, 0) & 1) == 0 )
    {
      if ( HeadTransform == 0 )
        goto LABEL_42;
      v42 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(HeadTransform, 0);
      v44 = v43;
      v46 = v45;
      v49 = v42
          + (float)(((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(HeadTransform, 0) * 0.1);
      v50 = v44 + (float)(v47 * 0.1);
      v51 = v46 + (float)(v48 * 0.1);
      v52 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(HeadTransform, 0);
      v53 = LODWORD(v52);
      v55 = v54;
      v57 = v56;
      GrahamVR_Admin_Modules_PartyFxModule__Spawn(
        a1,
        a2,
        *(unsigned int *)(a1 + 72),
        v49,
        v50,
        v51,
        *(float *)&v52,
        v54,
        v56);
      if ( *(_BYTE *)(a1 + 85) != 0 )
      {
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) != 0 )
        {
          v58 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
          BYTE4(a20) = a2;
          v59 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a20 + 4);
          if ( v58 != 0 )
          {
            v60 = v59;
            if ( v59 != 0 )
            {
              v59 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v59, *(_QWORD *)(*(_QWORD *)v58 + 64LL));
              if ( v59 == 0 )
                goto LABEL_44;
            }
            if ( *(_DWORD *)(v58 + 24) == 0 )
              goto LABEL_43;
            *(_QWORD *)(v58 + 32) = v60;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v58 + 32, v60);
            *((float *)&a11 + 1) = v49;
            a12 = __PAIR64__(LODWORD(v51), LODWORD(v50));
            v59 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
                    M_UnityEngine_Vector3_TypeInfo,
                    (char *)&a11 + 4);
            v61 = v59;
            if ( v59 != 0 )
            {
              v59 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v59, *(_QWORD *)(*(_QWORD *)v58 + 64LL));
              if ( v59 == 0 )
                goto LABEL_44;
            }
            if ( (*(_DWORD *)(v58 + 24) & 0xFFFFFFFE) == 0 )
              goto LABEL_43;
            *(_QWORD *)(v58 + 40) = v61;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v58 + 40, v61);
            a10 = __PAIR64__(LODWORD(v55), v53);
            *(float *)&a11 = v57;
            v59 = ((__int64 (__fastcall *)(_QWORD, unsigned __int64 *))unk_2D83ABC)(
                    M_UnityEngine_Vector3_TypeInfo,
                    &a10);
            v62 = v59;
            if ( v59 != 0 )
            {
              v59 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v59, *(_QWORD *)(*(_QWORD *)v58 + 64LL));
              if ( v59 == 0 )
                goto LABEL_44;
            }
            if ( *(_DWORD *)(v58 + 24) <= 2u )
              goto LABEL_43;
            *(_QWORD *)(v58 + 48) = v62;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v58 + 48, v62);
            LOWORD(a20) = *(_DWORD *)(a1 + 72);
            v59 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F640, &a20);
            v63 = v59;
            if ( v59 != 0 )
            {
              v59 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v59, *(_QWORD *)(*(_QWORD *)v58 + 64LL));
              if ( v59 == 0 )
                goto LABEL_44;
            }
            if ( (*(_DWORD *)(v58 + 24) & 0xFFFFFFFC) == 0 )
            {
LABEL_43:
              v59 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v59);
LABEL_44:
              v67 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v59);
              v68 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v67, 0);
              GrahamVR_Admin_Modules_PartyFxModule__OnUpdate(v68);
              return;
            }
            *(_QWORD *)(v58 + 56) = v63;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v58 + 56, v63);
            v64 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RaiseEventOptions_TypeInfo);
            ((void (__fastcall *)(__int64, _QWORD))Photon_Realtime_RaiseEventOptions___ctor)(v64, 0);
            if ( v64 != 0 )
            {
              *(_BYTE *)(v64 + 32) = 0;
              v65 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
              if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
              {
                ((void (*)(void))unk_2D83AB4)();
                v65 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
              }
              v66 = **(_QWORD **)(v65 + 184);
              if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
              ((void (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))Photon_Pun_PhotonNetwork__RaiseEvent)(
                188,
                v58,
                v64,
                v66,
                0);
              return;
            }
          }
LABEL_42:
          v59 = ((__int64 (*)(void))unk_2D83BE0)();
          goto LABEL_43;
        }
      }
    }
  }
}


// ===== GrahamVR.Admin.Modules.PartyFxModule :: public override void OnUpdate()
// RVA 0x2FC1BB0-0x2FC1D8C
__int64 __fastcall GrahamVR_Admin_Modules_PartyFxModule__OnUpdate(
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
  int v13; // w20
  __int64 v14; // x2
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  char v20; // w20
  __int64 v21; // x8
  float v22; // s0
  __int64 v23; // x8
  unsigned int v24; // w20
  float v25; // s8
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // kr00_8
  float v30; // s11
  __int64 v31; // x0
  char v32; // w1
  __int64 v33; // x8
  __int64 v35; // x0
  __int64 v36; // x1
  float v37; // s0
  float v38; // s1
  float v39; // s2

  if ( (unk_6E34B49 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PartyFxModule_PendingBurst__RemoveAt__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PartyFxModule_PendingBurst__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PartyFxModule_PendingBurst__get_Item__);
    unk_6E34B49 = 1;
  }
  v13 = *(_DWORD *)(a1 + 76);
  if ( v13 != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v20 = GrahamVR_Admin_GrahamVRAdminInput__Get(v13);
    if ( (v20 & 1) != 0 && *(_BYTE *)(a1 + 84) == 0 )
    {
      v21 = *(_QWORD *)(a1 + 24);
      if ( v21 == 0 )
        goto LABEL_28;
      if ( *(_BYTE *)(v21 + 748) == 0 || *(_BYTE *)(v21 + 784) == 0 )
        GrahamVR_Admin_Modules_PartyFxModule__Pop(a1, *(unsigned int *)(a1 + 80), v14, v15, v16, v17, v18, v19);
    }
    *(_BYTE *)(a1 + 84) = v20 & 1;
  }
  ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
  v23 = *(_QWORD *)(a1 + 40);
  if ( v23 != 0 )
  {
    v24 = *(_DWORD *)(v23 + 24);
    if ( (int)(v24 - 1) >= 0 )
    {
      v25 = v22;
      do
      {
        v26 = *(_QWORD *)(a1 + 40);
        if ( v26 == 0 )
          goto LABEL_28;
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD, _QWORD))System_Collections_Generic_List_PartyFxModule_PendingBurst___get_Item)(
          (__int64 *)((char *)&a10 + 4),
          v26,
          --v24,
          M_Method_System_Collections_Generic_List_PartyFxModule_PendingBurst__get_Item__);
        if ( v25 >= *((float *)&a10 + 1) )
        {
          v27 = *(_QWORD *)(a1 + 40);
          if ( v27 == 0 )
            goto LABEL_28;
          ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD, _QWORD))System_Collections_Generic_List_PartyFxModule_PendingBurst___get_Item)(
            (__int64 *)((char *)&a10 + 4),
            v27,
            v24,
            M_Method_System_Collections_Generic_List_PartyFxModule_PendingBurst__get_Item__);
          v28 = *(_QWORD *)(a1 + 40);
          if ( v28 == 0 )
            goto LABEL_28;
          v29 = a11;
          v30 = *(float *)&a12;
          ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD, _QWORD))System_Collections_Generic_List_PartyFxModule_PendingBurst___get_Item)(
            (__int64 *)((char *)&a10 + 4),
            v28,
            v24,
            M_Method_System_Collections_Generic_List_PartyFxModule_PendingBurst__get_Item__);
          GrahamVR_Admin_Modules_PartyFxModule__Burst(a1, HIDWORD(a12), *(float *)&v29, *((float *)&v29 + 1), v30);
          v31 = *(_QWORD *)(a1 + 40);
          if ( v31 == 0 )
            goto LABEL_28;
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_PartyFxModule_PendingBurst___RemoveAt)(
            v31,
            v24,
            M_Method_System_Collections_Generic_List_PartyFxModule_PendingBurst__RemoveAt__);
        }
      }
      while ( (int)v24 > 0 );
    }
    if ( *(_DWORD *)(a1 + 76) != 0 )
    {
      v32 = 1;
      return GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, v32);
    }
    v33 = *(_QWORD *)(a1 + 40);
    if ( v33 != 0 )
    {
      v32 = *(_DWORD *)(v33 + 24) > 0;
      return GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, v32);
    }
  }
LABEL_28:
  v35 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_Modules_PartyFxModule__Burst(v35, v36, v37, v38, v39);
}


// ===== GrahamVR.Admin.Modules.PartyFxModule :: private void Burst(Vector3 position, int count)
// RVA 0x2FC1D8C-0x2FC1F48
void __fastcall GrahamVR_Admin_Modules_PartyFxModule__Burst(__int64 a1, int a2, float a3, float a4, float a5)
{
  long double v7; // q0
  long double v8; // q0
  long double v9; // q0
  float v10; // s10
  float v11; // s1
  float v12; // s15
  float v13; // s2
  float v14; // s8
  long double v15; // q0
  float v16; // s10
  float v17; // s15
  float v18; // s8

  if ( (unk_6E34B4D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_PartyFxModule_TypeInfo);
    unk_6E34B4D = 1;
  }
  if ( (GrahamVR_Admin_Modules_PartyFxModule__EnsureSystem(a1) & 1) != 0 )
  {
    v7 = ((long double (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0);
    ((void (__fastcall *)(__int64, _QWORD, long double, float, float))UnityEngine_Color__HSVToRGB_0)(1, 0, v7, 0.7, 1.0);
    if ( a2 >= 1 )
    {
      do
      {
        if ( ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0) >= 0.6 )
        {
          if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_PartyFxModule_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v8 = ((long double (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0);
          ((void (__fastcall *)(__int64, _QWORD, long double, float, float))UnityEngine_Color__HSVToRGB_0)(
            1,
            0,
            v8,
            0.75,
            1.0);
        }
        v9 = ((long double (__fastcall *)(_QWORD))UnityEngine_Random__get_onUnitSphere)(0);
        v10 = *(float *)&v9;
        v12 = v11;
        v14 = v13;
        v15 = ((long double (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 3.0, 7.0);
        v16 = v10 * *(float *)&v15;
        v17 = v12 * *(float *)&v15;
        v18 = v14 * *(float *)&v15;
        ((void (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.025, 0.05);
        ((void (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 1.5, 2.6);
        GrahamVR_Admin_Modules_PartyFxModule__EmitOne(a1, a3, a4, a5, v16, v17, v18);
        --a2;
      }
      while ( a2 != 0 );
    }
  }
}


// ===== GrahamVR.Admin.Modules.PartyFxModule :: public void OnEvent(EventData photonEvent)
// RVA 0x2FC1F48-0x2FC2218
__int64 __fastcall GrahamVR_Admin_Modules_PartyFxModule__OnEvent(
        __int64 result,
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
  __int64 v11; // x19
  __int64 v12; // x21
  unsigned int v13; // w0
  __int64 v14; // x21
  float v15; // s0
  __int64 v16; // x21
  float v17; // s8
  unsigned int v18; // w0
  __int64 v19; // x21
  unsigned int v20; // w0
  __int64 v21; // x0
  _QWORD *v22; // x20
  _QWORD *v23; // x21
  _QWORD *v24; // x22
  int v25; // w9
  int v26; // w8
  unsigned int v27; // w23
  unsigned int v28; // w20
  float *v29; // x0
  float v30; // s8
  float v31; // s9
  float v32; // s10
  float *v33; // x0
  __int64 v34; // x0
  __int64 v35; // x1
  __int64 v36; // x2
  float v37; // s0
  float v38; // s1
  float v39; // s2
  float v40; // s3
  float v41; // s4
  float v42; // s5

  v11 = result;
  if ( (unk_6E34B4A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__float__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__float__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRModPass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E34B4A = 1;
  }
  HIDWORD(a10) = 0;
  if ( a2 == 0 )
    goto LABEL_33;
  if ( *(unsigned __int8 *)(a2 + 16) == 188 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
    if ( result != 0 )
    {
      v12 = result;
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_EventData__get_Sender)(a2, 0);
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v12 + 472LL))(
              v12,
              v13,
              0,
              *(_QWORD *)(*(_QWORD *)v12 + 480LL));
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo);
      result = GrahamVR_Networking_GrahamVRModPass__IsModerator(v14, 0);
      if ( (result & 1) != 0 )
      {
        v15 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
        v16 = *(_QWORD *)(v11 + 48);
        v17 = v15;
        v18 = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_EventData__get_Sender)(a2, 0);
        if ( v16 != 0 )
        {
          result = ((__int64 (__fastcall *)(__int64, _QWORD, char *, _QWORD))System_Collections_Generic_Dictionary_int__float___TryGetValue)(
                     v16,
                     v18,
                     (char *)&a10 + 4,
                     M_Method_System_Collections_Generic_Dictionary_int__float__TryGetValue__);
          if ( (result & 1) != 0 && (float)(v17 - *((float *)&a10 + 1)) < 0.2 )
            return result;
          v19 = *(_QWORD *)(v11 + 48);
          v20 = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_EventData__get_Sender)(a2, 0);
          if ( v19 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))System_Collections_Generic_Dictionary_int__float___set_Item)(
              v19,
              v20,
              M_Method_System_Collections_Generic_Dictionary_int__float__set_Item__,
              v17);
            v21 = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_EventData__get_CustomData)(a2, 0);
            result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v21, M_object___TypeInfo);
            if ( result != 0 && *(int *)(result + 24) >= 4 )
            {
              v22 = *(_QWORD **)(result + 32);
              if ( v22 != nullptr && *v22 == unk_6E4F620 )
              {
                v23 = *(_QWORD **)(result + 40);
                if ( v23 != nullptr && *v23 == M_UnityEngine_Vector3_TypeInfo )
                {
                  v24 = *(_QWORD **)(result + 48);
                  if ( v24 != nullptr && *v24 == M_UnityEngine_Vector3_TypeInfo )
                  {
                    result = *(_QWORD *)(result + 56);
                    if ( result != 0 && *(_QWORD *)result == unk_6E4F640 )
                    {
                      v25 = *(__int16 *)((__int64 (*)(void))unk_296BFE8)();
                      if ( v25 >= 400 )
                        v26 = 400;
                      else
                        v26 = v25;
                      if ( v26 <= 20 )
                        v27 = 20;
                      else
                        v27 = v26;
                      v28 = *(unsigned __int8 *)((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_296BFE8)(
                                                  v22,
                                                  unk_6E4F620);
                      v29 = (float *)((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_296BFE8)(
                                       v23,
                                       M_UnityEngine_Vector3_TypeInfo);
                      v30 = *v29;
                      v31 = v29[1];
                      v32 = v29[2];
                      v33 = (float *)((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_296BFE8)(
                                       v24,
                                       M_UnityEngine_Vector3_TypeInfo);
                      return GrahamVR_Admin_Modules_PartyFxModule__Spawn(
                               v11,
                               v28,
                               v27,
                               v30,
                               v31,
                               v32,
                               *v33,
                               v33[1],
                               v33[2]);
                    }
                  }
                }
              }
            }
            return result;
          }
        }
LABEL_33:
        v34 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_Admin_Modules_PartyFxModule__Spawn(v34, v35, v36, v37, v38, v39, v40, v41, v42);
      }
    }
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.PartyFxModule :: private void Spawn(int kind, Vector3 position, Vector3 direction, int count)
// RVA 0x2FC2218-0x2FC290C
__int64 __fastcall GrahamVR_Admin_Modules_PartyFxModule__Spawn(
        __int64 a1,
        int a2,
        int a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9)
{
  __int64 result; // x0
  float v16; // s8
  float v17; // s0
  float v18; // s1
  float v19; // s0
  float *v20; // x8
  float v21; // s1
  float *v22; // x8
  float v23; // s15
  float v24; // s1
  float v25; // s8
  long double v26; // q0
  float v27; // s11
  long double v28; // q0
  float v29; // s1
  float v30; // s8
  float v31; // s15
  long double v32; // q0
  float32x2_t *v38; // x8
  unsigned __int64 v39; // d3
  long double v40; // q0
  long double v41; // q1
  float v42; // s9
  __int64 v43; // x0
  __int64 v44; // x9
  __int64 v45; // x8
  unsigned int v46; // w10
  float v47; // s0
  float32x2_t v48; // d2
  __int64 v49; // x8
  float v50; // s8
  float v51; // s1
  float v52; // s15
  float v53; // s2
  float v54; // s9
  long double v55; // q0
  float32x2_t v56; // d0
  float v57; // s1
  int32x2_t v58; // d2
  float v59; // s3
  float v60; // s15
  float v61; // s9
  float32x2_t v62; // d8
  __int64 v63; // x8
  float v64; // s0
  float32x2_t *v65; // x8
  float v66; // s10
  float32x2_t v67; // d11
  float v68; // s1
  unsigned __int64 v69; // d0
  float v70; // s8
  long double v71; // q0
  __int64 v72; // x0
  int32x2_t v73; // [xsp+28h] [xbp+28h]
  float v74; // [xsp+38h] [xbp+38h]
  float v75; // [xsp+3Ch] [xbp+3Ch]
  float v76; // [xsp+40h] [xbp+40h]
  float v77; // [xsp+40h] [xbp+40h]
  float v78; // [xsp+40h] [xbp+40h]
  float v79; // [xsp+50h] [xbp+50h]
  unsigned __int32 v80; // [xsp+50h] [xbp+50h]
  unsigned __int32 v81; // [xsp+50h] [xbp+50h]
  float v82; // [xsp+50h] [xbp+50h]
  float v83; // [xsp+50h] [xbp+50h]
  unsigned __int64 v84; // [xsp+50h] [xbp+50h]
  float v87; // [xsp+E8h] [xbp+E8h]

  if ( (unk_6E34B4C & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PartyFxModule_PendingBurst__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_PartyFxModule_TypeInfo);
    unk_6E34B4C = 1;
  }
  result = GrahamVR_Admin_Modules_PartyFxModule__EnsureSystem(a1);
  if ( (result & 1) != 0 )
  {
    v16 = (float)(a9 * a9) + (float)((float)(a7 * a7) + (float)(a8 * a8));
    if ( v16 <= 0.000001 )
    {
      if ( byte_6E343E6[0] == 0 )
      {
        result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343E6[0] = 1;
      }
      v20 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v21 = v20[6];
      v75 = v20[7];
      v19 = v20[8];
    }
    else
    {
      if ( byte_6E3446D[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E3446D[0] = 1;
      }
      result = M_System_Math_TypeInfo;
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        result = ((__int64 (*)(void))unk_2D83AB4)();
      v17 = sqrtf(v16);
      if ( v17 > 0.00001 )
      {
        v87 = a7 / v17;
        v18 = a8 / v17;
        v19 = a9 / v17;
        v75 = v18;
        goto LABEL_18;
      }
      if ( byte_6E343DF[0] == 0 )
      {
        result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v22 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v21 = *v22;
      v75 = v22[1];
      v19 = v22[2];
    }
    v87 = v21;
LABEL_18:
    v74 = v19;
    if ( a2 == 1 )
    {
      if ( byte_6E343E6[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343E6[0] = 1;
      }
      __asm { FMOV            V0.2S, #9.0 }
      v38 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v39 = vmul_f32(v38[3], _D0).n64_u64[0];
      GrahamVR_Admin_Modules_PartyFxModule__EmitOne(
        a1,
        a4,
        a5,
        a6,
        *(float *)&v39,
        *((float *)&v39 + 1),
        v38[4].n64_f32[0] * 9.0);
      *(float *)&v40 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
      v42 = *(float *)&v40;
      if ( byte_6E343E6[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343E6[0] = 1;
      }
      v43 = *(_QWORD *)(a1 + 40);
      if ( v43 != 0
        && (v44 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL),
            v45 = *(_QWORD *)(v43 + 16),
            LODWORD(v40) = *(_DWORD *)(v44 + 32),
            *(_QWORD *)&v41 = *(_QWORD *)(v44 + 24),
            ++*(_DWORD *)(v43 + 28),
            v45 != 0) )
      {
        v46 = *(_DWORD *)(v43 + 24);
        v47 = a6 + (float)(*(float *)&v40 * 6.7094);
        v48.n64_u64[0] = vadd_f32(
                           (float32x2_t)__PAIR64__(LODWORD(a5), LODWORD(a4)),
                           vmul_f32(*(float32x2_t *)&v41, vdup_n_s32(0x40D6B3ABu))).n64_u64[0];
        if ( v46 >= *(_DWORD *)(v45 + 24) )
        {
          ((void (*)(void))System_Collections_Generic_List_PartyFxModule_PendingBurst___AddWithResize)();
        }
        else
        {
          v49 = v45 + 20LL * (int)v46;
          *(_DWORD *)(v43 + 24) = v46 + 1;
          *(float *)(v49 + 32) = v42 + 0.9;
          *(float32x2_t *)(v49 + 36) = v48;
          *(float *)(v49 + 44) = v47;
          *(_DWORD *)(v49 + 48) = a3;
        }
        return GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, 1);
      }
      else
      {
        v72 = ((__int64 (__fastcall *)(long double, long double))unk_2D83BE0)(v40, v41);
        return GrahamVR_Admin_Modules_PartyFxModule__EnsureSystem(v72);
      }
    }
    else if ( a2 == 2 )
    {
      if ( a3 >= 1 )
      {
        do
        {
          v23 = ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_insideUnitCircle)(0);
          v25 = v24;
          v26 = ((long double (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0);
          v27 = *(float *)&v26;
          v28 = ((long double (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, -0.3, 0.3);
          v79 = *(float *)&v28;
          v76 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, -0.3, 0.3);
          if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_PartyFxModule_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v29 = v25 * 2.5;
          v30 = a4 + (float)(v23 * 2.5);
          v31 = a6 + v29;
          v32 = ((long double (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0);
          ((void (__fastcall *)(__int64, _QWORD, long double, float, float))UnityEngine_Color__HSVToRGB_0)(
            1,
            0,
            v32,
            0.75,
            1.0);
          ((void (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.02, 0.04);
          ((void (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 4.0, 6.0);
          result = GrahamVR_Admin_Modules_PartyFxModule__EmitOne(a1, v30, a5 + (float)(v27 + 3.0), v31, v79, -0.5, v76);
          --a3;
        }
        while ( a3 != 0 );
      }
    }
    else if ( a3 >= 1 )
    {
      v73.n64_u64[0] = vdup_n_s32(0x3F99999Au).n64_u64[0];
      do
      {
        LODWORD(v50) = ((__n128 (__fastcall *)(_QWORD))UnityEngine_Random__get_onUnitSphere)(0).n128_u32[0];
        v52 = v51;
        v54 = v53;
        v55 = ((long double (__fastcall *)(_QWORD, double, float))UnityEngine_Random__Range)(0, 0.0, 0.35);
        ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Vector3__Slerp)(
          0,
          v87,
          v75,
          v74,
          v50,
          v52,
          v54,
          *(float *)&v55);
        v59 = v57;
        v60 = v58.n64_f32[0];
        if ( byte_6E3446D[0] == 0 )
        {
          v77 = v57;
          v80 = v56.n64_u32[0];
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          v59 = v77;
          v56.n64_u32[0] = v80;
          byte_6E3446D[0] = 1;
        }
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        {
          v78 = v59;
          v81 = v56.n64_u32[0];
          ((void (*)(void))unk_2D83AB4)();
          v59 = v78;
          v56.n64_u32[0] = v81;
        }
        v58.n64_f32[0] = sqrtf((float)(v60 * v60) + (float)((float)(v56.n64_f32[0] * v56.n64_f32[0]) + (float)(v59 * v59)));
        if ( v58.n64_f32[0] <= 0.00001 )
        {
          if ( byte_6E343DF[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343DF[0] = 1;
          }
          v63 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          v62.n64_u64[0] = *(unsigned __int64 *)v63;
          v61 = *(float *)(v63 + 8);
        }
        else
        {
          v56.n64_f32[1] = v59;
          v61 = v60 / v58.n64_f32[0];
          v62.n64_u64[0] = vdiv_f32(v56, vdup_lane_s32(v58, 0)).n64_u64[0];
        }
        ((void (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 2.0, 5.5);
        if ( byte_6E343E6[0] == 0 )
        {
          v82 = v64;
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          v64 = v82;
          byte_6E343E6[0] = 1;
        }
        v65 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v66 = v65[4].n64_f32[0];
        v67.n64_u64[0] = v65[3].n64_u64[0];
        if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_PartyFxModule_TypeInfo + 228LL) == 0 )
        {
          v83 = v64;
          ((void (*)(void))unk_2D83AB4)();
          v64 = v83;
        }
        v68 = v61 * v64;
        v69 = vadd_f32(vmul_n_f32(v62, v64), vmul_f32(v67, v73)).n64_u64[0];
        v70 = v68 + (float)(v66 * 1.2);
        v84 = v69;
        v71 = ((long double (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0);
        ((void (__fastcall *)(__int64, _QWORD, long double, float, float))UnityEngine_Color__HSVToRGB_0)(
          1,
          0,
          v71,
          0.75,
          1.0);
        ((void (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.015, 0.035);
        ((void (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 2.5, 4.0);
        result = GrahamVR_Admin_Modules_PartyFxModule__EmitOne(
                   a1,
                   a4,
                   a5,
                   a6,
                   *(float *)&v84,
                   *((float *)&v84 + 1),
                   v70);
        --a3;
      }
      while ( a3 != 0 );
    }
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.PartyFxModule :: private bool EnsureSystem()
// RVA 0x2FC290C-0x2FC3038
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Admin_Modules_PartyFxModule__EnsureSystem(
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
        __int128 a11,
        __int64 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int128 a20,
        int a21,
        __int64 a22,
        __int64 a23,
        int a24,
        __int128 a25,
        __int128 a26,
        __int128 a27,
        __int128 a28,
        __int128 a29,
        __int128 a30,
        __int128 a31,
        __int128 a32,
        __int128 a33,
        __int128 a34,
        __int128 a35,
        __int128 a36,
        __int128 a37,
        __int128 a38,
        __int128 a39,
        __int128 a40,
        __int128 a41,
        __int128 a42,
        __int128 a43,
        __int128 a44)
{
  __int64 v45; // x0
  __int64 *v46; // x19
  __int64 v47; // x20
  int v48; // w8
  __int64 v49; // x8
  __int64 v50; // x20
  __int64 v52; // x8
  __int64 v53; // x20
  __int64 v54; // x21
  _QWORD *v55; // x20
  __int64 v56; // x21
  __int64 v57; // x8
  __int64 v58; // x0
  __int128 v59; // q1
  __int128 v60; // q1
  __int64 v61; // x22
  __int64 v62; // x23
  __int64 v63; // x0
  int v64; // w8
  __int128 v65; // q0
  __int64 v66; // x24
  __int64 v67; // x0
  __int64 v68; // x21
  __int64 v69; // x0
  float v70; // s0
  float v71; // s1
  float v72; // s2
  float v73; // s3
  float v74; // s4
  float v75; // s5

  if ( (unk_6E34B4E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_ParticleSystem___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_ParticleSystemRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GradientAlphaKey___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GradientColorKey___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Gradient_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Material_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Cull);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ZTest);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_Party__Instance_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_Party_FX);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Fade);
    unk_6E34B4E = 1;
  }
  v45 = M_UnityEngine_Object_TypeInfo;
  STACK[0x2A8] = 0;
  v46 = a1 + 7;
  v47 = a1[7];
  STACK[0x2A0] = 0;
  v48 = *(_DWORD *)(v45 + 228);
  STACK[0x298] = 0;
  STACK[0x290] = 0;
  STACK[0x288] = 0;
  STACK[0x280] = 0;
  if ( v48 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v47, 0, 0) & 1) != 0 )
    return 1;
  v49 = a1[3];
  if ( v49 != 0 )
  {
    v50 = *(_QWORD *)(v49 + 160);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v50, 0, 0) & 1) != 0 )
      return 0;
    v52 = a1[3];
    if ( v52 != 0 )
    {
      v53 = *(_QWORD *)(v52 + 160);
      v54 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Material_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Material___ctor_0)(v54, v53, 0);
      a1[8] = v54;
      v55 = a1 + 8;
      ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 8, v54);
      if ( a1[8] != 0 )
      {
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__set_name)(
          a1[8],
          StringLiteral_GrahamAdminPanel_Party__Instance_,
          0);
        if ( *v55 != 0 )
        {
          ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Material__set_renderQueue)(*v55, 3050, 0);
          if ( *v55 != 0 )
          {
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, float))UnityEngine_Material__SetFloat)(
              *v55,
              StringLiteral__ZTest,
              0,
              4.0);
            if ( *v55 != 0 )
            {
              ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, double))UnityEngine_Material__SetFloat)(
                *v55,
                StringLiteral__Cull,
                0,
                0.0);
              if ( *v55 != 0 )
              {
                ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, float))UnityEngine_Material__SetFloat)(
                  *v55,
                  StringLiteral__Fade,
                  0,
                  1.0);
                v56 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
                ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
                  v56,
                  StringLiteral_GrahamAdminPanel_Party_FX,
                  0);
                v57 = a1[3];
                if ( v57 != 0 && v56 != 0 )
                {
                  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__set_layer)(
                    v56,
                    *(unsigned int *)(v57 + 128),
                    0);
                  v58 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                          v56,
                          M_Method_UnityEngine_GameObject_AddComponent_ParticleSystem___);
                  *v46 = v58;
                  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 7, v58);
                  if ( *v46 != 0 )
                  {
                    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_ParticleSystem__Stop)(
                      *v46,
                      1,
                      0,
                      0);
                    if ( *v46 != 0 )
                    {
                      STACK[0x2A8] = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_ParticleSystem__get_main)(
                                       *v46,
                                       0);
                      ((void (__fastcall *)(unsigned __int64 *, __int64, _QWORD))UnityEngine_ParticleSystem_MainModule__set_loop)(
                        &STACK[0x2A8],
                        1,
                        0);
                      ((void (__fastcall *)(unsigned __int64 *, _QWORD, _QWORD))UnityEngine_ParticleSystem_MainModule__set_playOnAwake)(
                        &STACK[0x2A8],
                        0,
                        0);
                      ((void (__fastcall *)(unsigned __int64 *, _QWORD, float))UnityEngine_ParticleSystem_MainModule__set_duration)(
                        &STACK[0x2A8],
                        0,
                        1.0);
                      ((void (__fastcall *)(unsigned __int64 *__return_ptr, _QWORD, float))UnityEngine_ParticleSystem_MinMaxCurve__op_Implicit)(
                        &STACK[0x260],
                        0,
                        3.0);
                      v59 = *(_OWORD *)&STACK[0x270];
                      *(_OWORD *)&STACK[0x240] = *(_OWORD *)&STACK[0x260];
                      *(_OWORD *)&STACK[0x250] = v59;
                      ((void (__fastcall *)(unsigned __int64 *, unsigned __int64 *, _QWORD))UnityEngine_ParticleSystem_MainModule__set_startLifetime)(
                        &STACK[0x2A8],
                        &STACK[0x240],
                        0);
                      ((void (__fastcall *)(unsigned __int64 *__return_ptr, _QWORD, double))UnityEngine_ParticleSystem_MinMaxCurve__op_Implicit)(
                        &STACK[0x220],
                        0,
                        0.0);
                      v60 = *(_OWORD *)&STACK[0x230];
                      *(_OWORD *)&STACK[0x200] = *(_OWORD *)&STACK[0x220];
                      *(_OWORD *)&STACK[0x210] = v60;
                      ((void (__fastcall *)(unsigned __int64 *, unsigned __int64 *, _QWORD))UnityEngine_ParticleSystem_MainModule__set_startSpeed)(
                        &STACK[0x2A8],
                        &STACK[0x200],
                        0);
                      ((void (__fastcall *)(__int128 *__return_ptr, _QWORD, float))UnityEngine_ParticleSystem_MinMaxCurve__op_Implicit)(
                        &a43,
                        0,
                        0.03);
                      a41 = a43;
                      a42 = a44;
                      ((void (__fastcall *)(unsigned __int64 *, __int128 *, _QWORD))UnityEngine_ParticleSystem_MainModule__set_startSize)(
                        &STACK[0x2A8],
                        &a41,
                        0);
                      ((void (__fastcall *)(__int128 *__return_ptr, _QWORD, float))UnityEngine_ParticleSystem_MinMaxCurve__op_Implicit)(
                        &a39,
                        0,
                        0.35);
                      a37 = a39;
                      a38 = a40;
                      ((void (__fastcall *)(unsigned __int64 *, __int128 *, _QWORD))UnityEngine_ParticleSystem_MainModule__set_gravityModifier)(
                        &STACK[0x2A8],
                        &a37,
                        0);
                      ((void (__fastcall *)(unsigned __int64 *, __int64, _QWORD))UnityEngine_ParticleSystem_MainModule__set_simulationSpace)(
                        &STACK[0x2A8],
                        1,
                        0);
                      ((void (__fastcall *)(unsigned __int64 *, __int64, _QWORD))UnityEngine_ParticleSystem_MainModule__set_maxParticles)(
                        &STACK[0x2A8],
                        2500,
                        0);
                      if ( *v46 != 0 )
                      {
                        STACK[0x2A0] = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_ParticleSystem__get_emission)(
                                         *v46,
                                         0);
                        ((void (__fastcall *)(unsigned __int64 *, _QWORD, _QWORD))UnityEngine_ParticleSystem_EmissionModule__set_enabled)(
                          &STACK[0x2A0],
                          0,
                          0);
                        if ( *v46 != 0 )
                        {
                          STACK[0x298] = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_ParticleSystem__get_shape)(
                                           *v46,
                                           0);
                          ((void (__fastcall *)(unsigned __int64 *, _QWORD, _QWORD))UnityEngine_ParticleSystem_ShapeModule__set_enabled)(
                            &STACK[0x298],
                            0,
                            0);
                          if ( *v46 != 0 )
                          {
                            STACK[0x290] = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_ParticleSystem__get_rotationOverLifetime)(
                                             *v46,
                                             0);
                            ((void (__fastcall *)(unsigned __int64 *, __int64, _QWORD))UnityEngine_ParticleSystem_RotationOverLifetimeModule__set_enabled)(
                              &STACK[0x290],
                              1,
                              0);
                            a35 = 0u;
                            a36 = 0u;
                            ((void (__fastcall *)(__int128 *, _QWORD, float, float))UnityEngine_ParticleSystem_MinMaxCurve___ctor_1)(
                              &a35,
                              0,
                              -8.0,
                              8.0);
                            a33 = a35;
                            a34 = a36;
                            ((void (__fastcall *)(unsigned __int64 *, __int128 *, _QWORD))UnityEngine_ParticleSystem_RotationOverLifetimeModule__set_z)(
                              &STACK[0x290],
                              &a33,
                              0);
                            if ( *v46 != 0 )
                            {
                              STACK[0x288] = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_ParticleSystem__get_limitVelocityOverLifetime)(
                                               *v46,
                                               0);
                              ((void (__fastcall *)(unsigned __int64 *, __int64, _QWORD))UnityEngine_ParticleSystem_LimitVelocityOverLifetimeModule__set_enabled)(
                                &STACK[0x288],
                                1,
                                0);
                              ((void (__fastcall *)(__int128 *__return_ptr, _QWORD, float))UnityEngine_ParticleSystem_MinMaxCurve__op_Implicit)(
                                &a31,
                                0,
                                50.0);
                              a29 = a31;
                              a30 = a32;
                              ((void (__fastcall *)(unsigned __int64 *, __int128 *, _QWORD))UnityEngine_ParticleSystem_LimitVelocityOverLifetimeModule__set_limit)(
                                &STACK[0x288],
                                &a29,
                                0);
                              ((void (__fastcall *)(__int128 *__return_ptr, _QWORD, float))UnityEngine_ParticleSystem_MinMaxCurve__op_Implicit)(
                                &a27,
                                0,
                                0.9);
                              a25 = a27;
                              a26 = a28;
                              ((void (__fastcall *)(unsigned __int64 *, __int128 *, _QWORD))UnityEngine_ParticleSystem_LimitVelocityOverLifetimeModule__set_drag)(
                                &STACK[0x288],
                                &a25,
                                0);
                              if ( *v46 != 0 )
                              {
                                STACK[0x280] = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_ParticleSystem__get_colorOverLifetime)(
                                                 *v46,
                                                 0);
                                ((void (__fastcall *)(unsigned __int64 *, __int64, _QWORD))UnityEngine_ParticleSystem_ColorOverLifetimeModule__set_enabled)(
                                  &STACK[0x280],
                                  1,
                                  0);
                                v61 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Gradient_TypeInfo);
                                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Gradient___ctor)(v61, 0);
                                v62 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                                        M_UnityEngine_GradientColorKey___TypeInfo,
                                        2);
                                a22 = 0;
                                a23 = 0;
                                a24 = 0;
                                v63 = ((__int64 (__fastcall *)(__int64 *, _QWORD, float, float, float, float, double))UnityEngine_GradientColorKey___ctor)(
                                        &a22,
                                        0,
                                        1.0,
                                        1.0,
                                        1.0,
                                        1.0,
                                        0.0);
                                if ( v62 != 0 )
                                {
                                  if ( *(_DWORD *)(v62 + 24) == 0 )
                                    goto LABEL_40;
                                  v64 = a24;
                                  *(_OWORD *)(v62 + 32) = *(_OWORD *)&a22;
                                  *(_DWORD *)(v62 + 48) = v64;
                                  a20 = 0u;
                                  a21 = 0;
                                  v63 = ((__int64 (__fastcall *)(__int128 *, _QWORD, float, float, float, float, float))UnityEngine_GradientColorKey___ctor)(
                                          &a20,
                                          0,
                                          1.0,
                                          1.0,
                                          1.0,
                                          1.0,
                                          1.0);
                                  if ( (*(_DWORD *)(v62 + 24) & 0xFFFFFFFE) == 0 )
                                    goto LABEL_40;
                                  v65 = a20;
                                  *(_DWORD *)(v62 + 68) = a21;
                                  *(_OWORD *)(v62 + 52) = v65;
                                  v66 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                                          M_UnityEngine_GradientAlphaKey___TypeInfo,
                                          3);
                                  a19 = 0;
                                  v63 = ((__int64 (__fastcall *)(__int64 *, _QWORD, float, double))UnityEngine_GradientAlphaKey___ctor)(
                                          &a19,
                                          0,
                                          1.0,
                                          0.0);
                                  if ( v66 != 0 )
                                  {
                                    if ( *(_DWORD *)(v66 + 24) == 0 )
                                      goto LABEL_40;
                                    *(_QWORD *)(v66 + 32) = a19;
                                    a18 = 0;
                                    v63 = ((__int64 (__fastcall *)(__int64 *, _QWORD, float, float))UnityEngine_GradientAlphaKey___ctor)(
                                            &a18,
                                            0,
                                            1.0,
                                            0.75);
                                    if ( (*(_DWORD *)(v66 + 24) & 0xFFFFFFFE) == 0 )
                                      goto LABEL_40;
                                    *(_QWORD *)(v66 + 40) = a18;
                                    a17 = 0;
                                    v63 = ((__int64 (__fastcall *)(__int64 *, _QWORD, double, float))UnityEngine_GradientAlphaKey___ctor)(
                                            &a17,
                                            0,
                                            0.0,
                                            1.0);
                                    if ( *(_DWORD *)(v66 + 24) <= 2u )
                                      goto LABEL_40;
                                    *(_QWORD *)(v66 + 48) = a17;
                                    if ( v61 != 0 )
                                    {
                                      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_Gradient__SetKeys)(
                                        v61,
                                        v62,
                                        v66,
                                        0);
                                      a16 = 0;
                                      a14 = 0u;
                                      a15 = 0u;
                                      a13 = 0u;
                                      ((void (__fastcall *)(__int128 *, __int64, _QWORD))UnityEngine_ParticleSystem_MinMaxGradient___ctor_0)(
                                        &a13,
                                        v61,
                                        0);
                                      a9 = a13;
                                      a10 = a14;
                                      a11 = a15;
                                      a12 = a16;
                                      ((void (__fastcall *)(unsigned __int64 *, __int128 *, _QWORD))UnityEngine_ParticleSystem_ColorOverLifetimeModule__set_color)(
                                        &STACK[0x280],
                                        &a9,
                                        0);
                                      v67 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                                              v56,
                                              M_Method_UnityEngine_GameObject_GetComponent_ParticleSystemRenderer___);
                                      if ( v67 != 0 )
                                      {
                                        v68 = v67;
                                        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_sharedMaterial)(
                                          v67,
                                          *v55,
                                          0);
                                        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_ParticleSystemRenderer__set_renderMode)(
                                          v68,
                                          0,
                                          0);
                                        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_shadowCastingMode)(
                                          v68,
                                          0,
                                          0);
                                        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_receiveShadows)(
                                          v68,
                                          0,
                                          0);
                                        if ( *v46 != 0 )
                                        {
                                          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_ParticleSystem__Play_0)(
                                            *v46,
                                            0);
                                          return 1;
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
  v63 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_40:
  v69 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v63);
  return GrahamVR_Admin_Modules_PartyFxModule__EmitOne(v69, v70, v71, v72, v73, v74, v75);
}


// ===== GrahamVR.Admin.Modules.PartyFxModule :: private void EmitOne(Vector3 position, Vector3 velocity, Color color, float size, float lifetime)
// RVA 0x2FC3038-0x2FC3180
__int64 __fastcall GrahamVR_Admin_Modules_PartyFxModule__EmitOne(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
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
        __int64 a41,
        __int64 a42,
        __int64 a43,
        __int64 a44,
        __int64 a45,
        __int64 a46,
        __int64 a47,
        __int64 a48,
        __int64 a49,
        __int64 a50,
        __int64 a51,
        __int64 a52,
        __int64 a53,
        __int64 a54,
        __int64 a55,
        __int64 a56,
        __int64 a57,
        __int64 a58,
        __int64 a59,
        __int64 a60,
        __int64 a61,
        unsigned __int64 a62,
        __int64 a63,
        __int64 a64)
{
  __int64 a65; // [xsp+190h] [xbp+190h]
  __int64 a66; // [xsp+198h] [xbp+198h]
  unsigned int a67; // [xsp+1A0h] [xbp+1A0h]
  unsigned int a68; // [xsp+1A8h] [xbp+1A8h]
  __int64 v69; // kr00_8
  float v70; // s8
  float v72; // s9
  unsigned int v76; // w0
  __int64 v77; // x0
  __int64 v78; // x19
  __int64 v80; // x0

  v69 = a65;
  v70 = *(float *)&a66;
  v72 = *((float *)&a66 + 1);
  a62 = __PAIR64__(a68, a67);
  ((void (__fastcall *)(__int64 *, _QWORD, __int64))memset)(&a35, 0, 144);
  ((void (__fastcall *)(__int64 *, _QWORD, float, float, float))UnityEngine_ParticleSystem_EmitParams__set_position)(
    &a35,
    0,
    a2,
    a3,
    a4);
  ((void (__fastcall *)(__int64 *, _QWORD, float, float, float))UnityEngine_ParticleSystem_EmitParams__set_velocity)(
    &a35,
    0,
    a5,
    a6,
    a7);
  v76 = ((__int64 (__fastcall *)(_QWORD, float, float, float, float))loc_2FA3010)(
          0,
          *(float *)&v69,
          *((float *)&v69 + 1),
          v70,
          v72);
  ((void (__fastcall *)(__int64 *, _QWORD, _QWORD))UnityEngine_ParticleSystem_EmitParams__set_startColor)(&a35, v76, 0);
  ((void (__fastcall *)(__int64 *, _QWORD, float))UnityEngine_ParticleSystem_EmitParams__set_startSize)(
    &a35,
    0,
    *(float *)&a62);
  ((void (__fastcall *)(__int64 *, _QWORD, float))UnityEngine_ParticleSystem_EmitParams__set_startLifetime)(
    &a35,
    0,
    *((float *)&a62 + 1));
  ((void (__fastcall *)(_QWORD, double, float))UnityEngine_Random__Range)(0, 0.0, 360.0);
  v77 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_ParticleSystem_EmitParams__set_rotation)(&a35, 0);
  v78 = *(_QWORD *)(a1 + 56);
  if ( v78 != 0 )
  {
    ((void (__fastcall *)(__int64 *, __int64 *, __int64))memcpy)(&a17, &a35, 144);
    return ((__int64 (__fastcall *)(__int64, __int64 *, __int64, _QWORD))UnityEngine_ParticleSystem__Emit_2)(
             v78,
             &a17,
             1,
             0);
  }
  else
  {
    v80 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v77);
    return GrahamVR_Admin_Modules_PartyFxModule__RandomColor(v80);
  }
}


// ===== GrahamVR.Admin.Modules.PartyFxModule :: private static Color RandomColor()
// RVA 0x2FC3180-0x2FC31A4
void GrahamVR_Admin_Modules_PartyFxModule__RandomColor()
{
  ((void (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0);
  JUMPOUT(0x62DA284);
}


// ===== GrahamVR.Admin.Modules.PartyFxModule :: public void .ctor()
// RVA 0x2FC31A4-0x2FC3290
void __fastcall GrahamVR_Admin_Modules_PartyFxModule___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20

  if ( (unk_6E34B4F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__float___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_int__float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PartyFxModule_PendingBurst___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_PartyFxModule_PendingBurst__TypeInfo);
    unk_6E34B4F = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_PartyFxModule_PendingBurst__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_PartyFxModule_PendingBurst____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_PartyFxModule_PendingBurst___ctor__);
  *(_QWORD *)(a1 + 40) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_int__float__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__float____ctor)(
    v3,
    M_Method_System_Collections_Generic_Dictionary_int__float___ctor__);
  *(_QWORD *)(a1 + 48) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v3);
  *(_DWORD *)(a1 + 72) = 140;
  *(_BYTE *)(a1 + 85) = 1;
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


// ===== GrahamVR.Admin.Modules.PartyFxModule :: private static void .cctor()
// RVA 0x2FC3290-0x2FC33A8
__int64 GrahamVR_Admin_Modules_PartyFxModule___cctor()
{
  __int64 v0; // x0
  __int64 v1; // x19

  if ( (unk_6E34B50 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_PartyFxModule_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Firework);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Confetti);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Confetti_rain);
    unk_6E34B50 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 3);
  if ( v0 != 0 )
  {
    v1 = v0;
    if ( *(_DWORD *)(v0 + 24) != 0 )
    {
      *(_QWORD *)(v0 + 32) = StringLiteral_Confetti;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
      if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v1 + 40) = StringLiteral_Firework;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 40);
        if ( *(_DWORD *)(v1 + 24) > 2u )
        {
          *(_QWORD *)(v1 + 48) = StringLiteral_Confetti_rain;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 48);
          **(_QWORD **)(M_GrahamVR_Admin_Modules_PartyFxModule_TypeInfo + 184LL) = v1;
          JUMPOUT(0x2D838E4);
        }
      }
    }
    v0 = ((__int64 (*)(void))unk_2D83BE8)();
  }
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v0);
  return GrahamVR_Admin_Modules_BallCannonModule__get_Tab();
}


