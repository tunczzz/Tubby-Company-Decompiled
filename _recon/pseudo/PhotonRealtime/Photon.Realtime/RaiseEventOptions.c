// ===== Photon.Realtime.RaiseEventOptions :: public void .ctor()
// RVA 0x5664960-0x56649D0
void __fastcall Photon_Realtime_RaiseEventOptions___ctor(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E3F7C3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_WebFlags_TypeInfo);
    unk_6E3F7C3 = 1;
  }
  v2 = M_Photon_Realtime_WebFlags_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Realtime_WebFlags_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Photon_Realtime_WebFlags_TypeInfo;
  }
  *(_QWORD *)(a1 + 40) = **(_QWORD **)(v2 + 184);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  JUMPOUT(0x5238978);
}


// ===== Photon.Realtime.RaiseEventOptions :: private static void .cctor()
// RVA 0x56649D0-0x5664A34
void Photon_Realtime_RaiseEventOptions___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E3F7C4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RaiseEventOptions_TypeInfo);
    unk_6E3F7C4 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RaiseEventOptions_TypeInfo);
  Photon_Realtime_RaiseEventOptions___ctor(v0);
  **(_QWORD **)(M_Photon_Realtime_RaiseEventOptions_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


