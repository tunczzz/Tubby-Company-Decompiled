// ===== Photon.Pun.Demo.Procedural.WorldGenerator :: public static WorldGenerator get_Instance()
// RVA 0x56A6060-0x56A6134
__int64 Photon_Pun_Demo_Procedural_WorldGenerator__get_Instance()
{
  __int64 v0; // x19
  __int64 v1; // x0

  if ( (unk_6E3FA95 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindFirstObjectByType_WorldGenerator___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Procedural_WorldGenerator_TypeInfo);
    unk_6E3FA95 = 1;
  }
  v0 = **(_QWORD **)(M_Photon_Pun_Demo_Procedural_WorldGenerator_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v0, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v1 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Object__FindFirstObjectByType_object_)(M_Method_UnityEngine_Object_FindFirstObjectByType_WorldGenerator___);
    **(_QWORD **)(M_Photon_Pun_Demo_Procedural_WorldGenerator_TypeInfo + 184LL) = v1;
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
      *(_QWORD *)(M_Photon_Pun_Demo_Procedural_WorldGenerator_TypeInfo + 184LL),
      v1);
  }
  return **(_QWORD **)(M_Photon_Pun_Demo_Procedural_WorldGenerator_TypeInfo + 184LL);
}


// ===== Photon.Pun.Demo.Procedural.WorldGenerator :: public void CreateWorld()
// RVA 0x56A6134-0x56A6168
void __fastcall Photon_Pun_Demo_Procedural_WorldGenerator__CreateWorld(__int64 a1)
{
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MonoBehaviour__StopAllCoroutines)(a1, 0);
  Photon_Pun_Demo_Procedural_WorldGenerator__DestroyWorld(a1);
  Photon_Pun_Demo_Procedural_WorldGenerator__GenerateWorld(a1);
  JUMPOUT(0x62F3C2C);
}


// ===== Photon.Pun.Demo.Procedural.WorldGenerator :: public void ConfirmAndUpdateProperties()
// RVA 0x56A6310-0x56A64B4
void __fastcall Photon_Pun_Demo_Procedural_WorldGenerator__ConfirmAndUpdateProperties(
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
  __int64 v13; // x19
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v16; // x21
  __int64 v17; // x0
  __int64 v18; // x21
  __int64 v19; // x0
  int v20; // w8
  __int64 v21; // x20
  __int64 v22; // x0

  if ( (unk_6E3FA98 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FA98 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (Photon_Pun_PhotonNetwork__get_IsMasterClient() & 1) != 0 )
  {
    v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ExitGames_Client_Photon_Hashtable___ctor();
    v14 = *(_QWORD *)(a1 + 32);
    HIDWORD(a12) = *(_DWORD *)(a1 + 64);
    v15 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a12 + 4);
    if ( v13 == 0 )
      goto LABEL_12;
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v13,
      v14,
      v15,
      M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    v16 = *(_QWORD *)(a1 + 40);
    LODWORD(a12) = *(_DWORD *)(a1 + 68);
    v17 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a12);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v13,
      v16,
      v17,
      M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    v18 = *(_QWORD *)(a1 + 48);
    HIDWORD(a10) = *(_DWORD *)(a1 + 72);
    v19 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v13,
      v18,
      v19,
      M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    v20 = *(_DWORD *)(a1 + 76);
    v21 = *(_QWORD *)(a1 + 56);
    LODWORD(a10) = v20;
    v22 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v13,
      v21,
      v22,
      M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__get_CurrentRoom();
    if ( v15 != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v15 + 392LL))(
        v15,
        v13,
        0,
        0,
        *(_QWORD *)(*(_QWORD *)v15 + 400LL));
    }
    else
    {
LABEL_12:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v15);
      Photon_Pun_Demo_Procedural_IngameControlPanel___c___cctor();
    }
  }
}


// ===== Photon.Pun.Demo.Procedural.WorldGenerator :: public void DecreaseBlockHeight(int clusterId, int blockId)
// RVA 0x56A6BDC-0x56A6CC0
__int64 __fastcall Photon_Pun_Demo_Procedural_WorldGenerator__DecreaseBlockHeight(
        __int64 a1,
        unsigned int a2,
        unsigned int a3)
{
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x20
  __int64 result; // x0
  __int64 v10; // x0
  __int64 v11; // x1
  __int64 v12; // x2

  if ( (unk_6E3FA99 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GameObject__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Cluster___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FA99 = 1;
  }
  v6 = *(_QWORD *)(a1 + 80);
  if ( v6 == 0
    || (v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Item)(
               v6,
               a2,
               M_Method_System_Collections_Generic_Dictionary_int__GameObject__get_Item__)) == 0 )
  {
LABEL_11:
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Procedural_WorldGenerator__IncreaseBlockHeight(v10, v11, v12);
  }
  v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
         v7,
         M_Method_UnityEngine_GameObject_GetComponent_Cluster___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v8, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( v8 != 0 )
      return Photon_Pun_Demo_Procedural_Cluster__DecreaseBlockHeight(v8, a3);
    goto LABEL_11;
  }
  return result;
}


// ===== Photon.Pun.Demo.Procedural.WorldGenerator :: public void IncreaseBlockHeight(int clusterId, int blockId)
// RVA 0x56A6CC0-0x56A6DA4
void __fastcall Photon_Pun_Demo_Procedural_WorldGenerator__IncreaseBlockHeight(
        __int64 a1,
        unsigned int a2,
        unsigned int a3)
{
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x20

  if ( (unk_6E3FA9A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GameObject__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Cluster___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FA9A = 1;
  }
  v6 = *(_QWORD *)(a1 + 80);
  if ( v6 == 0
    || (v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Item)(
               v6,
               a2,
               M_Method_System_Collections_Generic_Dictionary_int__GameObject__get_Item__)) == 0 )
  {
LABEL_11:
    ((void (*)(void))unk_2D83BE0)();
    Photon_Pun_Demo_Procedural_ProceduralController___ctor();
    return;
  }
  v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
         v7,
         M_Method_UnityEngine_GameObject_GetComponent_Cluster___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v8, 0, 0) & 1) != 0 )
  {
    if ( v8 != 0 )
    {
      Photon_Pun_Demo_Procedural_Cluster__IncreaseBlockHeight(v8, a3);
      return;
    }
    goto LABEL_11;
  }
}


// ===== Photon.Pun.Demo.Procedural.WorldGenerator :: public int get_Seed()
// RVA 0x56A6DAC-0x56A6DB4
__int64 __fastcall Photon_Pun_Demo_Procedural_WorldGenerator__get_Seed(__int64 a1)
{
  return *(unsigned int *)(a1 + 64);
}


// ===== Photon.Pun.Demo.Procedural.WorldGenerator :: public void set_Seed(int value)
// RVA 0x56A6DB4-0x56A6DBC
__int64 __fastcall Photon_Pun_Demo_Procedural_WorldGenerator__set_Seed(__int64 result, int a2)
{
  *(_DWORD *)(result + 64) = a2;
  return result;
}


// ===== Photon.Pun.Demo.Procedural.WorldGenerator :: public WorldSize get_WorldSize()
// RVA 0x56A6DBC-0x56A6DC4
__int64 __fastcall Photon_Pun_Demo_Procedural_WorldGenerator__get_WorldSize(__int64 a1)
{
  return *(unsigned int *)(a1 + 68);
}


// ===== Photon.Pun.Demo.Procedural.WorldGenerator :: public void set_WorldSize(WorldSize value)
// RVA 0x56A6DC4-0x56A6DCC
__int64 __fastcall Photon_Pun_Demo_Procedural_WorldGenerator__set_WorldSize(__int64 result, int a2)
{
  *(_DWORD *)(result + 68) = a2;
  return result;
}


// ===== Photon.Pun.Demo.Procedural.WorldGenerator :: public ClusterSize get_ClusterSize()
// RVA 0x56A6DCC-0x56A6DD4
__int64 __fastcall Photon_Pun_Demo_Procedural_WorldGenerator__get_ClusterSize(__int64 a1)
{
  return *(unsigned int *)(a1 + 72);
}


// ===== Photon.Pun.Demo.Procedural.WorldGenerator :: public void set_ClusterSize(ClusterSize value)
// RVA 0x56A6DD4-0x56A6DDC
__int64 __fastcall Photon_Pun_Demo_Procedural_WorldGenerator__set_ClusterSize(__int64 result, int a2)
{
  *(_DWORD *)(result + 72) = a2;
  return result;
}


// ===== Photon.Pun.Demo.Procedural.WorldGenerator :: public WorldType get_WorldType()
// RVA 0x56A6DDC-0x56A6DE4
__int64 __fastcall Photon_Pun_Demo_Procedural_WorldGenerator__get_WorldType(__int64 a1)
{
  return *(unsigned int *)(a1 + 76);
}


// ===== Photon.Pun.Demo.Procedural.WorldGenerator :: public void set_WorldType(WorldType value)
// RVA 0x56A6DE4-0x56A6DEC
__int64 __fastcall Photon_Pun_Demo_Procedural_WorldGenerator__set_WorldType(__int64 result, int a2)
{
  *(_DWORD *)(result + 76) = a2;
  return result;
}


// ===== Photon.Pun.Demo.Procedural.WorldGenerator :: public void Awake()
// RVA 0x56A6DEC-0x56A6E80
double __fastcall Photon_Pun_Demo_Procedural_WorldGenerator__Awake(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x19
  double result; // d0

  if ( (unk_6E3FA96 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GameObject___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_int__GameObject__TypeInfo);
    unk_6E3FA96 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_int__GameObject__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object____ctor)(
    v2,
    M_Method_System_Collections_Generic_Dictionary_int__GameObject___ctor__);
  *(_QWORD *)(a1 + 80) = v2;
  v3 = a1 + 80;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3, v2);
  *(_DWORD *)(v3 - 4) = 8;
  *(_QWORD *)(v3 - 12) = 0x400000010LL;
  *(_QWORD *)&result = 0x400000010LL;
  return result;
}


// ===== Photon.Pun.Demo.Procedural.WorldGenerator :: private void DestroyWorld()
// RVA 0x56A6E80-0x56A712C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Pun_Demo_Procedural_WorldGenerator__DestroyWorld(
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
        __int128 *a11,
        __int64 a12,
        __int128 a13,
        __int64 a14)
{
  _QWORD *v14; // x23
  _QWORD *v15; // x24
  _QWORD *v16; // x25
  __int64 v18; // x20
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x21
  __int64 v22; // x0
  __int64 v23; // x22
  __int64 v24; // x2
  __int64 v25; // x3
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  __int64 v31; // x0
  int v32; // w1
  __int64 v33; // x21
  __int64 v34; // x19
  __int64 v35; // x0
  __int64 v36; // x0

  if ( (unk_6E3FA97 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GameObject__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GameObject__get_Values__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GameObject__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GameObject__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GameObject__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Cluster___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_int__GameObject__GetEnumerator__);
    unk_6E3FA97 = 1;
  }
  a13 = 0u;
  a14 = 0;
  v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ExitGames_Client_Photon_Hashtable___ctor();
  v19 = *(_QWORD *)(a1 + 80);
  if ( v19 != 0 )
  {
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Values)(
            v19,
            M_Method_System_Collections_Generic_Dictionary_int__GameObject__get_Values__);
    if ( v19 != 0 )
    {
      v15 = &M_Photon_Pun_PhotonNetwork_TypeInfo;
      v14 = &M_Method_System_Collections_Generic_Dictionary_int__GameObject__Clear__;
      v16 = &M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GameObject__Dispose__;
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_int__object___GetEnumerator)(
        &a10,
        v19,
        M_Method_System_Collections_Generic_Dictionary_ValueCollection_int__GameObject__GetEnumerator__);
      a14 = a12;
      a13 = *(_OWORD *)&a10;
      a10 = 0;
      a11 = &a13;
      while ( 1 )
      {
        v20 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__object___MoveNext)(
                &a13,
                M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GameObject__MoveNext__);
        if ( (v20 & 1) == 0 )
        {
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__object___Dispose)(
            &a13,
            M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GameObject__Dispose__);
          goto LABEL_14;
        }
        v21 = a14;
        if ( a14 == 0 )
          goto LABEL_20;
        v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                a14,
                M_Method_UnityEngine_GameObject_GetComponent_Cluster___);
        v23 = v22;
        if ( v22 == 0 )
          goto LABEL_21;
        if ( v18 == 0 )
          break;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
          v18,
          *(_QWORD *)(v22 + 40),
          0,
          M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
        Photon_Pun_Demo_Procedural_Cluster__DestroyCluster(v23, 0, v24, v25, v26, v27, v28, v29);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v21, 0);
      }
      v20 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_20:
      v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
LABEL_21:
      v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
    }
  }
  while ( 1 )
  {
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
    if ( v32 != 1 )
      break;
    v33 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v31);
    a10 = v33;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__object___Dispose)(
      a11,
      *v16);
    if ( v33 != 0 )
    {
      v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v33);
      break;
    }
LABEL_14:
    if ( *(_DWORD *)(*v15 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__get_CurrentRoom();
    if ( v19 != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v19 + 392LL))(
        v19,
        v18,
        0,
        0,
        *(_QWORD *)(*(_QWORD *)v19 + 400LL));
      v19 = *(_QWORD *)(a1 + 80);
      if ( v19 != 0 )
        return ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object___Clear)(
                 v19,
                 *v14);
    }
  }
  v34 = v31;
  ((void (__fastcall *)(__int64 *))unk_2CF2860)(&a10);
  v35 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v34);
  v36 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v35);
  return Photon_Pun_Demo_Procedural_WorldGenerator__GenerateWorld(v36);
}


// ===== Photon.Pun.Demo.Procedural.WorldGenerator :: private IEnumerator GenerateWorld()
// RVA 0x56A712C-0x56A7198
__int64 __fastcall Photon_Pun_Demo_Procedural_WorldGenerator__GenerateWorld(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3FA9B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Procedural_WorldGenerator__GenerateWorld_d__31_TypeInfo);
    unk_6E3FA9B = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_Demo_Procedural_WorldGenerator__GenerateWorld_d__31_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== WorldGenerator.<GenerateWorld> :: public void .ctor(int <>1__state)
// RVA 0x56A7198-0x56A71C0
__int64 __fastcall Photon_Pun_Demo_Procedural_WorldGenerator__GenerateWorld_d__31___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Photon.Pun.Demo.Procedural.WorldGenerator :: public void .ctor()
// RVA 0x56A71C0-0x56A7294
void __fastcall Photon_Pun_Demo_Procedural_WorldGenerator___ctor(_QWORD *a1)
{
  if ( (unk_6E3FA9C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ClusterSize);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_WorldType);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_WorldSize);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Seed);
    unk_6E3FA9C = 1;
  }
  a1[4] = StringLiteral_Seed;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 4);
  a1[5] = StringLiteral_WorldSize;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 5);
  a1[6] = StringLiteral_ClusterSize;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 6);
  a1[7] = StringLiteral_WorldType;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 7);
  JUMPOUT(0x62F49EC);
}


// ===== WorldGenerator.<GenerateWorld> :: private void System.IDisposable.Dispose()
// RVA 0x56A7294-0x56A72B0
__int64 __fastcall Photon_Pun_Demo_Procedural_WorldGenerator__GenerateWorld_d__31__System_IDisposable_Dispose(
        __int64 result)
{
  int v1; // w8

  v1 = *(_DWORD *)(result + 16);
  if ( v1 == 2 || v1 == -3 )
    return Photon_Pun_Demo_Procedural_WorldGenerator__GenerateWorld_d__31____m__Finally1();
  return result;
}


// ===== WorldGenerator.<GenerateWorld> :: private bool MoveNext()
// RVA 0x56A72B0-0x56A8154
__int64 __fastcall Photon_Pun_Demo_Procedural_WorldGenerator__GenerateWorld_d__31__MoveNext(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int64 a13,
        __int128 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 *a18,
        __int128 a19,
        __int128 i,
        __int64 a21,
        __int64 a22,
        __int128 a23,
        __int128 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28)
{
  __int64 v28; // x20
  int v29; // w8
  __int64 v30; // x19
  __int64 result; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x21
  __int64 v35; // x0
  __int64 v36; // x21
  __int64 v37; // x0
  __int64 v38; // x21
  __int64 v39; // x0
  __int64 v40; // x21
  __int64 v41; // x20
  unsigned int v42; // w20
  int v43; // w8
  int v44; // w26
  int v45; // w27
  __int64 v46; // x1
  __int64 v47; // x0
  __int64 v48; // x1
  __int64 v49; // x21
  __int64 v50; // x0
  __int64 v51; // x1
  __int64 v52; // x0
  __int64 v53; // x0
  int v54; // w1
  __int64 v55; // x0
  int v56; // w9
  __int64 v57; // x19
  __int64 v58; // x0
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // x8
  __int64 v62; // x9
  char v63; // w8
  __int64 v64; // x0
  __int64 v65; // x0
  __int64 v66; // x0
  float v67; // s0
  float v68; // s2
  int v69; // w8
  float v70; // s8
  float v71; // s9
  int v72; // w10
  float v73; // s0
  int v74; // w10
  int v75; // w9
  int v76; // w26
  int v77; // w24
  __int64 v78; // x0
  float v79; // s0
  float v80; // s1
  signed int v81; // w25
  __int64 v82; // x8
  signed int v83; // w29
  float v84; // s0
  int v85; // w28
  __int64 v86; // x21
  __int64 v87; // x1
  __int64 v88; // x0
  __int64 v89; // x1
  __int64 v90; // x22
  __int64 v91; // x0
  __int64 v92; // x1
  __int64 v93; // x0
  __int64 v94; // x0
  __int64 v95; // x0
  __int64 v96; // x8
  __int64 v97; // x0
  __int64 v98; // x22
  __int64 v99; // x1
  __int64 v100; // x0
  __int64 v101; // x1
  __int64 v102; // x0
  __int64 v103; // x19
  __int64 v104; // x0
  __int64 v105; // x8
  __int64 v106; // x0
  __int64 v107; // x0
  __int64 v108; // x2
  __int64 v109; // x3
  __int64 v110; // x4
  __int64 v111; // x5
  __int64 v112; // x6
  __int64 v113; // x7
  __int64 v114; // x0
  __int64 v115; // x2
  __int64 v116; // x3
  __int64 v117; // x4
  __int64 v118; // x5
  __int64 v119; // x6
  __int64 v120; // x7
  char v121; // w0
  __int64 Current; // x0
  __int64 v123; // x1
  __int64 v124; // x0
  __int64 v125; // x21
  __int64 v126; // x0
  __int64 v127; // x1
  __int64 v128; // x0
  __int64 v129; // x0
  __int64 v130; // x21
  __int64 v131; // x9
  __int128 v132; // q0
  __int64 v133; // x0
  int v134; // w1
  __int64 v135; // x0
  __int64 v136; // x0
  __int64 v137; // x0
  __int64 v138; // x0
  int v139; // w20
  __int64 v140; // x19
  __int64 v141; // x0
  int v142; // w1
  __int64 v143; // x0
  __int64 v144; // x19
  __int64 v145; // x0
  __int64 v146; // x0
  int v147; // [xsp+14h] [xbp+14h]
  int v148; // [xsp+18h] [xbp+18h]
  __int64 v149; // [xsp+18h] [xbp+18h]

  v28 = a1;
  a28 = a1;
  if ( (unk_6E3FA9D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Procedural_ClusterSize_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GameObject__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__float__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GameObject__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GameObject__get_Values__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_int__float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__float__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GameObject__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__float__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__float__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GameObject__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Block___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Cluster___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Cluster___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_MeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__float__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__float__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Simplex_Noise_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_int__GameObject__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForEndOfFrame_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Procedural_WorldSize_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Procedural_WorldType_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Block_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Cluster_);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__b_Procedural_Demo__b___Creating_world_using_Seed___0___Worl);
    unk_6E3FA9D = 1;
  }
  v29 = *(_DWORD *)(v28 + 16);
  v30 = *(_QWORD *)(v28 + 32);
  a27 = 0;
  a25 = 0;
  a22 = 0;
  a19 = 0u;
  i = 0u;
  a23 = 0u;
  a24 = 0u;
  a17 = 0;
  a18 = &a28;
  if ( v29 != 2 )
  {
    if ( v29 != 1 )
    {
      result = 0;
      if ( v29 != 0 )
        goto LABEL_151;
      *(_DWORD *)(v28 + 16) = -1;
      v32 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
      if ( v30 == 0 )
        goto LABEL_129;
      v28 = v32;
      LODWORD(a11) = *(_DWORD *)(v30 + 64);
      v33 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(unk_6E4F650, &a11);
      if ( v28 == 0 )
      {
LABEL_131:
        v60 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v33);
        goto LABEL_132;
      }
      v34 = v33;
      if ( v33 != 0 )
      {
        v33 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v33, *(_QWORD *)(*(_QWORD *)v28 + 64LL));
        if ( v33 == 0 )
          goto LABEL_142;
      }
      if ( *(_DWORD *)(v28 + 24) == 0 )
        goto LABEL_134;
      *(_QWORD *)(v28 + 32) = v34;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v28 + 32, v34);
      LODWORD(a14) = *(_DWORD *)(v30 + 68);
      v35 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(
              M_Photon_Pun_Demo_Procedural_WorldSize_TypeInfo,
              &a14);
      v36 = v35;
      if ( v35 != 0 )
      {
        v35 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v35, *(_QWORD *)(*(_QWORD *)v28 + 64LL));
        if ( v35 == 0 )
          goto LABEL_143;
      }
      if ( (*(_DWORD *)(v28 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_139;
      *(_QWORD *)(v28 + 40) = v36;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v28 + 40, v36);
      HIDWORD(a16) = *(_DWORD *)(v30 + 72);
      v37 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
              M_Photon_Pun_Demo_Procedural_ClusterSize_TypeInfo,
              (char *)&a16 + 4);
      v38 = v37;
      if ( v37 != 0 )
      {
        v37 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v37, *(_QWORD *)(*(_QWORD *)v28 + 64LL));
        if ( v37 == 0 )
          goto LABEL_144;
      }
      if ( *(_DWORD *)(v28 + 24) <= 2u )
        goto LABEL_140;
      *(_QWORD *)(v28 + 48) = v38;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v28 + 48, v38);
      LODWORD(a16) = *(_DWORD *)(v30 + 76);
      v39 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(
              M_Photon_Pun_Demo_Procedural_WorldType_TypeInfo,
              &a16);
      v40 = v39;
      if ( v39 != 0 )
      {
        v39 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v39, *(_QWORD *)(*(_QWORD *)v28 + 64LL));
        if ( v39 == 0 )
          goto LABEL_145;
      }
      if ( (*(_DWORD *)(v28 + 24) & 0xFFFFFFFC) == 0 )
        goto LABEL_141;
      *(_QWORD *)(v28 + 56) = v40;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v28 + 56, v40);
      v41 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format_2)(
              StringLiteral__b_Procedural_Demo__b___Creating_world_using_Seed___0___Worl,
              v28,
              0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v41, 0);
      v42 = *(_DWORD *)(v30 + 64);
      if ( *(_DWORD *)(M_Simplex_Noise_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Simplex_Noise__set_Seed(v42, 0);
      v43 = *(_DWORD *)(v30 + 68);
      HIDWORD(a27) = 0;
      if ( v43 < 1 )
      {
LABEL_37:
        v57 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForEndOfFrame_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_WaitForEndOfFrame___ctor)(v57, 0);
        v58 = a28;
        *(_QWORD *)(a28 + 24) = v57;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v58 + 24, v57);
        result = 1;
        *(_DWORD *)(a28 + 16) = 1;
        goto LABEL_151;
      }
      v44 = 0;
      while ( v43 <= 0 )
      {
        v56 = (int)sqrtf((float)*(int *)(v30 + 72));
LABEL_36:
        v44 += v56;
        if ( v44 >= v43 )
          goto LABEL_37;
      }
      v45 = 0;
      while ( 1 )
      {
        v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject___ctor_0)(v28, 0);
        v46 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a27 + 4, 0);
        v47 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_Cluster_, v46, 0);
        v48 = v47;
        if ( v28 == 0 )
          break;
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_name)(v28, v47, 0);
        v49 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v28, 0);
        v50 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v30, 0);
        v51 = v50;
        if ( v49 == 0 )
          goto LABEL_112;
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__SetParent)(v49, v50, 0);
        v52 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v28, 0);
        if ( v52 == 0 )
          goto LABEL_109;
        ((void (__fastcall *)(float, double, float))UnityEngine_Transform__set_position)((float)v44, 0.0, (float)v45);
        v53 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                v28,
                M_Method_UnityEngine_GameObject_AddComponent_Cluster___);
        if ( v53 == 0 )
          goto LABEL_110;
        v54 = HIDWORD(a27);
        *(_DWORD *)(v53 + 56) = HIDWORD(a27);
        v55 = *(_QWORD *)(v30 + 80);
        HIDWORD(a27) = v54 + 1;
        if ( v55 == 0 )
        {
          v52 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_109:
          v53 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v52);
LABEL_110:
          v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v53);
          break;
        }
        ((void (*)(void))System_Collections_Generic_Dictionary_int__object___Add)();
        v43 = *(_DWORD *)(v30 + 68);
        v56 = (int)sqrtf((float)*(int *)(v30 + 72));
        v45 += v56;
        if ( v45 >= v43 )
          goto LABEL_36;
      }
      v50 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v47, v48);
LABEL_112:
      v94 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v50, v51);
LABEL_113:
      v91 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v94);
LABEL_114:
      v93 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v91, v92);
LABEL_115:
      v78 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v93);
      goto LABEL_116;
    }
    *(_DWORD *)(v28 + 16) = -1;
    if ( v30 == 0 )
    {
LABEL_128:
      v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
LABEL_129:
      v59 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v32);
      goto LABEL_130;
    }
    v59 = *(_QWORD *)(v30 + 80);
    if ( v59 == 0 )
    {
LABEL_130:
      v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v59);
      goto LABEL_131;
    }
    v60 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_int__object___get_Values)();
    if ( v60 == 0 )
    {
LABEL_132:
      v64 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v60);
LABEL_133:
      v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v64);
LABEL_134:
      v65 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v33);
      goto LABEL_135;
    }
    ((void (__fastcall *)(__int128 *__return_ptr))System_Collections_Generic_Dictionary_ValueCollection_int__object___GetEnumerator)(&a14);
    v61 = a15;
    v62 = a28;
    a11 = a14;
    *(_QWORD *)&a12 = a15;
    *(_OWORD *)(a28 + 40) = a14;
    *(_QWORD *)(v62 + 56) = v61;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v62 + 40, 0);
    v28 = a28;
  }
  *(_DWORD *)(v28 + 16) = -3;
  v63 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__object___MoveNext)(
          v28 + 40,
          M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GameObject__MoveNext__);
  v64 = a28;
  if ( (v63 & 1) == 0 )
  {
    Photon_Pun_Demo_Procedural_WorldGenerator__GenerateWorld_d__31____m__Finally1(a28);
    v105 = a28;
    *(_QWORD *)(a28 + 48) = 0;
    *(_QWORD *)(v105 + 56) = 0;
    v106 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    *(_QWORD *)(v105 + 40) = 0;
    if ( *(_DWORD *)(v106 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__get_CurrentRoom();
    if ( v107 != 0 )
    {
      v114 = *(_QWORD *)(v107 + 24);
      if ( v114 != 0 )
      {
        ExitGames_Client_Photon_Hashtable__GetEnumerator(v114, 0, v108, v109, v110, v111, v112, v113);
        a23 = a11;
        a24 = a12;
        a25 = a13;
        *(_QWORD *)&a14 = 0;
        *((_QWORD *)&a14 + 1) = &a23;
LABEL_85:
        while ( 1 )
        {
          ExitGames_Client_Photon_DictionaryEntryEnumerator__MoveNext();
          if ( (v121 & 1) == 0 )
            goto LABEL_150;
          Current = ExitGames_Client_Photon_DictionaryEntryEnumerator__get_Current(
                      (__int64)&a23,
                      0,
                      v115,
                      v116,
                      v117,
                      v118,
                      v119,
                      v120);
          v28 = v123;
          if ( v123 != 0 )
          {
            if ( Current == 0 )
              goto LABEL_124;
            v124 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)Current + 360LL))(
                     Current,
                     *(_QWORD *)(*(_QWORD *)Current + 368LL));
            if ( v30 == 0 )
              goto LABEL_125;
            v125 = v124;
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                    v124,
                    *(_QWORD *)(v30 + 32),
                    0)
                & 1) == 0
              && (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                    v125,
                    *(_QWORD *)(v30 + 40),
                    0)
                & 1) == 0
              && (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                    v125,
                    *(_QWORD *)(v30 + 48),
                    0)
                & 1) == 0 )
            {
              v126 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                       v125,
                       *(_QWORD *)(v30 + 56),
                       0);
              if ( (v126 & 1) == 0 )
              {
                if ( v125 == 0 )
                  goto LABEL_127;
                v127 = (unsigned int)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__IndexOf)(
                                       v125,
                                       32,
                                       0)
                     + 1;
                v128 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_String__Substring_0)(
                         v125,
                         v127,
                         (unsigned int)(*(_DWORD *)(v125 + 16) - v127),
                         0);
                ((void (__fastcall *)(__int64, char *, _QWORD))System_Int32__TryParse)(v128, (char *)&a27 + 4, 0);
                v129 = *(_QWORD *)(v30 + 80);
                if ( v129 == 0 )
                  goto LABEL_126;
                if ( (((__int64 (*)(void))System_Collections_Generic_Dictionary_int__object___TryGetValue)() & 1) != 0 )
                {
                  if ( a22 == 0 )
                    goto LABEL_147;
                  v130 = ((__int64 (*)(void))UnityEngine_GameObject__GetComponent_object_)();
                  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v130, 0, 0)
                      & 1) != 0 )
                  {
                    v131 = *(unsigned __int8 *)(M_System_Collections_Generic_Dictionary_int__float__TypeInfo + 304LL);
                    if ( *(unsigned __int8 *)(*(_QWORD *)v28 + 304LL) < (unsigned int)v131
                      || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v28 + 200LL) + 8 * v131 - 8) != M_System_Collections_Generic_Dictionary_int__float__TypeInfo )
                    {
                      goto LABEL_146;
                    }
                    ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_int__float___GetEnumerator)(
                      &a11,
                      v28,
                      M_Method_System_Collections_Generic_Dictionary_int__float__GetEnumerator__);
                    v132 = a11;
                    *(_QWORD *)&a11 = 0;
                    *((_QWORD *)&a11 + 1) = &a19;
                    a19 = v132;
                    for ( i = a12; ; Photon_Pun_Demo_Procedural_Cluster__SetBlockHeightRemote(
                                       v130,
                                       i,
                                       *((float *)&i + 1)) )
                    {
                      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__float___MoveNext)(
                              &a19,
                              M_Method_System_Collections_Generic_Dictionary_Enumerator_int__float__MoveNext__)
                          & 1) == 0 )
                      {
                        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__float___Dispose)(
                          &a19,
                          M_Method_System_Collections_Generic_Dictionary_Enumerator_int__float__Dispose__);
                        goto LABEL_85;
                      }
                      if ( v130 == 0 )
                        break;
                    }
                    v133 = ((__int64 (*)(void))unk_2D83BE0)();
                    goto LABEL_148;
                  }
                }
              }
            }
          }
        }
      }
      goto LABEL_137;
    }
LABEL_136:
    v114 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v107);
LABEL_137:
    v66 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v114);
    goto LABEL_138;
  }
  v28 = *(_QWORD *)(a28 + 56);
  if ( v28 == 0 )
    goto LABEL_133;
  v65 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__get_transform)(*(_QWORD *)(a28 + 56), 0);
  if ( v65 == 0 )
  {
LABEL_135:
    v107 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v65);
    goto LABEL_136;
  }
  v66 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v65, 0);
  LODWORD(a27) = 0;
  if ( v30 != 0 )
  {
    v69 = *(_DWORD *)(v30 + 72);
    v70 = v67;
    v71 = v68;
    v72 = (int)v67;
    v73 = sqrtf((float)v69);
    if ( v70 == INFINITY )
      v72 = 0x80000000;
    v148 = v72;
    if ( v68 == INFINITY )
      v74 = 0x80000000;
    else
      v74 = (int)v68;
    v147 = v74;
    v75 = (int)v73;
    if ( (int)v73 < 1 )
    {
LABEL_79:
      v103 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForEndOfFrame_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_WaitForEndOfFrame___ctor)(v103, 0);
      v104 = a28;
      *(_QWORD *)(a28 + 24) = v103;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v104 + 24, v103);
      result = 1;
      *(_DWORD *)(a28 + 16) = 2;
      goto LABEL_151;
    }
    v76 = 0;
    while ( v75 < 1 )
    {
LABEL_78:
      ++v76;
      v75 = (int)sqrtf((float)v69);
      if ( v76 >= v75 )
        goto LABEL_79;
    }
    v77 = 0;
    while ( 1 )
    {
      if ( *(_DWORD *)(M_Simplex_Noise_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v79 = Simplex_Noise__CalcPixel2D((unsigned int)(v76 + v148), (unsigned int)(v147 + v77), 0, 0.02);
      v80 = 256.0 / (float)*(int *)(v30 + 76);
      v81 = v79 == INFINITY ? 0x80000000 : (int)v79;
      v82 = *(_QWORD *)(v30 + 88);
      v83 = v80 == INFINITY ? 0x80000000 : (int)v80;
      if ( v82 == 0 )
        break;
      v84 = 256.0 / (float)*(int *)(v82 + 24);
      if ( v84 == INFINITY )
        v85 = 0x80000000;
      else
        v85 = (int)v84;
      v86 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__CreatePrimitive)(3, 0);
      v87 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a27, 0);
      v88 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_Block_, v87, 0);
      v89 = v88;
      if ( v86 == 0 )
        goto LABEL_117;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_name)(v86, v88, 0);
      v90 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v86, 0);
      v91 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v28, 0);
      v92 = v91;
      if ( v90 == 0 )
        goto LABEL_114;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__SetParent)(v90, v91, 0);
      v93 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v86, 0);
      if ( v93 == 0 )
        goto LABEL_115;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
        v93,
        0,
        1.0,
        (float)(v81 / v83),
        1.0);
      v94 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v86, 0);
      if ( v94 == 0 )
        goto LABEL_113;
      ((void (__fastcall *)(float, float, float))UnityEngine_Transform__set_position)(
        v70 + (float)v76,
        (float)(v81 / v83) * 0.5,
        v71 + (float)v77);
      v95 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
              v86,
              M_Method_UnityEngine_GameObject_GetComponent_MeshRenderer___);
      v96 = *(_QWORD *)(v30 + 88);
      if ( v96 == 0 )
        goto LABEL_120;
      if ( (unsigned int)(v81 / v85) >= *(_DWORD *)(v96 + 24) )
        goto LABEL_118;
      if ( v95 == 0 )
        goto LABEL_119;
      ((void (*)(void))UnityEngine_Renderer__set_material)();
      v97 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
              v86,
              M_Method_UnityEngine_GameObject_AddComponent_Block___);
      v98 = v97;
      if ( v97 == 0 )
        goto LABEL_123;
      v99 = M_Method_UnityEngine_GameObject_GetComponent_Cluster___;
      *(_DWORD *)(v97 + 32) = a27;
      v100 = ((__int64 (__fastcall *)(__int64, __int64))UnityEngine_GameObject__GetComponent_object_)(v28, v99);
      if ( v100 == 0 )
        goto LABEL_122;
      v101 = M_Method_UnityEngine_GameObject_GetComponent_Cluster___;
      *(_DWORD *)(v98 + 36) = *(_DWORD *)(v100 + 56);
      v102 = ((__int64 (__fastcall *)(__int64, __int64))UnityEngine_GameObject__GetComponent_object_)(v28, v101);
      LODWORD(a27) = a27 + 1;
      if ( v102 == 0 )
        goto LABEL_121;
      Photon_Pun_Demo_Procedural_Cluster__AddBlock(v102);
      v69 = *(_DWORD *)(v30 + 72);
      if ( ++v77 >= (int)sqrtf((float)v69) )
        goto LABEL_78;
    }
LABEL_116:
    v88 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v78);
LABEL_117:
    v95 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v88, v89);
LABEL_118:
    v95 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v95);
LABEL_119:
    v95 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v95);
LABEL_120:
    v102 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v95);
LABEL_121:
    v100 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v102);
LABEL_122:
    v97 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v100);
LABEL_123:
    Current = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v97);
LABEL_124:
    v124 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Current);
LABEL_125:
    v129 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v124);
LABEL_126:
    v126 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v129);
LABEL_127:
    a1 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v126);
    goto LABEL_128;
  }
LABEL_138:
  v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v66);
LABEL_139:
  v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v35);
LABEL_140:
  v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v37);
LABEL_141:
  v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v39);
LABEL_142:
  v135 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v33);
  v35 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v135, 0);
LABEL_143:
  v136 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v35);
  v37 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v136, 0);
LABEL_144:
  v137 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v37);
  v39 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v137, 0);
LABEL_145:
  v138 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v39);
  ((void (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v138, 0);
LABEL_146:
  ((void (__fastcall *)(__int64))unk_2D83F60)(v28);
LABEL_147:
  ((void (*)(void))unk_2D83BE0)();
  v133 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v28);
LABEL_148:
  v139 = v134;
  v149 = v133;
  ((void (__fastcall *)(__int128 *))unk_2A1E5EC)(&a11);
  if ( v139 == 1 )
  {
    *(_QWORD *)&a14 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v149);
    ((void (*)(void))__cxa_end_catch)();
LABEL_150:
    ExitGames_Client_Photon_DictionaryEntryEnumerator__Dispose();
    result = a14;
    if ( (_QWORD)a14 == 0 )
    {
LABEL_151:
      v140 = a17;
      if ( a17 == 0 )
        return result;
      goto LABEL_156;
    }
    v141 = ((__int64 (*)(void))unk_2D83BD8)();
    v139 = v142;
    v149 = v141;
  }
  ((void (__fastcall *)(__int128 *))unk_2CF1EB8)(&a14);
  v143 = v149;
  if ( v139 != 1 )
  {
LABEL_157:
    v144 = v143;
    ((void (__fastcall *)(__int64 *))unk_2CF2890)(&a17);
    v145 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v144);
    v146 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v145);
    return Photon_Pun_Demo_Procedural_WorldGenerator__GenerateWorld_d__31____m__Finally1(v146);
  }
  v140 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v149);
  a17 = v140;
  ((void (*)(void))__cxa_end_catch)();
  result = 0;
  if ( v140 != 0 )
  {
LABEL_156:
    ((void (__fastcall *)(__int64 **))unk_2CF2AA0)(&a18);
    v143 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v140);
    goto LABEL_157;
  }
  return result;
}


// ===== WorldGenerator.<GenerateWorld> :: private void <>m__Finally1()
// RVA 0x56A8154-0x56A81A4
void __fastcall Photon_Pun_Demo_Procedural_WorldGenerator__GenerateWorld_d__31____m__Finally1(__int64 a1)
{
  if ( (unk_6E3FA9E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GameObject__Dispose__);
    unk_6E3FA9E = 1;
  }
  *(_DWORD *)(a1 + 16) = -1;
  JUMPOUT(0x4AF1B4C);
}


// ===== WorldGenerator.<GenerateWorld> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x56A81A4-0x56A81AC
__int64 __fastcall Photon_Pun_Demo_Procedural_WorldGenerator__GenerateWorld_d__31__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== WorldGenerator.<GenerateWorld> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x56A81AC-0x56A81E4
__int64 Photon_Pun_Demo_Procedural_WorldGenerator__GenerateWorld_d__31__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Pun_Demo_Procedural_WorldGenerator__GenerateWorld_d__31_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Photon_Pun_Demo_Procedural_WorldGenerator__GenerateWorld_d__31__System_Collections_IEnumerator_get_Current(v3);
}


// ===== WorldGenerator.<GenerateWorld> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x56A81E4-0x56A81EC
__int64 __fastcall Photon_Pun_Demo_Procedural_WorldGenerator__GenerateWorld_d__31__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


