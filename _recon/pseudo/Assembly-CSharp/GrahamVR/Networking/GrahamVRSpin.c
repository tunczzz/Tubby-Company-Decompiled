// ===== GrahamVR.Networking.GrahamVRSpin :: private void Update()
// RVA 0x2F48418-0x2F48468
__int64 __fastcall GrahamVR_Networking_GrahamVRSpin__Update(__int64 a1)
{
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  v2 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  if ( v1 != 0 )
    JUMPOUT(0x6302544);
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
  return GrahamVR_Networking_GrahamVRSpin___ctor(v3);
}


// ===== GrahamVR.Networking.GrahamVRSpin :: public void .ctor()
// RVA 0x2F48468-0x2F48478
void __fastcall GrahamVR_Networking_GrahamVRSpin___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 32) = -1047527424;
  JUMPOUT(0x62F49EC);
}


