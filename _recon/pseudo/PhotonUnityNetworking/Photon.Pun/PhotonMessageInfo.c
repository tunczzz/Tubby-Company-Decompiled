// ===== Photon.Pun.PhotonMessageInfo :: public void .ctor(Player player, int timestamp, PhotonView view)
// RVA 0x567D604-0x567D63C
void __fastcall Photon_Pun_PhotonMessageInfo___ctor(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  *(_QWORD *)(a1 + 8) = a2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 8);
  *(_DWORD *)a1 = a3;
  *(_QWORD *)(a1 + 16) = a4;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Pun.PhotonMessageInfo :: public double get_timestamp()
// RVA 0x568A868-0x568A880
double __fastcall Photon_Pun_PhotonMessageInfo__get_timestamp(_DWORD *a1, double a2)
{
  LODWORD(a2) = *a1;
  return (double)*(unsigned __int64 *)&a2 / 1000.0;
}


// ===== Photon.Pun.PhotonMessageInfo :: public double get_SentServerTime()
// RVA 0x568A880-0x568A898
double __fastcall Photon_Pun_PhotonMessageInfo__get_SentServerTime(_DWORD *a1, double a2)
{
  LODWORD(a2) = *a1;
  return (double)*(unsigned __int64 *)&a2 / 1000.0;
}


// ===== Photon.Pun.PhotonMessageInfo :: public int get_SentServerTimestamp()
// RVA 0x568A898-0x568A8A0
__int64 __fastcall Photon_Pun_PhotonMessageInfo__get_SentServerTimestamp(unsigned int *a1)
{
  return *a1;
}


// ===== Photon.Pun.PhotonMessageInfo :: public override string ToString()
// RVA 0x568A8A0-0x568A92C
__int64 __fastcall Photon_Pun_PhotonMessageInfo__ToString(
        __int64 a1,
        double a2,
        double a3,
        double a4,
        double a5,
        double a6,
        double a7,
        double a8,
        double a9,
        double a10,
        double a11)
{
  __int64 v12; // x0

  if ( (unk_6E3F932 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PhotonMessageInfo__Sender___1___Senttime__0__);
    unk_6E3F932 = 1;
  }
  LODWORD(a2) = *(_DWORD *)a1;
  a11 = (double)*(unsigned __int64 *)&a2 / 1000.0;
  v12 = ((__int64 (__fastcall *)(_QWORD, double *))unk_2D83ABC)(unk_6E4F688, &a11);
  return ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Format_0)(
           StringLiteral__PhotonMessageInfo__Sender___1___Senttime__0__,
           v12,
           *(_QWORD *)(a1 + 8),
           0);
}


