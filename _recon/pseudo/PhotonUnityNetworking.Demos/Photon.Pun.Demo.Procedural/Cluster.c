// ===== Photon.Pun.Demo.Procedural.Cluster :: public string get_ClusterPropKey()
// RVA 0x56A4B18-0x56A4B20
__int64 __fastcall Photon_Pun_Demo_Procedural_Cluster__get_ClusterPropKey(__int64 a1)
{
  return *(_QWORD *)(a1 + 40);
}


// ===== Photon.Pun.Demo.Procedural.Cluster :: public int get_ClusterId()
// RVA 0x56A4B20-0x56A4B28
__int64 __fastcall Photon_Pun_Demo_Procedural_Cluster__get_ClusterId(__int64 a1)
{
  return *(unsigned int *)(a1 + 56);
}


// ===== Photon.Pun.Demo.Procedural.Cluster :: public void set_ClusterId(int value)
// RVA 0x56A4B28-0x56A4B30
__int64 __fastcall Photon_Pun_Demo_Procedural_Cluster__set_ClusterId(__int64 result, int a2)
{
  *(_DWORD *)(result + 56) = a2;
  return result;
}


// ===== Photon.Pun.Demo.Procedural.Cluster :: public Dictionary<int, GameObject> get_Blocks()
// RVA 0x56A4B30-0x56A4B38
__int64 __fastcall Photon_Pun_Demo_Procedural_Cluster__get_Blocks(__int64 a1)
{
  return *(_QWORD *)(a1 + 64);
}


// ===== Photon.Pun.Demo.Procedural.Cluster :: private void set_Blocks(Dictionary<int, GameObject> value)
// RVA 0x56A4B38-0x56A4B40
void __fastcall Photon_Pun_Demo_Procedural_Cluster__set_Blocks(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 64) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Pun.Demo.Procedural.Cluster :: public void Awake()
// RVA 0x56A4B40-0x56A4C10
void __fastcall Photon_Pun_Demo_Procedural_Cluster__Awake(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20

  if ( (unk_6E3FA83 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__float___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GameObject___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_int__float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_int__GameObject__TypeInfo);
    unk_6E3FA83 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_int__GameObject__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object____ctor)(
    v2,
    M_Method_System_Collections_Generic_Dictionary_int__GameObject___ctor__);
  *(_QWORD *)(a1 + 64) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_int__float__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__float____ctor)(
    v3,
    M_Method_System_Collections_Generic_Dictionary_int__float___ctor__);
  *(_QWORD *)(a1 + 48) = v3;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Pun.Demo.Procedural.Cluster :: private void Start()
// RVA 0x56A4C10-0x56A4C90
__int64 __fastcall Photon_Pun_Demo_Procedural_Cluster__Start(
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
  __int64 v11; // x0
  __int64 v12; // x0

  if ( (unk_6E3FA84 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_cl_);
    unk_6E3FA84 = 1;
  }
  HIDWORD(a10) = *(_DWORD *)(a1 + 56);
  v11 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
  v12 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_cl_, v11, 0);
  *(_QWORD *)(a1 + 40) = v12;
  return ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v12);
}


// ===== Photon.Pun.Demo.Procedural.Cluster :: public void AddBlock(int blockId, GameObject block)
// RVA 0x56A4C90-0x56A4CF8
__int64 __fastcall Photon_Pun_Demo_Procedural_Cluster__AddBlock(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E3FA85 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GameObject__Add__);
    unk_6E3FA85 = 1;
  }
  if ( *(_QWORD *)(a1 + 64) != 0 )
    JUMPOUT(0x47FB16C);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Procedural_Cluster__DestroyCluster(v2);
}


// ===== Photon.Pun.Demo.Procedural.Cluster :: public void DestroyCluster(bool removeClusterFromRoomProperties = True)
// RVA 0x56A4CF8-0x56A4EE0
__int64 __fastcall Photon_Pun_Demo_Procedural_Cluster__DestroyCluster(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  _QWORD *v14; // x22
  _QWORD *v15; // x23
  _QWORD *v16; // x24
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x21
  __int64 v22; // x0
  __int64 result; // x0
  __int64 v24; // x0
  __int64 v25; // x21
  int v26; // w1
  __int64 v27; // x21
  __int64 v28; // x0
  __int64 v29; // x0

  if ( (unk_6E3FA86 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GameObject__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GameObject__get_Values__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GameObject__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GameObject__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GameObject__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_int__GameObject__GetEnumerator__);
    unk_6E3FA86 = 1;
  }
  v19 = *(_QWORD *)(a1 + 64);
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( v19 == 0 )
    goto LABEL_18;
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Values)(
          v19,
          M_Method_System_Collections_Generic_Dictionary_int__GameObject__get_Values__);
  if ( v20 == 0 )
    goto LABEL_18;
  v15 = &M_Method_System_Collections_Generic_Dictionary_int__GameObject__Clear__;
  v14 = &M_Photon_Pun_PhotonNetwork_TypeInfo;
  v16 = &M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GameObject__Dispose__;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_int__object___GetEnumerator)(
    &a12,
    v20,
    M_Method_System_Collections_Generic_Dictionary_ValueCollection_int__GameObject__GetEnumerator__);
  a10 = 0;
  a11 = &a12;
  while ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__object___MoveNext)(
             &a12,
             M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GameObject__MoveNext__)
         & 1) != 0 )
  {
    v21 = a14;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v21, 0);
  }
  ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__object___Dispose)(
    &a12,
    M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GameObject__Dispose__);
  while ( 1 )
  {
    v22 = *(_QWORD *)(a1 + 64);
    if ( v22 != 0 )
      break;
LABEL_18:
    v24 = ((__int64 (*)(void))unk_2D83BE0)();
    v25 = v24;
    if ( v26 != 1 )
      goto LABEL_21;
    v27 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v24);
    a10 = v27;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__object___Dispose)(
      a11,
      *v16);
    if ( v27 != 0 )
    {
      v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v27);
LABEL_21:
      ((void (__fastcall *)(__int64 *))unk_2CF2860)(&a10);
      v28 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
      v29 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v28);
      return Photon_Pun_Demo_Procedural_Cluster__RemoveClusterFromRoomProperties(v29);
    }
  }
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object___Clear)(v22, *v15);
  if ( *(_DWORD *)(*v14 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__get_IsMasterClient();
  if ( (result & 1) != 0 && (a2 & 1) != 0 )
    return Photon_Pun_Demo_Procedural_Cluster__RemoveClusterFromRoomProperties(a1);
  return result;
}


// ===== Photon.Pun.Demo.Procedural.Cluster :: private void RemoveClusterFromRoomProperties()
// RVA 0x56A4EE0-0x56A4FA8
__int64 __fastcall Photon_Pun_Demo_Procedural_Cluster__RemoveClusterFromRoomProperties(__int64 a1)
{
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v5; // x0

  if ( (unk_6E3FA8C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FA8C = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ExitGames_Client_Photon_Hashtable___ctor();
  if ( v2 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v2,
      *(_QWORD *)(a1 + 40),
      0,
      M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__get_CurrentRoom();
    if ( v3 != 0 )
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v3 + 392LL))(
               v3,
               v2,
               0,
               0,
               *(_QWORD *)(*(_QWORD *)v3 + 400LL));
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Procedural_Cluster__DecreaseBlockHeight(v5);
}


// ===== Photon.Pun.Demo.Procedural.Cluster :: public void DecreaseBlockHeight(int blockId)
// RVA 0x56A4FA8-0x56A5034
__int64 __fastcall Photon_Pun_Demo_Procedural_Cluster__DecreaseBlockHeight(__int64 a1, unsigned int a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x1
  float v9; // s1
  long double v10; // q0

  if ( (unk_6E3FA87 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GameObject__get_Item__);
    unk_6E3FA87 = 1;
  }
  v4 = *(_QWORD *)(a1 + 64);
  if ( v4 != 0
    && (v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Item)(
               v4,
               a2,
               M_Method_System_Collections_Generic_Dictionary_int__GameObject__get_Item__)) != 0
    && (v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v5, 0)) != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v6, 0);
    v7 = a1;
    v8 = a2;
    *(float *)&v10 = fmaxf(v9 + -1.0, 0.0);
  }
  else
  {
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return Photon_Pun_Demo_Procedural_Cluster__SetBlockHeightLocal(v7, v8, v10);
}


// ===== Photon.Pun.Demo.Procedural.Cluster :: private void SetBlockHeightLocal(int blockId, float height)
// RVA 0x56A5034-0x56A5148
__int64 __fastcall Photon_Pun_Demo_Procedural_Cluster__SetBlockHeightLocal(__int64 a1, unsigned int a2, float a3)
{
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x21
  __int64 v9; // x0
  float v10; // s12
  float v11; // s2
  float v12; // s11
  __int64 v13; // x0
  float v14; // s10
  float v15; // s2
  float v16; // s9
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v20; // x0

  if ( (unk_6E3FA8A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GameObject__get_Item__);
    unk_6E3FA8A = 1;
  }
  v6 = *(_QWORD *)(a1 + 64);
  if ( v6 == 0 )
    goto LABEL_10;
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Item)(
         v6,
         a2,
         M_Method_System_Collections_Generic_Dictionary_int__GameObject__get_Item__);
  if ( v7 == 0 )
    goto LABEL_10;
  v8 = v7;
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v7, 0);
  if ( v9 == 0 )
    goto LABEL_10;
  v10 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v9, 0);
  v12 = v11;
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v8, 0);
  if ( v13 == 0 )
    goto LABEL_10;
  v14 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v13, 0);
  v16 = v15;
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v8, 0);
  if ( v17 != 0
    && (((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
          v17,
          0,
          v10,
          a3,
          v12),
        (v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v8, 0)) != 0) )
  {
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
      v18,
      0,
      v14,
      a3 * 0.5,
      v16);
    return Photon_Pun_Demo_Procedural_Cluster__UpdateRoomProperties(a1, a2, a3);
  }
  else
  {
LABEL_10:
    v20 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Procedural_Cluster__IncreaseBlockHeight(v20);
  }
}


// ===== Photon.Pun.Demo.Procedural.Cluster :: public void IncreaseBlockHeight(int blockId)
// RVA 0x56A5148-0x56A51D4
__int64 __fastcall Photon_Pun_Demo_Procedural_Cluster__IncreaseBlockHeight(__int64 a1, unsigned int a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  float v7; // s1
  __int64 v9; // x0

  if ( (unk_6E3FA88 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GameObject__get_Item__);
    unk_6E3FA88 = 1;
  }
  v4 = *(_QWORD *)(a1 + 64);
  if ( v4 != 0
    && (v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Item)(
               v4,
               a2,
               M_Method_System_Collections_Generic_Dictionary_int__GameObject__get_Item__)) != 0
    && (v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v5, 0)) != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v6, 0);
    return Photon_Pun_Demo_Procedural_Cluster__SetBlockHeightLocal(a1, a2, fminf(v7 + 1.0, 8.0));
  }
  else
  {
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Procedural_Cluster__SetBlockHeightRemote(v9);
  }
}


// ===== Photon.Pun.Demo.Procedural.Cluster :: public void SetBlockHeightRemote(int blockId, float height)
// RVA 0x56A51D4-0x56A52D8
__int64 __fastcall Photon_Pun_Demo_Procedural_Cluster__SetBlockHeightRemote(__int64 a1, unsigned int a2, float a3)
{
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x19
  __int64 v9; // x0
  float v10; // s12
  float v11; // s2
  float v12; // s11
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x1
  float v17; // s0

  if ( (unk_6E3FA89 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GameObject__get_Item__);
    unk_6E3FA89 = 1;
  }
  v6 = *(_QWORD *)(a1 + 64);
  if ( v6 != 0 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Item)(
           v6,
           a2,
           M_Method_System_Collections_Generic_Dictionary_int__GameObject__get_Item__);
    if ( v7 != 0 )
    {
      v8 = v7;
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v7, 0);
      if ( v9 != 0 )
      {
        v10 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v9, 0);
        v12 = v11;
        v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v8, 0);
        if ( v13 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v13, 0);
          v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v8, 0);
          if ( v14 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
              v14,
              0,
              v10,
              a3,
              v12);
            if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v8, 0) != 0 )
              JUMPOUT(0x630085C);
          }
        }
      }
    }
  }
  v15 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Procedural_Cluster__UpdateRoomProperties(v15, v16, v17);
}


// ===== Photon.Pun.Demo.Procedural.Cluster :: private void UpdateRoomProperties(int blockId, float height)
// RVA 0x56A52D8-0x56A53D8
__int64 __fastcall Photon_Pun_Demo_Procedural_Cluster__UpdateRoomProperties(__int64 a1, unsigned int a2, float a3)
{
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 v10; // x0

  if ( (unk_6E3FA8B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__float__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FA8B = 1;
  }
  v6 = *(_QWORD *)(a1 + 48);
  if ( v6 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))System_Collections_Generic_Dictionary_int__float___set_Item)(
      v6,
      a2,
      M_Method_System_Collections_Generic_Dictionary_int__float__set_Item__,
      a3);
    v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ExitGames_Client_Photon_Hashtable___ctor();
    if ( v7 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
        v7,
        *(_QWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 48),
        M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Photon_Pun_PhotonNetwork__get_CurrentRoom();
      if ( v8 != 0 )
        return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v8 + 392LL))(
                 v8,
                 v7,
                 0,
                 0,
                 *(_QWORD *)(*(_QWORD *)v8 + 400LL));
    }
  }
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Procedural_Cluster__OnRoomPropertiesUpdate(v10);
}


// ===== Photon.Pun.Demo.Procedural.Cluster :: public override void OnRoomPropertiesUpdate(Hashtable propertiesThatChanged)
// RVA 0x56A53D8-0x56A5650
__int64 __fastcall Photon_Pun_Demo_Procedural_Cluster__OnRoomPropertiesUpdate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int128 *a10,
        __int128 a11,
        __int128 a12)
{
  __int64 result; // x0
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  __int64 Item; // x0
  __int64 v26; // x1
  __int64 v27; // x9
  _QWORD *v28; // x20
  __int64 v29; // x20
  __int64 v30; // x0
  __int64 v31; // x19
  int v32; // w1
  __int64 v33; // x19
  __int64 v34; // x0
  __int64 v35; // x0

  if ( (unk_6E3FA8D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__float__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__float___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_int__float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__float__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__float__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__float__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__float__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__float__get_Value__);
    unk_6E3FA8D = 1;
  }
  a11 = 0u;
  a12 = 0u;
  if ( a2 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
               a2,
               *(_QWORD *)(a1 + 40),
               M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__);
    if ( (result & 1) == 0 )
      return result;
    if ( ExitGames_Client_Photon_Hashtable__get_Item(a2, *(_QWORD *)(a1 + 40), 0, v15, v16, v17, v18, v19) == 0 )
    {
LABEL_12:
      v29 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_int__float__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__float____ctor)(
        v29,
        M_Method_System_Collections_Generic_Dictionary_int__float___ctor__);
      *(_QWORD *)(a1 + 48) = v29;
      JUMPOUT(0x2D838E4);
    }
    Item = ExitGames_Client_Photon_Hashtable__get_Item(a2, *(_QWORD *)(a1 + 40), 0, v20, v21, v22, v23, v24);
    if ( Item != 0 )
    {
      v26 = M_System_Collections_Generic_Dictionary_int__float__TypeInfo;
      v27 = *(unsigned __int8 *)(M_System_Collections_Generic_Dictionary_int__float__TypeInfo + 304LL);
      if ( *(unsigned __int8 *)(*(_QWORD *)Item + 304LL) < (unsigned int)v27
        || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)Item + 200LL) + 8 * v27 - 8) != M_System_Collections_Generic_Dictionary_int__float__TypeInfo
        || (*(_QWORD *)(a1 + 48) = Item,
            v28 = (_QWORD *)(a1 + 48),
            *(unsigned __int8 *)(*(_QWORD *)Item + 304LL) < (unsigned int)v27)
        || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)Item + 200LL) + 8 * v27 - 8) != v26 )
      {
        ((void (__fastcall *)(__int64))unk_2D83F60)(Item);
        goto LABEL_12;
      }
    }
    else
    {
      *(_QWORD *)(a1 + 48) = 0;
      v28 = (_QWORD *)(a1 + 48);
    }
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v28, Item);
    if ( *v28 != 0 )
    {
      ((void (__fastcall *)(__int128 *__return_ptr, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__float___GetEnumerator)(
        &a11,
        *v28,
        M_Method_System_Collections_Generic_Dictionary_int__float__GetEnumerator__);
      a9 = 0;
      a10 = &a11;
      while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__float___MoveNext)(
                 &a11,
                 M_Method_System_Collections_Generic_Dictionary_Enumerator_int__float__MoveNext__)
             & 1) != 0 )
        Photon_Pun_Demo_Procedural_Cluster__SetBlockHeightRemote(a1, a12, *((float *)&a12 + 1));
      return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__float___Dispose)(
               &a11,
               M_Method_System_Collections_Generic_Dictionary_Enumerator_int__float__Dispose__);
    }
  }
  v30 = ((__int64 (*)(void))unk_2D83BE0)();
  v31 = v30;
  if ( v32 == 1 )
  {
    v33 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v30);
    a9 = v33;
    ((void (*)(void))__cxa_end_catch)();
    result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__float___Dispose)(
               a10,
               M_Method_System_Collections_Generic_Dictionary_Enumerator_int__float__Dispose__);
    if ( v33 == 0 )
      return result;
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v33);
  }
  ((void (__fastcall *)(__int64 *))unk_2A1E5EC)(&a9);
  v34 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v31);
  v35 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v34);
  return Photon_Pun_Demo_Procedural_Cluster___ctor(v35);
}


// ===== Photon.Pun.Demo.Procedural.Cluster :: public void .ctor()
// RVA 0x56A5650-0x56A5658
void Photon_Pun_Demo_Procedural_Cluster___ctor()
{
  Photon_Pun_MonoBehaviourPunCallbacks___ctor();
}


