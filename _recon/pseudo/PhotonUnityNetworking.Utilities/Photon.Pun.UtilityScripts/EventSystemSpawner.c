// ===== Photon.Pun.UtilityScripts.EventSystemSpawner :: private void OnEnable()
// RVA 0x56BDEC4-0x56BDF34
void Photon_Pun_UtilityScripts_EventSystemSpawner__OnEnable()
{
  if ( (unk_6E3FB6D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PUN_Demos_are_not_compatible_with_the_New_Input_System__unle);
    unk_6E3FB6D = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(
    StringLiteral_PUN_Demos_are_not_compatible_with_the_New_Input_System__unle,
    0);
  JUMPOUT(0x62A8F5C);
}


// ===== Photon.Pun.UtilityScripts.EventSystemSpawner :: public void .ctor()
// RVA 0x56BDF34-0x56BDF3C
void Photon_Pun_UtilityScripts_EventSystemSpawner___ctor()
{
  JUMPOUT(0x62F49EC);
}


