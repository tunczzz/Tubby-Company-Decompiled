// ===== Photon.SocketServer.Security.OakleyGroups :: private static void .cctor()
// RVA 0x5641024-0x564115C
void Photon_SocketServer_Security_OakleyGroups___cctor()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x19
  __int64 v4; // x0
  __int64 v5; // x19

  if ( (unk_6E3F6B5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Security_OakleyGroups_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__1D920AA24CC00C3B7BBC1397D39DE20128DDED0DC4FB04967ED4959F99075D69);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__3F35A3F5F6C4376A744ACAD409BB22F8D897F949D2311D885ADAA890981B67A0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__64FCC83EC403930BF18393DBC883CCAA1FBB08AC876F77F7AA99748CA945019B);
    unk_6E3F6B5 = 1;
  }
  v0 = M_byte___TypeInfo;
  **(_DWORD **)(M_Photon_SocketServer_Security_OakleyGroups_TypeInfo + 184LL) = 22;
  v1 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v0, 97);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
    v1,
    M_Field__PrivateImplementationDetails__1D920AA24CC00C3B7BBC1397D39DE20128DDED0DC4FB04967ED4959F99075D69,
    0);
  v2 = *(_QWORD *)(M_Photon_SocketServer_Security_OakleyGroups_TypeInfo + 184LL);
  *(_QWORD *)(v2 + 8) = v1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 8, v1);
  v3 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 128);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
    v3,
    M_Field__PrivateImplementationDetails__3F35A3F5F6C4376A744ACAD409BB22F8D897F949D2311D885ADAA890981B67A0,
    0);
  v4 = *(_QWORD *)(M_Photon_SocketServer_Security_OakleyGroups_TypeInfo + 184LL);
  *(_QWORD *)(v4 + 16) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 16, v3);
  v5 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 192);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
    v5,
    M_Field__PrivateImplementationDetails__64FCC83EC403930BF18393DBC883CCAA1FBB08AC876F77F7AA99748CA945019B,
    0);
  *(_QWORD *)(*(_QWORD *)(M_Photon_SocketServer_Security_OakleyGroups_TypeInfo + 184LL) + 24LL) = v5;
  JUMPOUT(0x2D838E4);
}


