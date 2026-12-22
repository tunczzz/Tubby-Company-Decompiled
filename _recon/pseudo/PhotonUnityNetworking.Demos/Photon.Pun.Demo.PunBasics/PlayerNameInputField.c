// ===== Photon.Pun.Demo.PunBasics.PlayerNameInputField :: private void Start()
// RVA 0x56A20F0-0x56A2210
__int64 __fastcall Photon_Pun_Demo_PunBasics_PlayerNameInputField__Start(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v5; // x0

  if ( (unk_6E3FA6E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_InputField___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PlayerName);
    unk_6E3FA6E = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_InputField___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0
    && (((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_PlayerPrefs__HasKey)(StringLiteral_PlayerName, 0) & 1) != 0 )
  {
    v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_PlayerPrefs__GetString_0)(StringLiteral_PlayerName, 0);
    if ( v2 == 0 )
    {
      v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
      return Photon_Pun_Demo_PunBasics_PlayerNameInputField__SetPlayerName(v5);
    }
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_InputField__set_text)(v2, v3, 0);
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__set_NickName();
}


// ===== Photon.Pun.Demo.PunBasics.PlayerNameInputField :: public void SetPlayerName(string value)
// RVA 0x56A2210-0x56A22E8
void __fastcall Photon_Pun_Demo_PunBasics_PlayerNameInputField__SetPlayerName(__int64 a1, __int64 a2)
{
  if ( (unk_6E3FA6F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Player_Name_is_null_or_empty);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PlayerName);
    unk_6E3FA6F = 1;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A98F0);
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__set_NickName();
  JUMPOUT(0x62E6930);
}


// ===== Photon.Pun.Demo.PunBasics.PlayerNameInputField :: public void .ctor()
// RVA 0x56A22E8-0x56A22F0
void Photon_Pun_Demo_PunBasics_PlayerNameInputField___ctor()
{
  JUMPOUT(0x62F49EC);
}


