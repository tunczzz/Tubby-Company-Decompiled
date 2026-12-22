// ===== ExitGames.Client.Photon.StructWrapping.StructWrapperPool :: public static WrappedType GetWrappedType(Type type)
// RVA 0x5639EA0-0x563A068
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapperPool__GetWrappedType(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x21
  __int64 v10; // x0
  __int64 v11; // x21
  __int64 v12; // x0
  __int64 v13; // x21
  __int64 v14; // x0
  __int64 v15; // x20
  __int64 v16; // x0

  v2 = unk_6E4F630;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v2 + 32, 0);
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(a1, v3, 0) & 1) != 0 )
    return 1;
  v5 = unk_6E4F620;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v5 + 32, 0);
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(a1, v6, 0) & 1) != 0 )
    return 2;
  v7 = unk_6E4F640;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v8 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v7 + 32, 0);
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(a1, v8, 0) & 1) != 0 )
    return 3;
  v9 = unk_6E4F650;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v10 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v9 + 32, 0);
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(a1, v10, 0) & 1) != 0 )
    return 4;
  v11 = unk_6E4F670;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v11 + 32, 0);
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(a1, v12, 0) & 1) != 0 )
    return 5;
  v13 = unk_6E4F680;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v13 + 32, 0);
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(a1, v14, 0) & 1) != 0 )
    return 6;
  v15 = unk_6E4F688;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v15 + 32, 0);
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(a1, v16, 0) & 1) != 0 )
    return 7;
  else
    return 0;
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapperPool :: public void .ctor()
// RVA 0x563A068-0x563A070
void ExitGames_Client_Photon_StructWrapping_StructWrapperPool___ctor()
{
  JUMPOUT(0x5238978);
}


