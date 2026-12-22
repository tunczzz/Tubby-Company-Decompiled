// ===== ftLightmapsStorage :: public void Awake()
// RVA 0x30E4F6C-0x30E5008
__int64 __fastcall ftLightmapsStorage__Awake(
        __int64 result,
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
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        unsigned __int64 a17,
        __int64 a18,
        __int128 a19,
        __int128 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        __int64 a36,
        __int128 a37,
        __int128 a38,
        __int128 a39,
        __int128 a40,
        __int128 a41,
        __int128 a42,
        __int128 a43,
        __int128 a44,
        __int128 a45,
        __int128 a46,
        __int128 a47,
        __int64 a48,
        __int64 a49,
        __int128 a50,
        __int128 a51)
{
  __int64 v51; // x19
  __int64 v52; // x0
  __int64 v53; // x5
  __int64 v54; // x6
  __int64 v55; // x7
  int v56; // w20
  __int64 v57; // x0

  v51 = result;
  if ( (unk_6E352E1 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_ftLightmaps_TypeInfo);
    unk_6E352E1 = 1;
  }
  if ( *(_BYTE *)(v51 + 213) != 0 )
  {
    v52 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v51, 0);
    if ( v52 != 0 )
    {
      v56 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_scene)(v52, 0);
      if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_ftLightmaps_TypeInfo);
      return ftLightmaps__RefreshScene(
               v56,
               v51,
               0,
               1,
               0,
               v53,
               v54,
               v55,
               a9,
               a10,
               a11,
               a12,
               a13,
               a14,
               a15,
               a16,
               a17,
               a18,
               a19,
               a20,
               a21,
               a22,
               a23,
               a24,
               a25,
               a26,
               a27,
               a28,
               a29,
               a30,
               a31,
               a32,
               a33,
               a34,
               a35,
               a36,
               a37,
               a38,
               a39,
               a40,
               a41,
               a42,
               a43,
               a44,
               a45,
               a46,
               a47,
               a48,
               a49,
               a50,
               a51);
    }
    else
    {
      v57 = ((__int64 (*)(void))unk_2D83BE0)();
      return ftLightmapsStorage__Start(v57);
    }
  }
  return result;
}


// ===== ftLightmapsStorage :: public void Start()
// RVA 0x30E5008-0x30E50C8
void __fastcall ftLightmapsStorage__Start(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x5
  __int64 v4; // x6
  __int64 v5; // x7
  unsigned int v6; // w20
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0

  if ( (unk_6E352E2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ftLightmaps_TypeInfo);
    unk_6E352E2 = 1;
  }
  if ( *(_BYTE *)(a1 + 213) != 0 )
  {
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( v2 == 0 )
      goto LABEL_10;
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_scene)(v2, 0);
    if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_ftLightmaps_TypeInfo);
    ftLightmaps__RefreshScene(v6, a1, 0, 0, 0, v3, v4, v5);
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( v7 != 0 )
    {
      v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_scene)(v7, 0);
      ftLightmaps__RefreshScene2(v8, a1, 0);
    }
    else
    {
LABEL_10:
      v9 = ((__int64 (*)(void))unk_2D83BE0)();
      ftLightmapsStorage__OnDestroy(v9);
    }
  }
}


// ===== ftLightmapsStorage :: private void OnDestroy()
// RVA 0x30E50C8-0x30E511C
__int64 __fastcall ftLightmapsStorage__OnDestroy(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10)
{
  if ( (unk_6E352E3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ftLightmaps_TypeInfo);
    unk_6E352E3 = 1;
  }
  if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return ftLightmaps__UnloadScene(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
}


// ===== ftLightmapsStorage :: public void .ctor()
// RVA 0x30E511C-0x30E5564
void __fastcall ftLightmapsStorage___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x20
  __int64 v8; // x20
  __int64 v9; // x20
  __int64 v10; // x20
  __int64 v11; // x20
  __int64 v12; // x20
  __int64 v13; // x20
  __int64 v14; // x20
  __int64 v15; // x20
  __int64 v16; // x20
  __int64 v17; // x20
  __int64 v18; // x20
  __int64 v19; // x20
  __int64 v20; // x20

  if ( (unk_6E352E4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Terrain___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Light___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector4___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Mesh___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Texture2D___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Texture2D__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Mesh__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Light__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Terrain__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Renderer__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector4__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_string__TypeInfo);
    unk_6E352E4 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Renderer__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_Renderer___ctor__);
  *(_QWORD *)(a1 + 32) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Renderer__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_Renderer___ctor__);
  *(_QWORD *)(a1 + 40) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Light__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v4,
    M_Method_System_Collections_Generic_List_Light___ctor__);
  *(_QWORD *)(a1 + 48) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v4);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Terrain__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v5,
    M_Method_System_Collections_Generic_List_Terrain___ctor__);
  *(_QWORD *)(a1 + 56) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v5);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Texture2D__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v6,
    M_Method_System_Collections_Generic_List_Texture2D___ctor__);
  *(_QWORD *)(a1 + 64) = v6;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v6);
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Texture2D__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v7,
    M_Method_System_Collections_Generic_List_Texture2D___ctor__);
  *(_QWORD *)(a1 + 72) = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v7);
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Texture2D__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v8,
    M_Method_System_Collections_Generic_List_Texture2D___ctor__);
  *(_QWORD *)(a1 + 80) = v8;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v8);
  v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Texture2D__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v9,
    M_Method_System_Collections_Generic_List_Texture2D___ctor__);
  *(_QWORD *)(a1 + 88) = v9;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 88, v9);
  v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Texture2D__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v10,
    M_Method_System_Collections_Generic_List_Texture2D___ctor__);
  *(_QWORD *)(a1 + 96) = v10;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 96, v10);
  v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Texture2D__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v11,
    M_Method_System_Collections_Generic_List_Texture2D___ctor__);
  *(_QWORD *)(a1 + 104) = v11;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 104, v11);
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int____ctor)(
    v12,
    M_Method_System_Collections_Generic_List_int___ctor__);
  *(_QWORD *)(a1 + 112) = v12;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 112, v12);
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int____ctor)(
    v13,
    M_Method_System_Collections_Generic_List_int___ctor__);
  *(_QWORD *)(a1 + 120) = v13;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 120, v13);
  v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector4__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector4____ctor)(
    v14,
    M_Method_System_Collections_Generic_List_Vector4___ctor__);
  *(_QWORD *)(a1 + 128) = v14;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 128, v14);
  v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Mesh__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v15,
    M_Method_System_Collections_Generic_List_Mesh___ctor__);
  *(_QWORD *)(a1 + 136) = v15;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 136, v15);
  v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int____ctor)(
    v16,
    M_Method_System_Collections_Generic_List_int___ctor__);
  *(_QWORD *)(a1 + 144) = v16;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 144, v16);
  v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int____ctor)(
    v17,
    M_Method_System_Collections_Generic_List_int___ctor__);
  *(_QWORD *)(a1 + 152) = v17;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 152, v17);
  v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector4__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector4____ctor)(
    v18,
    M_Method_System_Collections_Generic_List_Vector4___ctor__);
  *(_QWORD *)(a1 + 160) = v18;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 160, v18);
  v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_string__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v19,
    M_Method_System_Collections_Generic_List_string___ctor__);
  *(_QWORD *)(a1 + 168) = v19;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 168, v19);
  v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int____ctor)(
    v20,
    M_Method_System_Collections_Generic_List_int___ctor__);
  *(_QWORD *)(a1 + 176) = v20;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 176, v20);
  *(_BYTE *)(a1 + 213) = 1;
  JUMPOUT(0x62F49EC);
}


