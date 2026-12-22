// ===== Photon.Realtime.TypedLobbyInfo :: public void .ctor()
// RVA 0x5660600-0x5660658
void Photon_Realtime_TypedLobbyInfo___ctor()
{
  if ( (unk_6E3F7C8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_TypedLobby_TypeInfo);
    unk_6E3F7C8 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Realtime_TypedLobby_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x5238978);
}


// ===== Photon.Realtime.TypedLobbyInfo :: public override string ToString()
// RVA 0x5664B6C-0x5664D3C
__int64 __fastcall Photon_Realtime_TypedLobbyInfo__ToString(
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
        __int64 a12)
{
  __int64 v13; // x0
  __int64 v14; // x21
  __int64 v15; // x19
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x21
  __int64 v19; // x0
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x20
  __int64 v24; // x0
  __int64 v25; // x0

  if ( (unk_6E3F7C7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_LobbyType_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_TypedLobbyInfo___0____1___rooms___2__players___3_);
    unk_6E3F7C7 = 1;
  }
  v13 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
  if ( v13 == 0 )
    goto LABEL_19;
  v14 = *(_QWORD *)(a1 + 16);
  v15 = v13;
  if ( v14 == 0
    || (v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                *(_QWORD *)(a1 + 16),
                *(_QWORD *)(*(_QWORD *)v13 + 64LL))) != 0 )
  {
    if ( *(_DWORD *)(v15 + 24) != 0 )
    {
      *(_QWORD *)(v15 + 32) = v14;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 32, v14);
      BYTE4(a12) = *(_BYTE *)(a1 + 24);
      v17 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
              M_Photon_Realtime_LobbyType_TypeInfo,
              (char *)&a12 + 4);
      v18 = v17;
      if ( v17 != 0 )
      {
        v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v17, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
        if ( v16 == 0 )
          goto LABEL_18;
      }
      if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v15 + 40) = v18;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 40, v18);
        LODWORD(a12) = *(_DWORD *)(a1 + 32);
        v19 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a12);
        v20 = v19;
        if ( v19 != 0 )
        {
          v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v19, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
          if ( v16 == 0 )
            goto LABEL_18;
        }
        if ( *(_DWORD *)(v15 + 24) > 2u )
        {
          *(_QWORD *)(v15 + 48) = v20;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 48, v20);
          HIDWORD(a10) = *(_DWORD *)(a1 + 28);
          v21 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
          v22 = v21;
          if ( v21 != 0 )
          {
            v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v21, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
            if ( v16 == 0 )
              goto LABEL_18;
          }
          if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v15 + 56) = v22;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 56, v22);
            return ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format_2)(
                     StringLiteral_TypedLobbyInfo___0____1___rooms___2__players___3_,
                     v15,
                     0);
          }
        }
      }
    }
    v16 = ((__int64 (*)(void))unk_2D83BE8)();
  }
LABEL_18:
  v24 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v16);
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v24, 0);
LABEL_19:
  v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
  return Photon_Realtime_AuthenticationValues__get_AuthType(v25);
}


