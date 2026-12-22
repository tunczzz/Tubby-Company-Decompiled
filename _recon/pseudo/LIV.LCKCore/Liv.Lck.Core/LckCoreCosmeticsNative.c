// ===== Liv.Lck.Core.LckCoreCosmeticsNative :: internal static extern CosmeticsReturnCode get_user_cosmetics_for_session(IntPtr player_ids_array_ptr, UIntPtr player_ids_len, IntPtr session_id, LckCoreCosmeticsNative.get_user_cosmetics_for_session_on_cosmetic_available_delegate on_cosmetic_available)
// RVA 0x4E3AD04-0x4E3ADAC
__int64 __fastcall Liv_Lck_Core_LckCoreCosmeticsNative__get_user_cosmetics_for_session(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        __int64 a10,
        const char *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v18; // x0

  if ( *(_QWORD *)&byte_6E38B37[1177] == 0 )
  {
    a9 = "lck_core";
    a10 = 8;
    a11 = "get_user_cosmetics_for_session";
    a12 = 30;
    LODWORD(a14) = 32;
    a13 = 0x200000001LL;
    BYTE4(a14) = 1;
    *(_QWORD *)&byte_6E38B37[1177] = ((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
  }
  v18 = ((__int64 (__fastcall *)(__int64))unk_2D8400C)(a4);
  return (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))&byte_6E38B37[1177])(a1, a2, a3, v18);
}


// ===== Liv.Lck.Core.LckCoreCosmeticsNative :: internal static extern CosmeticsReturnCode get_local_user_cosmetics(LckCoreCosmeticsNative.get_local_user_cosmetics_on_cosmetic_available_delegate on_cosmetic_available)
// RVA 0x4E3ADAC-0x4E3AE2C
__int64 __fastcall Liv_Lck_Core_LckCoreCosmeticsNative__get_local_user_cosmetics(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        __int64 a10,
        const char *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v15; // x0

  if ( *(_QWORD *)&byte_6E38B37[1185] == 0 )
  {
    a9 = "lck_core";
    a10 = 8;
    a11 = "get_local_user_cosmetics";
    a12 = 24;
    a13 = 0x200000001LL;
    LODWORD(a14) = 8;
    BYTE4(a14) = 1;
    *(_QWORD *)&byte_6E38B37[1185] = ((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
  }
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D8400C)(a1);
  return (*(__int64 (__fastcall **)(__int64))&byte_6E38B37[1185])(v15);
}


// ===== Liv.Lck.Core.LckCoreCosmeticsNative :: internal static extern CosmeticsReturnCode announce_player_presence_for_session(IntPtr player_id, IntPtr session_id, LckCoreCosmeticsNative.announce_player_presence_for_session_on_presence_expiry_received_delegate on_presence_expiry_received)
// RVA 0x4E3AE2C-0x4E3AECC
__int64 __fastcall Liv_Lck_Core_LckCoreCosmeticsNative__announce_player_presence_for_session(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        __int64 a10,
        const char *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v17; // x0

  if ( *(_QWORD *)&byte_6E38B37[1193] == 0 )
  {
    a9 = "lck_core";
    a10 = 8;
    a11 = "announce_player_presence_for_session";
    a12 = 36;
    LODWORD(a14) = 24;
    a13 = 0x200000001LL;
    BYTE4(a14) = 1;
    *(_QWORD *)&byte_6E38B37[1193] = ((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
  }
  v17 = ((__int64 (__fastcall *)(__int64))unk_2D8400C)(a3);
  return (*(__int64 (__fastcall **)(__int64, __int64, __int64))&byte_6E38B37[1193])(a1, a2, v17);
}


// ===== LckCoreCosmeticsNative.announce_player_presence_for_session_on_presence_expiry_received_delegate :: public void .ctor(object object, IntPtr method)
// RVA 0x4E3AECC-0x4E3AF6C
__int64 __fastcall Liv_Lck_Core_LckCoreCosmeticsNative_announce_player_presence_for_session_on_presence_expiry_received_delegate___ctor(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // x8
  int v7; // w22
  __int64 result; // x0
  __int64 v9; // x9
  __int64 v10; // x0
  __int64 v11; // x0

  v3 = *(_QWORD *)(a3 + 8);
  a1[5] = a3;
  a1[2] = v3;
  a1[4] = a2;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 4);
  v7 = *(unsigned __int8 *)(a3 + 82);
  a1[8] = a1;
  result = ((__int64 (__fastcall *)(__int64))unk_2D83A3C)(a3);
  if ( (result & 1) != 0 )
  {
    if ( v7 == 1 )
    {
      a1[3] = &unk_2CB24F8;
LABEL_6:
      a1[7] = &unk_2CB24B0;
      return result;
    }
LABEL_5:
    v9 = a1[4];
    a1[3] = a1[2];
    a1[8] = v9;
    goto LABEL_6;
  }
  if ( a2 != 0 )
    goto LABEL_5;
  v10 = ((__int64 (__fastcall *)(_QWORD, const char *))unk_2D83BFC)(
          0,
          "Delegate to an instance method cannot have null 'this'.");
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v10, 0);
  return Liv_Lck_Core_LckCoreCosmeticsNative_announce_player_presence_for_session_on_presence_expiry_received_delegate__Invoke(v11);
}


// ===== LckCoreCosmeticsNative.announce_player_presence_for_session_on_presence_expiry_received_delegate :: public virtual void Invoke(ulong time_until_expiration_seconds)
// RVA 0x4E3AF6C-0x4E3AF80
__int64 __fastcall Liv_Lck_Core_LckCoreCosmeticsNative_announce_player_presence_for_session_on_presence_expiry_received_delegate__Invoke(
        __int64 a1,
        __int64 a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(a1 + 24))(*(_QWORD *)(a1 + 64), a2, *(_QWORD *)(a1 + 40));
}


// ===== LckCoreCosmeticsNative.announce_player_presence_for_session_on_presence_expiry_received_delegate :: public virtual IAsyncResult BeginInvoke(ulong time_until_expiration_seconds, AsyncCallback callback, object object)
// RVA 0x4E3AF80-0x4E3AFDC
__int64 __fastcall Liv_Lck_Core_LckCoreCosmeticsNative_announce_player_presence_for_session_on_presence_expiry_received_delegate__BeginInvoke(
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
  a11 = 0;
  a12 = a2;
  a10 = 0;
  a10 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F678, &a12);
  return ((__int64 (__fastcall *)(__int64, __int64 *, __int64, __int64))unk_2D838F4)(a1, &a10, a3, a4);
}


// ===== LckCoreCosmeticsNative.announce_player_presence_for_session_on_presence_expiry_received_delegate :: public virtual void EndInvoke(IAsyncResult result)
// RVA 0x4E3AFDC-0x4E3AFE8
void Liv_Lck_Core_LckCoreCosmeticsNative_announce_player_presence_for_session_on_presence_expiry_received_delegate__EndInvoke()
{
  JUMPOUT(0x2D838F8);
}


// ===== LckCoreCosmeticsNative.get_local_user_cosmetics_on_cosmetic_available_delegate :: public void .ctor(object object, IntPtr method)
// RVA 0x4E3AFE8-0x4E3B088
__int64 __fastcall Liv_Lck_Core_LckCoreCosmeticsNative_get_local_user_cosmetics_on_cosmetic_available_delegate___ctor(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // x8
  int v7; // w22
  __int64 result; // x0
  __int64 v9; // x9
  __int64 v10; // x0
  __int64 v11; // x0

  v3 = *(_QWORD *)(a3 + 8);
  a1[5] = a3;
  a1[2] = v3;
  a1[4] = a2;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 4);
  v7 = *(unsigned __int8 *)(a3 + 82);
  a1[8] = a1;
  result = ((__int64 (__fastcall *)(__int64))unk_2D83A3C)(a3);
  if ( (result & 1) != 0 )
  {
    if ( v7 == 3 )
    {
      a1[3] = &unk_2CB2574;
LABEL_6:
      a1[7] = &unk_2CB2514;
      return result;
    }
LABEL_5:
    v9 = a1[4];
    a1[3] = a1[2];
    a1[8] = v9;
    goto LABEL_6;
  }
  if ( a2 != 0 )
    goto LABEL_5;
  v10 = ((__int64 (__fastcall *)(_QWORD, const char *))unk_2D83BFC)(
          0,
          "Delegate to an instance method cannot have null 'this'.");
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v10, 0);
  return Liv_Lck_Core_LckCoreCosmeticsNative_get_local_user_cosmetics_on_cosmetic_available_delegate__Invoke(v11);
}


// ===== LckCoreCosmeticsNative.get_local_user_cosmetics_on_cosmetic_available_delegate :: public virtual void Invoke(IntPtr serialized_cosmetic_data_ptr, UIntPtr serialized_data_length, SerializationType serialization_type)
// RVA 0x4E3B088-0x4E3B09C
__int64 __fastcall Liv_Lck_Core_LckCoreCosmeticsNative_get_local_user_cosmetics_on_cosmetic_available_delegate__Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, _QWORD))(a1 + 24))(
           *(_QWORD *)(a1 + 64),
           a2,
           a3,
           a4,
           *(_QWORD *)(a1 + 40));
}


// ===== LckCoreCosmeticsNative.get_local_user_cosmetics_on_cosmetic_available_delegate :: public virtual IAsyncResult BeginInvoke(IntPtr serialized_cosmetic_data_ptr, UIntPtr serialized_data_length, SerializationType serialization_type, AsyncCallback callback, object object)
// RVA 0x4E3B09C-0x4E3B158
__int64 __fastcall Liv_Lck_Core_LckCoreCosmeticsNative_get_local_user_cosmetics_on_cosmetic_available_delegate__BeginInvoke(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  a13 = a3;
  a14 = a2;
  HIDWORD(a12) = a4;
  if ( (byte_6E38B37[1201] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_SerializationType_TypeInfo);
    byte_6E38B37[1201] = 1;
  }
  a9 = 0u;
  a10 = 0u;
  *(_QWORD *)&a9 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F660, &a14);
  *((_QWORD *)&a9 + 1) = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F668, &a13);
  *(_QWORD *)&a10 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
                      M_Liv_Lck_Core_SerializationType_TypeInfo,
                      (char *)&a12 + 4);
  return ((__int64 (__fastcall *)(__int64, __int128 *, __int64, __int64))unk_2D838F4)(a1, &a9, a5, a6);
}


// ===== LckCoreCosmeticsNative.get_local_user_cosmetics_on_cosmetic_available_delegate :: public virtual void EndInvoke(IAsyncResult result)
// RVA 0x4E3B158-0x4E3B164
void Liv_Lck_Core_LckCoreCosmeticsNative_get_local_user_cosmetics_on_cosmetic_available_delegate__EndInvoke()
{
  JUMPOUT(0x2D838F8);
}


// ===== LckCoreCosmeticsNative.get_user_cosmetics_for_session_on_cosmetic_available_delegate :: public void .ctor(object object, IntPtr method)
// RVA 0x4E3B164-0x4E3B204
__int64 __fastcall Liv_Lck_Core_LckCoreCosmeticsNative_get_user_cosmetics_for_session_on_cosmetic_available_delegate___ctor(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // x8
  int v7; // w22
  __int64 result; // x0
  __int64 v9; // x9
  __int64 v10; // x0
  __int64 v11; // x0

  v3 = *(_QWORD *)(a3 + 8);
  a1[5] = a3;
  a1[2] = v3;
  a1[4] = a2;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 4);
  v7 = *(unsigned __int8 *)(a3 + 82);
  a1[8] = a1;
  result = ((__int64 (__fastcall *)(__int64))unk_2D83A3C)(a3);
  if ( (result & 1) != 0 )
  {
    if ( v7 == 3 )
    {
      a1[3] = &unk_2CB2600;
LABEL_6:
      a1[7] = &unk_2CB25A0;
      return result;
    }
LABEL_5:
    v9 = a1[4];
    a1[3] = a1[2];
    a1[8] = v9;
    goto LABEL_6;
  }
  if ( a2 != 0 )
    goto LABEL_5;
  v10 = ((__int64 (__fastcall *)(_QWORD, const char *))unk_2D83BFC)(
          0,
          "Delegate to an instance method cannot have null 'this'.");
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v10, 0);
  return Liv_Lck_Core_LckCoreCosmeticsNative_get_user_cosmetics_for_session_on_cosmetic_available_delegate__Invoke(v11);
}


// ===== LckCoreCosmeticsNative.get_user_cosmetics_for_session_on_cosmetic_available_delegate :: public virtual void Invoke(IntPtr serialized_cosmetic_data_ptr, UIntPtr serialized_data_length, SerializationType serialization_type)
// RVA 0x4E3B204-0x4E3B218
__int64 __fastcall Liv_Lck_Core_LckCoreCosmeticsNative_get_user_cosmetics_for_session_on_cosmetic_available_delegate__Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, _QWORD))(a1 + 24))(
           *(_QWORD *)(a1 + 64),
           a2,
           a3,
           a4,
           *(_QWORD *)(a1 + 40));
}


// ===== LckCoreCosmeticsNative.get_user_cosmetics_for_session_on_cosmetic_available_delegate :: public virtual IAsyncResult BeginInvoke(IntPtr serialized_cosmetic_data_ptr, UIntPtr serialized_data_length, SerializationType serialization_type, AsyncCallback callback, object object)
// RVA 0x4E3B218-0x4E3B2D4
__int64 __fastcall Liv_Lck_Core_LckCoreCosmeticsNative_get_user_cosmetics_for_session_on_cosmetic_available_delegate__BeginInvoke(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  a13 = a3;
  a14 = a2;
  HIDWORD(a12) = a4;
  if ( (byte_6E38B37[1202] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_SerializationType_TypeInfo);
    byte_6E38B37[1202] = 1;
  }
  a9 = 0u;
  a10 = 0u;
  *(_QWORD *)&a9 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F660, &a14);
  *((_QWORD *)&a9 + 1) = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F668, &a13);
  *(_QWORD *)&a10 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
                      M_Liv_Lck_Core_SerializationType_TypeInfo,
                      (char *)&a12 + 4);
  return ((__int64 (__fastcall *)(__int64, __int128 *, __int64, __int64))unk_2D838F4)(a1, &a9, a5, a6);
}


// ===== LckCoreCosmeticsNative.get_user_cosmetics_for_session_on_cosmetic_available_delegate :: public virtual void EndInvoke(IAsyncResult result)
// RVA 0x4E3B2D4-0x4E3B2E0
void Liv_Lck_Core_LckCoreCosmeticsNative_get_user_cosmetics_for_session_on_cosmetic_available_delegate__EndInvoke()
{
  JUMPOUT(0x2D838F8);
}


