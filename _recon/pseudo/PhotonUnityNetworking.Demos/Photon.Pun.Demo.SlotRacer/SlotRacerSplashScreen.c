// ===== Photon.Pun.Demo.SlotRacer.SlotRacerSplashScreen :: private void Start()
// RVA 0x56A32B8-0x56A335C
__int64 __fastcall Photon_Pun_Demo_SlotRacer_SlotRacerSplashScreen__Start(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x20

  if ( (unk_6E3FA7B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FA7B = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isPlaying)(0);
  if ( (result & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v3, 0);
    JUMPOUT(0x62F80BC);
  }
  return result;
}


// ===== Photon.Pun.Demo.SlotRacer.SlotRacerSplashScreen :: public void Update()
// RVA 0x56A335C-0x56A3360
void Photon_Pun_Demo_SlotRacer_SlotRacerSplashScreen__Update()
{
  ;
}


// ===== Photon.Pun.Demo.SlotRacer.SlotRacerSplashScreen :: public void .ctor()
// RVA 0x56A3360-0x56A33B8
void __fastcall Photon_Pun_Demo_SlotRacer_SlotRacerSplashScreen___ctor(__int64 a1)
{
  if ( (unk_6E3FA7C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PunCockpit_Scene);
    unk_6E3FA7C = 1;
  }
  *(_QWORD *)(a1 + 32) = StringLiteral_PunCockpit_Scene;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  JUMPOUT(0x62F49EC);
}


