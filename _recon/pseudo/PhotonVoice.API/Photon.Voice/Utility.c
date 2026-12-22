// ===== Photon.Voice.Utility :: public static bool IsAudio(Codec c)
// RVA 0x56DB82C-0x56DB838
bool __fastcall Photon_Voice_Utility__IsAudio(int a1)
{
  return a1 == 11;
}


// ===== Photon.Voice.Utility :: public static bool IsVideo(Codec c)
// RVA 0x56DB838-0x56DB84C
bool __fastcall Photon_Voice_Utility__IsVideo(char a1)
{
  return (a1 & 0xFCu) - 20 < 0x50;
}


