// ===== Photon.Pun.MonoBehaviourPun :: public PhotonView get_photonView()
// RVA 0x568A6C8-0x568A750
__int64 __fastcall Photon_Pun_MonoBehaviourPun__get_photonView(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x0

  if ( (unk_6E3F92D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3F92D = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
  {
    v3 = Photon_Pun_PhotonView__Get(a1);
    *(_QWORD *)(a1 + 32) = v3;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v3);
  }
  return *(_QWORD *)(a1 + 32);
}


// ===== Photon.Pun.MonoBehaviourPun :: public void .ctor()
// RVA 0x568A750-0x568A758
void Photon_Pun_MonoBehaviourPun___ctor()
{
  JUMPOUT(0x62F49EC);
}


