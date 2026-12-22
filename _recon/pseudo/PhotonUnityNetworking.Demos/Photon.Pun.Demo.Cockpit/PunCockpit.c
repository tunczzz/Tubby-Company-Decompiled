// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public string get_UserId()
// RVA 0x568F728-0x568F730
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__get_UserId(__int64 a1)
{
  return *(_QWORD *)(a1 + 48);
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void set_UserId(string value)
// RVA 0x568F730-0x568F738
void __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__set_UserId(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 48) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void Start()
// RVA 0x568F738-0x568FD20
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__Start(
        __int64 *a1,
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
  int v12; // w8
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x2
  __int64 v31; // x3
  __int64 v32; // x4
  __int64 v33; // x5
  __int64 v34; // x6
  __int64 v35; // x7
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x2
  __int64 v40; // x3
  __int64 v41; // x4
  __int64 v42; // x5
  __int64 v43; // x6
  __int64 v44; // x7
  __int64 v45; // x0
  __int64 v46; // x2
  __int64 v47; // x3
  __int64 v48; // x4
  __int64 v49; // x5
  __int64 v50; // x6
  __int64 v51; // x7
  __int64 v52; // x0
  __int64 v53; // x0
  __int64 v54; // x8
  __int64 v55; // x8
  __int64 v56; // x8
  __int64 v57; // x8
  __int64 v58; // x8
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // x20
  __int64 v62; // x21
  __int64 *v63; // x8
  __int64 v64; // x22
  __int64 v65; // x23
  __int64 v66; // x0
  __int64 v67; // x0
  __int64 v68; // x0
  __int64 result; // x0
  __int64 v70; // x0
  __int64 v71; // x20
  char v72; // w0
  __int64 v73; // x8
  __int64 v74; // x0
  __int64 v75; // x0
  __int64 v76; // x1
  __int64 v77; // x2
  __int64 v78; // x3
  __int64 v79; // x4
  __int64 v80; // x5
  __int64 v81; // x6
  __int64 v82; // x7

  if ( (unk_6E3F96C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Shared_DocLinks_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Select_FriendListView_FriendDetail__string___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_ToList_string___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_FriendListView_FriendDetail__string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Cockpit_PunCockpit_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Cockpit_PunCockpit___c__Start_b__54_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Cockpit_PunCockpit___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_user);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E3F96C = 1;
  }
  v11 = M_Photon_Pun_Demo_Cockpit_PunCockpit_TypeInfo;
  v12 = *(_DWORD *)(M_Photon_Pun_Demo_Cockpit_PunCockpit_TypeInfo + 228LL);
  HIDWORD(a10) = 0;
  if ( v12 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_Photon_Pun_Demo_Cockpit_PunCockpit_TypeInfo;
  }
  **(_QWORD **)(v11 + 184) = a1;
  ((void (__fastcall *)(_QWORD, __int64 *))unk_2D838E4)(
    *(_QWORD *)(M_Photon_Pun_Demo_Cockpit_PunCockpit_TypeInfo + 184LL),
    a1);
  v13 = M_Photon_Pun_Demo_Shared_DocLinks_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_Demo_Shared_DocLinks_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v13 = M_Photon_Pun_Demo_Shared_DocLinks_TypeInfo;
  }
  v14 = *(_QWORD *)(v13 + 184);
  v15 = a1[44];
  *(_DWORD *)(v14 + 8) = 2;
  *(_QWORD *)v14 = 2;
  if ( v15 == 0 )
    goto LABEL_74;
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v15, 0);
  if ( v16 == 0 )
    goto LABEL_74;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v16, 0, 0);
  v17 = a1[11];
  if ( v17 == 0 )
    goto LABEL_74;
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v17, 0);
  if ( v18 == 0 )
    goto LABEL_74;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v18, 1, 0);
  v19 = a1[9];
  if ( v19 == 0 )
    goto LABEL_74;
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v19 + 1512LL))(
    v19,
    StringLiteral_,
    *(_QWORD *)(*(_QWORD *)v19 + 1520LL));
  v20 = a1[8];
  if ( v20 == 0 )
    goto LABEL_74;
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v20 + 1512LL))(
    v20,
    StringLiteral_,
    *(_QWORD *)(*(_QWORD *)v20 + 1520LL));
  v21 = a1[8];
  if ( v21 == 0 )
    goto LABEL_74;
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v21, 0);
  if ( v22 == 0 )
    goto LABEL_74;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v22, 1, 0);
  v23 = a1[9];
  if ( v23 == 0 )
    goto LABEL_74;
  v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v23, 0);
  if ( v24 == 0 )
    goto LABEL_74;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v24, 1, 0);
  v25 = a1[7];
  if ( v25 == 0 )
    goto LABEL_74;
  v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v25, 0);
  if ( v26 == 0 )
    goto LABEL_74;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v26, 1, 0);
  v27 = a1[14];
  if ( v27 == 0 )
    goto LABEL_74;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v27, 0, 0);
  v28 = a1[20];
  if ( v28 == 0 )
    goto LABEL_74;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v28, 0, 0);
  v29 = a1[25];
  if ( v29 == 0 )
    goto LABEL_74;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v29, 0, 0);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a1[6], 0) & 1) != 0 )
  {
    HIDWORD(a10) = (int)((__int64 (__fastcall *)(_QWORD))System_Environment__get_TickCount)(0) % 99;
    v36 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
    v37 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_user, v36, 0);
    a1[6] = v37;
    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a1 + 6, v37);
  }
  v38 = a1[34];
  if ( v38 == 0 )
    goto LABEL_74;
  Photon_Pun_Demo_Cockpit_IntInputField__SetValue(v38, *((unsigned int *)a1 + 62), v30, v31, v32, v33, v34, v35);
  v45 = a1[35];
  if ( v45 == 0 )
    goto LABEL_74;
  Photon_Pun_Demo_Cockpit_IntInputField__SetValue(v45, *((unsigned int *)a1 + 63), v39, v40, v41, v42, v43, v44);
  v52 = a1[36];
  if ( v52 == 0 )
    goto LABEL_74;
  Photon_Pun_Demo_Cockpit_IntInputField__SetValue(v52, *((unsigned int *)a1 + 61), v46, v47, v48, v49, v50, v51);
  v53 = a1[37];
  if ( v53 == 0 )
    goto LABEL_74;
  Photon_Pun_Demo_Cockpit_StringInputField__SetValue(v53);
  v54 = a1[38];
  if ( v54 == 0 )
    goto LABEL_74;
  if ( *(_QWORD *)(v54 + 32) == 0 )
    goto LABEL_74;
  ((void (*)(void))UnityEngine_UI_Toggle__set_isOn)();
  v55 = a1[39];
  if ( v55 == 0 )
    goto LABEL_74;
  if ( *(_QWORD *)(v55 + 32) == 0 )
    goto LABEL_74;
  ((void (*)(void))UnityEngine_UI_Toggle__set_isOn)();
  v56 = a1[40];
  if ( v56 == 0 )
    goto LABEL_74;
  if ( *(_QWORD *)(v56 + 32) == 0 )
    goto LABEL_74;
  ((void (*)(void))UnityEngine_UI_Toggle__set_isOn)();
  v57 = a1[41];
  if ( v57 == 0 )
    goto LABEL_74;
  if ( *(_QWORD *)(v57 + 32) == 0 )
    goto LABEL_74;
  ((void (*)(void))UnityEngine_UI_Toggle__set_isOn)();
  v58 = a1[42];
  if ( v58 == 0 )
    goto LABEL_74;
  if ( *(_QWORD *)(v58 + 32) == 0 )
    goto LABEL_74;
  ((void (*)(void))UnityEngine_UI_Toggle__set_isOn)();
  v59 = a1[17];
  if ( v59 == 0 )
    goto LABEL_74;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Dropdown__ClearOptions)(v59, 0);
  v60 = M_Photon_Pun_Demo_Cockpit_PunCockpit___c_TypeInfo;
  v61 = a1[17];
  v62 = a1[43];
  if ( *(_DWORD *)(M_Photon_Pun_Demo_Cockpit_PunCockpit___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v60 = M_Photon_Pun_Demo_Cockpit_PunCockpit___c_TypeInfo;
  }
  v63 = *(__int64 **)(v60 + 184);
  v64 = v63[1];
  if ( v64 == 0 )
  {
    if ( *(_DWORD *)(v60 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v63 = *(__int64 **)(M_Photon_Pun_Demo_Cockpit_PunCockpit___c_TypeInfo + 184LL);
    }
    v65 = *v63;
    v64 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_FriendListView_FriendDetail__string__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__object____ctor)(
      v64,
      v65,
      M_Method_Photon_Pun_Demo_Cockpit_PunCockpit___c__Start_b__54_0__,
      0);
    v66 = *(_QWORD *)(M_Photon_Pun_Demo_Cockpit_PunCockpit___c_TypeInfo + 184LL);
    *(_QWORD *)(v66 + 8) = v64;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v66 + 8, v64);
  }
  v67 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__Select_object__object_)(
          v62,
          v64,
          M_Method_System_Linq_Enumerable_Select_FriendListView_FriendDetail__string___);
  v68 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__ToList_object_)(
          v67,
          M_Method_System_Linq_Enumerable_ToList_string___);
  if ( v61 == 0 )
  {
LABEL_74:
    v75 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_IntInputField__SetValue(v75, v76, v77, v78, v79, v80, v81, v82);
  }
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_Dropdown__AddOptions_0)(v61, v68, 0);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (Photon_Pun_PhotonNetwork__get_IsConnected() & 1) == 0 )
  {
    Photon_Pun_Demo_Cockpit_PunCockpit__SwitchToSimpleConnection(a1);
    v70 = M_Photon_Pun_Demo_Cockpit_PunCockpit_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_Demo_Cockpit_PunCockpit_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v70 = M_Photon_Pun_Demo_Cockpit_PunCockpit_TypeInfo;
    }
    if ( *(_BYTE *)(*(_QWORD *)(v70 + 184) + 8LL) != 0 )
    {
      v71 = a1[7];
      if ( *(_DWORD *)(v70 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( v71 != 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v71 + 1512LL))(
          v71,
          *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_Demo_Cockpit_PunCockpit_TypeInfo + 184LL) + 16LL),
          *(_QWORD *)(*(_QWORD *)v71 + 1520LL));
        return Photon_Pun_Demo_Cockpit_PunCockpit__SwitchtoMinimalPanel(a1);
      }
    }
    else
    {
      v74 = a1[12];
      if ( v74 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v74, 0, 0);
        return Photon_Pun_Demo_Cockpit_PunCockpit__SwitchtoMaximalPanel(a1);
      }
    }
    goto LABEL_74;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (unsigned int)Photon_Pun_PhotonNetwork__get_Server() == 1 )
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*a1 + 968))(a1, *(_QWORD *)(*a1 + 976));
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (unsigned int)Photon_Pun_PhotonNetwork__get_Server() == 0 )
    goto LABEL_66;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__get_Server();
  if ( (_DWORD)result == 2 )
  {
LABEL_66:
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v72 = Photon_Pun_PhotonNetwork__get_InLobby();
    v73 = *a1;
    if ( (v72 & 1) != 0 )
      return (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v73 + 888))(a1, *(_QWORD *)(v73 + 896));
    else
      return (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v73 + 1032))(a1, *(_QWORD *)(v73 + 1040));
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void SwitchToSimpleConnection()
// RVA 0x568FDB8-0x568FE08
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__SwitchToSimpleConnection(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  v2 = *(_QWORD *)(a1 + 120);
  if ( v2 != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_gameObject)(v2, 0);
    if ( v3 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v3, 1, 0);
      v4 = *(_QWORD *)(a1 + 128);
      if ( v4 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_gameObject)(v4, 0) != 0 )
        JUMPOUT(0x62F1A18);
    }
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_PunCockpit__SwitchtoMaximalPanel(v5);
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void SwitchtoMaximalPanel()
// RVA 0x568FE08-0x568FE88
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__SwitchtoMaximalPanel(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0

  v2 = a1[13];
  if ( v2 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v2, 0, 0);
    v3 = a1[10];
    if ( v3 != 0 )
    {
      v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v3, 0);
      if ( v4 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v4, 0, 0);
        v5 = a1[11];
        if ( v5 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_CanvasGroup__set_alpha)(v5, 0, 1.0);
          v6 = a1[11];
          if ( v6 != 0 )
          {
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_CanvasGroup__set_blocksRaycasts)(v6, 1, 0);
            if ( a1[11] != 0 )
              JUMPOUT(0x65B5B40);
          }
        }
      }
    }
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_PunCockpit__SwitchtoMinimalPanel(v7);
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void SwitchtoMinimalPanel()
// RVA 0x568FE88-0x568FEF4
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__SwitchtoMinimalPanel(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0

  v2 = *(_QWORD *)(a1 + 80);
  if ( v2 != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v2, 0);
    if ( v3 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v3, 1, 0);
      v4 = *(_QWORD *)(a1 + 88);
      if ( v4 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_CanvasGroup__set_alpha)(v4, 0, 0.0);
        v5 = *(_QWORD *)(a1 + 88);
        if ( v5 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_CanvasGroup__set_blocksRaycasts)(v5, 0, 0);
          if ( *(_QWORD *)(a1 + 88) != 0 )
            JUMPOUT(0x65B5B40);
        }
      }
    }
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_PunCockpit__SwitchToAdvancedConnection(v6);
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void SwitchToAdvancedConnection()
// RVA 0x568FEF4-0x568FF44
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__SwitchToAdvancedConnection(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  v2 = *(_QWORD *)(a1 + 120);
  if ( v2 != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_gameObject)(v2, 0);
    if ( v3 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v3, 0, 0);
      v4 = *(_QWORD *)(a1 + 128);
      if ( v4 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_gameObject)(v4, 0) != 0 )
        JUMPOUT(0x62F1A18);
    }
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_PunCockpit__ToggleInfosInMinimalPanel(v5);
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void ToggleInfosInMinimalPanel()
// RVA 0x568FF44-0x568FF78
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__ToggleInfosInMinimalPanel(__int64 a1)
{
  __int64 v1; // x0
  __int64 v2; // x1

  if ( *(_QWORD *)(a1 + 152) != 0 )
  {
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__get_activeSelf)(*(_QWORD *)(a1 + 152), 0);
    JUMPOUT(0x62F1A18);
  }
  v1 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_PunCockpit__RequestInfosPanel(v1, v2);
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void RequestInfosPanel(GameObject Parent)
// RVA 0x568FF78-0x5690034
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__RequestInfosPanel(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x0

  if ( (unk_6E3F96D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3F96D = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 144);
    if ( v5 != 0 )
    {
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v5, 0);
      if ( a2 != 0 )
      {
        v7 = v6;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(a2, 0);
        if ( v7 != 0 )
          JUMPOUT(0x6301CCC);
      }
    }
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_PunCockpit__OnUserIdSubmited(v8);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void OnUserIdSubmited(string userId)
// RVA 0x5690034-0x5690050
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__OnUserIdSubmited(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 48) = a2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  return Photon_Pun_Demo_Cockpit_PunCockpit__Connect(a1);
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void Connect()
// RVA 0x5690050-0x5690148
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__Connect(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 AuthValues; // x0
  __int64 v8; // x0
  __int64 v10; // x0

  if ( (unk_6E3F983 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_AuthenticationValues_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F983 = 1;
  }
  v2 = a1[15];
  if ( v2 == 0 )
    goto LABEL_12;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_gameObject)(v2, 0);
  if ( v3 == 0 )
    goto LABEL_12;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v3, 0, 0);
  v4 = a1[16];
  if ( v4 == 0 )
    goto LABEL_12;
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_gameObject)(v4, 0);
  if ( v5 == 0 )
    goto LABEL_12;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v5, 0, 0);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_AuthenticationValues_TypeInfo);
  Photon_Realtime_AuthenticationValues___ctor(v6);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__set_AuthValues(v6);
  AuthValues = Photon_Pun_PhotonNetwork__get_AuthValues();
  if ( AuthValues != 0
    && (*(_QWORD *)(AuthValues + 48) = a1[6],
        ((void (__fastcall *)(__int64))unk_2D838E4)(AuthValues + 48),
        (v8 = a1[14]) != 0) )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v8, 1, 0);
    return Photon_Pun_PhotonNetwork__ConnectUsingSettings();
  }
  else
  {
LABEL_12:
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_PunCockpit__SetPlayerTtlRoomOption(v10);
  }
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void SetPlayerTtlRoomOption(int value)
// RVA 0x5690148-0x56901F8
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__SetPlayerTtlRoomOption(__int64 result, int a2)
{
  __int64 v3; // x19
  __int64 v4; // x19
  __int64 v5; // x0

  v3 = result;
  if ( (unk_6E3F96E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunCockpit_PlayerTtl___);
    unk_6E3F96E = 1;
  }
  *(_DWORD *)(v3 + 248) = a2;
  v4 = v3 + 248;
  if ( *(_BYTE *)(v4 - 208) != 0 )
  {
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(v4, 0);
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
      StringLiteral_PunCockpit_PlayerTtl___,
      v5,
      0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    JUMPOUT(0x62A9188);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void SetEmptyRoomTtlRoomOption(int value)
// RVA 0x56901F8-0x56902A8
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__SetEmptyRoomTtlRoomOption(__int64 result, int a2)
{
  __int64 v3; // x19
  __int64 v4; // x19
  __int64 v5; // x0

  v3 = result;
  if ( (unk_6E3F96F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunCockpit_EmptyRoomTtl___);
    unk_6E3F96F = 1;
  }
  *(_DWORD *)(v3 + 252) = a2;
  v4 = v3 + 252;
  if ( *(_BYTE *)(v4 - 212) != 0 )
  {
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(v4, 0);
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
      StringLiteral_PunCockpit_EmptyRoomTtl___,
      v5,
      0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    JUMPOUT(0x62A9188);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void SetMaxPlayersRoomOption(int value)
// RVA 0x56902A8-0x5690358
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__SetMaxPlayersRoomOption(__int64 result, int a2)
{
  __int64 v3; // x19
  __int64 v4; // x19
  __int64 v5; // x0

  v3 = result;
  if ( (unk_6E3F970 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunCockpit_MaxPlayers___);
    unk_6E3F970 = 1;
  }
  *(_DWORD *)(v3 + 244) = a2;
  v4 = v3 + 244;
  if ( *(_BYTE *)(v4 - 204) != 0 )
  {
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(v4, 0);
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
      StringLiteral_PunCockpit_MaxPlayers___,
      v5,
      0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    JUMPOUT(0x62A9188);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void SetPluginsRoomOption(string value)
// RVA 0x5690358-0x5690404
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__SetPluginsRoomOption(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  if ( (unk_6E3F971 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunCockpit_Plugins___);
    unk_6E3F971 = 1;
  }
  *(_QWORD *)(a1 + 256) = a2;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 256, a2);
  if ( *(_BYTE *)(a1 + 40) != 0 )
  {
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
      StringLiteral_PunCockpit_Plugins___,
      *(_QWORD *)(a1 + 256),
      0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    JUMPOUT(0x62A9188);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void SetPublishUserId(bool value)
// RVA 0x5690404-0x56904CC
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__SetPublishUserId(__int64 result, char a2)
{
  __int64 v2; // x19
  char v3; // w20
  int v4; // w8
  __int64 v5; // x0

  v2 = result;
  v3 = a2 & 1;
  if ( (unk_6E3F972 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunCockpit_PublishUserId___);
    unk_6E3F972 = 1;
  }
  v4 = *(unsigned __int8 *)(v2 + 40);
  *(_BYTE *)(v2 + 264) = v3;
  if ( v4 != 0 )
  {
    if ( *(_DWORD *)(unk_6E4F630 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Boolean__ToString)(v2 + 264, 0);
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
      StringLiteral_PunCockpit_PublishUserId___,
      v5,
      0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    JUMPOUT(0x62A9188);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void SetIsVisible(bool value)
// RVA 0x56904CC-0x5690594
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__SetIsVisible(__int64 result, char a2)
{
  __int64 v2; // x19
  char v3; // w20
  int v4; // w8
  __int64 v5; // x0

  v2 = result;
  v3 = a2 & 1;
  if ( (unk_6E3F973 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunCockpit_IsVisible___);
    unk_6E3F973 = 1;
  }
  v4 = *(unsigned __int8 *)(v2 + 40);
  *(_BYTE *)(v2 + 265) = v3;
  if ( v4 != 0 )
  {
    if ( *(_DWORD *)(unk_6E4F630 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Boolean__ToString)(v2 + 265, 0);
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
      StringLiteral_PunCockpit_IsVisible___,
      v5,
      0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    JUMPOUT(0x62A9188);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void SetIsOpen(bool value)
// RVA 0x5690594-0x569065C
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__SetIsOpen(__int64 result, char a2)
{
  __int64 v2; // x19
  char v3; // w20
  int v4; // w8
  __int64 v5; // x0

  v2 = result;
  v3 = a2 & 1;
  if ( (unk_6E3F974 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunCockpit_IsOpen___);
    unk_6E3F974 = 1;
  }
  v4 = *(unsigned __int8 *)(v2 + 40);
  *(_BYTE *)(v2 + 266) = v3;
  if ( v4 != 0 )
  {
    if ( *(_DWORD *)(unk_6E4F630 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Boolean__ToString)(v2 + 266, 0);
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_PunCockpit_IsOpen___, v5, 0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    JUMPOUT(0x62A9188);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void SetResetBestRegionCodeInPreferences(bool value)
// RVA 0x569065C-0x5690724
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__SetResetBestRegionCodeInPreferences(__int64 result, char a2)
{
  __int64 v2; // x19
  char v3; // w20
  __int64 v4; // x19
  __int64 v5; // x0

  v2 = result;
  v3 = a2 & 1;
  if ( (unk_6E3F975 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunCockpit_ResetBestRegionCodeInPreferences___);
    unk_6E3F975 = 1;
  }
  *(_BYTE *)(v2 + 240) = v3;
  v4 = v2 + 240;
  if ( *(_BYTE *)(v4 - 200) != 0 )
  {
    if ( *(_DWORD *)(unk_6E4F630 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Boolean__ToString)(v4, 0);
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
      StringLiteral_PunCockpit_ResetBestRegionCodeInPreferences___,
      v5,
      0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    JUMPOUT(0x62A9188);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void SetCleanupCacheOnLeave(bool value)
// RVA 0x5690724-0x56907EC
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__SetCleanupCacheOnLeave(__int64 result, char a2)
{
  __int64 v2; // x19
  char v3; // w20
  int v4; // w8
  __int64 v5; // x0

  v2 = result;
  v3 = a2 & 1;
  if ( (unk_6E3F976 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunCockpit_CleanupCacheOnLeave___);
    unk_6E3F976 = 1;
  }
  v4 = *(unsigned __int8 *)(v2 + 40);
  *(_BYTE *)(v2 + 267) = v3;
  if ( v4 != 0 )
  {
    if ( *(_DWORD *)(unk_6E4F630 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Boolean__ToString)(v2 + 267, 0);
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
      StringLiteral_PunCockpit_CleanupCacheOnLeave___,
      v5,
      0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    JUMPOUT(0x62A9188);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void SetDeleteNullProperties(bool value)
// RVA 0x56907EC-0x56908B4
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__SetDeleteNullProperties(__int64 result, char a2)
{
  __int64 v2; // x19
  char v3; // w20
  int v4; // w8
  __int64 v5; // x0

  v2 = result;
  v3 = a2 & 1;
  if ( (unk_6E3F977 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunCockpit_DeleteNullProperties___);
    unk_6E3F977 = 1;
  }
  v4 = *(unsigned __int8 *)(v2 + 40);
  *(_BYTE *)(v2 + 268) = v3;
  if ( v4 != 0 )
  {
    if ( *(_DWORD *)(unk_6E4F630 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Boolean__ToString)(v2 + 268, 0);
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
      StringLiteral_PunCockpit_DeleteNullProperties___,
      v5,
      0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    JUMPOUT(0x62A9188);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void PingRegions()
// RVA 0x56908B4-0x5690A98
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__PingRegions(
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
        char a12)
{
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  int v16; // w8
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x20
  __int64 v20; // x21
  __int64 v21; // x20
  __int64 PhotonServerSettings; // x0
  __int64 v23; // x8
  __int64 v24; // x2
  __int64 v25; // x3
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  __int64 v30; // x0
  __int64 v32; // x0

  if ( (unk_6E3F978 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_ClientState__ClientState__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_LoadBalancingClient_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Cockpit_PunCockpit_OnStateChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunCockpit_PingRegions_ConnectToNameServer);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Connecting_to_NameServer___);
    unk_6E3F978 = 1;
  }
  v13 = *(_QWORD *)(a1 + 352);
  if ( v13 != 0 )
  {
    v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v13, 0);
    if ( v14 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v14, 1, 0);
      v15 = *(_QWORD *)(a1 + 368);
      if ( v15 != 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v15 + 1512LL))(
          v15,
          StringLiteral_Connecting_to_NameServer___,
          *(_QWORD *)(*(_QWORD *)v15 + 1520LL));
        v16 = *(unsigned __int8 *)(a1 + 40);
        *(_BYTE *)(a1 + 384) = 1;
        if ( v16 != 0 )
        {
          if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__Log)(
            StringLiteral_PunCockpit_PingRegions_ConnectToNameServer,
            0);
        }
        v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_LoadBalancingClient_TypeInfo);
        Photon_Realtime_LoadBalancingClient___ctor(v17, 0);
        *(_QWORD *)(a1 + 376) = v17;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 376, v17);
        v18 = *(_QWORD *)(a1 + 376);
        if ( v18 != 0 )
        {
          Photon_Realtime_LoadBalancingClient__AddCallbackTarget(v18, a1);
          v19 = *(_QWORD *)(a1 + 376);
          v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_ClientState__ClientState__TypeInfo);
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_Int32Enum__Int32Enum____ctor)(
            v20,
            a1,
            M_Method_Photon_Pun_Demo_Cockpit_PunCockpit_OnStateChanged__,
            0);
          if ( v19 != 0 )
          {
            Photon_Realtime_LoadBalancingClient__add_StateChanged(v19, v20);
            v21 = *(_QWORD *)(a1 + 376);
            if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            PhotonServerSettings = Photon_Pun_PhotonNetwork__get_PhotonServerSettings();
            if ( PhotonServerSettings != 0 )
            {
              v23 = *(_QWORD *)(PhotonServerSettings + 24);
              if ( v23 != 0 && v21 != 0 )
              {
                *(_QWORD *)(v21 + 32) = *(_QWORD *)(v23 + 16);
                ((void (__fastcall *)(__int64))unk_2D838E4)(v21 + 32);
                v30 = *(_QWORD *)(a1 + 376);
                if ( v30 != 0 )
                  return Photon_Realtime_LoadBalancingClient__ConnectToNameServer(
                           v30,
                           0,
                           v24,
                           v25,
                           v26,
                           v27,
                           v28,
                           v29,
                           a9,
                           a10,
                           a11,
                           a12);
              }
            }
          }
        }
      }
    }
  }
  v32 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_PunCockpit__Update(v32);
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: private void Update()
// RVA 0x5690A98-0x5690BE4
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__Update(_QWORD *a1)
{
  __int64 result; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x1

  if ( (unk_6E3F979 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Cockpit_PunCockpit_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunCockpit_OnRegionsPinged);
    unk_6E3F979 = 1;
  }
  result = a1[47];
  if ( result != 0 )
    result = Photon_Realtime_LoadBalancingClient__Service(result);
  if ( a1[49] != 0 )
  {
    v3 = a1[44];
    if ( v3 != 0 )
    {
      v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v3, 0);
      if ( v4 != 0 )
      {
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeInHierarchy)(v4, 0) & 1) != 0 )
        {
          v5 = M_Photon_Pun_Demo_Cockpit_PunCockpit_TypeInfo;
          if ( *(_DWORD *)(M_Photon_Pun_Demo_Cockpit_PunCockpit_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v5 = M_Photon_Pun_Demo_Cockpit_PunCockpit_TypeInfo;
          }
          v6 = **(_QWORD **)(v5 + 184);
          if ( v6 == 0 )
            goto LABEL_21;
          if ( *(_BYTE *)(v6 + 40) != 0 )
          {
            if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__Log)(StringLiteral_PunCockpit_OnRegionsPinged, 0);
          }
          v7 = a1[45];
          if ( v7 == 0 )
            goto LABEL_21;
          Photon_Pun_Demo_Cockpit_RegionListView__OnRegionListUpdate(v7, a1[49]);
        }
        a1[47] = 0;
        ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(a1 + 47, 0);
        v8 = a1[46];
        if ( v8 != 0 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 1512LL))(
            v8,
            **(_QWORD **)(unk_6E4F698 + 184LL),
            *(_QWORD *)(*(_QWORD *)v8 + 1520LL));
          a1[49] = 0;
          JUMPOUT(0x2D838E4);
        }
      }
    }
LABEL_21:
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_RegionListView__OnRegionListUpdate(v9, v10);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: private void OnStateChanged(ClientState previousState, ClientState state)
// RVA 0x5690F04-0x5691020
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__OnStateChanged(__int64 result, __int64 a2, int a3)
{
  __int64 v4; // x19
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x0

  v4 = result;
  if ( (unk_6E3F97A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_ClientState__ClientState__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Cockpit_PunCockpit_OnStateChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Waiting_for_application_Region_List___);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunCockpit_OnStateChanged__ClientState_ConnectedToNameServer);
    unk_6E3F97A = 1;
  }
  if ( a3 == 17 )
  {
    v5 = *(_QWORD *)(v4 + 376);
    v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_ClientState__ClientState__TypeInfo);
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_Int32Enum__Int32Enum____ctor)(
           v6,
           v4,
           M_Method_Photon_Pun_Demo_Cockpit_PunCockpit_OnStateChanged__,
           0);
    if ( v5 == 0 )
      goto LABEL_12;
    Photon_Realtime_LoadBalancingClient__remove_StateChanged(v5, v6);
    if ( *(_BYTE *)(v4 + 40) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__Log)(
        StringLiteral_PunCockpit_OnStateChanged__ClientState_ConnectedToNameServer,
        0);
    }
    v7 = *(_QWORD *)(v4 + 368);
    if ( v7 != 0 )
    {
      return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 1512LL))(
               v7,
               StringLiteral_Waiting_for_application_Region_List___,
               *(_QWORD *)(*(_QWORD *)v7 + 1520LL));
    }
    else
    {
LABEL_12:
      v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
      return Photon_Pun_Demo_Cockpit_PunCockpit__OnRegionListReceived(v8);
    }
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public override void OnRegionListReceived(RegionHandler regionHandler)
// RVA 0x5691020-0x56911B8
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__OnRegionListReceived(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 result; // x0
  __int64 v17; // x8
  __int64 v18; // x21
  __int64 v19; // x1
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x21
  __int64 v24; // x4
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7
  __int64 v28; // x0

  if ( (unk_6E3F97B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_RegionHandler__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Cockpit_PunCockpit_OnRegionsPinged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Cockpit_PunCockpit_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Pinging_Regions___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunCockpit_OnRegionListReceived__);
    unk_6E3F97B = 1;
  }
  result = M_Photon_Pun_Demo_Cockpit_PunCockpit_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_Demo_Cockpit_PunCockpit_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Photon_Pun_Demo_Cockpit_PunCockpit_TypeInfo;
  }
  v17 = **(_QWORD **)(result + 184);
  if ( v17 == 0 )
  {
LABEL_18:
    v28 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_PunCockpit__OnRegionsPinged(v28);
  }
  if ( *(_BYTE *)(v17 + 40) != 0 )
  {
    v18 = StringLiteral_PunCockpit_OnRegionListReceived__;
    if ( a2 != 0 )
      v19 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 360LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 368LL));
    else
      v19 = 0;
    v20 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v18, v19, 0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v20, 0);
  }
  if ( *(_BYTE *)(a1 + 384) != 0 )
  {
    v21 = *(_QWORD *)(a1 + 368);
    if ( v21 != 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v21 + 1512LL))(
        v21,
        StringLiteral_Pinging_Regions___,
        *(_QWORD *)(*(_QWORD *)v21 + 1520LL));
      v22 = M_System_Action_RegionHandler__TypeInfo;
      *(_BYTE *)(a1 + 384) = 0;
      v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v22);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
        v23,
        a1,
        M_Method_Photon_Pun_Demo_Cockpit_PunCockpit_OnRegionsPinged__,
        0);
      if ( a2 != 0 )
        return Photon_Realtime_RegionHandler__PingMinimumOfRegions(
                 a2,
                 v23,
                 0,
                 0,
                 v24,
                 v25,
                 v26,
                 v27,
                 a9,
                 a10,
                 a11,
                 a12,
                 a13,
                 a14);
    }
    goto LABEL_18;
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: private void OnRegionsPinged(RegionHandler regionHandler)
// RVA 0x56911B8-0x56912F8
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__OnRegionsPinged(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 *v6; // x8
  __int64 v7; // x21
  __int64 v8; // x22
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0

  if ( (unk_6E3F97C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_OrderBy_Region__int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_ToList_Region___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_Region__int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Cockpit_PunCockpit___c__OnRegionsPinged_b__79_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Cockpit_PunCockpit___c_TypeInfo);
    unk_6E3F97C = 1;
  }
  if ( a2 != 0 )
  {
    v4 = *(_QWORD *)(a2 + 16);
    v5 = M_Photon_Pun_Demo_Cockpit_PunCockpit___c_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_Demo_Cockpit_PunCockpit___c_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v5 = M_Photon_Pun_Demo_Cockpit_PunCockpit___c_TypeInfo;
    }
    v6 = *(__int64 **)(v5 + 184);
    v7 = v6[2];
    if ( v7 == 0 )
    {
      if ( *(_DWORD *)(v5 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v6 = *(__int64 **)(M_Photon_Pun_Demo_Cockpit_PunCockpit___c_TypeInfo + 184LL);
      }
      v8 = *v6;
      v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_Region__int__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__int____ctor)(
        v7,
        v8,
        M_Method_Photon_Pun_Demo_Cockpit_PunCockpit___c__OnRegionsPinged_b__79_0__,
        0);
      v9 = *(_QWORD *)(M_Photon_Pun_Demo_Cockpit_PunCockpit___c_TypeInfo + 184LL);
      *(_QWORD *)(v9 + 16) = v7;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v9 + 16, v7);
    }
    v10 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__OrderBy_object__int_)(
            v4,
            v7,
            M_Method_System_Linq_Enumerable_OrderBy_Region__int___);
    v11 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__ToList_object_)(
            v10,
            M_Method_System_Linq_Enumerable_ToList_Region___);
    if ( a1 != 0 )
    {
      *(_QWORD *)(a1 + 392) = v11;
      JUMPOUT(0x2D838E4);
    }
  }
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_PunCockpit__CloseRegionListView(v12);
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void CloseRegionListView()
// RVA 0x56912F8-0x5691368
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__CloseRegionListView(__int64 a1)
{
  __int64 v2; // x2
  __int64 v3; // x3
  __int64 v4; // x4
  __int64 v5; // x5
  __int64 v6; // x6
  __int64 v7; // x7
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0

  *(_QWORD *)(a1 + 392) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 392, 0);
  v8 = *(_QWORD *)(a1 + 376);
  if ( v8 != 0 )
  {
    Photon_Realtime_LoadBalancingClient__Disconnect(v8, 0, v2, v3, v4, v5, v6, v7);
    *(_QWORD *)(a1 + 376) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 376, 0);
  }
  v9 = *(_QWORD *)(a1 + 360);
  *(_BYTE *)(a1 + 384) = 0;
  if ( v9 != 0 )
  {
    ((void (*)(void))Photon_Pun_Demo_Cockpit_RegionListView__ResetList)();
    v10 = *(_QWORD *)(a1 + 352);
    if ( v10 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v10, 0) != 0 )
      JUMPOUT(0x62F1A18);
  }
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_RegionListView__ResetList(v11);
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void LoadLevel(string level)
// RVA 0x5691568-0x5691640
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__LoadLevel(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v10; // x20

  if ( (unk_6E3F97D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunCockpit_LoadLevel_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___39);
    unk_6E3F97D = 1;
  }
  if ( *(_BYTE *)(a1 + 40) != 0 )
  {
    v10 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
            StringLiteral_PunCockpit_LoadLevel_,
            a2,
            StringLiteral___39,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v10, 0);
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__LoadLevel_0(a2, 0, a3, a4, a5, a6, a7, a8);
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void SetRoomCustomProperty(string value)
// RVA 0x5691640-0x5691790
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__SetRoomCustomProperty(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x21
  __int64 v9; // x0

  if ( (unk_6E3F97E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_C0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunCockpit_SetRoomCustomProperty___c0___);
    unk_6E3F97E = 1;
  }
  if ( *(_BYTE *)(a1 + 40) != 0 )
  {
    v4 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
           StringLiteral_PunCockpit_SetRoomCustomProperty___c0___,
           a2,
           0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v4, 0);
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__get_CurrentRoom();
  v6 = v5;
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ExitGames_Client_Photon_Hashtable___ctor();
  if ( v7 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v7,
      StringLiteral_C0,
      a2,
      M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    if ( v6 != 0 )
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v6 + 392LL))(
               v6,
               v7,
               0,
               0,
               *(_QWORD *)(*(_QWORD *)v6 + 400LL));
  }
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_PunCockpit__JoinRoom(v9);
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void JoinRoom(string roomName)
// RVA 0x5691790-0x5691844
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__JoinRoom(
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
        int a12)
{
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  __int64 v23; // x0

  if ( (unk_6E3F97F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F97F = 1;
  }
  if ( a1[22] != 0
    && (((void (*)(void))Photon_Pun_Demo_Cockpit_RoomListView__ResetList)(), (v14 = a1[20]) != 0)
    && (v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_gameObject)(v14, 0)) != 0
    && (((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v15, 0, 0), (v16 = a1[14]) != 0) )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v16, 1, 0);
    a1[50] = a2;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 50, a2);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return Photon_Pun_PhotonNetwork__JoinRoom(a2, 0, 0, v17, v18, v19, v20, v21, a9, a10, a11, a12);
  }
  else
  {
    v23 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_RoomListView__ResetList(v23);
  }
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void CreateRoom()
// RVA 0x5691A4C-0x5691A60
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__CreateRoom(__int64 a1)
{
  return Photon_Pun_Demo_Cockpit_PunCockpit__CreateRoom_0(a1, 0, 0, 0, 0);
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void CreateRoom(string roomName, string lobbyName = "MyLobby", LobbyType lobbyType = 2, string[] expectedUsers)
// RVA 0x5691A60-0x5691EC8
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__CreateRoom_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        char a11,
        __int64 a12)
{
  int v17; // w8
  __int64 v18; // x0
  __int64 v19; // x24
  __int64 v20; // x0
  __int64 v21; // x1
  __int64 v22; // x24
  __int64 RoomOptions; // x0
  __int64 v24; // x24
  __int64 v25; // x25
  __int64 v26; // x1
  __int64 v27; // x25
  __int64 v28; // x25
  __int64 v29; // x5
  __int64 v30; // x6
  __int64 v31; // x7
  __int64 result; // x0
  int v33; // w8
  __int64 v34; // x0
  __int64 v35; // x19
  __int64 v36; // x0

  if ( (unk_6E3F980 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Extensions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_LobbyType_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_TypedLobby_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunCockpit_CreateRoom______);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__lobbyName_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__lobbyType_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunCockpit_CreateRoom_roomName_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_null);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__expectedUsers_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___50);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunCockpit_Room_options___);
    unk_6E3F980 = 1;
  }
  v17 = *(unsigned __int8 *)(a1 + 40);
  BYTE4(a12) = 0;
  if ( v17 != 0 )
  {
    v18 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 8);
    if ( v18 != 0 )
    {
      v19 = v18;
      if ( *(_DWORD *)(v18 + 24) != 0 )
      {
        *(_QWORD *)(v18 + 32) = StringLiteral_PunCockpit_CreateRoom_roomName_;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v18 + 32);
        if ( (*(_DWORD *)(v19 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v19 + 40) = a2;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v19 + 40, a2);
          if ( *(_DWORD *)(v19 + 24) > 2u )
          {
            *(_QWORD *)(v19 + 48) = StringLiteral__lobbyName_;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v19 + 48);
            if ( (*(_DWORD *)(v19 + 24) & 0xFFFFFFFC) != 0 )
            {
              *(_QWORD *)(v19 + 56) = a3;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v19 + 56, a3);
              if ( *(_DWORD *)(v19 + 24) > 4u )
              {
                *(_QWORD *)(v19 + 64) = StringLiteral__lobbyType_;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v19 + 64);
                a11 = a4;
                a9 = M_Photon_Realtime_LobbyType_TypeInfo;
                a10 = -1;
                v20 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a9, 0);
                if ( *(_DWORD *)(v19 + 24) > 5u )
                {
                  *(_QWORD *)(v19 + 72) = v20;
                  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v19 + 72, v20);
                  if ( *(_DWORD *)(v19 + 24) > 6u )
                  {
                    *(_QWORD *)(v19 + 80) = StringLiteral__expectedUsers_;
                    ((void (__fastcall *)(__int64))unk_2D838E4)(v19 + 80);
                    if ( a5 != 0 )
                    {
                      if ( *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL) == 0 )
                        ((void (*)(void))unk_2D83AB4)();
                      v21 = Photon_Realtime_Extensions__ToStringFull_0(a5);
                    }
                    else
                    {
                      v21 = StringLiteral_null;
                    }
                    if ( (*(_DWORD *)(v19 + 24) & 0xFFFFFFF8) != 0 )
                    {
                      *(_QWORD *)(v19 + 88) = v21;
                      ((void (__fastcall *)(__int64))unk_2D838E4)(v19 + 88);
                      v22 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v19, 0);
                      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
                        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
                      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v22, 0);
                      goto LABEL_21;
                    }
                  }
                }
              }
            }
          }
        }
      }
      v18 = ((__int64 (*)(void))unk_2D83BE8)();
    }
LABEL_42:
    v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
    return Photon_Pun_Demo_Cockpit_PunCockpit__GetRoomOptions(v36);
  }
LABEL_21:
  v18 = *(_QWORD *)(a1 + 176);
  if ( v18 == 0 )
    goto LABEL_42;
  Photon_Pun_Demo_Cockpit_RoomListView__ResetList(v18);
  v18 = *(_QWORD *)(a1 + 160);
  if ( v18 == 0 )
    goto LABEL_42;
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_gameObject)(v18, 0);
  if ( v18 == 0 )
    goto LABEL_42;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v18, 0, 0);
  v18 = *(_QWORD *)(a1 + 112);
  if ( v18 == 0 )
    goto LABEL_42;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v18, 1, 0);
  RoomOptions = Photon_Pun_Demo_Cockpit_PunCockpit__GetRoomOptions(a1);
  v24 = RoomOptions;
  if ( *(_BYTE *)(a1 + 40) != 0 )
  {
    v25 = StringLiteral_PunCockpit_Room_options___;
    if ( RoomOptions != 0 )
      v26 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)RoomOptions + 360LL))(
              RoomOptions,
              *(_QWORD *)(*(_QWORD *)RoomOptions + 368LL));
    else
      v26 = 0;
    v27 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_String__Concat_4)(
            v25,
            v26,
            StringLiteral___50,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v27, 0);
  }
  v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_TypedLobby_TypeInfo);
  Photon_Realtime_TypedLobby___ctor_0(v28, a3, a4);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__CreateRoom(a2, v24, v28, a5, 0, v29, v30, v31);
  v33 = *(unsigned __int8 *)(a1 + 40);
  BYTE4(a12) = result & 1;
  if ( v33 != 0 )
  {
    if ( *(_DWORD *)(unk_6E4F630 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v34 = ((__int64 (__fastcall *)(char *, _QWORD))System_Boolean__ToString)((char *)&a12 + 4, 0);
    v35 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
            StringLiteral_PunCockpit_CreateRoom______,
            v34,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v35, 0);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: private RoomOptions GetRoomOptions()
// RVA 0x5691EC8-0x5692044
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__GetRoomOptions(__int64 a1)
{
  __int64 v2; // x19
  char v3; // w9
  char v4; // w10
  char v5; // w11
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 v9; // x20
  __int64 v11; // x0

  if ( (unk_6E3F99A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RoomOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_C0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Hello);
    unk_6E3F99A = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RoomOptions_TypeInfo);
  Photon_Realtime_RoomOptions___ctor(v2);
  if ( v2 == 0 )
    goto LABEL_8;
  *(_DWORD *)(v2 + 20) = *(unsigned __int8 *)(a1 + 244);
  *(_WORD *)(v2 + 16) = *(_WORD *)(a1 + 265);
  v3 = *(_BYTE *)(a1 + 264);
  v4 = *(_BYTE *)(a1 + 267);
  v5 = *(_BYTE *)(a1 + 268);
  v6 = M_ExitGames_Client_Photon_Hashtable_TypeInfo;
  *(_QWORD *)(v2 + 24) = *(_QWORD *)(a1 + 248);
  *(_BYTE *)(v2 + 66) = v3;
  *(_BYTE *)(v2 + 32) = v4;
  *(_BYTE *)(v2 + 67) = v5;
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v6);
  ExitGames_Client_Photon_Hashtable___ctor();
  if ( v7 == 0 )
    goto LABEL_8;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
    v7,
    StringLiteral_C0,
    StringLiteral_Hello,
    M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
  *(_QWORD *)(v2 + 40) = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 40, v7);
  v8 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 1);
  if ( v8 != 0 )
  {
    v9 = v8;
    if ( *(_DWORD *)(v8 + 24) != 0 )
    {
      *(_QWORD *)(v8 + 32) = StringLiteral_C0;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v8 + 32);
      *(_QWORD *)(v2 + 48) = v9;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 48, v9);
      return v2;
    }
  }
  else
  {
LABEL_8:
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v8);
  return Photon_Pun_Demo_Cockpit_PunCockpit__JoinRandomRoom(v11);
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void JoinRandomRoom()
// RVA 0x5692044-0x5692094
__int64 Photon_Pun_Demo_Cockpit_PunCockpit__JoinRandomRoom()
{
  if ( (unk_6E3F981 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F981 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__JoinRandomRoom();
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void LeaveRoom()
// RVA 0x5692094-0x5692130
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__LeaveRoom(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  __int64 v20; // x0
  __int64 v21; // x1
  __int64 v22; // x2
  __int64 v23; // x3
  __int64 v24; // x4
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7

  if ( (unk_6E3F982 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F982 = 1;
  }
  v9 = a1[26];
  if ( v9 != 0
    && (Photon_Pun_Demo_Cockpit_PlayerListView__ResetList(v9, a2, a3, a4, a5, a6, a7, a8), (v10 = a1[25]) != 0)
    && (v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_gameObject)(v10, 0)) != 0
    && (((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v11, 0, 0), (v12 = a1[14]) != 0) )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v12, 1, 0);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return Photon_Pun_PhotonNetwork__LeaveRoom(1, 0, v13, v14, v15, v16, v17, v18);
  }
  else
  {
    v20 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_PlayerListView__ResetList(v20, v21, v22, v23, v24, v25, v26, v27);
  }
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void ReConnect()
// RVA 0x5692330-0x5692428
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__ReConnect(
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
        int a14)
{
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x20
  __int64 AuthValues; // x0
  __int64 v21; // x0
  __int64 v22; // x1
  __int64 v23; // x2
  __int64 v24; // x3
  __int64 v25; // x4
  __int64 v26; // x5
  __int64 v27; // x6
  __int64 v28; // x7
  __int64 v30; // x0

  if ( (unk_6E3F984 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_AuthenticationValues_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F984 = 1;
  }
  v15 = a1[15];
  if ( v15 == 0 )
    goto LABEL_12;
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_gameObject)(v15, 0);
  if ( v16 == 0 )
    goto LABEL_12;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v16, 0, 0);
  v17 = a1[16];
  if ( v17 == 0 )
    goto LABEL_12;
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_gameObject)(v17, 0);
  if ( v18 == 0 )
    goto LABEL_12;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v18, 0, 0);
  v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_AuthenticationValues_TypeInfo);
  Photon_Realtime_AuthenticationValues___ctor(v19);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__set_AuthValues(v19);
  AuthValues = Photon_Pun_PhotonNetwork__get_AuthValues();
  if ( AuthValues != 0
    && (*(_QWORD *)(AuthValues + 48) = a1[6],
        ((void (__fastcall *)(__int64))unk_2D838E4)(AuthValues + 48),
        (v21 = a1[14]) != 0) )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v21, 1, 0);
    return Photon_Pun_PhotonNetwork__Reconnect(0, v22, v23, v24, v25, v26, v27, v28, a9, a10, a11, a12, a13, a14);
  }
  else
  {
LABEL_12:
    v30 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_PunCockpit__ReconnectAndRejoin(v30);
  }
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void ReconnectAndRejoin()
// RVA 0x5692428-0x5692520
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__ReconnectAndRejoin(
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
        int a14)
{
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x20
  __int64 AuthValues; // x0
  __int64 v21; // x0
  __int64 v22; // x1
  __int64 v23; // x2
  __int64 v24; // x3
  __int64 v25; // x4
  __int64 v26; // x5
  __int64 v27; // x6
  __int64 v28; // x7
  __int64 v30; // x0

  if ( (unk_6E3F985 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_AuthenticationValues_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F985 = 1;
  }
  v15 = a1[15];
  if ( v15 == 0 )
    goto LABEL_12;
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_gameObject)(v15, 0);
  if ( v16 == 0 )
    goto LABEL_12;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v16, 0, 0);
  v17 = a1[16];
  if ( v17 == 0 )
    goto LABEL_12;
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_gameObject)(v17, 0);
  if ( v18 == 0 )
    goto LABEL_12;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v18, 0, 0);
  v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_AuthenticationValues_TypeInfo);
  Photon_Realtime_AuthenticationValues___ctor(v19);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__set_AuthValues(v19);
  AuthValues = Photon_Pun_PhotonNetwork__get_AuthValues();
  if ( AuthValues != 0
    && (*(_QWORD *)(AuthValues + 48) = a1[6],
        ((void (__fastcall *)(__int64))unk_2D838E4)(AuthValues + 48),
        (v21 = a1[14]) != 0) )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v21, 1, 0);
    return Photon_Pun_PhotonNetwork__ReconnectAndRejoin(
             0,
             v22,
             v23,
             v24,
             v25,
             v26,
             v27,
             v28,
             a9,
             a10,
             a11,
             a12,
             a13,
             a14);
  }
  else
  {
LABEL_12:
    v30 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_PunCockpit__ConnectToBestCloudServer(v30);
  }
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void ConnectToBestCloudServer()
// RVA 0x5692520-0x56926BC
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__ConnectToBestCloudServer(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 PhotonServerSettings; // x0
  __int64 v5; // x8
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x20
  __int64 AuthValues; // x0
  __int64 v12; // x0
  __int64 v13; // x1
  __int64 v14; // x2
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  __int64 result; // x0
  __int64 v21; // x19
  __int64 v22; // x0

  if ( (unk_6E3F986 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_AuthenticationValues_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F986 = 1;
  }
  v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 8LL);
  PhotonServerSettings = Photon_Pun_PhotonNetwork__get_PhotonServerSettings();
  if ( PhotonServerSettings == 0 )
    goto LABEL_23;
  v5 = *(_QWORD *)(PhotonServerSettings + 24);
  if ( v5 == 0 )
    goto LABEL_23;
  if ( v3 == 0 )
    goto LABEL_23;
  *(_QWORD *)(v3 + 32) = *(_QWORD *)(v5 + 16);
  ((void (__fastcall *)(__int64))unk_2D838E4)(v3 + 32);
  v6 = *(_QWORD *)(a1 + 120);
  if ( v6 == 0 )
    goto LABEL_23;
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_gameObject)(v6, 0);
  if ( v7 == 0 )
    goto LABEL_23;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v7, 0, 0);
  v8 = *(_QWORD *)(a1 + 128);
  if ( v8 == 0 )
    goto LABEL_23;
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_gameObject)(v8, 0);
  if ( v9 == 0 )
    goto LABEL_23;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v9, 0, 0);
  v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_AuthenticationValues_TypeInfo);
  Photon_Realtime_AuthenticationValues___ctor(v10);
  Photon_Pun_PhotonNetwork__set_AuthValues(v10);
  AuthValues = Photon_Pun_PhotonNetwork__get_AuthValues();
  if ( AuthValues == 0 )
    goto LABEL_23;
  *(_QWORD *)(AuthValues + 48) = *(_QWORD *)(a1 + 48);
  ((void (__fastcall *)(__int64))unk_2D838E4)(AuthValues + 48);
  v12 = *(_QWORD *)(a1 + 112);
  if ( v12 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v12, 1, 0);
    if ( *(_BYTE *)(a1 + 240) != 0 )
      Photon_Pun_ServerSettings__ResetBestRegionCodeInPreferences();
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__ConnectToBestCloudServer(0, v13, v14, v15, v16, v17, v18, v19);
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Inequality)(
               *(_QWORD *)(a1 + 232),
               **(_QWORD **)(unk_6E4F698 + 184LL),
               0);
    if ( (result & 1) != 0 )
    {
      v21 = *(_QWORD *)(a1 + 232);
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return Photon_Pun_PhotonNetwork__set_GameVersion(v21);
    }
  }
  else
  {
LABEL_23:
    v22 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_PunCockpit__ConnectToRegion(v22);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void ConnectToRegion(string region)
// RVA 0x56926BC-0x5692950
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__ConnectToRegion(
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
  int v12; // w8
  __int64 v13; // x21
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 PhotonServerSettings; // x0
  __int64 v17; // x8
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x21
  __int64 AuthValues; // x0
  __int64 v24; // x0
  __int64 v25; // x2
  __int64 v26; // x3
  __int64 v27; // x4
  __int64 v28; // x5
  __int64 v29; // x6
  __int64 v30; // x7
  char v31; // w9
  __int64 v32; // x0
  __int64 result; // x0
  __int64 v34; // x21
  __int64 v35; // x0
  __int64 v36; // x19
  __int64 v37; // x0

  if ( (unk_6E3F987 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_AuthenticationValues_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral______30);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunCockpit_ConnectToRegion_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___39);
    unk_6E3F987 = 1;
  }
  v12 = *(unsigned __int8 *)(a1 + 40);
  BYTE4(a10) = 0;
  if ( v12 != 0 )
  {
    v13 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
            StringLiteral_PunCockpit_ConnectToRegion_,
            a2,
            StringLiteral___39,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v13, 0);
  }
  v14 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v14 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v15 = *(_QWORD *)(*(_QWORD *)(v14 + 184) + 8LL);
  PhotonServerSettings = Photon_Pun_PhotonNetwork__get_PhotonServerSettings();
  if ( PhotonServerSettings == 0 )
    goto LABEL_29;
  v17 = *(_QWORD *)(PhotonServerSettings + 24);
  if ( v17 == 0 )
    goto LABEL_29;
  if ( v15 == 0 )
    goto LABEL_29;
  *(_QWORD *)(v15 + 32) = *(_QWORD *)(v17 + 16);
  ((void (__fastcall *)(__int64))unk_2D838E4)(v15 + 32);
  v18 = *(_QWORD *)(a1 + 120);
  if ( v18 == 0 )
    goto LABEL_29;
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_gameObject)(v18, 0);
  if ( v19 == 0 )
    goto LABEL_29;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v19, 0, 0);
  v20 = *(_QWORD *)(a1 + 128);
  if ( v20 == 0 )
    goto LABEL_29;
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_gameObject)(v20, 0);
  if ( v21 == 0 )
    goto LABEL_29;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v21, 0, 0);
  v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_AuthenticationValues_TypeInfo);
  Photon_Realtime_AuthenticationValues___ctor(v22);
  Photon_Pun_PhotonNetwork__set_AuthValues(v22);
  AuthValues = Photon_Pun_PhotonNetwork__get_AuthValues();
  if ( AuthValues == 0 )
    goto LABEL_29;
  *(_QWORD *)(AuthValues + 48) = *(_QWORD *)(a1 + 48);
  ((void (__fastcall *)(__int64))unk_2D838E4)(AuthValues + 48);
  v24 = *(_QWORD *)(a1 + 112);
  if ( v24 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v24, 1, 0);
    v31 = Photon_Pun_PhotonNetwork__ConnectToRegion(a2, 0, v25, v26, v27, v28, v29, v30) & 1;
    v32 = *(_QWORD *)(a1 + 232);
    BYTE4(a10) = v31;
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Inequality)(
               v32,
               **(_QWORD **)(unk_6E4F698 + 184LL),
               0);
    if ( (result & 1) != 0 )
    {
      v34 = *(_QWORD *)(a1 + 232);
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = Photon_Pun_PhotonNetwork__set_GameVersion(v34);
    }
    if ( *(_BYTE *)(a1 + 40) != 0 )
    {
      if ( *(_DWORD *)(unk_6E4F630 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v35 = ((__int64 (__fastcall *)(char *, _QWORD))System_Boolean__ToString)((char *)&a10 + 4, 0);
      v36 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
              StringLiteral_PunCockpit_ConnectToRegion_,
              a2,
              StringLiteral______30,
              v35,
              0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v36, 0);
    }
  }
  else
  {
LABEL_29:
    v37 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_PunCockpit__ConnectOffline(v37);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void ConnectOffline()
// RVA 0x5692950-0x56929F4
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__ConnectOffline(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  if ( (unk_6E3F988 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunCockpit_ConnectOffline__);
    unk_6E3F988 = 1;
  }
  if ( *(_BYTE *)(a1 + 40) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__Log)(StringLiteral_PunCockpit_ConnectOffline__, 0);
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__set_OfflineMode(1, 0, a3, a4, a5, a6, a7, a8);
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void JoinLobby()
// RVA 0x56929F4-0x5692AD4
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__JoinLobby(__int64 a1)
{
  __int64 result; // x0

  if ( (unk_6E3F989 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunCockpit_JoinLobby__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_PunCockpit__Could_not_joinLobby);
    unk_6E3F989 = 1;
  }
  if ( *(_BYTE *)(a1 + 40) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__Log)(StringLiteral_PunCockpit_JoinLobby__, 0);
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__JoinLobby();
  if ( (result & 1) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A98F0);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void Disconnect()
// RVA 0x5692AD4-0x5692B74
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__Disconnect(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  if ( (unk_6E3F98A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunCockpit_Disconnect__);
    unk_6E3F98A = 1;
  }
  if ( *(_BYTE *)(a1 + 40) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__Log)(StringLiteral_PunCockpit_Disconnect__, 0);
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__Disconnect(0, a2, a3, a4, a5, a6, a7, a8);
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void OpenDashboard()
// RVA 0x5692B74-0x5692BDC
void Photon_Pun_Demo_Cockpit_PunCockpit__OpenDashboard()
{
  if ( (unk_6E3F98B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_https___dashboard_photonengine_com);
    unk_6E3F98B = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void OnDropdownConnectAs(int dropdownIndex)
// RVA 0x5692BDC-0x5692D1C
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__OnDropdownConnectAs(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v10; // x19
  __int64 v11; // x0
  __int64 v12; // x20
  __int64 v13; // x8
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v17; // x0

  v10 = a1;
  HIDWORD(a10) = a2;
  if ( (unk_6E3F98C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunUserId);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___39);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunCockpit_OnDropdownConnectAs_);
    unk_6E3F98C = 1;
  }
  if ( *(_BYTE *)(v10 + 40) != 0 )
  {
    v11 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
    v12 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
            StringLiteral_PunCockpit_OnDropdownConnectAs_,
            v11,
            StringLiteral___39,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v12, 0);
  }
  v13 = *(_QWORD *)(v10 + 344);
  if ( v13 == 0 )
  {
LABEL_11:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_12;
  }
  if ( HIDWORD(a10) < *(_DWORD *)(v13 + 24) )
  {
    v14 = *(_QWORD *)(v13 + 8LL * SHIDWORD(a10) + 32);
    if ( v14 != 0 )
    {
      *(_QWORD *)(v10 + 48) = *(_QWORD *)(v14 + 24);
      ((void (__fastcall *)(__int64))unk_2D838E4)(v10 + 48);
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__SetString)(
        StringLiteral_PunUserId,
        *(_QWORD *)(v10 + 48),
        0);
      v15 = Photon_Pun_Demo_Cockpit_PunCockpit__OnDropdownConnectAs_CB(v10);
      return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(
               v10,
               v15,
               0);
    }
    goto LABEL_11;
  }
LABEL_12:
  v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return Photon_Pun_Demo_Cockpit_PunCockpit__OnDropdownConnectAs_CB(v17);
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: private IEnumerator OnDropdownConnectAs_CB()
// RVA 0x5692D1C-0x5692D88
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__OnDropdownConnectAs_CB(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3F98D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Cockpit_PunCockpit__OnDropdownConnectAs_CB_d__99_TypeInfo);
    unk_6E3F98D = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_Demo_Cockpit_PunCockpit__OnDropdownConnectAs_CB_d__99_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== PunCockpit.<OnDropdownConnectAs_CB> :: public void .ctor(int <>1__state)
// RVA 0x5692D88-0x5692DB0
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__OnDropdownConnectAs_CB_d__99___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void OnLobbyToolsViewTabChanged(string tabId)
// RVA 0x5692DB0-0x5692DB4
void Photon_Pun_Demo_Cockpit_PunCockpit__OnLobbyToolsViewTabChanged()
{
  ;
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void OnSelectPlayer()
// RVA 0x5692DB4-0x5692DB8
void Photon_Pun_Demo_Cockpit_PunCockpit__OnSelectPlayer()
{
  ;
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public override void OnConnected()
// RVA 0x5692DB8-0x5692EE0
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__OnConnected(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x1
  __int64 v4; // x2
  __int64 v5; // x3
  __int64 v6; // x4
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7
  __int64 v10; // x20
  __int64 v11; // x19
  __int64 NickName; // x0
  __int64 v13; // x0
  __int64 v15; // x0

  if ( (unk_6E3F98E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunCockpit_OnConnected__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_UserId_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Nickname_);
    unk_6E3F98E = 1;
  }
  if ( *(_BYTE *)(a1 + 40) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__Log)(StringLiteral_PunCockpit_OnConnected__, 0);
  }
  v2 = *(_QWORD *)(a1 + 112);
  if ( v2 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v2, 0, 0);
    v10 = *(_QWORD *)(a1 + 72);
    v11 = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    NickName = Photon_Pun_PhotonNetwork__get_NickName(0, v3, v4, v5, v6, v7, v8, v9);
    v13 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
            StringLiteral_UserId_,
            v11,
            StringLiteral__Nickname_,
            NickName,
            0);
    if ( v10 != 0 )
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v10 + 1512LL))(
               v10,
               v13,
               *(_QWORD *)(*(_QWORD *)v10 + 1520LL));
  }
  v15 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_PunCockpit__OnDisconnected(v15);
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public override void OnDisconnected(DisconnectCause cause)
// RVA 0x5692EE0-0x569309C
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__OnDisconnected(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        int a12)
{
  __int64 v14; // x0
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v26; // x0

  if ( (unk_6E3F98F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_DisconnectCause_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunCockpit_OnDisconnected_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___39);
    unk_6E3F98F = 1;
  }
  if ( *(_BYTE *)(a1 + 40) != 0 )
  {
    a10 = M_Photon_Realtime_DisconnectCause_TypeInfo;
    a11 = -1;
    a12 = a2;
    v14 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
    v15 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
            StringLiteral_PunCockpit_OnDisconnected_,
            v14,
            StringLiteral___39,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v15, 0);
  }
  v16 = *(_QWORD *)(a1 + 112);
  if ( v16 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v16, 0, 0);
    v17 = *(_QWORD *)(a1 + 72);
    if ( v17 != 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v17 + 1512LL))(
        v17,
        **(_QWORD **)(unk_6E4F698 + 184LL),
        *(_QWORD *)(*(_QWORD *)v17 + 1520LL));
      v18 = *(_QWORD *)(a1 + 64);
      if ( v18 != 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v18 + 1512LL))(
          v18,
          **(_QWORD **)(unk_6E4F698 + 184LL),
          *(_QWORD *)(*(_QWORD *)v18 + 1520LL));
        v19 = *(_QWORD *)(a1 + 200);
        if ( v19 != 0 )
        {
          v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_gameObject)(v19, 0);
          if ( v20 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v20, 0, 0);
            v21 = *(_QWORD *)(a1 + 160);
            if ( v21 != 0 )
            {
              v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_gameObject)(v21, 0);
              if ( v22 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v22, 0, 0);
                v23 = *(_QWORD *)(a1 + 120);
                if ( v23 != 0 )
                {
                  v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_gameObject)(v23, 0);
                  if ( v24 != 0 )
                    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(
                             v24,
                             1,
                             0);
                }
              }
            }
          }
        }
      }
    }
  }
  v26 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_PunCockpit__OnConnectedToMaster(v26);
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public override void OnConnectedToMaster()
// RVA 0x569309C-0x5693200
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__OnConnectedToMaster(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  _QWORD *v4; // x8
  __int64 v5; // x0
  __int64 v6; // x0

  if ( (unk_6E3F990 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Connected_to_Master);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunCockpit_OnConnectedToMaster__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral___Color_Red__b_Offline__b___color_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E3F990 = 1;
  }
  if ( *(_BYTE *)(a1 + 40) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__Log)(StringLiteral_PunCockpit_OnConnectedToMaster__, 0);
  }
  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E3F949 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F949 = 1;
  }
  v3 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v3 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( *(_BYTE *)(*(_QWORD *)(v3 + 184) + 56LL) != 0 )
    v4 = &StringLiteral___Color_Red__b_Offline__b___color_;
  else
    v4 = &StringLiteral_;
  v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
         StringLiteral_Connected_to_Master,
         *v4,
         0);
  if ( v2 != 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v2 + 1512LL))(
      v2,
      v5,
      *(_QWORD *)(*(_QWORD *)v2 + 1520LL));
    v6 = a1;
  }
  else
  {
    v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
  }
  return Photon_Pun_Demo_Cockpit_PunCockpit__SetUpLobbyGenericUI(v6);
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: private void SetUpLobbyGenericUI()
// RVA 0x5693200-0x5693450
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__SetUpLobbyGenericUI(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  _QWORD *v8; // x0
  __int64 v9; // x20
  _BOOL8 v10; // x1
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x19
  __int64 v19; // x0

  if ( (unk_6E3F992 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F992 = 1;
  }
  v2 = a1[14];
  if ( v2 != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_gameObject)(v2, 0);
    if ( v3 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v3, 0, 0);
      v4 = a1[16];
      if ( v4 != 0 )
      {
        v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_gameObject)(v4, 0);
        if ( v5 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v5, 0, 0);
          v6 = a1[20];
          if ( v6 != 0 )
          {
            v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_gameObject)(v6, 0);
            if ( v7 != 0 )
            {
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v7, 1, 0);
              if ( a1[22] != 0 )
              {
                Photon_Pun_Demo_Cockpit_RoomListView__OnJoinedLobbyCallBack();
                v8 = (_QWORD *)a1[23];
                if ( v8 != nullptr )
                {
                  Photon_Pun_Demo_Cockpit_FriendListView__SetFriendDetails(v8, a1[43]);
                  v9 = a1[21];
                  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  if ( (Photon_Pun_PhotonNetwork__get_InLobby() & 1) != 0 )
                  {
                    v10 = false;
                  }
                  else
                  {
                    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                      ((void (*)(void))unk_2D83AB4)();
                    if ( unk_6E3F949 == 0 )
                    {
                      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
                      unk_6E3F949 = 1;
                    }
                    v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
                    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                    {
                      ((void (*)(void))unk_2D83AB4)();
                      v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
                    }
                    v10 = *(_BYTE *)(*(_QWORD *)(v11 + 184) + 56LL) == 0;
                  }
                  if ( v9 != 0 )
                  {
                    ((void (__fastcall *)(__int64, _BOOL8, _QWORD))UnityEngine_UI_Selectable__set_interactable)(
                      v9,
                      v10,
                      0);
                    v12 = a1[22];
                    if ( v12 != 0 )
                    {
                      v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v12, 0);
                      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
                      if ( unk_6E3F949 == 0 )
                      {
                        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
                        unk_6E3F949 = 1;
                      }
                      v14 = M_Photon_Pun_PhotonNetwork_TypeInfo;
                      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                      {
                        ((void (*)(void))unk_2D83AB4)();
                        v14 = M_Photon_Pun_PhotonNetwork_TypeInfo;
                      }
                      if ( v13 != 0 )
                      {
                        ((void (__fastcall *)(__int64, bool, _QWORD))UnityEngine_GameObject__SetActive)(
                          v13,
                          *(unsigned __int8 *)(*(_QWORD *)(v14 + 184) + 56LL) == 0,
                          0);
                        v15 = a1[23];
                        if ( v15 != 0 )
                        {
                          v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v15, 0);
                          if ( unk_6E3F949 == 0 )
                          {
                            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
                            unk_6E3F949 = 1;
                          }
                          v17 = M_Photon_Pun_PhotonNetwork_TypeInfo;
                          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                          {
                            ((void (*)(void))unk_2D83AB4)();
                            v17 = M_Photon_Pun_PhotonNetwork_TypeInfo;
                          }
                          if ( v16 != 0 )
                          {
                            ((void (__fastcall *)(__int64, bool, _QWORD))UnityEngine_GameObject__SetActive)(
                              v16,
                              *(unsigned __int8 *)(*(_QWORD *)(v17 + 184) + 56LL) == 0,
                              0);
                            v18 = a1[24];
                            Photon_Pun_PhotonNetwork__get_InLobby();
                            if ( v18 != 0 )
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
  }
  v19 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_PunCockpit__OnJoinedLobby(v19);
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public override void OnJoinedLobby()
// RVA 0x5693450-0x5693500
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__OnJoinedLobby(__int64 a1)
{
  __int64 v2; // x0
  __int64 v4; // x0

  if ( (unk_6E3F991 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunCockpit_OnJoinedLobby__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Connected_to_Lobby);
    unk_6E3F991 = 1;
  }
  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v2 + 1512LL))(
      v2,
      StringLiteral_Connected_to_Lobby,
      *(_QWORD *)(*(_QWORD *)v2 + 1520LL));
    if ( *(_BYTE *)(a1 + 40) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__Log)(StringLiteral_PunCockpit_OnJoinedLobby__, 0);
    }
    return Photon_Pun_Demo_Cockpit_PunCockpit__SetUpLobbyGenericUI((_QWORD *)a1);
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_RoomListView__OnJoinedLobbyCallBack(v4);
  }
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public override void OnRoomPropertiesUpdate(Hashtable propertiesThatChanged)
// RVA 0x569383C-0x5693994
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__OnRoomPropertiesUpdate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v10; // x0
  __int64 v11; // x21
  __int64 result; // x0
  __int64 v13; // x3
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  __int64 v18; // x20
  __int64 Item; // x0
  __int64 v20; // x0

  if ( (unk_6E3F993 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Extensions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_C0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunCockpit_OnRoomPropertiesUpdate___);
    unk_6E3F993 = 1;
  }
  if ( *(_BYTE *)(a1 + 40) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v10 = Photon_Realtime_Extensions__ToStringFull(a2, 0, a3, a4, a5, a6, a7, a8);
    v11 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
            StringLiteral_PunCockpit_OnRoomPropertiesUpdate___,
            v10,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v11, 0);
  }
  if ( a2 == 0 )
    goto LABEL_15;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
             a2,
             StringLiteral_C0,
             M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__);
  if ( (result & 1) != 0 )
  {
    v18 = *(_QWORD *)(a1 + 224);
    Item = ExitGames_Client_Photon_Hashtable__get_Item(a2, StringLiteral_C0, 0, v13, v14, v15, v16, v17);
    if ( Item != 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)Item + 360LL))(Item, *(_QWORD *)(*(_QWORD *)Item + 368LL));
      if ( v18 != 0 )
        JUMPOUT(0x65BB634);
    }
LABEL_15:
    v20 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_PunCockpit__OnLeftLobby(v20);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public override void OnLeftLobby()
// RVA 0x5693994-0x5693A38
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__OnLeftLobby(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  if ( (unk_6E3F994 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunCockpit_OnLeftLobby__);
    unk_6E3F994 = 1;
  }
  if ( *(_BYTE *)(a1 + 40) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__Log)(StringLiteral_PunCockpit_OnLeftLobby__, 0);
  }
  v2 = *(_QWORD *)(a1 + 176);
  if ( v2 != 0 )
  {
    Photon_Pun_Demo_Cockpit_RoomListView__ResetList(v2);
    v3 = *(_QWORD *)(a1 + 160);
    if ( v3 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_gameObject)(v3, 0) != 0 )
      JUMPOUT(0x62F1A18);
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_PunCockpit__OnCreateRoomFailed(v4);
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public override void OnCreateRoomFailed(short returnCode, string message)
// RVA 0x5693A38-0x5693BD0
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__OnCreateRoomFailed(
        __int64 result,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v11; // x20
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v15; // x19
  __int64 v16; // x0

  v11 = result;
  WORD2(a10) = a2;
  if ( (unk_6E3F995 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunCockpit_OnCreateRoomFailed_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___39);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___42);
    unk_6E3F995 = 1;
  }
  if ( *(_BYTE *)(v11 + 40) != 0 )
  {
    v12 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
    if ( v12 != 0 )
    {
      v13 = v12;
      if ( *(_DWORD *)(v12 + 24) != 0 )
      {
        *(_QWORD *)(v12 + 32) = StringLiteral_PunCockpit_OnCreateRoomFailed_;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v12 + 32);
        v14 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int16__ToString)((char *)&a10 + 4, 0);
        if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v13 + 40) = v14;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 40, v14);
          if ( *(_DWORD *)(v13 + 24) > 2u )
          {
            *(_QWORD *)(v13 + 48) = StringLiteral___42;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v13 + 48);
            if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFC) != 0 )
            {
              *(_QWORD *)(v13 + 56) = a3;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 56, a3);
              if ( *(_DWORD *)(v13 + 24) > 4u )
              {
                *(_QWORD *)(v13 + 64) = StringLiteral___39;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v13 + 64);
                v15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v13, 0);
                if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
                return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v15, 0);
              }
            }
          }
        }
      }
      v12 = ((__int64 (*)(void))unk_2D83BE8)();
    }
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v12);
    return Photon_Pun_Demo_Cockpit_PunCockpit__OnJoinRandomFailed(v16);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public override void OnJoinRandomFailed(short returnCode, string message)
// RVA 0x5693BD0-0x5693D68
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__OnJoinRandomFailed(
        __int64 result,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v11; // x20
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v15; // x19
  __int64 v16; // x0

  v11 = result;
  WORD2(a10) = a2;
  if ( (unk_6E3F996 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___39);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___42);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunCockpit_OnJoinRandomFailed_);
    unk_6E3F996 = 1;
  }
  if ( *(_BYTE *)(v11 + 40) != 0 )
  {
    v12 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
    if ( v12 != 0 )
    {
      v13 = v12;
      if ( *(_DWORD *)(v12 + 24) != 0 )
      {
        *(_QWORD *)(v12 + 32) = StringLiteral_PunCockpit_OnJoinRandomFailed_;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v12 + 32);
        v14 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int16__ToString)((char *)&a10 + 4, 0);
        if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v13 + 40) = v14;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 40, v14);
          if ( *(_DWORD *)(v13 + 24) > 2u )
          {
            *(_QWORD *)(v13 + 48) = StringLiteral___42;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v13 + 48);
            if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFC) != 0 )
            {
              *(_QWORD *)(v13 + 56) = a3;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 56, a3);
              if ( *(_DWORD *)(v13 + 24) > 4u )
              {
                *(_QWORD *)(v13 + 64) = StringLiteral___39;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v13 + 64);
                v15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v13, 0);
                if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
                return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v15, 0);
              }
            }
          }
        }
      }
      v12 = ((__int64 (*)(void))unk_2D83BE8)();
    }
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v12);
    return Photon_Pun_Demo_Cockpit_PunCockpit__OnJoinedRoom(v16);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public override void OnJoinedRoom()
// RVA 0x5693D68-0x5693F3C
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__OnJoinedRoom(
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
        __int64 a12,
        __int128 a13,
        __int128 a14,
        __int64 a15)
{
  __int64 v16; // x20
  __int64 v17; // x0
  _QWORD *v18; // x8
  __int64 LocalPlayer; // x0
  __int64 v20; // x1
  __int64 v21; // x2
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7
  _QWORD *v27; // x19
  __int64 v28; // x2
  __int64 v29; // x3
  __int64 v30; // x4
  __int64 v31; // x5
  __int64 v32; // x6
  __int64 v33; // x7
  __int64 v34; // x1
  _QWORD *v35; // x0

  if ( (unk_6E3F997 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Connected_to_GameServer_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral___Color_Red__b_Offline__b___color_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunCockpit_OnJoinedRoom__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E3F997 = 1;
  }
  v16 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E3F949 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F949 = 1;
  }
  v17 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v17 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( *(_BYTE *)(*(_QWORD *)(v17 + 184) + 56LL) != 0 )
    v18 = &StringLiteral___Color_Red__b_Offline__b___color_;
  else
    v18 = &StringLiteral_;
  LocalPlayer = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
                  StringLiteral_Connected_to_GameServer_,
                  *v18,
                  0);
  if ( v16 == 0 )
    goto LABEL_27;
  (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v16 + 1512LL))(
    v16,
    LocalPlayer,
    *(_QWORD *)(*(_QWORD *)v16 + 1520LL));
  if ( *(_BYTE *)(a1 + 40) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__Log)(StringLiteral_PunCockpit_OnJoinedRoom__, 0);
  }
  LocalPlayer = *(_QWORD *)(a1 + 112);
  if ( LocalPlayer == 0 )
    goto LABEL_27;
  LocalPlayer = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_gameObject)(LocalPlayer, 0);
  if ( LocalPlayer == 0 )
    goto LABEL_27;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(LocalPlayer, 0, 0);
  LocalPlayer = *(_QWORD *)(a1 + 208);
  if ( LocalPlayer == 0 )
    goto LABEL_27;
  Photon_Pun_Demo_Cockpit_PlayerListView__ResetList(LocalPlayer, v20, v21, v22, v23, v24, v25, v26);
  LocalPlayer = *(_QWORD *)(a1 + 200);
  if ( LocalPlayer == 0 )
    goto LABEL_27;
  LocalPlayer = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_gameObject)(LocalPlayer, 0);
  if ( LocalPlayer == 0 )
    goto LABEL_27;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(LocalPlayer, 1, 0);
  v27 = *(_QWORD **)(a1 + 216);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  LocalPlayer = Photon_Pun_PhotonNetwork__get_LocalPlayer();
  if ( v27 != nullptr )
  {
    v34 = LocalPlayer;
    v35 = v27;
  }
  else
  {
LABEL_27:
    v35 = (_QWORD *)((__int64 (__fastcall *)(__int64))unk_2D83BE0)(LocalPlayer);
  }
  return Photon_Pun_Demo_Cockpit_PlayerDetailsController__SetPlayerTarget(
           v35,
           v34,
           v28,
           v29,
           v30,
           v31,
           v32,
           v33,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15);
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public override void OnJoinRoomFailed(short returnCode, string message)
// RVA 0x5694314-0x56943AC
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__OnJoinRoomFailed(__int64 result, __int16 a2)
{
  __int64 v3; // x19
  __int64 v4; // x2
  __int64 v5; // x3
  __int64 v6; // x4
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7
  __int64 v10; // x20

  v3 = result;
  if ( (unk_6E3F998 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F998 = 1;
  }
  if ( a2 == 32749 )
  {
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v3 + 400), 0);
    if ( (result & 1) == 0 )
    {
      v10 = *(_QWORD *)(v3 + 400);
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Photon_Pun_PhotonNetwork__RejoinRoom(v10, 0, v4, v5, v6, v7, v8, v9);
      *(_QWORD *)(v3 + 400) = 0;
      JUMPOUT(0x2D838E4);
    }
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public override void OnLeftRoom()
// RVA 0x56943AC-0x56944F4
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__OnLeftRoom(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 result; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0

  if ( (unk_6E3F999 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunCockpit_OnLeftRoom__);
    unk_6E3F999 = 1;
  }
  if ( *(_BYTE *)(a1 + 40) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__Log)(StringLiteral_PunCockpit_OnLeftRoom__, 0);
  }
  v2 = *(_QWORD *)(a1 + 200);
  if ( v2 == 0 )
    goto LABEL_22;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_gameObject)(v2, 0);
  if ( v3 == 0 )
    goto LABEL_22;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v3, 0, 0);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E3F949 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F949 = 1;
  }
  result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( *(_BYTE *)(*(_QWORD *)(result + 184) + 56LL) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 112);
    if ( v5 != 0 )
    {
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_gameObject)(v5, 0);
      if ( v6 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v6, 0, 0);
        v7 = *(_QWORD *)(a1 + 120);
        if ( v7 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_gameObject)(v7, 0) != 0 )
          JUMPOUT(0x62F1A18);
      }
    }
LABEL_22:
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Cockpit_PunCockpit___ctor(v8);
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: public void .ctor()
// RVA 0x56944F4-0x5694710
void __fastcall Photon_Pun_Demo_Cockpit_PunCockpit___ctor(__int64 a1)
{
  __int64 v2; // x1
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x21
  __int64 v9; // x21
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x1
  __int64 v13; // x2

  if ( (unk_6E3F99B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Cockpit_FriendListView_FriendDetail___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Cockpit_FriendListView_FriendDetail_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Joe);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Jane);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Bob);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E3F99B = 1;
  }
  *(_QWORD *)(a1 + 232) = **(_QWORD **)(unk_6E4F698 + 184LL);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 232);
  v2 = StringLiteral_;
  *(_DWORD *)(a1 + 244) = 4;
  *(_QWORD *)(a1 + 256) = v2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 256);
  v3 = M_Photon_Pun_Demo_Cockpit_FriendListView_FriendDetail___TypeInfo;
  *(_DWORD *)(a1 + 264) = 16843009;
  v4 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v3, 3);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_Demo_Cockpit_FriendListView_FriendDetail_TypeInfo);
  Photon_Pun_Demo_Cockpit_FriendListView_FriendDetail___ctor(v5, StringLiteral_Joe, StringLiteral_Joe);
  if ( v4 == 0 )
    goto LABEL_16;
  if ( v5 == 0
    || (v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v5, *(_QWORD *)(*(_QWORD *)v4 + 64LL))) != 0 )
  {
    if ( *(_DWORD *)(v4 + 24) != 0 )
    {
      *(_QWORD *)(v4 + 32) = v5;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 32, v5);
      v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_Demo_Cockpit_FriendListView_FriendDetail_TypeInfo);
      Photon_Pun_Demo_Cockpit_FriendListView_FriendDetail___ctor(v8, StringLiteral_Jane, StringLiteral_Jane);
      if ( v8 != 0 )
      {
        v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v8, *(_QWORD *)(*(_QWORD *)v4 + 64LL));
        if ( v7 == 0 )
          goto LABEL_15;
      }
      if ( (*(_DWORD *)(v4 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v4 + 40) = v8;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 40, v8);
        v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_Demo_Cockpit_FriendListView_FriendDetail_TypeInfo);
        Photon_Pun_Demo_Cockpit_FriendListView_FriendDetail___ctor(v9, StringLiteral_Bob, StringLiteral_Bob);
        if ( v9 != 0 )
        {
          v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v9, *(_QWORD *)(*(_QWORD *)v4 + 64LL));
          if ( v7 == 0 )
            goto LABEL_15;
        }
        if ( *(_DWORD *)(v4 + 24) > 2u )
        {
          *(_QWORD *)(v4 + 48) = v9;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 48, v9);
          *(_QWORD *)(a1 + 344) = v4;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 344, v4);
          Photon_Pun_MonoBehaviourPunCallbacks___ctor();
          return;
        }
      }
    }
    v7 = ((__int64 (*)(void))unk_2D83BE8)();
  }
LABEL_15:
  v10 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v7);
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v10, 0);
LABEL_16:
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v6);
  Photon_Pun_Demo_Cockpit_FriendListView_FriendDetail___ctor(v11, v12, v13);
}


// ===== Photon.Pun.Demo.Cockpit.PunCockpit :: private static void .cctor()
// RVA 0x5694754-0x56947B4
void Photon_Pun_Demo_Cockpit_PunCockpit___cctor()
{
  if ( (unk_6E3F99C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Cockpit_PunCockpit_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E3F99C = 1;
  }
  *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_Demo_Cockpit_PunCockpit_TypeInfo + 184LL) + 16LL) = StringLiteral_;
  JUMPOUT(0x2D838E4);
}


// ===== PunCockpit.<> :: private static void .cctor()
// RVA 0x56947B4-0x569481C
void Photon_Pun_Demo_Cockpit_PunCockpit___c___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E3F99D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Cockpit_PunCockpit___c_TypeInfo);
    unk_6E3F99D = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_Demo_Cockpit_PunCockpit___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_Photon_Pun_Demo_Cockpit_PunCockpit___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== PunCockpit.<> :: public void .ctor()
// RVA 0x569481C-0x5694824
void Photon_Pun_Demo_Cockpit_PunCockpit___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== PunCockpit.<> :: internal string <Start>b__54_0(FriendListView.FriendDetail x)
// RVA 0x5694824-0x5694838
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit___c___Start_b__54_0(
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

  if ( a2 != 0 )
    return *(_QWORD *)(a2 + 16);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_PunCockpit___c___OnRegionsPinged_b__79_0(v11);
}


// ===== PunCockpit.<> :: internal int <OnRegionsPinged>b__79_0(Region x)
// RVA 0x5694838-0x569484C
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit___c___OnRegionsPinged_b__79_0(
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

  if ( a2 != 0 )
    return *(unsigned int *)(a2 + 40);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_PunCockpit__OnDropdownConnectAs_CB_d__99__System_IDisposable_Dispose(v11);
}


// ===== PunCockpit.<OnDropdownConnectAs_CB> :: private void System.IDisposable.Dispose()
// RVA 0x569484C-0x5694850
void Photon_Pun_Demo_Cockpit_PunCockpit__OnDropdownConnectAs_CB_d__99__System_IDisposable_Dispose()
{
  ;
}


// ===== PunCockpit.<OnDropdownConnectAs_CB> :: private bool MoveNext()
// RVA 0x5694850-0x5694900
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__OnDropdownConnectAs_CB_d__99__MoveNext(__int64 a1)
{
  int v2; // w21
  _QWORD *v3; // x0
  __int64 v4; // x20
  __int64 v6; // x0

  if ( (unk_6E3F99E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    unk_6E3F99E = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  if ( v2 == 0 )
  {
    *(_DWORD *)(a1 + 16) = -1;
    v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v4, 0, 0.2);
    *(_QWORD *)(a1 + 24) = v4;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v4);
    *(_DWORD *)(a1 + 16) = 1;
    return v2 == 0;
  }
  if ( v2 != 1 )
    return v2 == 0;
  v3 = *(_QWORD **)(a1 + 32);
  *(_DWORD *)(a1 + 16) = -1;
  if ( v3 != nullptr )
  {
    Photon_Pun_Demo_Cockpit_PunCockpit__Connect(v3);
    return v2 == 0;
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_PunCockpit__OnDropdownConnectAs_CB_d__99__System_Collections_Generic_IEnumerator_System_Object__get_Current(v6);
}


// ===== PunCockpit.<OnDropdownConnectAs_CB> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x5694900-0x5694908
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__OnDropdownConnectAs_CB_d__99__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== PunCockpit.<OnDropdownConnectAs_CB> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x5694908-0x5694940
__int64 Photon_Pun_Demo_Cockpit_PunCockpit__OnDropdownConnectAs_CB_d__99__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Pun_Demo_Cockpit_PunCockpit__OnDropdownConnectAs_CB_d__99_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Photon_Pun_Demo_Cockpit_PunCockpit__OnDropdownConnectAs_CB_d__99__System_Collections_IEnumerator_get_Current(v3);
}


// ===== PunCockpit.<OnDropdownConnectAs_CB> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x5694940-0x5694948
__int64 __fastcall Photon_Pun_Demo_Cockpit_PunCockpit__OnDropdownConnectAs_CB_d__99__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


