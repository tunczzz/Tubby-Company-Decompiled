// ===== Photon.Pun.UtilityScripts.ByteComparer :: public void .ctor()
// RVA 0x56B006C-0x56B0074
void Photon_Pun_UtilityScripts_ByteComparer___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== Photon.Pun.UtilityScripts.ByteComparer :: public int Compare(byte x, byte y)
// RVA 0x56B02AC-0x56B02C4
__int64 __fastcall Photon_Pun_UtilityScripts_ByteComparer__Compare(__int64 a1, unsigned __int8 a2, unsigned __int8 a3)
{
  unsigned int v3; // w8

  if ( a2 < (unsigned int)a3 )
    v3 = -1;
  else
    v3 = 1;
  if ( a2 == a3 )
    return 0;
  else
    return v3;
}


