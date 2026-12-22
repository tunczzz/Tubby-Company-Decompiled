// ===== Photon.Pun.UtilityScripts.OnEscapeQuit :: public void Update()
// RVA 0x56BB0C8-0x56BB128
__int64 Photon_Pun_UtilityScripts_OnEscapeQuit__Update()
{
  __int64 result; // x0

  if ( (unk_6E3FB43 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    unk_6E3FB43 = 1;
  }
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKeyDown)(27, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A1074);
  }
  return result;
}


// ===== Photon.Pun.UtilityScripts.OnEscapeQuit :: public void .ctor()
// RVA 0x56BB128-0x56BB130
void Photon_Pun_UtilityScripts_OnEscapeQuit___ctor()
{
  JUMPOUT(0x62F49EC);
}


