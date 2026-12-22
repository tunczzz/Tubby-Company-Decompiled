// ===== Photon.Realtime.PhotonPing :: public virtual bool StartPing(string ip)
// RVA 0x56652D4-0x566530C
__int64 Photon_Realtime_PhotonPing__StartPing()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotImplementedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotImplementedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Realtime_PhotonPing_StartPing__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Photon_Realtime_PhotonPing__Done(v3);
}


// ===== Photon.Realtime.PhotonPing :: public virtual bool Done()
// RVA 0x566530C-0x5665344
__int64 Photon_Realtime_PhotonPing__Done()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotImplementedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotImplementedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Realtime_PhotonPing_Done__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Photon_Realtime_PhotonPing__Dispose(v3);
}


// ===== Photon.Realtime.PhotonPing :: public virtual void Dispose()
// RVA 0x5665344-0x566537C
__int64 Photon_Realtime_PhotonPing__Dispose()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotImplementedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotImplementedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Realtime_PhotonPing_Dispose__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Photon_Realtime_PhotonPing__Init(v3);
}


// ===== Photon.Realtime.PhotonPing :: protected internal void Init()
// RVA 0x566537C-0x56653F8
__int64 __fastcall Photon_Realtime_PhotonPing__Init(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 result; // x0
  __int64 v5; // x0

  if ( (unk_6E3F7CB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_PhotonPing_TypeInfo);
    unk_6E3F7CB = 1;
  }
  v2 = M_Photon_Realtime_PhotonPing_TypeInfo;
  *(_WORD *)(a1 + 24) = 0;
  if ( *(_DWORD *)(v2 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Photon_Realtime_PhotonPing_TypeInfo;
  }
  v3 = **(_QWORD **)(v2 + 184);
  if ( v3 != 0 )
  {
    result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v3 + 424LL))(
               v3,
               255,
               *(_QWORD *)(*(_QWORD *)v3 + 432LL));
    *(_BYTE *)(a1 + 40) = result;
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Realtime_PhotonPing___ctor(v5);
  }
  return result;
}


// ===== Photon.Realtime.PhotonPing :: protected void .ctor()
// RVA 0x56653F8-0x56654B4
void __fastcall Photon_Realtime_PhotonPing___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20

  if ( (unk_6E3F7CC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__1995DEFE26C524A9CB3CF007B4A76A325342658A716A5F50C3B262D2F38DF919);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E3F7CC = 1;
  }
  *(_QWORD *)(a1 + 16) = StringLiteral_;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 16);
  v2 = M_byte___TypeInfo;
  *(_DWORD *)(a1 + 28) = 13;
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v2, 13);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
    v3,
    M_Field__PrivateImplementationDetails__1995DEFE26C524A9CB3CF007B4A76A325342658A716A5F50C3B262D2F38DF919,
    0);
  *(_QWORD *)(a1 + 32) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v3);
  JUMPOUT(0x5238978);
}


// ===== Photon.Realtime.PhotonPing :: private static void .cctor()
// RVA 0x56654B4-0x5665530
void Photon_Realtime_PhotonPing___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E3F7CD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_PhotonPing_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Random_TypeInfo);
    unk_6E3F7CD = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Random_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Random___ctor)(v0, 0);
  **(_QWORD **)(M_Photon_Realtime_PhotonPing_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


