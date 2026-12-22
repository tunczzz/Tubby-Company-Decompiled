// ===== Photon.Realtime.FindFriendsOptions :: internal int ToIntFlags()
// RVA 0x566374C-0x5663774
__int64 __fastcall Photon_Realtime_FindFriendsOptions__ToIntFlags(unsigned __int8 *a1)
{
  unsigned int v1; // w8

  v1 = a1[16];
  if ( a1[17] != 0 )
    v1 |= 2u;
  if ( a1[18] != 0 )
    return v1 | 4;
  else
    return v1;
}


// ===== Photon.Realtime.FindFriendsOptions :: public void .ctor()
// RVA 0x56648A8-0x56648B0
void Photon_Realtime_FindFriendsOptions___ctor()
{
  JUMPOUT(0x5238978);
}


