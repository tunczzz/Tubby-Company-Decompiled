// ===== Photon.SocketServer.Security.DiffieHellmanCryptoProvider :: public void .ctor()
// RVA 0x5640264-0x5640338
__int64 __fastcall Photon_SocketServer_Security_DiffieHellmanCryptoProvider___ctor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9)
{
  __int64 v10; // x0
  __int64 v11; // x1
  __int64 v12; // x1
  __int64 v13; // x0
  __int64 v14; // x1
  __int64 v15; // x19

  if ( (unk_6E3F6A8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Security_OakleyGroups_TypeInfo);
    unk_6E3F6A8 = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  v10 = M_Photon_SocketServer_Security_OakleyGroups_TypeInfo;
  if ( *(_DWORD *)(M_Photon_SocketServer_Security_OakleyGroups_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v10 = M_Photon_SocketServer_Security_OakleyGroups_TypeInfo;
  }
  v11 = *(_QWORD *)(*(_QWORD *)(v10 + 184) + 8LL);
  a9 = 0u;
  ((void (__fastcall *)(__int128 *, __int64, _QWORD))System_Numerics_BigInteger___ctor_6)(&a9, v11, 0);
  *(_OWORD *)(a1 + 16) = a9;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 24, 0);
  *(_QWORD *)(a1 + 32) = Photon_SocketServer_Security_DiffieHellmanCryptoProvider__GenerateRandomSecret(a1, 160);
  *(_QWORD *)(a1 + 40) = v12;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 40, 0);
  v13 = Photon_SocketServer_Security_DiffieHellmanCryptoProvider__CalculatePublicKey(a1);
  *(_QWORD *)(a1 + 56) = v14;
  v15 = a1 + 56;
  *(_QWORD *)(v15 - 8) = v13;
  return ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v15, 0);
}


// ===== Photon.SocketServer.Security.DiffieHellmanCryptoProvider :: private BigInteger GenerateRandomSecret(int secretLength)
// RVA 0x5640338-0x56404B4
__int64 __fastcall Photon_SocketServer_Security_DiffieHellmanCryptoProvider__GenerateRandomSecret(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // x20
  __int64 v13; // x0
  __int64 v14; // x21
  __int64 v15; // x22
  __int64 v16; // x23
  __int64 v17; // x24
  __int64 v18; // x25
  int v19; // w27
  __int64 v20; // x0
  __int64 v21; // x1
  __int64 v22; // x0
  __int64 v23; // x1
  __int64 v24; // x22
  __int64 v25; // x23
  __int64 v27; // x0

  if ( (unk_6E3F6B3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Numerics_BigInteger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Security_Cryptography_RNGCryptoServiceProvider_TypeInfo);
    unk_6E3F6B3 = 1;
  }
  a9 = 0;
  a10 = 0;
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Security_Cryptography_RNGCryptoServiceProvider_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Security_Cryptography_RNGCryptoServiceProvider___ctor)(v12, 0);
  v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, (unsigned int)(a2 / 8));
  if ( v12 != 0 )
  {
    v14 = v13;
    do
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v12 + 408LL))(
        v12,
        v14,
        *(_QWORD *)(*(_QWORD *)v12 + 416LL));
      if ( *(_DWORD *)(M_System_Numerics_BigInteger_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(__int64 *, __int64, _QWORD))System_Numerics_BigInteger___ctor_6)(&a9, v14, 0);
      v15 = a9;
      v16 = a10;
      v17 = *(_QWORD *)(a1 + 16);
      v18 = *(_QWORD *)(a1 + 24);
      v19 = 1;
      v20 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Numerics_BigInteger__op_Implicit_3)(1, 0);
      v22 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_Numerics_BigInteger__op_Subtraction)(
              v17,
              v18,
              v20,
              v21,
              0);
      if ( (((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_Numerics_BigInteger__op_GreaterThanOrEqual)(
              v15,
              v16,
              v22,
              v23,
              0)
          & 1) == 0 )
      {
        v24 = a9;
        v25 = a10;
        if ( *(_DWORD *)(M_System_Numerics_BigInteger_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v19 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Numerics_BigInteger__op_LessThan)(
                v24,
                v25,
                2,
                0)
            & 1;
      }
    }
    while ( v19 != 0 );
    return a9;
  }
  else
  {
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
    return Photon_SocketServer_Security_DiffieHellmanCryptoProvider__CalculatePublicKey(v27);
  }
}


// ===== Photon.SocketServer.Security.DiffieHellmanCryptoProvider :: private BigInteger CalculatePublicKey()
// RVA 0x56404B4-0x5640568
void Photon_SocketServer_Security_DiffieHellmanCryptoProvider__CalculatePublicKey()
{
  if ( (unk_6E3F6B1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Numerics_BigInteger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Security_DiffieHellmanCryptoProvider_TypeInfo);
    unk_6E3F6B1 = 1;
  }
  if ( *(_DWORD *)(M_Photon_SocketServer_Security_DiffieHellmanCryptoProvider_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( *(_DWORD *)(M_System_Numerics_BigInteger_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x59ACE44);
}


// ===== Photon.SocketServer.Security.DiffieHellmanCryptoProvider :: public void .ctor(byte[] cryptoKey)
// RVA 0x5640568-0x5640658
__int64 __fastcall Photon_SocketServer_Security_DiffieHellmanCryptoProvider___ctor_0(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  _QWORD *v5; // x19
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v9; // x0

  if ( (unk_6E3F6A9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Security_Cryptography_RijndaelManaged_TypeInfo);
    unk_6E3F6A9 = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Security_Cryptography_RijndaelManaged_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Security_Cryptography_RijndaelManaged___ctor)(v4, 0);
  *(_QWORD *)(a1 + 64) = v4;
  v5 = (_QWORD *)(a1 + 64);
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v5, v4);
  if ( *v5 != 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*v5 + 520LL))(
      *v5,
      a2,
      *(_QWORD *)(*(_QWORD *)*v5 + 528LL));
    v6 = *v5;
    v7 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 16);
    if ( v6 != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v6 + 488LL))(
        v6,
        v7,
        *(_QWORD *)(*(_QWORD *)v6 + 496LL));
      if ( *v5 != 0 )
        return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*v5 + 648LL))(
                 *v5,
                 2,
                 *(_QWORD *)(*(_QWORD *)*v5 + 656LL));
    }
  }
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_SocketServer_Security_DiffieHellmanCryptoProvider__get_IsInitialized(v9);
}


// ===== Photon.SocketServer.Security.DiffieHellmanCryptoProvider :: public bool get_IsInitialized()
// RVA 0x5640658-0x5640668
bool __fastcall Photon_SocketServer_Security_DiffieHellmanCryptoProvider__get_IsInitialized(__int64 a1)
{
  return *(_QWORD *)(a1 + 64) != 0;
}


// ===== Photon.SocketServer.Security.DiffieHellmanCryptoProvider :: public byte[] get_PublicKey()
// RVA 0x5640668-0x56406DC
__int64 __fastcall Photon_SocketServer_Security_DiffieHellmanCryptoProvider__get_PublicKey(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9)
{
  int v10; // w8
  __int64 v11; // x0

  if ( (unk_6E3F6AA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Numerics_BigInteger_TypeInfo);
    unk_6E3F6AA = 1;
  }
  v10 = *(_DWORD *)(M_System_Numerics_BigInteger_TypeInfo + 228LL);
  a9 = *(_OWORD *)(a1 + 48);
  if ( v10 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v11 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Numerics_BigInteger__ToByteArray)(&a9, 0);
  return Photon_SocketServer_Security_DiffieHellmanCryptoProvider__MsBigIntArrayToPhotonBigIntArray(v11, v11);
}


// ===== Photon.SocketServer.Security.DiffieHellmanCryptoProvider :: private byte[] MsBigIntArrayToPhotonBigIntArray(byte[] array)
// RVA 0x56406DC-0x564077C
__int64 __fastcall Photon_SocketServer_Security_DiffieHellmanCryptoProvider__MsBigIntArrayToPhotonBigIntArray(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // x0
  int v4; // w8
  __int64 v5; // x20
  __int64 v7; // x0

  if ( (unk_6E3F6AD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    unk_6E3F6AD = 1;
  }
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Array__Reverse)(a2, 0);
  if ( a2 == 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
    goto LABEL_9;
  }
  v4 = *(_DWORD *)(a2 + 24);
  if ( v4 == 0 )
  {
LABEL_9:
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v3);
    return Photon_SocketServer_Security_DiffieHellmanCryptoProvider__DeriveSharedKey(v7);
  }
  if ( *(_BYTE *)(a2 + 32) == 0 )
  {
    v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, (unsigned int)(v4 - 1));
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD, _QWORD))System_Buffer__BlockCopy)(
      a2,
      1,
      v5,
      0,
      (unsigned int)(*(_DWORD *)(a2 + 24) - 1),
      0);
    return v5;
  }
  return a2;
}


// ===== Photon.SocketServer.Security.DiffieHellmanCryptoProvider :: public void DeriveSharedKey(byte[] otherPartyPublicKey)
// RVA 0x564077C-0x5640A18
// local variable allocation has failed, the output may be wrong!
__int64 Photon_SocketServer_Security_DiffieHellmanCryptoProvider__DeriveSharedKey(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        ...)
{
  _QWORD *v17; // x19
  __int64 v18; // x20
  void *v19; // x1
  __int64 v20; // x0
  __int64 v21; // x0
  _QWORD *v22; // x21
  __int64 v23; // x0
  __int64 v24; // x20
  __int64 **v25; // x8
  __int64 *v26; // x22
  __int64 v27; // x8
  __int64 v28; // x9
  int *v29; // x10
  __int64 v30; // x0
  __int64 v31; // x20
  __int64 v32; // x0
  __int64 v34; // x0
  __int64 v35; // x20
  int v36; // w1
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x1
  _QWORD *v40; // [xsp+0h] [xbp+0h] BYREF
  __int64 **v41; // [xsp+8h] [xbp+8h]
  gcc_va_list va; // [xsp+10h] [xbp+10h] OVERLAPPED BYREF
  _QWORD *v43; // [xsp+38h] [xbp+38h] BYREF

  v17 = (_QWORD *)a1;
  if ( (unk_6E3F6AB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Numerics_BigInteger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Security_Cryptography_RijndaelManaged_TypeInfo);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Security_Cryptography_SHA256Managed_TypeInfo);
    unk_6E3F6AB = 1;
  }
  va_start(va, a16);
  v43 = nullptr;
  v18 = Photon_SocketServer_Security_DiffieHellmanCryptoProvider__PhotonBigIntArrayToMsBigIntArray(a1, a2);
  if ( *(_DWORD *)(M_System_Numerics_BigInteger_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Numerics_BigInteger_TypeInfo);
  ((void (__fastcall *)(void **, __int64, _QWORD))System_Numerics_BigInteger___ctor_6)(&va[0].__vr_top, v18, 0);
  va[0].__stack = (void *)Photon_SocketServer_Security_DiffieHellmanCryptoProvider__CalculateSharedKey(
                            v17,
                            va[0].__vr_top,
                            *(_QWORD *)&va[0].__gr_offs);
  va[0].__gr_top = v19;
  v20 = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Numerics_BigInteger__ToByteArray)(va, 0);
  v21 = Photon_SocketServer_Security_DiffieHellmanCryptoProvider__MsBigIntArrayToPhotonBigIntArray(v20, v20);
  v17[9] = v21;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v17 + 9, v21);
  v22 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Security_Cryptography_SHA256Managed_TypeInfo);
  v23 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))System_Security_Cryptography_SHA256Managed___ctor)(v22, 0);
  v43 = v22;
  v40 = nullptr;
  v41 = &v43;
  if ( v22 == nullptr )
    goto LABEL_21;
  v24 = ((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))System_Security_Cryptography_HashAlgorithm__ComputeHash)(
          v22,
          v17[9],
          0);
  v22 = nullptr;
  v25 = &v43;
  while ( 1 )
  {
    v26 = *v25;
    if ( *v25 != nullptr )
    {
      v27 = *v26;
      v28 = *(unsigned __int16 *)(*v26 + 302);
      if ( *(_WORD *)(*v26 + 302) != 0 )
      {
        v29 = (int *)(*(_QWORD *)(v27 + 176) + 8LL);
        while ( *((_QWORD *)v29 - 1) != M_System_IDisposable_TypeInfo )
        {
          --v28;
          v29 += 4;
          if ( v28 == 0 )
            goto LABEL_12;
        }
        v30 = v27 + 16LL * *v29 + 312;
      }
      else
      {
LABEL_12:
        v30 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v26, M_System_IDisposable_TypeInfo, 0);
      }
      (*(void (__fastcall **)(__int64 *, _QWORD))v30)(v26, *(_QWORD *)(v30 + 8));
    }
    if ( v22 == nullptr )
    {
      v22 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Security_Cryptography_RijndaelManaged_TypeInfo);
      ((void (__fastcall *)(_QWORD *, _QWORD))System_Security_Cryptography_RijndaelManaged___ctor)(v22, 0);
      v17[8] = v22;
      v17 += 8;
      ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v17, v22);
      if ( *v17 != 0 )
      {
        v22 = &M_byte___TypeInfo;
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*v17 + 520LL))(
          *v17,
          v24,
          *(_QWORD *)(*(_QWORD *)*v17 + 528LL));
        v31 = *v17;
        v32 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 16);
        if ( v31 != 0 )
        {
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v31 + 488LL))(
            v31,
            v32,
            *(_QWORD *)(*(_QWORD *)v31 + 496LL));
          if ( *v17 != 0 )
            return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*v17 + 648LL))(
                     *v17,
                     2,
                     *(_QWORD *)(*(_QWORD *)*v17 + 656LL));
        }
      }
      v23 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_21:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v23);
    }
    v34 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BD8)(v22);
    v35 = v34;
    if ( v36 != 1 )
      break;
    v22 = *(_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v34);
    v40 = v22;
    ((void (*)(void))__cxa_end_catch)();
    v25 = v41;
    v24 = 0;
  }
  ((void (__fastcall *)(_QWORD **))unk_296A10C)(&v40);
  v37 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v35);
  v38 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v37);
  return Photon_SocketServer_Security_DiffieHellmanCryptoProvider__PhotonBigIntArrayToMsBigIntArray(v38, v39);
}


// ===== Photon.SocketServer.Security.DiffieHellmanCryptoProvider :: private byte[] PhotonBigIntArrayToMsBigIntArray(byte[] array)
// RVA 0x5640A18-0x5640ABC
__int64 __fastcall Photon_SocketServer_Security_DiffieHellmanCryptoProvider__PhotonBigIntArrayToMsBigIntArray(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x20
  __int64 v7; // x0
  __int64 v8; // x1
  __int64 v9; // x2

  if ( (unk_6E3F6AC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    unk_6E3F6AC = 1;
  }
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Array__Reverse)(a2, 0);
  if ( a2 == 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
    goto LABEL_9;
  }
  v4 = *(_QWORD *)(a2 + 24);
  if ( (_DWORD)v4 == 0 )
  {
LABEL_9:
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v3);
    return Photon_SocketServer_Security_DiffieHellmanCryptoProvider__CalculateSharedKey(v7, v8, v9);
  }
  if ( *(char *)(a2 + (int)v4 - 1 + 32) < 0 )
  {
    v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, (unsigned int)(v4 + 1));
    ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _QWORD))System_Buffer__BlockCopy)(
      a2,
      0,
      v5,
      0,
      *(unsigned int *)(a2 + 24),
      0);
    return v5;
  }
  return a2;
}


// ===== Photon.SocketServer.Security.DiffieHellmanCryptoProvider :: private BigInteger CalculateSharedKey(BigInteger otherPartyPublicKey)
// RVA 0x5640ABC-0x5640B48
void Photon_SocketServer_Security_DiffieHellmanCryptoProvider__CalculateSharedKey()
{
  if ( (unk_6E3F6B2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Numerics_BigInteger_TypeInfo);
    unk_6E3F6B2 = 1;
  }
  if ( *(_DWORD *)(M_System_Numerics_BigInteger_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x59ACE44);
}


// ===== Photon.SocketServer.Security.DiffieHellmanCryptoProvider :: public byte[] Encrypt(byte[] data)
// RVA 0x5640B48-0x5640B60
__int64 __fastcall Photon_SocketServer_Security_DiffieHellmanCryptoProvider__Encrypt(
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
  __int64 v10; // x3
  __int64 v11; // x2

  if ( a2 != 0 )
  {
    v10 = *(unsigned int *)(a2 + 24);
    v11 = 0;
  }
  else
  {
    *(&a9 - 2) = v9;
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return Photon_SocketServer_Security_DiffieHellmanCryptoProvider__Encrypt_0(a1, a2, v11, v10);
}


// ===== Photon.SocketServer.Security.DiffieHellmanCryptoProvider :: public byte[] Encrypt(byte[] data, int offset, int count)
// RVA 0x5640B60-0x5640D34
__int64 __fastcall Photon_SocketServer_Security_DiffieHellmanCryptoProvider__Encrypt_0(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        __int64 a12)
{
  __int64 v12; // x19
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x22
  __int64 v20; // x9
  _DWORD *v21; // x10
  __int64 v22; // x0
  __int64 v23; // x20
  __int64 *v24; // x8
  __int64 *v25; // x21
  __int64 v26; // x8
  __int64 v27; // x9
  int *v28; // x10
  __int64 v29; // x0
  __int64 v31; // x0
  __int64 v32; // x19
  int v33; // w1
  __int64 v34; // x0
  __int64 v35; // x0

  v12 = a4;
  if ( (unk_6E3F6AE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Security_Cryptography_ICryptoTransform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    unk_6E3F6AE = 1;
  }
  v16 = *(_QWORD *)(a1 + 64);
  a12 = 0;
  if ( v16 == 0 )
  {
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_23;
  }
  v17 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 664LL))(v16, *(_QWORD *)(*(_QWORD *)v16 + 672LL));
  a12 = v17;
  a10 = 0;
  a11 = &a12;
  if ( v17 == 0 )
  {
LABEL_23:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v17);
    goto LABEL_24;
  }
  v18 = *(_QWORD *)v17;
  v19 = v17;
  v20 = *(unsigned __int16 *)(*(_QWORD *)v17 + 302LL);
  if ( *(_WORD *)(*(_QWORD *)v17 + 302LL) != 0 )
  {
    v21 = (_DWORD *)(*(_QWORD *)(v18 + 176) + 8LL);
    while ( *((_QWORD *)v21 - 1) != M_System_Security_Cryptography_ICryptoTransform_TypeInfo )
    {
      --v20;
      v21 += 4;
      if ( v20 == 0 )
        goto LABEL_9;
    }
    v22 = v18 + 16LL * (*v21 + 5) + 312;
  }
  else
  {
LABEL_9:
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
            v17,
            M_System_Security_Cryptography_ICryptoTransform_TypeInfo,
            5);
  }
  v23 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))v22)(
          v19,
          a2,
          a3,
          (unsigned int)v12,
          *(_QWORD *)(v22 + 8));
  v12 = 0;
  v24 = &a12;
  while ( 1 )
  {
    v25 = (__int64 *)*v24;
    if ( *v24 != 0 )
    {
      v26 = *v25;
      v27 = *(unsigned __int16 *)(*v25 + 302);
      if ( *(_WORD *)(*v25 + 302) != 0 )
      {
        v28 = (int *)(*(_QWORD *)(v26 + 176) + 8LL);
        while ( *((_QWORD *)v28 - 1) != M_System_IDisposable_TypeInfo )
        {
          --v27;
          v28 += 4;
          if ( v27 == 0 )
            goto LABEL_17;
        }
        v29 = v26 + 16LL * *v28 + 312;
      }
      else
      {
LABEL_17:
        v29 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v25, M_System_IDisposable_TypeInfo, 0);
      }
      (*(void (__fastcall **)(__int64 *, _QWORD))v29)(v25, *(_QWORD *)(v29 + 8));
    }
    if ( v12 == 0 )
      return v23;
LABEL_24:
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v12);
    v32 = v31;
    if ( v33 != 1 )
      break;
    v12 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v31);
    a10 = v12;
    ((void (*)(void))__cxa_end_catch)();
    v24 = a11;
    v23 = 0;
  }
  ((void (__fastcall *)(__int64 *))unk_296A10C)(&a10);
  v34 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v32);
  v35 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v34);
  return Photon_SocketServer_Security_DiffieHellmanCryptoProvider__Decrypt(v35);
}


// ===== Photon.SocketServer.Security.DiffieHellmanCryptoProvider :: public byte[] Decrypt(byte[] data)
// RVA 0x5640D34-0x5640D4C
__int64 __fastcall Photon_SocketServer_Security_DiffieHellmanCryptoProvider__Decrypt(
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
  __int64 v10; // x3
  __int64 v11; // x2

  if ( a2 != 0 )
  {
    v10 = *(unsigned int *)(a2 + 24);
    v11 = 0;
  }
  else
  {
    *(&a9 - 2) = v9;
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return Photon_SocketServer_Security_DiffieHellmanCryptoProvider__Decrypt_0(a1, a2, v11, v10);
}


// ===== Photon.SocketServer.Security.DiffieHellmanCryptoProvider :: public byte[] Decrypt(byte[] data, int offset, int count)
// RVA 0x5640D4C-0x5640F20
__int64 __fastcall Photon_SocketServer_Security_DiffieHellmanCryptoProvider__Decrypt_0(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        __int64 a12)
{
  __int64 v12; // x19
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x22
  __int64 v20; // x9
  _DWORD *v21; // x10
  __int64 v22; // x0
  __int64 v23; // x20
  __int64 *v24; // x8
  __int64 *v25; // x21
  __int64 v26; // x8
  __int64 v27; // x9
  int *v28; // x10
  __int64 v29; // x0
  __int64 v31; // x0
  __int64 v32; // x19
  int v33; // w1
  __int64 v34; // x0
  __int64 v35; // x0

  v12 = a4;
  if ( (unk_6E3F6AF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Security_Cryptography_ICryptoTransform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    unk_6E3F6AF = 1;
  }
  v16 = *(_QWORD *)(a1 + 64);
  a12 = 0;
  if ( v16 == 0 )
  {
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_23;
  }
  v17 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 696LL))(v16, *(_QWORD *)(*(_QWORD *)v16 + 704LL));
  a12 = v17;
  a10 = 0;
  a11 = &a12;
  if ( v17 == 0 )
  {
LABEL_23:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v17);
    goto LABEL_24;
  }
  v18 = *(_QWORD *)v17;
  v19 = v17;
  v20 = *(unsigned __int16 *)(*(_QWORD *)v17 + 302LL);
  if ( *(_WORD *)(*(_QWORD *)v17 + 302LL) != 0 )
  {
    v21 = (_DWORD *)(*(_QWORD *)(v18 + 176) + 8LL);
    while ( *((_QWORD *)v21 - 1) != M_System_Security_Cryptography_ICryptoTransform_TypeInfo )
    {
      --v20;
      v21 += 4;
      if ( v20 == 0 )
        goto LABEL_9;
    }
    v22 = v18 + 16LL * (*v21 + 5) + 312;
  }
  else
  {
LABEL_9:
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
            v17,
            M_System_Security_Cryptography_ICryptoTransform_TypeInfo,
            5);
  }
  v23 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))v22)(
          v19,
          a2,
          a3,
          (unsigned int)v12,
          *(_QWORD *)(v22 + 8));
  v12 = 0;
  v24 = &a12;
  while ( 1 )
  {
    v25 = (__int64 *)*v24;
    if ( *v24 != 0 )
    {
      v26 = *v25;
      v27 = *(unsigned __int16 *)(*v25 + 302);
      if ( *(_WORD *)(*v25 + 302) != 0 )
      {
        v28 = (int *)(*(_QWORD *)(v26 + 176) + 8LL);
        while ( *((_QWORD *)v28 - 1) != M_System_IDisposable_TypeInfo )
        {
          --v27;
          v28 += 4;
          if ( v27 == 0 )
            goto LABEL_17;
        }
        v29 = v26 + 16LL * *v28 + 312;
      }
      else
      {
LABEL_17:
        v29 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v25, M_System_IDisposable_TypeInfo, 0);
      }
      (*(void (__fastcall **)(__int64 *, _QWORD))v29)(v25, *(_QWORD *)(v29 + 8));
    }
    if ( v12 == 0 )
      return v23;
LABEL_24:
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v12);
    v32 = v31;
    if ( v33 != 1 )
      break;
    v12 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v31);
    a10 = v12;
    ((void (*)(void))__cxa_end_catch)();
    v24 = a11;
    v23 = 0;
  }
  ((void (__fastcall *)(__int64 *))unk_296A10C)(&a10);
  v34 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v32);
  v35 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v34);
  return Photon_SocketServer_Security_DiffieHellmanCryptoProvider__Dispose(v35);
}


// ===== Photon.SocketServer.Security.DiffieHellmanCryptoProvider :: public void Dispose()
// RVA 0x5640F20-0x5640F78
void Photon_SocketServer_Security_DiffieHellmanCryptoProvider__Dispose()
{
  if ( (unk_6E3F6B0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_GC_TypeInfo);
    unk_6E3F6B0 = 1;
  }
  if ( *(_DWORD *)(M_System_GC_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x522ECC0);
}


// ===== Photon.SocketServer.Security.DiffieHellmanCryptoProvider :: protected void Dispose(bool disposing)
// RVA 0x5640F78-0x5640F7C
void Photon_SocketServer_Security_DiffieHellmanCryptoProvider__Dispose_0()
{
  ;
}


// ===== Photon.SocketServer.Security.DiffieHellmanCryptoProvider :: private static void .cctor()
// RVA 0x5640F7C-0x5641024
__int64 __fastcall Photon_SocketServer_Security_DiffieHellmanCryptoProvider___cctor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9)
{
  __int64 v9; // x0
  __int64 v10; // x1

  if ( (unk_6E3F6B4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Security_DiffieHellmanCryptoProvider_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_SocketServer_Security_OakleyGroups_TypeInfo);
    unk_6E3F6B4 = 1;
  }
  v9 = M_Photon_SocketServer_Security_OakleyGroups_TypeInfo;
  if ( *(_DWORD *)(M_Photon_SocketServer_Security_OakleyGroups_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v9 = M_Photon_SocketServer_Security_OakleyGroups_TypeInfo;
  }
  v10 = **(unsigned int **)(v9 + 184);
  a9 = 0u;
  ((void (__fastcall *)(__int128 *, __int64, _QWORD))System_Numerics_BigInteger___ctor)(&a9, v10, 0);
  *(_OWORD *)*(_QWORD *)(M_Photon_SocketServer_Security_DiffieHellmanCryptoProvider_TypeInfo + 184LL) = a9;
  return ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(
           *(_QWORD *)(M_Photon_SocketServer_Security_DiffieHellmanCryptoProvider_TypeInfo + 184LL) + 8LL,
           0);
}


