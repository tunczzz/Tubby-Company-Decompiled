// ===== Photon.Pun.Demo.Cockpit.ServerProperty :: private void Update()
// RVA 0x569E9D0-0x569EAD0
__int64 __fastcall Photon_Pun_Demo_Cockpit_ServerProperty__Update(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        int a12)
{
  __int64 result; // x0
  int Server; // w0
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0

  if ( (unk_6E3FA3B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ServerConnection_TypeInfo);
    unk_6E3FA3B = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__get_Server();
  if ( (_DWORD)result != *(_DWORD *)(a1 + 64) )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Server = Photon_Pun_PhotonNetwork__get_Server();
    v15 = *(_QWORD *)(a1 + 56);
    *(_DWORD *)(a1 + 64) = Server;
    a12 = Photon_Pun_PhotonNetwork__get_Server();
    a10 = M_Photon_Realtime_ServerConnection_TypeInfo;
    a11 = -1;
    v16 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
    if ( v15 != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v15 + 1512LL))(
        v15,
        v16,
        *(_QWORD *)(*(_QWORD *)v15 + 1520LL));
      v17 = Photon_Pun_Demo_Cockpit_PropertyListenerBase__FadeOut(a1, *(_QWORD *)(a1 + 32));
      return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(a1, v17, 0);
    }
    else
    {
      v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
      return Photon_Pun_Demo_Cockpit_ServerProperty___ctor(v18);
    }
  }
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.ServerProperty :: public void .ctor()
// RVA 0x569EAD0-0x569EAD4
// attributes: thunk
void __fastcall Photon_Pun_Demo_Cockpit_ServerProperty___ctor(__int64 a1)
{
  Photon_Pun_Demo_Cockpit_PropertyListenerBase___ctor(a1);
}


