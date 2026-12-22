// ===== Photon.Pun.Demo.Shared.DocLinks :: public static string GetLink(DocLinks.DocTypes type, string reference)
// RVA 0x568ED98-0x568EE48
__int64 __fastcall Photon_Pun_Demo_Shared_DocLinks__GetLink(int a1, __int64 a2)
{
  if ( (unk_6E3F968 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Shared_DocLinks_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_https___doc_photonengine_com);
    unk_6E3F968 = 1;
  }
  if ( a1 != 0 )
  {
    if ( a1 == 1 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_Demo_Shared_DocLinks_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return Photon_Pun_Demo_Shared_DocLinks__GetApiLink(a2);
    }
    else
    {
      return StringLiteral_https___doc_photonengine_com;
    }
  }
  else
  {
    if ( *(_DWORD *)(M_Photon_Pun_Demo_Shared_DocLinks_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return Photon_Pun_Demo_Shared_DocLinks__GetDocLink(a2);
  }
}


// ===== Photon.Pun.Demo.Shared.DocLinks :: public static string GetApiLink(string reference)
// RVA 0x568EE48-0x568F060
__int64 __fastcall Photon_Pun_Demo_Shared_DocLinks__GetApiLink(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x9
  __int64 v4; // x21
  __int64 v5; // x22
  __int64 v6; // x8
  __int64 v7; // x22
  unsigned int *v8; // x8
  __int64 v9; // x22
  __int64 v10; // x0
  __int64 v11; // x0

  if ( (unk_6E3F969 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_DocLinks_Products__string__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_DocLinks_Versions__string__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_DocLinks_Languages__string__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Shared_DocLinks_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    unk_6E3F969 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_Demo_Shared_DocLinks_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v2 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
  v3 = *(_QWORD *)(M_Photon_Pun_Demo_Shared_DocLinks_TypeInfo + 184LL);
  if ( *(_QWORD *)(v3 + 40) == 0 )
    goto LABEL_22;
  v4 = v2;
  v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object___get_Item)(
         *(_QWORD *)(v3 + 40),
         *(unsigned int *)(v3 + 4),
         M_Method_System_Collections_Generic_Dictionary_DocLinks_Languages__string__get_Item__);
  if ( v4 == 0 )
    goto LABEL_22;
  v5 = v2;
  if ( v2 != 0 )
  {
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v2, *(_QWORD *)(*(_QWORD *)v4 + 64LL));
    if ( v2 == 0 )
      goto LABEL_24;
  }
  if ( *(_DWORD *)(v4 + 24) == 0 )
    goto LABEL_23;
  *(_QWORD *)(v4 + 32) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 32, v5);
  v6 = *(_QWORD *)(M_Photon_Pun_Demo_Shared_DocLinks_TypeInfo + 184LL);
  v2 = *(_QWORD *)(v6 + 32);
  if ( v2 == 0 )
  {
LABEL_22:
    v2 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
    goto LABEL_23;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object___get_Item)(
         v2,
         *(unsigned int *)(v6 + 8),
         M_Method_System_Collections_Generic_Dictionary_DocLinks_Products__string__get_Item__);
  v7 = v2;
  if ( v2 != 0 )
  {
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v2, *(_QWORD *)(*(_QWORD *)v4 + 64LL));
    if ( v2 == 0 )
      goto LABEL_24;
  }
  if ( (*(_DWORD *)(v4 + 24) & 0xFFFFFFFE) == 0 )
  {
LABEL_23:
    v2 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v2);
    goto LABEL_24;
  }
  *(_QWORD *)(v4 + 40) = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 40, v7);
  v8 = *(unsigned int **)(M_Photon_Pun_Demo_Shared_DocLinks_TypeInfo + 184LL);
  v2 = *((_QWORD *)v8 + 7);
  if ( v2 == 0 )
    goto LABEL_22;
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object___get_Item)(
         v2,
         *v8,
         M_Method_System_Collections_Generic_Dictionary_DocLinks_Versions__string__get_Item__);
  v9 = v2;
  if ( v2 != 0 )
  {
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v2, *(_QWORD *)(*(_QWORD *)v4 + 64LL));
    if ( v2 == 0 )
      goto LABEL_24;
  }
  if ( *(_DWORD *)(v4 + 24) <= 2u )
    goto LABEL_23;
  *(_QWORD *)(v4 + 48) = v9;
  v2 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 48, v9);
  if ( a1 == 0
    || (v2 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a1, *(_QWORD *)(*(_QWORD *)v4 + 64LL))) != 0 )
  {
    if ( (*(_DWORD *)(v4 + 24) & 0xFFFFFFFC) != 0 )
    {
      *(_QWORD *)(v4 + 56) = a1;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 56, a1);
      JUMPOUT(0x506883C);
    }
    goto LABEL_23;
  }
LABEL_24:
  v10 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v2);
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v10, 0);
  return Photon_Pun_Demo_Shared_DocLinks__GetDocLink(v11);
}


// ===== Photon.Pun.Demo.Shared.DocLinks :: public static string GetDocLink(string reference)
// RVA 0x568F060-0x568F278
__int64 __fastcall Photon_Pun_Demo_Shared_DocLinks__GetDocLink(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x9
  __int64 v4; // x21
  __int64 v5; // x22
  __int64 v6; // x8
  __int64 v7; // x22
  unsigned int *v8; // x8
  __int64 v9; // x22
  __int64 v10; // x0
  __int64 v11; // x0

  if ( (unk_6E3F96A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_DocLinks_Products__string__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_DocLinks_Versions__string__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_DocLinks_Languages__string__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Shared_DocLinks_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    unk_6E3F96A = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_Demo_Shared_DocLinks_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v2 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
  v3 = *(_QWORD *)(M_Photon_Pun_Demo_Shared_DocLinks_TypeInfo + 184LL);
  if ( *(_QWORD *)(v3 + 48) == 0 )
    goto LABEL_22;
  v4 = v2;
  v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object___get_Item)(
         *(_QWORD *)(v3 + 48),
         *(unsigned int *)(v3 + 4),
         M_Method_System_Collections_Generic_Dictionary_DocLinks_Languages__string__get_Item__);
  if ( v4 == 0 )
    goto LABEL_22;
  v5 = v2;
  if ( v2 != 0 )
  {
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v2, *(_QWORD *)(*(_QWORD *)v4 + 64LL));
    if ( v2 == 0 )
      goto LABEL_24;
  }
  if ( *(_DWORD *)(v4 + 24) == 0 )
    goto LABEL_23;
  *(_QWORD *)(v4 + 32) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 32, v5);
  v6 = *(_QWORD *)(M_Photon_Pun_Demo_Shared_DocLinks_TypeInfo + 184LL);
  v2 = *(_QWORD *)(v6 + 32);
  if ( v2 == 0 )
  {
LABEL_22:
    v2 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
    goto LABEL_23;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object___get_Item)(
         v2,
         *(unsigned int *)(v6 + 8),
         M_Method_System_Collections_Generic_Dictionary_DocLinks_Products__string__get_Item__);
  v7 = v2;
  if ( v2 != 0 )
  {
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v2, *(_QWORD *)(*(_QWORD *)v4 + 64LL));
    if ( v2 == 0 )
      goto LABEL_24;
  }
  if ( (*(_DWORD *)(v4 + 24) & 0xFFFFFFFE) == 0 )
  {
LABEL_23:
    v2 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v2);
    goto LABEL_24;
  }
  *(_QWORD *)(v4 + 40) = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 40, v7);
  v8 = *(unsigned int **)(M_Photon_Pun_Demo_Shared_DocLinks_TypeInfo + 184LL);
  v2 = *((_QWORD *)v8 + 7);
  if ( v2 == 0 )
    goto LABEL_22;
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object___get_Item)(
         v2,
         *v8,
         M_Method_System_Collections_Generic_Dictionary_DocLinks_Versions__string__get_Item__);
  v9 = v2;
  if ( v2 != 0 )
  {
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v2, *(_QWORD *)(*(_QWORD *)v4 + 64LL));
    if ( v2 == 0 )
      goto LABEL_24;
  }
  if ( *(_DWORD *)(v4 + 24) <= 2u )
    goto LABEL_23;
  *(_QWORD *)(v4 + 48) = v9;
  v2 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 48, v9);
  if ( a1 == 0
    || (v2 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a1, *(_QWORD *)(*(_QWORD *)v4 + 64LL))) != 0 )
  {
    if ( (*(_DWORD *)(v4 + 24) & 0xFFFFFFFC) != 0 )
    {
      *(_QWORD *)(v4 + 56) = a1;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 56, a1);
      JUMPOUT(0x506883C);
    }
    goto LABEL_23;
  }
LABEL_24:
  v10 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v2);
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v10, 0);
  return Photon_Pun_Demo_Shared_DocLinks___cctor(v11);
}


// ===== Photon.Pun.Demo.Shared.DocLinks :: private static void .cctor()
// RVA 0x568F278-0x568F728
__int64 Photon_Pun_Demo_Shared_DocLinks___cctor()
{
  __int64 v0; // x0
  __int64 v1; // x1
  __int64 v2; // x0
  __int64 v3; // x19
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x19
  __int64 v7; // x0
  __int64 v8; // x19
  __int64 v9; // x0
  __int64 v10; // x19
  __int64 v11; // x0

  if ( (unk_6E3F96B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_DocLinks_Products__string__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_DocLinks_Versions__string__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_DocLinks_Languages__string__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_DocLinks_Products__string___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_DocLinks_Languages__string___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_DocLinks_Versions__string___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_DocLinks_Versions__string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_DocLinks_Languages__string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_DocLinks_Products__string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Shared_DocLinks_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_pun);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_current);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_zh_tw);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_onpremise);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_v2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_realtime);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_v1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_https___doc_api_photonengine_com__0___1___2___3_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_quantum);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_chat);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_en_us);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_https___doc_photonengine_com__0___1___2___3_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ko_kr);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ja_jp);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_bolt);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_voice);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_en);
    unk_6E3F96B = 1;
  }
  v0 = *(_QWORD *)(M_Photon_Pun_Demo_Shared_DocLinks_TypeInfo + 184LL);
  *(_QWORD *)v0 = 0;
  v1 = StringLiteral_https___doc_api_photonengine_com__0___1___2___3_;
  *(_DWORD *)(v0 + 8) = 2;
  *(_QWORD *)(v0 + 16) = v1;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 16);
  v2 = *(_QWORD *)(M_Photon_Pun_Demo_Shared_DocLinks_TypeInfo + 184LL);
  *(_QWORD *)(v2 + 24) = StringLiteral_https___doc_photonengine_com__0___1___2___3_;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 24);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_DocLinks_Products__string__TypeInfo);
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object____ctor)(
         v3,
         M_Method_System_Collections_Generic_Dictionary_DocLinks_Products__string___ctor__);
  if ( v3 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object___Add)(
      v3,
      5,
      StringLiteral_bolt,
      M_Method_System_Collections_Generic_Dictionary_DocLinks_Products__string__Add__);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object___Add)(
      v3,
      3,
      StringLiteral_chat,
      M_Method_System_Collections_Generic_Dictionary_DocLinks_Products__string__Add__);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object___Add)(
      v3,
      0,
      StringLiteral_onpremise,
      M_Method_System_Collections_Generic_Dictionary_DocLinks_Products__string__Add__);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object___Add)(
      v3,
      2,
      StringLiteral_pun,
      M_Method_System_Collections_Generic_Dictionary_DocLinks_Products__string__Add__);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object___Add)(
      v3,
      6,
      StringLiteral_quantum,
      M_Method_System_Collections_Generic_Dictionary_DocLinks_Products__string__Add__);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object___Add)(
      v3,
      1,
      StringLiteral_realtime,
      M_Method_System_Collections_Generic_Dictionary_DocLinks_Products__string__Add__);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object___Add)(
      v3,
      4,
      StringLiteral_voice,
      M_Method_System_Collections_Generic_Dictionary_DocLinks_Products__string__Add__);
    v5 = *(_QWORD *)(M_Photon_Pun_Demo_Shared_DocLinks_TypeInfo + 184LL);
    *(_QWORD *)(v5 + 32) = v3;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 32, v3);
    v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_DocLinks_Languages__string__TypeInfo);
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object____ctor)(
           v6,
           M_Method_System_Collections_Generic_Dictionary_DocLinks_Languages__string___ctor__);
    if ( v6 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object___Add)(
        v6,
        0,
        StringLiteral_en,
        M_Method_System_Collections_Generic_Dictionary_DocLinks_Languages__string__Add__);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object___Add)(
        v6,
        1,
        StringLiteral_ja_jp,
        M_Method_System_Collections_Generic_Dictionary_DocLinks_Languages__string__Add__);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object___Add)(
        v6,
        2,
        StringLiteral_ko_kr,
        M_Method_System_Collections_Generic_Dictionary_DocLinks_Languages__string__Add__);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object___Add)(
        v6,
        3,
        StringLiteral_zh_tw,
        M_Method_System_Collections_Generic_Dictionary_DocLinks_Languages__string__Add__);
      v7 = *(_QWORD *)(M_Photon_Pun_Demo_Shared_DocLinks_TypeInfo + 184LL);
      *(_QWORD *)(v7 + 40) = v6;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v7 + 40, v6);
      v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_DocLinks_Languages__string__TypeInfo);
      v4 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object____ctor)(
             v8,
             M_Method_System_Collections_Generic_Dictionary_DocLinks_Languages__string___ctor__);
      if ( v8 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object___Add)(
          v8,
          0,
          StringLiteral_en_us,
          M_Method_System_Collections_Generic_Dictionary_DocLinks_Languages__string__Add__);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object___Add)(
          v8,
          1,
          StringLiteral_ja_jp,
          M_Method_System_Collections_Generic_Dictionary_DocLinks_Languages__string__Add__);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object___Add)(
          v8,
          2,
          StringLiteral_ko_kr,
          M_Method_System_Collections_Generic_Dictionary_DocLinks_Languages__string__Add__);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object___Add)(
          v8,
          3,
          StringLiteral_en,
          M_Method_System_Collections_Generic_Dictionary_DocLinks_Languages__string__Add__);
        v9 = *(_QWORD *)(M_Photon_Pun_Demo_Shared_DocLinks_TypeInfo + 184LL);
        *(_QWORD *)(v9 + 48) = v8;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v9 + 48, v8);
        v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_DocLinks_Versions__string__TypeInfo);
        v4 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object____ctor)(
               v10,
               M_Method_System_Collections_Generic_Dictionary_DocLinks_Versions__string___ctor__);
        if ( v10 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object___Add)(
            v10,
            0,
            StringLiteral_current,
            M_Method_System_Collections_Generic_Dictionary_DocLinks_Versions__string__Add__);
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object___Add)(
            v10,
            1,
            StringLiteral_v1,
            M_Method_System_Collections_Generic_Dictionary_DocLinks_Versions__string__Add__);
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__object___Add)(
            v10,
            2,
            StringLiteral_v2,
            M_Method_System_Collections_Generic_Dictionary_DocLinks_Versions__string__Add__);
          *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_Demo_Shared_DocLinks_TypeInfo + 184LL) + 56LL) = v10;
          JUMPOUT(0x2D838E4);
        }
      }
    }
  }
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
  return Photon_Pun_Demo_Cockpit_PunCockpit__get_UserId(v11);
}


