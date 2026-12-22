// ===== ExitGames.Client.Photon.OperationResponse :: public object get_Item(byte parameterCode)
// RVA 0x561A870-0x561A898
__int64 __fastcall ExitGames_Client_Photon_OperationResponse__get_Item(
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
  __int64 v10; // x0
  __int64 v12; // x0

  v10 = *(_QWORD *)(a1 + 32);
  if ( v10 != 0 )
  {
    ExitGames_Client_Photon_ParameterDictionary__TryGetValue(v10, a2, &a10, 0);
    return a10;
  }
  else
  {
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_OperationResponse__set_Item(v12);
  }
}


// ===== ExitGames.Client.Photon.OperationResponse :: public void set_Item(byte parameterCode, object value)
// RVA 0x561A898-0x561A8B0
__int64 __fastcall ExitGames_Client_Photon_OperationResponse__set_Item(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x0
  __int64 v12; // x0

  v10 = *(_QWORD *)(a1 + 32);
  if ( v10 != 0 )
    return ExitGames_Client_Photon_ParameterDictionary__Add_6(v10, a2, a3, 0);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_OperationResponse__ToString(v12);
}


// ===== ExitGames.Client.Photon.OperationResponse :: public override string ToString()
// RVA 0x561A8B0-0x561A944
__int64 __fastcall ExitGames_Client_Photon_OperationResponse__ToString(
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
  __int64 v11; // x20
  __int64 v12; // x0

  if ( (unk_6E3F5E4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OperationResponse__0___ReturnCode___1__);
    unk_6E3F5E4 = 1;
  }
  BYTE4(a10) = *(_BYTE *)(a1 + 16);
  v11 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
  LOWORD(a10) = *(_WORD *)(a1 + 18);
  v12 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F640, &a10);
  return ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
           StringLiteral_OperationResponse__0___ReturnCode___1__,
           v11,
           v12,
           0);
}


// ===== ExitGames.Client.Photon.OperationResponse :: public string ToStringFull()
// RVA 0x561A944-0x561AB2C
__int64 __fastcall ExitGames_Client_Photon_OperationResponse__ToStringFull(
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
  __int64 v11; // x19
  __int64 v12; // x0
  __int64 v13; // x21
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x21
  __int64 v17; // x21
  __int64 v18; // x0
  __int64 v19; // x21
  __int64 v20; // x20
  __int64 v22; // x0
  __int64 v23; // x0

  if ( (unk_6E3F5E5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SupportClass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OperationResponse__0___ReturnCode___1____3____Parameters___2);
    unk_6E3F5E5 = 1;
  }
  v11 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
  BYTE4(a10) = *(_BYTE *)(a1 + 16);
  v12 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
  if ( v11 == 0 )
    goto LABEL_21;
  v13 = v12;
  if ( v12 == 0
    || (v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v12, *(_QWORD *)(*(_QWORD *)v11 + 64LL))) != 0 )
  {
    if ( *(_DWORD *)(v11 + 24) != 0 )
    {
      *(_QWORD *)(v11 + 32) = v13;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 32, v13);
      LOWORD(a10) = *(_WORD *)(a1 + 18);
      v15 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F640, &a10);
      v16 = v15;
      if ( v15 != 0 )
      {
        v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v15, *(_QWORD *)(*(_QWORD *)v11 + 64LL));
        if ( v14 == 0 )
          goto LABEL_20;
      }
      if ( (*(_DWORD *)(v11 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v11 + 40) = v16;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 40, v16);
        v17 = ExitGames_Client_Photon_ParameterDictionary__op_Implicit(*(_QWORD *)(a1 + 32), 0);
        if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_ExitGames_Client_Photon_SupportClass_TypeInfo);
        v18 = ExitGames_Client_Photon_SupportClass__DictionaryToString_0(v17, 1, 0);
        v19 = v18;
        if ( v18 != 0 )
        {
          v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v18, *(_QWORD *)(*(_QWORD *)v11 + 64LL));
          if ( v14 == 0 )
            goto LABEL_20;
        }
        if ( *(_DWORD *)(v11 + 24) > 2u )
        {
          *(_QWORD *)(v11 + 48) = v19;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 48, v19);
          v20 = *(_QWORD *)(a1 + 24);
          if ( v20 != 0 )
          {
            v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v20, *(_QWORD *)(*(_QWORD *)v11 + 64LL));
            if ( v14 == 0 )
              goto LABEL_20;
          }
          if ( (*(_DWORD *)(v11 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v11 + 56) = v20;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 56, v20);
            return ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format_2)(
                     StringLiteral_OperationResponse__0___ReturnCode___1____3____Parameters___2,
                     v11,
                     0);
          }
        }
      }
    }
    v14 = ((__int64 (*)(void))unk_2D83BE8)();
  }
LABEL_20:
  v22 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v14);
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v22, 0);
LABEL_21:
  v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v12);
  return ExitGames_Client_Photon_OperationResponse___ctor(v23);
}


// ===== ExitGames.Client.Photon.OperationResponse :: public void .ctor()
// RVA 0x561AB2C-0x561AB34
void ExitGames_Client_Photon_OperationResponse___ctor()
{
  JUMPOUT(0x5238978);
}


