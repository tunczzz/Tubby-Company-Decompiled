// ===== Photon.Pun.UtilityScripts.OnStartDelete :: private void Start()
// RVA 0x56BBBD4-0x56BBC40
void __fastcall Photon_Pun_UtilityScripts_OnStartDelete__Start(__int64 a1)
{
  if ( (unk_6E3FB4C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FB4C = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  JUMPOUT(0x62F80BC);
}


// ===== Photon.Pun.UtilityScripts.OnStartDelete :: public void .ctor()
// RVA 0x56BBC40-0x56BBC48
void Photon_Pun_UtilityScripts_OnStartDelete___ctor()
{
  JUMPOUT(0x62F49EC);
}


