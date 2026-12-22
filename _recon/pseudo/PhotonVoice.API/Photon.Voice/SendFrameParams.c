// ===== Photon.Voice.SendFrameParams :: public void .ctor(bool targetMe, int[] targetPlayers, byte interestGroup, bool reliable, bool encrypt)
// RVA 0x56CE4A8-0x56CE4F0
__int64 __fastcall Photon_Voice_SendFrameParams___ctor(__int64 a1, char a2, __int64 a3, char a4, char a5, char a6)
{
  __int64 result; // x0

  *(_BYTE *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a3;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 8, a3);
  *(_BYTE *)(a1 + 16) = a4;
  *(_BYTE *)(a1 + 17) = a5;
  *(_BYTE *)(a1 + 18) = a6;
  return result;
}


// ===== Photon.Voice.SendFrameParams :: public bool get_TargetMe()
// RVA 0x56D4D10-0x56D4D18
__int64 __fastcall Photon_Voice_SendFrameParams__get_TargetMe(unsigned __int8 *a1)
{
  return *a1;
}


// ===== Photon.Voice.SendFrameParams :: public int[] get_TargetPlayers()
// RVA 0x56D4D18-0x56D4D20
__int64 __fastcall Photon_Voice_SendFrameParams__get_TargetPlayers(__int64 a1)
{
  return *(_QWORD *)(a1 + 8);
}


// ===== Photon.Voice.SendFrameParams :: public byte get_InterestGroup()
// RVA 0x56D4D20-0x56D4D28
__int64 __fastcall Photon_Voice_SendFrameParams__get_InterestGroup(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 16);
}


// ===== Photon.Voice.SendFrameParams :: public bool get_Reliable()
// RVA 0x56D4D28-0x56D4D30
__int64 __fastcall Photon_Voice_SendFrameParams__get_Reliable(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 17);
}


// ===== Photon.Voice.SendFrameParams :: public bool get_Encrypt()
// RVA 0x56D4D30-0x56D4D38
__int64 __fastcall Photon_Voice_SendFrameParams__get_Encrypt(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 18);
}


