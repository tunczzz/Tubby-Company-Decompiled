// ===== Photon.Pun.UtilityScripts.PhotonTeam :: public override string ToString()
// RVA 0x56B4A24-0x56B4AA4
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonTeam__ToString(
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
  char v11; // w9
  __int64 v12; // x19
  __int64 v13; // x0

  if ( (unk_6E3FB08 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0____1___1);
    unk_6E3FB08 = 1;
  }
  v11 = *(_BYTE *)(a1 + 24);
  v12 = *(_QWORD *)(a1 + 16);
  BYTE4(a10) = v11;
  v13 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
  return ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
           StringLiteral__0____1___1,
           v12,
           v13,
           0);
}


// ===== Photon.Pun.UtilityScripts.PhotonTeam :: public void .ctor()
// RVA 0x56B4AA4-0x56B4AAC
void Photon_Pun_UtilityScripts_PhotonTeam___ctor()
{
  JUMPOUT(0x5238978);
}


