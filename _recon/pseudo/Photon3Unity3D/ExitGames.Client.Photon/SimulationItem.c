// ===== ExitGames.Client.Photon.SimulationItem :: public void .ctor()
// RVA 0x560FE94-0x560FF14
__int64 __fastcall ExitGames_Client_Photon_SimulationItem___ctor(__int64 a1)
{
  __int64 v2; // x20
  _QWORD *v3; // x19
  __int64 v4; // x0

  if ( (unk_6E3F593 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Diagnostics_Stopwatch_TypeInfo);
    unk_6E3F593 = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Diagnostics_Stopwatch_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch___ctor)(v2, 0);
  *(_QWORD *)(a1 + 16) = v2;
  v3 = (_QWORD *)(a1 + 16);
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v3, v2);
  if ( *v3 != 0 )
    JUMPOUT(0x5CCEE3C);
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_SimulationItem__get_Delay(v4);
}


// ===== ExitGames.Client.Photon.SimulationItem :: public int get_Delay()
// RVA 0x560FF14-0x560FF1C
__int64 __fastcall ExitGames_Client_Photon_SimulationItem__get_Delay(__int64 a1)
{
  return *(unsigned int *)(a1 + 40);
}


// ===== ExitGames.Client.Photon.SimulationItem :: internal void set_Delay(int value)
// RVA 0x560FF1C-0x560FF24
__int64 __fastcall ExitGames_Client_Photon_SimulationItem__set_Delay(__int64 result, int a2)
{
  *(_DWORD *)(result + 40) = a2;
  return result;
}


