// ===== Photon.Pun.PhotonNetwork :: public static Room get_CurrentRoom()
// RVA 0x566FA08-0x566FAC8
void Photon_Pun_PhotonNetwork__get_CurrentRoom()
{
  __int64 v0; // x0
  __int64 v1; // x8
  int v2; // w9
  __int64 v3; // x0

  if ( (unk_6E3F85C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F85C = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v1 = *(_QWORD *)(v0 + 184);
  v2 = *(_DWORD *)(v0 + 228);
  if ( *(_BYTE *)(v1 + 56) != 0 )
  {
    if ( v2 == 0 )
      ((void (*)(void))unk_2D83AB4)();
  }
  else
  {
    if ( v2 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      v1 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
    }
    if ( *(_QWORD *)(v1 + 8) != 0 && *(_DWORD *)(v0 + 228) == 0 )
    {
      v3 = ((__int64 (*)(void))unk_2D83AB4)();
      if ( *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL) == 0 )
      {
        ((void (__fastcall *)(__int64))unk_2D83BE0)(v3);
        Photon_Pun_CustomTypes___cctor();
      }
    }
  }
}


// ===== Photon.Pun.PhotonNetwork :: public static ServerSettings get_PhotonServerSettings()
// RVA 0x56701B0-0x5670278
__int64 Photon_Pun_PhotonNetwork__get_PhotonServerSettings()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0

  if ( (unk_6E3F84E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F84E = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 24LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v1, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__LoadOrCreateSettings(0);
  }
  v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  return *(_QWORD *)(*(_QWORD *)(v2 + 184) + 24LL);
}


// ===== Photon.Pun.PhotonNetwork :: public static int get_SendRate()
// RVA 0x5670278-0x56702D8
__int64 Photon_Pun_PhotonNetwork__get_SendRate()
{
  __int64 v0; // x0

  if ( (unk_6E3F868 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F868 = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  return (unsigned int)(1000 / *(_DWORD *)(*(_QWORD *)(v0 + 184) + 76LL));
}


// ===== Photon.Pun.PhotonNetwork :: public static int get_SerializationRate()
// RVA 0x56702D8-0x5670338
__int64 Photon_Pun_PhotonNetwork__get_SerializationRate()
{
  __int64 v0; // x0

  if ( (unk_6E3F86A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F86A = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  return (unsigned int)(1000 / *(_DWORD *)(*(_QWORD *)(v0 + 184) + 80LL));
}


// ===== Photon.Pun.PhotonNetwork :: public static void AddCallbackTarget(object target)
// RVA 0x5670338-0x56705BC
void __fastcall Photon_Pun_PhotonNetwork__AddCallbackTarget(__int64 a1)
{
  __int64 v2; // x10
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x21
  __int64 v8; // x9
  int *v9; // x10
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x21
  __int64 v14; // x9
  _DWORD *v15; // x10
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x21
  __int64 v20; // x9
  _DWORD *v21; // x10
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0

  if ( (unk_6E3F8CF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_PhotonView__Player__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_IPunOwnershipCallbacks_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonView_TypeInfo);
    unk_6E3F8CF = 1;
  }
  if ( a1 == 0
    || (v2 = *(unsigned __int8 *)(M_Photon_Pun_PhotonView_TypeInfo + 304LL),
        *(unsigned __int8 *)(*(_QWORD *)a1 + 304LL) < (unsigned int)v2)
    || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 200LL) + 8 * v2 - 8) != M_Photon_Pun_PhotonView_TypeInfo )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a1, M_Photon_Pun_IPunOwnershipCallbacks_TypeInfo);
    if ( v3 != 0 )
    {
      v4 = v3;
      v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_PhotonView__Player__TypeInfo);
      v6 = *(_QWORD *)v4;
      v7 = v5;
      v8 = *(unsigned __int16 *)(*(_QWORD *)v4 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v4 + 302LL) != 0 )
      {
        v9 = (int *)(*(_QWORD *)(v6 + 176) + 8LL);
        while ( *((_QWORD *)v9 - 1) != M_Photon_Pun_IPunOwnershipCallbacks_TypeInfo )
        {
          --v8;
          v9 += 4;
          if ( v8 == 0 )
            goto LABEL_11;
        }
        v10 = v6 + 16LL * *v9 + 312;
      }
      else
      {
LABEL_11:
        v10 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                v4,
                M_Photon_Pun_IPunOwnershipCallbacks_TypeInfo,
                0);
      }
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object__object____ctor)(
        v7,
        v4,
        *(_QWORD *)(v10 + 8),
        0);
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Photon_Pun_PhotonNetwork__add_OnOwnershipRequestEv(v7);
      v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_PhotonView__Player__TypeInfo);
      v12 = *(_QWORD *)v4;
      v13 = v11;
      v14 = *(unsigned __int16 *)(*(_QWORD *)v4 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v4 + 302LL) != 0 )
      {
        v15 = (_DWORD *)(*(_QWORD *)(v12 + 176) + 8LL);
        while ( *((_QWORD *)v15 - 1) != M_Photon_Pun_IPunOwnershipCallbacks_TypeInfo )
        {
          --v14;
          v15 += 4;
          if ( v14 == 0 )
            goto LABEL_19;
        }
        v16 = v12 + 16LL * (*v15 + 1) + 312;
      }
      else
      {
LABEL_19:
        v16 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                v4,
                M_Photon_Pun_IPunOwnershipCallbacks_TypeInfo,
                1);
      }
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object__object____ctor)(
        v13,
        v4,
        *(_QWORD *)(v16 + 8),
        0);
      Photon_Pun_PhotonNetwork__add_OnOwnershipTransferedEv(v13);
      v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_PhotonView__Player__TypeInfo);
      v18 = *(_QWORD *)v4;
      v19 = v17;
      v20 = *(unsigned __int16 *)(*(_QWORD *)v4 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v4 + 302LL) != 0 )
      {
        v21 = (_DWORD *)(*(_QWORD *)(v18 + 176) + 8LL);
        while ( *((_QWORD *)v21 - 1) != M_Photon_Pun_IPunOwnershipCallbacks_TypeInfo )
        {
          --v20;
          v21 += 4;
          if ( v20 == 0 )
            goto LABEL_25;
        }
        v22 = v18 + 16LL * (*v21 + 2) + 312;
      }
      else
      {
LABEL_25:
        v22 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                v4,
                M_Photon_Pun_IPunOwnershipCallbacks_TypeInfo,
                2);
      }
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object__object____ctor)(
        v19,
        v4,
        *(_QWORD *)(v22 + 8),
        0);
      Photon_Pun_PhotonNetwork__add_OnOwnershipTransferFailedEv(v19);
    }
    v23 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v23 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v24 = *(_QWORD *)(*(_QWORD *)(v23 + 184) + 8LL);
    if ( v24 != 0 )
    {
      Photon_Realtime_LoadBalancingClient__AddCallbackTarget(v24, a1);
    }
    else
    {
      ((void (*)(void))unk_2D83BE0)();
      Photon_Pun_PhotonHandler__Start();
    }
  }
}


// ===== Photon.Pun.PhotonNetwork :: public static void RemoveCallbackTarget(object target)
// RVA 0x567071C-0x56709C0
__int64 __fastcall Photon_Pun_PhotonNetwork__RemoveCallbackTarget(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x10
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x21
  __int64 v8; // x9
  int *v9; // x10
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x21
  __int64 v14; // x9
  _DWORD *v15; // x10
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x21
  __int64 v20; // x9
  _DWORD *v21; // x10
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0

  v1 = result;
  if ( (unk_6E3F8D0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_PhotonView__Player__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_IPunOwnershipCallbacks_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonView_TypeInfo);
    unk_6E3F8D0 = 1;
  }
  if ( v1 == 0
    || (v2 = *(unsigned __int8 *)(M_Photon_Pun_PhotonView_TypeInfo + 304LL),
        *(unsigned __int8 *)(*(_QWORD *)v1 + 304LL) < (unsigned int)v2)
    || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v1 + 200LL) + 8 * v2 - 8) != M_Photon_Pun_PhotonView_TypeInfo )
  {
    result = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      result = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    if ( *(_QWORD *)(*(_QWORD *)(result + 184) + 8LL) != 0 )
    {
      v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v1, M_Photon_Pun_IPunOwnershipCallbacks_TypeInfo);
      if ( v3 != 0 )
      {
        v4 = v3;
        v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_PhotonView__Player__TypeInfo);
        v6 = *(_QWORD *)v4;
        v7 = v5;
        v8 = *(unsigned __int16 *)(*(_QWORD *)v4 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v4 + 302LL) != 0 )
        {
          v9 = (int *)(*(_QWORD *)(v6 + 176) + 8LL);
          while ( *((_QWORD *)v9 - 1) != M_Photon_Pun_IPunOwnershipCallbacks_TypeInfo )
          {
            --v8;
            v9 += 4;
            if ( v8 == 0 )
              goto LABEL_14;
          }
          v10 = v6 + 16LL * *v9 + 312;
        }
        else
        {
LABEL_14:
          v10 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                  v4,
                  M_Photon_Pun_IPunOwnershipCallbacks_TypeInfo,
                  0);
        }
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object__object____ctor)(
          v7,
          v4,
          *(_QWORD *)(v10 + 8),
          0);
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        Photon_Pun_PhotonNetwork__remove_OnOwnershipRequestEv(v7);
        v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_PhotonView__Player__TypeInfo);
        v12 = *(_QWORD *)v4;
        v13 = v11;
        v14 = *(unsigned __int16 *)(*(_QWORD *)v4 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v4 + 302LL) != 0 )
        {
          v15 = (_DWORD *)(*(_QWORD *)(v12 + 176) + 8LL);
          while ( *((_QWORD *)v15 - 1) != M_Photon_Pun_IPunOwnershipCallbacks_TypeInfo )
          {
            --v14;
            v15 += 4;
            if ( v14 == 0 )
              goto LABEL_23;
          }
          v16 = v12 + 16LL * (*v15 + 1) + 312;
        }
        else
        {
LABEL_23:
          v16 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                  v4,
                  M_Photon_Pun_IPunOwnershipCallbacks_TypeInfo,
                  1);
        }
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object__object____ctor)(
          v13,
          v4,
          *(_QWORD *)(v16 + 8),
          0);
        Photon_Pun_PhotonNetwork__remove_OnOwnershipTransferedEv(v13);
        v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_PhotonView__Player__TypeInfo);
        v18 = *(_QWORD *)v4;
        v19 = v17;
        v20 = *(unsigned __int16 *)(*(_QWORD *)v4 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v4 + 302LL) != 0 )
        {
          v21 = (_DWORD *)(*(_QWORD *)(v18 + 176) + 8LL);
          while ( *((_QWORD *)v21 - 1) != M_Photon_Pun_IPunOwnershipCallbacks_TypeInfo )
          {
            --v20;
            v21 += 4;
            if ( v20 == 0 )
              goto LABEL_29;
          }
          v22 = v18 + 16LL * (*v21 + 2) + 312;
        }
        else
        {
LABEL_29:
          v22 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                  v4,
                  M_Photon_Pun_IPunOwnershipCallbacks_TypeInfo,
                  2);
        }
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object__object____ctor)(
          v19,
          v4,
          *(_QWORD *)(v22 + 8),
          0);
        Photon_Pun_PhotonNetwork__remove_OnOwnershipTransferFailedEv(v19);
      }
      v23 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v23 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      }
      v24 = *(_QWORD *)(*(_QWORD *)(v23 + 184) + 8LL);
      if ( v24 != 0 )
      {
        return Photon_Realtime_LoadBalancingClient__RemoveCallbackTarget(v24, v1);
      }
      else
      {
        ((void (*)(void))unk_2D83BE0)();
        return Photon_Pun_PhotonHandler__FixedUpdate();
      }
    }
  }
  return result;
}


// ===== Photon.Pun.PhotonNetwork :: internal static void RunViewUpdate()
// RVA 0x5670FB4-0x5671430
void __fastcall Photon_Pun_PhotonNetwork__RunViewUpdate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        unsigned __int64 a9,
        __int128 a10,
        __int128 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15)
{
  int v15; // w8
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x1
  __int64 v24; // x1
  __int64 v25; // x21
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x20
  int v30; // w22
  __int64 v31; // x0
  __int64 v32; // x21
  unsigned __int64 v33; // x21
  __int64 v34; // x22
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x0
  int v38; // w20
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x19
  __int64 v42; // [xsp+8h] [xbp+8h]

  if ( (unk_6E3F8F4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_PhotonNetwork_RaiseEventBatch__PhotonNetwork_SerializeViewBatch__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_PhotonNetwork_RaiseEventBatch__PhotonNetwork_SerializeViewBatch__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_PhotonNetwork_RaiseEventBatch__PhotonNetwork_SerializeViewBatch__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Player__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_PhotonNetwork_RaiseEventBatch__PhotonNetwork_SerializeViewBatch__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_PhotonNetwork_RaiseEventBatch__PhotonNetwork_SerializeViewBatch__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_byte__Contains__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_PhotonNetwork_RaiseEventBatch__PhotonNetwork_SerializeViewBatch__get_Value__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__PhotonView__get_Value__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__get_Capacity__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int__PhotonView__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int__PhotonView__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_SerializeViewBatch_TypeInfo);
    unk_6E3F8F4 = 1;
  }
  a14 = 0;
  a15 = 0;
  a12 = 0;
  v15 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
  a10 = 0u;
  a11 = 0u;
  if ( v15 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E3F949 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F949 = 1;
  }
  v16 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v16 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( *(_BYTE *)(*(_QWORD *)(v16 + 184) + 56LL) == 0 )
  {
    if ( *(_DWORD *)(v16 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__get_CurrentRoom();
    if ( v17 != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Photon_Pun_PhotonNetwork__get_CurrentRoom();
      if ( v18 == 0 )
        goto LABEL_65;
      if ( *(_QWORD *)(v18 + 112) == 0 )
        return;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Photon_Pun_PhotonNetwork__get_CurrentRoom();
      if ( v19 == 0 )
        goto LABEL_65;
      v20 = *(_QWORD *)(v19 + 112);
      if ( v20 == 0 )
        goto LABEL_65;
      if ( (int)((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Count)(
                  v20,
                  M_Method_System_Collections_Generic_Dictionary_int__Player__get_Count__) < 2 )
        return;
      v21 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v21 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      }
      v22 = *(_QWORD *)(*(_QWORD *)(v21 + 184) + 176LL);
      if ( v22 == 0 )
        goto LABEL_65;
      a14 = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_int__object___GetEnumerator)(
              v22,
              M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__GetEnumerator__);
      a15 = v23;
      while ( (((__int64 (__fastcall *)(__int64 *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int__object___MoveNext)(
                 &a14,
                 M_Method_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int__PhotonView__MoveNext__)
             & 1) != 0 )
      {
        ((void (__fastcall *)(__int64 *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int__object___get_Current)(
          &a14,
          M_Method_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int__PhotonView__get_Current__);
        if ( v24 == 0 )
          goto LABEL_65;
        v25 = v24;
        if ( *(_DWORD *)(v24 + 72) != 0
          && *(_BYTE *)(v24 + 104) != 0
          && (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_isActiveAndEnabled)(v24, 0) & 1) != 0 )
        {
          v26 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v26 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          }
          v27 = *(_QWORD *)(*(_QWORD *)(v26 + 184) + 160LL);
          if ( v27 == 0 )
            goto LABEL_65;
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_byte___Contains)(
                  v27,
                  *(unsigned __int8 *)(v25 + 32),
                  M_Method_System_Collections_Generic_HashSet_byte__Contains__)
              & 1) == 0 )
          {
            if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v28 = Photon_Pun_PhotonNetwork__OnSerializeWrite(v25);
            if ( v28 != 0 )
            {
              v29 = v28;
              if ( *(_DWORD *)(v25 + 72) == 1 )
                v30 = 1;
              else
                v30 = *(unsigned __int8 *)(v25 + 76);
              v31 = M_Photon_Pun_PhotonNetwork_TypeInfo;
              v32 = *(unsigned __int8 *)(v25 + 32);
              v42 = 0;
              if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
              {
                ((void (*)(void))unk_2D83AB4)();
                v31 = M_Photon_Pun_PhotonNetwork_TypeInfo;
              }
              if ( *(_QWORD *)(*(_QWORD *)(v31 + 184) + 496LL) == 0 )
                goto LABEL_65;
              v33 = v32 | ((unsigned __int64)(v30 != 0) << 8);
              if ( (((__int64 (*)(void))System_Collections_Generic_Dictionary_PhotonNetwork_RaiseEventBatch__object___TryGetValue)()
                  & 1) == 0 )
              {
                v34 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_PhotonNetwork_SerializeViewBatch_TypeInfo);
                a9 = a9 & 0xFFFFFFFFFFFF0000LL | v33;
                Photon_Pun_PhotonNetwork_SerializeViewBatch___ctor();
                v35 = M_Photon_Pun_PhotonNetwork_TypeInfo;
                v42 = v34;
                if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                {
                  ((void (*)(void))unk_2D83AB4)();
                  v35 = M_Photon_Pun_PhotonNetwork_TypeInfo;
                }
                v36 = *(_QWORD *)(*(_QWORD *)(v35 + 184) + 496LL);
                if ( v36 == 0 )
                  goto LABEL_65;
                ((void (__fastcall *)(__int64, unsigned __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_PhotonNetwork_RaiseEventBatch__object___Add)(
                  v36,
                  v33,
                  v34,
                  M_Method_System_Collections_Generic_Dictionary_PhotonNetwork_RaiseEventBatch__PhotonNetwork_SerializeViewBatch__Add__);
              }
              if ( v42 == 0 )
                goto LABEL_65;
              Photon_Pun_PhotonNetwork_SerializeViewBatch__Add(v42, v29);
              v37 = *(_QWORD *)(v42 + 24);
              if ( v37 == 0 )
                goto LABEL_65;
              v38 = *(_DWORD *)(v37 + 24);
              if ( v38 == (unsigned int)((__int64 (*)(void))System_Collections_Generic_List_object___get_Capacity)() )
              {
                if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                Photon_Pun_PhotonNetwork__SendSerializeViewBatch(v42);
              }
            }
          }
        }
      }
      v39 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v39 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      }
      v40 = *(_QWORD *)(*(_QWORD *)(v39 + 184) + 496LL);
      if ( v40 == 0 )
      {
LABEL_65:
        ((void (*)(void))unk_2D83BE0)();
        Photon_Pun_PhotonHandler__OnCreatedRoom();
        return;
      }
      ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_PhotonNetwork_RaiseEventBatch__object___GetEnumerator)(
        &a10,
        v40,
        M_Method_System_Collections_Generic_Dictionary_PhotonNetwork_RaiseEventBatch__PhotonNetwork_SerializeViewBatch__GetEnumerator__);
      while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_PhotonNetwork_RaiseEventBatch__object___MoveNext)(
                 &a10,
                 M_Method_System_Collections_Generic_Dictionary_Enumerator_PhotonNetwork_RaiseEventBatch__PhotonNetwork_SerializeViewBatch__MoveNext__)
             & 1) != 0 )
      {
        v41 = *((_QWORD *)&a11 + 1);
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        Photon_Pun_PhotonNetwork__SendSerializeViewBatch(v41);
      }
    }
  }
}


// ===== Photon.Pun.PhotonNetwork :: internal static void SetLevelInPropsIfSynced(object levelId)
// RVA 0x56714F4-0x5671960
void __fastcall Photon_Pun_PhotonNetwork__SetLevelInPropsIfSynced(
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
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  __int64 v21; // x0
  __int64 Item; // x20
  __int64 v23; // x0
  int ActiveSceneBuildIndex; // w21
  __int64 ActiveSceneName; // x22
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x8
  __int64 v30; // x20
  __int64 v31; // x0
  __int64 v32; // x20
  __int64 v33; // x0
  __int64 v34; // x0
  _QWORD *v35; // x0
  __int64 v36; // x20
  __int64 v37; // x0
  __int64 v38; // x0

  if ( (unk_6E3F8FE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Parameter_levelId_can_t_be_null_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_curScn);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PUN_cancels_an_ongoing_async_level_load__as_another_scene_sh);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Parameter_levelId_must_be_int_or_string_);
    unk_6E3F8FE = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E3F94B == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F94B = 1;
  }
  v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( *(_BYTE *)(*(_QWORD *)(v11 + 184) + 72LL) != 0 )
  {
    if ( *(_DWORD *)(v11 + 228) == 0 )
      v11 = ((__int64 (*)(void))unk_2D83AB4)();
    if ( (Photon_Pun_PhotonNetwork__get_IsMasterClient(v11) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Photon_Pun_PhotonNetwork__get_CurrentRoom();
      if ( v12 != 0 )
      {
        if ( a1 == 0 )
        {
          if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          JUMPOUT(0x62A98F0);
        }
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        Photon_Pun_PhotonNetwork__get_CurrentRoom();
        if ( v13 == 0 )
          goto LABEL_63;
        v14 = *(_QWORD *)(v13 + 24);
        if ( v14 == 0 )
          goto LABEL_63;
        if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
                v14,
                StringLiteral_curScn,
                M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__)
            & 1) != 0 )
        {
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          Photon_Pun_PhotonNetwork__get_CurrentRoom();
          if ( v15 == 0 )
            goto LABEL_63;
          v21 = *(_QWORD *)(v15 + 24);
          if ( v21 == 0 )
            goto LABEL_63;
          Item = ExitGames_Client_Photon_Hashtable__get_Item(v21, StringLiteral_curScn, 0, v16, v17, v18, v19, v20);
          v23 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 312LL))(
                  a1,
                  Item,
                  *(_QWORD *)(*(_QWORD *)a1 + 320LL));
          if ( (v23 & 1) != 0 )
            return;
          ActiveSceneBuildIndex = Photon_Pun_SceneManagerHelper__get_ActiveSceneBuildIndex(v23);
          ActiveSceneName = Photon_Pun_SceneManagerHelper__get_ActiveSceneName();
          HIDWORD(a10) = ActiveSceneBuildIndex;
          v26 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
          if ( ((*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 312LL))(
                  a1,
                  v26,
                  *(_QWORD *)(*(_QWORD *)a1 + 320LL))
              & 1) != 0 )
          {
            if ( Item == 0 )
              goto LABEL_63;
            if ( ((*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)Item + 312LL))(
                    Item,
                    ActiveSceneName,
                    *(_QWORD *)(*(_QWORD *)Item + 320LL))
                & 1) != 0 )
              return;
          }
          if ( ((*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 312LL))(
                  a1,
                  ActiveSceneName,
                  *(_QWORD *)(*(_QWORD *)a1 + 320LL))
              & 1) != 0 )
          {
            LODWORD(a10) = ActiveSceneBuildIndex;
            v27 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
            if ( Item == 0 )
              goto LABEL_63;
            if ( ((*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)Item + 312LL))(
                    Item,
                    v27,
                    *(_QWORD *)(*(_QWORD *)Item + 320LL))
                & 1) != 0 )
              return;
          }
        }
        v28 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v28 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        }
        v29 = *(_QWORD *)(*(_QWORD *)(v28 + 184) + 256LL);
        if ( v29 != 0 )
        {
          if ( *(_DWORD *)(v28 + 228) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v29 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 256LL);
            if ( v29 == 0 )
              goto LABEL_63;
          }
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AsyncOperation__get_isDone)(v29, 0) & 1) == 0 )
          {
            v30 = StringLiteral_PUN_cancels_an_ongoing_async_level_load__as_another_scene_sh;
            v31 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 360LL))(
                    a1,
                    *(_QWORD *)(*(_QWORD *)a1 + 368LL));
            v32 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v30, v31, 0);
            if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v32, 0);
          }
          v33 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v33 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          }
          v34 = *(_QWORD *)(*(_QWORD *)(v33 + 184) + 256LL);
          if ( v34 == 0 )
            goto LABEL_63;
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AsyncOperation__set_allowSceneActivation)(
            v34,
            0,
            0);
          v35 = (_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 256LL);
          *v35 = 0;
          ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(v35, 0);
        }
        v36 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
        ExitGames_Client_Photon_Hashtable___ctor();
        if ( *(_QWORD *)a1 == unk_6E4F650 )
        {
          HIDWORD(a9) = *(_DWORD *)((__int64 (__fastcall *)(__int64))unk_296BFE8)(a1);
          ((void (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a9 + 4);
          if ( v36 == 0 )
            goto LABEL_63;
        }
        else
        {
          if ( *(_QWORD *)a1 != unk_6E4F698 )
          {
            if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(
              StringLiteral_Parameter_levelId_must_be_int_or_string_,
              0);
LABEL_58:
            if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            Photon_Pun_PhotonNetwork__get_CurrentRoom();
            if ( v37 != 0 )
            {
              v38 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v37 + 392LL))(
                      v37,
                      v36,
                      0,
                      0,
                      *(_QWORD *)(*(_QWORD *)v37 + 400LL));
              Photon_Pun_PhotonNetwork__SendAllOutgoingCommands(v38);
              return;
            }
LABEL_63:
            ((void (*)(void))unk_2D83BE0)();
            Photon_Pun_PhotonHandler__OnRoomPropertiesUpdate();
            return;
          }
          if ( v36 == 0 )
            goto LABEL_63;
        }
        ExitGames_Client_Photon_Hashtable__set_Item();
        goto LABEL_58;
      }
    }
  }
}


// ===== Photon.Pun.PhotonNetwork :: internal static void LoadLevelIfSynced()
// RVA 0x56719AC-0x5671BE4
void Photon_Pun_PhotonNetwork__LoadLevelIfSynced()
{
  __int64 *v0; // x19
  __int64 v1; // x0
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x3
  __int64 v7; // x4
  __int64 v8; // x5
  __int64 v9; // x6
  __int64 v10; // x7
  __int64 v11; // x0
  __int64 *Item; // x0
  __int64 ActiveSceneName; // x0
  int ActiveSceneBuildIndex; // w0
  unsigned int *v15; // x0

  if ( (unk_6E3F8FD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_curScn);
    unk_6E3F8FD = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v0 = (_QWORD *)&unk_6E3F000;
  if ( unk_6E3F94B == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F94B = 1;
  }
  v1 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v1 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( *(_BYTE *)(*(_QWORD *)(v1 + 184) + 72LL) == 0 )
    return;
  if ( *(_DWORD *)(v1 + 228) == 0 )
    v1 = ((__int64 (*)(void))unk_2D83AB4)();
  if ( (Photon_Pun_PhotonNetwork__get_IsMasterClient(v1) & 1) != 0 )
    return;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__get_CurrentRoom();
  if ( v2 == 0 )
    return;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__get_CurrentRoom();
  if ( v3 == 0 )
    goto LABEL_40;
  v4 = *(_QWORD *)(v3 + 24);
  if ( v4 == 0 )
    goto LABEL_40;
  v0 = &StringLiteral_curScn;
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
          v4,
          StringLiteral_curScn,
          M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__)
      & 1) == 0 )
    return;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__get_CurrentRoom();
  if ( v5 == 0 || (v11 = *(_QWORD *)(v5 + 24)) == 0 )
  {
LABEL_40:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_41;
  }
  Item = (__int64 *)ExitGames_Client_Photon_Hashtable__get_Item(v11, StringLiteral_curScn, 0, v6, v7, v8, v9, v10);
  if ( Item == nullptr )
    return;
  v0 = Item;
  if ( *Item == unk_6E4F650 )
  {
    ActiveSceneBuildIndex = Photon_Pun_SceneManagerHelper__get_ActiveSceneBuildIndex(Item);
    if ( *(_QWORD *)(*v0 + 64) == *(_QWORD *)(unk_6E4F650 + 64LL) )
    {
      if ( ActiveSceneBuildIndex != *(_DWORD *)((__int64 (__fastcall *)(__int64 *))unk_2D83AC0)(v0) )
      {
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v15 = (unsigned int *)((__int64 (__fastcall *)(__int64 *, _QWORD))unk_296BFE8)(v0, unk_6E4F650);
        Photon_Pun_PhotonNetwork__LoadLevel(*v15);
      }
      return;
    }
LABEL_41:
    ((void (__fastcall *)(__int64 *))unk_2D83F60)(v0);
    Photon_Pun_PhotonHandler__OnPlayerPropertiesUpdate();
    return;
  }
  if ( *Item != unk_6E4F698 )
    return;
  ActiveSceneName = Photon_Pun_SceneManagerHelper__get_ActiveSceneName();
  if ( *v0 != unk_6E4F698 )
    goto LABEL_41;
  if ( (((__int64 (__fastcall *)(__int64, __int64 *, _QWORD))System_String__op_Inequality)(ActiveSceneName, v0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( *v0 == unk_6E4F698 )
    {
      Photon_Pun_PhotonNetwork__LoadLevel_0(v0);
      return;
    }
    goto LABEL_41;
  }
}


// ===== Photon.Pun.PhotonNetwork :: public static NonAllocDictionary.ValueIterator<int, PhotonView> get_PhotonViewCollection()
// RVA 0x5671D88-0x5671E00
__int64 Photon_Pun_PhotonNetwork__get_PhotonViewCollection()
{
  __int64 v0; // x0
  __int64 v1; // x0
  __int64 v2; // x1

  if ( (unk_6E3F8C7 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__get_Values__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F8C7 = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( *(_QWORD *)(*(_QWORD *)(v0 + 184) + 176LL) != 0 )
    JUMPOUT(0x3DEFA14);
  v1 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonView__get_IsRoomView(v1, v2);
}


// ===== Photon.Pun.PhotonNetwork :: public static int get_ViewCount()
// RVA 0x56725CC-0x5672644
__int64 Photon_Pun_PhotonNetwork__get_ViewCount()
{
  __int64 v0; // x0
  __int64 v1; // x0

  if ( (unk_6E3F8C8 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F8C8 = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( *(_QWORD *)(*(_QWORD *)(v0 + 184) + 176LL) != 0 )
    JUMPOUT(0x3DEFA48);
  v1 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__get_IsMasterClient(v1);
}


// ===== Photon.Pun.PhotonNetwork :: public static bool get_IsMasterClient()
// RVA 0x5672644-0x5672744
__int64 Photon_Pun_PhotonNetwork__get_IsMasterClient()
{
  __int64 v0; // x0
  __int64 v1; // x8
  __int64 v3; // x8
  __int64 v4; // x8
  int v5; // w19
  __int64 LocalPlayer; // x0
  __int64 v7; // x0
  __int64 v8; // x1

  if ( (unk_6E3F872 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F872 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E3F949 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F949 = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v1 = *(_QWORD *)(v0 + 184);
  if ( *(_BYTE *)(v1 + 56) != 0 )
    return 1;
  if ( *(_DWORD *)(v0 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    v1 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  }
  v3 = *(_QWORD *)(v1 + 8);
  if ( v3 != 0 )
  {
    if ( *(_QWORD *)(v3 + 296) == 0 )
      return 0;
    if ( *(_DWORD *)(v0 + 228) != 0
      || (v0 = ((__int64 (*)(void))unk_2D83AB4)(),
          (v3 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL)) != 0) )
    {
      v4 = *(_QWORD *)(v3 + 296);
      if ( v4 != 0 )
      {
        v5 = *(_DWORD *)(v4 + 72);
        LocalPlayer = Photon_Pun_PhotonNetwork__get_LocalPlayer(v0);
        if ( LocalPlayer != 0 )
          return v5 == *(_DWORD *)(LocalPlayer + 24);
      }
    }
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonView__RebuildControllerCache(v7, v8);
}


// ===== Photon.Pun.PhotonNetwork :: internal static void OwnershipUpdate(int[] viewOwnerPairs, int targetActor = -1)
// RVA 0x56727CC-0x56728D0
void __fastcall Photon_Pun_PhotonNetwork__OwnershipUpdate(__int64 a1, int a2)
{
  __int64 v4; // x0
  int v5; // w8
  __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x10
  __int64 *v9; // x9
  __int64 v10; // x20
  __int64 v11; // x8
  __int64 v12; // x21

  if ( (unk_6E3F8E2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    unk_6E3F8E2 = 1;
  }
  v4 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  v5 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
  if ( a2 == -1 )
  {
    if ( v5 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v4 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v9 = (__int64 *)(*(_QWORD *)(v4 + 184) + 416LL);
    goto LABEL_13;
  }
  if ( v5 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v4 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v6 = *(_QWORD *)(v4 + 184);
  v7 = *(_QWORD *)(v6 + 424);
  if ( v7 == 0 || (v8 = *(_QWORD *)(v7 + 24)) == 0 )
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_19;
  }
  if ( *(_DWORD *)(v8 + 24) == 0 )
  {
LABEL_19:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(v4);
    Photon_Pun_PhotonHandler__OnLeftRoom();
    return;
  }
  v9 = (__int64 *)(v6 + 424);
  *(_DWORD *)(v8 + 32) = a2;
LABEL_13:
  v10 = *v9;
  v11 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    v11 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
    v4 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v12 = **(_QWORD **)(v11 + 184);
  if ( *(_DWORD *)(v4 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__RaiseEventInternal(212, a1, v10, v12);
}


// ===== Photon.Pun.PhotonNetwork :: public static Player get_MasterClient()
// RVA 0x5672EE8-0x5673010
void Photon_Pun_PhotonNetwork__get_MasterClient()
{
  __int64 v0; // x0
  __int64 v1; // x8
  int v2; // w9
  __int64 v3; // x8
  unsigned int *v4; // x0
  _QWORD *v5; // x0

  if ( (unk_6E3F873 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F873 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E3F949 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F949 = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v1 = *(_QWORD *)(v0 + 184);
  v2 = *(_DWORD *)(v0 + 228);
  if ( *(_BYTE *)(v1 + 56) != 0 )
  {
    if ( v2 == 0 )
      v0 = ((__int64 (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__get_LocalPlayer(v0);
  }
  else
  {
    if ( v2 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      v1 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
    }
    v3 = *(_QWORD *)(v1 + 8);
    if ( v3 != 0 )
    {
      if ( *(_DWORD *)(v0 + 228) != 0
        || (((void (*)(void))unk_2D83AB4)(),
            v0 = M_Photon_Pun_PhotonNetwork_TypeInfo,
            (v3 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL)) != 0) )
      {
        if ( *(_QWORD *)(v3 + 296) == 0 )
          return;
        if ( *(_DWORD *)(v0 + 228) != 0
          || (((void (*)(void))unk_2D83AB4)(),
              (v3 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL)) != 0) )
        {
          v4 = *(unsigned int **)(v3 + 296);
          if ( v4 != nullptr )
          {
            (*(void (__fastcall **)(unsigned int *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v4 + 472LL))(
              v4,
              v4[18],
              0,
              *(_QWORD *)(*(_QWORD *)v4 + 480LL));
            return;
          }
        }
      }
      v5 = (_QWORD *)((__int64 (*)(void))unk_2D83BE0)();
      Photon_Pun_PhotonHandler___ctor(v5);
    }
  }
}


// ===== Photon.Pun.PhotonNetwork :: internal static void NewSceneLoaded()
// RVA 0x56731FC-0x567368C
__int64 __fastcall Photon_Pun_PhotonNetwork__NewSceneLoaded(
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
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  _QWORD *v14; // x23
  _QWORD *v15; // x24
  _QWORD *v16; // x25
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x0
  int v20; // w9
  __int64 v21; // x1
  __int64 v22; // x2
  __int64 v23; // x3
  __int64 v24; // x4
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7
  __int64 ActiveSceneName; // x20
  __int64 v29; // x20
  __int64 v30; // x0
  __int64 result; // x0
  __int64 v32; // x1
  unsigned int v33; // w21
  __int64 v34; // x1
  __int64 v35; // x22
  __int64 v36; // x8
  __int64 v37; // x9
  __int64 v38; // x10
  unsigned int v39; // w21
  unsigned int v40; // w0
  __int64 v41; // x8
  unsigned int v42; // w22
  int v43; // w8
  __int64 v44; // x0
  __int64 v45; // x19
  __int64 v46; // x0
  __int64 v47; // x21
  int v48; // w1
  __int64 v49; // x21
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x1
  char v53; // w2
  __int64 v54; // x3
  char v55; // w4
  __int64 v56; // x5
  __int64 v57; // x6
  int v58; // w7
  float v59; // s0
  float v60; // s1
  float v61; // s2
  float v62; // s3
  float v63; // s4
  float v64; // s5
  float v65; // s6

  if ( (unk_6E3F8F3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__PhotonView__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__PhotonView__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int__PhotonView__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int__PhotonView__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int__PhotonView__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_New_level_loaded__Removed_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__scene_view_IDs_from_last_level_);
    unk_6E3F8F3 = 1;
  }
  v17 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  a13 = 0;
  a14 = 0;
  HIDWORD(a12) = 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v17 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v18 = *(_QWORD *)(v17 + 184);
  if ( *(_BYTE *)(v18 + 209) != 0 )
  {
    if ( *(_DWORD *)(v17 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v18 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
    }
    *(_QWORD *)(v18 + 256) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v18 + 256, 0);
    v19 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    v20 = unk_6E3F94A;
    *(_BYTE *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 209LL) = 0;
    if ( v20 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
      v19 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      unk_6E3F94A = 1;
    }
    if ( *(_DWORD *)(v19 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v19 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    *(_BYTE *)(*(_QWORD *)(v19 + 184) + 84LL) = 1;
  }
  else
  {
    ActiveSceneName = Photon_Pun_SceneManagerHelper__get_ActiveSceneName();
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
    Photon_Pun_PhotonNetwork__SetLevelInPropsIfSynced(ActiveSceneName, v21, v22, v23, v24, v25, v26, v27);
  }
  v29 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int____ctor)(
    v29,
    M_Method_System_Collections_Generic_List_int___ctor__);
  v30 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v30 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  result = *(_QWORD *)(*(_QWORD *)(v30 + 184) + 176LL);
  if ( result != 0 )
  {
    v14 = &M_Method_System_Collections_Generic_List_int__get_Item__;
    v15 = &M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__Remove__;
    v16 = &M_Method_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int__PhotonView__Dispose__;
    a13 = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_int__object___GetEnumerator)(
            result,
            M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__GetEnumerator__);
    a14 = v32;
    a10 = 0;
    a11 = &a13;
    while ( 1 )
    {
      do
      {
        if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int__object___MoveNext)(
                &a13,
                M_Method_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int__PhotonView__MoveNext__)
            & 1) == 0 )
        {
          result = ((__int64 (__fastcall *)(__int64 *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int__object___Dispose)(
                     &a13,
                     M_Method_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int__PhotonView__Dispose__);
          goto LABEL_30;
        }
        v33 = ((__int64 (__fastcall *)(__int64 *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int__object___get_Current)(
                &a13,
                M_Method_ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int__PhotonView__get_Current__);
        v35 = v34;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
      }
      while ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v35, 0, 0) & 1) == 0 );
      if ( v29 == 0 )
        break;
      v36 = *(_QWORD *)(v29 + 16);
      v37 = M_Method_System_Collections_Generic_List_int__Add__;
      ++*(_DWORD *)(v29 + 28);
      if ( v36 == 0 )
        break;
      v38 = *(int *)(v29 + 24);
      if ( (unsigned int)v38 >= *(_DWORD *)(v36 + 24) )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
          v29,
          v33,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v37 + 32) + 192LL) + 112LL));
      }
      else
      {
        *(_DWORD *)(v29 + 24) = v38 + 1;
        *(_DWORD *)(v36 + 4 * v38 + 32) = v33;
      }
    }
    result = ((__int64 (*)(void))unk_2D83BE0)();
  }
  while ( 1 )
  {
    v46 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    v47 = v46;
    if ( v48 != 1 )
      break;
    v49 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v46);
    a10 = v49;
    ((void (*)(void))__cxa_end_catch)();
    result = ((__int64 (__fastcall *)(__int64 *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_PairIterator_int__object___Dispose)(
               a11,
               *v16);
    if ( v49 != 0 )
    {
      v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v49);
      break;
    }
LABEL_30:
    if ( v29 != 0 )
    {
      if ( *(int *)(v29 + 24) < 1 )
        return result;
      v39 = 0;
      while ( 1 )
      {
        v40 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___get_Item)(
                v29,
                v39,
                *v14);
        v41 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        v42 = v40;
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        {
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
          v41 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        }
        result = *(_QWORD *)(*(_QWORD *)(v41 + 184) + 176LL);
        if ( result == 0 )
          break;
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_int__object___Remove)(
                   result,
                   v42,
                   *v15);
        v43 = *(_DWORD *)(v29 + 24);
        if ( (int)++v39 >= v43 )
        {
          if ( v43 >= 1 )
          {
            result = M_Photon_Pun_PhotonNetwork_TypeInfo;
            if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              result = M_Photon_Pun_PhotonNetwork_TypeInfo;
            }
            if ( *(int *)(*(_QWORD *)(result + 184) + 36LL) >= 1 )
            {
              HIDWORD(a12) = *(_DWORD *)(v29 + 24);
              v44 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a12 + 4, 0);
              v45 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                      StringLiteral_New_level_loaded__Removed_,
                      v44,
                      StringLiteral__scene_view_IDs_from_last_level_,
                      0);
              if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
              return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v45, 0);
            }
          }
          return result;
        }
      }
    }
  }
  ((void (__fastcall *)(__int64 *))unk_2CF231C)(&a10);
  v50 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v47);
  v51 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v50);
  return Photon_Pun_InstantiateParameters___ctor(
           v51,
           v52,
           v53,
           v54,
           v55,
           v56,
           v57,
           v58,
           v59,
           v60,
           v61,
           v62,
           v63,
           v64,
           v65);
}


// ===== Photon.Pun.PhotonNetwork :: public static string get_GameVersion()
// RVA 0x567375C-0x56737B4
__int64 Photon_Pun_PhotonNetwork__get_GameVersion()
{
  __int64 v0; // x0

  if ( (unk_6E3F84B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F84B = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  return **(_QWORD **)(v0 + 184);
}


// ===== Photon.Pun.PhotonNetwork :: public static void set_GameVersion(string value)
// RVA 0x56737B4-0x5673884
__int64 __fastcall Photon_Pun_PhotonNetwork__set_GameVersion(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (unk_6E3F84C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0___1__7);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_2_56);
    unk_6E3F84C = 1;
  }
  v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  **(_QWORD **)(v2 + 184) = a1;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL), a1);
  v3 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL);
  v4 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Format_0)(
         StringLiteral__0___1__7,
         a1,
         StringLiteral_2_56,
         0);
  if ( v3 != 0 )
  {
    *(_QWORD *)(v3 + 24) = v4;
    JUMPOUT(0x2D838E4);
  }
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
  return Photon_Pun_PhotonNetwork__get_AppVersion(v5);
}


// ===== Photon.Pun.PhotonNetwork :: public static string get_AppVersion()
// RVA 0x5673884-0x56738E8
__int64 Photon_Pun_PhotonNetwork__get_AppVersion()
{
  __int64 v0; // x0
  __int64 v1; // x8
  __int64 v3; // x0

  if ( (unk_6E3F84D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F84D = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
  if ( v1 != 0 )
    return *(_QWORD *)(v1 + 24);
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__LoadOrCreateSettings(v3);
}


// ===== Photon.Pun.PhotonNetwork :: public static void LoadOrCreateSettings(bool reload = False)
// RVA 0x56738E8-0x5673CA4
__int64 __fastcall Photon_Pun_PhotonNetwork__LoadOrCreateSettings(char a1)
{
  __int64 v2; // x0
  int v3; // w8
  __int64 v4; // x0
  __int64 v5; // x19
  __int64 v6; // x19
  __int64 v7; // x0
  __int64 v8; // x19
  __int64 v9; // x1
  __int64 v10; // x8
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x19
  __int64 result; // x0
  __int64 v16; // x0
  __int64 v17; // x19
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x1
  __int64 v21; // x8
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x19

  if ( (unk_6E3F8C5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_ServerSettings_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_ServerSettings_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_photonServerSettings_is_not_null__Will_not_LoadOrCreateSetti);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Failed_to_create_ServerSettings__PUN_is_unable_to_run_this_w);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PhotonServerSettings);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ServerSettings);
    unk_6E3F8C5 = 1;
  }
  v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  v3 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
  if ( (a1 & 1) != 0 )
  {
    if ( v3 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v4 = *(_QWORD *)(v2 + 184);
    *(_QWORD *)(v4 + 24) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v4 + 24, 0);
  }
  else
  {
    if ( v3 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v5 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 24LL);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      JUMPOUT(0x62A6F24);
    }
  }
  v6 = M_Photon_Pun_ServerSettings_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v6, 0);
  v8 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Resources__Load_0)(
         StringLiteral_PhotonServerSettings,
         v7,
         0);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
  if ( v8 != 0 )
  {
    v9 = M_Photon_Pun_ServerSettings_TypeInfo;
    v10 = *(unsigned __int8 *)(M_Photon_Pun_ServerSettings_TypeInfo + 304LL);
    if ( *(unsigned __int8 *)(*(_QWORD *)v8 + 304LL) < (unsigned int)v10
      || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v8 + 200LL) + 8 * v10 - 8) != M_Photon_Pun_ServerSettings_TypeInfo
      || (v11 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL),
          *(_QWORD *)(v11 + 24) = v8,
          v12 = v11 + 24,
          *(unsigned __int8 *)(*(_QWORD *)v8 + 304LL) < (unsigned int)v10)
      || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v8 + 200LL) + 8 * v10 - 8) != v9 )
    {
      while ( 1 )
      {
        ((void (__fastcall *)(__int64))unk_2D83F60)(v8);
LABEL_41:
        ((void (__fastcall *)(__int64))unk_2D83AB4)(v19);
        if ( v8 == 0 )
          goto LABEL_42;
LABEL_36:
        v20 = M_Photon_Pun_ServerSettings_TypeInfo;
        v21 = *(unsigned __int8 *)(M_Photon_Pun_ServerSettings_TypeInfo + 304LL);
        if ( *(unsigned __int8 *)(*(_QWORD *)v8 + 304LL) >= (unsigned int)v21
          && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v8 + 200LL) + 8 * v21 - 8) == M_Photon_Pun_ServerSettings_TypeInfo )
        {
          v22 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
          *(_QWORD *)(v22 + 24) = v8;
          v23 = v22 + 24;
          if ( *(unsigned __int8 *)(*(_QWORD *)v8 + 304LL) >= (unsigned int)v21
            && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v8 + 200LL) + 8 * v21 - 8) == v20 )
          {
            goto LABEL_43;
          }
        }
      }
    }
  }
  else
  {
    v13 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
    *(_QWORD *)(v13 + 24) = 0;
    v12 = v13 + 24;
  }
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12, v8);
  v14 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 24LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v14, 0, 0);
  if ( (result & 1) != 0 )
    return result;
  v16 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v16 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v17 = *(_QWORD *)(*(_QWORD *)(v16 + 184) + 24LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v17, 0, 0);
  if ( (result & 1) == 0 )
    return result;
  v18 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_ScriptableObject__CreateInstance)(
          StringLiteral_ServerSettings,
          0);
  v19 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  v8 = v18;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    goto LABEL_41;
  if ( v18 != 0 )
    goto LABEL_36;
LABEL_42:
  v24 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  *(_QWORD *)(v24 + 24) = 0;
  v23 = v24 + 24;
LABEL_43:
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23, v8);
  v25 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 24LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v25, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A98F0);
  }
  return result;
}


// ===== Photon.Pun.PhotonNetwork :: private static void set_PhotonServerSettings(ServerSettings value)
// RVA 0x5673CA4-0x5673D04
void __fastcall Photon_Pun_PhotonNetwork__set_PhotonServerSettings(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E3F84F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F84F = 1;
  }
  v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  *(_QWORD *)(*(_QWORD *)(v2 + 184) + 24LL) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Pun.PhotonNetwork :: public static string get_ServerAddress()
// RVA 0x5673D04-0x5673DAC
__int64 __fastcall Photon_Pun_PhotonNetwork__get_ServerAddress(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x0
  __int64 v12; // x0

  if ( (unk_6E3F850 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__not_connected__0);
    unk_6E3F850 = 1;
  }
  v8 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v8 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v9 = *(_QWORD *)(*(_QWORD *)(v8 + 184) + 8LL);
  if ( v9 == 0 )
    return StringLiteral__not_connected__0;
  if ( *(_DWORD *)(v8 + 228) != 0 )
    return Photon_Realtime_LoadBalancingClient__get_CurrentServerAddress(v9, 0, a3, a4, a5, a6, a7, a8);
  v10 = ((__int64 (*)(void))unk_2D83AB4)();
  v9 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL);
  if ( v9 != 0 )
    return Photon_Realtime_LoadBalancingClient__get_CurrentServerAddress(v9, 0, a3, a4, a5, a6, a7, a8);
  v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v10);
  return Photon_Pun_PhotonNetwork__get_CloudRegion(v12);
}


// ===== Photon.Pun.PhotonNetwork :: public static string get_CloudRegion()
// RVA 0x5673DAC-0x5673E68
__int64 Photon_Pun_PhotonNetwork__get_CloudRegion()
{
  __int64 v0; // x0
  __int64 v1; // x0
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x0

  if ( (unk_6E3F851 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F851 = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL) == 0 )
    return 0;
  if ( *(_DWORD *)(v0 + 228) == 0 )
    v0 = ((__int64 (*)(void))unk_2D83AB4)();
  if ( (Photon_Pun_PhotonNetwork__get_IsConnected(v0) & 1) == 0 )
    return 0;
  v1 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    v1 = ((__int64 (*)(void))unk_2D83AB4)();
  if ( (unsigned int)Photon_Pun_PhotonNetwork__get_Server(v1) == 2 )
    return 0;
  v3 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v3 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v4 = *(_QWORD *)(*(_QWORD *)(v3 + 184) + 8LL);
  if ( v4 != 0 )
    return *(_QWORD *)(v4 + 344);
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__get_IsConnected(v5);
}


// ===== Photon.Pun.PhotonNetwork :: public static bool get_IsConnected()
// RVA 0x5673E68-0x5673F50
__int64 Photon_Pun_PhotonNetwork__get_IsConnected()
{
  __int64 v0; // x0
  __int64 v1; // x8
  __int64 v3; // x8
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (unk_6E3F855 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F855 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E3F949 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F949 = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v1 = *(_QWORD *)(v0 + 184);
  if ( *(_BYTE *)(v1 + 56) != 0 )
    return 1;
  if ( *(_DWORD *)(v0 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    v1 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  }
  v3 = *(_QWORD *)(v1 + 8);
  if ( v3 == 0 )
    return 0;
  if ( *(_DWORD *)(v0 + 228) != 0 )
    return Photon_Realtime_LoadBalancingClient__get_IsConnected(v3);
  v4 = ((__int64 (*)(void))unk_2D83AB4)();
  v3 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL);
  if ( v3 != 0 )
    return Photon_Realtime_LoadBalancingClient__get_IsConnected(v3);
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
  return Photon_Pun_PhotonNetwork__get_Server(v5);
}


// ===== Photon.Pun.PhotonNetwork :: public static ServerConnection get_Server()
// RVA 0x5673F50-0x567403C
__int64 Photon_Pun_PhotonNetwork__get_Server()
{
  __int64 v0; // x0
  __int64 v1; // x8
  int v2; // w9
  __int64 v3; // x0
  __int64 v5; // x8
  __int64 v6; // x0
  __int64 v7; // x0

  if ( (unk_6E3F858 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F858 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E3F949 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F949 = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v1 = *(_QWORD *)(v0 + 184);
  v2 = *(_DWORD *)(v0 + 228);
  if ( *(_BYTE *)(v1 + 56) != 0 )
  {
    if ( v2 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__get_CurrentRoom();
    return v3 != 0;
  }
  else
  {
    if ( v2 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      v1 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
    }
    v5 = *(_QWORD *)(v1 + 8);
    if ( v5 != 0 )
    {
      if ( *(_DWORD *)(v0 + 228) != 0 )
        return *(unsigned int *)(v5 + 136);
      v6 = ((__int64 (*)(void))unk_2D83AB4)();
      v5 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL);
      if ( v5 != 0 )
      {
        return *(unsigned int *)(v5 + 136);
      }
      else
      {
        v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v6);
        return Photon_Pun_PhotonNetwork__get_CurrentCluster(v7);
      }
    }
    else
    {
      return 2;
    }
  }
}


// ===== Photon.Pun.PhotonNetwork :: public static string get_CurrentCluster()
// RVA 0x567403C-0x56740C4
__int64 Photon_Pun_PhotonNetwork__get_CurrentCluster()
{
  __int64 v0; // x0
  __int64 v1; // x8
  __int64 v2; // x0
  __int64 v4; // x0

  if ( (unk_6E3F852 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F852 = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
  if ( v1 == 0 )
    return 0;
  if ( *(_DWORD *)(v0 + 228) != 0 )
    return *(_QWORD *)(v1 + 352);
  v2 = ((__int64 (*)(void))unk_2D83AB4)();
  v1 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL);
  if ( v1 != 0 )
    return *(_QWORD *)(v1 + 352);
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
  return Photon_Pun_PhotonNetwork__get_BestRegionSummaryInPreferences(v4);
}


// ===== Photon.Pun.PhotonNetwork :: public static string get_BestRegionSummaryInPreferences()
// RVA 0x56740C4-0x567410C
void Photon_Pun_PhotonNetwork__get_BestRegionSummaryInPreferences()
{
  if ( (unk_6E3F853 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_PUNCloudBestRegion);
    unk_6E3F853 = 1;
  }
  JUMPOUT(0x62E6988);
}


// ===== Photon.Pun.PhotonNetwork :: internal static void set_BestRegionSummaryInPreferences(string value)
// RVA 0x567410C-0x5674198
__int64 __fastcall Photon_Pun_PhotonNetwork__set_BestRegionSummaryInPreferences(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E3F854 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_PUNCloudBestRegion);
    unk_6E3F854 = 1;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a1, 0) & 1) != 0 )
    JUMPOUT(0x62E6E84);
  if ( a1 != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 360LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 368LL));
    JUMPOUT(0x62E6930);
  }
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__get_IsConnectedAndReady(v2);
}


// ===== Photon.Pun.PhotonNetwork :: public static bool get_IsConnectedAndReady()
// RVA 0x5674198-0x5674280
__int64 Photon_Pun_PhotonNetwork__get_IsConnectedAndReady()
{
  __int64 v0; // x0
  __int64 v1; // x8
  __int64 v3; // x8
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (unk_6E3F856 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F856 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E3F949 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F949 = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v1 = *(_QWORD *)(v0 + 184);
  if ( *(_BYTE *)(v1 + 56) != 0 )
    return 1;
  if ( *(_DWORD *)(v0 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    v1 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  }
  v3 = *(_QWORD *)(v1 + 8);
  if ( v3 == 0 )
    return 0;
  if ( *(_DWORD *)(v0 + 228) != 0 )
    return Photon_Realtime_LoadBalancingClient__get_IsConnectedAndReady(v3);
  v4 = ((__int64 (*)(void))unk_2D83AB4)();
  v3 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL);
  if ( v3 != 0 )
    return Photon_Realtime_LoadBalancingClient__get_IsConnectedAndReady(v3);
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
  return Photon_Pun_PhotonNetwork__get_NetworkClientState(v5);
}


// ===== Photon.Pun.PhotonNetwork :: public static ClientState get_NetworkClientState()
// RVA 0x5674280-0x567437C
__int64 Photon_Pun_PhotonNetwork__get_NetworkClientState()
{
  __int64 v0; // x0
  __int64 v1; // x8
  int v2; // w9
  __int64 v4; // x8
  __int64 v5; // x0
  __int64 v6; // x0

  if ( (unk_6E3F857 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F857 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E3F949 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F949 = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v1 = *(_QWORD *)(v0 + 184);
  v2 = *(_DWORD *)(v0 + 228);
  if ( *(_BYTE *)(v1 + 56) != 0 )
  {
    if ( v2 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v1 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
    }
    if ( *(_QWORD *)(v1 + 64) != 0 )
      return 9;
    else
      return 15;
  }
  else
  {
    if ( v2 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      v1 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
    }
    v4 = *(_QWORD *)(v1 + 8);
    if ( v4 != 0 )
    {
      if ( *(_DWORD *)(v0 + 228) != 0 )
        return *(unsigned int *)(v4 + 156);
      v5 = ((__int64 (*)(void))unk_2D83AB4)();
      v4 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL);
      if ( v4 != 0 )
      {
        return *(unsigned int *)(v4 + 156);
      }
      else
      {
        v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
        return Photon_Pun_PhotonNetwork__get_AuthValues(v6);
      }
    }
    else
    {
      return 14;
    }
  }
}


// ===== Photon.Pun.PhotonNetwork :: public static AuthenticationValues get_AuthValues()
// RVA 0x567437C-0x5674404
__int64 Photon_Pun_PhotonNetwork__get_AuthValues()
{
  __int64 v0; // x0
  __int64 v1; // x8
  __int64 v2; // x0
  __int64 v4; // x0

  if ( (unk_6E3F859 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F859 = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
  if ( v1 == 0 )
    return 0;
  if ( *(_DWORD *)(v0 + 228) != 0 )
    return *(_QWORD *)(v1 + 48);
  v2 = ((__int64 (*)(void))unk_2D83AB4)();
  v1 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL);
  if ( v1 != 0 )
    return *(_QWORD *)(v1 + 48);
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
  return Photon_Pun_PhotonNetwork__set_AuthValues(v4);
}


// ===== Photon.Pun.PhotonNetwork :: public static void set_AuthValues(AuthenticationValues value)
// RVA 0x5674404-0x567449C
__int64 __fastcall Photon_Pun_PhotonNetwork__set_AuthValues(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x8
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (unk_6E3F85A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F85A = 1;
  }
  result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(result + 184) + 8LL);
  if ( v3 != 0 )
  {
    if ( *(_DWORD *)(result + 228) != 0
      || (v4 = ((__int64 (*)(void))unk_2D83AB4)(),
          (v3 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL)) != 0) )
    {
      *(_QWORD *)(v3 + 48) = a1;
      JUMPOUT(0x2D838E4);
    }
    v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
    return Photon_Pun_PhotonNetwork__get_CurrentLobby(v5);
  }
  return result;
}


// ===== Photon.Pun.PhotonNetwork :: public static TypedLobby get_CurrentLobby()
// RVA 0x567449C-0x5674500
__int64 Photon_Pun_PhotonNetwork__get_CurrentLobby()
{
  __int64 v0; // x0
  __int64 v1; // x8
  __int64 v3; // x0

  if ( (unk_6E3F85B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F85B = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
  if ( v1 != 0 )
    return *(_QWORD *)(v1 + 264);
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__get_LocalPlayer(v3);
}


// ===== Photon.Pun.PhotonNetwork :: public static Player get_LocalPlayer()
// RVA 0x5674500-0x5674588
__int64 Photon_Pun_PhotonNetwork__get_LocalPlayer()
{
  __int64 v0; // x0
  __int64 v1; // x8
  __int64 v2; // x0
  __int64 v4; // x0

  if ( (unk_6E3F85D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F85D = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
  if ( v1 == 0 )
    return 0;
  if ( *(_DWORD *)(v0 + 228) != 0 )
    return *(_QWORD *)(v1 + 288);
  v2 = ((__int64 (*)(void))unk_2D83AB4)();
  v1 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL);
  if ( v1 != 0 )
    return *(_QWORD *)(v1 + 288);
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
  return Photon_Pun_PhotonNetwork__get_NickName(v4);
}


// ===== Photon.Pun.PhotonNetwork :: public static string get_NickName()
// RVA 0x5674588-0x56745EC
__int64 __fastcall Photon_Pun_PhotonNetwork__get_NickName(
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
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v12; // x0

  if ( (unk_6E3F85E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F85E = 1;
  }
  v9 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v9 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v10 = *(_QWORD *)(*(_QWORD *)(v9 + 184) + 8LL);
  if ( v10 != 0 )
    return Photon_Realtime_LoadBalancingClient__get_NickName(v10, 0, a3, a4, a5, a6, a7, a8, a9);
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__set_NickName(v12);
}


// ===== Photon.Pun.PhotonNetwork :: public static void set_NickName(string value)
// RVA 0x56745EC-0x5674658
__int64 Photon_Pun_PhotonNetwork__set_NickName()
{
  __int64 v0; // x0
  __int64 v1; // x0
  __int64 v3; // x0

  if ( (unk_6E3F85F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F85F = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
  if ( v1 != 0 )
    return Photon_Realtime_LoadBalancingClient__set_NickName(v1);
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__get_PlayerList(v3);
}


// ===== Photon.Pun.PhotonNetwork :: public static Player[] get_PlayerList()
// RVA 0x5674658-0x5674800
__int64 Photon_Pun_PhotonNetwork__get_PlayerList()
{
  __int64 v0; // x0
  __int64 v1; // x0
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x19
  __int64 *v5; // x9
  __int64 v6; // x20
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x0

  if ( (unk_6E3F860 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Player__get_Values__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_OrderBy_Player__int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_ToArray_Player___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_Player__int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Player___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_PhotonNetwork___c__get_PlayerList_b__47_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork___c_TypeInfo);
    unk_6E3F860 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__get_CurrentRoom();
  if ( v0 == 0 )
    JUMPOUT(0x2D83A24);
  v1 = *(_QWORD *)(v0 + 112);
  if ( v1 != 0 )
  {
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Values)(
           v1,
           M_Method_System_Collections_Generic_Dictionary_int__Player__get_Values__);
    v3 = M_Photon_Pun_PhotonNetwork___c_TypeInfo;
    v4 = v2;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork___c_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork___c_TypeInfo);
      v3 = M_Photon_Pun_PhotonNetwork___c_TypeInfo;
    }
    v5 = *(__int64 **)(v3 + 184);
    v6 = v5[1];
    if ( v6 == 0 )
    {
      if ( *(_DWORD *)(v3 + 228) == 0 )
      {
        ((void (__fastcall *)(__int64))unk_2D83AB4)(v3);
        v5 = *(__int64 **)(M_Photon_Pun_PhotonNetwork___c_TypeInfo + 184LL);
      }
      v7 = *v5;
      v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_Player__int__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__int____ctor)(
        v6,
        v7,
        M_Method_Photon_Pun_PhotonNetwork___c__get_PlayerList_b__47_0__,
        0);
      v8 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork___c_TypeInfo + 184LL);
      *(_QWORD *)(v8 + 8) = v6;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v8 + 8, v6);
    }
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__OrderBy_object__int_)(
      v4,
      v6,
      M_Method_System_Linq_Enumerable_OrderBy_Player__int___);
    JUMPOUT(0x348076C);
  }
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__get_PlayerListOthers(v9);
}


// ===== Photon.Pun.PhotonNetwork :: public static Player[] get_PlayerListOthers()
// RVA 0x5674800-0x5674A68
__int64 Photon_Pun_PhotonNetwork__get_PlayerListOthers()
{
  __int64 v0; // x0
  __int64 v1; // x0
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x19
  __int64 *v5; // x9
  __int64 v6; // x20
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v11; // x19
  __int64 *v12; // x9
  __int64 v13; // x20
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v16; // x0

  if ( (unk_6E3F861 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Player__get_Values__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_OrderBy_Player__int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_ToArray_Player___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Where_Player___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_Player__int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_Player__bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Player___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_PhotonNetwork___c__get_PlayerListOthers_b__49_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_PhotonNetwork___c__get_PlayerListOthers_b__49_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork___c_TypeInfo);
    unk_6E3F861 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__get_CurrentRoom();
  if ( v0 == 0 )
    JUMPOUT(0x2D83A24);
  v1 = *(_QWORD *)(v0 + 112);
  if ( v1 != 0 )
  {
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Values)(
           v1,
           M_Method_System_Collections_Generic_Dictionary_int__Player__get_Values__);
    v3 = M_Photon_Pun_PhotonNetwork___c_TypeInfo;
    v4 = v2;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork___c_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork___c_TypeInfo);
      v3 = M_Photon_Pun_PhotonNetwork___c_TypeInfo;
    }
    v5 = *(__int64 **)(v3 + 184);
    v6 = v5[2];
    if ( v6 == 0 )
    {
      if ( *(_DWORD *)(v3 + 228) == 0 )
      {
        ((void (__fastcall *)(__int64))unk_2D83AB4)(v3);
        v5 = *(__int64 **)(M_Photon_Pun_PhotonNetwork___c_TypeInfo + 184LL);
      }
      v7 = *v5;
      v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_Player__int__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__int____ctor)(
        v6,
        v7,
        M_Method_Photon_Pun_PhotonNetwork___c__get_PlayerListOthers_b__49_0__,
        0);
      v8 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork___c_TypeInfo + 184LL);
      *(_QWORD *)(v8 + 16) = v6;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v8 + 16, v6);
    }
    v9 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__OrderBy_object__int_)(
           v4,
           v6,
           M_Method_System_Linq_Enumerable_OrderBy_Player__int___);
    v10 = M_Photon_Pun_PhotonNetwork___c_TypeInfo;
    v11 = v9;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork___c_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork___c_TypeInfo);
      v10 = M_Photon_Pun_PhotonNetwork___c_TypeInfo;
    }
    v12 = *(__int64 **)(v10 + 184);
    v13 = v12[3];
    if ( v13 == 0 )
    {
      if ( *(_DWORD *)(v10 + 228) == 0 )
      {
        ((void (__fastcall *)(__int64))unk_2D83AB4)(v10);
        v12 = *(__int64 **)(M_Photon_Pun_PhotonNetwork___c_TypeInfo + 184LL);
      }
      v14 = *v12;
      v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_Player__bool__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__bool____ctor)(
        v13,
        v14,
        M_Method_Photon_Pun_PhotonNetwork___c__get_PlayerListOthers_b__49_1__,
        0);
      v15 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork___c_TypeInfo + 184LL);
      *(_QWORD *)(v15 + 24) = v13;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 24, v13);
    }
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__Where_object_)(
      v11,
      v13,
      M_Method_System_Linq_Enumerable_Where_Player___);
    JUMPOUT(0x348076C);
  }
  v16 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__get_OfflineMode(v16);
}


// ===== Photon.Pun.PhotonNetwork :: public static bool get_OfflineMode()
// RVA 0x5674A68-0x5674AC0
__int64 Photon_Pun_PhotonNetwork__get_OfflineMode()
{
  __int64 v0; // x0

  if ( (unk_6E3F862 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F862 = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  return *(unsigned __int8 *)(*(_QWORD *)(v0 + 184) + 56LL);
}


// ===== Photon.Pun.PhotonNetwork :: public static void set_OfflineMode(bool value)
// RVA 0x5674AC0-0x5674D20
__int64 __fastcall Photon_Pun_PhotonNetwork__set_OfflineMode(
        char a1,
        __int64 a2,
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
        __int64 *a14)
{
  __int64 result; // x0
  int v16; // w21
  __int64 v17; // x0
  __int64 v18; // x2
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x8
  int v28; // w9
  __int64 v29; // x0
  __int64 v30; // x2
  __int64 v31; // x3
  __int64 v32; // x4
  __int64 v33; // x5
  __int64 v34; // x6
  __int64 v35; // x7
  __int64 v36; // x8
  __int64 v37; // x0
  __int64 v38; // x19
  __int64 v39; // x0
  __int64 v40; // x8
  __int64 v41; // x4
  __int64 v42; // x5
  __int64 v43; // x6
  __int64 v44; // x7
  __int64 v45; // x0
  __int64 v46; // x2
  __int64 v47; // x3
  __int64 v48; // x4
  __int64 v49; // x5
  __int64 v50; // x6
  __int64 v51; // x7
  __int64 v52; // x0
  __int64 v53; // x8
  __int64 v54; // x0
  __int64 v55; // x0

  if ( (unk_6E3F863 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Can_t_start_OFFLINE_mode_while_connected_);
    unk_6E3F863 = 1;
  }
  result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  v16 = a1 & 1;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( *(unsigned __int8 *)(*(_QWORD *)(result + 184) + 56LL) != v16 )
  {
    if ( (a1 & 1) != 0 )
    {
      if ( *(_DWORD *)(result + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (Photon_Pun_PhotonNetwork__get_IsConnected() & 1) != 0 )
      {
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        JUMPOUT(0x62A98F0);
      }
      result = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    if ( *(_DWORD *)(result + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      result = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v17 = *(_QWORD *)(*(_QWORD *)(result + 184) + 8LL);
    if ( v17 == 0 )
      goto LABEL_48;
    if ( Photon_Realtime_LoadBalancingClient__get_IsConnected(v17) )
    {
      v24 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v24 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      }
      v25 = *(_QWORD *)(*(_QWORD *)(v24 + 184) + 8LL);
      if ( v25 == 0 )
        goto LABEL_48;
      Photon_Realtime_LoadBalancingClient__Disconnect(v25, 0, v18, v19, v20, v21, v22, v23);
    }
    v26 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v26 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v27 = *(_QWORD *)(v26 + 184);
    v28 = *(_DWORD *)(v26 + 228);
    *(_BYTE *)(v27 + 56) = v16;
    if ( (a1 & 1) != 0 )
    {
      if ( v28 == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v27 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
      }
      v29 = *(_QWORD *)(v27 + 8);
      if ( v29 != 0 )
      {
        Photon_Realtime_LoadBalancingClient__ChangeLocalID(v29, 0xFFFFFFFFLL, 1, 0, v20, v21, v22, v23);
        v36 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL);
        if ( v36 != 0 )
        {
          v37 = *(_QWORD *)(v36 + 184);
          if ( v37 != 0 )
            return Photon_Realtime_ConnectionCallbacksContainer__OnConnectedToMaster(
                     v37,
                     0,
                     v30,
                     v31,
                     v32,
                     v33,
                     v34,
                     v35);
        }
      }
    }
    else
    {
      if ( v28 == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v26 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        v27 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
      }
      v38 = *(_QWORD *)(v27 + 64);
      if ( v38 != 0 )
      {
        if ( *(_DWORD *)(v26 + 228) == 0 )
          v26 = ((__int64 (*)(void))unk_2D83AB4)();
        Photon_Pun_PhotonNetwork__LeftRoomCleanup(v26);
        v26 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      }
      if ( *(_DWORD *)(v26 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v26 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      }
      v39 = *(_QWORD *)(v26 + 184);
      *(_QWORD *)(v39 + 64) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v39 + 64, 0);
      v40 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL);
      if ( v40 != 0 )
      {
        *(_QWORD *)(v40 + 296) = 0;
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v40 + 296, 0);
        v45 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL);
        if ( v45 != 0 )
        {
          result = Photon_Realtime_LoadBalancingClient__ChangeLocalID(v45, 0xFFFFFFFFLL, 0, 0, v41, v42, v43, v44);
          if ( v38 == 0 )
            return result;
          v52 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v52 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          }
          v53 = *(_QWORD *)(*(_QWORD *)(v52 + 184) + 8LL);
          if ( v53 != 0 )
          {
            v54 = *(_QWORD *)(v53 + 192);
            if ( v54 != 0 )
              return Photon_Realtime_MatchMakingCallbacksContainer__OnLeftRoom(
                       v54,
                       0,
                       v46,
                       v47,
                       v48,
                       v49,
                       v50,
                       v51,
                       a9,
                       a10,
                       a11,
                       a12,
                       a13,
                       a14);
          }
        }
      }
    }
LABEL_48:
    v55 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_PhotonNetwork__LeftRoomCleanup(v55);
  }
  return result;
}


// ===== Photon.Pun.PhotonNetwork :: private static void LeftRoomCleanup()
// RVA 0x5674D20-0x5674F14
__int64 Photon_Pun_PhotonNetwork__LeftRoomCleanup()
{
  __int64 v0; // x0
  __int64 v1; // x8
  __int64 v2; // x0
  _QWORD *v3; // x0
  __int64 v4; // x8
  _BOOL4 v5; // w21
  __int64 v6; // x19
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x19
  __int64 v10; // x0
  __int64 result; // x0
  __int64 v12; // x0

  if ( (unk_6E3F8D5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_byte___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_byte__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F8D5 = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 256LL);
  if ( v1 != 0 )
  {
    if ( *(_DWORD *)(v0 + 228) == 0 )
    {
      v2 = ((__int64 (*)(void))unk_2D83AB4)();
      v1 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 256LL);
      if ( v1 == 0 )
        goto LABEL_29;
    }
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AsyncOperation__set_allowSceneActivation)(v1, 0, 0);
    v3 = (_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 256LL);
    *v3 = 0;
    ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(v3, 0);
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( *(_DWORD *)(v0 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v2 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 448LL);
  if ( v2 == 0 )
    goto LABEL_29;
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Clear)(
    v2,
    M_Method_System_Collections_Generic_Dictionary_object__object__Clear__);
  v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  v4 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL);
  if ( v4 == 0 )
    goto LABEL_29;
  if ( *(_QWORD *)(v4 + 296) == 0 )
  {
    v5 = true;
    goto LABEL_19;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__get_CurrentRoom();
  if ( v2 == 0 )
  {
LABEL_29:
    v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
    return Photon_Pun_PhotonNetwork__get_AutomaticallySyncScene(v12);
  }
  v5 = *(_BYTE *)(v2 + 58) == 0;
LABEL_19:
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_HashSet_byte__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_byte____ctor)(
    v6,
    M_Method_System_Collections_Generic_HashSet_byte___ctor__);
  v7 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v7 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v8 = *(_QWORD *)(v7 + 184);
  *(_QWORD *)(v8 + 152) = v6;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v8 + 152, v6);
  v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_HashSet_byte__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_byte____ctor)(
    v9,
    M_Method_System_Collections_Generic_HashSet_byte___ctor__);
  v10 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  *(_QWORD *)(v10 + 160) = v9;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v10 + 160, v9);
  result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( !v5 )
    goto LABEL_25;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( *(_QWORD *)(*(_QWORD *)(result + 184) + 64LL) != 0 )
  {
LABEL_25:
    if ( *(_DWORD *)(result + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return Photon_Pun_PhotonNetwork__LocalCleanupAnythingInstantiated(1);
  }
  return result;
}


// ===== Photon.Pun.PhotonNetwork :: public static bool get_AutomaticallySyncScene()
// RVA 0x5674F14-0x5674F6C
__int64 Photon_Pun_PhotonNetwork__get_AutomaticallySyncScene()
{
  __int64 v0; // x0

  if ( (unk_6E3F864 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F864 = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  return *(unsigned __int8 *)(*(_QWORD *)(v0 + 184) + 72LL);
}


// ===== Photon.Pun.PhotonNetwork :: public static void set_AutomaticallySyncScene(bool value)
// RVA 0x5674F6C-0x567500C
void __fastcall Photon_Pun_PhotonNetwork__set_AutomaticallySyncScene(char a1)
{
  char v2; // w21
  __int64 v3; // x0
  __int64 v4; // x0

  v2 = a1 & 1;
  if ( (unk_6E3F865 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F865 = 1;
  }
  v3 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v3 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  *(_BYTE *)(*(_QWORD *)(v3 + 184) + 72LL) = v2;
  if ( (a1 & 1) != 0 )
  {
    if ( *(_DWORD *)(v3 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__get_CurrentRoom();
    if ( v4 != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Photon_Pun_PhotonNetwork__LoadLevelIfSynced();
    }
  }
}


// ===== Photon.Pun.PhotonNetwork :: public static bool get_EnableLobbyStatistics()
// RVA 0x567500C-0x5675070
__int64 Photon_Pun_PhotonNetwork__get_EnableLobbyStatistics()
{
  __int64 v0; // x0
  __int64 v1; // x8
  __int64 v3; // x0

  if ( (unk_6E3F866 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F866 = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
  if ( v1 != 0 )
    return *(unsigned __int8 *)(v1 + 272);
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__get_InLobby(v3);
}


// ===== Photon.Pun.PhotonNetwork :: public static bool get_InLobby()
// RVA 0x5675070-0x56750D4
__int64 Photon_Pun_PhotonNetwork__get_InLobby()
{
  __int64 v0; // x0
  __int64 v1; // x0
  __int64 v3; // x0

  if ( (unk_6E3F867 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F867 = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
  if ( v1 != 0 )
    return Photon_Realtime_LoadBalancingClient__get_InLobby(v1);
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__set_SendRate(v3);
}


// ===== Photon.Pun.PhotonNetwork :: public static void set_SendRate(int value)
// RVA 0x56750D4-0x56751E8
__int64 __fastcall Photon_Pun_PhotonNetwork__set_SendRate(int a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  int v4; // w11
  __int64 Instance; // x19
  __int64 result; // x0
  __int64 v7; // x19
  __int64 v8; // x0

  if ( (unk_6E3F869 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F869 = 1;
  }
  v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v3 = M_Photon_Pun_PhotonHandler_TypeInfo;
  v4 = *(_DWORD *)(M_Photon_Pun_PhotonHandler_TypeInfo + 228LL);
  *(_DWORD *)(*(_QWORD *)(v2 + 184) + 76LL) = 1000 / a1;
  if ( v4 == 0 )
    ((void (__fastcall *)(__int64))unk_2D83AB4)(v3);
  Instance = Photon_Pun_PhotonHandler__get_Instance();
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Instance, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonHandler_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = Photon_Pun_PhotonHandler__get_Instance();
    v7 = result;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      result = ((__int64 (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
    if ( v7 != 0 )
    {
      *(_DWORD *)(v7 + 72) = *(_DWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 76LL);
    }
    else
    {
      v8 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Pun_PhotonNetwork__set_SerializationRate(v8);
    }
  }
  return result;
}


// ===== Photon.Pun.PhotonNetwork :: public static void set_SerializationRate(int value)
// RVA 0x56751E8-0x56752FC
__int64 __fastcall Photon_Pun_PhotonNetwork__set_SerializationRate(int a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  int v4; // w11
  __int64 Instance; // x19
  __int64 result; // x0
  __int64 v7; // x19
  __int64 v8; // x0

  if ( (unk_6E3F86B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F86B = 1;
  }
  v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v3 = M_Photon_Pun_PhotonHandler_TypeInfo;
  v4 = *(_DWORD *)(M_Photon_Pun_PhotonHandler_TypeInfo + 228LL);
  *(_DWORD *)(*(_QWORD *)(v2 + 184) + 80LL) = 1000 / a1;
  if ( v4 == 0 )
    ((void (__fastcall *)(__int64))unk_2D83AB4)(v3);
  Instance = Photon_Pun_PhotonHandler__get_Instance();
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Instance, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonHandler_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = Photon_Pun_PhotonHandler__get_Instance();
    v7 = result;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      result = ((__int64 (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
    if ( v7 != 0 )
    {
      *(_DWORD *)(v7 + 76) = *(_DWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 80LL);
    }
    else
    {
      v8 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Pun_PhotonNetwork__get_IsMessageQueueRunning(v8);
    }
  }
  return result;
}


// ===== Photon.Pun.PhotonNetwork :: public static bool get_IsMessageQueueRunning()
// RVA 0x56752FC-0x5675354
__int64 Photon_Pun_PhotonNetwork__get_IsMessageQueueRunning()
{
  __int64 v0; // x0

  if ( (unk_6E3F86C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F86C = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  return *(unsigned __int8 *)(*(_QWORD *)(v0 + 184) + 84LL);
}


// ===== Photon.Pun.PhotonNetwork :: public static void set_IsMessageQueueRunning(bool value)
// RVA 0x5675354-0x56753B4
__int64 __fastcall Photon_Pun_PhotonNetwork__set_IsMessageQueueRunning(char a1)
{
  __int64 result; // x0

  if ( (unk_6E3F86D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F86D = 1;
  }
  result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  *(_BYTE *)(*(_QWORD *)(result + 184) + 84LL) = a1 & 1;
  return result;
}


// ===== Photon.Pun.PhotonNetwork :: public static double get_Time()
// RVA 0x56753B4-0x5675484
double Photon_Pun_PhotonNetwork__get_Time()
{
  __int64 v0; // x0
  __int64 v1; // x8
  int v2; // w19
  __int64 v3; // x9
  int v4; // w10
  int v5; // w0

  if ( (unk_6E3F86E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F86E = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_frameCount)(0);
  v1 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  v2 = v0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
    v1 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v3 = *(_QWORD *)(v1 + 184);
  v4 = *(_DWORD *)(v1 + 228);
  if ( v2 == *(_DWORD *)(v3 + 96) )
  {
    if ( v4 == 0 )
    {
      ((void (__fastcall *)(__int64))unk_2D83AB4)(v1);
      v3 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
    }
  }
  else
  {
    if ( v4 == 0 )
      v0 = ((__int64 (__fastcall *)(__int64))unk_2D83AB4)(v1);
    *(double *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 88LL) = (double)(unsigned int)Photon_Pun_PhotonNetwork__get_ServerTimestamp(v0)
                                                                                 / 1000.0;
    v5 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_frameCount)(0);
    v3 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
    *(_DWORD *)(v3 + 96) = v5;
  }
  return *(double *)(v3 + 88);
}


// ===== Photon.Pun.PhotonNetwork :: public static int get_ServerTimestamp()
// RVA 0x5675484-0x56755BC
__int64 Photon_Pun_PhotonNetwork__get_ServerTimestamp()
{
  __int64 v0; // x0
  __int64 v1; // x8
  int v2; // w9
  __int64 v3; // x8
  __int64 v5; // x8
  __int64 v6; // x0
  __int64 v7; // x0

  if ( (unk_6E3F86F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F86F = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E3F949 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F949 = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v1 = *(_QWORD *)(v0 + 184);
  v2 = *(_DWORD *)(v0 + 228);
  if ( *(_BYTE *)(v1 + 56) != 0 )
  {
    if ( v2 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      v1 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
    }
    v3 = *(_QWORD *)(v1 + 104);
    if ( v3 == 0 )
      goto System_Environment$$get_TickCount;
    if ( *(_DWORD *)(v0 + 228) != 0
      || (((void (*)(void))unk_2D83AB4)(),
          v0 = M_Photon_Pun_PhotonNetwork_TypeInfo,
          (v3 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 104LL)) != 0) )
    {
      if ( *(_BYTE *)(v3 + 32) != 0 )
      {
        if ( *(_DWORD *)(v0 + 228) != 0 )
          return ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(v3, 0);
        ((void (*)(void))unk_2D83AB4)();
        v3 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 104LL);
        if ( v3 != 0 )
          return ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(v3, 0);
        goto LABEL_25;
      }
System_Environment$$get_TickCount:
      JUMPOUT(0x523C8CC);
    }
  }
  else
  {
    if ( v2 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v1 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
    }
    v5 = *(_QWORD *)(v1 + 8);
    if ( v5 != 0 )
    {
      v6 = *(_QWORD *)(v5 + 16);
      if ( v6 != 0 )
        return ExitGames_Client_Photon_PhotonPeer__get_ServerTimeInMilliSeconds(v6);
    }
  }
LABEL_25:
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__set_KeepAliveInBackground(v7);
}


// ===== Photon.Pun.PhotonNetwork :: public static void set_KeepAliveInBackground(float value)
// RVA 0x56755BC-0x567571C
__int64 __fastcall Photon_Pun_PhotonNetwork__set_KeepAliveInBackground(
        float a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  __int64 Instance; // x19
  __int64 result; // x0
  __int64 v14; // x19
  float v15; // s8
  long double v16; // q0
  float v17; // s2
  float v18; // s1
  __int64 v19; // x8
  int v20; // w8
  __int64 v21; // x0

  if ( (unk_6E3F870 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonHandler_TypeInfo);
    unk_6E3F870 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonHandler_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Instance = Photon_Pun_PhotonHandler__get_Instance();
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Instance, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonHandler_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v14 = Photon_Pun_PhotonHandler__get_Instance();
    v15 = a1 * 1000.0;
    result = ((__int64 (__fastcall *)(__int64 *, double))modf)(&a11, v15);
    if ( v15 >= 0.0 )
    {
      if ( *(double *)&v16 == 0.5 )
      {
        *(_QWORD *)&v16 = a11;
        v17 = 1.0;
LABEL_15:
        v18 = *(double *)&v16;
        v19 = (__int64)*(double *)&v16;
        *(float *)&v16 = v18 + v17;
        if ( (v19 & 1) == 0 )
          *(float *)&v16 = v18;
        goto LABEL_20;
      }
      *(float *)&v16 = floorf(v15 + 0.5);
    }
    else
    {
      if ( *(double *)&v16 == -0.5 )
      {
        *(_QWORD *)&v16 = a11;
        v17 = -1.0;
        goto LABEL_15;
      }
      *(float *)&v16 = ceilf(v15 + -0.5);
    }
LABEL_20:
    if ( v14 != 0 )
    {
      if ( *(float *)&v16 == INFINITY )
        v20 = 0x80000000;
      else
        v20 = (int)*(float *)&v16;
      *(_DWORD *)(v14 + 44) = v20;
    }
    else
    {
      v21 = ((__int64 (__fastcall *)(__int64, long double))unk_2D83BE0)(result, v16);
      return Photon_Pun_PhotonNetwork__get_KeepAliveInBackground(v21);
    }
  }
  return result;
}


// ===== Photon.Pun.PhotonNetwork :: public static float get_KeepAliveInBackground()
// RVA 0x567571C-0x567586C
__int64 __fastcall Photon_Pun_PhotonNetwork__get_KeepAliveInBackground(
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
  __int64 Instance; // x19
  __int64 result; // x0
  __int64 v12; // x0
  __int64 v13; // x0

  if ( (unk_6E3F871 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonHandler_TypeInfo);
    unk_6E3F871 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonHandler_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Instance = Photon_Pun_PhotonHandler__get_Instance();
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Instance, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonHandler_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v12 = Photon_Pun_PhotonHandler__get_Instance();
    if ( v12 != 0 )
    {
      return ((__int64 (__fastcall *)(__int64 *, double))modf)(&a10, (float)((float)*(int *)(v12 + 44) / 1000.0));
    }
    else
    {
      v13 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Pun_PhotonNetwork__get_InRoom(v13);
    }
  }
  return result;
}


// ===== Photon.Pun.PhotonNetwork :: public static bool get_InRoom()
// RVA 0x567586C-0x56758C4
bool Photon_Pun_PhotonNetwork__get_InRoom()
{
  if ( (unk_6E3F874 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F874 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return (unsigned int)Photon_Pun_PhotonNetwork__get_NetworkClientState() == 9;
}


// ===== Photon.Pun.PhotonNetwork :: public static int get_CountOfPlayersOnMaster()
// RVA 0x56758C4-0x5675928
__int64 Photon_Pun_PhotonNetwork__get_CountOfPlayersOnMaster()
{
  __int64 v0; // x0
  __int64 v1; // x8
  __int64 v3; // x0

  if ( (unk_6E3F875 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F875 = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
  if ( v1 != 0 )
    return *(unsigned int *)(v1 + 304);
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__get_CountOfPlayersInRooms(v3);
}


// ===== Photon.Pun.PhotonNetwork :: public static int get_CountOfPlayersInRooms()
// RVA 0x5675928-0x567598C
__int64 Photon_Pun_PhotonNetwork__get_CountOfPlayersInRooms()
{
  __int64 v0; // x0
  __int64 v1; // x8
  __int64 v3; // x0

  if ( (unk_6E3F876 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F876 = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
  if ( v1 != 0 )
    return *(unsigned int *)(v1 + 308);
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__get_CountOfPlayers(v3);
}


// ===== Photon.Pun.PhotonNetwork :: public static int get_CountOfPlayers()
// RVA 0x567598C-0x56759F8
__int64 Photon_Pun_PhotonNetwork__get_CountOfPlayers()
{
  __int64 v0; // x0
  __int64 v1; // x8
  __int64 v3; // x0

  if ( (unk_6E3F877 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F877 = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
  if ( v1 != 0 )
    return (unsigned int)(*(_DWORD *)(v1 + 304) + *(_DWORD *)(v1 + 308));
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__get_CountOfRooms(v3);
}


// ===== Photon.Pun.PhotonNetwork :: public static int get_CountOfRooms()
// RVA 0x56759F8-0x5675A5C
__int64 Photon_Pun_PhotonNetwork__get_CountOfRooms()
{
  __int64 v0; // x0
  __int64 v1; // x8
  __int64 v3; // x0

  if ( (unk_6E3F878 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F878 = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
  if ( v1 != 0 )
    return *(unsigned int *)(v1 + 312);
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__get_NetworkStatisticsEnabled(v3);
}


// ===== Photon.Pun.PhotonNetwork :: public static bool get_NetworkStatisticsEnabled()
// RVA 0x5675A5C-0x5675AC8
__int64 Photon_Pun_PhotonNetwork__get_NetworkStatisticsEnabled()
{
  __int64 v0; // x0
  __int64 v1; // x8
  __int64 v2; // x0
  __int64 v4; // x0

  if ( (unk_6E3F879 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F879 = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
  if ( v1 != 0 )
  {
    v2 = *(_QWORD *)(v1 + 16);
    if ( v2 != 0 )
      return ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(v2);
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__set_NetworkStatisticsEnabled(v4);
}


// ===== Photon.Pun.PhotonNetwork :: public static void set_NetworkStatisticsEnabled(bool value)
// RVA 0x5675AC8-0x5675B3C
__int64 __fastcall Photon_Pun_PhotonNetwork__set_NetworkStatisticsEnabled(char a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x0
  __int64 v6; // x0

  if ( (unk_6E3F87A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F87A = 1;
  }
  v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 8LL);
  if ( v3 != 0 )
  {
    v4 = *(_QWORD *)(v3 + 16);
    if ( v4 != 0 )
      return ExitGames_Client_Photon_PhotonPeer__set_TrafficStatsEnabled(v4, a1 & 1);
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__get_ResentReliableCommands(v6);
}


// ===== Photon.Pun.PhotonNetwork :: public static int get_ResentReliableCommands()
// RVA 0x5675B3C-0x5675BA8
__int64 Photon_Pun_PhotonNetwork__get_ResentReliableCommands()
{
  __int64 v0; // x0
  __int64 v1; // x8
  __int64 v2; // x0
  __int64 v4; // x0

  if ( (unk_6E3F87B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F87B = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
  if ( v1 != 0 )
  {
    v2 = *(_QWORD *)(v1 + 16);
    if ( v2 != 0 )
      return ExitGames_Client_Photon_PhotonPeer__get_ResentReliableCommands(v2);
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__get_CrcCheckEnabled(v4);
}


// ===== Photon.Pun.PhotonNetwork :: public static bool get_CrcCheckEnabled()
// RVA 0x5675BA8-0x5675C14
__int64 Photon_Pun_PhotonNetwork__get_CrcCheckEnabled()
{
  __int64 v0; // x0
  __int64 v1; // x8
  __int64 v2; // x0
  __int64 v4; // x0

  if ( (unk_6E3F87C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F87C = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
  if ( v1 != 0 )
  {
    v2 = *(_QWORD *)(v1 + 16);
    if ( v2 != 0 )
      return ExitGames_Client_Photon_PhotonPeer__get_CrcEnabled(v2);
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__set_CrcCheckEnabled(v4);
}


// ===== Photon.Pun.PhotonNetwork :: public static void set_CrcCheckEnabled(bool value)
// RVA 0x5675C14-0x5675D78
__int64 __fastcall Photon_Pun_PhotonNetwork__set_CrcCheckEnabled(
        char a1,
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
  char IsConnected; // w8
  __int64 v12; // x0
  int v13; // w9
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x19
  __int64 v19; // x8
  __int64 v20; // x0
  __int64 v21; // x0

  if ( (unk_6E3F87D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Can_t_change_CrcCheckEnabled_while_being_connected__CrcCheck);
    unk_6E3F87D = 1;
  }
  BYTE4(a10) = 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  IsConnected = Photon_Pun_PhotonNetwork__get_IsConnected();
  v12 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  v13 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
  if ( (IsConnected & 1) == 0 )
  {
    if ( v13 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v12 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v19 = *(_QWORD *)(*(_QWORD *)(v12 + 184) + 8LL);
    if ( v19 != 0 )
    {
      v20 = *(_QWORD *)(v19 + 16);
      if ( v20 != 0 )
        return ExitGames_Client_Photon_PhotonPeer__set_CrcEnabled(v20, a1 & 1);
    }
    goto LABEL_20;
  }
  if ( v13 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v12 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v14 = *(_QWORD *)(*(_QWORD *)(v12 + 184) + 8LL);
  if ( v14 == 0 || (v15 = *(_QWORD *)(v14 + 16)) == 0 )
  {
LABEL_20:
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_PhotonNetwork__get_PacketLossByCrcCheck(v21);
  }
  BYTE4(a10) = ExitGames_Client_Photon_PhotonPeer__get_CrcEnabled(v15) & 1;
  if ( *(_DWORD *)(unk_6E4F630 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v16 = ((__int64 (__fastcall *)(char *, _QWORD))System_Boolean__ToString)((char *)&a10 + 4, 0);
  v17 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
          StringLiteral_Can_t_change_CrcCheckEnabled_while_being_connected__CrcCheck,
          v16,
          0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v17, 0);
}


// ===== Photon.Pun.PhotonNetwork :: public static int get_PacketLossByCrcCheck()
// RVA 0x5675D78-0x5675DE4
__int64 __fastcall Photon_Pun_PhotonNetwork__get_PacketLossByCrcCheck(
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
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v11; // x0
  __int64 v13; // x0

  if ( (unk_6E3F87E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F87E = 1;
  }
  v9 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v9 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v10 = *(_QWORD *)(*(_QWORD *)(v9 + 184) + 8LL);
  if ( v10 != 0 )
  {
    v11 = *(_QWORD *)(v10 + 16);
    if ( v11 != 0 )
      return ExitGames_Client_Photon_PhotonPeer__get_PacketLossByCrc(v11, 0, a3, a4, a5, a6, a7, a8, a9);
  }
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__get_MaxResendsBeforeDisconnect(v13);
}


// ===== Photon.Pun.PhotonNetwork :: public static int get_MaxResendsBeforeDisconnect()
// RVA 0x5675DE4-0x5675E50
__int64 Photon_Pun_PhotonNetwork__get_MaxResendsBeforeDisconnect()
{
  __int64 v0; // x0
  __int64 v1; // x8
  __int64 v2; // x8
  __int64 v4; // x0

  if ( (unk_6E3F87F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F87F = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
  if ( v1 != 0 )
  {
    v2 = *(_QWORD *)(v1 + 16);
    if ( v2 != 0 )
      return *(unsigned int *)(v2 + 112);
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__set_MaxResendsBeforeDisconnect(v4);
}


// ===== Photon.Pun.PhotonNetwork :: public static void set_MaxResendsBeforeDisconnect(int value)
// RVA 0x5675E50-0x5675ED8
__int64 __fastcall Photon_Pun_PhotonNetwork__set_MaxResendsBeforeDisconnect(int a1)
{
  __int64 result; // x0
  __int64 v3; // x8
  __int64 v4; // x8
  unsigned int v5; // w9
  __int64 v6; // x0

  if ( (unk_6E3F880 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F880 = 1;
  }
  result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(result + 184) + 8LL);
  if ( v3 != 0 && (v4 = *(_QWORD *)(v3 + 16)) != 0 )
  {
    if ( a1 <= 3 )
      v5 = 3;
    else
      v5 = a1;
    if ( v5 >= 0xA )
      v5 = 10;
    *(_DWORD *)(v4 + 112) = v5;
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_PhotonNetwork__get_QuickResends(v6);
  }
  return result;
}


// ===== Photon.Pun.PhotonNetwork :: public static int get_QuickResends()
// RVA 0x5675ED8-0x5675F4C
__int64 Photon_Pun_PhotonNetwork__get_QuickResends()
{
  __int64 v0; // x0
  __int64 v1; // x8
  __int64 v2; // x0
  __int64 v4; // x0

  if ( (unk_6E3F881 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F881 = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
  if ( v1 != 0 )
  {
    v2 = *(_QWORD *)(v1 + 16);
    if ( v2 != 0 )
      return (unsigned __int8)ExitGames_Client_Photon_PhotonPeer__get_QuickResendAttempts(v2);
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__set_QuickResends(v4);
}


// ===== Photon.Pun.PhotonNetwork :: public static void set_QuickResends(int value)
// RVA 0x5675F4C-0x5675FCC
__int64 __fastcall Photon_Pun_PhotonNetwork__set_QuickResends(int a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x0
  unsigned __int8 v5; // w1
  __int64 v7; // x0

  if ( (unk_6E3F882 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F882 = 1;
  }
  v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 8LL);
  if ( v3 != 0 && (v4 = *(_QWORD *)(v3 + 16)) != 0 )
  {
    if ( (a1 & (unsigned int)~(a1 >> 31)) >= 3 )
      v5 = 3;
    else
      v5 = a1 & ~(a1 >> 31);
    return ExitGames_Client_Photon_PhotonPeer__set_QuickResendAttempts(v4, v5);
  }
  else
  {
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_PhotonNetwork__get_UseAlternativeUdpPorts(v7);
  }
}


// ===== Photon.Pun.PhotonNetwork :: public static bool get_UseAlternativeUdpPorts()
// RVA 0x5675FCC-0x5676024
__int64 Photon_Pun_PhotonNetwork__get_UseAlternativeUdpPorts()
{
  __int64 v0; // x0

  if ( (unk_6E3F883 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F883 = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  return *(unsigned __int8 *)(*(_QWORD *)(v0 + 184) + 116LL);
}


// ===== Photon.Pun.PhotonNetwork :: public static void set_UseAlternativeUdpPorts(bool value)
// RVA 0x5676024-0x5676084
__int64 __fastcall Photon_Pun_PhotonNetwork__set_UseAlternativeUdpPorts(char a1)
{
  __int64 result; // x0

  if ( (unk_6E3F884 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F884 = 1;
  }
  result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  *(_BYTE *)(*(_QWORD *)(result + 184) + 116LL) = a1 & 1;
  return result;
}


// ===== Photon.Pun.PhotonNetwork :: public static PhotonPortDefinition get_ServerPortOverrides()
// RVA 0x5676084-0x5676114
__int64 Photon_Pun_PhotonNetwork__get_ServerPortOverrides()
{
  __int64 v0; // x0
  __int64 v1; // x8
  __int64 v2; // x0
  __int64 v4; // x0

  if ( (unk_6E3F885 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F885 = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
  if ( v1 == 0 )
    return 0;
  if ( *(_DWORD *)(v0 + 228) != 0 )
    return *(unsigned int *)(v1 + 98) | ((unsigned __int64)*(unsigned __int16 *)(v1 + 102) << 32);
  v2 = ((__int64 (*)(void))unk_2D83AB4)();
  v1 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL);
  if ( v1 != 0 )
    return *(unsigned int *)(v1 + 98) | ((unsigned __int64)*(unsigned __int16 *)(v1 + 102) << 32);
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
  return Photon_Pun_PhotonNetwork__set_ServerPortOverrides(v4);
}


// ===== Photon.Pun.PhotonNetwork :: public static void set_ServerPortOverrides(PhotonPortDefinition value)
// RVA 0x5676114-0x56761A0
__int64 __fastcall Photon_Pun_PhotonNetwork__set_ServerPortOverrides(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x8
  __int64 v4; // x0

  if ( (unk_6E3F886 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F886 = 1;
  }
  result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(result + 184) + 8LL);
  if ( v3 != 0 )
  {
    if ( *(_DWORD *)(result + 228) != 0
      || (result = ((__int64 (*)(void))unk_2D83AB4)(),
          (v3 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL)) != 0) )
    {
      *(_DWORD *)(v3 + 98) = a1;
      *(_WORD *)(v3 + 102) = WORD2(a1);
    }
    else
    {
      v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      return Photon_Pun_PhotonNetwork___cctor(v4);
    }
  }
  return result;
}


// ===== Photon.Pun.PhotonNetwork :: private static void .cctor()
// RVA 0x56761A0-0x5676AB8
__int64 __fastcall Photon_Pun_PhotonNetwork___cctor(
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
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x19
  __int64 v18; // x0
  __int64 v19; // x19
  __int64 v20; // x0
  __int64 v21; // x19
  __int64 v22; // x0
  __int64 v23; // x19
  __int64 v24; // x0
  __int64 v25; // x19
  __int64 v26; // x0
  __int64 v27; // x19
  __int64 v28; // x0
  __int64 v29; // x19
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x19
  __int64 v33; // x0
  __int64 v34; // x8
  __int64 v35; // x0
  int v36; // w9
  __int64 v37; // x19
  __int64 v38; // x0
  __int64 v39; // x8
  __int64 v40; // x0
  __int64 v41; // x8
  __int64 v42; // x0
  __int64 v43; // x8
  __int64 v44; // x0
  __int64 v45; // x8
  __int64 v46; // x0
  __int64 v47; // x8
  __int64 v48; // x0
  __int64 v49; // x8
  __int64 v50; // x0
  __int64 v51; // x8
  __int64 v52; // x0
  __int64 v53; // x8
  __int64 v54; // x0
  __int64 v55; // x8
  __int64 v56; // x0
  __int64 v57; // x8
  __int64 v58; // x0
  __int64 v59; // x8
  __int64 v60; // x0
  __int64 v61; // x8
  __int64 v62; // x0
  __int64 v63; // x8
  __int64 v64; // x19
  __int64 *v65; // x0
  __int64 v66; // x19
  __int64 *v67; // x0
  __int64 v68; // x19
  __int64 *v69; // x0
  __int64 v70; // x19
  __int64 v71; // x8
  __int64 *v72; // x0
  __int64 v73; // x19
  __int64 v74; // x8
  __int64 *v75; // x0
  __int64 v76; // x19
  __int64 v77; // x8
  __int64 v78; // x19
  __int64 v79; // x0
  __int64 *v80; // x0
  __int64 v81; // x19
  __int64 *v82; // x0
  __int64 v83; // x19
  __int64 v84; // x8
  __int64 v85; // x19
  __int64 *v86; // x0
  __int64 v87; // x19
  __int64 *v88; // x0
  __int64 v89; // x0
  __int64 v90; // x19
  __int64 v91; // x8
  __int64 *v92; // x0
  __int64 v93; // x19
  __int64 v94; // x8
  __int64 *v95; // x0
  __int64 v96; // x19
  __int64 *v97; // x0
  __int64 v98; // x19
  __int64 *v99; // x0
  __int64 v100; // x0
  __int64 v102; // x0

  if ( (unk_6E3F887 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_PhotonNetwork_RaiseEventBatch__PhotonNetwork_SerializeViewBatch___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__List_MethodInfo____ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_PhotonNetwork_RaiseEventBatch__PhotonNetwork_SerializeViewBatch__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_Type__List_MethodInfo___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_string___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_PhotonView___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_byte___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_byte__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_PhotonView__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonView___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_PhotonView__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonMessageInfo_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonStream_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PunRPC_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RaiseEventOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Type___TypeInfo);
    unk_6E3F887 = 1;
  }
  v14 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  *(_QWORD *)(v14 + 64) = 0;
  v14 += 64;
  *(_DWORD *)(v14 - 48) = 1000;
  *(_QWORD *)(v14 - 32) = 0;
  *(_BYTE *)(v14 - 24) = 0;
  *(_QWORD *)(v14 - 20) = 0x3F80000038CF9E38LL;
  *(_DWORD *)(v14 - 12) = 1008981770;
  *(_BYTE *)(v14 - 8) = 0;
  ((void (*)(void))unk_2D838E4)();
  v15 = M_System_Collections_Generic_HashSet_string__TypeInfo;
  v16 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  *(_BYTE *)(v16 + 72) = 0;
  *(_QWORD *)(v16 + 76) = 0x6400000021LL;
  *(_BYTE *)(v16 + 84) = 1;
  *(_DWORD *)(v16 + 112) = -1082130432;
  *(_QWORD *)(v16 + 120) = 0;
  v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v15);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_object____ctor)(
    v17,
    M_Method_System_Collections_Generic_HashSet_string___ctor__);
  v18 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  *(_QWORD *)(v18 + 128) = v17;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 128, v17);
  v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ExitGames_Client_Photon_Hashtable___ctor();
  v20 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  *(_QWORD *)(v20 + 136) = v19;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v20 + 136, v19);
  v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RaiseEventOptions_TypeInfo);
  Photon_Realtime_RaiseEventOptions___ctor(v21);
  v22 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  *(_QWORD *)(v22 + 144) = v21;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 144, v21);
  v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_HashSet_byte__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_byte____ctor)(
    v23,
    M_Method_System_Collections_Generic_HashSet_byte___ctor__);
  v24 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  *(_QWORD *)(v24 + 152) = v23;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v24 + 152, v23);
  v25 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_HashSet_byte__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_byte____ctor)(
    v25,
    M_Method_System_Collections_Generic_HashSet_byte___ctor__);
  v26 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  *(_QWORD *)(v26 + 160) = v25;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v26 + 160, v25);
  v27 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_HashSet_PhotonView__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_object____ctor)(
    v27,
    M_Method_System_Collections_Generic_HashSet_PhotonView___ctor__);
  v28 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  *(_QWORD *)(v28 + 168) = v27;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v28 + 168, v27);
  v29 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_int__object____ctor)(
    v29,
    29,
    M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView___ctor__);
  v30 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  *(_QWORD *)(v30 + 176) = v29;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v30 + 176, v29);
  v31 = M_System_Collections_Generic_Dictionary_Type__List_MethodInfo___TypeInfo;
  *(_WORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 208LL) = 0;
  v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v31);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v32,
    M_Method_System_Collections_Generic_Dictionary_Type__List_MethodInfo____ctor__);
  v33 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  *(_QWORD *)(v33 + 232) = v32;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v33 + 232, v32);
  v34 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  v35 = unk_6E4F6E8;
  *(_BYTE *)(v34 + 248) = 1;
  v36 = *(_DWORD *)(v35 + 228);
  *(_DWORD *)(v34 + 264) = 0;
  v37 = M_Photon_Pun_PunRPC_var;
  if ( v36 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v38 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v37, 0);
  v39 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  *(_QWORD *)(v39 + 272) = v38;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v39 + 272, v38);
  v40 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_Photon_Pun_PhotonMessageInfo_var, 0);
  v41 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  *(_QWORD *)(v41 + 280) = v40;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v41 + 280, v40);
  BYTE4(a14) = 0;
  v42 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a14 + 4);
  v43 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  *(_QWORD *)(v43 + 288) = v42;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v43 + 288, v42);
  LOBYTE(a14) = 1;
  v44 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a14);
  v45 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  *(_QWORD *)(v45 + 296) = v44;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v45 + 296, v44);
  BYTE4(a13) = 2;
  v46 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a13 + 4);
  v47 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  *(_QWORD *)(v47 + 304) = v46;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v47 + 304, v46);
  LOBYTE(a13) = 3;
  v48 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a13);
  v49 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  *(_QWORD *)(v49 + 312) = v48;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v49 + 312, v48);
  BYTE4(a12) = 4;
  v50 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a12 + 4);
  v51 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  *(_QWORD *)(v51 + 320) = v50;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v51 + 320, v50);
  LOBYTE(a12) = 5;
  v52 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a12);
  v53 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  *(_QWORD *)(v53 + 328) = v52;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v53 + 328, v52);
  BYTE4(a11) = 6;
  v54 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a11 + 4);
  v55 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  *(_QWORD *)(v55 + 336) = v54;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v55 + 336, v54);
  LOBYTE(a11) = 7;
  v56 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a11);
  v57 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  *(_QWORD *)(v57 + 344) = v56;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v57 + 344, v56);
  BYTE4(a10) = 8;
  v58 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
  v59 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  *(_QWORD *)(v59 + 352) = v58;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v59 + 352, v58);
  v60 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_object___TypeInfo, 0);
  v61 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  *(_QWORD *)(v61 + 360) = v60;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v61 + 360, v60);
  v62 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_System_Type___TypeInfo, 0);
  v63 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  *(_QWORD *)(v63 + 368) = v62;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v63 + 368, v62);
  v64 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_PhotonView__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v64,
    M_Method_System_Collections_Generic_List_PhotonView___ctor__);
  v65 = (__int64 *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 376LL);
  *v65 = v64;
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v65, v64);
  v66 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ExitGames_Client_Photon_Hashtable___ctor();
  v67 = (__int64 *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 384LL);
  *v67 = v66;
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v67, v66);
  v68 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ExitGames_Client_Photon_Hashtable___ctor();
  v69 = (__int64 *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 392LL);
  *v69 = v68;
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v69, v68);
  v70 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RaiseEventOptions_TypeInfo);
  Photon_Realtime_RaiseEventOptions___ctor(v70);
  if ( v70 == 0 )
    goto LABEL_11;
  v71 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  *(_BYTE *)(v70 + 16) = 6;
  v72 = (__int64 *)(*(_QWORD *)(v71 + 184) + 400LL);
  *v72 = v70;
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v72, v70);
  v73 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RaiseEventOptions_TypeInfo);
  Photon_Realtime_RaiseEventOptions___ctor(v73);
  if ( v73 == 0 )
    goto LABEL_11;
  v74 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  *(_BYTE *)(v73 + 32) = 1;
  v75 = (__int64 *)(*(_QWORD *)(v74 + 184) + 408LL);
  *v75 = v73;
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v75, v73);
  v76 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RaiseEventOptions_TypeInfo);
  Photon_Realtime_RaiseEventOptions___ctor(v76);
  if ( v76 == 0 )
    goto LABEL_11;
  v77 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  *(_BYTE *)(v76 + 32) = 0;
  *(_QWORD *)(v77 + 416) = v76;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v77 + 416, v76);
  v78 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RaiseEventOptions_TypeInfo);
  Photon_Realtime_RaiseEventOptions___ctor(v78);
  v79 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 1);
  if ( v78 == 0 )
    goto LABEL_11;
  *(_QWORD *)(v78 + 24) = v79;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v78 + 24);
  v80 = (__int64 *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 424LL);
  *v80 = v78;
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v80, v78);
  v81 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ExitGames_Client_Photon_Hashtable___ctor();
  v82 = (__int64 *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 432LL);
  *v82 = v81;
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v82, v81);
  v83 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RaiseEventOptions_TypeInfo);
  Photon_Realtime_RaiseEventOptions___ctor(v83);
  if ( v83 != 0 )
  {
    v84 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
    *(_BYTE *)(v83 + 16) = 6;
    *(_QWORD *)(v84 + 440) = v83;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v84 + 440, v83);
    v85 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ExitGames_Client_Photon_Hashtable___ctor();
    v86 = (__int64 *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 448LL);
    *v86 = v85;
    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v86, v85);
    v87 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RaiseEventOptions_TypeInfo);
    Photon_Realtime_RaiseEventOptions___ctor(v87);
    v88 = (__int64 *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 456LL);
    *v88 = v87;
    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v88, v87);
    v89 = M_Photon_Pun_PhotonStream_TypeInfo;
    *(_DWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 464LL) = 20;
    v90 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v89);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v90, 0);
    v91 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    *(_BYTE *)(v90 + 36) = 1;
    v92 = (__int64 *)(*(_QWORD *)(v91 + 184) + 472LL);
    *v92 = v90;
    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v92, v90);
    v93 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_PhotonStream_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v93, 0);
    v94 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    *(_BYTE *)(v93 + 36) = 0;
    v95 = (__int64 *)(*(_QWORD *)(v94 + 184) + 480LL);
    *v95 = v93;
    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v95, v93);
    v96 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RaiseEventOptions_TypeInfo);
    Photon_Realtime_RaiseEventOptions___ctor(v96);
    v97 = (__int64 *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 488LL);
    *v97 = v96;
    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v97, v96);
    v98 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_PhotonNetwork_RaiseEventBatch__PhotonNetwork_SerializeViewBatch__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_PhotonNetwork_RaiseEventBatch__object____ctor)(
      v98,
      M_Method_System_Collections_Generic_Dictionary_PhotonNetwork_RaiseEventBatch__PhotonNetwork_SerializeViewBatch___ctor__);
    v99 = (__int64 *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 496LL);
    *v99 = v98;
    v100 = ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v99, v98);
    return Photon_Pun_PhotonNetwork__StaticReset(v100);
  }
  else
  {
LABEL_11:
    v102 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_PhotonStream___ctor(v102);
  }
}


// ===== Photon.Pun.PhotonNetwork :: private static void StaticReset()
// RVA 0x5676B04-0x5677050
__int64 Photon_Pun_PhotonNetwork__StaticReset()
{
  __int64 v0; // x0
  __int64 v1; // x0
  __int64 v2; // x1
  __int64 v3; // x2
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  __int64 PhotonServerSettings; // x0
  __int64 v10; // x8
  unsigned int v11; // w19
  __int64 v12; // x20
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x19
  __int64 v17; // x8
  __int64 v18; // x20
  __int64 v19; // x19
  __int64 v20; // x20
  __int64 v21; // x19
  __int64 v22; // x20
  __int64 v23; // x19
  __int64 v24; // x20
  __int64 v25; // x19
  __int64 v26; // x20
  __int64 v27; // x19
  __int64 v28; // x20
  __int64 v29; // x19
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 Instance; // x0
  __int64 v33; // x0
  int v34; // w20
  __int64 v35; // x19
  __int64 v36; // x0
  __int64 v37; // x8
  unsigned int v38; // w19
  __int64 v39; // x20
  __int64 v40; // x0
  unsigned int i; // w19
  __int64 v42; // x0
  __int64 v43; // x8
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v48; // x0

  if ( (unk_6E3F888 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_EventData__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_OperationResponse__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_ClientState__ClientState__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_CustomTypes_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_DefaultPool_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__List_MethodInfo___Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__int___ctor___1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__int__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__int__TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_LoadBalancingClient_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_PhotonNetwork_OnClientStateChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_PhotonNetwork_OnEvent__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_PhotonNetwork_OnOperation__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Diagnostics_Stopwatch_TypeInfo);
    unk_6E3F888 = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 232LL);
  if ( v1 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Clear)(
      v1,
      M_Method_System_Collections_Generic_Dictionary_Type__List_MethodInfo___Clear__);
    Photon_Pun_PhotonNetwork__set_OfflineMode(0, v2, v3, v4, v5, v6, v7, v8);
    PhotonServerSettings = Photon_Pun_PhotonNetwork__get_PhotonServerSettings();
    if ( PhotonServerSettings != 0 )
    {
      v10 = *(_QWORD *)(PhotonServerSettings + 24);
      if ( v10 != 0 )
      {
        v11 = *(unsigned __int8 *)(v10 + 112);
        v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_LoadBalancingClient_TypeInfo);
        Photon_Realtime_LoadBalancingClient___ctor(v12, v11);
        v13 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
        *(_QWORD *)(v13 + 8) = v12;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 8, v12);
        v14 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL);
        if ( v14 != 0 )
        {
          v15 = *(_QWORD *)(v14 + 16);
          if ( v15 != 0 )
          {
            ExitGames_Client_Photon_PhotonPeer__set_QuickResendAttempts(v15, 2u);
            v16 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL);
            if ( v16 != 0 )
            {
              v17 = *(_QWORD *)(v16 + 16);
              if ( v17 != 0 )
              {
                *(_DWORD *)(v17 + 112) = 9;
                v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_EventData__TypeInfo);
                ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Action_object____ctor)(
                  v18,
                  0,
                  M_Method_Photon_Pun_PhotonNetwork_OnEvent__,
                  0);
                Photon_Realtime_LoadBalancingClient__remove_EventReceived(v16, v18);
                v19 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL);
                v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_EventData__TypeInfo);
                ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Action_object____ctor)(
                  v20,
                  0,
                  M_Method_Photon_Pun_PhotonNetwork_OnEvent__,
                  0);
                if ( v19 != 0 )
                {
                  Photon_Realtime_LoadBalancingClient__add_EventReceived(v19, v20);
                  v21 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL);
                  v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_OperationResponse__TypeInfo);
                  ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Action_object____ctor)(
                    v22,
                    0,
                    M_Method_Photon_Pun_PhotonNetwork_OnOperation__,
                    0);
                  if ( v21 != 0 )
                  {
                    Photon_Realtime_LoadBalancingClient__remove_OpResponseReceived(v21, v22);
                    v23 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL);
                    v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_OperationResponse__TypeInfo);
                    ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Action_object____ctor)(
                      v24,
                      0,
                      M_Method_Photon_Pun_PhotonNetwork_OnOperation__,
                      0);
                    if ( v23 != 0 )
                    {
                      Photon_Realtime_LoadBalancingClient__add_OpResponseReceived(v23, v24);
                      v25 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL);
                      v26 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_ClientState__ClientState__TypeInfo);
                      ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Action_Int32Enum__Int32Enum____ctor)(
                        v26,
                        0,
                        M_Method_Photon_Pun_PhotonNetwork_OnClientStateChanged__,
                        0);
                      if ( v25 != 0 )
                      {
                        Photon_Realtime_LoadBalancingClient__remove_StateChanged(v25, v26);
                        v27 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL);
                        v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_ClientState__ClientState__TypeInfo);
                        ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Action_Int32Enum__Int32Enum____ctor)(
                          v28,
                          0,
                          M_Method_Photon_Pun_PhotonNetwork_OnClientStateChanged__,
                          0);
                        if ( v27 != 0 )
                        {
                          Photon_Realtime_LoadBalancingClient__add_StateChanged(v27, v28);
                          v29 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Diagnostics_Stopwatch_TypeInfo);
                          ((void (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch___ctor)(v29, 0);
                          v30 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
                          *(_QWORD *)(v30 + 104) = v29;
                          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v30 + 104, v29);
                          v31 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 104LL);
                          if ( v31 != 0 )
                          {
                            ((void (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__Start)(v31, 0);
                            if ( *(_DWORD *)(M_Photon_Pun_PhotonHandler_TypeInfo + 228LL) == 0 )
                              ((void (*)(void))unk_2D83AB4)();
                            Instance = Photon_Pun_PhotonHandler__get_Instance();
                            if ( Instance != 0 )
                            {
                              *(_QWORD *)(Instance + 32) = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo
                                                                                 + 184LL)
                                                                     + 8LL);
                              ((void (__fastcall *)(__int64))unk_2D838E4)(Instance + 32);
                              v33 = Photon_Pun_PhotonNetwork__get_PhotonServerSettings();
                              if ( v33 != 0 )
                              {
                                v34 = *(unsigned __int8 *)(v33 + 45);
                                if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
                                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Application_TypeInfo);
                                ((void (__fastcall *)(bool, _QWORD))UnityEngine_Application__set_runInBackground)(
                                  v34 != 0,
                                  0);
                                v35 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_DefaultPool_TypeInfo);
                                Photon_Pun_DefaultPool___ctor(v35);
                                Photon_Pun_PhotonNetwork__set_PrefabPool(v35);
                                v36 = Photon_Pun_PhotonNetwork__get_PhotonServerSettings();
                                if ( v36 != 0 )
                                {
                                  v37 = *(_QWORD *)(v36 + 48);
                                  if ( v37 != 0 )
                                  {
                                    v38 = *(_DWORD *)(v37 + 24);
                                    v39 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__int__TypeInfo);
                                    ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__int____ctor_0)(
                                      v39,
                                      v38,
                                      M_Method_System_Collections_Generic_Dictionary_string__int___ctor___1);
                                    v40 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
                                    *(_QWORD *)(v40 + 240) = v39;
                                    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v40 + 240, v39);
                                    for ( i = 0; ; ++i )
                                    {
                                      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                                        ((void (*)(void))unk_2D83AB4)();
                                      v42 = Photon_Pun_PhotonNetwork__get_PhotonServerSettings();
                                      if ( v42 == 0 )
                                        break;
                                      v43 = *(_QWORD *)(v42 + 48);
                                      if ( v43 == 0 )
                                        break;
                                      if ( (signed int)i >= *(_DWORD *)(v43 + 24) )
                                      {
                                        if ( *(_DWORD *)(M_Photon_Pun_CustomTypes_TypeInfo + 228LL) == 0 )
                                          ((void (*)(void))unk_2D83AB4)();
                                        return Photon_Pun_CustomTypes__Register();
                                      }
                                      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                                        ((void (*)(void))unk_2D83AB4)();
                                      v44 = Photon_Pun_PhotonNetwork__get_PhotonServerSettings();
                                      if ( v44 == 0 )
                                        break;
                                      v45 = *(_QWORD *)(v44 + 48);
                                      if ( v45 == 0 )
                                        break;
                                      v46 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                                              v45,
                                              i,
                                              M_Method_System_Collections_Generic_List_string__get_Item__);
                                      if ( *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 240LL) == 0 )
                                        break;
                                      ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__int___set_Item)(
                                        *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 240LL),
                                        v46,
                                        i,
                                        M_Method_System_Collections_Generic_Dictionary_string__int__set_Item__);
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v48 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__set_PrefabPool(v48);
}


// ===== Photon.Pun.PhotonNetwork :: public static void set_PrefabPool(IPunPrefabPool value)
// RVA 0x5677050-0x5677120
void __fastcall Photon_Pun_PhotonNetwork__set_PrefabPool(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E3F8D3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_DefaultPool_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PhotonNetwork_PrefabPool_cannot_be_set_to_null__It_will_defa);
    unk_6E3F8D3 = 1;
  }
  if ( a1 == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogWarning)(
      StringLiteral_PhotonNetwork_PrefabPool_cannot_be_set_to_null__It_will_defa,
      0);
    a1 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_DefaultPool_TypeInfo);
    Photon_Pun_DefaultPool___ctor(a1);
  }
  v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  *(_QWORD *)(*(_QWORD *)(v2 + 184) + 216LL) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Pun.PhotonNetwork :: public static bool ConnectUsingSettings()
// RVA 0x5677120-0x5677234
__int64 Photon_Pun_PhotonNetwork__ConnectUsingSettings()
{
  __int64 PhotonServerSettings; // x19
  __int64 v2; // x0
  __int64 v3; // x19
  __int64 v4; // x0
  __int64 v5; // x1
  __int64 v6; // x0

  if ( (unk_6E3F889 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Can_t_connect__Loading_settings_failed__ServerSettings_asset);
    unk_6E3F889 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  PhotonServerSettings = Photon_Pun_PhotonNetwork__get_PhotonServerSettings();
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(PhotonServerSettings, 0, 0)
      & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(
      StringLiteral_Can_t_connect__Loading_settings_failed__ServerSettings_asset,
      0);
    return 0;
  }
  else
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v2 = Photon_Pun_PhotonNetwork__get_PhotonServerSettings();
    if ( v2 != 0 && (v3 = *(_QWORD *)(v2 + 24), (v4 = Photon_Pun_PhotonNetwork__get_PhotonServerSettings()) != 0) )
    {
      v5 = *(unsigned __int8 *)(v4 + 46);
      v6 = v3;
    }
    else
    {
      v6 = ((__int64 (*)(void))unk_2D83BE0)();
    }
    return Photon_Pun_PhotonNetwork__ConnectUsingSettings_0(v6, v5);
  }
}


// ===== Photon.Pun.PhotonNetwork :: public static bool ConnectUsingSettings(AppSettings appSettings, bool startInOfflineMode = False)
// RVA 0x5677234-0x56775C8
__int64 __fastcall Photon_Pun_PhotonNetwork__ConnectUsingSettings_0(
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
        __int64 a11,
        char PeerState)
{
  __int64 v14; // x0
  __int64 v15; // x8
  __int64 v16; // x0
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  __int64 v23; // x0
  __int64 v24; // x8
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x19
  __int64 v28; // x0
  unsigned int v29; // w19
  __int64 PhotonServerSettings; // x21
  __int64 v32; // x0
  __int64 v33; // x8
  __int64 v34; // x0
  __int64 v35; // x1
  __int64 v36; // x2
  __int64 v37; // x3
  __int64 v38; // x4
  __int64 v39; // x5
  __int64 v40; // x6
  __int64 v41; // x7
  int v42; // w8
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x0

  if ( (unk_6E3F88A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ConnectionHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerStateValue_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ConnectUsingSettings___failed__Can_only_connect_while_in_sta);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Can_t_connect__Loading_settings_failed__ServerSettings_asset);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Can_t_connect__Application_is_closing__Unity_called_OnApplic);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ConnectUsingSettings___disabled_the_offline_mode__No_longer_);
    unk_6E3F88A = 1;
  }
  v14 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v14 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v15 = *(_QWORD *)(*(_QWORD *)(v14 + 184) + 8LL);
  if ( v15 != 0 )
  {
    v16 = *(_QWORD *)(v15 + 16);
    if ( v16 != 0 )
    {
      if ( (unsigned __int8)ExitGames_Client_Photon_PhotonPeer__get_PeerState(v16, 0, a3, a4, a5, a6, a7, a8) != 0 )
      {
        v23 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v23 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        }
        v24 = *(_QWORD *)(*(_QWORD *)(v23 + 184) + 8LL);
        if ( v24 != 0 )
        {
          v25 = *(_QWORD *)(v24 + 16);
          if ( v25 != 0 )
          {
            PeerState = ExitGames_Client_Photon_PhotonPeer__get_PeerState(v25, 0, v17, v18, v19, v20, v21, v22);
            a10 = M_ExitGames_Client_Photon_PeerStateValue_TypeInfo;
            a11 = -1;
            v26 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
            v27 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                    StringLiteral_ConnectUsingSettings___failed__Can_only_connect_while_in_sta,
                    v26,
                    0);
            if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
            v28 = v27;
LABEL_19:
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v28, 0);
            return 0;
          }
        }
      }
      else
      {
        if ( **(_BYTE **)(M_Photon_Realtime_ConnectionHandler_TypeInfo + 184LL) != 0 )
        {
          if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v28 = StringLiteral_Can_t_connect__Application_is_closing__Unity_called_OnApplic;
          goto LABEL_19;
        }
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        PhotonServerSettings = Photon_Pun_PhotonNetwork__get_PhotonServerSettings();
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(
                PhotonServerSettings,
                0,
                0)
            & 1) != 0 )
        {
          if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(
            StringLiteral_Can_t_connect__Loading_settings_failed__ServerSettings_asset,
            0);
          return 0;
        }
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (*)(void))Photon_Pun_PhotonNetwork__SetupLogging)();
        if ( unk_6E3F94A == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
          unk_6E3F94A = 1;
        }
        v32 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v32 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        }
        v33 = *(_QWORD *)(v32 + 184);
        *(_BYTE *)(v33 + 84) = 1;
        if ( a1 != 0 )
        {
          v34 = *(_QWORD *)(v33 + 8);
          if ( v34 != 0 )
          {
            *(_QWORD *)(v34 + 32) = *(_QWORD *)(a1 + 16);
            ((void (__fastcall *)(__int64))unk_2D838E4)(v34 + 32);
            Photon_Pun_PhotonNetwork__set_GameVersion(*(_QWORD *)(a1 + 56));
            v42 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
            if ( (a2 & 1) != 0 )
            {
              if ( v42 == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v29 = 1;
              Photon_Pun_PhotonNetwork__set_OfflineMode(1, v35, v36, v37, v38, v39, v40, v41);
              return v29;
            }
            if ( v42 == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( unk_6E3F949 == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
              unk_6E3F949 = 1;
            }
            v43 = M_Photon_Pun_PhotonNetwork_TypeInfo;
            if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v43 = M_Photon_Pun_PhotonNetwork_TypeInfo;
            }
            if ( *(_BYTE *)(*(_QWORD *)(v43 + 184) + 56LL) != 0 )
            {
              if ( *(_DWORD *)(v43 + 228) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              Photon_Pun_PhotonNetwork__set_OfflineMode(0, v35, v36, v37, v38, v39, v40, v41);
              if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogWarning)(
                StringLiteral_ConnectUsingSettings___disabled_the_offline_mode__No_longer_,
                0);
              v43 = M_Photon_Pun_PhotonNetwork_TypeInfo;
            }
            if ( *(_DWORD *)(v43 + 228) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v43 = M_Photon_Pun_PhotonNetwork_TypeInfo;
            }
            v44 = *(_QWORD *)(*(_QWORD *)(v43 + 184) + 8LL);
            if ( v44 != 0 )
              return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v44 + 440LL))(
                       v44,
                       a1,
                       *(_QWORD *)(*(_QWORD *)v44 + 448LL));
          }
        }
      }
    }
  }
  v45 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__SetupLogging(v45);
}


// ===== Photon.Pun.PhotonNetwork :: private static void SetupLogging()
// RVA 0x56775C8-0x56776BC
__int64 Photon_Pun_PhotonNetwork__SetupLogging()
{
  __int64 result; // x0
  __int64 PhotonServerSettings; // x0
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x19
  __int64 v6; // x8
  __int64 v7; // x0

  if ( (unk_6E3F8C4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F8C4 = 1;
  }
  result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( *(_DWORD *)(*(_QWORD *)(result + 184) + 36LL) == 0 )
  {
    if ( *(_DWORD *)(result + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    PhotonServerSettings = Photon_Pun_PhotonNetwork__get_PhotonServerSettings();
    if ( PhotonServerSettings == 0 )
      goto LABEL_22;
    v2 = PhotonServerSettings;
    result = M_Photon_Pun_PhotonNetwork_TypeInfo;
    *(_DWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 36LL) = *(_DWORD *)(v2 + 40);
  }
  if ( *(_DWORD *)(result + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(result + 184) + 8LL);
  if ( v3 == 0 )
    goto LABEL_22;
  v4 = *(_QWORD *)(v3 + 16);
  if ( v4 == 0 )
    goto LABEL_22;
  if ( *(_BYTE *)(v4 + 64) != 1 )
    return result;
  if ( *(_DWORD *)(result + 228) == 0
    && (((void (*)(void))unk_2D83AB4)(),
        (v3 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL)) == 0)
    || (v5 = *(_QWORD *)(v3 + 16), (result = Photon_Pun_PhotonNetwork__get_PhotonServerSettings()) == 0)
    || (v6 = *(_QWORD *)(result + 24)) == 0
    || v5 == 0 )
  {
LABEL_22:
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_PhotonNetwork__ConnectToMaster(v7);
  }
  *(_BYTE *)(v5 + 64) = *(_BYTE *)(v6 + 121);
  return result;
}


// ===== Photon.Pun.PhotonNetwork :: public static bool ConnectToMaster(string masterServerAddress, int port, string appID)
// RVA 0x56776BC-0x5677AA0
__int64 __fastcall Photon_Pun_PhotonNetwork__ConnectToMaster(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        char PeerState,
        __int64 a13,
        __int64 a14)
{
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x0
  __int64 v20; // x1
  __int64 v21; // x2
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7
  __int64 v27; // x0
  __int64 v28; // x8
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x19
  __int64 v32; // x0
  char v33; // w0
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x8
  int v39; // w10
  __int64 v40; // x8
  __int64 v41; // x22
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x0

  HIDWORD(a14) = a2;
  if ( (unk_6E3F88B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ConnectionHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerStateValue_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ConnectToMaster___failed__Can_only_connect_while_in_state__D);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___46);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Can_t_connect__Application_is_closing__Unity_called_OnApplic);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ConnectToMaster___disabled_the_offline_mode__No_longer_offli);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ConnectToMaster___enabled_IsMessageQueueRunning__Needs_to_be);
    unk_6E3F88B = 1;
  }
  v17 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v17 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v18 = *(_QWORD *)(*(_QWORD *)(v17 + 184) + 8LL);
  if ( v18 != 0 )
  {
    v19 = *(_QWORD *)(v18 + 16);
    if ( v19 != 0 )
    {
      if ( (unsigned __int8)ExitGames_Client_Photon_PhotonPeer__get_PeerState(v19, 0, a3, a4, a5, a6, a7, a8) != 0 )
      {
        v27 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v27 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        }
        v28 = *(_QWORD *)(*(_QWORD *)(v27 + 184) + 8LL);
        if ( v28 != 0 )
        {
          v29 = *(_QWORD *)(v28 + 16);
          if ( v29 != 0 )
          {
            PeerState = ExitGames_Client_Photon_PhotonPeer__get_PeerState(v29, 0, v21, v22, v23, v24, v25, v26);
            a10 = M_ExitGames_Client_Photon_PeerStateValue_TypeInfo;
            a11 = -1;
            v30 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
            v31 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                    StringLiteral_ConnectToMaster___failed__Can_only_connect_while_in_state__D,
                    v30,
                    0);
            if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
            v32 = v31;
LABEL_19:
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v32, 0);
            v33 = 0;
            return v33 & 1;
          }
        }
      }
      else
      {
        if ( **(_BYTE **)(M_Photon_Realtime_ConnectionHandler_TypeInfo + 184LL) != 0 )
        {
          if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v32 = StringLiteral_Can_t_connect__Application_is_closing__Unity_called_OnApplic;
          goto LABEL_19;
        }
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( unk_6E3F949 == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
          unk_6E3F949 = 1;
        }
        v35 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v35 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        }
        if ( *(_BYTE *)(*(_QWORD *)(v35 + 184) + 56LL) != 0 )
        {
          if ( *(_DWORD *)(v35 + 228) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          Photon_Pun_PhotonNetwork__set_OfflineMode(0, v20, v21, v22, v23, v24, v25, v26);
          if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogWarning)(
            StringLiteral_ConnectToMaster___disabled_the_offline_mode__No_longer_offli,
            0);
          v35 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        }
        if ( *(_DWORD *)(v35 + 228) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( unk_6E3F948 == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
          unk_6E3F948 = 1;
        }
        v36 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v36 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        }
        if ( *(_BYTE *)(*(_QWORD *)(v36 + 184) + 84LL) == 0 )
        {
          if ( *(_DWORD *)(v36 + 228) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( unk_6E3F94A == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
            unk_6E3F94A = 1;
          }
          v37 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v37 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          }
          v38 = M_UnityEngine_Debug_TypeInfo;
          v39 = *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL);
          *(_BYTE *)(*(_QWORD *)(v37 + 184) + 84LL) = 1;
          if ( v39 == 0 )
            ((void (__fastcall *)(__int64))unk_2D83AB4)(v38);
          ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogWarning)(
            StringLiteral_ConnectToMaster___enabled_IsMessageQueueRunning__Needs_to_be,
            0);
          v36 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        }
        if ( *(_DWORD *)(v36 + 228) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        Photon_Pun_PhotonNetwork__SetupLogging();
        v40 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
        v41 = *(_QWORD *)(v40 + 8);
        *(_DWORD *)(v40 + 32) = 1;
        if ( v41 != 0 )
        {
          *(_BYTE *)(v41 + 80) = 0;
          if ( a2 != 0 )
          {
            v42 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a14 + 4, 0);
            a1 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
                   a1,
                   StringLiteral___46,
                   v42,
                   0);
          }
          *(_QWORD *)(v41 + 112) = a1;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v41 + 112, a1);
          v43 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v43 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          }
          v44 = *(_QWORD *)(*(_QWORD *)(v43 + 184) + 8LL);
          if ( v44 != 0 )
          {
            *(_QWORD *)(v44 + 32) = a3;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v44 + 32, a3);
            v45 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL);
            if ( v45 != 0 )
            {
              v33 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v45 + 456LL))(
                      v45,
                      *(_QWORD *)(*(_QWORD *)v45 + 464LL));
              return v33 & 1;
            }
          }
        }
      }
    }
  }
  v46 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__ConnectToBestCloudServer(v46);
}


// ===== Photon.Pun.PhotonNetwork :: public static bool ConnectToBestCloudServer()
// RVA 0x5677AA0-0x5677C74
__int64 __fastcall Photon_Pun_PhotonNetwork__ConnectToBestCloudServer(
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
        char PeerState)
{
  __int64 v12; // x0
  __int64 v13; // x8
  __int64 v14; // x0
  __int64 v15; // x2
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x19
  __int64 v26; // x0
  __int64 v28; // x2
  __int64 v29; // x3
  __int64 v30; // x4
  __int64 v31; // x5
  __int64 v32; // x6
  __int64 v33; // x7
  __int64 v34; // x8
  __int64 v35; // x0
  __int64 v36; // x0

  if ( (unk_6E3F88C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ConnectionHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerStateValue_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Can_t_connect__Application_is_closing__Unity_called_OnApplic);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ConnectToBestCloudServer___failed__Can_only_connect_while_in);
    unk_6E3F88C = 1;
  }
  v12 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v12 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v13 = *(_QWORD *)(*(_QWORD *)(v12 + 184) + 8LL);
  if ( v13 != 0 )
  {
    v14 = *(_QWORD *)(v13 + 16);
    if ( v14 != 0 )
    {
      if ( (unsigned __int8)ExitGames_Client_Photon_PhotonPeer__get_PeerState(v14, 0, a3, a4, a5, a6, a7, a8) != 0 )
      {
        v21 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v21 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        }
        v22 = *(_QWORD *)(*(_QWORD *)(v21 + 184) + 8LL);
        if ( v22 != 0 )
        {
          v23 = *(_QWORD *)(v22 + 16);
          if ( v23 != 0 )
          {
            PeerState = ExitGames_Client_Photon_PhotonPeer__get_PeerState(v23, 0, v15, v16, v17, v18, v19, v20);
            a10 = M_ExitGames_Client_Photon_PeerStateValue_TypeInfo;
            a11 = -1;
            v24 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
            v25 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                    StringLiteral_ConnectToBestCloudServer___failed__Can_only_connect_while_in,
                    v24,
                    0);
            if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
            v26 = v25;
LABEL_19:
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v26, 0);
            return 0;
          }
        }
      }
      else
      {
        if ( **(_BYTE **)(M_Photon_Realtime_ConnectionHandler_TypeInfo + 184LL) != 0 )
        {
          if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v26 = StringLiteral_Can_t_connect__Application_is_closing__Unity_called_OnApplic;
          goto LABEL_19;
        }
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        Photon_Pun_PhotonNetwork__SetupLogging();
        v34 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
        v35 = *(_QWORD *)(v34 + 8);
        *(_DWORD *)(v34 + 32) = 3;
        if ( v35 != 0 )
          return Photon_Realtime_LoadBalancingClient__ConnectToNameServer(
                   v35,
                   0,
                   v28,
                   v29,
                   v30,
                   v31,
                   v32,
                   v33,
                   a9,
                   a10,
                   a11,
                   PeerState);
      }
    }
  }
  v36 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__ConnectToRegion(v36);
}


// ===== Photon.Pun.PhotonNetwork :: public static bool ConnectToRegion(string region)
// RVA 0x5677C74-0x5677EA8
__int64 __fastcall Photon_Pun_PhotonNetwork__ConnectToRegion(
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
        char PeerState)
{
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x2
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x19
  __int64 v29; // x3
  __int64 v30; // x4
  __int64 v31; // x5
  __int64 v32; // x6
  __int64 v33; // x7
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x0

  if ( (unk_6E3F88D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ConnectionHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerStateValue_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Can_t_connect__Application_is_closing__Unity_called_OnApplic);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ConnectToRegion___failed__Can_only_connect_while_in_state__D);
    unk_6E3F88D = 1;
  }
  v13 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v13 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v14 = *(_QWORD *)(*(_QWORD *)(v13 + 184) + 8LL);
  if ( v14 == 0 )
    goto LABEL_31;
  v15 = *(_QWORD *)(v14 + 16);
  if ( v15 == 0 )
    goto LABEL_31;
  if ( (unsigned __int8)ExitGames_Client_Photon_PhotonPeer__get_PeerState(v15, 0, a3, a4, a5, a6, a7, a8) != 0 )
  {
    v22 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v22 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v23 = *(_QWORD *)(*(_QWORD *)(v22 + 184) + 8LL);
    if ( v23 == 0 )
      goto LABEL_31;
    if ( *(_DWORD *)(v23 + 136) != 2 )
    {
      if ( *(_DWORD *)(v22 + 228) != 0
        || (((void (*)(void))unk_2D83AB4)(),
            (v23 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL)) != 0) )
      {
        v25 = *(_QWORD *)(v23 + 16);
        if ( v25 != 0 )
        {
          PeerState = ExitGames_Client_Photon_PhotonPeer__get_PeerState(v25, 0, v16, v17, v18, v19, v20, v21);
          a10 = M_ExitGames_Client_Photon_PeerStateValue_TypeInfo;
          a11 = -1;
          v26 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
          v27 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                  StringLiteral_ConnectToRegion___failed__Can_only_connect_while_in_state__D,
                  v26,
                  0);
          if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
          v24 = v27;
          goto LABEL_22;
        }
      }
      goto LABEL_31;
    }
  }
  if ( **(_BYTE **)(M_Photon_Realtime_ConnectionHandler_TypeInfo + 184LL) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v24 = StringLiteral_Can_t_connect__Application_is_closing__Unity_called_OnApplic;
LABEL_22:
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v24, 0);
    return 0;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__SetupLogging();
  *(_DWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 32LL) = 2;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a1, 0) & 1) != 0 )
    return 0;
  v34 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v34 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v35 = *(_QWORD *)(*(_QWORD *)(v34 + 184) + 8LL);
  if ( v35 != 0 )
    return Photon_Realtime_LoadBalancingClient__ConnectToRegionMaster(v35, a1, 0, v29, v30, v31, v32, v33, a9, a10);
LABEL_31:
  v36 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__Disconnect(v36);
}


// ===== Photon.Pun.PhotonNetwork :: public static void Disconnect()
// RVA 0x5677EA8-0x5677FF0
__int64 __fastcall Photon_Pun_PhotonNetwork__Disconnect(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 result; // x0
  __int64 v9; // x8
  int v10; // w9
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x0

  if ( (unk_6E3F88E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F88E = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E3F949 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F949 = 1;
  }
  result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v9 = *(_QWORD *)(result + 184);
  v10 = *(_DWORD *)(result + 228);
  if ( *(_BYTE *)(v9 + 56) != 0 )
  {
    if ( v10 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__set_OfflineMode(0, a2, a3, a4, a5, a6, a7, a8);
    v11 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
    *(_QWORD *)(v11 + 64) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v11 + 64, 0);
    v12 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL);
    if ( v12 != 0 )
    {
      Photon_Realtime_LoadBalancingClient__set_State(v12, 0xDu);
      v13 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL);
      if ( v13 != 0 )
        return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v13 + 568LL))(
                 v13,
                 1025,
                 *(_QWORD *)(*(_QWORD *)v13 + 576LL));
    }
LABEL_22:
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_PhotonNetwork__Reconnect(v15);
  }
  if ( v10 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Photon_Pun_PhotonNetwork_TypeInfo;
    v9 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  }
  v14 = *(_QWORD *)(v9 + 8);
  if ( v14 != 0 )
  {
    if ( *(_DWORD *)(result + 228) != 0 )
      return Photon_Realtime_LoadBalancingClient__Disconnect(v14, 0, a3, a4, a5, a6, a7, a8);
    ((void (*)(void))unk_2D83AB4)();
    v14 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL);
    if ( v14 != 0 )
      return Photon_Realtime_LoadBalancingClient__Disconnect(v14, 0, a3, a4, a5, a6, a7, a8);
    goto LABEL_22;
  }
  return result;
}


// ===== Photon.Pun.PhotonNetwork :: public static bool Reconnect()
// RVA 0x5677FF0-0x5678370
__int64 __fastcall Photon_Pun_PhotonNetwork__Reconnect(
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
        __int64 a12,
        __int64 a13,
        int a14)
{
  __int64 v14; // x0
  __int64 v15; // x8
  __int64 v16; // x2
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  char v22; // w8
  __int64 v23; // x0
  int v24; // w9
  __int64 v25; // x8
  __int64 v26; // x0
  __int64 v27; // x0
  _QWORD *v28; // x8
  __int64 v29; // x8
  __int64 v30; // x0
  __int64 v31; // x1
  __int64 v32; // x2
  __int64 v33; // x3
  __int64 v34; // x4
  __int64 v35; // x5
  __int64 v36; // x6
  __int64 v37; // x7
  char PeerState; // w8
  __int64 v39; // x0
  bool v40; // zf
  int v41; // w8
  __int64 v42; // x8
  __int64 v43; // x0
  __int64 v44; // x19
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x9
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x0

  if ( (unk_6E3F88F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerStateValue_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Reconnect___failed__Can_only_connect_while_in_state__Disconn);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Reconnect___disabled_the_offline_mode__No_longer_offline_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Reconnect___enabled_IsMessageQueueRunning__Needs_to_be_able_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Reconnect___failed__It_seems_the_client_wasn_t_connected_bef);
    unk_6E3F88F = 1;
  }
  v14 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v14 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v15 = *(_QWORD *)(*(_QWORD *)(v14 + 184) + 8LL);
  if ( v15 == 0 )
    goto LABEL_57;
  v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v15 + 112), 0);
  v23 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  v24 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
  if ( (v22 & 1) == 0 )
  {
    if ( v24 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v23 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v29 = *(_QWORD *)(*(_QWORD *)(v23 + 184) + 8LL);
    if ( v29 != 0 )
    {
      v30 = *(_QWORD *)(v29 + 16);
      if ( v30 != 0 )
      {
        PeerState = ExitGames_Client_Photon_PhotonPeer__get_PeerState(v30, 0, v16, v17, v18, v19, v20, v21);
        v39 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        v40 = PeerState == 0;
        v41 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
        if ( v40 )
        {
          if ( v41 == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( unk_6E3F949 == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
            unk_6E3F949 = 1;
          }
          v46 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v46 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          }
          if ( *(_BYTE *)(*(_QWORD *)(v46 + 184) + 56LL) != 0 )
          {
            if ( *(_DWORD *)(v46 + 228) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            Photon_Pun_PhotonNetwork__set_OfflineMode(0, v31, v32, v33, v34, v35, v36, v37);
            if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogWarning)(
              StringLiteral_Reconnect___disabled_the_offline_mode__No_longer_offline_,
              0);
            v46 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          }
          if ( *(_DWORD *)(v46 + 228) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( unk_6E3F948 == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
            unk_6E3F948 = 1;
          }
          v47 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v47 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          }
          if ( *(_BYTE *)(*(_QWORD *)(v47 + 184) + 84LL) == 0 )
          {
            if ( *(_DWORD *)(v47 + 228) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( unk_6E3F94A == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
              unk_6E3F94A = 1;
            }
            v48 = M_Photon_Pun_PhotonNetwork_TypeInfo;
            if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v48 = M_Photon_Pun_PhotonNetwork_TypeInfo;
            }
            v49 = *(_QWORD *)(v48 + 184);
            v50 = M_UnityEngine_Debug_TypeInfo;
            *(_BYTE *)(v49 + 84) = 1;
            if ( *(_DWORD *)(v50 + 228) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogWarning)(
              StringLiteral_Reconnect___enabled_IsMessageQueueRunning__Needs_to_be_able_,
              0);
            v47 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          }
          if ( *(_DWORD *)(v47 + 228) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v47 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          }
          v51 = *(_QWORD *)(*(_QWORD *)(v47 + 184) + 8LL);
          if ( v51 != 0 )
          {
            *(_BYTE *)(v51 + 80) = 0;
            return Photon_Realtime_LoadBalancingClient__ReconnectToMaster(
                     (_QWORD *)v51,
                     0,
                     v32,
                     v33,
                     v34,
                     v35,
                     v36,
                     v37,
                     a9,
                     a10,
                     a11,
                     a12,
                     a13,
                     a14);
          }
        }
        else
        {
          if ( v41 == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v39 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          }
          v42 = *(_QWORD *)(*(_QWORD *)(v39 + 184) + 8LL);
          if ( v42 != 0 )
          {
            v43 = *(_QWORD *)(v42 + 16);
            if ( v43 != 0 )
            {
              LOBYTE(a12) = ExitGames_Client_Photon_PhotonPeer__get_PeerState(v43, 0, v32, v33, v34, v35, v36, v37);
              a10 = M_ExitGames_Client_Photon_PeerStateValue_TypeInfo;
              a11 = -1;
              v27 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
              v28 = &StringLiteral_Reconnect___failed__Can_only_connect_while_in_state__Disconn;
              goto LABEL_22;
            }
          }
        }
      }
    }
LABEL_57:
    v52 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_PhotonNetwork__NetworkStatisticsReset(v52);
  }
  if ( v24 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v23 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v25 = *(_QWORD *)(*(_QWORD *)(v23 + 184) + 8LL);
  if ( v25 == 0 )
    goto LABEL_57;
  v26 = *(_QWORD *)(v25 + 16);
  if ( v26 == 0 )
    goto LABEL_57;
  LOBYTE(a12) = ExitGames_Client_Photon_PhotonPeer__get_PeerState(v26, 0, v16, v17, v18, v19, v20, v21);
  a10 = M_ExitGames_Client_Photon_PeerStateValue_TypeInfo;
  a11 = -1;
  v27 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
  v28 = &StringLiteral_Reconnect___failed__It_seems_the_client_wasn_t_connected_bef;
LABEL_22:
  v44 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(*v28, v27, 0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v44, 0);
  return 0;
}


// ===== Photon.Pun.PhotonNetwork :: public static void NetworkStatisticsReset()
// RVA 0x5678370-0x56783DC
__int64 Photon_Pun_PhotonNetwork__NetworkStatisticsReset()
{
  __int64 v0; // x0
  __int64 v1; // x8
  __int64 v2; // x0
  __int64 v4; // x0

  if ( (unk_6E3F890 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F890 = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
  if ( v1 != 0 )
  {
    v2 = *(_QWORD *)(v1 + 16);
    if ( v2 != 0 )
      return ExitGames_Client_Photon_PhotonPeer__TrafficStatsReset(v2);
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__NetworkStatisticsToString(v4);
}


// ===== Photon.Pun.PhotonNetwork :: public static string NetworkStatisticsToString()
// RVA 0x56783DC-0x56784D8
__int64 __fastcall Photon_Pun_PhotonNetwork__NetworkStatisticsToString(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v12; // x8
  __int64 v13; // x0
  __int64 v14; // x0

  if ( (unk_6E3F891 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Offline_or_in_OfflineMode__No_VitalStats_available_);
    unk_6E3F891 = 1;
  }
  v8 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v8 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( *(_QWORD *)(*(_QWORD *)(v8 + 184) + 8LL) == 0 )
    return StringLiteral_Offline_or_in_OfflineMode__No_VitalStats_available_;
  if ( *(_DWORD *)(v8 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E3F949 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F949 = 1;
  }
  v9 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v9 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v10 = *(_QWORD *)(v9 + 184);
  if ( *(_BYTE *)(v10 + 56) != 0 )
    return StringLiteral_Offline_or_in_OfflineMode__No_VitalStats_available_;
  if ( *(_DWORD *)(v9 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v10 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  }
  v12 = *(_QWORD *)(v10 + 8);
  if ( v12 != 0 )
  {
    v13 = *(_QWORD *)(v12 + 16);
    if ( v13 != 0 )
      return ExitGames_Client_Photon_PhotonPeer__VitalStatsToString(v13, 0, 0, a4, a5, a6, a7, a8);
  }
  v14 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__VerifyCanUseNetwork(v14);
}


// ===== Photon.Pun.PhotonNetwork :: private static bool VerifyCanUseNetwork()
// RVA 0x56784D8-0x5678578
__int64 Photon_Pun_PhotonNetwork__VerifyCanUseNetwork()
{
  char IsConnected; // w19

  if ( (unk_6E3F892 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Cannot_send_messages_when_not_connected__Either_connect_to_P);
    unk_6E3F892 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  IsConnected = Photon_Pun_PhotonNetwork__get_IsConnected();
  if ( (IsConnected & 1) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(
      StringLiteral_Cannot_send_messages_when_not_connected__Either_connect_to_P,
      0);
  }
  return IsConnected & 1;
}


// ===== Photon.Pun.PhotonNetwork :: public static int GetPing()
// RVA 0x5678578-0x56785E4
__int64 __fastcall Photon_Pun_PhotonNetwork__GetPing(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x0
  __int64 v12; // x0

  if ( (unk_6E3F893 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F893 = 1;
  }
  v8 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v8 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v9 = *(_QWORD *)(*(_QWORD *)(v8 + 184) + 8LL);
  if ( v9 != 0 )
  {
    v10 = *(_QWORD *)(v9 + 16);
    if ( v10 != 0 )
      return ExitGames_Client_Photon_PhotonPeer__get_RoundTripTime(v10, 0, a3, a4, a5, a6, a7, a8);
  }
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__FetchServerTimestamp(v12);
}


// ===== Photon.Pun.PhotonNetwork :: public static void FetchServerTimestamp()
// RVA 0x56785E4-0x567867C
__int64 Photon_Pun_PhotonNetwork__FetchServerTimestamp()
{
  __int64 result; // x0
  __int64 v1; // x8
  __int64 v2; // x0
  __int64 v3; // x0

  if ( (unk_6E3F894 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F894 = 1;
  }
  result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(result + 184) + 8LL);
  if ( v1 != 0 )
  {
    if ( (*(_DWORD *)(result + 228) != 0
       || (v2 = ((__int64 (*)(void))unk_2D83AB4)(),
           (v1 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL)) != 0))
      && (v2 = *(_QWORD *)(v1 + 16)) != 0 )
    {
      return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 472LL))(
               v2,
               *(_QWORD *)(*(_QWORD *)v2 + 480LL));
    }
    else
    {
      v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
      return Photon_Pun_PhotonNetwork__SendAllOutgoingCommands(v3);
    }
  }
  return result;
}


// ===== Photon.Pun.PhotonNetwork :: public static void SendAllOutgoingCommands()
// RVA 0x567867C-0x567870C
__int64 Photon_Pun_PhotonNetwork__SendAllOutgoingCommands()
{
  __int64 result; // x0
  __int64 v1; // x0
  __int64 v2; // x8
  __int64 v3; // x0
  __int64 v4; // x0

  if ( (unk_6E3F895 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F895 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__VerifyCanUseNetwork();
  if ( (result & 1) != 0 )
  {
    while ( 1 )
    {
      v1 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v1 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      }
      v2 = *(_QWORD *)(*(_QWORD *)(v1 + 184) + 8LL);
      if ( v2 == 0 )
        break;
      v3 = *(_QWORD *)(v2 + 16);
      if ( v3 == 0 )
        break;
      result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 504LL))(
                 v3,
                 *(_QWORD *)(*(_QWORD *)v3 + 512LL));
      if ( (result & 1) == 0 )
        return result;
    }
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_PhotonNetwork__CloseConnection(v4);
  }
  return result;
}


// ===== Photon.Pun.PhotonNetwork :: public static bool CloseConnection(Player kickPlayer)
// RVA 0x567870C-0x5678940
__int64 __fastcall Photon_Pun_PhotonNetwork__CloseConnection(__int64 a1)
{
  __int64 v2; // x0
  __int64 LocalPlayer; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x1
  __int64 v7; // x0
  __int64 v8; // x19
  _QWORD *v10; // x8
  __int64 v11; // x0

  if ( (unk_6E3F896 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RaiseEventOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_CloseConnection__Only_the_masterclient_can_kick_another_play);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_CloseConnection_is_disabled__No_need_to_call_it_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_CloseConnection__No_such_player_connected_);
    unk_6E3F896 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (Photon_Pun_PhotonNetwork__VerifyCanUseNetwork() & 1) == 0 )
    return 0;
  v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( *(_BYTE *)(*(_QWORD *)(v2 + 184) + 40LL) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v10 = &StringLiteral_CloseConnection_is_disabled__No_need_to_call_it_;
    goto LABEL_32;
  }
  if ( *(_DWORD *)(v2 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  LocalPlayer = Photon_Pun_PhotonNetwork__get_LocalPlayer();
  if ( LocalPlayer == 0 )
    goto LABEL_34;
  if ( !Photon_Realtime_Player__get_IsMasterClient(LocalPlayer) )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v10 = &StringLiteral_CloseConnection__Only_the_masterclient_can_kick_another_play;
    goto LABEL_32;
  }
  if ( a1 == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v10 = &StringLiteral_CloseConnection__No_such_player_connected_;
LABEL_32:
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(*v10, 0);
    return 0;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RaiseEventOptions_TypeInfo);
  Photon_Realtime_RaiseEventOptions___ctor(v4);
  v5 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 1);
  if ( v5 == 0 )
  {
LABEL_34:
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_35;
  }
  v6 = v5;
  if ( *(_DWORD *)(v5 + 24) != 0 )
  {
    *(_DWORD *)(v5 + 32) = *(_DWORD *)(a1 + 24);
    if ( v4 != 0 )
    {
      *(_QWORD *)(v4 + 24) = v5;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v4 + 24);
      v7 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v7 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      }
      v8 = *(_QWORD *)(*(_QWORD *)(v7 + 184) + 8LL);
      if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_ExitGames_Client_Photon_SendOptions_TypeInfo);
      if ( v8 != 0 )
        return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 472LL))(
                 v8,
                 203,
                 0,
                 v4,
                 **(_QWORD **)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 184LL),
                 *(_QWORD *)(*(_QWORD *)v8 + 480LL));
    }
    goto LABEL_34;
  }
LABEL_35:
  v11 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v5, v6);
  return Photon_Pun_PhotonNetwork__SetMasterClient(v11);
}


// ===== Photon.Pun.PhotonNetwork :: public static bool SetMasterClient(Player masterClientPlayer)
// RVA 0x5678940-0x5678A9C
__int64 __fastcall Photon_Pun_PhotonNetwork__SetMasterClient(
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
  bool v11; // w8
  __int64 v12; // x0
  char CanUseNetwork; // w8
  __int64 v15; // x0
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  __int64 v21; // x0

  if ( (unk_6E3F897 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Can_not_SetMasterClient____Not_in_room_or_in_OfflineMode_);
    unk_6E3F897 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v11 = Photon_Pun_PhotonNetwork__get_InRoom();
  v12 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( !v11 )
    goto LABEL_16;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  CanUseNetwork = Photon_Pun_PhotonNetwork__VerifyCanUseNetwork();
  v12 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( (CanUseNetwork & 1) == 0 )
    goto LABEL_16;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E3F949 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F949 = 1;
  }
  v12 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v12 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( *(_BYTE *)(*(_QWORD *)(v12 + 184) + 56LL) == 0 )
  {
    if ( *(_DWORD *)(v12 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__get_CurrentRoom();
    if ( v15 != 0 )
    {
      return Photon_Realtime_Room__SetMasterClient(v15, a1, 0, v16, v17, v18, v19, v20, a9, a10);
    }
    else
    {
      v21 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Pun_PhotonNetwork__JoinRandomRoom(v21);
    }
  }
  else
  {
LABEL_16:
    if ( *(_DWORD *)(v12 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v12 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v12 + 184) + 36LL) == 1 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__Log)(
        StringLiteral_Can_not_SetMasterClient____Not_in_room_or_in_OfflineMode_,
        0);
    }
    return 0;
  }
}


// ===== Photon.Pun.PhotonNetwork :: public static bool JoinRandomRoom()
// RVA 0x5678A9C-0x5678B00
__int64 Photon_Pun_PhotonNetwork__JoinRandomRoom()
{
  if ( (unk_6E3F898 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F898 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__JoinRandomRoom_1(0, 0, 0, 0, 0, 0);
}


// ===== Photon.Pun.PhotonNetwork :: public static bool JoinRandomRoom(Hashtable expectedCustomRoomProperties, int expectedMaxPlayers, MatchmakingMode matchingType, TypedLobby typedLobby, string sqlLobbyFilter, string[] expectedUsers)
// RVA 0x5678B00-0x5678FE4
__int64 __fastcall Photon_Pun_PhotonNetwork__JoinRandomRoom_1(
        __int64 a1,
        int a2,
        char a3,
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
  __int64 v18; // x0
  __int64 v19; // x8
  int v20; // w9
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x8
  __int64 v27; // x25
  __int64 v28; // x3
  __int64 v29; // x4
  __int64 v30; // x5
  __int64 v31; // x6
  __int64 v32; // x7
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v36; // x0
  __int64 v37; // x19
  __int64 v38; // x0
  __int64 v39; // x8
  __int64 v40; // x0
  __int64 v41; // x1
  unsigned int v42; // w19
  __int64 v43; // x0
  __int64 v44; // x8
  __int64 v45; // x0
  __int64 v46; // x19
  __int64 v47; // x0

  if ( (unk_6E3F89A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ClientState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_OpJoinRandomRoomParams_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ServerConnection_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Wait_for_callback__OnJoinedLobby_or_OnConnectedToMaster_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__but_not_ready_for_operations__State__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__and_ready);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_JoinRandomRoom_failed__Client_is_on_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_offline_room);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___39);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___must_be_Master_Server_for_matchmaking_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_JoinRandomRoom_failed__In_offline_mode_you_still_have_to_lea);
    unk_6E3F89A = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E3F949 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F949 = 1;
  }
  v18 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v18 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v19 = *(_QWORD *)(v18 + 184);
  v20 = *(_DWORD *)(v18 + 228);
  if ( *(_BYTE *)(v19 + 56) != 0 )
  {
    if ( v20 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v18 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      v19 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
    }
    if ( *(_QWORD *)(v19 + 64) == 0 )
    {
      if ( *(_DWORD *)(v18 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v42 = 1;
      Photon_Pun_PhotonNetwork__EnterOfflineRoom(StringLiteral_offline_room, 0, 1);
      return v42;
    }
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v21 = StringLiteral_JoinRandomRoom_failed__In_offline_mode_you_still_have_to_lea;
LABEL_58:
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v21, 0);
    return 0;
  }
  if ( v20 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v18 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    v19 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  }
  v22 = *(_QWORD *)(v19 + 8);
  if ( v22 != 0 )
  {
    if ( *(_DWORD *)(v22 + 136) != 0 )
      goto LABEL_37;
    if ( *(_DWORD *)(v18 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (Photon_Pun_PhotonNetwork__get_IsConnectedAndReady() & 1) == 0 )
    {
LABEL_37:
      v36 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
      if ( v36 != 0 )
      {
        v37 = v36;
        if ( *(_DWORD *)(v36 + 24) != 0 )
        {
          *(_QWORD *)(v36 + 32) = StringLiteral_JoinRandomRoom_failed__Client_is_on_;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v36 + 32);
          v38 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v38 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          }
          v39 = *(_QWORD *)(*(_QWORD *)(v38 + 184) + 8LL);
          if ( v39 == 0 )
            goto LABEL_61;
          a12 = *(_DWORD *)(v39 + 136);
          a10 = M_Photon_Realtime_ServerConnection_TypeInfo;
          a11 = -1;
          v40 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
          if ( (*(_DWORD *)(v37 + 24) & 0xFFFFFFFE) != 0 )
          {
            *(_QWORD *)(v37 + 40) = v40;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v37 + 40, v40);
            if ( *(_DWORD *)(v37 + 24) > 2u )
            {
              *(_QWORD *)(v37 + 48) = StringLiteral___must_be_Master_Server_for_matchmaking_;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v37 + 48);
              if ( (Photon_Pun_PhotonNetwork__get_IsConnectedAndReady() & 1) != 0 )
              {
                v41 = StringLiteral__and_ready;
              }
              else
              {
                v43 = M_Photon_Pun_PhotonNetwork_TypeInfo;
                if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                {
                  ((void (*)(void))unk_2D83AB4)();
                  v43 = M_Photon_Pun_PhotonNetwork_TypeInfo;
                }
                v44 = *(_QWORD *)(*(_QWORD *)(v43 + 184) + 8LL);
                if ( v44 == 0 )
                  goto LABEL_61;
                a12 = *(_DWORD *)(v44 + 156);
                a10 = M_Photon_Realtime_ClientState_TypeInfo;
                a11 = -1;
                v45 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
                v41 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                        StringLiteral__but_not_ready_for_operations__State__,
                        v45,
                        StringLiteral___39,
                        0);
              }
              if ( (*(_DWORD *)(v37 + 24) & 0xFFFFFFFC) != 0 )
              {
                *(_QWORD *)(v37 + 56) = v41;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v37 + 56);
                if ( *(_DWORD *)(v37 + 24) > 4u )
                {
                  *(_QWORD *)(v37 + 64) = StringLiteral___Wait_for_callback__OnJoinedLobby_or_OnConnectedToMaster_;
                  ((void (__fastcall *)(__int64))unk_2D838E4)(v37 + 64);
                  v46 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v37, 0);
                  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
                    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
                  v21 = v46;
                  goto LABEL_58;
                }
              }
            }
          }
        }
        ((void (*)(void))unk_2D83BE8)();
      }
    }
    else
    {
      if ( a4 != 0 )
        goto LABEL_32;
      v23 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v23 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      }
      v24 = *(_QWORD *)(*(_QWORD *)(v23 + 184) + 8LL);
      if ( v24 == 0 )
        goto LABEL_61;
      a4 = 0;
      if ( !Photon_Realtime_LoadBalancingClient__get_InLobby(v24) )
      {
LABEL_32:
        v27 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_OpJoinRandomRoomParams_TypeInfo);
        Photon_Realtime_OpJoinRandomRoomParams___ctor();
        if ( v27 != 0 )
        {
          *(_QWORD *)(v27 + 16) = a1;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v27 + 16, a1);
          *(_DWORD *)(v27 + 24) = a2;
          *(_BYTE *)(v27 + 28) = a3;
          *(_QWORD *)(v27 + 32) = a4;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v27 + 32, a4);
          *(_QWORD *)(v27 + 40) = a5;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v27 + 40, a5);
          *(_QWORD *)(v27 + 48) = a6;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v27 + 48, a6);
          v33 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v33 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          }
          v34 = *(_QWORD *)(*(_QWORD *)(v33 + 184) + 8LL);
          if ( v34 != 0 )
            return Photon_Realtime_LoadBalancingClient__OpJoinRandomRoom(v34, (_QWORD *)v27, 0, v28, v29, v30, v31, v32);
        }
        goto LABEL_61;
      }
      v25 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v25 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      }
      v26 = *(_QWORD *)(*(_QWORD *)(v25 + 184) + 8LL);
      if ( v26 != 0 )
      {
        a4 = *(_QWORD *)(v26 + 264);
        goto LABEL_32;
      }
    }
  }
LABEL_61:
  v47 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__JoinRandomRoom_0(v47);
}


// ===== Photon.Pun.PhotonNetwork :: public static bool JoinRandomRoom(Hashtable expectedCustomRoomProperties, int expectedMaxPlayers)
// RVA 0x5678FE4-0x5679058
__int64 __fastcall Photon_Pun_PhotonNetwork__JoinRandomRoom_0(
        __int64 a1,
        int a2,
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
  if ( (unk_6E3F899 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F899 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__JoinRandomRoom_1(a1, a2, 0, 0, 0, 0, a7, a8, a9, a10, a11, a12);
}


// ===== Photon.Pun.PhotonNetwork :: private static void EnterOfflineRoom(string roomName, RoomOptions roomOptions, bool createdRoom)
// RVA 0x5679058-0x56791F8
__int64 __fastcall Photon_Pun_PhotonNetwork__EnterOfflineRoom(
        __int64 a1,
        __int64 a2,
        char a3,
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
        __int64 *a14)
{
  __int64 v17; // x21
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 v24; // x0
  _DWORD *v25; // x20
  __int64 LocalPlayer; // x0
  __int64 v27; // x8
  __int64 v28; // x0
  __int64 v29; // x9
  __int64 v30; // x8
  __int64 v31; // x2
  __int64 v32; // x3
  __int64 v33; // x4
  __int64 v34; // x5
  __int64 v35; // x6
  __int64 v36; // x7
  __int64 v37; // x0
  __int64 v38; // x8
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x8
  __int64 v42; // x0
  __int64 v44; // x0

  if ( (unk_6E3F8A2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Room_TypeInfo);
    unk_6E3F8A2 = 1;
  }
  v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_Room_TypeInfo);
  Photon_Realtime_Room___ctor(v17, a1, a2, 1);
  v18 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v18 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v19 = *(_QWORD *)(v18 + 184);
  *(_QWORD *)(v19 + 64) = v17;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v19 + 64, v17);
  v24 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL);
  if ( v24 == 0 )
    goto LABEL_20;
  Photon_Realtime_LoadBalancingClient__ChangeLocalID(v24, 1, 1, 0, v20, v21, v22, v23);
  v25 = *(_DWORD **)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 64LL);
  if ( v25 == nullptr )
    goto LABEL_20;
  v25[18] = 1;
  LocalPlayer = Photon_Pun_PhotonNetwork__get_LocalPlayer();
  (*(void (__fastcall **)(_DWORD *, __int64, _QWORD))(*(_QWORD *)v25 + 440LL))(
    v25,
    LocalPlayer,
    *(_QWORD *)(*(_QWORD *)v25 + 448LL));
  v27 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  v28 = *(_QWORD *)(v27 + 64);
  if ( v28 == 0 )
    goto LABEL_20;
  *(_QWORD *)(v28 + 96) = *(_QWORD *)(v27 + 8);
  ((void (__fastcall *)(__int64))unk_2D838E4)(v28 + 96);
  v29 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  v30 = *(_QWORD *)(v29 + 8);
  if ( v30 == 0 )
    goto LABEL_20;
  *(_QWORD *)(v30 + 296) = *(_QWORD *)(v29 + 64);
  ((void (__fastcall *)(__int64))unk_2D838E4)(v30 + 296);
  if ( (a3 & 1) != 0 )
  {
    v37 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v37 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v38 = *(_QWORD *)(*(_QWORD *)(v37 + 184) + 8LL);
    if ( v38 == 0 )
      goto LABEL_20;
    v39 = *(_QWORD *)(v38 + 192);
    if ( v39 == 0 )
      goto LABEL_20;
    Photon_Realtime_MatchMakingCallbacksContainer__OnCreatedRoom(v39, 0, v31, v32, v33, v34, v35, v36);
  }
  v40 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v40 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v41 = *(_QWORD *)(*(_QWORD *)(v40 + 184) + 8LL);
  if ( v41 != 0 )
  {
    v42 = *(_QWORD *)(v41 + 192);
    if ( v42 != 0 )
      return Photon_Realtime_MatchMakingCallbacksContainer__OnJoinedRoom(
               v42,
               0,
               v31,
               v32,
               v33,
               v34,
               v35,
               v36,
               a9,
               a10,
               a11,
               a12,
               a13,
               a14);
  }
LABEL_20:
  v44 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__JoinRandomOrCreateRoom(v44);
}


// ===== Photon.Pun.PhotonNetwork :: public static bool JoinRandomOrCreateRoom(Hashtable expectedCustomRoomProperties, byte expectedMaxPlayers = 0, MatchmakingMode matchingType = 0, TypedLobby typedLobby, string sqlLobbyFilter, string roomName, RoomOptions roomOptions, string[] expectedUsers)
// RVA 0x56791F8-0x5679764
__int64 __fastcall Photon_Pun_PhotonNetwork__JoinRandomOrCreateRoom(
        __int64 a1,
        unsigned __int8 a2,
        char a3,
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
  __int64 v16; // x23
  __int64 v20; // x0
  __int64 v21; // x8
  int v22; // w9
  __int64 v23; // x0
  __int64 v24; // x8
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x8
  __int64 v29; // x27
  _QWORD *v30; // x22
  __int64 v31; // x4
  __int64 v32; // x5
  __int64 v33; // x6
  __int64 v34; // x7
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v38; // x0
  __int64 v39; // x19
  __int64 v40; // x0
  __int64 v41; // x8
  __int64 v42; // x0
  __int64 v43; // x1
  unsigned int v44; // w19
  __int64 v45; // x0
  __int64 v46; // x8
  __int64 v47; // x0
  __int64 v48; // x19
  __int64 v49; // x0
  __int64 v50; // x1
  __int64 v51; // x2
  __int64 v52; // x3
  __int64 v53; // x4

  v16 = a4;
  if ( (unk_6E3F89B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ClientState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_EnterRoomParams_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_OpJoinRandomRoomParams_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ServerConnection_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_JoinRandomOrCreateRoom_failed__Client_is_on_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Wait_for_callback__OnJoinedLobby_or_OnConnectedToMaster_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__but_not_ready_for_operations__State__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__and_ready);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_JoinRandomOrCreateRoom_failed__In_offline_mode_you_still_hav);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_offline_room);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___39);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___must_be_Master_Server_for_matchmaking_);
    unk_6E3F89B = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E3F949 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F949 = 1;
  }
  v20 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v20 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v21 = *(_QWORD *)(v20 + 184);
  v22 = *(_DWORD *)(v20 + 228);
  if ( *(_BYTE *)(v21 + 56) != 0 )
  {
    if ( v22 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v20 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      v21 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
    }
    if ( *(_QWORD *)(v21 + 64) == 0 )
    {
      if ( *(_DWORD *)(v20 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v44 = 1;
      Photon_Pun_PhotonNetwork__EnterOfflineRoom(StringLiteral_offline_room, 0, 1, a4, a5, a6, a7, a8);
      return v44;
    }
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v23 = StringLiteral_JoinRandomOrCreateRoom_failed__In_offline_mode_you_still_hav;
LABEL_59:
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v23, 0);
    return 0;
  }
  if ( v22 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v20 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    v21 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  }
  v24 = *(_QWORD *)(v21 + 8);
  if ( v24 != 0 )
  {
    if ( *(_DWORD *)(v24 + 136) != 0 )
      goto LABEL_38;
    if ( *(_DWORD *)(v20 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (Photon_Pun_PhotonNetwork__get_IsConnectedAndReady() & 1) == 0 )
    {
LABEL_38:
      v38 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
      if ( v38 != 0 )
      {
        v39 = v38;
        if ( *(_DWORD *)(v38 + 24) != 0 )
        {
          *(_QWORD *)(v38 + 32) = StringLiteral_JoinRandomOrCreateRoom_failed__Client_is_on_;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v38 + 32);
          v40 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v40 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          }
          v41 = *(_QWORD *)(*(_QWORD *)(v40 + 184) + 8LL);
          if ( v41 == 0 )
            goto LABEL_62;
          a12 = *(_DWORD *)(v41 + 136);
          a10 = M_Photon_Realtime_ServerConnection_TypeInfo;
          a11 = -1;
          v42 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
          if ( (*(_DWORD *)(v39 + 24) & 0xFFFFFFFE) != 0 )
          {
            *(_QWORD *)(v39 + 40) = v42;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v39 + 40, v42);
            if ( *(_DWORD *)(v39 + 24) > 2u )
            {
              *(_QWORD *)(v39 + 48) = StringLiteral___must_be_Master_Server_for_matchmaking_;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v39 + 48);
              if ( (Photon_Pun_PhotonNetwork__get_IsConnectedAndReady() & 1) != 0 )
              {
                v43 = StringLiteral__and_ready;
              }
              else
              {
                v45 = M_Photon_Pun_PhotonNetwork_TypeInfo;
                if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                {
                  ((void (*)(void))unk_2D83AB4)();
                  v45 = M_Photon_Pun_PhotonNetwork_TypeInfo;
                }
                v46 = *(_QWORD *)(*(_QWORD *)(v45 + 184) + 8LL);
                if ( v46 == 0 )
                  goto LABEL_62;
                a12 = *(_DWORD *)(v46 + 156);
                a10 = M_Photon_Realtime_ClientState_TypeInfo;
                a11 = -1;
                v47 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
                v43 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                        StringLiteral__but_not_ready_for_operations__State__,
                        v47,
                        StringLiteral___39,
                        0);
              }
              if ( (*(_DWORD *)(v39 + 24) & 0xFFFFFFFC) != 0 )
              {
                *(_QWORD *)(v39 + 56) = v43;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v39 + 56);
                if ( *(_DWORD *)(v39 + 24) > 4u )
                {
                  *(_QWORD *)(v39 + 64) = StringLiteral___Wait_for_callback__OnJoinedLobby_or_OnConnectedToMaster_;
                  ((void (__fastcall *)(__int64))unk_2D838E4)(v39 + 64);
                  v48 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v39, 0);
                  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
                    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
                  v23 = v48;
                  goto LABEL_59;
                }
              }
            }
          }
        }
        ((void (*)(void))unk_2D83BE8)();
      }
    }
    else
    {
      if ( v16 != 0 )
        goto LABEL_32;
      v25 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v25 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      }
      v26 = *(_QWORD *)(*(_QWORD *)(v25 + 184) + 8LL);
      if ( v26 != 0 )
      {
        v16 = 0;
        if ( !Photon_Realtime_LoadBalancingClient__get_InLobby(v26) )
          goto LABEL_32;
        v27 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v27 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        }
        v28 = *(_QWORD *)(*(_QWORD *)(v27 + 184) + 8LL);
        if ( v28 != 0 )
        {
          v16 = *(_QWORD *)(v28 + 264);
LABEL_32:
          v29 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_OpJoinRandomRoomParams_TypeInfo);
          Photon_Realtime_OpJoinRandomRoomParams___ctor();
          if ( v29 != 0 )
          {
            *(_QWORD *)(v29 + 16) = a1;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v29 + 16, a1);
            *(_BYTE *)(v29 + 28) = a3;
            *(_DWORD *)(v29 + 24) = a2;
            *(_QWORD *)(v29 + 32) = v16;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v29 + 32, v16);
            *(_QWORD *)(v29 + 40) = a5;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v29 + 40, a5);
            *(_QWORD *)(v29 + 48) = a8;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v29 + 48, a8);
            v30 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_EnterRoomParams_TypeInfo);
            Photon_Realtime_EnterRoomParams___ctor((__int64)v30);
            if ( v30 != nullptr )
            {
              v30[2] = a6;
              ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v30 + 2, a6);
              v30[3] = a7;
              ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v30 + 3, a7);
              v30[4] = v16;
              ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v30 + 4, v16);
              v30[7] = a8;
              ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v30 + 7, a8);
              v35 = M_Photon_Pun_PhotonNetwork_TypeInfo;
              if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
              {
                ((void (*)(void))unk_2D83AB4)();
                v35 = M_Photon_Pun_PhotonNetwork_TypeInfo;
              }
              v36 = *(_QWORD *)(*(_QWORD *)(v35 + 184) + 8LL);
              if ( v36 != 0 )
                return Photon_Realtime_LoadBalancingClient__OpJoinRandomOrCreateRoom(
                         v36,
                         (_QWORD *)v29,
                         (__int64)v30,
                         0,
                         v31,
                         v32,
                         v33,
                         v34);
            }
          }
        }
      }
    }
  }
LABEL_62:
  v49 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__CreateRoom(v49, v50, v51, v52, v53);
}


// ===== Photon.Pun.PhotonNetwork :: public static bool CreateRoom(string roomName, RoomOptions roomOptions, TypedLobby typedLobby, string[] expectedUsers)
// RVA 0x5679764-0x5679C18
__int64 __fastcall Photon_Pun_PhotonNetwork__CreateRoom(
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
  __int64 v16; // x0
  __int64 v17; // x8
  int v18; // w9
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x8
  _QWORD *v25; // x23
  __int64 v26; // x3
  __int64 v27; // x4
  __int64 v28; // x5
  __int64 v29; // x6
  __int64 v30; // x7
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v34; // x0
  __int64 v35; // x19
  __int64 v36; // x0
  __int64 v37; // x8
  __int64 v38; // x0
  __int64 v39; // x1
  __int64 v40; // x1
  unsigned int v41; // w19
  __int64 v42; // x0
  __int64 v43; // x8
  __int64 v44; // x0
  __int64 v45; // x19
  __int64 v46; // x0

  if ( (unk_6E3F89C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ClientState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_EnterRoomParams_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ServerConnection_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Wait_for_callback__OnJoinedLobby_or_OnConnectedToMaster_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__and_ready);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_but_not_ready_for_operations__State__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_CreateRoom_failed__Client_is_on_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___39);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_CreateRoom_failed__In_offline_mode_you_still_have_to_leave_a);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___must_be_Master_Server_for_matchmaking_);
    unk_6E3F89C = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E3F949 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F949 = 1;
  }
  v16 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v16 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v17 = *(_QWORD *)(v16 + 184);
  v18 = *(_DWORD *)(v16 + 228);
  if ( *(_BYTE *)(v17 + 56) != 0 )
  {
    if ( v18 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v16 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      v17 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
    }
    if ( *(_QWORD *)(v17 + 64) == 0 )
    {
      if ( *(_DWORD *)(v16 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v40 = a2;
      v41 = 1;
      Photon_Pun_PhotonNetwork__EnterOfflineRoom(a1, v40, 1, a4, a5, a6, a7, a8);
      return v41;
    }
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v19 = StringLiteral_CreateRoom_failed__In_offline_mode_you_still_have_to_leave_a;
LABEL_58:
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v19, 0);
    return 0;
  }
  if ( v18 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v16 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    v17 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  }
  v20 = *(_QWORD *)(v17 + 8);
  if ( v20 != 0 )
  {
    if ( *(_DWORD *)(v20 + 136) != 0 )
      goto LABEL_37;
    if ( *(_DWORD *)(v16 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (Photon_Pun_PhotonNetwork__get_IsConnectedAndReady() & 1) == 0 )
    {
LABEL_37:
      v34 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
      if ( v34 != 0 )
      {
        v35 = v34;
        if ( *(_DWORD *)(v34 + 24) != 0 )
        {
          *(_QWORD *)(v34 + 32) = StringLiteral_CreateRoom_failed__Client_is_on_;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v34 + 32);
          v36 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v36 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          }
          v37 = *(_QWORD *)(*(_QWORD *)(v36 + 184) + 8LL);
          if ( v37 == 0 )
            goto LABEL_61;
          a12 = *(_DWORD *)(v37 + 136);
          a10 = M_Photon_Realtime_ServerConnection_TypeInfo;
          a11 = -1;
          v38 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
          if ( (*(_DWORD *)(v35 + 24) & 0xFFFFFFFE) != 0 )
          {
            *(_QWORD *)(v35 + 40) = v38;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v35 + 40, v38);
            if ( *(_DWORD *)(v35 + 24) > 2u )
            {
              *(_QWORD *)(v35 + 48) = StringLiteral___must_be_Master_Server_for_matchmaking_;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v35 + 48);
              if ( (Photon_Pun_PhotonNetwork__get_IsConnectedAndReady() & 1) != 0 )
              {
                v39 = StringLiteral__and_ready;
              }
              else
              {
                v42 = M_Photon_Pun_PhotonNetwork_TypeInfo;
                if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                {
                  ((void (*)(void))unk_2D83AB4)();
                  v42 = M_Photon_Pun_PhotonNetwork_TypeInfo;
                }
                v43 = *(_QWORD *)(*(_QWORD *)(v42 + 184) + 8LL);
                if ( v43 == 0 )
                  goto LABEL_61;
                a12 = *(_DWORD *)(v43 + 156);
                a10 = M_Photon_Realtime_ClientState_TypeInfo;
                a11 = -1;
                v44 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
                v39 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                        StringLiteral_but_not_ready_for_operations__State__,
                        v44,
                        StringLiteral___39,
                        0);
              }
              if ( (*(_DWORD *)(v35 + 24) & 0xFFFFFFFC) != 0 )
              {
                *(_QWORD *)(v35 + 56) = v39;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v35 + 56);
                if ( *(_DWORD *)(v35 + 24) > 4u )
                {
                  *(_QWORD *)(v35 + 64) = StringLiteral___Wait_for_callback__OnJoinedLobby_or_OnConnectedToMaster_;
                  ((void (__fastcall *)(__int64))unk_2D838E4)(v35 + 64);
                  v45 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v35, 0);
                  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
                    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
                  v19 = v45;
                  goto LABEL_58;
                }
              }
            }
          }
        }
        ((void (*)(void))unk_2D83BE8)();
      }
    }
    else
    {
      if ( a3 != 0 )
        goto LABEL_32;
      v21 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v21 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      }
      v22 = *(_QWORD *)(*(_QWORD *)(v21 + 184) + 8LL);
      if ( v22 == 0 )
        goto LABEL_61;
      a3 = 0;
      if ( !Photon_Realtime_LoadBalancingClient__get_InLobby(v22) )
      {
LABEL_32:
        v25 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_EnterRoomParams_TypeInfo);
        Photon_Realtime_EnterRoomParams___ctor((__int64)v25);
        if ( v25 != nullptr )
        {
          v25[2] = a1;
          ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v25 + 2, a1);
          v25[3] = a2;
          ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v25 + 3, a2);
          v25[4] = a3;
          ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v25 + 4, a3);
          v25[7] = a4;
          ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v25 + 7, a4);
          v31 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v31 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          }
          v32 = *(_QWORD *)(*(_QWORD *)(v31 + 184) + 8LL);
          if ( v32 != 0 )
            return Photon_Realtime_LoadBalancingClient__OpCreateRoom(v32, (__int64)v25, 0, v26, v27, v28, v29, v30);
        }
        goto LABEL_61;
      }
      v23 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v23 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      }
      v24 = *(_QWORD *)(*(_QWORD *)(v23 + 184) + 8LL);
      if ( v24 != 0 )
      {
        a3 = *(_QWORD *)(v24 + 264);
        goto LABEL_32;
      }
    }
  }
LABEL_61:
  v46 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__JoinOrCreateRoom(v46);
}


// ===== Photon.Pun.PhotonNetwork :: public static bool JoinOrCreateRoom(string roomName, RoomOptions roomOptions, TypedLobby typedLobby, string[] expectedUsers)
// RVA 0x5679C18-0x567A124
__int64 __fastcall Photon_Pun_PhotonNetwork__JoinOrCreateRoom(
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
  __int64 v16; // x0
  __int64 v17; // x8
  int v18; // w9
  __int64 *v19; // x8
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 v22; // x0
  __int64 v23; // x19
  __int64 v24; // x0
  __int64 v25; // x8
  __int64 v26; // x0
  __int64 v27; // x1
  unsigned int v28; // w19
  __int64 v29; // x0
  __int64 v30; // x8
  __int64 v31; // x0
  __int64 v32; // x19
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x8
  _QWORD *v38; // x23
  __int64 LocalPlayer; // x0
  __int64 v40; // x3
  __int64 v41; // x4
  __int64 v42; // x5
  __int64 v43; // x6
  __int64 v44; // x7
  __int64 v45; // x0
  __int64 v46; // x0

  if ( (unk_6E3F89D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ClientState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_EnterRoomParams_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ServerConnection_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_JoinOrCreateRoom_failed__Client_is_on_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_JoinOrCreateRoom_failed__A_roomname_is_required__If_you_don_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Wait_for_callback__OnJoinedLobby_or_OnConnectedToMaster_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__and_ready);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_but_not_ready_for_operations__State__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___39);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___must_be_Master_Server_for_matchmaking_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_JoinOrCreateRoom_failed__In_offline_mode_you_still_have_to_l);
    unk_6E3F89D = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E3F949 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F949 = 1;
  }
  v16 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v16 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v17 = *(_QWORD *)(v16 + 184);
  v18 = *(_DWORD *)(v16 + 228);
  if ( *(_BYTE *)(v17 + 56) != 0 )
  {
    if ( v18 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v16 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      v17 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
    }
    if ( *(_QWORD *)(v17 + 64) == 0 )
    {
      if ( *(_DWORD *)(v16 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v28 = 1;
      Photon_Pun_PhotonNetwork__EnterOfflineRoom(a1, a2, 1, a4, a5, a6, a7, a8);
      return v28;
    }
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v19 = (__int64 *)&StringLiteral_JoinOrCreateRoom_failed__In_offline_mode_you_still_have_to_l;
    goto LABEL_16;
  }
  if ( v18 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v16 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    v17 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  }
  v21 = *(_QWORD *)(v17 + 8);
  if ( v21 == 0 )
    goto LABEL_67;
  if ( *(_DWORD *)(v21 + 136) != 0 )
    goto LABEL_28;
  if ( *(_DWORD *)(v16 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (Photon_Pun_PhotonNetwork__get_IsConnectedAndReady() & 1) == 0 )
  {
LABEL_28:
    v22 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
    if ( v22 != 0 )
    {
      v23 = v22;
      if ( *(_DWORD *)(v22 + 24) != 0 )
      {
        *(_QWORD *)(v22 + 32) = StringLiteral_JoinOrCreateRoom_failed__Client_is_on_;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v22 + 32);
        v24 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v24 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        }
        v25 = *(_QWORD *)(*(_QWORD *)(v24 + 184) + 8LL);
        if ( v25 == 0 )
          goto LABEL_67;
        a12 = *(_DWORD *)(v25 + 136);
        a10 = M_Photon_Realtime_ServerConnection_TypeInfo;
        a11 = -1;
        v26 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
        if ( (*(_DWORD *)(v23 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v23 + 40) = v26;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 40, v26);
          if ( *(_DWORD *)(v23 + 24) > 2u )
          {
            *(_QWORD *)(v23 + 48) = StringLiteral___must_be_Master_Server_for_matchmaking_;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v23 + 48);
            if ( (Photon_Pun_PhotonNetwork__get_IsConnectedAndReady() & 1) != 0 )
            {
              v27 = StringLiteral__and_ready;
            }
            else
            {
              v29 = M_Photon_Pun_PhotonNetwork_TypeInfo;
              if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
              {
                ((void (*)(void))unk_2D83AB4)();
                v29 = M_Photon_Pun_PhotonNetwork_TypeInfo;
              }
              v30 = *(_QWORD *)(*(_QWORD *)(v29 + 184) + 8LL);
              if ( v30 == 0 )
                goto LABEL_67;
              a12 = *(_DWORD *)(v30 + 156);
              a10 = M_Photon_Realtime_ClientState_TypeInfo;
              a11 = -1;
              v31 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
              v27 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                      StringLiteral_but_not_ready_for_operations__State__,
                      v31,
                      StringLiteral___39,
                      0);
            }
            if ( (*(_DWORD *)(v23 + 24) & 0xFFFFFFFC) != 0 )
            {
              *(_QWORD *)(v23 + 56) = v27;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v23 + 56);
              if ( *(_DWORD *)(v23 + 24) > 4u )
              {
                *(_QWORD *)(v23 + 64) = StringLiteral___Wait_for_callback__OnJoinedLobby_or_OnConnectedToMaster_;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v23 + 64);
                v32 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v23, 0);
                if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
                v20 = v32;
                goto LABEL_49;
              }
            }
          }
        }
      }
      ((void (*)(void))unk_2D83BE8)();
    }
  }
  else
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a1, 0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v19 = (__int64 *)&StringLiteral_JoinOrCreateRoom_failed__A_roomname_is_required__If_you_don_;
LABEL_16:
      v20 = *v19;
LABEL_49:
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v20, 0);
      return 0;
    }
    if ( a3 == 0 )
    {
      v34 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v34 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      }
      v35 = *(_QWORD *)(*(_QWORD *)(v34 + 184) + 8LL);
      if ( v35 == 0 )
        goto LABEL_67;
      a3 = 0;
      if ( Photon_Realtime_LoadBalancingClient__get_InLobby(v35) )
      {
        v36 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v36 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        }
        v37 = *(_QWORD *)(*(_QWORD *)(v36 + 184) + 8LL);
        if ( v37 == 0 )
          goto LABEL_67;
        a3 = *(_QWORD *)(v37 + 264);
      }
    }
    v38 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_EnterRoomParams_TypeInfo);
    Photon_Realtime_EnterRoomParams___ctor((__int64)v38);
    if ( v38 != nullptr )
    {
      v38[2] = a1;
      ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v38 + 2, a1);
      v38[3] = a2;
      ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v38 + 3, a2);
      v38[4] = a3;
      ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v38 + 4, a3);
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      LocalPlayer = Photon_Pun_PhotonNetwork__get_LocalPlayer();
      if ( LocalPlayer != 0 )
      {
        v38[5] = *(_QWORD *)(LocalPlayer + 56);
        ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v38 + 5);
        v38[7] = a4;
        ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v38 + 7, a4);
        v45 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL);
        if ( v45 != 0 )
          return Photon_Realtime_LoadBalancingClient__OpJoinOrCreateRoom(v45, (__int64)v38, 0, v40, v41, v42, v43, v44);
      }
    }
  }
LABEL_67:
  v46 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__JoinRoom(v46);
}


// ===== Photon.Pun.PhotonNetwork :: public static bool JoinRoom(string roomName, string[] expectedUsers)
// RVA 0x567A124-0x567A58C
__int64 __fastcall Photon_Pun_PhotonNetwork__JoinRoom(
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
  __int64 v14; // x0
  __int64 v15; // x8
  int v16; // w9
  __int64 *v17; // x8
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x0
  __int64 v21; // x19
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x0
  __int64 v25; // x1
  __int64 v26; // x0
  unsigned int v27; // w19
  __int64 v28; // x0
  __int64 v29; // x8
  __int64 v30; // x0
  __int64 v31; // x19
  __int64 v33; // x21
  __int64 v34; // x3
  __int64 v35; // x4
  __int64 v36; // x5
  __int64 v37; // x6
  __int64 v38; // x7
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x0

  if ( (unk_6E3F89E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ClientState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_EnterRoomParams_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ServerConnection_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Wait_for_callback__OnJoinedLobby_or_OnConnectedToMaster_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__and_ready);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_but_not_ready_for_operations__State__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_JoinRoom_failed__Client_is_on_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___39);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_JoinRoom_failed__In_offline_mode_you_still_have_to_leave_a_r);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___must_be_Master_Server_for_matchmaking_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_JoinRoom_failed__A_roomname_is_required__If_you_don_t_know_o);
    unk_6E3F89E = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E3F949 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F949 = 1;
  }
  v14 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v14 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v15 = *(_QWORD *)(v14 + 184);
  v16 = *(_DWORD *)(v14 + 228);
  if ( *(_BYTE *)(v15 + 56) != 0 )
  {
    if ( v16 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v14 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      v15 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
    }
    if ( *(_QWORD *)(v15 + 64) == 0 )
    {
      if ( *(_DWORD *)(v14 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v26 = a1;
      v27 = 1;
      Photon_Pun_PhotonNetwork__EnterOfflineRoom(v26, 0, 1, a4, a5, a6, a7, a8);
      return v27;
    }
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v17 = (__int64 *)&StringLiteral_JoinRoom_failed__In_offline_mode_you_still_have_to_leave_a_r;
    goto LABEL_16;
  }
  if ( v16 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v14 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    v15 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  }
  v19 = *(_QWORD *)(v15 + 8);
  if ( v19 == 0 )
    goto LABEL_57;
  if ( *(_DWORD *)(v19 + 136) != 0 )
    goto LABEL_28;
  if ( *(_DWORD *)(v14 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (Photon_Pun_PhotonNetwork__get_IsConnectedAndReady() & 1) == 0 )
  {
LABEL_28:
    v20 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
    if ( v20 != 0 )
    {
      v21 = v20;
      if ( *(_DWORD *)(v20 + 24) != 0 )
      {
        *(_QWORD *)(v20 + 32) = StringLiteral_JoinRoom_failed__Client_is_on_;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v20 + 32);
        v22 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v22 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        }
        v23 = *(_QWORD *)(*(_QWORD *)(v22 + 184) + 8LL);
        if ( v23 == 0 )
          goto LABEL_57;
        a12 = *(_DWORD *)(v23 + 136);
        a10 = M_Photon_Realtime_ServerConnection_TypeInfo;
        a11 = -1;
        v24 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
        if ( (*(_DWORD *)(v21 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v21 + 40) = v24;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 40, v24);
          if ( *(_DWORD *)(v21 + 24) > 2u )
          {
            *(_QWORD *)(v21 + 48) = StringLiteral___must_be_Master_Server_for_matchmaking_;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v21 + 48);
            if ( (Photon_Pun_PhotonNetwork__get_IsConnectedAndReady() & 1) != 0 )
            {
              v25 = StringLiteral__and_ready;
            }
            else
            {
              v28 = M_Photon_Pun_PhotonNetwork_TypeInfo;
              if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
              {
                ((void (*)(void))unk_2D83AB4)();
                v28 = M_Photon_Pun_PhotonNetwork_TypeInfo;
              }
              v29 = *(_QWORD *)(*(_QWORD *)(v28 + 184) + 8LL);
              if ( v29 == 0 )
                goto LABEL_57;
              a12 = *(_DWORD *)(v29 + 156);
              a10 = M_Photon_Realtime_ClientState_TypeInfo;
              a11 = -1;
              v30 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
              v25 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                      StringLiteral_but_not_ready_for_operations__State__,
                      v30,
                      StringLiteral___39,
                      0);
            }
            if ( (*(_DWORD *)(v21 + 24) & 0xFFFFFFFC) != 0 )
            {
              *(_QWORD *)(v21 + 56) = v25;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v21 + 56);
              if ( *(_DWORD *)(v21 + 24) > 4u )
              {
                *(_QWORD *)(v21 + 64) = StringLiteral___Wait_for_callback__OnJoinedLobby_or_OnConnectedToMaster_;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v21 + 64);
                v31 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v21, 0);
                if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
                v18 = v31;
                goto LABEL_49;
              }
            }
          }
        }
      }
      ((void (*)(void))unk_2D83BE8)();
    }
  }
  else
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a1, 0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v17 = (__int64 *)&StringLiteral_JoinRoom_failed__A_roomname_is_required__If_you_don_t_know_o;
LABEL_16:
      v18 = *v17;
LABEL_49:
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v18, 0);
      return 0;
    }
    v33 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_EnterRoomParams_TypeInfo);
    Photon_Realtime_EnterRoomParams___ctor(v33);
    if ( v33 != 0 )
    {
      *(_QWORD *)(v33 + 16) = a1;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v33 + 16, a1);
      *(_QWORD *)(v33 + 56) = a2;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v33 + 56, a2);
      v39 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v39 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      }
      v40 = *(_QWORD *)(*(_QWORD *)(v39 + 184) + 8LL);
      if ( v40 != 0 )
        return Photon_Realtime_LoadBalancingClient__OpJoinRoom(v40, v33, 0, v34, v35, v36, v37, v38);
    }
  }
LABEL_57:
  v41 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__RejoinRoom(v41);
}


// ===== Photon.Pun.PhotonNetwork :: public static bool RejoinRoom(string roomName)
// RVA 0x567A58C-0x567A95C
__int64 __fastcall Photon_Pun_PhotonNetwork__RejoinRoom(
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
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  __int64 v21; // x0
  __int64 v22; // x19
  __int64 v23; // x0
  __int64 v24; // x8
  __int64 v25; // x0
  __int64 v26; // x1
  __int64 v27; // x0
  __int64 v28; // x8
  __int64 v29; // x0
  __int64 v30; // x19
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0

  if ( (unk_6E3F89F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ClientState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ServerConnection_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RejoinRoom_failed__A_roomname_is_required__If_you_don_t_know);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Wait_for_callback__OnJoinedLobby_or_OnConnectedToMaster_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__and_ready);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_but_not_ready_for_operations__State__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___39);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RejoinRoom_failed_due_to_offline_mode_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___must_be_Master_Server_for_matchmaking_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RejoinRoom_failed__Client_is_on_);
    unk_6E3F89F = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E3F949 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F949 = 1;
  }
  v13 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v13 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v14 = *(_QWORD *)(v13 + 184);
  if ( *(_BYTE *)(v14 + 56) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v15 = StringLiteral_RejoinRoom_failed_due_to_offline_mode_;
LABEL_42:
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v15, 0);
    return 0;
  }
  if ( *(_DWORD *)(v13 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v13 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    v14 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  }
  v16 = *(_QWORD *)(v14 + 8);
  if ( v16 == 0 )
    goto LABEL_48;
  if ( *(_DWORD *)(v16 + 136) != 0 )
    goto LABEL_24;
  if ( *(_DWORD *)(v13 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (Photon_Pun_PhotonNetwork__get_IsConnectedAndReady() & 1) == 0 )
  {
LABEL_24:
    v21 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
    if ( v21 != 0 )
    {
      v22 = v21;
      if ( *(_DWORD *)(v21 + 24) != 0 )
      {
        *(_QWORD *)(v21 + 32) = StringLiteral_RejoinRoom_failed__Client_is_on_;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v21 + 32);
        v23 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v23 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        }
        v24 = *(_QWORD *)(*(_QWORD *)(v23 + 184) + 8LL);
        if ( v24 == 0 )
          goto LABEL_48;
        a12 = *(_DWORD *)(v24 + 136);
        a10 = M_Photon_Realtime_ServerConnection_TypeInfo;
        a11 = -1;
        v25 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
        if ( (*(_DWORD *)(v22 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v22 + 40) = v25;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 40, v25);
          if ( *(_DWORD *)(v22 + 24) > 2u )
          {
            *(_QWORD *)(v22 + 48) = StringLiteral___must_be_Master_Server_for_matchmaking_;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v22 + 48);
            if ( (Photon_Pun_PhotonNetwork__get_IsConnectedAndReady() & 1) != 0 )
            {
              v26 = StringLiteral__and_ready;
            }
            else
            {
              v27 = M_Photon_Pun_PhotonNetwork_TypeInfo;
              if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
              {
                ((void (*)(void))unk_2D83AB4)();
                v27 = M_Photon_Pun_PhotonNetwork_TypeInfo;
              }
              v28 = *(_QWORD *)(*(_QWORD *)(v27 + 184) + 8LL);
              if ( v28 == 0 )
                goto LABEL_48;
              a12 = *(_DWORD *)(v28 + 156);
              a10 = M_Photon_Realtime_ClientState_TypeInfo;
              a11 = -1;
              v29 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
              v26 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                      StringLiteral_but_not_ready_for_operations__State__,
                      v29,
                      StringLiteral___39,
                      0);
            }
            if ( (*(_DWORD *)(v22 + 24) & 0xFFFFFFFC) != 0 )
            {
              *(_QWORD *)(v22 + 56) = v26;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v22 + 56);
              if ( *(_DWORD *)(v22 + 24) > 4u )
              {
                *(_QWORD *)(v22 + 64) = StringLiteral___Wait_for_callback__OnJoinedLobby_or_OnConnectedToMaster_;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v22 + 64);
                v30 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v22, 0);
                if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
                v15 = v30;
                goto LABEL_42;
              }
            }
          }
        }
      }
      ((void (*)(void))unk_2D83BE8)();
    }
  }
  else
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a1, 0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v15 = StringLiteral_RejoinRoom_failed__A_roomname_is_required__If_you_don_t_know;
      goto LABEL_42;
    }
    v32 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v32 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v33 = *(_QWORD *)(*(_QWORD *)(v32 + 184) + 8LL);
    if ( v33 != 0 )
      return Photon_Realtime_LoadBalancingClient__OpRejoinRoom(v33, a1, 0, 0, v17, v18, v19, v20);
  }
LABEL_48:
  v34 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__ReconnectAndRejoin(v34);
}


// ===== Photon.Pun.PhotonNetwork :: public static bool ReconnectAndRejoin()
// RVA 0x567A95C-0x567AC34
__int64 __fastcall Photon_Pun_PhotonNetwork__ReconnectAndRejoin(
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
        __int64 a12,
        __int64 a13,
        int a14)
{
  __int64 v14; // x0
  __int64 v15; // x8
  __int64 v16; // x0
  __int64 v17; // x1
  __int64 v18; // x2
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  char PeerState; // w8
  __int64 v25; // x0
  bool v26; // zf
  int v27; // w8
  __int64 v28; // x8
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x19
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x8
  int v37; // w10
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x1

  if ( (unk_6E3F8A0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerStateValue_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ReconnectAndRejoin___failed__Can_only_connect_while_in_state);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ReconnectAndRejoin___disabled_the_offline_mode__No_longer_of);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ReconnectAndRejoin___enabled_IsMessageQueueRunning__Needs_to);
    unk_6E3F8A0 = 1;
  }
  v14 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v14 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v15 = *(_QWORD *)(*(_QWORD *)(v14 + 184) + 8LL);
  if ( v15 == 0 )
    goto LABEL_47;
  v16 = *(_QWORD *)(v15 + 16);
  if ( v16 == 0 )
    goto LABEL_47;
  PeerState = ExitGames_Client_Photon_PhotonPeer__get_PeerState(v16, 0, a3, a4, a5, a6, a7, a8);
  v25 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  v26 = PeerState == 0;
  v27 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
  if ( v26 )
  {
    if ( v27 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( unk_6E3F949 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
      unk_6E3F949 = 1;
    }
    v33 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v33 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    if ( *(_BYTE *)(*(_QWORD *)(v33 + 184) + 56LL) != 0 )
    {
      if ( *(_DWORD *)(v33 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Photon_Pun_PhotonNetwork__set_OfflineMode(0, v17, v18, v19, v20, v21, v22, v23);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogWarning)(
        StringLiteral_ReconnectAndRejoin___disabled_the_offline_mode__No_longer_of,
        0);
      v33 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    if ( *(_DWORD *)(v33 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( unk_6E3F948 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
      unk_6E3F948 = 1;
    }
    v34 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v34 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    if ( *(_BYTE *)(*(_QWORD *)(v34 + 184) + 84LL) == 0 )
    {
      if ( *(_DWORD *)(v34 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( unk_6E3F94A == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
        unk_6E3F94A = 1;
      }
      v35 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v35 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      }
      v36 = M_UnityEngine_Debug_TypeInfo;
      v37 = *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL);
      *(_BYTE *)(*(_QWORD *)(v35 + 184) + 84LL) = 1;
      if ( v37 == 0 )
        ((void (__fastcall *)(__int64))unk_2D83AB4)(v36);
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogWarning)(
        StringLiteral_ReconnectAndRejoin___enabled_IsMessageQueueRunning__Needs_to,
        0);
      v34 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    if ( *(_DWORD *)(v34 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v34 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v38 = *(_QWORD *)(*(_QWORD *)(v34 + 184) + 8LL);
    if ( v38 != 0 )
      return Photon_Realtime_LoadBalancingClient__ReconnectAndRejoin(
               v38,
               0,
               v18,
               v19,
               v20,
               v21,
               v22,
               v23,
               a9,
               a10,
               a11,
               a12,
               a13,
               a14);
    goto LABEL_47;
  }
  if ( v27 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v25 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v28 = *(_QWORD *)(*(_QWORD *)(v25 + 184) + 8LL);
  if ( v28 == 0 || (v29 = *(_QWORD *)(v28 + 16)) == 0 )
  {
LABEL_47:
    v39 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_PhotonNetwork__LeaveRoom(v39, v40);
  }
  LOBYTE(a12) = ExitGames_Client_Photon_PhotonPeer__get_PeerState(v29, 0, v18, v19, v20, v21, v22, v23);
  a10 = M_ExitGames_Client_Photon_PeerStateValue_TypeInfo;
  a11 = -1;
  v30 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
  v31 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
          StringLiteral_ReconnectAndRejoin___failed__Can_only_connect_while_in_state,
          v30,
          0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v31, 0);
  return 0;
}


// ===== Photon.Pun.PhotonNetwork :: public static bool LeaveRoom(bool becomeInactive = True)
// RVA 0x567AC34-0x567AE58
__int64 __fastcall Photon_Pun_PhotonNetwork__LeaveRoom(
        bool a1,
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
        int NetworkClientState)
{
  __int64 v13; // x0
  __int64 v14; // x8
  int v15; // w9
  __int64 matched; // x0
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  __int64 v23; // x8
  __int64 v24; // x2
  __int64 v25; // x3
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  __int64 v30; // x8
  char BalancingClient__OpLeaveRoom; // w0
  __int64 v32; // x4
  __int64 v33; // x5
  __int64 v34; // x6
  __int64 v35; // x7
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x20
  __int64 v39; // x0
  __int64 v41; // x0

  if ( (unk_6E3F8A1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ClientState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PhotonNetwork_CurrentRoom_is_null__You_don_t_have_to_call_Le);
    unk_6E3F8A1 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E3F949 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F949 = 1;
  }
  v13 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v13 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v14 = *(_QWORD *)(v13 + 184);
  v15 = *(_DWORD *)(v13 + 228);
  if ( *(_BYTE *)(v14 + 56) != 0 )
  {
    if ( v15 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v14 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
    }
    *(_QWORD *)(v14 + 64) = 0;
    matched = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v14 + 64, 0);
    v23 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL);
    if ( v23 != 0 )
    {
      matched = *(_QWORD *)(v23 + 192);
      if ( matched != 0 )
      {
        matched = Photon_Realtime_MatchMakingCallbacksContainer__OnLeftRoom(matched, 0, v17, v18, v19, v20, v21, v22);
        v30 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL);
        if ( v30 != 0 )
        {
          matched = *(_QWORD *)(v30 + 184);
          if ( matched != 0 )
          {
            Photon_Realtime_ConnectionCallbacksContainer__OnConnectedToMaster(matched, 0, v24, v25, v26, v27, v28, v29);
            BalancingClient__OpLeaveRoom = 1;
            return BalancingClient__OpLeaveRoom & 1;
          }
        }
      }
    }
  }
  else
  {
    if ( v15 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__get_CurrentRoom();
    if ( v36 != 0 )
    {
      if ( a1 )
      {
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        Photon_Pun_PhotonNetwork__get_CurrentRoom();
        if ( matched == 0 )
          goto LABEL_36;
        a1 = *(_DWORD *)(matched + 40) != 0;
      }
      else
      {
        a1 = false;
      }
    }
    else
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      NetworkClientState = Photon_Pun_PhotonNetwork__get_NetworkClientState();
      a10 = M_Photon_Realtime_ClientState_TypeInfo;
      a11 = -1;
      v37 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
      v38 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
              StringLiteral_PhotonNetwork_CurrentRoom_is_null__You_don_t_have_to_call_Le,
              v37,
              0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v38, 0);
    }
    v39 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v39 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    matched = *(_QWORD *)(*(_QWORD *)(v39 + 184) + 8LL);
    if ( matched != 0 )
    {
      BalancingClient__OpLeaveRoom = Photon_Realtime_LoadBalancingClient__OpLeaveRoom(
                                       matched,
                                       a1,
                                       0,
                                       0,
                                       v32,
                                       v33,
                                       v34,
                                       v35);
      return BalancingClient__OpLeaveRoom & 1;
    }
  }
LABEL_36:
  v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(matched);
  return Photon_Pun_PhotonNetwork__JoinLobby(v41);
}


// ===== Photon.Pun.PhotonNetwork :: public static bool JoinLobby()
// RVA 0x567AE58-0x567AEA8
__int64 Photon_Pun_PhotonNetwork__JoinLobby()
{
  if ( (unk_6E3F8A3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F8A3 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__JoinLobby_0(0);
}


// ===== Photon.Pun.PhotonNetwork :: public static bool JoinLobby(TypedLobby typedLobby)
// RVA 0x567AEA8-0x567AF54
__int64 __fastcall Photon_Pun_PhotonNetwork__JoinLobby_0(__int64 a1)
{
  __int64 v2; // x3
  __int64 v3; // x4
  __int64 v4; // x5
  __int64 v5; // x6
  __int64 v6; // x7
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0

  if ( (unk_6E3F8A4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F8A4 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (Photon_Pun_PhotonNetwork__get_IsConnected() & 1) == 0 )
    return 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (unsigned int)Photon_Pun_PhotonNetwork__get_Server() != 0 )
    return 0;
  v8 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v8 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v9 = *(_QWORD *)(*(_QWORD *)(v8 + 184) + 8LL);
  if ( v9 != 0 )
    return Photon_Realtime_LoadBalancingClient__OpJoinLobby(v9, a1, 0, v2, v3, v4, v5, v6);
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__LeaveLobby(v10);
}


// ===== Photon.Pun.PhotonNetwork :: public static bool LeaveLobby()
// RVA 0x567AF54-0x567AFF8
__int64 Photon_Pun_PhotonNetwork__LeaveLobby()
{
  __int64 v0; // x2
  __int64 v1; // x3
  __int64 v2; // x4
  __int64 v3; // x5
  __int64 v4; // x6
  __int64 v5; // x7
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0

  if ( (unk_6E3F8A5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F8A5 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (Photon_Pun_PhotonNetwork__get_IsConnected() & 1) == 0 )
    return 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (unsigned int)Photon_Pun_PhotonNetwork__get_Server() != 0 )
    return 0;
  v7 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v7 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v8 = *(_QWORD *)(*(_QWORD *)(v7 + 184) + 8LL);
  if ( v8 != 0 )
    return Photon_Realtime_LoadBalancingClient__OpLeaveLobby(v8, 0, v0, v1, v2, v3, v4, v5);
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__FindFriends(v9);
}


// ===== Photon.Pun.PhotonNetwork :: public static bool FindFriends(string[] friendsToFind)
// RVA 0x567AFF8-0x567B0B0
__int64 __fastcall Photon_Pun_PhotonNetwork__FindFriends(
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
  __int64 v12; // x8
  __int64 v14; // x0
  __int64 v15; // x0

  if ( (unk_6E3F8A6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F8A6 = 1;
  }
  v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v12 = *(_QWORD *)(v11 + 184);
  if ( *(_QWORD *)(v12 + 8) == 0 )
    return 0;
  if ( *(_DWORD *)(v11 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    v12 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  }
  if ( *(_BYTE *)(v12 + 56) != 0 )
    return 0;
  if ( *(_DWORD *)(v11 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v12 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  }
  v14 = *(_QWORD *)(v12 + 8);
  if ( v14 != 0 )
    return Photon_Realtime_LoadBalancingClient__OpFindFriends(v14, a1, 0, 0, a5, a6, a7, a8, a9, a10);
  v15 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__GetCustomRoomList(v15);
}


// ===== Photon.Pun.PhotonNetwork :: public static bool GetCustomRoomList(TypedLobby typedLobby, string sqlLobbyFilter)
// RVA 0x567B0B0-0x567B12C
__int64 __fastcall Photon_Pun_PhotonNetwork__GetCustomRoomList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v13; // x0

  if ( (unk_6E3F8A7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F8A7 = 1;
  }
  v10 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v10 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v11 = *(_QWORD *)(*(_QWORD *)(v10 + 184) + 8LL);
  if ( v11 != 0 )
    return Photon_Realtime_LoadBalancingClient__OpGetGameList(v11, a1, a2, 0, a5, a6, a7, a8);
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__SetPlayerCustomProperties(v13);
}


// ===== Photon.Pun.PhotonNetwork :: public static bool SetPlayerCustomProperties(Hashtable customProperties)
// RVA 0x567B12C-0x567B348
__int64 __fastcall Photon_Pun_PhotonNetwork__SetPlayerCustomProperties(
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
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        _QWORD *a14)
{
  __int64 LocalPlayer; // x0
  _QWORD *v16; // x1
  __int64 v17; // x8
  __int64 v19; // x0
  __int64 v20; // x20
  int v21; // w1
  __int64 v22; // x20
  __int64 v23; // x0
  __int64 v24; // x0

  if ( (unk_6E3F8A8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__get_Keys__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_object__object__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F8A8 = 1;
  }
  a13 = 0;
  a12 = 0;
  a14 = nullptr;
  if ( a1 != 0 )
    goto LABEL_16;
  a1 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ExitGames_Client_Photon_Hashtable___ctor();
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  LocalPlayer = Photon_Pun_PhotonNetwork__get_LocalPlayer();
  if ( LocalPlayer != 0 )
  {
    LocalPlayer = *(_QWORD *)(LocalPlayer + 56);
    if ( LocalPlayer != 0 )
    {
      LocalPlayer = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Keys)(
                      LocalPlayer,
                      M_Method_System_Collections_Generic_Dictionary_object__object__get_Keys__);
      if ( LocalPlayer != 0 )
      {
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_object__object___GetEnumerator)(
          &a12,
          LocalPlayer,
          M_Method_System_Collections_Generic_Dictionary_KeyCollection_object__object__GetEnumerator__);
        a10 = 0;
        a11 = &a12;
        while ( 1 )
        {
          if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___MoveNext)(
                  &a12,
                  M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__MoveNext__)
              & 1) == 0 )
          {
            ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___Dispose)(
              &a12,
              M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__Dispose__);
            goto LABEL_16;
          }
          if ( a1 == 0 )
            break;
          v16 = a14;
          if ( a14 != nullptr )
          {
            v17 = unk_6E4F698;
            if ( *a14 != unk_6E4F698 )
              goto LABEL_21;
          }
          ExitGames_Client_Photon_Hashtable__set_Item();
        }
        ((void (*)(void))unk_2D83BE0)();
LABEL_21:
        LocalPlayer = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D83F60)(v16, v17);
      }
    }
  }
  while ( 1 )
  {
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(LocalPlayer);
    v20 = v19;
    if ( v21 != 1 )
      break;
    v22 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v19);
    a10 = v22;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object___Dispose)(
      a11,
      M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__object__Dispose__);
    if ( v22 != 0 )
    {
      v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v22);
      break;
    }
LABEL_16:
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    LocalPlayer = Photon_Pun_PhotonNetwork__get_LocalPlayer();
    if ( LocalPlayer != 0 )
      return Photon_Realtime_Player__SetCustomProperties(LocalPlayer, a1, 0, 0) & 1;
  }
  ((void (__fastcall *)(__int64 *))unk_296BD10)(&a10);
  v23 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v20);
  v24 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v23);
  return Photon_Pun_PhotonNetwork__RemovePlayerCustomProperties(v24);
}


// ===== Photon.Pun.PhotonNetwork :: public static void RemovePlayerCustomProperties(string[] customPropertiesToDelete)
// RVA 0x567B348-0x567B4EC
__int64 __fastcall Photon_Pun_PhotonNetwork__RemovePlayerCustomProperties(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x8
  unsigned __int64 v4; // x22
  __int64 v5; // x20
  __int64 LocalPlayer; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x19
  __int64 v11; // x20
  __int64 v12; // x0
  __int64 v13; // x1
  __int64 v14; // x2
  __int64 v15; // x3
  __int64 v16; // x4

  if ( (unk_6E3F8A9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F8A9 = 1;
  }
  if ( a1 != 0 && *(_QWORD *)(a1 + 24) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = Photon_Pun_PhotonNetwork__get_LocalPlayer();
    if ( result == 0 )
      goto LABEL_28;
    if ( *(_QWORD *)(result + 56) != 0 )
    {
      v3 = *(_QWORD *)(a1 + 24);
      if ( (int)v3 >= 1 )
      {
        v4 = 0;
        while ( v4 < (unsigned int)v3 )
        {
          v5 = *(_QWORD *)(a1 + 32 + 8 * v4);
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          LocalPlayer = Photon_Pun_PhotonNetwork__get_LocalPlayer();
          if ( LocalPlayer == 0 )
            goto LABEL_28;
          v7 = *(_QWORD *)(LocalPlayer + 56);
          if ( v7 == 0 )
            goto LABEL_28;
          result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
                     v7,
                     v5,
                     M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__);
          if ( (result & 1) != 0 )
          {
            if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v8 = Photon_Pun_PhotonNetwork__get_LocalPlayer();
            if ( v8 == 0 )
              goto LABEL_28;
            v9 = *(_QWORD *)(v8 + 56);
            if ( v9 == 0 )
              goto LABEL_28;
            result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Remove)(
                       v9,
                       v5,
                       M_Method_System_Collections_Generic_Dictionary_object__object__Remove__);
          }
          LODWORD(v3) = *(_DWORD *)(a1 + 24);
          if ( (__int64)++v4 >= (int)v3 )
            return result;
        }
        goto LABEL_29;
      }
      return result;
    }
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v10 = Photon_Pun_PhotonNetwork__get_LocalPlayer();
  v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ExitGames_Client_Photon_Hashtable___ctor();
  if ( v10 != 0 )
  {
    *(_QWORD *)(v10 + 56) = v11;
    JUMPOUT(0x2D838E4);
  }
LABEL_28:
  result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_29:
  v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
  return Photon_Pun_PhotonNetwork__RaiseEvent(v12, v13, v14, v15, v16);
}


// ===== Photon.Pun.PhotonNetwork :: public static bool RaiseEvent(byte eventCode, object eventContent, RaiseEventOptions raiseEventOptions, SendOptions sendOptions)
// RVA 0x567B4EC-0x567B72C
__int64 __fastcall Photon_Pun_PhotonNetwork__RaiseEvent(
        unsigned int a1,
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
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v17; // x19
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x19
  __int64 v25; // x0
  __int64 v26; // x1
  __int64 v27; // x2
  __int64 v28; // x3

  BYTE4(a10) = a1;
  if ( (unk_6E3F8AA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_EventData_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RaiseEvent_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___failed__Your_event_is_not_being_sent__Check_if_your_are_in_0);
    unk_6E3F8AA = 1;
  }
  v14 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v14 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( *(_BYTE *)(*(_QWORD *)(v14 + 184) + 56LL) != 0 )
  {
    if ( a3 != 0 )
    {
      if ( *(_BYTE *)(a3 + 32) == 0 )
        return 1;
      v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_EventData_TypeInfo);
      ExitGames_Client_Photon_EventData___ctor(v15);
      if ( v15 != 0 )
      {
        v16 = *(_QWORD *)(v15 + 24);
        *(_BYTE *)(v15 + 16) = a1;
        if ( v16 != 0 )
        {
          ExitGames_Client_Photon_ParameterDictionary__set_Item(v16);
          v17 = *(_QWORD *)(v15 + 24);
          LODWORD(a10) = 1;
          ((void (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
          if ( v17 != 0 )
          {
            ExitGames_Client_Photon_ParameterDictionary__set_Item(v17);
            v18 = M_Photon_Pun_PhotonNetwork_TypeInfo;
            if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v18 = M_Photon_Pun_PhotonNetwork_TypeInfo;
            }
            v19 = *(_QWORD *)(*(_QWORD *)(v18 + 184) + 8LL);
            if ( v19 != 0 )
            {
              (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v19 + 584LL))(
                v19,
                v15,
                *(_QWORD *)(*(_QWORD *)v19 + 592LL));
              return 1;
            }
          }
        }
      }
    }
LABEL_27:
    v25 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_PhotonNetwork__RaiseEventInternal(v25, v26, v27, v28);
  }
  if ( *(_DWORD *)(v14 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( Photon_Pun_PhotonNetwork__get_InRoom() && (unsigned __int8)a1 < 0xC8u )
  {
    v21 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v21 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v22 = *(_QWORD *)(*(_QWORD *)(v21 + 184) + 8LL);
    if ( v22 != 0 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64, _QWORD))(*(_QWORD *)v22 + 472LL))(
               v22,
               a1,
               a2,
               a3,
               a4,
               *(_QWORD *)(*(_QWORD *)v22 + 480LL));
    goto LABEL_27;
  }
  v23 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a10 + 4, 0);
  v24 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
          StringLiteral_RaiseEvent_,
          v23,
          StringLiteral___failed__Your_event_is_not_being_sent__Check_if_your_are_in_0,
          0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v24, 0);
  return 0;
}


// ===== Photon.Pun.PhotonNetwork :: private static bool RaiseEventInternal(byte eventCode, object eventContent, RaiseEventOptions raiseEventOptions, SendOptions sendOptions)
// RVA 0x567B72C-0x567B898
__int64 __fastcall Photon_Pun_PhotonNetwork__RaiseEventInternal(
        unsigned int a1,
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
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v18; // x0
  __int64 v19; // x19
  __int64 v20; // x0

  BYTE4(a10) = a1;
  if ( (unk_6E3F8AB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___failed__Your_event_is_not_being_sent__Check_if_your_are_in);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RaiseEvent_);
    unk_6E3F8AB = 1;
  }
  v14 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v14 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( *(_BYTE *)(*(_QWORD *)(v14 + 184) + 56LL) != 0 )
    return 0;
  if ( *(_DWORD *)(v14 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( !Photon_Pun_PhotonNetwork__get_InRoom() )
  {
    v18 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a10 + 4, 0);
    v19 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
            StringLiteral_RaiseEvent_,
            v18,
            StringLiteral___failed__Your_event_is_not_being_sent__Check_if_your_are_in,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v19, 0);
    return 0;
  }
  v15 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v15 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v16 = *(_QWORD *)(*(_QWORD *)(v15 + 184) + 8LL);
  if ( v16 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64, _QWORD))(*(_QWORD *)v16 + 472LL))(
             v16,
             a1,
             a2,
             a3,
             a4,
             *(_QWORD *)(*(_QWORD *)v16 + 480LL));
  v20 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__AllocateViewID(v20);
}


// ===== Photon.Pun.PhotonNetwork :: public static bool AllocateViewID(PhotonView view)
// RVA 0x567B898-0x567B998
__int64 __fastcall Photon_Pun_PhotonNetwork__AllocateViewID(_DWORD *a1)
{
  int v2; // w20
  __int64 v3; // x0
  __int64 v4; // x19
  __int64 LocalPlayer; // x0
  unsigned int ViewID_1; // w0
  __int64 v8; // x0

  if ( (unk_6E3F8AC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AllocateViewID___can_t_be_used_for_PhotonViews_that_already_);
    unk_6E3F8AC = 1;
  }
  if ( a1 != nullptr )
  {
    v2 = a1[37];
    if ( v2 != 0 )
    {
      v3 = (*(__int64 (__fastcall **)(_DWORD *, _QWORD))(*(_QWORD *)a1 + 360LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 368LL));
      v4 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
             StringLiteral_AllocateViewID___can_t_be_used_for_PhotonViews_that_already_,
             v3,
             0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v4, 0);
      return v2 == 0;
    }
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    LocalPlayer = Photon_Pun_PhotonNetwork__get_LocalPlayer();
    if ( LocalPlayer != 0 )
    {
      ViewID_1 = Photon_Pun_PhotonNetwork__AllocateViewID_1(*(unsigned int *)(LocalPlayer + 24));
      Photon_Pun_PhotonView__set_ViewID(a1, ViewID_1);
      return v2 == 0;
    }
  }
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__AllocateViewID_1(v8);
}


// ===== Photon.Pun.PhotonNetwork :: public static int AllocateViewID(int ownerId)
// RVA 0x567B998-0x567BC28
__int64 __fastcall Photon_Pun_PhotonNetwork__AllocateViewID_1(
        int a1,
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
  int v12; // w8
  __int64 v13; // x8
  int v14; // w25
  int v15; // w23
  int v16; // w24
  __int64 v17; // x8
  int v18; // w9
  __int64 v19; // x0
  unsigned int v20; // w19
  char v21; // w8
  __int64 v22; // x8
  int v23; // w9
  __int64 v24; // x0
  char v25; // w8
  __int64 v27; // x19
  void *v28; // x0
  __int64 v29; // x0
  __int64 v30; // x19
  __int64 v31; // x0
  __int64 v32; // x20
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x1

  if ( (unk_6E3F8B0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F8B0 = 1;
  }
  v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  v12 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
  if ( a1 != 0 )
  {
    if ( v12 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v13 = *(_QWORD *)(v11 + 184);
    v14 = 1;
    v15 = *(_DWORD *)(v13 + 120);
    v16 = *(_DWORD *)(v13 + 16) * a1;
    while ( 1 )
    {
      if ( *(_DWORD *)(v11 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      }
      v17 = *(_QWORD *)(v11 + 184);
      v18 = *(_DWORD *)(v17 + 16);
      if ( v14 > v18 )
        break;
      if ( *(_DWORD *)(v11 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        v17 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
        v18 = *(_DWORD *)(v17 + 16);
      }
      v15 = (v15 + 1) % v18;
      if ( v15 != 0 )
      {
        if ( *(_DWORD *)(v11 + 228) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v17 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
        }
        v19 = *(_QWORD *)(v17 + 176);
        if ( v19 == 0 )
          goto LABEL_39;
        v20 = v15 + v16;
        v21 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_int__object___ContainsKey)(
                v19,
                (unsigned int)(v15 + v16),
                M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__ContainsKey__);
        v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        if ( (v21 & 1) == 0 )
        {
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          }
          *(_DWORD *)(*(_QWORD *)(v11 + 184) + 120LL) = v15;
          return v20;
        }
      }
      ++v14;
    }
LABEL_40:
    LODWORD(a10) = a1;
    v27 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
    v28 = &StringLiteral_AllocateViewID___failed__User__0__is_out_of_viewIDs__It_seem;
LABEL_42:
    v29 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(v28);
    v30 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Format)(v29, v27, 0);
    v31 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v31);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v32, v30, 0);
    v33 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Pun_PhotonNetwork_AllocateViewID__);
    v34 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v32, v33);
    return Photon_Pun_PhotonView__set_ViewID(v34, v35);
  }
  else
  {
    if ( v12 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    a1 = 1;
    v20 = *(_DWORD *)(*(_QWORD *)(v11 + 184) + 124LL);
    while ( 1 )
    {
      if ( *(_DWORD *)(v11 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      }
      v22 = *(_QWORD *)(v11 + 184);
      v23 = *(_DWORD *)(v22 + 16);
      if ( a1 >= v23 )
      {
        HIDWORD(a10) = 0;
        v27 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
        v28 = &StringLiteral_AllocateViewID___failed__The_room__user__0___is_out_of__room;
        goto LABEL_42;
      }
      if ( *(_DWORD *)(v11 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        v22 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
        v23 = *(_DWORD *)(v22 + 16);
      }
      v20 = (int)(v20 + 1) % v23;
      if ( v20 != 0 )
      {
        if ( *(_DWORD *)(v11 + 228) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v22 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
        }
        v24 = *(_QWORD *)(v22 + 176);
        if ( v24 == 0 )
        {
LABEL_39:
          ((void (*)(void))unk_2D83BE0)();
          goto LABEL_40;
        }
        v25 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_int__object___ContainsKey)(
                v24,
                v20,
                M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__ContainsKey__);
        v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        if ( (v25 & 1) == 0 )
          break;
      }
      ++a1;
    }
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    *(_DWORD *)(*(_QWORD *)(v11 + 184) + 124LL) = v20;
    return v20;
  }
}


// ===== Photon.Pun.PhotonNetwork :: public static bool AllocateSceneViewID(PhotonView view)
// RVA 0x567BD74-0x567BDC8
__int64 __fastcall Photon_Pun_PhotonNetwork__AllocateSceneViewID(__int64 a1)
{
  if ( (unk_6E3F8AD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F8AD = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__AllocateRoomViewID(a1);
}


// ===== Photon.Pun.PhotonNetwork :: public static bool AllocateRoomViewID(PhotonView view)
// RVA 0x567BDC8-0x567BEFC
__int64 __fastcall Photon_Pun_PhotonNetwork__AllocateRoomViewID(_DWORD *a1)
{
  __int64 v2; // x1
  __int64 v3; // x2
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  __int64 v9; // x0
  __int64 v10; // x19
  __int64 v11; // x0
  unsigned int ViewID_1; // w0
  __int64 v14; // x0

  if ( (unk_6E3F8AE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Only_the_Master_Client_can_AllocateRoomViewID____Check_Photo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AllocateRoomViewID___can_t_be_used_for_PhotonViews_that_alre);
    unk_6E3F8AE = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (Photon_Pun_PhotonNetwork__get_IsMasterClient() & 1) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v11 = StringLiteral_Only_the_Master_Client_can_AllocateRoomViewID____Check_Photo;
    goto LABEL_14;
  }
  if ( a1 != nullptr )
  {
    if ( a1[37] != 0 )
    {
      v9 = (*(__int64 (__fastcall **)(_DWORD *, _QWORD))(*(_QWORD *)a1 + 360LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 368LL));
      v10 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
              StringLiteral_AllocateRoomViewID___can_t_be_used_for_PhotonViews_that_alre,
              v9,
              0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      v11 = v10;
LABEL_14:
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v11, 0);
      return 0;
    }
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ViewID_1 = Photon_Pun_PhotonNetwork__AllocateViewID_1(0, v2, v3, v4, v5, v6, v7, v8);
    Photon_Pun_PhotonView__set_ViewID(a1, ViewID_1);
    return 1;
  }
  else
  {
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_PhotonNetwork__AllocateViewID_0(v14);
  }
}


// ===== Photon.Pun.PhotonNetwork :: public static int AllocateViewID(bool roomObject)
// RVA 0x567BEFC-0x567BFEC
__int64 __fastcall Photon_Pun_PhotonNetwork__AllocateViewID_0(char a1)
{
  int v2; // w8
  __int64 v3; // x0
  __int64 v4; // x1
  __int64 v5; // x2
  __int64 v6; // x3
  __int64 v7; // x4
  __int64 v8; // x5
  __int64 v9; // x6
  __int64 v10; // x7
  unsigned int v11; // w19
  __int64 LocalPlayer; // x0
  __int64 v14; // x0
  __int64 v15; // x1
  __int64 v16; // x2
  __int64 v17; // x3
  float v18; // s0
  float v19; // s1
  float v20; // s2
  float v21; // s3
  float v22; // s4
  float v23; // s5
  float v24; // s6

  if ( (unk_6E3F8AF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Only_a_Master_Client_can_AllocateViewID___for_room_objects__);
    unk_6E3F8AF = 1;
  }
  v2 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
  if ( (a1 & 1) == 0 )
  {
    if ( v2 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    LocalPlayer = Photon_Pun_PhotonNetwork__get_LocalPlayer();
    if ( LocalPlayer != 0 )
    {
      v11 = *(_DWORD *)(LocalPlayer + 24);
      goto LABEL_13;
    }
LABEL_19:
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_PhotonNetwork__Instantiate(v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24);
  }
  if ( v2 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v3 = Photon_Pun_PhotonNetwork__get_LocalPlayer();
  if ( v3 == 0 )
    goto LABEL_19;
  if ( Photon_Realtime_Player__get_IsMasterClient(v3) )
  {
    v11 = 0;
LABEL_13:
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return Photon_Pun_PhotonNetwork__AllocateViewID_1(v11, v4, v5, v6, v7, v8, v9, v10);
  }
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(
    StringLiteral_Only_a_Master_Client_can_AllocateViewID___for_room_objects__,
    0);
  return 0;
}


// ===== Photon.Pun.PhotonNetwork :: public static GameObject Instantiate(string prefabName, Vector3 position, Quaternion rotation, byte group = 0, object[] data)
// RVA 0x567BFEC-0x567C1E0
__int64 __fastcall Photon_Pun_PhotonNetwork__Instantiate(
        __int64 a1,
        char a2,
        __int64 a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        float a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int128 a19,
        __int128 a20,
        __int128 a21,
        __int128 a22,
        __int128 a23,
        __int128 a24,
        __int128 a25,
        __int128 a26,
        __int128 a27)
{
  __int64 v37; // x0
  __int64 v38; // x8
  __int64 v39; // x0
  int v40; // w9
  char v41; // w22
  __int64 LocalPlayer; // x23
  int ServerTimestamp; // w0
  __int64 v45; // x0
  __int64 v46; // x19

  if ( (unk_6E3F8B1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ClientState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Can_not_Instantiate_before_the_client_joined_created_a_room__0);
    unk_6E3F8B1 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__get_CurrentRoom();
  v38 = v37;
  v39 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  v40 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
  if ( v38 != 0 )
  {
    if ( v40 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v39 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v41 = *(_BYTE *)(*(_QWORD *)(v39 + 184) + 208LL);
    LocalPlayer = Photon_Pun_PhotonNetwork__get_LocalPlayer();
    ServerTimestamp = Photon_Pun_PhotonNetwork__get_ServerTimestamp();
    a24 = 0u;
    a25 = 0u;
    a26 = 0u;
    a27 = 0u;
    a23 = 0u;
    Photon_Pun_InstantiateParameters___ctor(
      (__int64)&a23,
      a1,
      a2,
      a3,
      v41,
      0,
      LocalPlayer,
      ServerTimestamp,
      a4,
      a5,
      a6,
      a7,
      a8,
      a9,
      a10);
    ((void (__fastcall *)(__int64 *, __int128 *, __int64))memcpy)(&a18, &a23, 80);
    return Photon_Pun_PhotonNetwork__NetworkInstantiate_0(&a18, 0, 0);
  }
  else
  {
    if ( v40 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    LODWORD(a24) = Photon_Pun_PhotonNetwork__get_NetworkClientState();
    *(_QWORD *)&a23 = M_Photon_Realtime_ClientState_TypeInfo;
    *((_QWORD *)&a23 + 1) = -1;
    v45 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Enum__ToString)(&a23, 0);
    v46 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
            StringLiteral_Can_not_Instantiate_before_the_client_joined_created_a_room__0,
            v45,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v46, 0);
    return 0;
  }
}


// ===== Photon.Pun.PhotonNetwork :: private static GameObject NetworkInstantiate(InstantiateParameters parameters, bool roomObject = False, bool instantiateEvent = False)
// RVA 0x567C1E0-0x567C898
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Pun_PhotonNetwork__NetworkInstantiate_0(
        float *a1,
        char a2,
        char a3,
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
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int128 a27,
        __int64 a28)
{
  __int64 v31; // x0
  __int64 *v32; // x20
  __int64 v33; // x8
  float v34; // s8
  float v35; // s9
  __int64 v36; // x22
  float v37; // s10
  float v38; // s11
  __int64 v39; // x9
  float v40; // s12
  float v41; // s13
  float v42; // s14
  int *v43; // x10
  __int64 v44; // x0
  __int64 v45; // x20
  _QWORD *v46; // x8
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x22
  __int64 PhotonViewsInChildren; // x0
  __int64 v53; // x2
  __int64 v54; // x3
  __int64 v55; // x4
  __int64 v56; // x5
  __int64 v57; // x6
  __int64 v58; // x7
  __int64 v59; // x1
  __int64 v60; // x22
  __int64 LocalPlayer; // x0
  __int64 v62; // x0
  char v63; // w26
  __int64 v64; // x27
  __int64 v65; // x29
  __int64 v66; // x24
  unsigned int v67; // w23
  __int64 v68; // x8
  __int64 v69; // x23
  __int64 v70; // x8
  __int64 v71; // x8
  __int64 v72; // x8
  __int64 v73; // x0
  __int64 v74; // x0
  __int64 v75; // x21
  __int64 v76; // x1
  int v77; // w23
  __int64 v78; // x19
  unsigned __int64 v79; // x8
  unsigned __int64 v80; // x23
  __int64 *v81; // x19
  __int64 v82; // x8
  __int64 v83; // x9
  int *v84; // x10
  __int64 v85; // x0
  __int64 (__fastcall *v86)(__int64 *, __int128 *, _QWORD); // x9
  __int64 v87; // x19
  __int64 v89; // x0
  __int64 v90; // x0
  __int64 v91; // x0
  __int128 v92; // [xsp+10h] [xbp+10h]
  __int64 v93; // [xsp+20h] [xbp+20h]

  if ( (unk_6E3F8B5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponents_IPunInstantiateMagicCallback___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_string__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_string__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_IPunInstantiateMagicCallback_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_IPunPrefabPool_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PunExtensions_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Failed_to_network_Instantiate__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__returned_an_active_object__PrefabId__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_PhotonNetwork_Instantiate___can_only_instantiate_objects_wit);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PrefabPool_Instantiate___should_return_an_inactive_GameObjec);
    unk_6E3F8B5 = 1;
  }
  v31 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  a24 = 0;
  a25 = 0;
  a26 = 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v31 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v32 = *(__int64 **)(*(_QWORD *)(v31 + 184) + 216LL);
  if ( v32 == nullptr )
    goto LABEL_88;
  v33 = *v32;
  v35 = a1[9];
  v34 = a1[10];
  v36 = *((_QWORD *)a1 + 7);
  v38 = a1[7];
  v37 = a1[8];
  v39 = *(unsigned __int16 *)(*v32 + 302);
  v41 = a1[12];
  v40 = a1[13];
  v42 = a1[11];
  if ( *(_WORD *)(*v32 + 302) != 0 )
  {
    v43 = (int *)(*(_QWORD *)(v33 + 176) + 8LL);
    while ( *((_QWORD *)v43 - 1) != M_Photon_Pun_IPunPrefabPool_TypeInfo )
    {
      --v39;
      v43 += 4;
      if ( v39 == 0 )
        goto LABEL_10;
    }
    v44 = v33 + 16LL * *v43 + 312;
  }
  else
  {
LABEL_10:
    v44 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v32, M_Photon_Pun_IPunPrefabPool_TypeInfo, 0);
  }
  v45 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, float, float, float, float, float, float, float))v44)(
          v32,
          v36,
          *(_QWORD *)(v44 + 8),
          v42,
          v41,
          v40,
          v38,
          v37,
          v35,
          v34);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v45, 0, 0) & 1) != 0 )
  {
    v46 = &StringLiteral_Failed_to_network_Instantiate__;
LABEL_80:
    v87 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(*v46, *((_QWORD *)a1 + 7), 0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v87, 0);
    return 0;
  }
  if ( v45 == 0 )
    goto LABEL_88;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v45, 0) & 1) != 0 )
  {
    v47 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v47 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v48 = *(_QWORD *)(*(_QWORD *)(v47 + 184) + 216LL);
    if ( v48 == 0 )
      goto LABEL_88;
    v49 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(v48, 0);
    if ( v49 == 0 )
      goto LABEL_88;
    v50 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v49 + 440LL))(
            v49,
            *(_QWORD *)(*(_QWORD *)v49 + 448LL));
    v51 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD, _QWORD))System_String__Concat_5)(
            StringLiteral_PrefabPool_Instantiate___should_return_an_inactive_GameObjec,
            v50,
            StringLiteral__returned_an_active_object__PrefabId__,
            *((_QWORD *)a1 + 7),
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v51, 0);
  }
  if ( *(_DWORD *)(M_Photon_Pun_PunExtensions_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  PhotonViewsInChildren = Photon_Pun_PunExtensions__GetPhotonViewsInChildren(v45, 0);
  if ( PhotonViewsInChildren == 0 )
    goto LABEL_88;
  v59 = *(_QWORD *)(PhotonViewsInChildren + 24);
  v60 = PhotonViewsInChildren;
  if ( v59 == 0 )
  {
    v46 = &StringLiteral_PhotonNetwork_Instantiate___can_only_instantiate_objects_wit;
    goto LABEL_80;
  }
  if ( (a3 & 1) != 0 )
    goto LABEL_35;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  LocalPlayer = Photon_Pun_PhotonNetwork__get_LocalPlayer();
  if ( LocalPlayer == 0 )
  {
LABEL_88:
    PhotonViewsInChildren = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_89;
  }
  PhotonViewsInChildren = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)LocalPlayer + 312LL))(
                            LocalPlayer,
                            *((_QWORD *)a1 + 8),
                            *(_QWORD *)(*(_QWORD *)LocalPlayer + 320LL));
  v59 = *(_QWORD *)(v60 + 24);
  if ( (PhotonViewsInChildren & 1) == 0 )
  {
LABEL_35:
    v63 = 1;
    goto LABEL_36;
  }
  v62 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, v59);
  *(_QWORD *)a1 = v62;
  PhotonViewsInChildren = ((__int64 (__fastcall *)(float *, __int64))unk_2D838E4)(a1, v62);
  v59 = *(_QWORD *)(v60 + 24);
  v63 = 0;
LABEL_36:
  if ( (int)v59 >= 1 )
  {
    v64 = 0;
    while ( 1 )
    {
      v65 = v64;
      if ( (v63 & 1) == 0 )
        break;
LABEL_45:
      if ( (unsigned int)v64 >= (unsigned int)v59 )
        goto LABEL_89;
      v68 = v60 + 8 * v65;
      v69 = *(_QWORD *)(v68 + 32);
      if ( v69 == 0 )
        goto LABEL_88;
      Photon_Pun_PhotonView__set_ViewID(*(_QWORD *)(v68 + 32), 0);
      *(_DWORD *)(v69 + 144) = 0;
      *(_BYTE *)(v69 + 156) = 1;
      *(_QWORD *)(v69 + 48) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v69 + 48, 0);
      *(_QWORD *)(v69 + 64) = 0;
      PhotonViewsInChildren = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v69 + 64, 0);
      *(_DWORD *)(v69 + 36) = *((unsigned __int8 *)a1 + 8);
      v70 = *(_QWORD *)a1;
      if ( *(_QWORD *)a1 == 0 )
        goto LABEL_88;
      if ( *(_DWORD *)(v70 + 24) == 0 )
        goto LABEL_89;
      *(_DWORD *)(v69 + 152) = *(_DWORD *)(v70 + 32);
      *(_QWORD *)(v69 + 40) = *((_QWORD *)a1 + 2);
      PhotonViewsInChildren = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v69 + 40);
      v71 = *(_QWORD *)a1;
      if ( *(_QWORD *)a1 == 0 )
        goto LABEL_88;
      if ( (unsigned int)v64 >= *(_DWORD *)(v71 + 24) )
        goto LABEL_89;
      PhotonViewsInChildren = Photon_Pun_PhotonView__set_ViewID(v69, *(unsigned int *)(v71 + 4 * v65 + 32));
      v59 = *(_QWORD *)(v60 + 24);
      ++v64;
      *(_BYTE *)(v69 + 32) = *((_BYTE *)a1 + 24);
      if ( (int)v64 >= (int)v59 )
        goto LABEL_56;
    }
    v66 = *(_QWORD *)a1;
    if ( (a2 & 1) != 0 )
    {
      v67 = 0;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) != 0 )
      {
LABEL_42:
        PhotonViewsInChildren = Photon_Pun_PhotonNetwork__AllocateViewID_1(v67, v59, v53, v54, v55, v56, v57, v58);
        if ( v66 == 0 )
          goto LABEL_88;
        if ( (unsigned int)v64 >= *(_DWORD *)(v66 + 24) )
          goto LABEL_89;
        v59 = *(_QWORD *)(v60 + 24);
        v65 = (unsigned int)v64;
        *(_DWORD *)(v66 + 4 * v64 + 32) = PhotonViewsInChildren;
        goto LABEL_45;
      }
    }
    else
    {
      v72 = *((_QWORD *)a1 + 8);
      if ( v72 == 0 )
        goto LABEL_88;
      v67 = *(_DWORD *)(v72 + 24);
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) != 0 )
        goto LABEL_42;
    }
    ((void (*)(void))unk_2D83AB4)();
    goto LABEL_42;
  }
LABEL_56:
  if ( (v63 & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *, float *, __int64))memcpy)(&a14, a1, 80);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__SendInstantiate(&a14, a2 & 1);
  }
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v45, 1, 0);
  v73 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v73 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v74 = *(_QWORD *)(*(_QWORD *)(v73 + 184) + 128LL);
  if ( v74 == 0 )
    goto LABEL_88;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Contains)(
          v74,
          *((_QWORD *)a1 + 7),
          M_Method_System_Collections_Generic_HashSet_string__Contains__)
      & 1) != 0 )
    return v45;
  PhotonViewsInChildren = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponents_object_)(
                            v45,
                            M_Method_UnityEngine_GameObject_GetComponents_IPunInstantiateMagicCallback___);
  if ( PhotonViewsInChildren == 0 )
    goto LABEL_88;
  v75 = PhotonViewsInChildren;
  if ( *(_QWORD *)(PhotonViewsInChildren + 24) == 0 )
  {
    v89 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v89 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v90 = *(_QWORD *)(*(_QWORD *)(v89 + 184) + 128LL);
    if ( v90 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_object___Add)(
        v90,
        *((_QWORD *)a1 + 7),
        M_Method_System_Collections_Generic_HashSet_string__Add__);
      return v45;
    }
    goto LABEL_88;
  }
  if ( *(_DWORD *)(v60 + 24) != 0 )
  {
    v76 = *((_QWORD *)a1 + 8);
    v77 = *((_DWORD *)a1 + 18);
    v78 = *(_QWORD *)(v60 + 32);
    a25 = v76;
    ((void (__fastcall *)(__int64 *))unk_2D838E4)(&a25);
    LODWORD(a24) = v77;
    a26 = v78;
    PhotonViewsInChildren = ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(&a26, v78);
    v79 = *(unsigned int *)(v75 + 24);
    if ( (int)v79 >= 1 )
    {
      v80 = 0;
      while ( v80 < v79 )
      {
        v81 = *(__int64 **)(v75 + 8 * v80 + 32);
        if ( v81 == nullptr )
          goto LABEL_88;
        v82 = *v81;
        v83 = *(unsigned __int16 *)(*v81 + 302);
        v92 = *(_OWORD *)&a24;
        v93 = a26;
        if ( *(_WORD *)(*v81 + 302) != 0 )
        {
          v84 = (int *)(*(_QWORD *)(v82 + 176) + 8LL);
          while ( *((_QWORD *)v84 - 1) != M_Photon_Pun_IPunInstantiateMagicCallback_TypeInfo )
          {
            --v83;
            v84 += 4;
            if ( v83 == 0 )
              goto LABEL_75;
          }
          v85 = v82 + 16LL * *v84 + 312;
        }
        else
        {
LABEL_75:
          v85 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                  v81,
                  M_Photon_Pun_IPunInstantiateMagicCallback_TypeInfo,
                  0);
        }
        v86 = *(__int64 (__fastcall **)(__int64 *, __int128 *, _QWORD))v85;
        a27 = v92;
        a28 = v93;
        PhotonViewsInChildren = v86(v81, &a27, *(_QWORD *)(v85 + 8));
        v79 = *(unsigned int *)(v75 + 24);
        if ( (int)++v80 >= (int)v79 )
          return v45;
      }
      goto LABEL_89;
    }
    return v45;
  }
LABEL_89:
  v91 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(PhotonViewsInChildren);
  return Photon_Pun_PhotonNetwork__InstantiateSceneObject(v91);
}


// ===== Photon.Pun.PhotonNetwork :: public static GameObject InstantiateSceneObject(string prefabName, Vector3 position, Quaternion rotation, byte group = 0, object[] data)
// RVA 0x567C898-0x567C95C
__int64 __fastcall Photon_Pun_PhotonNetwork__InstantiateSceneObject(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        float a10,
        float a11)
{
  if ( (unk_6E3F8B2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F8B2 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__InstantiateRoomObject(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
}


// ===== Photon.Pun.PhotonNetwork :: public static GameObject InstantiateRoomObject(string prefabName, Vector3 position, Quaternion rotation, byte group = 0, object[] data)
// RVA 0x567C95C-0x567CB24
__int64 __fastcall Photon_Pun_PhotonNetwork__InstantiateRoomObject(
        __int64 a1,
        char a2,
        __int64 a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        float a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int128 a19,
        __int128 a20,
        __int128 a21,
        __int128 a22,
        __int128 a23,
        __int128 a24,
        __int128 a25,
        __int128 a26,
        __int128 a27)
{
  __int64 v37; // x0
  __int64 LocalPlayer; // x0
  bool IsMasterClient; // w8
  __int64 result; // x0
  __int64 v41; // x0
  char v42; // w22
  __int64 v43; // x23
  int ServerTimestamp; // w0
  __int64 v45; // x3
  __int64 v46; // x4
  __int64 v47; // x5
  __int64 v48; // x6
  __int64 v49; // x7
  __int64 v50; // x0

  if ( (unk_6E3F8B3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Can_not_Instantiate_before_the_client_joined_created_a_room_);
    unk_6E3F8B3 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__get_CurrentRoom();
  if ( v37 != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    LocalPlayer = Photon_Pun_PhotonNetwork__get_LocalPlayer();
    if ( LocalPlayer != 0 )
    {
      IsMasterClient = Photon_Realtime_Player__get_IsMasterClient(LocalPlayer);
      result = 0;
      if ( IsMasterClient )
      {
        v41 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v41 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        }
        v42 = *(_BYTE *)(*(_QWORD *)(v41 + 184) + 208LL);
        v43 = Photon_Pun_PhotonNetwork__get_LocalPlayer();
        ServerTimestamp = Photon_Pun_PhotonNetwork__get_ServerTimestamp();
        a24 = 0u;
        a25 = 0u;
        a26 = 0u;
        a27 = 0u;
        a23 = 0u;
        Photon_Pun_InstantiateParameters___ctor(
          (__int64)&a23,
          a1,
          a2,
          a3,
          v42,
          0,
          v43,
          ServerTimestamp,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9,
          a10);
        ((void (__fastcall *)(__int64 *, __int128 *, __int64))memcpy)(&a18, &a23, 80);
        return Photon_Pun_PhotonNetwork__NetworkInstantiate_0((__int64)&a18, 1, 0, v45, v46, v47, v48, v49);
      }
    }
    else
    {
      v50 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Pun_PhotonNetwork__NetworkInstantiate(v50);
    }
  }
  else
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(
      StringLiteral_Can_not_Instantiate_before_the_client_joined_created_a_room_,
      0);
    return 0;
  }
  return result;
}


// ===== Photon.Pun.PhotonNetwork :: private static GameObject NetworkInstantiate(Hashtable networkEvent, Player creator)
// RVA 0x567CB24-0x567D130
__int64 __fastcall Photon_Pun_PhotonNetwork__NetworkInstantiate(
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
        __int128 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int128 a16,
        __int128 a17,
        __int128 a18,
        __int128 a19,
        __int128 a20)
{
  __int64 v20; // x26
  __int64 v21; // x27
  __int64 v22; // x20
  _QWORD *Item; // x0
  __int64 v26; // x3
  __int64 v27; // x4
  __int64 v28; // x5
  __int64 v29; // x6
  __int64 v30; // x7
  __int64 v31; // x0
  int v32; // w22
  __int64 v33; // x3
  __int64 v34; // x4
  __int64 v35; // x5
  __int64 v36; // x6
  __int64 v37; // x7
  __int64 v38; // x3
  __int64 v39; // x4
  __int64 v40; // x5
  __int64 v41; // x6
  __int64 v42; // x7
  __int64 v43; // x0
  float *v44; // x0
  float v45; // s8
  float v46; // s9
  float v47; // s10
  __int64 v48; // x0
  float *v49; // x8
  float v50; // s11
  float v51; // s12
  float v52; // s13
  float v53; // s14
  __int64 v54; // x3
  __int64 v55; // x4
  __int64 v56; // x5
  __int64 v57; // x6
  __int64 v58; // x7
  __int64 v59; // x0
  float *v60; // x0
  __int64 v61; // x0
  __int64 v62; // x3
  __int64 v63; // x4
  __int64 v64; // x5
  __int64 v65; // x6
  __int64 v66; // x7
  __int64 v67; // x0
  unsigned int v68; // w23
  __int64 v69; // x0
  __int64 v70; // x3
  __int64 v71; // x4
  __int64 v72; // x5
  __int64 v73; // x6
  __int64 v74; // x7
  __int64 v75; // x0
  char v76; // w24
  __int64 v77; // x0
  __int64 v78; // x3
  __int64 v79; // x4
  __int64 v80; // x5
  __int64 v81; // x6
  __int64 v82; // x7
  __int64 v83; // x0
  __int64 v84; // x0
  __int64 v85; // x25
  __int64 v86; // x0
  __int64 v87; // x0
  __int64 v88; // x3
  __int64 v89; // x4
  __int64 v90; // x5
  __int64 v91; // x6
  __int64 v92; // x7
  __int64 v93; // x0
  __int64 v94; // x0
  __int64 v95; // x21
  __int64 v96; // x0
  __int64 v97; // x0
  __int64 v98; // x3
  __int64 v99; // x4
  __int64 v100; // x5
  __int64 v101; // x6
  __int64 v102; // x7
  __int64 v104; // x0
  __int64 v105; // x1

  v22 = 115601408;
  if ( (unk_6E3F8B4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_byte__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E3F8B4 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( a1 == 0 )
    goto LABEL_79;
  Item = (_QWORD *)ExitGames_Client_Photon_Hashtable__get_Item(
                     a1,
                     *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 288LL),
                     0,
                     a4,
                     a5,
                     a6,
                     a7,
                     a8);
  v22 = (__int64)Item;
  if ( Item != nullptr && *Item != unk_6E4F698 )
    goto LABEL_80;
  v31 = ExitGames_Client_Photon_Hashtable__get_Item(
          a1,
          *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 336LL),
          0,
          v26,
          v27,
          v28,
          v29,
          v30);
  if ( v31 == 0 )
    goto LABEL_79;
  if ( *(_QWORD *)(*(_QWORD *)v31 + 64LL) != *(_QWORD *)(unk_6E4F650 + 64LL) )
    goto LABEL_81;
  v32 = *(_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
  v31 = ExitGames_Client_Photon_Hashtable__get_Item(
          a1,
          *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 344LL),
          0,
          v33,
          v34,
          v35,
          v36,
          v37);
  if ( v31 == 0 )
    goto LABEL_79;
  if ( *(_QWORD *)(*(_QWORD *)v31 + 64LL) != *(_QWORD *)(unk_6E4F650 + 64LL) )
    goto LABEL_81;
  v20 = *(unsigned int *)((__int64 (*)(void))unk_2D83AC0)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
          a1,
          *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 296LL),
          M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__)
      & 1) != 0 )
  {
    v43 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v43 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v31 = ExitGames_Client_Photon_Hashtable__get_Item(
            a1,
            *(_QWORD *)(*(_QWORD *)(v43 + 184) + 296LL),
            0,
            v38,
            v39,
            v40,
            v41,
            v42);
    if ( v31 == 0 )
      goto LABEL_79;
    if ( *(_QWORD *)(*(_QWORD *)v31 + 64LL) != *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 64LL) )
      goto LABEL_81;
    v44 = (float *)((__int64 (*)(void))unk_2D83AC0)();
  }
  else
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v44 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  }
  v45 = *v44;
  v46 = v44[1];
  v47 = v44[2];
  if ( byte_6E343DF[5] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E343DF[5] = 1;
  }
  v48 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  v49 = *(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  v50 = *v49;
  v51 = v49[1];
  v52 = v49[2];
  v53 = v49[3];
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v48 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
          a1,
          *(_QWORD *)(*(_QWORD *)(v48 + 184) + 304LL),
          M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__)
      & 1) != 0 )
  {
    v59 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v59 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v31 = ExitGames_Client_Photon_Hashtable__get_Item(
            a1,
            *(_QWORD *)(*(_QWORD *)(v59 + 184) + 304LL),
            0,
            v54,
            v55,
            v56,
            v57,
            v58);
    if ( v31 == 0 )
      goto LABEL_79;
    if ( *(_QWORD *)(*(_QWORD *)v31 + 64LL) != *(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 64LL) )
      goto LABEL_81;
    v60 = (float *)((__int64 (*)(void))unk_2D83AC0)();
    v50 = *v60;
    v51 = v60[1];
    v52 = v60[2];
    v53 = v60[3];
  }
  v61 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v61 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
          a1,
          *(_QWORD *)(*(_QWORD *)(v61 + 184) + 312LL),
          M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__)
      & 1) != 0 )
  {
    v67 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v67 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v31 = ExitGames_Client_Photon_Hashtable__get_Item(
            a1,
            *(_QWORD *)(*(_QWORD *)(v67 + 184) + 312LL),
            0,
            v62,
            v63,
            v64,
            v65,
            v66);
    if ( v31 == 0 )
      goto LABEL_79;
    if ( *(_QWORD *)(*(_QWORD *)v31 + 64LL) != *(_QWORD *)(unk_6E4F620 + 64LL) )
      goto LABEL_81;
    v68 = *(unsigned __int8 *)((__int64 (*)(void))unk_2D83AC0)();
  }
  else
  {
    v68 = 0;
  }
  v69 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v69 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
          a1,
          *(_QWORD *)(*(_QWORD *)(v69 + 184) + 352LL),
          M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__)
      & 1) != 0 )
  {
    v75 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v75 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v31 = ExitGames_Client_Photon_Hashtable__get_Item(
            a1,
            *(_QWORD *)(*(_QWORD *)(v75 + 184) + 352LL),
            0,
            v70,
            v71,
            v72,
            v73,
            v74);
    if ( v31 == 0 )
      goto LABEL_79;
    if ( *(_QWORD *)(*(_QWORD *)v31 + 64LL) == *(_QWORD *)(unk_6E4F620 + 64LL) )
    {
      v76 = *(_BYTE *)((__int64 (*)(void))unk_2D83AC0)();
      goto LABEL_49;
    }
LABEL_81:
    ((void (__fastcall *)(__int64))unk_2D83F60)(v31);
    goto LABEL_82;
  }
  v76 = 0;
LABEL_49:
  v77 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v77 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
          a1,
          *(_QWORD *)(*(_QWORD *)(v77 + 184) + 320LL),
          M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__)
      & 1) == 0 )
  {
    v86 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 1);
    if ( v86 != 0 )
    {
      v85 = v86;
      if ( *(_DWORD *)(v86 + 24) == 0 )
      {
LABEL_83:
        v104 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v86);
        return Photon_Pun_PhotonNetwork__SendInstantiate(v104, v105);
      }
      *(_DWORD *)(v86 + 32) = v20;
      goto LABEL_61;
    }
LABEL_79:
    ((void (*)(void))unk_2D83BE0)();
LABEL_80:
    v31 = v22;
    goto LABEL_81;
  }
  v83 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v83 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v84 = ExitGames_Client_Photon_Hashtable__get_Item(
          a1,
          *(_QWORD *)(*(_QWORD *)(v83 + 184) + 320LL),
          0,
          v78,
          v79,
          v80,
          v81,
          v82);
  if ( v84 != 0 )
  {
    v20 = v84;
    v21 = M_int___TypeInfo;
    v85 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v84, M_int___TypeInfo);
    if ( v85 == 0 )
      goto LABEL_82;
  }
  else
  {
    v85 = 0;
  }
LABEL_61:
  v87 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v87 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
          a1,
          *(_QWORD *)(*(_QWORD *)(v87 + 184) + 328LL),
          M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__)
      & 1) != 0 )
  {
    v93 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v93 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v94 = ExitGames_Client_Photon_Hashtable__get_Item(
            a1,
            *(_QWORD *)(*(_QWORD *)(v93 + 184) + 328LL),
            0,
            v88,
            v89,
            v90,
            v91,
            v92);
    if ( v94 != 0 )
    {
      v20 = v94;
      v21 = M_object___TypeInfo;
      v95 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v94, M_object___TypeInfo);
      if ( v95 == 0 )
      {
LABEL_82:
        v86 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v20, v21);
        goto LABEL_83;
      }
      if ( v68 == 0 )
        goto LABEL_75;
      goto LABEL_71;
    }
  }
  v95 = 0;
  if ( v68 != 0 )
  {
LABEL_71:
    v96 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v96 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v97 = *(_QWORD *)(*(_QWORD *)(v96 + 184) + 152LL);
    if ( v97 != 0 )
    {
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_byte___Contains)(
              v97,
              v68,
              M_Method_System_Collections_Generic_HashSet_byte__Contains__)
          & 1) == 0 )
        return 0;
      goto LABEL_75;
    }
    goto LABEL_79;
  }
LABEL_75:
  a17 = 0u;
  a18 = 0u;
  a19 = 0u;
  a20 = 0u;
  a16 = 0u;
  Photon_Pun_InstantiateParameters___ctor(
    (__int64)&a16,
    v22,
    v68,
    v95,
    v76,
    v85,
    a2,
    v32,
    v45,
    v46,
    v47,
    v50,
    v51,
    v52,
    v53);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64 *, __int128 *, __int64))memcpy)(&a11, &a16, 80);
  return Photon_Pun_PhotonNetwork__NetworkInstantiate_0((__int64)&a11, 0, 1, v98, v99, v100, v101, v102);
}


// ===== Photon.Pun.PhotonNetwork :: internal static bool SendInstantiate(InstantiateParameters parameters, bool roomObject = False)
// RVA 0x567D130-0x567D604
// local variable allocation has failed, the output may be wrong!
void __fastcall Photon_Pun_PhotonNetwork__SendInstantiate(
        __int64 *a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        int ServerTimestamp,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v18; // x8
  int v19; // w25
  __int64 v20; // x0
  __int64 v21; // x0
  long double v22; // q0
  float32x2_t v23; // d9
  float v24; // s8
  __int64 v25; // x21
  float32x2_t *v26; // x8
  float32x2_t v27; // d0
  __int64 v28; // x0
  __int64 v29; // x22
  float32x2_t v30; // d9
  float32x2_t v31; // d8
  __int64 v32; // x21
  float32x2_t *v33; // x8
  int32x2_t v34; // d0
  int32x2_t v35; // d1
  __int64 v36; // x0
  __int64 v37; // x22
  char v38; // w8
  __int64 v39; // x0
  __int64 v40; // x9
  __int64 v41; // x21
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x9
  char v46; // w8
  __int64 v47; // x20
  __int64 v48; // x20
  __int64 v49; // x20
  __int64 v50; // x4
  __int64 v51; // x5
  __int64 v52; // x6
  __int64 v53; // x7
  __int64 v54; // x0
  __int64 v55; // x8
  __int64 v56; // x20
  char v57; // w9
  __int64 v58; // x0
  __int64 v59; // x19
  __int64 v60; // x0
  __int64 v61; // x1
  int v62; // w2
  __int64 v63; // x3

  if ( (unk_6E3F8B6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E3F8B6 = 1;
  }
  v18 = *a1;
  if ( *a1 == 0 )
    goto LABEL_59;
  if ( *(_DWORD *)(v18 + 24) == 0 )
  {
LABEL_60:
    v60 = ((__int64 (*)(void))unk_2D83BE8)();
    Photon_Pun_PhotonMessageInfo___ctor(v60, v61, v62, v63);
    return;
  }
  v19 = *(_DWORD *)(v18 + 32);
  v20 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v20 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v21 = *(_QWORD *)(*(_QWORD *)(v20 + 184) + 136LL);
  if ( v21 == 0 )
    goto LABEL_59;
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Clear)(
    v21,
    M_Method_System_Collections_Generic_Dictionary_object__object__Clear__);
  if ( *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 136LL) == 0 )
    goto LABEL_59;
  ExitGames_Client_Photon_Hashtable__set_Item();
  v23.n64_u64[0] = *(__int64 *)((char *)a1 + 44);
  v24 = *((float *)a1 + 13);
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v25 = M_UnityEngine_Vector3_TypeInfo;
  v26 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v27.n64_u64[0] = vsub_f32(v23, (float32x2_t)v26->n64_u64[0]).n64_u64[0];
  if ( (float)((float)((float)(v24 - v26[1].n64_f32[0]) * (float)(v24 - v26[1].n64_f32[0]))
             + vaddv_f32(vmul_f32(v27, v27))) >= 1.0e-10 )
  {
    v28 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v28 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      v25 = M_UnityEngine_Vector3_TypeInfo;
    }
    v29 = *(_QWORD *)(*(_QWORD *)(v28 + 184) + 136LL);
    ((void (__fastcall *)(int *, __int64 *, __int64))memcpy)(&ServerTimestamp, a1, 80);
    *(_QWORD *)&a9 = *(__int64 *)((char *)&a15 + 4);
    DWORD2(a9) = HIDWORD(a16);
    ((void (__fastcall *)(__int64, __int128 *))unk_2D83ABC)(v25, &a9);
    if ( v29 == 0 )
      goto LABEL_59;
    ExitGames_Client_Photon_Hashtable__set_Item();
  }
  v30.n64_u64[0] = *(__int64 *)((char *)a1 + 28);
  v31.n64_u64[0] = *(__int64 *)((char *)a1 + 36);
  if ( byte_6E343DF[5] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E343DF[5] = 1;
  }
  v32 = M_UnityEngine_Quaternion_TypeInfo;
  v33 = *(float32x2_t **)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  v34.n64_u64[0] = vmul_f32(v30, (float32x2_t)v33->n64_u64[0]).n64_u64[0];
  v35.n64_u64[0] = vmul_f32(v31, v33[1]).n64_u64[0];
  *(float32x2_t *)&v22 = vadd_f32(vdup_lane_s32(v35, 1), vadd_f32(v35, vadd_f32(v34, vdup_lane_s32(v34, 1))));
  if ( *(float *)&v22 <= 1.0 )
  {
    v36 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(double))unk_2D83AB4)(*(double *)&v22);
      v36 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      v32 = M_UnityEngine_Quaternion_TypeInfo;
    }
    v37 = *(_QWORD *)(*(_QWORD *)(v36 + 184) + 136LL);
    ((void (__fastcall *)(int *, __int64 *, __int64, long double))memcpy)(&ServerTimestamp, a1, 80, v22);
    a9 = *(_OWORD *)((char *)&a13 + 4);
    ((void (__fastcall *)(__int64, __int128 *))unk_2D83ABC)(v32, &a9);
    if ( v37 == 0 )
      goto LABEL_59;
    ExitGames_Client_Photon_Hashtable__set_Item();
  }
  v38 = *((_BYTE *)a1 + 24);
  if ( v38 != 0 )
  {
    v39 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(long double))unk_2D83AB4)(v22);
      v39 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      v38 = *((_BYTE *)a1 + 24);
    }
    v40 = *(_QWORD *)(v39 + 184);
    LOBYTE(ServerTimestamp) = v38;
    v41 = *(_QWORD *)(v40 + 136);
    ((void (__fastcall *)(_QWORD, int *, long double))unk_2D83ABC)(unk_6E4F620, &ServerTimestamp, v22);
    if ( v41 == 0 )
      goto LABEL_59;
    ExitGames_Client_Photon_Hashtable__set_Item();
  }
  if ( *a1 == 0 )
    goto LABEL_59;
  if ( *(int *)(*a1 + 24) >= 2 )
  {
    v42 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(long double))unk_2D83AB4)(v22);
      v42 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    if ( *(_QWORD *)(*(_QWORD *)(v42 + 184) + 136LL) == 0 )
      goto LABEL_59;
    ExitGames_Client_Photon_Hashtable__set_Item();
  }
  if ( a1[2] != 0 )
  {
    v43 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v43 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    if ( *(_QWORD *)(*(_QWORD *)(v43 + 184) + 136LL) == 0 )
      goto LABEL_59;
    ExitGames_Client_Photon_Hashtable__set_Item();
  }
  v44 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v44 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v45 = *(_QWORD *)(v44 + 184);
  v46 = *(_BYTE *)(v45 + 208);
  if ( v46 != 0 )
  {
    if ( *(_DWORD *)(v44 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v45 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
      v46 = *(_BYTE *)(v45 + 208);
    }
    v47 = *(_QWORD *)(v45 + 136);
    LOBYTE(ServerTimestamp) = v46;
    ((void (__fastcall *)(_QWORD, int *))unk_2D83ABC)(unk_6E4F620, &ServerTimestamp);
    if ( v47 == 0 )
      goto LABEL_59;
    ExitGames_Client_Photon_Hashtable__set_Item();
    v44 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( *(_DWORD *)(v44 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v44 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v48 = *(_QWORD *)(*(_QWORD *)(v44 + 184) + 136LL);
  ServerTimestamp = Photon_Pun_PhotonNetwork__get_ServerTimestamp();
  ((void (__fastcall *)(_QWORD, int *))unk_2D83ABC)(unk_6E4F650, &ServerTimestamp);
  if ( v48 == 0 )
    goto LABEL_59;
  ExitGames_Client_Photon_Hashtable__set_Item();
  LODWORD(a9) = v19;
  v49 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 136LL);
  ((void (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(unk_6E4F650, &a9);
  if ( v49 == 0
    || (ExitGames_Client_Photon_Hashtable__set_Item(),
        v54 = M_Photon_Pun_PhotonNetwork_TypeInfo,
        v55 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL),
        (v56 = *(_QWORD *)(v55 + 144)) == 0) )
  {
LABEL_59:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_60;
  }
  if ( (a2 & 1) != 0 )
    v57 = 5;
  else
    v57 = 4;
  *(_BYTE *)(v56 + 16) = v57;
  if ( *(_DWORD *)(v54 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v55 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
    v56 = *(_QWORD *)(v55 + 144);
  }
  v58 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
  v59 = *(_QWORD *)(v55 + 136);
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v58 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
  }
  Photon_Pun_PhotonNetwork__RaiseEventInternal(202, v59, v56, **(_QWORD **)(v58 + 184), v50, v51, v52, v53);
}


// ===== Photon.Pun.PhotonNetwork :: public static void Destroy(PhotonView targetView)
// RVA 0x567D63C-0x567D73C
__int64 __fastcall Photon_Pun_PhotonNetwork__Destroy(__int64 a1)
{
  __int64 v2; // x19
  _BOOL8 v3; // x1
  __int64 v4; // x0

  if ( (unk_6E3F8B7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Destroy_targetPhotonView__failed__cause_targetPhotonView_is_);
    unk_6E3F8B7 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a1, 0, 0) & 1) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A98F0);
  }
  if ( a1 != 0 )
  {
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
    v3 = !Photon_Pun_PhotonNetwork__get_InRoom();
    v4 = v2;
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return Photon_Pun_PhotonNetwork__RemoveInstantiatedGO(v4, v3);
}


// ===== Photon.Pun.PhotonNetwork :: internal static void RemoveInstantiatedGO(GameObject go, bool localOnly)
// RVA 0x567D73C-0x567DCE4
__int64 __fastcall Photon_Pun_PhotonNetwork__RemoveInstantiatedGO(__int64 result, char a2)
{
  __int64 v3; // x19
  __int64 v4; // x0
  _BYTE *v5; // x0
  _BYTE *v6; // x21
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 v9; // x0
  int v10; // w27
  __int64 v11; // x8
  int v12; // w22
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x23
  __int64 v16; // x0
  __int64 v18; // x0
  __int64 v19; // x20
  __int64 v20; // x8
  int v21; // w2
  int v22; // w9
  __int64 *v23; // x20
  __int64 v24; // x8
  __int64 v25; // x9
  _DWORD *v26; // x10
  __int64 v27; // x0
  __int64 v28; // x19
  __int64 v29; // x0
  __int64 v30; // x19
  __int64 v31; // x8
  int v32; // w2
  int v33; // w9
  __int64 v34; // x0
  __int64 v35; // x1

  v3 = result;
  if ( (unk_6E3F8DB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ConnectionHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentsInChildren_PhotonView____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_IPunPrefabPool_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonView__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonView__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonView__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to__network_remove__GameObject__Client_is_neither_own);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Failed_to__network_remove__GameObject_because_it_s_null_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to__network_remove__GameObject_because_has_no_PhotonV);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Network_destroy_Instantiated_GO__);
    unk_6E3F8DB = 1;
  }
  if ( **(_BYTE **)(M_Photon_Realtime_ConnectionHandler_TypeInfo + 184LL) != 0 )
    return result;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v3, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    goto UnityEngine_Debug$$LogError;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( v3 == 0 )
    goto LABEL_82;
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_GameObject__GetComponentsInChildren_object__0)(
    v3,
    1,
    *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 376LL),
    M_Method_UnityEngine_GameObject_GetComponentsInChildren_PhotonView____0);
  v4 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 376LL);
  if ( v4 == 0 )
    goto LABEL_82;
  if ( *(int *)(v4 + 24) <= 0 )
  {
    v7 = StringLiteral_Failed_to__network_remove__GameObject_because_has_no_PhotonV;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 360LL))(v3, *(_QWORD *)(*(_QWORD *)v3 + 368LL));
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v7, v8, 0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
UnityEngine_Debug$$LogError:
    JUMPOUT(0x62A98F0);
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
    if ( *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 376LL) == 0 )
      goto LABEL_82;
  }
  v5 = (_BYTE *)((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
  v6 = v5;
  if ( (a2 & 1) == 0 )
  {
    if ( v5 != nullptr )
    {
      if ( v5[104] != 0 )
      {
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        Photon_Pun_PhotonNetwork__ServerCleanInstantiateAndDestroy(v6);
        goto LABEL_29;
      }
      v28 = StringLiteral_Failed_to__network_remove__GameObject__Client_is_neither_own;
      v29 = (*(__int64 (__fastcall **)(_BYTE *, _QWORD))(*(_QWORD *)v5 + 360LL))(v5, *(_QWORD *)(*(_QWORD *)v5 + 368LL));
      v30 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v28, v29, 0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v30, 0);
      result = M_Photon_Pun_PhotonNetwork_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        result = M_Photon_Pun_PhotonNetwork_TypeInfo;
      }
      v31 = *(_QWORD *)(*(_QWORD *)(result + 184) + 376LL);
      if ( v31 != 0 )
      {
        v32 = *(_DWORD *)(v31 + 24);
        v33 = *(_DWORD *)(v31 + 28) + 1;
        *(_DWORD *)(v31 + 24) = 0;
        *(_DWORD *)(v31 + 28) = v33;
        if ( v32 >= 1 )
          JUMPOUT(0x5218BB8);
        return result;
      }
    }
LABEL_82:
    v34 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_PhotonNetwork__Destroy_0(v34, v35);
  }
  if ( v5 == nullptr )
    goto LABEL_82;
LABEL_29:
  v9 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  v10 = *((_DWORD *)v6 + 30);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v9 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v11 = *(_QWORD *)(*(_QWORD *)(v9 + 184) + 376LL);
  if ( v11 == 0 )
    goto LABEL_82;
  v12 = *(_DWORD *)(v11 + 24) - 1;
  if ( v12 >= 0 )
  {
    while ( 1 )
    {
      v13 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v13 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      }
      v14 = *(_QWORD *)(*(_QWORD *)(v13 + 184) + 376LL);
      if ( v14 == 0 )
        goto LABEL_82;
      v15 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
              v14,
              (unsigned int)v12,
              M_Method_System_Collections_Generic_List_PhotonView__get_Item__);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v15, 0, 0) & 1) == 0 )
      {
        if ( v12 != 0 )
        {
          if ( v15 == 0 )
            goto LABEL_82;
          if ( *(_DWORD *)(v15 + 120) != v10 )
          {
            v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v15, 0);
            if ( v16 == 0 )
              goto LABEL_82;
            ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_Transform__SetParent_0)(v16, 0, 1, 0);
            goto LABEL_53;
          }
        }
        else if ( v15 == 0 )
        {
          goto LABEL_82;
        }
        Photon_Pun_PhotonView__OnPreNetDestroy(v15, v6);
        if ( *(int *)(v15 + 152) >= 1 )
        {
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          Photon_Pun_PhotonNetwork__LocalCleanPhotonView(v15);
        }
        if ( (a2 & 1) == 0 )
        {
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          Photon_Pun_PhotonNetwork__OpCleanRpcBuffer(v15);
        }
      }
LABEL_53:
      if ( v12-- <= 0 )
      {
        v9 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        break;
      }
    }
  }
  if ( *(_DWORD *)(v9 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v9 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( *(int *)(*(_QWORD *)(v9 + 184) + 36LL) >= 2 )
  {
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v3, 0);
    v19 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
            StringLiteral_Network_destroy_Instantiated_GO__,
            v18,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v19, 0);
    v9 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( *(_DWORD *)(v9 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v9 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v20 = *(_QWORD *)(*(_QWORD *)(v9 + 184) + 376LL);
  if ( v20 == 0 )
    goto LABEL_82;
  v21 = *(_DWORD *)(v20 + 24);
  v22 = *(_DWORD *)(v20 + 28) + 1;
  *(_DWORD *)(v20 + 24) = 0;
  *(_DWORD *)(v20 + 28) = v22;
  if ( v21 >= 1 )
    ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v20 + 16), 0);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v3, 0, 0);
  v23 = *(__int64 **)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 216LL);
  if ( v23 == nullptr )
    goto LABEL_82;
  v24 = *v23;
  v25 = *(unsigned __int16 *)(*v23 + 302);
  if ( *(_WORD *)(*v23 + 302) != 0 )
  {
    v26 = (_DWORD *)(*(_QWORD *)(v24 + 176) + 8LL);
    while ( *((_QWORD *)v26 - 1) != M_Photon_Pun_IPunPrefabPool_TypeInfo )
    {
      --v25;
      v26 += 4;
      if ( v25 == 0 )
        goto LABEL_72;
    }
    v27 = v24 + 16LL * (*v26 + 1) + 312;
  }
  else
  {
LABEL_72:
    v27 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
            v23,
            M_Photon_Pun_IPunPrefabPool_TypeInfo,
            1);
  }
  return (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v27)(v23, v3, *(_QWORD *)(v27 + 8));
}


// ===== Photon.Pun.PhotonNetwork :: public static void Destroy(GameObject targetGo)
// RVA 0x567DCE4-0x567DD44
__int64 __fastcall Photon_Pun_PhotonNetwork__Destroy_0(__int64 a1)
{
  char v2; // w1

  if ( (unk_6E3F8B8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F8B8 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v2 = !Photon_Pun_PhotonNetwork__get_InRoom();
  return Photon_Pun_PhotonNetwork__RemoveInstantiatedGO(a1, v2);
}


// ===== Photon.Pun.PhotonNetwork :: public static void DestroyPlayerObjects(Player targetPlayer)
// RVA 0x567DD44-0x567DDE8
__int64 __fastcall Photon_Pun_PhotonNetwork__DestroyPlayerObjects(__int64 a1)
{
  unsigned int v2; // w19
  __int64 v3; // x0
  __int64 v4; // x0

  if ( (unk_6E3F8B9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_DestroyPlayerObjects___failed__cause_parameter__targetPlayer);
    unk_6E3F8B9 = 1;
  }
  if ( a1 != 0 )
  {
    v2 = *(_DWORD *)(a1 + 24);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v3 = v2;
  }
  else
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(
           StringLiteral_DestroyPlayerObjects___failed__cause_parameter__targetPlayer,
           0);
    v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
  }
  return Photon_Pun_PhotonNetwork__DestroyPlayerObjects_0(v3);
}


// ===== Photon.Pun.PhotonNetwork :: public static void DestroyPlayerObjects(int targetPlayerId)
// RVA 0x567DDE8-0x567DF64
__int64 __fastcall Photon_Pun_PhotonNetwork__DestroyPlayerObjects_0(
        unsigned int a1,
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
  __int64 result; // x0
  __int64 LocalPlayer; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x1
  __int64 v16; // x0
  __int64 v17; // x19

  if ( (unk_6E3F8BA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_DestroyPlayerObjects___failed__cause_players_can_only_destro);
    unk_6E3F8BA = 1;
  }
  BYTE4(a10) = 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__VerifyCanUseNetwork();
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    LocalPlayer = Photon_Pun_PhotonNetwork__get_LocalPlayer();
    if ( LocalPlayer == 0 )
      goto LABEL_26;
    if ( Photon_Realtime_Player__get_IsMasterClient(LocalPlayer) )
    {
LABEL_14:
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v14 = a1;
      v15 = 0;
      return Photon_Pun_PhotonNetwork__DestroyPlayerObjects_1(v14, v15);
    }
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v13 = Photon_Pun_PhotonNetwork__get_LocalPlayer();
    if ( v13 == 0 )
    {
LABEL_26:
      v14 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Pun_PhotonNetwork__DestroyPlayerObjects_1(v14, v15);
    }
    if ( *(_DWORD *)(v13 + 24) == a1 )
      goto LABEL_14;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    BYTE4(a10) = Photon_Pun_PhotonNetwork__get_IsMasterClient() & 1;
    if ( *(_DWORD *)(unk_6E4F630 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v16 = ((__int64 (__fastcall *)(char *, _QWORD))System_Boolean__ToString)((char *)&a10 + 4, 0);
    v17 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
            StringLiteral_DestroyPlayerObjects___failed__cause_players_can_only_destro,
            v16,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v17, 0);
  }
  return result;
}


// ===== Photon.Pun.PhotonNetwork :: public static void DestroyPlayerObjects(int playerId, bool localOnly)
// RVA 0x567DF64-0x567E45C
// local variable allocation has failed, the output may be wrong!
__int64 Photon_Pun_PhotonNetwork__DestroyPlayerObjects_1(
        unsigned int a1,
        char a2,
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
  _QWORD *v16; // x25
  __int64 v19; // x19
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x1
  __int64 v23; // x1
  __int64 v24; // x21
  __int64 v25; // x1
  __int64 v26; // x0
  __int64 v27; // x1
  __int64 v28; // x22
  __int64 v29; // x0
  __int64 v30; // x8
  __int64 v31; // x0
  void *vr_top; // x19
  __int64 v34; // x0
  __int64 v35; // x19
  __int64 v36; // x0
  __int64 v37; // x20
  int v38; // w1
  __int64 v39; // x20
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // [xsp+0h] [xbp+0h] BYREF
  __int64 *v43; // [xsp+8h] [xbp+8h]
  gcc_va_list va; // [xsp+10h] [xbp+10h] OVERLAPPED BYREF
  __int64 v45; // [xsp+30h] [xbp+30h]
  __int64 v46; // [xsp+38h] [xbp+38h] BYREF
  __int64 v47; // [xsp+40h] [xbp+40h]
  __int64 v48; // [xsp+48h] [xbp+48h] BYREF

  HIDWORD(v48) = a1;
  if ( (unk_6E3F8D9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Enumerator_GameObject__Dispose__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Enumerator_GameObject__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Enumerator_GameObject__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_GameObject__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_GameObject__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_GameObject___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_GameObject__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__get_Values__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Null_view);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_Destroy_objects_of_playerId__);
    unk_6E3F8D9 = 1;
  }
  v46 = 0;
  v47 = 0;
  v45 = 0;
  va_start(va, a16);
  if ( (int)a1 <= 0 )
  {
    v34 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&v48 + 4, 0);
    v35 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
            StringLiteral_Failed_to_Destroy_objects_of_playerId__,
            v34,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v35, 0);
  }
  else
  {
    if ( (a2 & 1) == 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Photon_Pun_PhotonNetwork__OpRemoveFromServerInstantiationsOfPlayer(a1);
      Photon_Pun_PhotonNetwork__OpCleanActorRpcBuffer(a1);
      Photon_Pun_PhotonNetwork__SendDestroyOfPlayer(a1);
    }
    v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_HashSet_GameObject__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_object____ctor)(
      v19,
      M_Method_System_Collections_Generic_HashSet_GameObject___ctor__);
    v20 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v20 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v21 = *(_QWORD *)(*(_QWORD *)(v20 + 184) + 176LL);
    if ( v21 == 0 )
      goto LABEL_44;
    v16 = &M_Method_System_Collections_Generic_HashSet_Enumerator_GameObject__MoveNext__;
    *(_QWORD *)&va[0].__gr_offs = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Values)(
                                    v21,
                                    M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__get_Values__);
    v45 = v22;
    v46 = ((__int64 (__fastcall *)(int *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___GetEnumerator)(
            &va[0].__gr_offs,
            M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__GetEnumerator__);
    v47 = v23;
    v42 = 0;
    v43 = &v46;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___MoveNext)(
                &v46,
                M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__MoveNext__)
            & 1) == 0 )
        {
          v21 = ((__int64 (__fastcall *)(__int64 *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose)(
                  &v46,
                  M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__Dispose__);
          goto LABEL_31;
        }
        v24 = ((__int64 (__fastcall *)(__int64 *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___get_Current)(
                &v46,
                M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__get_Current__);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v24, 0, 0) & 1) == 0 )
          break;
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(StringLiteral_Null_view, 0);
      }
      if ( v24 == 0 )
        break;
      v25 = *(unsigned int *)(v24 + 120);
      if ( (_DWORD)v25 == a1 )
      {
        v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v24, 0);
        v27 = v26;
        if ( v19 == 0 )
          goto LABEL_43;
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object___Add)(
          v19,
          v26,
          M_Method_System_Collections_Generic_HashSet_GameObject__Add__);
      }
      else if ( *(_DWORD *)(v24 + 136) == a1 )
      {
        v28 = *(_QWORD *)(v24 + 128);
        Photon_Pun_PhotonView__set_OwnerActorNr(v24, v25);
        Photon_Pun_PhotonView__set_ControllerActorNr(v24, *(unsigned int *)(v24 + 120));
        v29 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v29 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        }
        v30 = *(_QWORD *)(*(_QWORD *)(v29 + 184) + 192LL);
        if ( v30 != 0 )
        {
          if ( *(_DWORD *)(v29 + 228) == 0 )
          {
            v31 = ((__int64 (*)(void))unk_2D83AB4)();
            v30 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 192LL);
            if ( v30 == 0 )
              goto LABEL_45;
          }
          (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v30 + 24))(
            *(_QWORD *)(v30 + 64),
            v24,
            v28,
            *(_QWORD *)(v30 + 40));
        }
      }
    }
    v26 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_43:
    v21 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v26, v27);
    do
    {
LABEL_44:
      v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
LABEL_45:
      v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v31);
      v37 = v36;
      if ( v38 != 1 )
        goto LABEL_48;
      v39 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v36);
      v42 = v39;
      ((void (*)(void))__cxa_end_catch)();
      v21 = ((__int64 (__fastcall *)(__int64 *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose)(
              v43,
              M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__Dispose__);
      if ( v39 != 0 )
      {
        v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v39);
LABEL_48:
        ((void (__fastcall *)(__int64 *))unk_2CF21F0)(&v42);
        v40 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v37);
        v41 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v40);
        return Photon_Pun_PhotonNetwork__DestroyAll(v41);
      }
LABEL_31:
      ;
    }
    while ( v19 == 0 );
    ((void (__fastcall *)(__va_list_tag *__return_ptr, __int64, _QWORD))System_Collections_Generic_HashSet_object___GetEnumerator)(
      va,
      v19,
      M_Method_System_Collections_Generic_HashSet_GameObject__GetEnumerator__);
    v42 = 0;
    v43 = (__int64 *)va;
    while ( (((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_HashSet_Enumerator_object___MoveNext)(
               va,
               *v16)
           & 1) != 0 )
    {
      vr_top = va[0].__vr_top;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Photon_Pun_PhotonNetwork__RemoveInstantiatedGO((__int64)vr_top, 1);
    }
    return ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_HashSet_Enumerator_object___Dispose)(
             va,
             M_Method_System_Collections_Generic_HashSet_Enumerator_GameObject__Dispose__);
  }
}


// ===== Photon.Pun.PhotonNetwork :: public static void DestroyAll()
// RVA 0x567E45C-0x567E510
__int64 Photon_Pun_PhotonNetwork__DestroyAll()
{
  if ( (unk_6E3F8BB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Couldn_t_call_DestroyAll___as_only_the_master_client_is_allo);
    unk_6E3F8BB = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (Photon_Pun_PhotonNetwork__get_IsMasterClient() & 1) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A98F0);
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__DestroyAll_0(0);
}


// ===== Photon.Pun.PhotonNetwork :: public static void DestroyAll(bool localOnly)
// RVA 0x567E510-0x567E580
__int64 __fastcall Photon_Pun_PhotonNetwork__DestroyAll_0(char a1)
{
  __int64 v2; // x0

  if ( (unk_6E3F8DA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F8DA = 1;
  }
  if ( (a1 & 1) == 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v2 = Photon_Pun_PhotonNetwork__OpRemoveCompleteCache();
    Photon_Pun_PhotonNetwork__SendDestroyOfAll(v2);
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__LocalCleanupAnythingInstantiated(1);
}


// ===== Photon.Pun.PhotonNetwork :: public static void RemoveRPCs(Player targetPlayer)
// RVA 0x567E580-0x567E670
__int64 __fastcall Photon_Pun_PhotonNetwork__RemoveRPCs(__int64 a1)
{
  __int64 result; // x0
  unsigned int v3; // w19
  __int64 v4; // x0

  if ( (unk_6E3F8BC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Error__Only_the_MasterClient_can_call_RemoveRPCs_for_other_p);
    unk_6E3F8BC = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__VerifyCanUseNetwork();
  if ( (result & 1) != 0 )
  {
    if ( a1 != 0 )
    {
      if ( *(_BYTE *)(a1 + 28) == 0 )
      {
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (Photon_Pun_PhotonNetwork__get_IsMasterClient() & 1) == 0 )
        {
          if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          JUMPOUT(0x62A98F0);
        }
      }
      v3 = *(_DWORD *)(a1 + 24);
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v4 = v3;
    }
    else
    {
      v4 = ((__int64 (*)(void))unk_2D83BE0)();
    }
    return Photon_Pun_PhotonNetwork__OpCleanActorRpcBuffer(v4);
  }
  return result;
}


// ===== Photon.Pun.PhotonNetwork :: public static void OpCleanActorRpcBuffer(int actorNumber)
// RVA 0x567E670-0x567E788
__int64 __fastcall Photon_Pun_PhotonNetwork__OpCleanActorRpcBuffer(int a1)
{
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x1
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  __int64 v9; // x0
  __int64 v10; // x20
  __int64 v12; // x0

  if ( (unk_6E3F8E6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RaiseEventOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    unk_6E3F8E6 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RaiseEventOptions_TypeInfo);
  Photon_Realtime_RaiseEventOptions___ctor(v2);
  if ( v2 == 0
    || (*(_BYTE *)(v2 + 16) = 6, (v3 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 1)) == 0) )
  {
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_12;
  }
  v4 = v3;
  if ( *(_DWORD *)(v3 + 24) == 0 )
  {
LABEL_12:
    v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v3, v4);
    return Photon_Pun_PhotonNetwork__RemoveRPCs_0(v12);
  }
  *(_DWORD *)(v3 + 32) = a1;
  *(_QWORD *)(v2 + 24) = v3;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 24);
  v9 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v9 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
  }
  v10 = **(_QWORD **)(v9 + 184);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
  return Photon_Pun_PhotonNetwork__RaiseEventInternal(200, 0, v2, v10, v5, v6, v7, v8);
}


// ===== Photon.Pun.PhotonNetwork :: public static void RemoveRPCs(PhotonView targetPhotonView)
// RVA 0x567E788-0x567E800
__int64 __fastcall Photon_Pun_PhotonNetwork__RemoveRPCs_0(__int64 a1)
{
  __int64 result; // x0

  if ( (unk_6E3F8BD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F8BD = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__VerifyCanUseNetwork();
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return Photon_Pun_PhotonNetwork__CleanRpcBufferIfMine(a1);
  }
  return result;
}


// ===== Photon.Pun.PhotonNetwork :: public static void CleanRpcBufferIfMine(PhotonView view)
// RVA 0x567E800-0x567E9B0
__int64 __fastcall Photon_Pun_PhotonNetwork__CleanRpcBufferIfMine(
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
  int v11; // w21
  __int64 v12; // x0
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x0
  __int64 v17; // x0
  __int64 v18; // x20
  __int64 v19; // x21
  int v20; // w8
  __int64 v21; // x0
  __int64 v22; // x19
  __int64 v23; // x0

  if ( (unk_6E3F8EA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Cannot_remove_cached_RPCs_on_a_PhotonView_thats_not_ours__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__scene__);
    unk_6E3F8EA = 1;
  }
  BYTE4(a10) = 0;
  if ( a1 != 0 )
  {
    v11 = *(_DWORD *)(a1 + 136);
    v12 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v12 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v13 = *(_QWORD *)(*(_QWORD *)(v12 + 184) + 8LL);
    if ( v13 != 0 )
    {
      v14 = *(_QWORD *)(v13 + 288);
      if ( v14 != 0 )
      {
        if ( v11 == *(_DWORD *)(v14 + 24) )
        {
LABEL_14:
          if ( *(_DWORD *)(v12 + 228) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          return Photon_Pun_PhotonNetwork__OpCleanRpcBuffer(a1);
        }
        if ( *(_DWORD *)(v12 + 228) != 0
          || (((void (*)(void))unk_2D83AB4)(),
              (v13 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL)) != 0) )
        {
          v15 = *(_QWORD *)(v13 + 288);
          if ( v15 != 0 )
          {
            if ( Photon_Realtime_Player__get_IsMasterClient(v15) )
            {
              v12 = M_Photon_Pun_PhotonNetwork_TypeInfo;
              goto LABEL_14;
            }
            v17 = *(_QWORD *)(a1 + 128);
            v18 = StringLiteral_Cannot_remove_cached_RPCs_on_a_PhotonView_thats_not_ours__;
            if ( v17 != 0 )
              v19 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 360LL))(
                      v17,
                      *(_QWORD *)(*(_QWORD *)v17 + 368LL));
            else
              v19 = 0;
            v20 = *(_DWORD *)(unk_6E4F630 + 228LL);
            BYTE4(a10) = *(_DWORD *)(a1 + 120) == 0;
            if ( v20 == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F630);
            v21 = ((__int64 (__fastcall *)(char *, _QWORD))System_Boolean__ToString)((char *)&a10 + 4, 0);
            v22 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
                    v18,
                    v19,
                    StringLiteral__scene__,
                    v21,
                    0);
            if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
            return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v22, 0);
          }
        }
      }
    }
  }
  v23 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__RPC(v23);
}


// ===== Photon.Pun.PhotonNetwork :: internal static void RPC(PhotonView view, string methodName, RpcTarget target, bool encrypt, object[] parameters)
// RVA 0x567E9B0-0x567EB98
__int64 __fastcall Photon_Pun_PhotonNetwork__RPC(__int64 a1, __int64 a2, unsigned int a3, char a4, __int64 a5)
{
  __int64 result; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  _QWORD *v13; // x8
  _QWORD *v14; // x9

  if ( (unk_6E3F8BE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral___gets_executed_locally_only__if_at_all_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_RPCs_can_only_be_sent_in_rooms__Call_of__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral___Possible_scene_loading_in_progress_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Could_not_execute_RPC_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_RPC_method_name_cannot_be_null_or_empty_);
    unk_6E3F8BE = 1;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A98F0);
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__VerifyCanUseNetwork();
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__get_CurrentRoom();
    if ( v11 != 0 )
    {
      v12 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v12 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      }
      if ( *(_QWORD *)(*(_QWORD *)(v12 + 184) + 8LL) != 0 )
      {
        if ( *(_DWORD *)(v12 + 228) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        return Photon_Pun_PhotonNetwork__RPC_1(a1, a2, a3, 0, a4 & 1, a5);
      }
      v13 = &StringLiteral_Could_not_execute_RPC_;
      v14 = &StringLiteral___Possible_scene_loading_in_progress_;
    }
    else
    {
      v13 = &StringLiteral_RPCs_can_only_be_sent_in_rooms__Call_of__;
      v14 = &StringLiteral___gets_executed_locally_only__if_at_all_;
    }
    ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(*v13, a2, *v14, 0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    JUMPOUT(0x62A6F24);
  }
  return result;
}


// ===== Photon.Pun.PhotonNetwork :: internal static void RPC(PhotonView view, string methodName, RpcTarget target, Player player, bool encrypt, object[] parameters)
// RVA 0x567EB98-0x567F694
__int64 __fastcall Photon_Pun_PhotonNetwork__RPC_1(
        __int64 a1,
        __int64 a2,
        int a3,
        _DWORD *a4,
        char a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        int a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 result; // x0
  __int64 v23; // x0
  __int64 v24; // x1
  __int64 v25; // x25
  __int64 v26; // x0
  __int64 v27; // x25
  __int64 v28; // x0
  __int64 v29; // x25
  __int64 v30; // x25
  __int64 v31; // x0
  __int64 v32; // x25
  __int64 v33; // x0
  __int64 v34; // x25
  __int64 v35; // x0
  __int64 v36; // x25
  __int64 v37; // x0
  char v38; // w8
  __int64 v39; // x0
  int v40; // w9
  __int64 v41; // x24
  __int64 v42; // x0
  char v43; // w22
  __int64 v44; // x4
  __int64 v45; // x5
  __int64 v46; // x6
  __int64 v47; // x7
  __int64 v48; // x22
  __int64 v49; // x0
  __int64 v50; // x8
  __int64 v51; // x9
  __int64 v52; // x9
  __int64 v53; // x0
  _DWORD *v54; // x1
  __int64 v55; // x19
  __int64 v56; // x4
  __int64 v57; // x5
  __int64 v58; // x6
  __int64 v59; // x7
  __int64 v60; // x0
  __int64 v61; // x8
  __int64 v62; // x2
  __int64 v63; // x0
  __int64 v64; // x8
  __int64 v65; // x0
  __int64 v66; // x0
  __int64 v67; // x8
  _BYTE *v68; // x20
  __int64 v69; // x4
  __int64 v70; // x5
  __int64 v71; // x6
  __int64 v72; // x7
  char v73; // w8
  __int64 v74; // x0
  __int64 v75; // x0
  __int64 v76; // x8
  __int64 v77; // x2
  __int64 v78; // x0
  __int64 v79; // x19
  __int64 v80; // x19
  __int64 v81; // x0
  char v82; // w8
  __int64 v83; // x9
  __int64 v84; // x20
  __int64 v85; // x0
  __int64 v86; // x0

  if ( (unk_6E3F8EF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__int__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_byte__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RaiseEventOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_RpcTarget_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Unsupported_target_enum__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GO_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___to_target__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Sending_RPC__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Illegal_view_ID_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__method__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__or_player_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___44);
    unk_6E3F8EF = 1;
  }
  v20 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  a14 = 0;
  a12 = 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v20 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( a1 == 0 )
    goto LABEL_137;
  v21 = *(_QWORD *)(*(_QWORD *)(v20 + 184) + 160LL);
  if ( v21 == 0 )
    goto LABEL_137;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_byte___Contains)(
             v21,
             *(unsigned __int8 *)(a1 + 32),
             M_Method_System_Collections_Generic_HashSet_byte__Contains__);
  if ( (result & 1) != 0 )
    return result;
  if ( *(int *)(a1 + 148) <= 0 )
  {
    v23 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 6);
    if ( v23 == 0 )
      goto LABEL_137;
    v25 = v23;
    if ( *(_DWORD *)(v23 + 24) == 0 )
      goto LABEL_138;
    *(_QWORD *)(v23 + 32) = StringLiteral_Illegal_view_ID_;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v23 + 32);
    LODWORD(a14) = *(_DWORD *)(a1 + 148);
    v23 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a14, 0);
    if ( (*(_DWORD *)(v25 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_138;
    *(_QWORD *)(v25 + 40) = v23;
    v23 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v25 + 40, v23);
    if ( *(_DWORD *)(v25 + 24) <= 2u )
      goto LABEL_138;
    *(_QWORD *)(v25 + 48) = StringLiteral__method__;
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v25 + 48);
    if ( (*(_DWORD *)(v25 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_138;
    *(_QWORD *)(v25 + 56) = a2;
    v23 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v25 + 56, a2);
    if ( *(_DWORD *)(v25 + 24) <= 4u )
      goto LABEL_138;
    *(_QWORD *)(v25 + 64) = StringLiteral__GO_;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v25 + 64);
    v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( v26 == 0 )
      goto LABEL_137;
    v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v26, 0);
    if ( *(_DWORD *)(v25 + 24) <= 5u )
      goto LABEL_138;
    *(_QWORD *)(v25 + 72) = v23;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v25 + 72);
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v25, 0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v27, 0);
  }
  v28 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v28 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( *(int *)(*(_QWORD *)(v28 + 184) + 36LL) >= 2 )
  {
    v23 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 7);
    if ( v23 == 0 )
      goto LABEL_137;
    v29 = v23;
    if ( *(_DWORD *)(v23 + 24) == 0 )
      goto LABEL_138;
    *(_QWORD *)(v23 + 32) = StringLiteral_Sending_RPC__;
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v23 + 32);
    if ( (*(_DWORD *)(v29 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_138;
    *(_QWORD *)(v29 + 40) = a2;
    v23 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v29 + 40, a2);
    if ( *(_DWORD *)(v29 + 24) <= 2u )
      goto LABEL_138;
    *(_QWORD *)(v29 + 48) = StringLiteral___to_target__;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v29 + 48);
    a11 = a3;
    a9 = M_Photon_Pun_RpcTarget_TypeInfo;
    a10 = -1;
    v23 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a9, 0);
    if ( (*(_DWORD *)(v29 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_138;
    *(_QWORD *)(v29 + 56) = v23;
    v23 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v29 + 56, v23);
    if ( *(_DWORD *)(v29 + 24) <= 4u )
      goto LABEL_138;
    *(_QWORD *)(v29 + 64) = StringLiteral__or_player_;
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v29 + 64);
    if ( a4 != nullptr )
    {
      v23 = (*(__int64 (__fastcall **)(_DWORD *, _QWORD))(*(_QWORD *)a4 + 360LL))(
              a4,
              *(_QWORD *)(*(_QWORD *)a4 + 368LL));
      v24 = v23;
    }
    else
    {
      v24 = 0;
    }
    if ( *(_DWORD *)(v29 + 24) <= 5u )
      goto LABEL_138;
    *(_QWORD *)(v29 + 72) = v24;
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v29 + 72);
    if ( *(_DWORD *)(v29 + 24) <= 6u )
      goto LABEL_138;
    *(_QWORD *)(v29 + 80) = StringLiteral___44;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v29 + 80);
    v30 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v29, 0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v30, 0);
    v28 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( *(_DWORD *)(v28 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v28 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v31 = *(_QWORD *)(*(_QWORD *)(v28 + 184) + 448LL);
  if ( v31 == 0 )
    goto LABEL_137;
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Clear)(
    v31,
    M_Method_System_Collections_Generic_Dictionary_object__object__Clear__);
  v32 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 448LL);
  LODWORD(a9) = *(_DWORD *)(a1 + 148);
  ((void (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a9);
  if ( v32 == 0 )
    goto LABEL_137;
  ExitGames_Client_Photon_Hashtable__set_Item();
  if ( (int)Photon_Pun_PhotonView__get_Prefix(a1) >= 1 )
  {
    v33 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v33 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v34 = *(_QWORD *)(*(_QWORD *)(v33 + 184) + 448LL);
    LOWORD(a9) = Photon_Pun_PhotonView__get_Prefix(a1);
    ((void (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F640, &a9);
    if ( v34 == 0 )
      goto LABEL_137;
    ExitGames_Client_Photon_Hashtable__set_Item();
  }
  v35 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v35 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v36 = *(_QWORD *)(*(_QWORD *)(v35 + 184) + 448LL);
  LODWORD(a9) = Photon_Pun_PhotonNetwork__get_ServerTimestamp();
  ((void (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a9);
  if ( v36 == 0
    || (ExitGames_Client_Photon_Hashtable__set_Item(),
        HIDWORD(a14) = 0,
        (v37 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 240LL)) == 0) )
  {
LABEL_137:
    v23 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_138;
  }
  v38 = ((__int64 (__fastcall *)(__int64, __int64, char *, _QWORD))System_Collections_Generic_Dictionary_object__int___TryGetValue)(
          v37,
          a2,
          (char *)&a14 + 4,
          M_Method_System_Collections_Generic_Dictionary_string__int__TryGetValue__);
  v39 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  v40 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
  if ( (v38 & 1) != 0 )
  {
    if ( v40 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v39 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v41 = *(_QWORD *)(*(_QWORD *)(v39 + 184) + 448LL);
    LOBYTE(a9) = BYTE4(a14);
    ((void (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a9);
    if ( v41 == 0 )
      goto LABEL_137;
  }
  else
  {
    if ( v40 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v39 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    if ( *(_QWORD *)(*(_QWORD *)(v39 + 184) + 448LL) == 0 )
      goto LABEL_137;
  }
  ExitGames_Client_Photon_Hashtable__set_Item();
  if ( a6 != 0 && *(_QWORD *)(a6 + 24) != 0 )
  {
    v42 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v42 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    if ( *(_QWORD *)(*(_QWORD *)(v42 + 184) + 448LL) == 0 )
      goto LABEL_137;
    ExitGames_Client_Photon_Hashtable__set_Item();
  }
  v43 = a5 & 1;
  a12 = 0;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ExitGames_Client_Photon_SendOptions__set_Reliability((int *)&a12, 1);
  BYTE4(a12) = v43;
  v48 = a12;
  if ( a4 != nullptr )
  {
    v49 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v49 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v50 = *(_QWORD *)(v49 + 184);
    v51 = *(_QWORD *)(v50 + 8);
    if ( v51 != 0 )
    {
      v52 = *(_QWORD *)(v51 + 288);
      if ( v52 != 0 )
      {
        if ( *(_DWORD *)(v52 + 24) == a4[6] )
        {
          if ( *(_DWORD *)(v49 + 228) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v50 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
          }
          v53 = *(_QWORD *)(v50 + 448);
          v54 = a4;
          return Photon_Pun_PhotonNetwork__ExecuteRpc(v53, v54);
        }
        v55 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RaiseEventOptions_TypeInfo);
        Photon_Realtime_RaiseEventOptions___ctor(v55);
        v23 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 1);
        if ( v23 != 0 )
        {
          v24 = v23;
          if ( *(_DWORD *)(v23 + 24) != 0 )
          {
            *(_DWORD *)(v23 + 32) = a4[6];
            if ( v55 != 0 )
            {
              *(_QWORD *)(v55 + 24) = v23;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v55 + 24);
              v60 = M_Photon_Pun_PhotonNetwork_TypeInfo;
              goto LABEL_84;
            }
            goto LABEL_137;
          }
LABEL_138:
          v86 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v23, v24);
          return Photon_Pun_PhotonNetwork__RPC_0(v86);
        }
      }
    }
    goto LABEL_137;
  }
  if ( a3 <= 2 )
  {
    switch ( a3 )
    {
      case 0:
        v75 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v75 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        }
        v76 = *(_QWORD *)(v75 + 184);
        v77 = *(_QWORD *)(v76 + 456);
        if ( v77 == 0 )
          goto LABEL_137;
        *(_BYTE *)(v77 + 17) = *(_BYTE *)(a1 + 32);
LABEL_114:
        Photon_Pun_PhotonNetwork__RaiseEventInternal(200, *(_QWORD *)(v76 + 448), v77, v48, v44, v45, v46, v47);
LABEL_115:
        v67 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
        goto LABEL_126;
      case 1:
        v84 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RaiseEventOptions_TypeInfo);
        Photon_Realtime_RaiseEventOptions___ctor(v84);
        if ( v84 != 0 )
        {
          v85 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          *(_BYTE *)(v84 + 17) = *(_BYTE *)(a1 + 32);
          if ( *(_DWORD *)(v85 + 228) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v85 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          }
          v61 = *(_QWORD *)(v85 + 184);
          v62 = v84;
          return Photon_Pun_PhotonNetwork__RaiseEventInternal(200, *(_QWORD *)(v61 + 448), v62, v48, v56, v57, v58, v59);
        }
        goto LABEL_137;
      case 2:
        v63 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v63 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        }
        v64 = *(_QWORD *)(*(_QWORD *)(v63 + 184) + 8LL);
        if ( v64 == 0 )
          goto LABEL_137;
        v65 = *(_QWORD *)(v64 + 288);
        if ( v65 == 0 )
          goto LABEL_137;
        if ( !Photon_Realtime_Player__get_IsMasterClient(v65) )
        {
          v55 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RaiseEventOptions_TypeInfo);
          Photon_Realtime_RaiseEventOptions___ctor(v55);
          if ( v55 != 0 )
          {
            v60 = M_Photon_Pun_PhotonNetwork_TypeInfo;
            *(_BYTE *)(v55 + 32) = 2;
            goto LABEL_84;
          }
          goto LABEL_137;
        }
        v66 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v66 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        }
        v67 = *(_QWORD *)(v66 + 184);
        goto LABEL_126;
      default:
        break;
    }
    goto LABEL_107;
  }
  if ( a3 <= 4 )
  {
    if ( a3 != 3 )
    {
      v55 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RaiseEventOptions_TypeInfo);
      Photon_Realtime_RaiseEventOptions___ctor(v55);
      if ( v55 != 0 )
      {
        v60 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        *(_BYTE *)(v55 + 16) = 4;
LABEL_84:
        if ( *(_DWORD *)(v60 + 228) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v60 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        }
        v61 = *(_QWORD *)(v60 + 184);
        v62 = v55;
        return Photon_Pun_PhotonNetwork__RaiseEventInternal(200, *(_QWORD *)(v61 + 448), v62, v48, v56, v57, v58, v59);
      }
      goto LABEL_137;
    }
    v80 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RaiseEventOptions_TypeInfo);
    Photon_Realtime_RaiseEventOptions___ctor(v80);
    if ( v80 == 0 )
      goto LABEL_137;
    v81 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    *(_BYTE *)(v80 + 16) = 4;
    if ( *(_DWORD *)(v81 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v81 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v76 = *(_QWORD *)(v81 + 184);
    v77 = v80;
    goto LABEL_114;
  }
  if ( a3 == 5 )
  {
    v68 = (_BYTE *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RaiseEventOptions_TypeInfo);
    Photon_Realtime_RaiseEventOptions___ctor((__int64)v68);
    if ( v68 == nullptr )
      goto LABEL_137;
    v82 = *(_BYTE *)(a1 + 32);
    v74 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    v68[32] = 1;
    v68[17] = v82;
    goto LABEL_118;
  }
  if ( a3 != 6 )
  {
LABEL_107:
    a11 = a3;
    a9 = M_Photon_Pun_RpcTarget_TypeInfo;
    a10 = -1;
    v78 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a9, 0);
    v79 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
            StringLiteral_Unsupported_target_enum__,
            v78,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v79, 0);
  }
  v68 = (_BYTE *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RaiseEventOptions_TypeInfo);
  Photon_Realtime_RaiseEventOptions___ctor((__int64)v68);
  if ( v68 == nullptr )
    goto LABEL_137;
  v73 = *(_BYTE *)(a1 + 32);
  v74 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  v68[32] = 1;
  v68[17] = v73;
  v68[16] = 4;
LABEL_118:
  if ( *(_DWORD *)(v74 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v74 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  Photon_Pun_PhotonNetwork__RaiseEventInternal(
    200,
    *(_QWORD *)(*(_QWORD *)(v74 + 184) + 448LL),
    (__int64)v68,
    v48,
    v69,
    v70,
    v71,
    v72);
  if ( unk_6E3F949 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F949 = 1;
  }
  result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v67 = *(_QWORD *)(result + 184);
  if ( *(_BYTE *)(v67 + 56) != 0 )
  {
    if ( *(_DWORD *)(result + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      goto LABEL_115;
    }
LABEL_126:
    v83 = *(_QWORD *)(v67 + 8);
    if ( v83 != 0 )
    {
      v53 = *(_QWORD *)(v67 + 448);
      v54 = *(_DWORD **)(v83 + 288);
      return Photon_Pun_PhotonNetwork__ExecuteRpc(v53, v54);
    }
    goto LABEL_137;
  }
  return result;
}


// ===== Photon.Pun.PhotonNetwork :: internal static void RPC(PhotonView view, string methodName, Player targetPlayer, bool encrypt, object[] parameters)
// RVA 0x567F694-0x567F8AC
__int64 __fastcall Photon_Pun_PhotonNetwork__RPC_0(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        int a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 result; // x0
  __int64 v20; // x0
  __int64 v21; // x6
  __int64 v22; // x7
  __int64 v23; // x24
  __int64 v24; // x0
  _QWORD *v25; // x8
  _QWORD *v26; // x9

  if ( (unk_6E3F8BF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral___gets_executed_locally_only__if_at_all_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_RPCs_can_only_be_sent_in_rooms__Call_of__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RPC_can_t_be_sent_to_target_Player_being_null__Did_not_send_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral___Possible_scene_loading_in_progress_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___call_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Could_not_execute_RPC_);
    unk_6E3F8BF = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__VerifyCanUseNetwork();
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__get_CurrentRoom();
    if ( v20 != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( Photon_Pun_PhotonNetwork__get_LocalPlayer() == 0 )
      {
        v23 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                StringLiteral_RPC_can_t_be_sent_to_target_Player_being_null__Did_not_send_,
                a2,
                StringLiteral___call_,
                0);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v23, 0);
      }
      v24 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v24 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      }
      if ( *(_QWORD *)(*(_QWORD *)(v24 + 184) + 8LL) != 0 )
      {
        if ( *(_DWORD *)(v24 + 228) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        return Photon_Pun_PhotonNetwork__RPC_1(a1, a2, 1, a3, a4 & 1, a5, v21, v22, a9, a10, a11, a12, a13, a14);
      }
      v25 = &StringLiteral_Could_not_execute_RPC_;
      v26 = &StringLiteral___Possible_scene_loading_in_progress_;
    }
    else
    {
      v25 = &StringLiteral_RPCs_can_only_be_sent_in_rooms__Call_of__;
      v26 = &StringLiteral___gets_executed_locally_only__if_at_all_;
    }
    ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(*v25, a2, *v26, 0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    JUMPOUT(0x62A6F24);
  }
  return result;
}


// ===== Photon.Pun.PhotonNetwork :: public static void SetInterestGroups(byte group, bool enabled)
// RVA 0x567F8AC-0x567F9A4
__int64 __fastcall Photon_Pun_PhotonNetwork__SetInterestGroups(char a1, char a2)
{
  __int64 result; // x0
  __int64 v5; // x0
  __int64 v6; // x2
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x1

  if ( (unk_6E3F8C0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F8C0 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__VerifyCanUseNetwork();
  if ( (result & 1) != 0 )
  {
    v5 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 1);
    v7 = v5;
    if ( (a2 & 1) != 0 )
    {
      if ( v5 != 0 )
      {
        if ( *(_DWORD *)(v5 + 24) != 0 )
        {
          *(_BYTE *)(v5 + 32) = a1;
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v8 = 0;
          v9 = v7;
          return Photon_Pun_PhotonNetwork__SetInterestGroups_0(v8, v9, v6);
        }
LABEL_20:
        v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v5);
        return Photon_Pun_PhotonNetwork__SetInterestGroups_0(v8, v9, v6);
      }
    }
    else if ( v5 != 0 )
    {
      if ( *(_DWORD *)(v5 + 24) != 0 )
      {
        *(_BYTE *)(v5 + 32) = a1;
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v8 = v7;
        v9 = 0;
        return Photon_Pun_PhotonNetwork__SetInterestGroups_0(v8, v9, v6);
      }
      goto LABEL_20;
    }
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_20;
  }
  return result;
}


// ===== Photon.Pun.PhotonNetwork :: public static void SetInterestGroups(byte[] disableGroups, byte[] enableGroups)
// RVA 0x567F9A4-0x567FD5C
__int64 __fastcall Photon_Pun_PhotonNetwork__SetInterestGroups_0(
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
  __int64 v12; // x8
  unsigned __int64 v13; // x23
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x21
  __int64 v20; // x8
  unsigned __int64 v21; // x23
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x21
  __int64 v26; // x0
  __int64 v27; // x0
  unsigned int v28; // w21
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 result; // x0
  __int64 v34; // x8
  __int64 v35; // x0
  __int64 v36; // x0

  v11 = a1;
  if ( (unk_6E3F8F0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_byte__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_byte__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_byte__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_byte__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___The_Group_number_should_be_at_least_1_);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Error__PhotonNetwork_SetInterestGroups_was_called_with_an_il);
    unk_6E3F8F0 = 1;
  }
  BYTE4(a10) = 0;
  LOBYTE(a10) = 0;
  if ( v11 == 0 )
    goto LABEL_21;
  v12 = *(_QWORD *)(v11 + 24);
  if ( v12 != 0 )
  {
    if ( (int)v12 >= 1 )
    {
      v13 = 0;
      while ( v13 < (unsigned int)v12 )
      {
        BYTE4(a10) = *(_BYTE *)(v11 + 32 + v13);
        if ( BYTE4(a10) != 0 )
        {
          v14 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v14 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          }
          v15 = *(_QWORD *)(*(_QWORD *)(v14 + 184) + 152LL);
          if ( v15 == 0 )
            goto LABEL_58;
          a1 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_byte___Contains)(
                 v15,
                 BYTE4(a10),
                 M_Method_System_Collections_Generic_HashSet_byte__Contains__);
          if ( (a1 & 1) != 0 )
          {
            v16 = M_Photon_Pun_PhotonNetwork_TypeInfo;
            if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v16 = M_Photon_Pun_PhotonNetwork_TypeInfo;
            }
            v17 = *(_QWORD *)(*(_QWORD *)(v16 + 184) + 152LL);
            if ( v17 == 0 )
              goto LABEL_58;
            a1 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_byte___Remove)(
                   v17,
                   BYTE4(a10),
                   M_Method_System_Collections_Generic_HashSet_byte__Remove__);
          }
        }
        else
        {
          v18 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a10 + 4, 0);
          v19 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                  StringLiteral_Error__PhotonNetwork_SetInterestGroups_was_called_with_an_il,
                  v18,
                  StringLiteral___The_Group_number_should_be_at_least_1_,
                  0);
          if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
          a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v19, 0);
        }
        LODWORD(v12) = *(_DWORD *)(v11 + 24);
        if ( (__int64)++v13 >= (int)v12 )
          goto LABEL_21;
      }
      goto LABEL_59;
    }
LABEL_21:
    if ( a2 == 0 )
      goto LABEL_50;
    goto LABEL_22;
  }
  v26 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v26 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v27 = *(_QWORD *)(*(_QWORD *)(v26 + 184) + 152LL);
  if ( v27 == 0 )
    goto LABEL_58;
  a1 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_byte___Clear)(
         v27,
         M_Method_System_Collections_Generic_HashSet_byte__Clear__);
  if ( a2 == 0 )
    goto LABEL_50;
LABEL_22:
  v20 = *(_QWORD *)(a2 + 24);
  if ( v20 == 0 )
  {
    v28 = 0;
    while ( 1 )
    {
      v29 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v29 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      }
      v30 = *(_QWORD *)(*(_QWORD *)(v29 + 184) + 152LL);
      if ( v30 == 0 )
        goto LABEL_58;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_byte___Add)(
        v30,
        v28++,
        M_Method_System_Collections_Generic_HashSet_byte__Add__);
      if ( (_BYTE)v28 == 0xFF )
      {
        v31 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v31 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        }
        v32 = *(_QWORD *)(*(_QWORD *)(v31 + 184) + 152LL);
        if ( v32 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_byte___Add)(
            v32,
            255,
            M_Method_System_Collections_Generic_HashSet_byte__Add__);
          goto LABEL_50;
        }
        goto LABEL_58;
      }
    }
  }
  if ( (int)v20 >= 1 )
  {
    v21 = 0;
    while ( v21 < (unsigned int)v20 )
    {
      LOBYTE(a10) = *(_BYTE *)(a2 + 32 + v21);
      if ( (_BYTE)a10 != 0 )
      {
        v22 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v22 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        }
        v23 = *(_QWORD *)(*(_QWORD *)(v22 + 184) + 152LL);
        if ( v23 == 0 )
          goto LABEL_58;
        a1 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_byte___Add)(
               v23,
               (unsigned __int8)a10,
               M_Method_System_Collections_Generic_HashSet_byte__Add__);
      }
      else
      {
        v24 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Byte__ToString)(&a10, 0);
        v25 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                StringLiteral_Error__PhotonNetwork_SetInterestGroups_was_called_with_an_il,
                v24,
                StringLiteral___The_Group_number_should_be_at_least_1_,
                0);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
        a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v25, 0);
      }
      LODWORD(v20) = *(_DWORD *)(a2 + 24);
      if ( (__int64)++v21 >= (int)v20 )
        goto LABEL_50;
    }
    goto LABEL_59;
  }
LABEL_50:
  result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v34 = *(_QWORD *)(result + 184);
  if ( *(_BYTE *)(v34 + 56) == 0 )
  {
    if ( *(_DWORD *)(result + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v34 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
    }
    v35 = *(_QWORD *)(v34 + 8);
    if ( v35 != 0 )
      return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v35 + 488LL))(
               v35,
               v11,
               a2,
               *(_QWORD *)(*(_QWORD *)v35 + 496LL));
LABEL_58:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_59:
    v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
    return Photon_Pun_PhotonNetwork__LoadLevel(v36);
  }
  return result;
}


// ===== Photon.Pun.PhotonNetwork :: public static void LoadLevel(int levelNumber)
// RVA 0x567FD5C-0x567FEF4
__int64 __fastcall Photon_Pun_PhotonNetwork__LoadLevel(
        __int64 result,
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
  unsigned int v10; // w19
  __int64 v11; // x0
  __int64 v12; // x1
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  __int64 v19; // x20
  __int64 v20; // x0
  __int64 v21; // x9
  __int64 v22; // x8
  __int64 v23; // x0
  __int64 v24; // x8

  v10 = result;
  if ( (unk_6E3F8C1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ConnectionHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SceneManagement_SceneManager_TypeInfo);
    unk_6E3F8C1 = 1;
  }
  if ( **(_BYTE **)(M_Photon_Realtime_ConnectionHandler_TypeInfo + 184LL) == 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( unk_6E3F94B == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
      unk_6E3F94B = 1;
    }
    v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    if ( *(_BYTE *)(*(_QWORD *)(v11 + 184) + 72LL) != 0 )
    {
      HIDWORD(a10) = v10;
      v19 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
      Photon_Pun_PhotonNetwork__SetLevelInPropsIfSynced(v19, v12, v13, v14, v15, v16, v17, v18);
      v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    if ( *(_DWORD *)(v11 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( unk_6E3F94A == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
      unk_6E3F94A = 1;
    }
    v20 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v20 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v21 = *(_QWORD *)(v20 + 184);
    v22 = M_UnityEngine_SceneManagement_SceneManager_TypeInfo;
    *(_BYTE *)(v21 + 84) = 0;
    *(_BYTE *)(v21 + 209) = 1;
    if ( *(_DWORD *)(v22 + 228) == 0 )
      ((void (__fastcall *)(__int64))unk_2D83AB4)(v22);
    v23 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_SceneManagement_SceneManager__LoadSceneAsync)(
            v10,
            0,
            0);
    v24 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
    *(_QWORD *)(v24 + 256) = v23;
    return ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v24 + 256, v23);
  }
  return result;
}


// ===== Photon.Pun.PhotonNetwork :: public static void LoadLevel(string levelName)
// RVA 0x567FEF4-0x5680068
__int64 __fastcall Photon_Pun_PhotonNetwork__LoadLevel_0(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // x19
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x9
  __int64 v12; // x8

  v8 = result;
  if ( (unk_6E3F8C2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ConnectionHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SceneManagement_SceneManager_TypeInfo);
    unk_6E3F8C2 = 1;
  }
  if ( **(_BYTE **)(M_Photon_Realtime_ConnectionHandler_TypeInfo + 184LL) == 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( unk_6E3F94B == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
      unk_6E3F94B = 1;
    }
    v9 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v9 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    if ( *(_BYTE *)(*(_QWORD *)(v9 + 184) + 72LL) != 0 )
    {
      if ( *(_DWORD *)(v9 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Photon_Pun_PhotonNetwork__SetLevelInPropsIfSynced(v8, a2, a3, a4, a5, a6, a7, a8);
      v9 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    if ( *(_DWORD *)(v9 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( unk_6E3F94A == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
      unk_6E3F94A = 1;
    }
    v10 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v10 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v11 = *(_QWORD *)(v10 + 184);
    v12 = M_UnityEngine_SceneManagement_SceneManager_TypeInfo;
    *(_BYTE *)(v11 + 84) = 0;
    *(_BYTE *)(v11 + 209) = 1;
    if ( *(_DWORD *)(v12 + 228) == 0 )
      ((void (__fastcall *)(__int64))unk_2D83AB4)(v12);
    *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 256LL) = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_SceneManagement_SceneManager__LoadSceneAsync_1)(
                                                                                      v8,
                                                                                      0,
                                                                                      0);
    JUMPOUT(0x2D838E4);
  }
  return result;
}


// ===== Photon.Pun.PhotonNetwork :: public static bool WebRpc(string name, object parameters, bool sendAuthCookie = False)
// RVA 0x5680068-0x56800EC
__int64 __fastcall Photon_Pun_PhotonNetwork__WebRpc(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v16; // x0

  if ( (unk_6E3F8C3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F8C3 = 1;
  }
  v13 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v13 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v14 = *(_QWORD *)(*(_QWORD *)(v13 + 184) + 8LL);
  if ( v14 != 0 )
    return Photon_Realtime_LoadBalancingClient__OpWebRpc(v14, a1, a2, a3 & 1, 0, a6, a7, a8, a9, a10);
  v16 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__get_PhotonViews(v16);
}


// ===== Photon.Pun.PhotonNetwork :: public static PhotonView[] get_PhotonViews()
// RVA 0x56800EC-0x5680334
// local variable allocation has failed, the output may be wrong!
__int64 Photon_Pun_PhotonNetwork__get_PhotonViews(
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
  _QWORD *v16; // x21
  _DWORD *v17; // x19
  __int64 v18; // x0
  __int64 v19; // x0
  unsigned int v20; // w0
  __int64 v21; // x8
  void *v22; // x1
  unsigned int v23; // w24
  __int64 v24; // x1
  __int64 v25; // x0
  __int64 v26; // x20
  __int64 v28; // x0
  __int64 v29; // x0
  int v30; // w1
  __int64 v31; // x20
  __int64 v32; // x19
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // [xsp+0h] [xbp+0h] BYREF
  void **p_vr_top; // [xsp+8h] [xbp+8h]
  gcc_va_list va; // [xsp+10h] [xbp+10h] OVERLAPPED BYREF

  v17 = &M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( (unk_6E3F8C6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__get_Values__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonView___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__get_Current__);
    unk_6E3F8C6 = 1;
  }
  v18 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  va_start(va, a16);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v18 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v19 = *(_QWORD *)(*(_QWORD *)(v18 + 184) + 176LL);
  if ( v19 != 0 )
  {
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Count)(
            v19,
            M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__get_Count__);
    v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_Photon_Pun_PhotonView___TypeInfo, v20);
    v21 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 176LL);
    if ( v21 != 0 )
    {
      v16 = &M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__Dispose__;
      v17 = (_DWORD *)v19;
      va[0].__stack = (void *)((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Values)(
                                v21,
                                M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__get_Values__);
      va[0].__gr_top = v22;
      v23 = 0;
      va[0].__vr_top = (void *)((__int64 (__fastcall *)(__va_list_tag *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___GetEnumerator)(
                                 va,
                                 M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__GetEnumerator__);
      *(_QWORD *)&va[0].__gr_offs = v24;
      v35 = 0;
      p_vr_top = &va[0].__vr_top;
      while ( 1 )
      {
        if ( (((__int64 (__fastcall *)(void **, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___MoveNext)(
                &va[0].__vr_top,
                M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__MoveNext__)
            & 1) == 0 )
        {
          ((void (__fastcall *)(void **, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose)(
            &va[0].__vr_top,
            M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__Dispose__);
          return (__int64)v17;
        }
        v25 = ((__int64 (__fastcall *)(void **, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___get_Current)(
                &va[0].__vr_top,
                M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__get_Current__);
        if ( v17 == nullptr )
          break;
        v26 = v25;
        if ( v25 != 0 )
        {
          v25 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v25, *(_QWORD *)(*(_QWORD *)v17 + 64LL));
          if ( v25 == 0 )
            goto LABEL_18;
        }
        if ( v23 >= v17[6] )
          goto LABEL_17;
        *(_QWORD *)&v17[2 * v23 + 8] = v26;
        ((void (__fastcall *)(_DWORD *, __int64))unk_2D838E4)(&v17[2 * v23++ + 8], v26);
      }
      v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
LABEL_17:
      v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v25);
LABEL_18:
      v28 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v25);
      v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v28, 0);
    }
  }
  v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
  if ( v30 == 1 )
  {
    v31 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v29);
    v35 = v31;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(void **, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose)(
      p_vr_top,
      *v16);
    if ( v31 == 0 )
      return (__int64)v17;
    v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v31);
  }
  v32 = v29;
  ((void (__fastcall *)(__int64 *))unk_2CF21F0)(&v35);
  v33 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v32);
  v34 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v33);
  return Photon_Pun_PhotonNetwork__add_OnOwnershipRequestEv(v34);
}


// ===== Photon.Pun.PhotonNetwork :: private static void add_OnOwnershipRequestEv(Action<PhotonView, Player> value)
// RVA 0x5680334-0x5680428
__int64 __fastcall Photon_Pun_PhotonNetwork__add_OnOwnershipRequestEv(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x23
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x0
  bool v9; // zf
  __int64 v10; // x0
  __int64 result; // x0

  if ( (unk_6E3F8C9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_PhotonView__Player__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F8C9 = 1;
  }
  v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 184LL);
  while ( 1 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v3, a1, 0);
    if ( v4 == 0 )
    {
      v7 = 0;
      goto LABEL_10;
    }
    v5 = M_System_Action_PhotonView__Player__TypeInfo;
    v6 = v4;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v4, M_System_Action_PhotonView__Player__TypeInfo);
    if ( v7 == 0 )
      break;
LABEL_10:
    v8 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(*(_QWORD *)(v8 + 184) + 184LL, v7, v3);
    v9 = result == v3;
    v3 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v6, v5);
  return Photon_Pun_PhotonNetwork__remove_OnOwnershipRequestEv(v10);
}


// ===== Photon.Pun.PhotonNetwork :: private static void remove_OnOwnershipRequestEv(Action<PhotonView, Player> value)
// RVA 0x5680428-0x568051C
__int64 __fastcall Photon_Pun_PhotonNetwork__remove_OnOwnershipRequestEv(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x23
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x0
  bool v9; // zf
  __int64 v10; // x0
  __int64 result; // x0

  if ( (unk_6E3F8CA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_PhotonView__Player__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F8CA = 1;
  }
  v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 184LL);
  while ( 1 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v3, a1, 0);
    if ( v4 == 0 )
    {
      v7 = 0;
      goto LABEL_10;
    }
    v5 = M_System_Action_PhotonView__Player__TypeInfo;
    v6 = v4;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v4, M_System_Action_PhotonView__Player__TypeInfo);
    if ( v7 == 0 )
      break;
LABEL_10:
    v8 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(*(_QWORD *)(v8 + 184) + 184LL, v7, v3);
    v9 = result == v3;
    v3 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v6, v5);
  return Photon_Pun_PhotonNetwork__add_OnOwnershipTransferedEv(v10);
}


// ===== Photon.Pun.PhotonNetwork :: private static void add_OnOwnershipTransferedEv(Action<PhotonView, Player> value)
// RVA 0x568051C-0x5680610
__int64 __fastcall Photon_Pun_PhotonNetwork__add_OnOwnershipTransferedEv(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x23
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x0
  bool v9; // zf
  __int64 v10; // x0
  __int64 result; // x0

  if ( (unk_6E3F8CB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_PhotonView__Player__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F8CB = 1;
  }
  v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 192LL);
  while ( 1 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v3, a1, 0);
    if ( v4 == 0 )
    {
      v7 = 0;
      goto LABEL_10;
    }
    v5 = M_System_Action_PhotonView__Player__TypeInfo;
    v6 = v4;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v4, M_System_Action_PhotonView__Player__TypeInfo);
    if ( v7 == 0 )
      break;
LABEL_10:
    v8 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(*(_QWORD *)(v8 + 184) + 192LL, v7, v3);
    v9 = result == v3;
    v3 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v6, v5);
  return Photon_Pun_PhotonNetwork__remove_OnOwnershipTransferedEv(v10);
}


// ===== Photon.Pun.PhotonNetwork :: private static void remove_OnOwnershipTransferedEv(Action<PhotonView, Player> value)
// RVA 0x5680610-0x5680704
__int64 __fastcall Photon_Pun_PhotonNetwork__remove_OnOwnershipTransferedEv(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x23
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x0
  bool v9; // zf
  __int64 v10; // x0
  __int64 result; // x0

  if ( (unk_6E3F8CC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_PhotonView__Player__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F8CC = 1;
  }
  v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 192LL);
  while ( 1 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v3, a1, 0);
    if ( v4 == 0 )
    {
      v7 = 0;
      goto LABEL_10;
    }
    v5 = M_System_Action_PhotonView__Player__TypeInfo;
    v6 = v4;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v4, M_System_Action_PhotonView__Player__TypeInfo);
    if ( v7 == 0 )
      break;
LABEL_10:
    v8 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(*(_QWORD *)(v8 + 184) + 192LL, v7, v3);
    v9 = result == v3;
    v3 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v6, v5);
  return Photon_Pun_PhotonNetwork__add_OnOwnershipTransferFailedEv(v10);
}


// ===== Photon.Pun.PhotonNetwork :: private static void add_OnOwnershipTransferFailedEv(Action<PhotonView, Player> value)
// RVA 0x5680704-0x56807F8
__int64 __fastcall Photon_Pun_PhotonNetwork__add_OnOwnershipTransferFailedEv(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x23
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x0
  bool v9; // zf
  __int64 v10; // x0
  __int64 result; // x0

  if ( (unk_6E3F8CD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_PhotonView__Player__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F8CD = 1;
  }
  v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 200LL);
  while ( 1 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v3, a1, 0);
    if ( v4 == 0 )
    {
      v7 = 0;
      goto LABEL_10;
    }
    v5 = M_System_Action_PhotonView__Player__TypeInfo;
    v6 = v4;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v4, M_System_Action_PhotonView__Player__TypeInfo);
    if ( v7 == 0 )
      break;
LABEL_10:
    v8 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(*(_QWORD *)(v8 + 184) + 200LL, v7, v3);
    v9 = result == v3;
    v3 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v6, v5);
  return Photon_Pun_PhotonNetwork__remove_OnOwnershipTransferFailedEv(v10);
}


// ===== Photon.Pun.PhotonNetwork :: private static void remove_OnOwnershipTransferFailedEv(Action<PhotonView, Player> value)
// RVA 0x56807F8-0x56808EC
__int64 __fastcall Photon_Pun_PhotonNetwork__remove_OnOwnershipTransferFailedEv(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x23
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x0
  bool v9; // zf
  __int64 v10; // x0
  __int64 result; // x0

  if ( (unk_6E3F8CE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_PhotonView__Player__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F8CE = 1;
  }
  v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 200LL);
  while ( 1 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v3, a1, 0);
    if ( v4 == 0 )
    {
      v7 = 0;
      goto LABEL_10;
    }
    v5 = M_System_Action_PhotonView__Player__TypeInfo;
    v6 = v4;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v4, M_System_Action_PhotonView__Player__TypeInfo);
    if ( v7 == 0 )
      break;
LABEL_10:
    v8 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(*(_QWORD *)(v8 + 184) + 200LL, v7, v3);
    v9 = result == v3;
    v3 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v6, v5);
  return Photon_Pun_PhotonNetwork__CallbacksToString(v10);
}


// ===== Photon.Pun.PhotonNetwork :: internal static string CallbacksToString()
// RVA 0x56808EC-0x5680A68
__int64 Photon_Pun_PhotonNetwork__CallbacksToString()
{
  __int64 v0; // x0
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 *v4; // x8
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0

  if ( (unk_6E3F8D1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Select_IConnectionCallbacks__string___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_ToArray_string___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_IConnectionCallbacks__string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_PhotonNetwork___c__CallbacksToString_b__216_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____54);
    unk_6E3F8D1 = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
  if ( v1 != 0 )
  {
    v2 = *(_QWORD *)(v1 + 184);
    v3 = M_Photon_Pun_PhotonNetwork___c_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork___c_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v3 = M_Photon_Pun_PhotonNetwork___c_TypeInfo;
    }
    v4 = *(__int64 **)(v3 + 184);
    v5 = v4[4];
    if ( v5 == 0 )
    {
      if ( *(_DWORD *)(v3 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v4 = *(__int64 **)(M_Photon_Pun_PhotonNetwork___c_TypeInfo + 184LL);
      }
      v6 = *v4;
      v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_IConnectionCallbacks__string__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__object____ctor)(
        v5,
        v6,
        M_Method_Photon_Pun_PhotonNetwork___c__CallbacksToString_b__216_0__,
        0);
      v7 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork___c_TypeInfo + 184LL);
      *(_QWORD *)(v7 + 32) = v5;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v7 + 32, v5);
    }
    v8 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__Select_object__object_)(
           v2,
           v5,
           M_Method_System_Linq_Enumerable_Select_IConnectionCallbacks__string___);
    ((void (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__ToArray_object_)(
      v8,
      M_Method_System_Linq_Enumerable_ToArray_string___);
    JUMPOUT(0x5068BD8);
  }
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__get_PrefabPool(v9);
}


// ===== Photon.Pun.PhotonNetwork :: public static IPunPrefabPool get_PrefabPool()
// RVA 0x5680A68-0x5680AC0
__int64 Photon_Pun_PhotonNetwork__get_PrefabPool()
{
  __int64 v0; // x0

  if ( (unk_6E3F8D2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F8D2 = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  return *(_QWORD *)(*(_QWORD *)(v0 + 184) + 216LL);
}


// ===== Photon.Pun.PhotonNetwork :: public static float get_LevelLoadingProgress()
// RVA 0x5680AC0-0x5680BA0
__int64 Photon_Pun_PhotonNetwork__get_LevelLoadingProgress()
{
  __int64 result; // x0
  __int64 v1; // x9
  int v2; // w10
  __int64 v3; // x8
  __int64 v4; // x0
  float v5; // s0
  __int64 v6; // x0

  if ( (unk_6E3F8D4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F8D4 = 1;
  }
  result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v1 = *(_QWORD *)(result + 184);
  v2 = *(_DWORD *)(result + 228);
  v3 = *(_QWORD *)(v1 + 256);
  if ( v3 != 0 )
  {
    if ( v2 == 0 )
    {
      v4 = ((__int64 (*)(void))unk_2D83AB4)();
      v3 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 256LL);
      if ( v3 == 0 )
      {
        v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
        return Photon_Pun_PhotonNetwork__LocalCleanupAnythingInstantiated(v6);
      }
    }
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AsyncOperation__get_progress)(v3, 0);
    goto LABEL_9;
  }
  if ( v2 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Photon_Pun_PhotonNetwork_TypeInfo;
    v1 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
  }
  if ( *(float *)(v1 + 264) > 0.0 )
  {
    v5 = 1.0;
    if ( *(_DWORD *)(result + 228) == 0 )
    {
      ((void (__fastcall *)(float))unk_2D83AB4)(1.0);
      v5 = 1.0;
LABEL_9:
      result = M_Photon_Pun_PhotonNetwork_TypeInfo;
      v1 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
    }
    *(float *)(v1 + 264) = v5;
  }
  if ( *(_DWORD *)(result + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    return M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  return result;
}


// ===== Photon.Pun.PhotonNetwork :: internal static void LocalCleanupAnythingInstantiated(bool destroyInstantiatedGameObjects)
// RVA 0x5680BA0-0x5680EF8
// local variable allocation has failed, the output may be wrong!
__int64 Photon_Pun_PhotonNetwork__LocalCleanupAnythingInstantiated(
        char a1,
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
  __int64 v17; // x19
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x1
  __int64 v21; // x1
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x1
  void *vr_top; // x19
  __int64 result; // x0
  __int64 v27; // x0
  __int64 v28; // x20
  int v29; // w1
  __int64 v30; // x20
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // [xsp+8h] [xbp+8h] BYREF
  __int64 *v34; // [xsp+10h] [xbp+10h]
  gcc_va_list va; // [xsp+18h] [xbp+18h] OVERLAPPED BYREF
  __int64 v36; // [xsp+38h] [xbp+38h]
  __int64 v37; // [xsp+40h] [xbp+40h] BYREF
  __int64 v38; // [xsp+48h] [xbp+48h]

  if ( (unk_6E3F8D6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Enumerator_GameObject__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Enumerator_GameObject__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Enumerator_GameObject__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_GameObject__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_GameObject__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_GameObject___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_GameObject__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__get_Values__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__get_Current__);
    unk_6E3F8D6 = 1;
  }
  v37 = 0;
  v38 = 0;
  v36 = 0;
  va_start(va, a16);
  if ( (a1 & 1) != 0 )
  {
    v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_HashSet_GameObject__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_object____ctor)(
      v17,
      M_Method_System_Collections_Generic_HashSet_GameObject___ctor__);
    v18 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v18 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v19 = *(_QWORD *)(*(_QWORD *)(v18 + 184) + 176LL);
    if ( v19 != 0 )
    {
      *(_QWORD *)&va[0].__gr_offs = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Values)(
                                      v19,
                                      M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__get_Values__);
      v36 = v20;
      v37 = ((__int64 (__fastcall *)(int *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___GetEnumerator)(
              &va[0].__gr_offs,
              M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__GetEnumerator__);
      v38 = v21;
      v33 = 0;
      v34 = &v37;
      while ( 1 )
      {
        if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___MoveNext)(
                &v37,
                M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__MoveNext__)
            & 1) == 0 )
        {
          v19 = ((__int64 (__fastcall *)(__int64 *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose)(
                  &v37,
                  M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__Dispose__);
          goto LABEL_15;
        }
        v22 = ((__int64 (__fastcall *)(__int64 *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___get_Current)(
                &v37,
                M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__get_Current__);
        if ( v22 == 0 )
          break;
        if ( *(_BYTE *)(v22 + 156) != 0 )
        {
          v23 = ((__int64 (*)(void))UnityEngine_Component__get_gameObject)();
          v24 = v23;
          if ( v17 == 0 )
            goto LABEL_26;
          ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object___Add)(
            v17,
            v23,
            M_Method_System_Collections_Generic_HashSet_GameObject__Add__);
        }
        else
        {
          *(_QWORD *)(v22 + 48) = 0;
          ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v22 + 48, 0);
        }
      }
      v23 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_26:
      v19 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v23, v24);
      goto LABEL_27;
    }
    do
    {
LABEL_27:
      v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
      v28 = v27;
      if ( v29 != 1 )
        goto LABEL_30;
      v30 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v27);
      v33 = v30;
      ((void (*)(void))__cxa_end_catch)();
      v19 = ((__int64 (__fastcall *)(__int64 *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose)(
              v34,
              M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__Dispose__);
      if ( v30 != 0 )
      {
        v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v30);
LABEL_30:
        ((void (__fastcall *)(__int64 *))unk_2CF21F0)(&v33);
        v31 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v28);
        v32 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v31);
        return Photon_Pun_PhotonView__ResetPhotonView(v32);
      }
LABEL_15:
      ;
    }
    while ( v17 == 0 );
    ((void (__fastcall *)(__va_list_tag *__return_ptr, __int64, _QWORD))System_Collections_Generic_HashSet_object___GetEnumerator)(
      va,
      v17,
      M_Method_System_Collections_Generic_HashSet_GameObject__GetEnumerator__);
    v33 = 0;
    v34 = (__int64 *)va;
    while ( (((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_HashSet_Enumerator_object___MoveNext)(
               va,
               M_Method_System_Collections_Generic_HashSet_Enumerator_GameObject__MoveNext__)
           & 1) != 0 )
    {
      vr_top = va[0].__vr_top;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Photon_Pun_PhotonNetwork__RemoveInstantiatedGO((__int64)vr_top, 1);
    }
    ((void (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_HashSet_Enumerator_object___Dispose)(
      va,
      M_Method_System_Collections_Generic_HashSet_Enumerator_GameObject__Dispose__);
  }
  result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  *(_QWORD *)(*(_QWORD *)(result + 184) + 120LL) = 0;
  return result;
}


// ===== Photon.Pun.PhotonNetwork :: private static void ResetPhotonViewsOnSerialize()
// RVA 0x5680F04-0x56810A0
// local variable allocation has failed, the output may be wrong!
__int64 Photon_Pun_PhotonNetwork__ResetPhotonViewsOnSerialize(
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
  _QWORD *v16; // x20
  __int64 v17; // x0
  __int64 v18; // x0
  void *v19; // x1
  __int64 v20; // x1
  __int64 v21; // x0
  __int64 result; // x0
  __int64 v23; // x0
  __int64 v24; // x19
  int v25; // w1
  __int64 v26; // x19
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x1
  __int64 v30; // [xsp+0h] [xbp+0h] BYREF
  void **p_vr_top; // [xsp+8h] [xbp+8h]
  gcc_va_list va; // [xsp+10h] [xbp+10h] OVERLAPPED BYREF

  v16 = (_QWORD *)&unk_6E3F000;
  if ( (unk_6E3F8D7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__get_Values__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__get_Current__);
    unk_6E3F8D7 = 1;
  }
  v17 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  va_start(va, a16);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v17 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v18 = *(_QWORD *)(*(_QWORD *)(v17 + 184) + 176LL);
  if ( v18 != 0 )
  {
    v16 = &M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__Dispose__;
    va[0].__stack = (void *)((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Values)(
                              v18,
                              M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__get_Values__);
    va[0].__gr_top = v19;
    va[0].__vr_top = (void *)((__int64 (__fastcall *)(__va_list_tag *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___GetEnumerator)(
                               va,
                               M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__GetEnumerator__);
    *(_QWORD *)&va[0].__gr_offs = v20;
    v30 = 0;
    p_vr_top = &va[0].__vr_top;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(void **, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___MoveNext)(
              &va[0].__vr_top,
              M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(void **, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose)(
                 &va[0].__vr_top,
                 M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__Dispose__);
      v21 = ((__int64 (__fastcall *)(void **, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___get_Current)(
              &va[0].__vr_top,
              M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__get_Current__);
      if ( v21 == 0 )
        break;
      *(_QWORD *)(v21 + 48) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v21 + 48, 0);
    }
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
  v24 = v23;
  if ( v25 != 1 )
    goto LABEL_16;
  v26 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v23);
  v30 = v26;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(void **, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose)(
             p_vr_top,
             *v16);
  if ( v26 != 0 )
  {
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v26);
LABEL_16:
    ((void (__fastcall *)(__int64 *))unk_2CF21F0)(&v30);
    v27 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v24);
    v28 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v27);
    return Photon_Pun_PhotonNetwork__ExecuteRpc(v28, v29);
  }
  return result;
}


// ===== Photon.Pun.PhotonNetwork :: internal static void ExecuteRpc(Hashtable rpcData, Player sender)
// RVA 0x56810A0-0x56828EC
__int64 __fastcall Photon_Pun_PhotonNetwork__ExecuteRpc(
        __int64 a1,
        __int64 PhotonView,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        unsigned int *a12,
        __int128 a13,
        __int64 a14,
        __int128 a15,
        __int64 a16,
        _DWORD *a17,
        __int64 a18,
        __int64 a19)
{
  __int64 v21; // x21
  unsigned __int64 v22; // x19
  _DWORD *v23; // x27
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 Item; // x0
  unsigned int v27; // w24
  __int64 v28; // x8
  __int64 v29; // x3
  __int64 v30; // x4
  __int64 v31; // x5
  __int64 v32; // x6
  __int64 v33; // x7
  int v34; // w26
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x3
  __int64 v38; // x4
  __int64 v39; // x5
  __int64 v40; // x6
  __int64 v41; // x7
  char v42; // w8
  __int64 v43; // x0
  int v44; // w9
  unsigned __int8 *v45; // x0
  __int64 v46; // x0
  __int64 v47; // x8
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x0
  _QWORD *v52; // x0
  __int64 PhotonServerSettings; // x0
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x3
  __int64 v57; // x4
  __int64 v58; // x5
  __int64 v59; // x6
  __int64 v60; // x7
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 v63; // x22
  __int64 v64; // x25
  __int64 v65; // x23
  __int64 v66; // x0
  __int64 v67; // x8
  __int64 v68; // x9
  __int64 v69; // x9
  int v70; // w9
  int v71; // w8
  __int64 v72; // x0
  __int64 v73; // x19
  __int64 v74; // x0
  __int64 v75; // x0
  __int64 v76; // x0
  __int64 v77; // x19
  __int64 result; // x0
  __int64 v79; // x0
  __int64 v80; // x20
  __int64 v81; // x0
  _QWORD *v82; // x8
  __int64 v83; // x1
  __int64 v84; // x0
  __int64 v85; // x0
  _QWORD *v86; // x8
  __int64 v87; // x1
  __int64 v88; // x0
  __int64 v89; // x0
  __int64 v90; // x0
  __int64 v91; // x0
  __int64 v92; // x8
  unsigned int *v93; // x24
  __int64 *v94; // x25
  __int64 v95; // x0
  __int64 v96; // x0
  __int64 v97; // x26
  __int64 v98; // x0
  __int64 v99; // x0
  __int64 v100; // x19
  __int64 v101; // x8
  unsigned __int64 v102; // x24
  unsigned __int64 v103; // x9
  __int64 v104; // x25
  __int64 v105; // x26
  __int64 v106; // x0
  __int64 v107; // x0
  __int64 v108; // x0
  int v109; // w20
  __int64 Methods; // x0
  unsigned int v111; // w26
  __int64 v112; // x0
  __int64 v113; // x0
  __int64 v114; // x28
  __int64 v115; // x8
  int v116; // w9
  _DWORD *v117; // x0
  __int64 v118; // x1
  __int64 v119; // x2
  __int64 v120; // x8
  __int64 v121; // x0
  __int64 v122; // x28
  __int64 v123; // x29
  __int64 v124; // x0
  __int64 v125; // x3
  __int64 v126; // x4
  __int64 v127; // x5
  __int64 v128; // x6
  __int64 v129; // x7
  int v130; // w20
  __int64 v131; // x0
  __int64 v132; // x28
  __int64 v133; // x0
  __int64 v134; // x29
  __int64 v135; // x0
  int v136; // w20
  __int64 v137; // x29
  __int64 v138; // x0
  __int64 v139; // x3
  __int64 v140; // x4
  __int64 v141; // x5
  __int64 v142; // x6
  __int64 v143; // x7
  __int64 v144; // x0
  _DWORD *v145; // x28
  __int64 v146; // x0
  __int64 v147; // x29
  char *v148; // x0
  __int64 v149; // x0
  __int64 v150; // x0
  __int64 v151; // x0
  __int64 v152; // x28
  __int64 v153; // x8
  __int64 v154; // x27
  __int64 Instance; // x0
  int v156; // w28
  __int64 v157; // x8
  unsigned __int64 v158; // x23
  __int64 v159; // x20
  __int64 v160; // x1
  __int64 v161; // x20
  __int64 v162; // x0
  __int64 v163; // x23
  __int64 v164; // x21
  __int64 v165; // x19
  _QWORD *v166; // x8
  __int64 v167; // x0
  __int64 v168; // x21
  __int64 v169; // x21
  __int64 v170; // x0
  __int64 v171; // x0
  __int64 v172; // [xsp+0h] [xbp+0h]
  _DWORD *v173; // [xsp+8h] [xbp+8h]

  if ( (unk_6E3F8D8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__List_MethodInfo___TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__List_MethodInfo___set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_byte__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_MethodInfo__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_MethodInfo__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonMessageInfo_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonMessageInfo_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PunExtensions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SupportClass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Type___TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_RPC_method___0___found_on_object_with_PhotonView__1__but_has);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__but_this_PhotonView_does_not_exist__Was_remote_PV_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Malformed_RPC__this_should_never_occur__Content__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__Remote_called_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Received_RPC___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Maybe_GO_was_destroyed_but_RPC_not_cleaned_up_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_null);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__with_a_prefix_of_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____54);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__but_this_PhotonView_does_not_exist__View_was_is_ours_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_RPC_method___0___2____not_found_on_object_with_PhotonView__1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Could_not_find_RPC_with_index__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Going_to_ignore__Check_PhotonServerSettings_RpcList);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__Owner_called_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___on_viewID_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_RPC_method___0___2____found__3_x_on_object_with_PhotonView__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ERROR_You_have_missing_MonoBehaviours_on_your_gameobjects_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__By__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___our_prefix_is_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Received_RPC__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___for_viewID_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___The_RPC_has_been_ignored_);
    unk_6E3F8D8 = 1;
  }
  v21 = (__int64)&M_ExitGames_Client_Photon_SupportClass_TypeInfo;
  a19 = 0;
  v22 = (unsigned __int64)&StringLiteral_Malformed_RPC__this_should_never_occur__Content__;
  v23 = &M_UnityEngine_Debug_TypeInfo;
  a18 = 0;
  a17 = nullptr;
  if ( a1 != 0 )
  {
    v24 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v24 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
            a1,
            *(_QWORD *)(*(_QWORD *)(v24 + 184) + 288LL),
            M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__)
        & 1) != 0 )
    {
      v25 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v25 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      }
      Item = ExitGames_Client_Photon_Hashtable__get_Item(
               a1,
               *(_QWORD *)(*(_QWORD *)(v25 + 184) + 288LL),
               0,
               a4,
               a5,
               a6,
               a7,
               a8);
      if ( Item == 0 )
        goto LABEL_251;
      if ( *(_QWORD *)(*(_QWORD *)Item + 64LL) == *(_QWORD *)(unk_6E4F650 + 64LL) )
      {
        v27 = *(_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
        v28 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
        LODWORD(a19) = 0;
        HIDWORD(a19) = v27;
        v34 = 0;
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
                a1,
                *(_QWORD *)(v28 + 296),
                M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__)
            & 1) != 0 )
        {
          v35 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v35 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          }
          Item = ExitGames_Client_Photon_Hashtable__get_Item(
                   a1,
                   *(_QWORD *)(*(_QWORD *)(v35 + 184) + 296LL),
                   0,
                   v29,
                   v30,
                   v31,
                   v32,
                   v33);
          if ( Item == 0 )
            goto LABEL_251;
          if ( *(_QWORD *)(*(_QWORD *)Item + 64LL) != *(_QWORD *)(unk_6E4F640 + 64LL) )
            goto LABEL_286;
          v34 = *(__int16 *)((__int64 (*)(void))unk_2D83AC0)();
          LODWORD(a19) = v34;
        }
        v36 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v36 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        }
        v42 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
                a1,
                *(_QWORD *)(*(_QWORD *)(v36 + 184) + 328LL),
                M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__);
        v43 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        v44 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
        if ( (v42 & 1) == 0 )
        {
          if ( v44 == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v43 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          }
          v52 = (_QWORD *)ExitGames_Client_Photon_Hashtable__get_Item(
                            a1,
                            *(_QWORD *)(*(_QWORD *)(v43 + 184) + 312LL),
                            0,
                            v37,
                            v38,
                            v39,
                            v40,
                            v41);
          v21 = (__int64)v52;
          if ( v52 != nullptr && *v52 != unk_6E4F698 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83F60)(v52);
LABEL_39:
            if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            PhotonServerSettings = Photon_Pun_PhotonNetwork__get_PhotonServerSettings();
            if ( PhotonServerSettings == 0 )
              goto LABEL_251;
            v54 = *(_QWORD *)(PhotonServerSettings + 48);
            if ( v54 == 0 )
              goto LABEL_251;
            v21 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                    v54,
                    (unsigned int)v21,
                    M_Method_System_Collections_Generic_List_string__get_Item__);
          }
          v55 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v55 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          }
          v172 = a1;
          v173 = (_DWORD *)PhotonView;
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(v55 + 184) + 320LL),
                  M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__)
              & 1) != 0 )
          {
            v61 = M_Photon_Pun_PhotonNetwork_TypeInfo;
            if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v61 = M_Photon_Pun_PhotonNetwork_TypeInfo;
            }
            v62 = ExitGames_Client_Photon_Hashtable__get_Item(
                    a1,
                    *(_QWORD *)(*(_QWORD *)(v61 + 184) + 320LL),
                    0,
                    v56,
                    v57,
                    v58,
                    v59,
                    v60);
            if ( v62 != 0 )
            {
              v63 = v62;
              v64 = M_object___TypeInfo;
              v65 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v62, M_object___TypeInfo);
              if ( v65 != 0 )
                goto LABEL_53;
              ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(v63, v64);
            }
          }
          v65 = 0;
LABEL_53:
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          PhotonView = Photon_Pun_PhotonNetwork__GetPhotonView(v27);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(PhotonView, 0, 0) & 1) != 0 )
          {
            v66 = M_Photon_Pun_PhotonNetwork_TypeInfo;
            if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v66 = M_Photon_Pun_PhotonNetwork_TypeInfo;
            }
            v67 = *(_QWORD *)(v66 + 184);
            v68 = *(_QWORD *)(v67 + 8);
            if ( v68 == 0 )
              goto LABEL_251;
            v69 = *(_QWORD *)(v68 + 288);
            if ( v69 == 0 )
              goto LABEL_251;
            v70 = *(_DWORD *)(v69 + 24);
            v71 = (int)v27 / *(_DWORD *)(v67 + 16);
            LODWORD(PhotonView) = v173 == nullptr || v71 != v173[6];
            if ( v71 == v70 )
            {
              v79 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 8);
              if ( v79 == 0 )
                goto LABEL_251;
              v80 = v79;
              if ( *(_DWORD *)(v79 + 24) != 0 )
              {
                *(_QWORD *)(v79 + 32) = StringLiteral_Received_RPC__;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v79 + 32);
                if ( (*(_DWORD *)(v80 + 24) & 0xFFFFFFFE) != 0 )
                {
                  *(_QWORD *)(v80 + 40) = v21;
                  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v80 + 40, v21);
                  if ( *(_DWORD *)(v80 + 24) > 2u )
                  {
                    *(_QWORD *)(v80 + 48) = StringLiteral___for_viewID_;
                    ((void (__fastcall *)(__int64))unk_2D838E4)(v80 + 48);
                    v81 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a19 + 4, 0);
                    if ( (*(_DWORD *)(v80 + 24) & 0xFFFFFFFC) != 0 )
                    {
                      *(_QWORD *)(v80 + 56) = v81;
                      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v80 + 56, v81);
                      if ( *(_DWORD *)(v80 + 24) > 4u )
                      {
                        *(_QWORD *)(v80 + 64) = StringLiteral__but_this_PhotonView_does_not_exist__View_was_is_ours_;
                        ((void (__fastcall *)(__int64))unk_2D838E4)(v80 + 64);
                        if ( *(_DWORD *)(v80 + 24) > 5u )
                        {
                          v82 = &StringLiteral__Remote_called_;
                          if ( (_DWORD)PhotonView == 0 )
                            v82 = &StringLiteral__Owner_called_;
                          *(_QWORD *)(v80 + 72) = *v82;
                          ((void (__fastcall *)(__int64))unk_2D838E4)(v80 + 72);
                          if ( *(_DWORD *)(v80 + 24) > 6u )
                          {
                            *(_QWORD *)(v80 + 80) = StringLiteral__By__;
                            ((void (__fastcall *)(__int64))unk_2D838E4)(v80 + 80);
                            v83 = v173 != nullptr
                                ? (*(__int64 (__fastcall **)(_DWORD *, _QWORD))(*(_QWORD *)v173 + 360LL))(
                                    v173,
                                    *(_QWORD *)(*(_QWORD *)v173 + 368LL))
                                : 0LL;
                            if ( (*(_DWORD *)(v80 + 24) & 0xFFFFFFF8) != 0 )
                            {
                              *(_QWORD *)(v80 + 88) = v83;
                              v99 = v80 + 88;
LABEL_144:
                              ((void (__fastcall *)(__int64))unk_2D838E4)(v99);
                              v100 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v80, 0);
                              if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
                                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
                              return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v100, 0);
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            else
            {
              v84 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 9);
              if ( v84 == 0 )
                goto LABEL_251;
              v80 = v84;
              if ( *(_DWORD *)(v84 + 24) != 0 )
              {
                *(_QWORD *)(v84 + 32) = StringLiteral_Received_RPC__;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v84 + 32);
                if ( (*(_DWORD *)(v80 + 24) & 0xFFFFFFFE) != 0 )
                {
                  *(_QWORD *)(v80 + 40) = v21;
                  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v80 + 40, v21);
                  if ( *(_DWORD *)(v80 + 24) > 2u )
                  {
                    *(_QWORD *)(v80 + 48) = StringLiteral___for_viewID_;
                    ((void (__fastcall *)(__int64))unk_2D838E4)(v80 + 48);
                    v85 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a19 + 4, 0);
                    if ( (*(_DWORD *)(v80 + 24) & 0xFFFFFFFC) != 0 )
                    {
                      *(_QWORD *)(v80 + 56) = v85;
                      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v80 + 56, v85);
                      if ( *(_DWORD *)(v80 + 24) > 4u )
                      {
                        *(_QWORD *)(v80 + 64) = StringLiteral__but_this_PhotonView_does_not_exist__Was_remote_PV_;
                        ((void (__fastcall *)(__int64))unk_2D838E4)(v80 + 64);
                        if ( *(_DWORD *)(v80 + 24) > 5u )
                        {
                          v86 = &StringLiteral__Remote_called_;
                          if ( (_DWORD)PhotonView == 0 )
                            v86 = &StringLiteral__Owner_called_;
                          *(_QWORD *)(v80 + 72) = *v86;
                          ((void (__fastcall *)(__int64))unk_2D838E4)(v80 + 72);
                          if ( *(_DWORD *)(v80 + 24) > 6u )
                          {
                            *(_QWORD *)(v80 + 80) = StringLiteral__By__;
                            ((void (__fastcall *)(__int64))unk_2D838E4)(v80 + 80);
                            v87 = v173 != nullptr
                                ? (*(__int64 (__fastcall **)(_DWORD *, _QWORD))(*(_QWORD *)v173 + 360LL))(
                                    v173,
                                    *(_QWORD *)(*(_QWORD *)v173 + 368LL))
                                : 0LL;
                            if ( (*(_DWORD *)(v80 + 24) & 0xFFFFFFF8) != 0 )
                            {
                              *(_QWORD *)(v80 + 88) = v87;
                              ((void (__fastcall *)(__int64))unk_2D838E4)(v80 + 88);
                              if ( *(_DWORD *)(v80 + 24) > 8u )
                              {
                                *(_QWORD *)(v80 + 96) = StringLiteral__Maybe_GO_was_destroyed_but_RPC_not_cleaned_up_;
                                v99 = v80 + 96;
                                goto LABEL_144;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            goto LABEL_285;
          }
          if ( PhotonView != 0 )
          {
            if ( (unsigned int)Photon_Pun_PhotonView__get_Prefix(PhotonView) == v34 )
            {
              if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v21, 0) & 1) != 0 )
              {
                if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                v50 = v172;
                goto LABEL_31;
              }
              v88 = M_Photon_Pun_PhotonNetwork_TypeInfo;
              if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
              {
                ((void (*)(void))unk_2D83AB4)();
                v88 = M_Photon_Pun_PhotonNetwork_TypeInfo;
              }
              if ( *(int *)(*(_QWORD *)(v88 + 184) + 36LL) >= 2 )
              {
                v22 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                        StringLiteral_Received_RPC___0,
                        v21,
                        0);
                if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
                ((void (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Debug__Log)(v22, 0);
              }
              if ( *(_BYTE *)(PhotonView + 32) != 0 )
              {
                v89 = M_Photon_Pun_PhotonNetwork_TypeInfo;
                if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                {
                  ((void (*)(void))unk_2D83AB4)();
                  v89 = M_Photon_Pun_PhotonNetwork_TypeInfo;
                }
                v90 = *(_QWORD *)(*(_QWORD *)(v89 + 184) + 152LL);
                if ( v90 == 0 )
                  goto LABEL_251;
                result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_byte___Contains)(
                           v90,
                           *(unsigned __int8 *)(PhotonView + 32),
                           M_Method_System_Collections_Generic_HashSet_byte__Contains__);
                if ( (result & 1) == 0 )
                  return result;
              }
              a11 = PhotonView;
              if ( v65 != 0 && *(_QWORD *)(v65 + 24) != 0 )
              {
                v91 = ((__int64 (__fastcall *)(_QWORD))unk_2D83A24)(M_System_Type___TypeInfo);
                v92 = *(_QWORD *)(v65 + 24);
                v93 = (unsigned int *)v91;
                if ( (int)v92 >= 1 )
                {
                  v22 = 0;
                  v94 = (__int64 *)(v91 + 32);
                  do
                  {
                    if ( v22 >= (unsigned int)v92 )
                      goto LABEL_285;
                    v95 = *(_QWORD *)(v65 + 32 + 8 * v22);
                    if ( v95 != 0 )
                    {
                      v96 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(v95, 0);
                      if ( v93 == nullptr )
                        goto LABEL_251;
                      v97 = v96;
                      if ( v96 != 0 )
                      {
                        v98 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                v96,
                                *(_QWORD *)(*(_QWORD *)v93 + 64LL));
                        if ( v98 == 0 )
                          goto LABEL_287;
                      }
                      if ( v22 >= v93[6] )
                        goto LABEL_285;
                    }
                    else
                    {
                      if ( v93 == nullptr )
                        goto LABEL_251;
                      if ( v22 >= v93[6] )
                        goto LABEL_285;
                      v97 = 0;
                    }
                    *v94 = v97;
                    LODWORD(PhotonView) = (_DWORD)v94 + 8;
                    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v94, v97);
                    LODWORD(v92) = *(_DWORD *)(v65 + 24);
                    ++v22;
                    ++v94;
                  }
                  while ( (__int64)v22 < (int)v92 );
                  PhotonView = a11;
                }
              }
              else
              {
                v93 = nullptr;
              }
              result = M_Photon_Pun_PhotonNetwork_TypeInfo;
              a12 = v93;
              if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
              {
                ((void (*)(void))unk_2D83AB4)();
                result = M_Photon_Pun_PhotonNetwork_TypeInfo;
              }
              if ( *(_BYTE *)(*(_QWORD *)(result + 184) + 224LL) == 0
                || (v101 = *(_QWORD *)(PhotonView + 96)) == 0
                || *(_QWORD *)(v101 + 24) == 0 )
              {
                result = Photon_Pun_PhotonView__RefreshRpcMonoBehaviourCache(PhotonView);
                v101 = *(_QWORD *)(PhotonView + 96);
                if ( v101 == 0 )
                  goto LABEL_251;
              }
              v102 = 0;
              LODWORD(v22) = 0;
              LODWORD(PhotonView) = 0;
              while ( 1 )
              {
                v103 = *(unsigned int *)(v101 + 24);
                if ( (__int64)v102 >= (int)v103 )
                  goto LABEL_252;
                if ( v102 >= v103 )
                  goto LABEL_285;
                v104 = *(_QWORD *)(v101 + 8 * v102 + 32);
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v104, 0, 0) & 1) != 0 )
                {
                  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(
                             StringLiteral_ERROR_You_have_missing_MonoBehaviours_on_your_gameobjects_,
                             0);
                  goto LABEL_250;
                }
                if ( v104 == 0 )
                  goto LABEL_251;
                v105 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(v104, 0);
                v106 = M_Photon_Pun_PhotonNetwork_TypeInfo;
                a17 = nullptr;
                if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                {
                  ((void (*)(void))unk_2D83AB4)();
                  v106 = M_Photon_Pun_PhotonNetwork_TypeInfo;
                }
                v107 = *(_QWORD *)(*(_QWORD *)(v106 + 184) + 232LL);
                if ( v107 == 0 )
                  goto LABEL_251;
                result = ((__int64 (__fastcall *)(__int64, __int64, _DWORD **, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
                           v107,
                           v105,
                           &a17,
                           M_Method_System_Collections_Generic_Dictionary_Type__List_MethodInfo___TryGetValue__);
                if ( (result & 1) != 0 )
                {
                  v23 = a17;
                  if ( a17 != nullptr )
                    break;
                  goto LABEL_249;
                }
                v108 = M_Photon_Pun_PhotonNetwork_TypeInfo;
                v109 = v22;
                if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                {
                  ((void (*)(void))unk_2D83AB4)();
                  v108 = M_Photon_Pun_PhotonNetwork_TypeInfo;
                }
                v22 = *(_QWORD *)(*(_QWORD *)(v108 + 184) + 272LL);
                if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_ExitGames_Client_Photon_SupportClass_TypeInfo);
                Methods = ExitGames_Client_Photon_SupportClass__GetMethods(v105, v22);
                if ( *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 232LL) == 0 )
                  goto LABEL_251;
                v23 = (_DWORD *)Methods;
                result = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
                           *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 232LL),
                           v105,
                           Methods,
                           M_Method_System_Collections_Generic_Dictionary_Type__List_MethodInfo___set_Item__);
                a17 = v23;
                LODWORD(v22) = v109;
                if ( v23 != nullptr )
                  break;
LABEL_249:
                v23 = &M_UnityEngine_Debug_TypeInfo;
LABEL_250:
                ++v102;
                v101 = *(_QWORD *)(a11 + 96);
                if ( v101 == 0 )
                  goto LABEL_251;
              }
              v111 = 0;
              while ( 1 )
              {
                if ( (signed int)v111 >= v23[6] )
                  goto LABEL_249;
                v112 = ((__int64 (__fastcall *)(_DWORD *, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                         v23,
                         v111,
                         M_Method_System_Collections_Generic_List_MethodInfo__get_Item__);
                if ( v112 == 0 )
                  goto LABEL_251;
                v23 = (_DWORD *)v112;
                v113 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v112 + 440LL))(
                         v112,
                         *(_QWORD *)(*(_QWORD *)v112 + 448LL));
                if ( v113 == 0 )
                  goto LABEL_251;
                result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Equals_0)(v113, v21, 0);
                if ( (result & 1) == 0 )
                  goto LABEL_247;
                if ( *(_DWORD *)(M_Photon_Pun_PunExtensions_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                result = Photon_Pun_PunExtensions__GetCachedParemeters(v23, 0);
                v114 = result;
                LODWORD(PhotonView) = PhotonView + 1;
                if ( v65 != 0 )
                {
                  if ( result == 0 )
                    goto LABEL_251;
                  v115 = *(_QWORD *)(result + 24);
                  v116 = *(_DWORD *)(v65 + 24);
                  if ( (_DWORD)v115 == v116 )
                  {
                    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                      ((void (*)(void))unk_2D83AB4)();
                    result = Photon_Pun_PhotonNetwork__CheckTypeMatch(v114, a12);
                    if ( (result & 1) == 0 )
                      goto LABEL_247;
                    v117 = v23;
                    v118 = v104;
                    v119 = v65;
                  }
                  else
                  {
                    if ( v116 + 1 == (_DWORD)v115 )
                    {
                      if ( (_DWORD)v115 == 0 )
                        goto LABEL_285;
                      v135 = *(_QWORD *)(result
                                       + ((__int64)(((unsigned __int64)(unsigned int)v115 << 32) - 0x100000000LL) >> 29)
                                       + 32);
                      if ( v135 == 0 )
                        goto LABEL_251;
                      v136 = v22;
                      v137 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v135 + 488LL))(
                               v135,
                               *(_QWORD *)(*(_QWORD *)v135 + 496LL));
                      v22 = M_Photon_Pun_PhotonMessageInfo_var;
                      if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
                        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
                      v138 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD))System_Type__GetTypeFromHandle)(v22, 0);
                      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(
                                 v137,
                                 v138,
                                 0);
                      if ( (result & 1) == 0 )
                        goto LABEL_246;
                      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                        ((void (*)(void))unk_2D83AB4)();
                      result = Photon_Pun_PhotonNetwork__CheckTypeMatch(v114, a12);
                      if ( (result & 1) != 0 )
                      {
                        v144 = M_Photon_Pun_PhotonNetwork_TypeInfo;
                        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                        {
                          ((void (*)(void))unk_2D83AB4)();
                          v144 = M_Photon_Pun_PhotonNetwork_TypeInfo;
                        }
                        Item = ExitGames_Client_Photon_Hashtable__get_Item(
                                 v172,
                                 *(_QWORD *)(*(_QWORD *)(v144 + 184) + 304LL),
                                 0,
                                 v139,
                                 v140,
                                 v141,
                                 v142,
                                 v143);
                        if ( Item == 0 )
                          goto LABEL_251;
                        if ( *(_QWORD *)(*(_QWORD *)Item + 64LL) != *(_QWORD *)(unk_6E4F650 + 64LL) )
                          goto LABEL_286;
                        LODWORD(v22) = *(_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
                        v145 = (_DWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                                           M_object___TypeInfo,
                                           (unsigned int)(*(_DWORD *)(v65 + 24) + 1));
                        ((void (__fastcall *)(__int64, _DWORD *, _QWORD, _QWORD))System_Array__CopyTo)(v65, v145, 0, 0);
                        if ( v145 == nullptr )
                          goto LABEL_251;
                        *(_QWORD *)&a15 = 0;
                        *((_QWORD *)&a15 + 1) = v173;
                        a16 = 0;
                        ((void (__fastcall *)(char *))unk_2D838E4)((char *)&a15 + 8);
                        LODWORD(a15) = v22;
                        a16 = a11;
                        ((void (__fastcall *)(__int64 *))unk_2D838E4)(&a16);
                        a13 = a15;
                        a14 = a16;
                        v146 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(
                                 M_Photon_Pun_PhotonMessageInfo_TypeInfo,
                                 &a13);
                        v147 = v146;
                        if ( v146 != 0 )
                        {
                          v98 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                  v146,
                                  *(_QWORD *)(*(_QWORD *)v145 + 64LL));
                          if ( v98 == 0 )
                            goto LABEL_287;
                        }
                        if ( v145[6] == 0 )
                          goto LABEL_285;
                        v148 = (char *)v145
                             + ((__int64)(((unsigned __int64)(unsigned int)v145[6] << 32) - 0x100000000LL) >> 29);
                        *((_QWORD *)v148 + 4) = v147;
                        ((void (__fastcall *)(char *, __int64))unk_2D838E4)(v148 + 32, v147);
                        LODWORD(v22) = v136 + 1;
                        result = ((__int64 (__fastcall *)(_DWORD *, __int64, _DWORD *, _QWORD))System_Reflection_MethodBase__Invoke)(
                                   v23,
                                   v104,
                                   v145,
                                   0);
                        if ( *(_BYTE *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 248LL) != 0 )
                          goto LABEL_241;
                      }
                      else
                      {
LABEL_246:
                        LODWORD(v22) = v136;
                      }
                      goto LABEL_247;
                    }
                    if ( (unsigned int)*(_QWORD *)(result + 24) != 1 )
                      goto LABEL_247;
                    if ( (_DWORD)v115 == 0 )
                      goto LABEL_285;
                    v149 = *(_QWORD *)(result + 32);
                    if ( v149 == 0 )
                      goto LABEL_251;
                    v150 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v149 + 488LL))(
                             v149,
                             *(_QWORD *)(*(_QWORD *)v149 + 496LL));
                    if ( v150 == 0 )
                      goto LABEL_251;
                    result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__get_IsArray)(v150, 0);
                    if ( (result & 1) == 0 )
                      goto LABEL_247;
                    v151 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
                    if ( v151 == 0 )
                      goto LABEL_251;
                    v152 = v151;
                    v98 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                            v65,
                            *(_QWORD *)(*(_QWORD *)v151 + 64LL));
                    if ( v98 == 0 )
                      goto LABEL_287;
                    if ( *(_DWORD *)(v152 + 24) == 0 )
                      goto LABEL_285;
                    *(_QWORD *)(v152 + 32) = v65;
                    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v152 + 32, v65);
                    v117 = v23;
                    v118 = v104;
                    v119 = v152;
                  }
                }
                else
                {
                  if ( result == 0 )
                    goto LABEL_251;
                  v120 = *(_QWORD *)(result + 24);
                  if ( v120 != 0 )
                  {
                    if ( (_DWORD)v120 == 1 )
                    {
                      v121 = *(_QWORD *)(result + 32);
                      if ( v121 == 0 )
                        goto LABEL_251;
                      v122 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v121 + 488LL))(
                               v121,
                               *(_QWORD *)(*(_QWORD *)v121 + 496LL));
                      v123 = M_Photon_Pun_PhotonMessageInfo_var;
                      if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
                        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
                      v124 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v123, 0);
                      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(
                                 v122,
                                 v124,
                                 0);
                      if ( (result & 1) != 0 )
                      {
                        v130 = v22;
                        v22 = (unsigned __int64)&M_Photon_Pun_PhotonNetwork_TypeInfo;
                        v131 = M_Photon_Pun_PhotonNetwork_TypeInfo;
                        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                        {
                          ((void (*)(void))unk_2D83AB4)();
                          v131 = M_Photon_Pun_PhotonNetwork_TypeInfo;
                        }
                        Item = ExitGames_Client_Photon_Hashtable__get_Item(
                                 v172,
                                 *(_QWORD *)(*(_QWORD *)(v131 + 184) + 304LL),
                                 0,
                                 v125,
                                 v126,
                                 v127,
                                 v128,
                                 v129);
                        if ( Item == 0 )
                          goto LABEL_251;
                        if ( *(_QWORD *)(*(_QWORD *)Item + 64LL) != *(_QWORD *)(unk_6E4F650 + 64LL) )
                          goto LABEL_286;
                        LODWORD(v22) = *(_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
                        v132 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
                        *(_QWORD *)&a15 = 0;
                        *((_QWORD *)&a15 + 1) = v173;
                        a16 = 0;
                        ((void (__fastcall *)(char *))unk_2D838E4)((char *)&a15 + 8);
                        LODWORD(a15) = v22;
                        a16 = a11;
                        ((void (__fastcall *)(__int64 *))unk_2D838E4)(&a16);
                        a13 = a15;
                        a14 = a16;
                        v133 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(
                                 M_Photon_Pun_PhotonMessageInfo_TypeInfo,
                                 &a13);
                        if ( v132 == 0 )
                          goto LABEL_251;
                        v134 = v133;
                        if ( v133 != 0 )
                        {
                          v98 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                  v133,
                                  *(_QWORD *)(*(_QWORD *)v132 + 64LL));
                          if ( v98 == 0 )
                            goto LABEL_287;
                        }
                        if ( *(_DWORD *)(v132 + 24) == 0 )
                          goto LABEL_285;
                        LODWORD(v22) = v130 + 1;
                        *(_QWORD *)(v132 + 32) = v134;
                        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v132 + 32, v134);
                        result = ((__int64 (__fastcall *)(_DWORD *, __int64, __int64, _QWORD))System_Reflection_MethodBase__Invoke)(
                                   v23,
                                   v104,
                                   v132,
                                   0);
                        if ( *(_BYTE *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 248LL) != 0 )
                          goto LABEL_241;
                      }
                    }
                    goto LABEL_247;
                  }
                  v117 = v23;
                  v118 = v104;
                  v119 = 0;
                }
                result = ((__int64 (__fastcall *)(_DWORD *, __int64, __int64, _QWORD))System_Reflection_MethodBase__Invoke)(
                           v117,
                           v118,
                           v119,
                           0);
                v153 = M_Photon_Pun_PhotonNetwork_TypeInfo;
                v154 = result;
                if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                {
                  result = ((__int64 (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
                  v153 = M_Photon_Pun_PhotonNetwork_TypeInfo;
                }
                LODWORD(v22) = v22 + 1;
                if ( *(_BYTE *)(*(_QWORD *)(v153 + 184) + 248LL) != 0 )
                {
                  result = v154;
LABEL_241:
                  result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                             result,
                             M_System_Collections_IEnumerator_TypeInfo);
                  if ( result != 0 )
                  {
                    v23 = (_DWORD *)result;
                    if ( *(_DWORD *)(M_Photon_Pun_PhotonHandler_TypeInfo + 228LL) == 0 )
                      ((void (*)(void))unk_2D83AB4)();
                    Instance = Photon_Pun_PhotonHandler__get_Instance();
                    if ( Instance == 0 )
                      goto LABEL_251;
                    result = ((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(
                               Instance,
                               v23,
                               0);
                  }
                }
LABEL_247:
                v23 = a17;
                ++v111;
                if ( a17 == nullptr )
                  goto LABEL_251;
              }
            }
            v72 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 9);
            if ( v72 == 0 )
              goto LABEL_251;
            v73 = v72;
            if ( *(_DWORD *)(v72 + 24) != 0 )
            {
              *(_QWORD *)(v72 + 32) = StringLiteral_Received_RPC__;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v72 + 32);
              if ( (*(_DWORD *)(v73 + 24) & 0xFFFFFFFE) != 0 )
              {
                *(_QWORD *)(v73 + 40) = v21;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v73 + 40, v21);
                if ( *(_DWORD *)(v73 + 24) > 2u )
                {
                  *(_QWORD *)(v73 + 48) = StringLiteral___on_viewID_;
                  ((void (__fastcall *)(__int64))unk_2D838E4)(v73 + 48);
                  v74 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a19 + 4, 0);
                  if ( (*(_DWORD *)(v73 + 24) & 0xFFFFFFFC) != 0 )
                  {
                    *(_QWORD *)(v73 + 56) = v74;
                    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v73 + 56, v74);
                    if ( *(_DWORD *)(v73 + 24) > 4u )
                    {
                      *(_QWORD *)(v73 + 64) = StringLiteral__with_a_prefix_of_;
                      ((void (__fastcall *)(__int64))unk_2D838E4)(v73 + 64);
                      v75 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a19, 0);
                      if ( *(_DWORD *)(v73 + 24) > 5u )
                      {
                        *(_QWORD *)(v73 + 72) = v75;
                        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v73 + 72, v75);
                        if ( *(_DWORD *)(v73 + 24) > 6u )
                        {
                          *(_QWORD *)(v73 + 80) = StringLiteral___our_prefix_is_;
                          ((void (__fastcall *)(__int64))unk_2D838E4)(v73 + 80);
                          LODWORD(a18) = Photon_Pun_PhotonView__get_Prefix(PhotonView);
                          v76 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a18, 0);
                          if ( (*(_DWORD *)(v73 + 24) & 0xFFFFFFF8) != 0 )
                          {
                            *(_QWORD *)(v73 + 88) = v76;
                            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v73 + 88, v76);
                            if ( *(_DWORD *)(v73 + 24) > 8u )
                            {
                              *(_QWORD *)(v73 + 96) = StringLiteral___The_RPC_has_been_ignored_;
                              ((void (__fastcall *)(__int64))unk_2D838E4)(v73 + 96);
                              v49 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v73, 0);
                              goto LABEL_81;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else
          {
            while ( 1 )
            {
LABEL_251:
              result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_252:
              if ( (_DWORD)v22 == 1 )
                return result;
              v156 = v22;
              v22 = **(_QWORD **)(unk_6E4F698 + 184LL);
              if ( a12 != nullptr )
              {
                v157 = *((_QWORD *)a12 + 3);
                if ( (int)v157 >= 1 )
                  break;
              }
LABEL_266:
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v161 = 0;
              if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a11, 0, 0) & 1) != 0 )
                v161 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a11, 0);
              if ( v156 != 0 )
              {
                v162 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
                if ( v162 != 0 )
                {
                  v163 = v162;
                  ((void (__fastcall *)(__int64, __int64))unk_296A450)(v162, v21);
                  ((void (__fastcall *)(__int64, _QWORD, __int64))unk_296A484)(v163, 0, v21);
                  LODWORD(a15) = HIDWORD(a19);
                  v164 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(unk_6E4F650, &a15);
                  ((void (__fastcall *)(__int64, __int64))unk_296A450)(v163, v164);
                  ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v163, 1, v164);
                  ((void (__fastcall *)(__int64, unsigned __int64))unk_296A450)(v163, v22);
                  ((void (__fastcall *)(__int64, __int64, unsigned __int64))unk_296A484)(v163, 2, v22);
                  LODWORD(a13) = PhotonView;
                  v165 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(unk_6E4F650, &a13);
                  ((void (__fastcall *)(__int64, __int64))unk_296A450)(v163, v165);
                  ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v163, 3, v165);
                  if ( *(_DWORD *)(*(_QWORD *)v23 + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  v166 = &StringLiteral_RPC_method___0___2____found__3_x_on_object_with_PhotonView__;
                  return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_Debug__LogErrorFormat_0)(
                           v161,
                           *v166,
                           v163,
                           0);
                }
              }
              else
              {
                v167 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
                v163 = v167;
                if ( (_DWORD)PhotonView != 0 )
                {
                  if ( v167 != 0 )
                  {
                    ((void (__fastcall *)(__int64, __int64))unk_296A450)(v167, v21);
                    ((void (__fastcall *)(__int64, _QWORD, __int64))unk_296A484)(v163, 0, v21);
                    LODWORD(a15) = HIDWORD(a19);
                    v168 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(unk_6E4F650, &a15);
                    ((void (__fastcall *)(__int64, __int64))unk_296A450)(v163, v168);
                    ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v163, 1, v168);
                    ((void (__fastcall *)(__int64, unsigned __int64))unk_296A450)(v163, v22);
                    ((void (__fastcall *)(__int64, __int64, unsigned __int64))unk_296A484)(v163, 2, v22);
                    if ( *(_DWORD *)(*(_QWORD *)v23 + 228LL) == 0 )
                      ((void (*)(void))unk_2D83AB4)();
                    v166 = &StringLiteral_RPC_method___0___found_on_object_with_PhotonView__1__but_has;
                    return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_Debug__LogErrorFormat_0)(
                             v161,
                             *v166,
                             v163,
                             0);
                  }
                }
                else if ( v167 != 0 )
                {
                  ((void (__fastcall *)(__int64, __int64))unk_296A450)(v167, v21);
                  ((void (__fastcall *)(__int64, _QWORD, __int64))unk_296A484)(v163, 0, v21);
                  LODWORD(a15) = HIDWORD(a19);
                  v169 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(unk_6E4F650, &a15);
                  ((void (__fastcall *)(__int64, __int64))unk_296A450)(v163, v169);
                  ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v163, 1, v169);
                  ((void (__fastcall *)(__int64, unsigned __int64))unk_296A450)(v163, v22);
                  ((void (__fastcall *)(__int64, __int64, unsigned __int64))unk_296A484)(v163, 2, v22);
                  if ( *(_DWORD *)(*(_QWORD *)v23 + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  v166 = &StringLiteral_RPC_method___0___2____not_found_on_object_with_PhotonView__1;
                  return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))UnityEngine_Debug__LogErrorFormat_0)(
                           v161,
                           *v166,
                           v163,
                           0);
                }
              }
            }
            v158 = 0;
            while ( v158 < (unsigned int)v157 )
            {
              v159 = *(_QWORD *)&a12[2 * v158 + 8];
              if ( (((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))System_String__op_Inequality)(
                      v22,
                      **(_QWORD **)(unk_6E4F698 + 184LL),
                      0)
                  & 1) != 0 )
                v22 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))System_String__Concat_3)(
                        v22,
                        StringLiteral____54,
                        0);
              if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Type__op_Equality)(v159, 0, 0) & 1) != 0 )
              {
                v160 = StringLiteral_null;
              }
              else
              {
                if ( v159 == 0 )
                  goto LABEL_251;
                v160 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v159 + 440LL))(
                         v159,
                         *(_QWORD *)(*(_QWORD *)v159 + 448LL));
              }
              ++v158;
              v22 = ((__int64 (__fastcall *)(unsigned __int64, __int64, _QWORD))System_String__Concat_3)(v22, v160, 0);
              LODWORD(v157) = a12[6];
              if ( (__int64)v158 >= (int)v157 )
                goto LABEL_266;
            }
          }
LABEL_285:
          Item = ((__int64 (*)(void))unk_2D83BE8)();
          goto LABEL_286;
        }
        if ( v44 == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v43 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        }
        Item = ExitGames_Client_Photon_Hashtable__get_Item(
                 a1,
                 *(_QWORD *)(*(_QWORD *)(v43 + 184) + 328LL),
                 0,
                 v37,
                 v38,
                 v39,
                 v40,
                 v41);
        if ( Item == 0 )
          goto LABEL_251;
        if ( *(_QWORD *)(*(_QWORD *)Item + 64LL) == *(_QWORD *)(unk_6E4F620 + 64LL) )
        {
          v45 = (unsigned __int8 *)((__int64 (*)(void))unk_2D83AC0)();
          v21 = *v45;
          HIDWORD(a18) = *v45;
          v46 = Photon_Pun_PhotonNetwork__get_PhotonServerSettings();
          if ( v46 == 0 )
            goto LABEL_251;
          v47 = *(_QWORD *)(v46 + 48);
          if ( v47 == 0 )
            goto LABEL_251;
          if ( *(_DWORD *)(v47 + 24) - 1 < (int)v21 )
          {
            v48 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a18 + 4, 0);
            v49 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                    StringLiteral_Could_not_find_RPC_with_index__,
                    v48,
                    StringLiteral___Going_to_ignore__Check_PhotonServerSettings_RpcList,
                    0);
LABEL_81:
            v77 = v49;
            if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
            return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v77, 0);
          }
          goto LABEL_39;
        }
      }
LABEL_286:
      v98 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(Item);
LABEL_287:
      v170 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v98);
      v171 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v170, 0);
      return Photon_Pun_PhotonNetwork__GetPhotonView(v171);
    }
  }
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v50 = a1;
LABEL_31:
  v51 = ExitGames_Client_Photon_SupportClass__DictionaryToString(v50, 1, 0, a4, a5, a6, a7, a8);
  ((void (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
    StringLiteral_Malformed_RPC__this_should_never_occur__Content__,
    v51,
    0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  JUMPOUT(0x62A98F0);
}


// ===== Photon.Pun.PhotonNetwork :: public static PhotonView GetPhotonView(int viewID)
// RVA 0x56828EC-0x5682984
__int64 __fastcall Photon_Pun_PhotonNetwork__GetPhotonView(
        unsigned int a1,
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
  __int64 v14; // x0

  if ( (unk_6E3F8E4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F8E4 = 1;
  }
  v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  a10 = 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v12 = *(_QWORD *)(*(_QWORD *)(v11 + 184) + 176LL);
  if ( v12 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_int__object___TryGetValue)(
      v12,
      a1,
      &a10,
      M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__TryGetValue__);
    return a10;
  }
  else
  {
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_PhotonView__get_Prefix(v14);
  }
}


// ===== Photon.Pun.PhotonNetwork :: private static bool CheckTypeMatch(ParameterInfo[] methodParameters, Type[] callParameterTypes)
// RVA 0x5682A6C-0x5682BD8
__int64 __fastcall Photon_Pun_PhotonNetwork__CheckTypeMatch(__int64 a1, __int64 a2)
{
  int v3; // w8
  __int64 v4; // x19
  __int64 v6; // x23
  __int64 v7; // x26
  __int64 v8; // x0
  __int64 v9; // x21
  __int64 v10; // x22
  __int64 v11; // x0

  if ( a1 != 0 && a2 != 0 )
  {
    v3 = *(_DWORD *)(a2 + 24);
    v4 = a1;
    if ( *(_DWORD *)(a1 + 24) < v3 )
      return 0;
    if ( v3 < 1 )
      return 1;
    v6 = 0;
    v7 = a2 + 32;
    while ( (unsigned int)v6 < *(_DWORD *)(v4 + 24) )
    {
      a1 = *(_QWORD *)(v4 + 32 + 8 * v6);
      if ( a1 == 0 )
        goto LABEL_25;
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 488LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 496LL));
      if ( (unsigned int)v6 >= *(_DWORD *)(a2 + 24) )
        break;
      v9 = v8;
      v10 = *(_QWORD *)(v7 + 8 * v6);
      if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      a1 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Type__op_Inequality)(v10, 0, 0);
      if ( (a1 & 1) != 0 )
      {
        if ( (unsigned int)v6 >= *(_DWORD *)(a2 + 24) )
          break;
        if ( v9 == 0 )
          goto LABEL_25;
        if ( ((*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v9 + 696LL))(
                v9,
                *(_QWORD *)(v7 + 8 * v6),
                *(_QWORD *)(*(_QWORD *)v9 + 704LL))
            & 1) == 0 )
        {
          if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 1448LL))(
                  v9,
                  *(_QWORD *)(*(_QWORD *)v9 + 1456LL))
              & 1) == 0 )
            return 0;
          if ( *(_DWORD *)(unk_6E4F6A0 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          a1 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Enum__GetUnderlyingType)(v9, 0);
          if ( (unsigned int)v6 >= *(_DWORD *)(a2 + 24) )
            break;
          if ( a1 == 0 )
            goto LABEL_25;
          if ( ((*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 696LL))(
                  a1,
                  *(_QWORD *)(v7 + 8 * v6),
                  *(_QWORD *)(*(_QWORD *)a1 + 704LL))
              & 1) == 0 )
            return 0;
        }
      }
      if ( (int)++v6 >= *(_DWORD *)(a2 + 24) )
        return 1;
    }
    a1 = ((__int64 (*)(void))unk_2D83BE8)();
  }
LABEL_25:
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
  return Photon_Pun_PhotonNetwork__OpRemoveFromServerInstantiationsOfPlayer(v11);
}


// ===== Photon.Pun.PhotonNetwork :: private static void OpRemoveFromServerInstantiationsOfPlayer(int actorNr)
// RVA 0x5682BD8-0x5682CF0
__int64 __fastcall Photon_Pun_PhotonNetwork__OpRemoveFromServerInstantiationsOfPlayer(int a1)
{
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x1
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  __int64 v9; // x0
  __int64 v10; // x20
  __int64 v12; // x0

  if ( (unk_6E3F8DF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RaiseEventOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    unk_6E3F8DF = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RaiseEventOptions_TypeInfo);
  Photon_Realtime_RaiseEventOptions___ctor(v2);
  if ( v2 == 0
    || (*(_BYTE *)(v2 + 16) = 6, (v3 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 1)) == 0) )
  {
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_12;
  }
  v4 = v3;
  if ( *(_DWORD *)(v3 + 24) == 0 )
  {
LABEL_12:
    v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v3, v4);
    return Photon_Pun_PhotonNetwork__SendDestroyOfPlayer(v12);
  }
  *(_DWORD *)(v3 + 32) = a1;
  *(_QWORD *)(v2 + 24) = v3;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 24);
  v9 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v9 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
  }
  v10 = **(_QWORD **)(v9 + 184);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
  return Photon_Pun_PhotonNetwork__RaiseEventInternal(202, 0, v2, v10, v5, v6, v7, v8);
}


// ===== Photon.Pun.PhotonNetwork :: private static void SendDestroyOfPlayer(int actorNr)
// RVA 0x5682CF0-0x5682DF0
__int64 __fastcall Photon_Pun_PhotonNetwork__SendDestroyOfPlayer(
        int a1,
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
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7
  __int64 v17; // x0
  __int64 v19; // x0

  if ( (unk_6E3F8DD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    unk_6E3F8DD = 1;
  }
  v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ExitGames_Client_Photon_Hashtable___ctor();
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  HIDWORD(a10) = a1;
  v12 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
  if ( v11 != 0 )
  {
    ExitGames_Client_Photon_Hashtable__set_Item();
    v17 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v17 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
    }
    return Photon_Pun_PhotonNetwork__RaiseEventInternal(207, v11, 0, **(_QWORD **)(v17 + 184), v13, v14, v15, v16);
  }
  else
  {
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v12);
    return Photon_Pun_PhotonNetwork__OpRemoveCompleteCache(v19);
  }
}


// ===== Photon.Pun.PhotonNetwork :: public static void OpRemoveCompleteCache()
// RVA 0x5682DF0-0x5682EC0
__int64 Photon_Pun_PhotonNetwork__OpRemoveCompleteCache()
{
  __int64 v0; // x19
  __int64 v1; // x4
  __int64 v2; // x5
  __int64 v3; // x6
  __int64 v4; // x7
  __int64 v5; // x0
  int v6; // w9
  __int64 v7; // x20
  __int64 v9; // x0

  if ( (unk_6E3F8E8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RaiseEventOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    unk_6E3F8E8 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RaiseEventOptions_TypeInfo);
  Photon_Realtime_RaiseEventOptions___ctor(v0);
  if ( v0 != 0 )
  {
    v5 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
    *(_BYTE *)(v0 + 16) = 6;
    v6 = *(_DWORD *)(v5 + 228);
    *(_BYTE *)(v0 + 32) = 2;
    if ( v6 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v5 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
    }
    v7 = **(_QWORD **)(v5 + 184);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
    return Photon_Pun_PhotonNetwork__RaiseEventInternal(0, 0, v0, v7, v1, v2, v3, v4);
  }
  else
  {
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_PhotonNetwork__SendDestroyOfAll(v9);
  }
}


// ===== Photon.Pun.PhotonNetwork :: private static void SendDestroyOfAll()
// RVA 0x5682EC0-0x5682FC0
__int64 __fastcall Photon_Pun_PhotonNetwork__SendDestroyOfAll(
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
  __int64 v10; // x19
  __int64 v11; // x0
  __int64 v12; // x4
  __int64 v13; // x5
  __int64 v14; // x6
  __int64 v15; // x7
  __int64 v16; // x0
  __int64 v18; // x0

  if ( (unk_6E3F8DE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    unk_6E3F8DE = 1;
  }
  v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ExitGames_Client_Photon_Hashtable___ctor();
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  HIDWORD(a10) = -1;
  v11 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
  if ( v10 != 0 )
  {
    ExitGames_Client_Photon_Hashtable__set_Item();
    v16 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v16 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
    }
    return Photon_Pun_PhotonNetwork__RaiseEventInternal(207, v10, 0, **(_QWORD **)(v16 + 184), v12, v13, v14, v15);
  }
  else
  {
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v11);
    return Photon_Pun_PhotonNetwork__ServerCleanInstantiateAndDestroy(v18);
  }
}


// ===== Photon.Pun.PhotonNetwork :: private static void ServerCleanInstantiateAndDestroy(PhotonView photonView)
// RVA 0x5682FC0-0x5683194
__int64 __fastcall Photon_Pun_PhotonNetwork__ServerCleanInstantiateAndDestroy(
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
  int v12; // w25
  __int64 v13; // x8
  __int64 v14; // x20
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  __int64 v19; // x8
  __int64 v20; // x20
  __int64 v21; // x0
  __int64 v22; // x21
  __int64 v23; // x0
  __int64 v24; // x8
  __int64 v25; // x20
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  __int64 v30; // x8
  __int64 v31; // x20
  int v32; // w10
  char v33; // w9
  __int64 v34; // x0
  __int64 v35; // x19
  __int64 v37; // x0
  __int64 v38; // x1

  if ( (unk_6E3F8DC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    unk_6E3F8DC = 1;
  }
  if ( a1 == 0 )
    goto LABEL_25;
  if ( *(_BYTE *)(a1 + 156) != 0 )
  {
    v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    v12 = *(_DWORD *)(a1 + 152);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v13 = *(_QWORD *)(v11 + 184);
    HIDWORD(a10) = v12;
    v14 = *(_QWORD *)(v13 + 384);
    ((void (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
    if ( v14 == 0 )
      goto LABEL_25;
    ExitGames_Client_Photon_Hashtable__set_Item();
    v19 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
    v20 = *(_QWORD *)(v19 + 400);
    if ( v20 == 0 )
      goto LABEL_25;
    v21 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
    v22 = *(_QWORD *)(v19 + 384);
    *(_BYTE *)(v20 + 16) = 6;
    if ( *(_DWORD *)(v21 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v21 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
    }
    Photon_Pun_PhotonNetwork__RaiseEventInternal(202, v22, v20, **(_QWORD **)(v21 + 184), v15, v16, v17, v18);
  }
  else
  {
    v12 = *(_DWORD *)(a1 + 148);
  }
  v23 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v23 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v24 = *(_QWORD *)(v23 + 184);
  LODWORD(a10) = v12;
  v25 = *(_QWORD *)(v24 + 392);
  ((void (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
  if ( v25 == 0
    || (ExitGames_Client_Photon_Hashtable__set_Item(),
        v30 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL),
        (v31 = *(_QWORD *)(v30 + 400)) == 0) )
  {
LABEL_25:
    v37 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_PhotonView__OnPreNetDestroy(v37, v38);
  }
  v32 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
  if ( *(_BYTE *)(a1 + 156) != 0 )
    v33 = 0;
  else
    v33 = 5;
  *(_BYTE *)(v31 + 16) = v33;
  if ( v32 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v30 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
    v31 = *(_QWORD *)(v30 + 400);
  }
  v34 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
  v35 = *(_QWORD *)(v30 + 392);
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v34 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
  }
  return Photon_Pun_PhotonNetwork__RaiseEventInternal(204, v35, v31, **(_QWORD **)(v34 + 184), v26, v27, v28, v29);
}


// ===== Photon.Pun.PhotonNetwork :: public static bool LocalCleanPhotonView(PhotonView view)
// RVA 0x56832B0-0x568333C
__int64 __fastcall Photon_Pun_PhotonNetwork__LocalCleanPhotonView(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  if ( (unk_6E3F8E3 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F8E3 = 1;
  }
  if ( a1 != 0 )
  {
    *(_BYTE *)(a1 + 157) = 1;
    v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    if ( *(_QWORD *)(*(_QWORD *)(v2 + 184) + 176LL) != 0 )
      JUMPOUT(0x3DF0190);
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__OpCleanRpcBuffer(v3);
}


// ===== Photon.Pun.PhotonNetwork :: public static void OpCleanRpcBuffer(PhotonView view)
// RVA 0x568333C-0x568342C
__int64 __fastcall Photon_Pun_PhotonNetwork__OpCleanRpcBuffer(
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
  int v12; // w10
  __int64 v13; // x19
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x19
  __int64 v21; // x20
  __int64 v23; // x0

  if ( (unk_6E3F8EB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    unk_6E3F8EB = 1;
  }
  v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( a1 != 0
    && (v12 = *(_DWORD *)(a1 + 148),
        v13 = *(_QWORD *)(*(_QWORD *)(v11 + 184) + 432LL),
        HIDWORD(a10) = v12,
        ((void (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4),
        v13 != 0) )
  {
    ExitGames_Client_Photon_Hashtable__set_Item();
    v18 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
    v19 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
    v20 = *(_QWORD *)(v19 + 432);
    v21 = *(_QWORD *)(v19 + 440);
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v18 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
    }
    return Photon_Pun_PhotonNetwork__RaiseEventInternal(200, v20, v21, **(_QWORD **)(v18 + 184), v14, v15, v16, v17);
  }
  else
  {
    v23 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_PhotonNetwork__RequestOwnership(v23);
  }
}


// ===== Photon.Pun.PhotonNetwork :: internal static void RequestOwnership(int viewID, int fromOwner)
// RVA 0x568342C-0x568351C
__int64 __fastcall Photon_Pun_PhotonNetwork__RequestOwnership(int a1, int a2)
{
  _DWORD *v4; // x0
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  int v9; // w8
  __int64 v10; // x19
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x20
  __int64 v15; // x0

  if ( (unk_6E3F8E0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    unk_6E3F8E0 = 1;
  }
  v4 = (_DWORD *)((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 2);
  if ( v4 == nullptr )
    goto LABEL_12;
  v9 = v4[6];
  v10 = (__int64)v4;
  if ( v9 == 0 || (v4[8] = a1, v9 == 1) )
  {
    v4 = (_DWORD *)((__int64 (*)(void))unk_2D83BE8)();
LABEL_12:
    v15 = ((__int64 (__fastcall *)(_DWORD *))unk_2D83BE0)(v4);
    return Photon_Pun_PhotonNetwork__TransferOwnership(v15);
  }
  v4[9] = a2;
  v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v12 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
  v13 = *(_QWORD *)(*(_QWORD *)(v11 + 184) + 408LL);
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    v12 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
  }
  return Photon_Pun_PhotonNetwork__RaiseEventInternal(209, v10, v13, **(_QWORD **)(v12 + 184), v5, v6, v7, v8);
}


// ===== Photon.Pun.PhotonNetwork :: internal static void TransferOwnership(int viewID, int playerID)
// RVA 0x568351C-0x568360C
__int64 __fastcall Photon_Pun_PhotonNetwork__TransferOwnership(int a1, int a2)
{
  _DWORD *v4; // x0
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  int v9; // w8
  __int64 v10; // x19
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x20
  __int64 v15; // x0

  if ( (unk_6E3F8E1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    unk_6E3F8E1 = 1;
  }
  v4 = (_DWORD *)((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 2);
  if ( v4 == nullptr )
    goto LABEL_12;
  v9 = v4[6];
  v10 = (__int64)v4;
  if ( v9 == 0 || (v4[8] = a1, v9 == 1) )
  {
    v4 = (_DWORD *)((__int64 (*)(void))unk_2D83BE8)();
LABEL_12:
    v15 = ((__int64 (__fastcall *)(_DWORD *))unk_2D83BE0)(v4);
    return Photon_Pun_PhotonNetwork__RegisterPhotonView(v15);
  }
  v4[9] = a2;
  v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v12 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
  v13 = *(_QWORD *)(*(_QWORD *)(v11 + 184) + 408LL);
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    v12 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
  }
  return Photon_Pun_PhotonNetwork__RaiseEventInternal(210, v10, v13, **(_QWORD **)(v12 + 184), v5, v6, v7, v8);
}


// ===== Photon.Pun.PhotonNetwork :: public static void RegisterPhotonView(PhotonView netView)
// RVA 0x568360C-0x5683980
__int64 __fastcall Photon_Pun_PhotonNetwork__RegisterPhotonView(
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
  __int64 v13; // x20
  __int64 result; // x0
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x0
  __int64 v22; // x19
  __int64 v23; // x19
  __int64 v24; // x0
  __int64 v25; // x20
  __int64 v26; // x0
  __int64 v27; // x0

  if ( (unk_6E3F8E5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PhotonView_ID_duplicate_found___0___New___1__old___2___Maybe);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PhotonView_register_is_ignored__because_viewID_is_0__No_id_a);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Registered_PhotonView__);
    unk_6E3F8E5 = 1;
  }
  a10 = 0;
  HIDWORD(a9) = 0;
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isPlaying)(0) & 1) == 0 )
  {
    v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_int__object____ctor)(
      v23,
      29,
      M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView___ctor__);
    v24 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v24 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    *(_QWORD *)(*(_QWORD *)(v24 + 184) + 176LL) = v23;
    JUMPOUT(0x2D838E4);
  }
  if ( a1 == 0 )
    goto LABEL_35;
  if ( *(_DWORD *)(a1 + 148) == 0 )
  {
    v25 = StringLiteral_PhotonView_register_is_ignored__because_viewID_is_0__No_id_a;
    v26 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 360LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 368LL));
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v25, v26, 0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    JUMPOUT(0x62A9188);
  }
  v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  a10 = 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v12 = *(_QWORD *)(*(_QWORD *)(v11 + 184) + 176LL);
  if ( v12 == 0 )
    goto LABEL_35;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_int__object___TryGetValue)(
          v12,
          *(unsigned int *)(a1 + 148),
          &a10,
          M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__TryGetValue__)
      & 1) == 0 )
    goto LABEL_21;
  v13 = a10;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(a1, v13, 0);
  if ( (result & 1) != 0 )
  {
    LODWORD(a9) = *(_DWORD *)(a1 + 148);
    v15 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a9);
    v16 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
            StringLiteral_PhotonView_ID_duplicate_found___0___New___1__old___2___Maybe,
            v15,
            a1,
            a10,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v16, 0);
    if ( a10 == 0 )
      goto LABEL_35;
    v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a10, 0);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
    Photon_Pun_PhotonNetwork__RemoveInstantiatedGO(v17, 1);
LABEL_21:
    v18 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v18 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v19 = *(_QWORD *)(*(_QWORD *)(v18 + 184) + 176LL);
    if ( v19 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_int__object___Add)(
                 v19,
                 *(unsigned int *)(a1 + 148),
                 a1,
                 M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__Add__);
      v20 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      *(_BYTE *)(a1 + 157) = 0;
      if ( *(int *)(*(_QWORD *)(v20 + 184) + 36LL) >= 2 )
      {
        HIDWORD(a9) = *(_DWORD *)(a1 + 148);
        v21 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a9 + 4, 0);
        v22 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                StringLiteral_Registered_PhotonView__,
                v21,
                0);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
        return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v22, 0);
      }
      return result;
    }
LABEL_35:
    v27 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_PhotonNetwork__OpRemoveCompleteCacheOfPlayer(v27);
  }
  return result;
}


// ===== Photon.Pun.PhotonNetwork :: public static void OpRemoveCompleteCacheOfPlayer(int actorNumber)
// RVA 0x5683980-0x5683A98
__int64 __fastcall Photon_Pun_PhotonNetwork__OpRemoveCompleteCacheOfPlayer(int a1)
{
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x1
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  __int64 v9; // x0
  __int64 v10; // x20
  __int64 v12; // x0

  if ( (unk_6E3F8E7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RaiseEventOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    unk_6E3F8E7 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RaiseEventOptions_TypeInfo);
  Photon_Realtime_RaiseEventOptions___ctor(v2);
  if ( v2 == 0
    || (*(_BYTE *)(v2 + 16) = 6, (v3 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 1)) == 0) )
  {
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_12;
  }
  v4 = v3;
  if ( *(_DWORD *)(v3 + 24) == 0 )
  {
LABEL_12:
    v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v3, v4);
    return Photon_Pun_PhotonNetwork__RemoveCacheOfLeftPlayers(v12);
  }
  *(_DWORD *)(v3 + 32) = a1;
  *(_QWORD *)(v2 + 24) = v3;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 24);
  v9 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v9 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
  }
  v10 = **(_QWORD **)(v9 + 184);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
  return Photon_Pun_PhotonNetwork__RaiseEventInternal(0, 0, v2, v10, v5, v6, v7, v8);
}


// ===== Photon.Pun.PhotonNetwork :: private static void RemoveCacheOfLeftPlayers()
// RVA 0x5683A98-0x5683BD8
__int64 __fastcall Photon_Pun_PhotonNetwork__RemoveCacheOfLeftPlayers(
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
  __int64 v10; // x19
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x20
  __int64 v15; // x0

  if ( (unk_6E3F8E9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_ParameterDictionary_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    unk_6E3F8E9 = 1;
  }
  v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_ParameterDictionary_TypeInfo);
  ExitGames_Client_Photon_ParameterDictionary___ctor_0(v10, 2u);
  BYTE4(a10) = 0;
  v11 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
  if ( v10 != 0 )
  {
    ExitGames_Client_Photon_ParameterDictionary__set_Item(v10);
    LOBYTE(a10) = 7;
    ((void (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a10);
    ExitGames_Client_Photon_ParameterDictionary__set_Item(v10);
    v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v12 = *(_QWORD *)(*(_QWORD *)(v11 + 184) + 8LL);
    if ( v12 != 0 )
    {
      v13 = *(_QWORD *)(v12 + 16);
      v11 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
      if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
        v11 = ((__int64 (*)(void))unk_2D83AB4)();
      if ( v13 != 0 )
        return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 568LL))(
                 v13,
                 253,
                 v10,
                 **(_QWORD **)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 184LL),
                 *(_QWORD *)(*(_QWORD *)v13 + 576LL));
    }
  }
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v11);
  return Photon_Pun_PhotonNetwork__RemoveRPCsInGroup(v15);
}


// ===== Photon.Pun.PhotonNetwork :: public static void RemoveRPCsInGroup(int group)
// RVA 0x5683BD8-0x5683DA0
// local variable allocation has failed, the output may be wrong!
__int64 Photon_Pun_PhotonNetwork__RemoveRPCsInGroup(
        int a1,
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
  _QWORD *v16; // x22
  __int64 v18; // x0
  __int64 v19; // x0
  void *v20; // x1
  __int64 v21; // x1
  __int64 v22; // x0
  __int64 v23; // x1
  __int64 v24; // x2
  __int64 v25; // x3
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  __int64 v30; // x20
  __int64 result; // x0
  __int64 v32; // x0
  __int64 v33; // x19
  int v34; // w1
  __int64 v35; // x19
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // [xsp+0h] [xbp+0h] BYREF
  void **p_vr_top; // [xsp+8h] [xbp+8h]
  gcc_va_list va; // [xsp+10h] [xbp+10h] OVERLAPPED BYREF

  if ( (unk_6E3F8EC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__get_Values__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__get_Current__);
    unk_6E3F8EC = 1;
  }
  v18 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  va_start(va, a16);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v18 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v19 = *(_QWORD *)(*(_QWORD *)(v18 + 184) + 176LL);
  if ( v19 != 0 )
  {
    v16 = &M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__Dispose__;
    va[0].__stack = (void *)((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Values)(
                              v19,
                              M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__get_Values__);
    va[0].__gr_top = v20;
    va[0].__vr_top = (void *)((__int64 (__fastcall *)(__va_list_tag *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___GetEnumerator)(
                               va,
                               M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__GetEnumerator__);
    *(_QWORD *)&va[0].__gr_offs = v21;
    v38 = 0;
    p_vr_top = &va[0].__vr_top;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(void **, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___MoveNext)(
              &va[0].__vr_top,
              M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(void **, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose)(
                 &va[0].__vr_top,
                 M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__Dispose__);
      v22 = ((__int64 (__fastcall *)(void **, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___get_Current)(
              &va[0].__vr_top,
              M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__get_Current__);
      v30 = v22;
      if ( v22 == 0 )
        break;
      if ( *(unsigned __int8 *)(v22 + 32) == a1 )
      {
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        Photon_Pun_PhotonNetwork__CleanRpcBufferIfMine(v30, v23, v24, v25, v26, v27, v28, v29);
      }
    }
    v19 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
  v33 = v32;
  if ( v34 != 1 )
    goto LABEL_19;
  v35 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v32);
  v38 = v35;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(void **, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose)(
             p_vr_top,
             *v16);
  if ( v35 != 0 )
  {
    v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v35);
LABEL_19:
    ((void (__fastcall *)(__int64 *))unk_2CF21F0)(&v38);
    v36 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v33);
    v37 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v36);
    return Photon_Pun_PhotonNetwork__RemoveBufferedRPCs(v37);
  }
  return result;
}


// ===== Photon.Pun.PhotonNetwork :: public static bool RemoveBufferedRPCs(int viewId = 0, string methodName, int[] callersActorNumbers)
// RVA 0x5683DA0-0x5683FF8
__int64 __fastcall Photon_Pun_PhotonNetwork__RemoveBufferedRPCs(
        int a1,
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
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x0
  char v18; // w8
  int v19; // w9
  __int64 v20; // x21
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  __int64 v25; // x0
  __int64 v26; // x19
  __int64 v28; // x0

  if ( (unk_6E3F8ED & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__int__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RaiseEventOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    unk_6E3F8ED = 1;
  }
  HIDWORD(a12) = 0;
  v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ExitGames_Client_Photon_Hashtable___ctor_0();
  if ( a1 != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    LODWORD(a12) = a1;
    v16 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a12);
    if ( v15 == 0 )
      goto LABEL_29;
    ExitGames_Client_Photon_Hashtable__set_Item();
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0) & 1) == 0 )
  {
    v17 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v17 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v16 = *(_QWORD *)(*(_QWORD *)(v17 + 184) + 240LL);
    if ( v16 == 0 )
      goto LABEL_29;
    v18 = ((__int64 (__fastcall *)(__int64, __int64, char *, _QWORD))System_Collections_Generic_Dictionary_object__int___TryGetValue)(
            v16,
            a2,
            (char *)&a12 + 4,
            M_Method_System_Collections_Generic_Dictionary_string__int__TryGetValue__);
    v16 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    v19 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
    if ( (v18 & 1) != 0 )
    {
      if ( v19 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      BYTE4(a10) = BYTE4(a12);
      v16 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
      if ( v15 == 0 )
        goto LABEL_29;
    }
    else
    {
      if ( v19 == 0 )
        v16 = ((__int64 (*)(void))unk_2D83AB4)();
      if ( v15 == 0 )
        goto LABEL_29;
    }
    ExitGames_Client_Photon_Hashtable__set_Item();
  }
  v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RaiseEventOptions_TypeInfo);
  Photon_Realtime_RaiseEventOptions___ctor(v20);
  if ( v20 == 0 )
  {
LABEL_29:
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
    return Photon_Pun_PhotonNetwork__SetLevelPrefix(v28);
  }
  *(_BYTE *)(v20 + 16) = 6;
  if ( a3 != 0 )
  {
    *(_QWORD *)(v20 + 24) = a3;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v20 + 24, a3);
  }
  v25 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v25 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
  }
  v26 = **(_QWORD **)(v25 + 184);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
  return Photon_Pun_PhotonNetwork__RaiseEventInternal(200, v15, v20, v26, v21, v22, v23, v24) & 1;
}


// ===== Photon.Pun.PhotonNetwork :: public static void SetLevelPrefix(byte prefix)
// RVA 0x5683FF8-0x5684054
__int64 __fastcall Photon_Pun_PhotonNetwork__SetLevelPrefix(char a1)
{
  __int64 result; // x0

  if ( (unk_6E3F8EE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F8EE = 1;
  }
  result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  *(_BYTE *)(*(_QWORD *)(result + 184) + 208LL) = a1;
  return result;
}


// ===== Photon.Pun.PhotonNetwork :: public static void SetSendingEnabled(byte group, bool enabled)
// RVA 0x5684054-0x5684128
__int64 __fastcall Photon_Pun_PhotonNetwork__SetSendingEnabled(__int64 a1, char a2)
{
  __int64 v3; // x0
  int v4; // w8
  __int64 v5; // x0

  if ( (unk_6E3F8F1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_byte__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_byte__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F8F1 = 1;
  }
  v3 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  v4 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
  if ( (a2 & 1) != 0 )
  {
    if ( v4 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v3 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    if ( *(_QWORD *)(*(_QWORD *)(v3 + 184) + 160LL) != 0 )
      JUMPOUT(0x4DB4ED0);
  }
  else
  {
    if ( v4 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v3 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    if ( *(_QWORD *)(*(_QWORD *)(v3 + 184) + 160LL) != 0 )
      JUMPOUT(0x4DB5818);
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__SetSendingEnabled_0(v5);
}


// ===== Photon.Pun.PhotonNetwork :: public static void SetSendingEnabled(byte[] disableGroups, byte[] enableGroups)
// RVA 0x5684128-0x568427C
__int64 __fastcall Photon_Pun_PhotonNetwork__SetSendingEnabled_0(__int64 result, __int64 a2)
{
  __int64 v3; // x20
  __int64 v4; // x8
  unsigned __int64 v5; // x22
  __int64 v6; // x0
  unsigned int v7; // w21
  __int64 v8; // x0
  __int64 v9; // x8
  unsigned __int64 v10; // x21
  __int64 v11; // x0
  unsigned int v12; // w20
  __int64 v13; // x0
  __int64 v14; // x0

  v3 = result;
  if ( (unk_6E3F8F2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_byte__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_byte__Remove__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F8F2 = 1;
  }
  if ( v3 != 0 )
  {
    v4 = *(_QWORD *)(v3 + 24);
    if ( (int)v4 >= 1 )
    {
      v5 = 0;
      while ( v5 < (unsigned int)v4 )
      {
        v6 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        v7 = *(unsigned __int8 *)(v3 + 32 + v5);
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v6 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        }
        v8 = *(_QWORD *)(*(_QWORD *)(v6 + 184) + 160LL);
        if ( v8 == 0 )
        {
LABEL_20:
          result = ((__int64 (*)(void))unk_2D83BE0)();
          goto LABEL_21;
        }
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_byte___Add)(
                   v8,
                   v7,
                   M_Method_System_Collections_Generic_HashSet_byte__Add__);
        LODWORD(v4) = *(_DWORD *)(v3 + 24);
        if ( (__int64)++v5 >= (int)v4 )
          goto LABEL_11;
      }
      goto LABEL_21;
    }
  }
LABEL_11:
  if ( a2 != 0 )
  {
    v9 = *(_QWORD *)(a2 + 24);
    if ( (int)v9 >= 1 )
    {
      v10 = 0;
      while ( v10 < (unsigned int)v9 )
      {
        v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        v12 = *(unsigned __int8 *)(a2 + 32 + v10);
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        }
        v13 = *(_QWORD *)(*(_QWORD *)(v11 + 184) + 160LL);
        if ( v13 == 0 )
          goto LABEL_20;
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_byte___Remove)(
                   v13,
                   v12,
                   M_Method_System_Collections_Generic_HashSet_byte__Remove__);
        LODWORD(v9) = *(_DWORD *)(a2 + 24);
        if ( (__int64)++v10 >= (int)v9 )
          return result;
      }
LABEL_21:
      v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      return Photon_Pun_PhotonNetwork__OnSerializeWrite(v14);
    }
  }
  return result;
}


// ===== Photon.Pun.PhotonNetwork :: private static List<object> OnSerializeWrite(PhotonView view)
// RVA 0x568427C-0x568460C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Pun_PhotonNetwork__OnSerializeWrite(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15)
{
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x20
  int ServerTimestamp; // w21
  __int64 v20; // x8
  __int64 *v21; // x20
  __int64 v22; // x21
  int v23; // w2
  int v24; // w9
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x2
  __int64 v28; // x0
  __int64 v29; // x2
  __int64 v30; // x0
  __int64 v31; // x2
  __int64 v32; // x0
  __int64 v33; // x8
  __int64 v34; // x0
  __int64 v35; // x8
  __int64 v36; // x21
  __int64 v37; // x0
  __int64 v38; // x0
  int v39; // w8
  __int64 v40; // x23
  __int64 *v42; // x19
  __int64 v43; // x22
  __int64 v44; // t1
  __int64 v45; // x22
  __int64 v46; // x23
  __int64 v47; // x23
  __int64 v48; // x0

  if ( (unk_6E3F8F6 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F8F6 = 1;
  }
  a11 = 0;
  a12 = 0;
  a13 = 0;
  if ( a1 != 0 )
  {
    if ( *(_DWORD *)(a1 + 72) == 0 )
      return 0;
    v16 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v16 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v17 = *(_QWORD *)(*(_QWORD *)(v16 + 184) + 8LL);
    if ( v17 != 0 )
    {
      v18 = *(_QWORD *)(v17 + 288);
      ServerTimestamp = Photon_Pun_PhotonNetwork__get_ServerTimestamp();
      a12 = v18;
      ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(&a12, v18);
      LODWORD(a11) = ServerTimestamp;
      a13 = a1;
      ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(&a13, a1);
      v21 = (__int64 *)(a1 + 56);
      v20 = *(_QWORD *)(a1 + 56);
      if ( v20 != 0
        || (v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_object__TypeInfo),
            ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
              v22,
              M_Method_System_Collections_Generic_List_object___ctor__),
            *v21 = v22,
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v22),
            v20 = *v21,
            *v21 != 0) )
      {
        v23 = *(_DWORD *)(v20 + 24);
        v24 = *(_DWORD *)(v20 + 28) + 1;
        *(_DWORD *)(v20 + 24) = 0;
        *(_DWORD *)(v20 + 28) = v24;
        if ( v23 >= 1 )
          ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v20 + 16), 0);
        v25 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v25 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        }
        v26 = *(_QWORD *)(*(_QWORD *)(v25 + 184) + 472LL);
        if ( v26 != 0 )
        {
          Photon_Pun_PhotonStream__SetWriteStream(v26, *v21, 0);
          v28 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 472LL);
          if ( v28 != 0 )
          {
            Photon_Pun_PhotonStream__SendNext(v28, 0, v27);
            v30 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 472LL);
            if ( v30 != 0 )
            {
              Photon_Pun_PhotonStream__SendNext(v30, 0, v29);
              v32 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 472LL);
              if ( v32 != 0 )
              {
                Photon_Pun_PhotonStream__SendNext(v32, 0, v31);
                v33 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
                a9 = *(_OWORD *)&a11;
                a10 = a13;
                Photon_Pun_PhotonView__SerializeView(a1, *(_QWORD *)(v33 + 472), &a9);
                if ( *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 472LL) != 0 )
                {
                  if ( (int)Photon_Pun_PhotonStream__get_Count() < 4 )
                    return 0;
                  v34 = M_Photon_Pun_PhotonNetwork_TypeInfo;
                  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                  {
                    ((void (*)(void))unk_2D83AB4)();
                    v34 = M_Photon_Pun_PhotonNetwork_TypeInfo;
                  }
                  v35 = *(_QWORD *)(*(_QWORD *)(v34 + 184) + 472LL);
                  if ( v35 != 0 )
                  {
                    v36 = *(_QWORD *)(v35 + 16);
                    HIDWORD(a15) = *(_DWORD *)(a1 + 148);
                    v37 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a15 + 4);
                    if ( v36 != 0 )
                    {
                      ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_List_object___set_Item)(
                        v36,
                        0,
                        v37,
                        M_Method_System_Collections_Generic_List_object__set_Item__);
                      LOBYTE(a15) = 0;
                      v38 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a15);
                      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_List_object___set_Item)(
                        v36,
                        1,
                        v38,
                        M_Method_System_Collections_Generic_List_object__set_Item__);
                      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_List_object___set_Item)(
                        v36,
                        2,
                        0,
                        M_Method_System_Collections_Generic_List_object__set_Item__);
                      v39 = *(_DWORD *)(a1 + 72);
                      switch ( v39 )
                      {
                        case 1:
                          v44 = *(_QWORD *)(a1 + 48);
                          v42 = (__int64 *)(a1 + 48);
                          v43 = v44;
                          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                            ((void (*)(void))unk_2D83AB4)();
                          v45 = Photon_Pun_PhotonNetwork__DeltaCompressionWrite(v43, v36);
                          v46 = *v42;
                          *v42 = v36;
                          ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v42, v36);
                          *v21 = v46;
                          ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v21, v46);
                          return v45;
                        case 2:
                          return v36;
                        case 3:
                          v40 = *(_QWORD *)(a1 + 48);
                          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                            ((void (*)(void))unk_2D83AB4)();
                          if ( (Photon_Pun_PhotonNetwork__AlmostEquals(v36, v40) & 1) != 0 )
                          {
                            if ( *(_BYTE *)(a1 + 76) != 0 )
                              return 0;
                            v47 = *(_QWORD *)(a1 + 48);
                            *(_BYTE *)(a1 + 76) = 1;
                          }
                          else
                          {
                            v47 = *(_QWORD *)(a1 + 48);
                            *(_BYTE *)(a1 + 76) = 0;
                          }
                          *(_QWORD *)(a1 + 48) = v36;
                          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v36);
                          *(_QWORD *)(a1 + 56) = v47;
                          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v47);
                          return v36;
                        default:
                          break;
                      }
                      return 0;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v48 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork_SerializeViewBatch___ctor(v48);
}


// ===== PhotonNetwork.SerializeViewBatch :: public void .ctor(PhotonNetwork.RaiseEventBatch batch, int offset)
// RVA 0x568460C-0x5684778
__int64 __fastcall Photon_Pun_PhotonNetwork_SerializeViewBatch___ctor(__int64 a1, __int16 a2, int a3)
{
  __int64 v6; // x0
  __int64 v7; // x0
  unsigned int v8; // w22
  __int64 v9; // x21
  __int64 *v10; // x20
  __int64 result; // x0
  __int64 v12; // x0
  __int64 v13; // x8
  __int64 v14; // x10
  __int64 v15; // x8
  __int64 v16; // x0
  __int64 v17; // x1

  if ( (unk_6E3F903 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F903 = 1;
  }
  v6 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v6 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(*(_QWORD *)(v6 + 184) + 464LL);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  v7 = M_System_Collections_Generic_List_object__TypeInfo;
  v8 = *(_DWORD *)(a1 + 32);
  *(_WORD *)(a1 + 16) = a2;
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v7);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object____ctor_0)(
    v9,
    v8,
    M_Method_System_Collections_Generic_List_object___ctor___0);
  *(_QWORD *)(a1 + 24) = v9;
  v10 = (__int64 *)(a1 + 24);
  result = ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v10, v9);
  *((_DWORD *)v10 + 3) = a3;
  if ( a3 >= 1 )
  {
    while ( 1 )
    {
      v12 = *v10;
      if ( *v10 == 0 )
        break;
      v13 = *(_QWORD *)(v12 + 16);
      ++*(_DWORD *)(v12 + 28);
      if ( v13 == 0 )
        break;
      v14 = *(int *)(v12 + 24);
      if ( (unsigned int)v14 >= *(_DWORD *)(v13 + 24) )
      {
        result = ((__int64 (*)(void))System_Collections_Generic_List_object___AddWithResize)();
      }
      else
      {
        v15 = v13 + 8 * v14;
        *(_DWORD *)(v12 + 24) = v14 + 1;
        *(_QWORD *)(v15 + 32) = 0;
        result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v15 + 32, 0);
      }
      if ( --a3 == 0 )
        return result;
    }
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_PhotonNetwork_SerializeViewBatch__Add(v16, v17);
  }
  return result;
}


// ===== PhotonNetwork.SerializeViewBatch :: public void Add(List<object> viewData)
// RVA 0x5684778-0x56848A8
__int64 __fastcall Photon_Pun_PhotonNetwork_SerializeViewBatch__Add(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  int v5; // w21
  __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x11
  __int64 v9; // x0
  __int64 v10; // x19
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0

  if ( (unk_6E3F906 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__get_Capacity__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__get_Count__);
    unk_6E3F906 = 1;
  }
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 == 0 )
    goto LABEL_10;
  v5 = *(_DWORD *)(v4 + 24);
  if ( v5 < (int)((__int64 (*)(void))System_Collections_Generic_List_object___get_Capacity)() )
  {
    v6 = *(_QWORD *)(a1 + 24);
    if ( v6 != 0 )
    {
      v7 = *(_QWORD *)(v6 + 16);
      ++*(_DWORD *)(v6 + 28);
      if ( v7 != 0 )
      {
        v8 = *(int *)(v6 + 24);
        if ( (unsigned int)v8 < *(_DWORD *)(v7 + 24) )
        {
          *(_DWORD *)(v6 + 24) = v8 + 1;
          *(_QWORD *)(v7 + 8 * v8 + 32) = a2;
          JUMPOUT(0x2D838E4);
        }
        JUMPOUT(0x3B01FFC);
      }
    }
LABEL_10:
    ((void (*)(void))unk_2D83BE0)();
  }
  v9 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
  v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v9);
  v11 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Can_t_add__Size_exceeded_);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v10, v11, 0);
  v12 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Pun_PhotonNetwork_SerializeViewBatch_Add__);
  v13 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v10, v12);
  return Photon_Pun_PhotonNetwork__SendSerializeViewBatch(v13);
}


// ===== Photon.Pun.PhotonNetwork :: private static void SendSerializeViewBatch(PhotonNetwork.SerializeViewBatch batch)
// RVA 0x56848A8-0x5684AA8
__int64 __fastcall Photon_Pun_PhotonNetwork__SendSerializeViewBatch(
        __int64 result,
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
  __int64 *v10; // x22
  void *v11; // x23
  __int64 v12; // x20
  __int64 v13; // x19
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x0
  char v18; // w8
  __int64 v19; // x2
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 v24; // x0
  int v25; // w8
  __int64 v26; // x9
  __int64 v27; // x0
  __int64 v28; // x21
  int v29; // w9
  __int64 *v30; // x8
  __int64 v31; // x0
  __int64 v32; // x22
  __int64 v33; // x0

  v12 = 115601408;
  v13 = result;
  if ( (unk_6E3F8F5 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    unk_6E3F8F5 = 1;
  }
  if ( v13 != 0 )
  {
    v14 = *(_QWORD *)(v13 + 24);
    if ( v14 != 0 )
    {
      if ( *(int *)(v14 + 24) < 3 )
        return result;
      v10 = &M_Photon_Pun_PhotonNetwork_TypeInfo;
      v15 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v15 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      }
      v16 = *(_QWORD *)(*(_QWORD *)(v15 + 184) + 488LL);
      if ( v16 != 0 )
      {
        v12 = *(_QWORD *)(v13 + 24);
        *(_BYTE *)(v16 + 17) = *(_BYTE *)(v13 + 16);
        v11 = &unk_6E4F608;
        HIDWORD(a10) = Photon_Pun_PhotonNetwork__get_ServerTimestamp();
        v17 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
        if ( v12 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_List_object___set_Item)(
            v12,
            0,
            v17,
            M_Method_System_Collections_Generic_List_object__set_Item__);
          v12 = *(_QWORD *)(v13 + 24);
          v18 = *(_BYTE *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 208LL);
          if ( v18 != 0 )
          {
            if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v18 = *(_BYTE *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 208LL);
            }
            LOBYTE(a10) = v18;
            v19 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a10);
            if ( v12 != 0 )
            {
LABEL_14:
              ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_List_object___set_Item)(
                v12,
                1,
                v19,
                M_Method_System_Collections_Generic_List_object__set_Item__);
              v24 = M_Photon_Pun_PhotonNetwork_TypeInfo;
              LODWORD(v11) = *(unsigned __int8 *)(v13 + 17);
              v12 = *(_QWORD *)(v13 + 24);
              if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) != 0 )
              {
                v25 = *(unsigned __int8 *)(v13 + 17);
LABEL_19:
                v26 = *(_QWORD *)(v24 + 184);
                v27 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
                v28 = *(_QWORD *)(v26 + 488);
                v29 = *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL);
                if ( v25 != 0 )
                {
                  if ( v29 == 0 )
                  {
                    ((void (*)(void))unk_2D83AB4)();
                    v27 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
                  }
                  v30 = *(__int64 **)(v27 + 184);
                }
                else
                {
                  if ( v29 == 0 )
                  {
                    ((void (*)(void))unk_2D83AB4)();
                    v27 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
                  }
                  v30 = (__int64 *)(*(_QWORD *)(v27 + 184) + 8LL);
                }
                v31 = *v10;
                v32 = *v30;
                if ( *(_DWORD *)(v31 + 228) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                if ( (_DWORD)v11 != 0 )
                  v33 = 4294967246LL;
                else
                  v33 = 4294967241LL;
                Photon_Pun_PhotonNetwork__RaiseEventInternal(v33, v12, v28, v32, v20, v21, v22, v23);
                return Photon_Pun_PhotonNetwork_SerializeViewBatch__Clear(v13);
              }
LABEL_18:
              ((void (*)(void))unk_2D83AB4)();
              v24 = *v10;
              v25 = *(unsigned __int8 *)(v13 + 17);
              goto LABEL_19;
            }
          }
          else
          {
            v19 = 0;
            if ( v12 != 0 )
              goto LABEL_14;
          }
        }
      }
    }
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_18;
  }
  return result;
}


// ===== PhotonNetwork.SerializeViewBatch :: public void Clear()
// RVA 0x5684AA8-0x5684BA8
__int64 __fastcall Photon_Pun_PhotonNetwork_SerializeViewBatch__Clear(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  int v3; // w2
  int v4; // w9
  int v5; // w21
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 v8; // x10
  __int64 v9; // x8
  __int64 v10; // x0
  __int64 v11; // x1
  __int64 v12; // x2

  v1 = result;
  if ( (unk_6E3F905 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__Add__);
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__Clear__);
    unk_6E3F905 = 1;
  }
  v2 = *(_QWORD *)(v1 + 24);
  if ( v2 == 0 )
  {
LABEL_15:
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_PhotonStream__SetWriteStream(v10, v11, v12);
  }
  v3 = *(_DWORD *)(v2 + 24);
  v4 = *(_DWORD *)(v2 + 28) + 1;
  *(_DWORD *)(v2 + 24) = 0;
  *(_DWORD *)(v2 + 28) = v4;
  if ( v3 >= 1 )
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v2 + 16), 0);
  if ( *(int *)(v1 + 36) >= 1 )
  {
    v5 = 0;
    while ( 1 )
    {
      v6 = *(_QWORD *)(v1 + 24);
      if ( v6 == 0 )
        break;
      v7 = *(_QWORD *)(v6 + 16);
      ++*(_DWORD *)(v6 + 28);
      if ( v7 == 0 )
        break;
      v8 = *(int *)(v6 + 24);
      if ( (unsigned int)v8 >= *(_DWORD *)(v7 + 24) )
      {
        result = ((__int64 (*)(void))System_Collections_Generic_List_object___AddWithResize)();
      }
      else
      {
        v9 = v7 + 8 * v8;
        *(_DWORD *)(v6 + 24) = v8 + 1;
        *(_QWORD *)(v9 + 32) = 0;
        result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v9 + 32, 0);
      }
      if ( ++v5 >= *(_DWORD *)(v1 + 36) )
        return result;
    }
    goto LABEL_15;
  }
  return result;
}


// ===== Photon.Pun.PhotonNetwork :: private static bool AlmostEquals(IList<object> lastData, IList<object> currentContent)
// RVA 0x5684F4C-0x5685204
bool __fastcall Photon_Pun_PhotonNetwork__AlmostEquals(__int64 a1, __int64 a2)
{
  _BOOL4 v4; // w22
  __int64 v5; // x8
  __int64 v6; // x9
  int *v7; // x10
  __int64 v8; // x0
  int v9; // w0
  __int64 v10; // x8
  int v11; // w21
  __int64 v12; // x9
  int *v13; // x10
  __int64 v14; // x0
  unsigned int i; // w21
  __int64 v16; // x8
  __int64 v17; // x9
  int *v18; // x10
  __int64 v19; // x0
  int v20; // w0
  __int64 v21; // x8
  __int64 v22; // x9
  int *v23; // x10
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x8
  __int64 v27; // x23
  __int64 v28; // x9
  int *v29; // x10
  __int64 v30; // x0
  __int64 v31; // x24

  if ( (unk_6E3F8FA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_ICollection_object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IList_object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F8FA = 1;
  }
  v4 = (a1 | a2) == 0;
  if ( a1 != 0 && a2 != 0 )
  {
    v5 = *(_QWORD *)a1;
    v6 = *(unsigned __int16 *)(*(_QWORD *)a1 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)a1 + 302LL) != 0 )
    {
      v7 = (int *)(*(_QWORD *)(v5 + 176) + 8LL);
      while ( *((_QWORD *)v7 - 1) != M_System_Collections_Generic_ICollection_object__TypeInfo )
      {
        --v6;
        v7 += 4;
        if ( v6 == 0 )
          goto LABEL_9;
      }
      v8 = v5 + 16LL * *v7 + 312;
    }
    else
    {
LABEL_9:
      v8 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
             a1,
             M_System_Collections_Generic_ICollection_object__TypeInfo,
             0);
    }
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))v8)(a1, *(_QWORD *)(v8 + 8));
    v10 = *(_QWORD *)a2;
    v11 = v9;
    v12 = *(unsigned __int16 *)(*(_QWORD *)a2 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)a2 + 302LL) != 0 )
    {
      v13 = (int *)(*(_QWORD *)(v10 + 176) + 8LL);
      while ( *((_QWORD *)v13 - 1) != M_System_Collections_Generic_ICollection_object__TypeInfo )
      {
        --v12;
        v13 += 4;
        if ( v12 == 0 )
          goto LABEL_15;
      }
      v14 = v10 + 16LL * *v13 + 312;
    }
    else
    {
LABEL_15:
      v14 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
              a2,
              M_System_Collections_Generic_ICollection_object__TypeInfo,
              0);
    }
    if ( v11 == (*(unsigned int (__fastcall **)(__int64, _QWORD))v14)(a2, *(_QWORD *)(v14 + 8)) )
    {
      for ( i = 0; ; ++i )
      {
        v16 = *(_QWORD *)a2;
        v17 = *(unsigned __int16 *)(*(_QWORD *)a2 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)a2 + 302LL) != 0 )
        {
          v18 = (int *)(*(_QWORD *)(v16 + 176) + 8LL);
          while ( *((_QWORD *)v18 - 1) != M_System_Collections_Generic_ICollection_object__TypeInfo )
          {
            --v17;
            v18 += 4;
            if ( v17 == 0 )
              goto LABEL_23;
          }
          v19 = v16 + 16LL * *v18 + 312;
        }
        else
        {
LABEL_23:
          v19 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                  a2,
                  M_System_Collections_Generic_ICollection_object__TypeInfo,
                  0);
        }
        v20 = (*(__int64 (__fastcall **)(__int64, _QWORD))v19)(a2, *(_QWORD *)(v19 + 8));
        v4 = (int)i >= v20;
        if ( (int)i >= v20 )
          break;
        v21 = *(_QWORD *)a2;
        v22 = *(unsigned __int16 *)(*(_QWORD *)a2 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)a2 + 302LL) != 0 )
        {
          v23 = (int *)(*(_QWORD *)(v21 + 176) + 8LL);
          while ( *((_QWORD *)v23 - 1) != M_System_Collections_Generic_IList_object__TypeInfo )
          {
            --v22;
            v23 += 4;
            if ( v22 == 0 )
              goto LABEL_31;
          }
          v24 = v21 + 16LL * *v23 + 312;
        }
        else
        {
LABEL_31:
          v24 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                  a2,
                  M_System_Collections_Generic_IList_object__TypeInfo,
                  0);
        }
        v25 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))v24)(a2, i, *(_QWORD *)(v24 + 8));
        v26 = *(_QWORD *)a1;
        v27 = v25;
        v28 = *(unsigned __int16 *)(*(_QWORD *)a1 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)a1 + 302LL) != 0 )
        {
          v29 = (int *)(*(_QWORD *)(v26 + 176) + 8LL);
          while ( *((_QWORD *)v29 - 1) != M_System_Collections_Generic_IList_object__TypeInfo )
          {
            --v28;
            v29 += 4;
            if ( v28 == 0 )
              goto LABEL_37;
          }
          v30 = v26 + 16LL * *v29 + 312;
        }
        else
        {
LABEL_37:
          v30 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                  a1,
                  M_System_Collections_Generic_IList_object__TypeInfo,
                  0);
        }
        v31 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))v30)(a1, i, *(_QWORD *)(v30 + 8));
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
        if ( (Photon_Pun_PhotonNetwork__AlmostEquals_0(v27, v31) & 1) == 0 )
          return v4;
      }
      return true;
    }
    else
    {
      return false;
    }
  }
  return v4;
}


// ===== Photon.Pun.PhotonNetwork :: private static List<object> DeltaCompressionWrite(List<object> previousContent, List<object> currentContent)
// RVA 0x5685204-0x56854C8
__int64 __fastcall Photon_Pun_PhotonNetwork__DeltaCompressionWrite(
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
  int v12; // w8
  __int64 v13; // x0
  int v14; // w27
  __int64 v15; // x21
  unsigned int v16; // w22
  __int64 v17; // x23
  __int64 v18; // x24
  unsigned int v19; // w23
  __int64 v20; // x0
  signed int v21; // w8
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0

  if ( (unk_6E3F8F8 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_int__Enqueue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_int__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_int___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Queue_int__TypeInfo);
    unk_6E3F8F8 = 1;
  }
  if ( a1 == 0 )
    return a2;
  if ( a2 == 0 )
    return a2;
  v12 = *(_DWORD *)(a1 + 24);
  if ( v12 != *(_DWORD *)(a2 + 24) )
    return a2;
  if ( v12 >= 4 )
  {
    BYTE4(a10) = 0;
    v13 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_List_object___set_Item)(
      a1,
      1,
      v13,
      M_Method_System_Collections_Generic_List_object__set_Item__);
    if ( *(int *)(a2 + 24) >= 4 )
    {
      v14 = 0;
      v15 = 0;
      v16 = 3;
      do
      {
        v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                a2,
                v16,
                M_Method_System_Collections_Generic_List_object__get_Item__);
        v18 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                a1,
                v16,
                M_Method_System_Collections_Generic_List_object__get_Item__);
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
        if ( (Photon_Pun_PhotonNetwork__AlmostEquals_0(v17, v18) & 1) != 0 )
        {
          ++v14;
          ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_List_object___set_Item)(
            a1,
            v16,
            0,
            M_Method_System_Collections_Generic_List_object__set_Item__);
        }
        else
        {
          ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_List_object___set_Item)(
            a1,
            v16,
            v17,
            M_Method_System_Collections_Generic_List_object__set_Item__);
          if ( v17 == 0 )
          {
            if ( v15 == 0 )
            {
              v19 = *(_DWORD *)(a2 + 24);
              v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Queue_int__TypeInfo);
              v20 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Queue_int____ctor_0)(
                      v15,
                      v19,
                      M_Method_System_Collections_Generic_Queue_int___ctor___0);
              if ( v15 == 0 )
              {
                v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
                return Photon_Pun_PhotonNetwork__OnSerializeRead(v26);
              }
            }
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Queue_int___Enqueue)(
              v15,
              v16,
              M_Method_System_Collections_Generic_Queue_int__Enqueue__);
          }
        }
        v21 = *(_DWORD *)(a2 + 24);
        ++v16;
      }
      while ( (int)v16 < v21 );
      if ( v14 < 1 )
        goto LABEL_25;
      if ( v14 == v21 - 3 )
        return 0;
      LOBYTE(a10) = 1;
      v23 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a10);
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_List_object___set_Item)(
        a1,
        1,
        v23,
        M_Method_System_Collections_Generic_List_object__set_Item__);
      if ( v15 != 0 )
      {
        v24 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Queue_int___ToArray)(
                v15,
                M_Method_System_Collections_Generic_Queue_int__ToArray__);
        ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_List_object___set_Item)(
          a1,
          2,
          v24,
          M_Method_System_Collections_Generic_List_object__set_Item__);
      }
    }
LABEL_25:
    v25 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
            a2,
            0,
            M_Method_System_Collections_Generic_List_object__get_Item__);
    ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_List_object___set_Item)(
      a1,
      0,
      v25,
      M_Method_System_Collections_Generic_List_object__set_Item__);
    return a1;
  }
  return 0;
}


// ===== Photon.Pun.PhotonNetwork :: private static void OnSerializeRead(object[] data, Player sender, int networkTime, short correctPrefix)
// RVA 0x56854C8-0x5685AD8
// local variable allocation has failed, the output may be wrong!
__int64 Photon_Pun_PhotonNetwork__OnSerializeRead(
        __int64 a1,
        void *a2,
        int a3,
        __int16 a4,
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
  __int64 v20; // x0
  __int64 v21; // x1
  __int64 v22; // x2
  __int64 v23; // x3
  __int64 v24; // x4
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7
  unsigned int v28; // w19
  int v29; // w8
  __int64 PhotonView; // x19
  __int64 result; // x0
  __int64 v32; // x0
  __int64 v33; // x8
  __int64 v34; // x19
  __int64 v35; // x8
  __int64 v36; // x0
  __int64 v37; // x19
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x24
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x23
  __int64 v44; // x23
  __int64 v45; // x8
  __int64 v46; // x0
  __int64 v47; // x20
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x19
  __int64 v52; // x0
  __int64 v53; // x20
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x19
  __int64 v57; // x0
  __int64 v58; // x1
  __int128 v59; // [xsp+0h] [xbp+0h] BYREF
  void *vr_top; // [xsp+10h] [xbp+10h]
  __int64 v61; // [xsp+20h] [xbp+20h] BYREF
  __int64 v62; // [xsp+28h] [xbp+28h]
  int v63; // [xsp+30h] [xbp+30h]
  __int64 v64; // [xsp+38h] [xbp+38h] BYREF
  gcc_va_list va; // [xsp+40h] [xbp+40h] OVERLAPPED BYREF

  LOWORD(va[0].__vr_offs) = a4;
  if ( (unk_6E3F8F7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ClientState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_byte__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___as_we_haven_t_received_a_full_packet_for_delta_compression);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___We_have_no_such_PhotonView__Ignore_this_if_you_re_joining_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____9);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Skipping_packet_for_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Received_OnSerialization_for_view_ID_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__with_prefix_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Our_prefix_is_);
    unk_6E3F8F7 = 1;
  }
  va_start(va, a16);
  HIDWORD(v64) = 0;
  if ( a1 == 0 )
    goto LABEL_56;
  if ( *(_DWORD *)(a1 + 24) == 0 )
  {
LABEL_57:
    v20 = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_58;
  }
  v20 = *(_QWORD *)(a1 + 32);
  if ( v20 == 0 )
    goto LABEL_56;
  if ( *(_QWORD *)(*(_QWORD *)v20 + 64LL) != *(_QWORD *)(unk_6E4F650 + 64LL) )
  {
LABEL_58:
    v57 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v20);
    return Photon_Pun_PhotonNetwork__DeltaCompressionRead(v57, v58);
  }
  v28 = *(_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
  v29 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
  va[0].__gr_offs = v28;
  if ( v29 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  PhotonView = Photon_Pun_PhotonNetwork__GetPhotonView(v28, v21, v22, v23, v24, v25, v26, v27);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(PhotonView, 0, 0) & 1) == 0 )
  {
    if ( PhotonView != 0 )
    {
      if ( (int)Photon_Pun_PhotonView__get_Prefix(PhotonView) < 1
        || (unsigned int)Photon_Pun_PhotonView__get_Prefix(PhotonView) == a4 )
      {
        if ( *(_BYTE *)(PhotonView + 32) != 0 )
        {
          v38 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v38 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          }
          v39 = *(_QWORD *)(*(_QWORD *)(v38 + 184) + 152LL);
          if ( v39 == 0 )
            goto LABEL_56;
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_byte___Contains)(
                     v39,
                     *(unsigned __int8 *)(PhotonView + 32),
                     M_Method_System_Collections_Generic_HashSet_byte__Contains__);
          if ( (result & 1) == 0 )
            return result;
        }
        if ( *(_DWORD *)(PhotonView + 72) != 1 )
          goto LABEL_34;
        v40 = *(_QWORD *)(PhotonView + 64);
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v41 = Photon_Pun_PhotonNetwork__DeltaCompressionRead(v40, a1);
        if ( v41 != 0 )
        {
          a1 = v41;
          *(_QWORD *)(PhotonView + 64) = v41;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(PhotonView + 64, v41);
LABEL_34:
          v42 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v42 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          }
          v43 = *(_QWORD *)(*(_QWORD *)(v42 + 184) + 480LL);
          if ( v43 != 0 )
          {
            *(_QWORD *)(v43 + 24) = a1;
            v44 = v43 + 24;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v44, a1);
            *(_BYTE *)(v44 + 12) = 0;
            *(_DWORD *)(v44 + 8) = 3;
            va[0].__gr_top = a2;
            ((void (__fastcall *)(void **, void *))unk_2D838E4)(&va[0].__gr_top, a2);
            LODWORD(va[0].__stack) = a3;
            va[0].__vr_top = (void *)PhotonView;
            ((void (__fastcall *)(void **, __int64))unk_2D838E4)(&va[0].__vr_top, PhotonView);
            v45 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
            v59 = *(_OWORD *)&va[0].__stack;
            vr_top = va[0].__vr_top;
            return Photon_Pun_PhotonView__DeserializeView(PhotonView, *(_QWORD *)(v45 + 480), &v59);
          }
          goto LABEL_56;
        }
        result = M_Photon_Pun_PhotonNetwork_TypeInfo;
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          result = M_Photon_Pun_PhotonNetwork_TypeInfo;
        }
        if ( *(int *)(*(_QWORD *)(result + 184) + 36LL) < 1 )
          return result;
        v52 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
        if ( v52 != 0 )
        {
          v53 = v52;
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))unk_296A484)(v52, 0, StringLiteral_Skipping_packet_for_);
          v54 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(PhotonView, 0);
          ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v53, 1, v54);
          ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(v53, 2, StringLiteral____9);
          HIDWORD(v64) = *(_DWORD *)(PhotonView + 148);
          v55 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&v64 + 4, 0);
          ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v53, 3, v55);
          ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(
            v53,
            4,
            StringLiteral___as_we_haven_t_received_a_full_packet_for_delta_compression);
          v56 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v53, 0);
          if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
          return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v56, 0);
        }
      }
      else
      {
        v46 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 6);
        if ( v46 != 0 )
        {
          v47 = v46;
          if ( *(_DWORD *)(v46 + 24) == 0 )
            goto LABEL_57;
          *(_QWORD *)(v46 + 32) = StringLiteral_Received_OnSerialization_for_view_ID_;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v46 + 32);
          v48 = ((__int64 (__fastcall *)(int *, _QWORD))System_Int32__ToString)(&va[0].__gr_offs, 0);
          if ( (*(_DWORD *)(v47 + 24) & 0xFFFFFFFE) == 0 )
            goto LABEL_57;
          *(_QWORD *)(v47 + 40) = v48;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v47 + 40, v48);
          if ( *(_DWORD *)(v47 + 24) <= 2u )
            goto LABEL_57;
          *(_QWORD *)(v47 + 48) = StringLiteral__with_prefix_;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v47 + 48);
          v49 = ((__int64 (__fastcall *)(int *, _QWORD))System_Int16__ToString)(&va[0].__vr_offs, 0);
          if ( (*(_DWORD *)(v47 + 24) & 0xFFFFFFFC) == 0 )
            goto LABEL_57;
          *(_QWORD *)(v47 + 56) = v49;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v47 + 56, v49);
          if ( *(_DWORD *)(v47 + 24) <= 4u )
            goto LABEL_57;
          *(_QWORD *)(v47 + 64) = StringLiteral___Our_prefix_is_;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v47 + 64);
          HIDWORD(v64) = Photon_Pun_PhotonView__get_Prefix(PhotonView);
          v50 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&v64 + 4, 0);
          if ( *(_DWORD *)(v47 + 24) <= 5u )
            goto LABEL_57;
          *(_QWORD *)(v47 + 72) = v50;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v47 + 72);
          v51 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v47, 0);
          if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
          return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v51, 0);
        }
      }
    }
LABEL_56:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_57;
  }
  result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( *(int *)(*(_QWORD *)(result + 184) + 36LL) >= 1 )
  {
    v32 = ((__int64 (__fastcall *)(int *, _QWORD))System_Int32__ToString)(&va[0].__gr_offs, 0);
    v33 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    v34 = v32;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
      v33 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v35 = *(_QWORD *)(*(_QWORD *)(v33 + 184) + 8LL);
    if ( v35 != 0 )
    {
      v63 = *(_DWORD *)(v35 + 156);
      v61 = M_Photon_Realtime_ClientState_TypeInfo;
      v62 = -1;
      v36 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&v61, 0);
      v37 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
              StringLiteral_Received_OnSerialization_for_view_ID_,
              v34,
              StringLiteral___We_have_no_such_PhotonView__Ignore_this_if_you_re_joining_,
              v36,
              0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v37, 0);
    }
    goto LABEL_56;
  }
  return result;
}


// ===== Photon.Pun.PhotonNetwork :: private static object[] DeltaCompressionRead(object[] lastOnSerializeDataReceived, object[] incomingData)
// RVA 0x5685AD8-0x5685C7C
__int64 __fastcall Photon_Pun_PhotonNetwork__DeltaCompressionRead(__int64 a1, _QWORD *a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  unsigned __int64 v6; // x8
  __int64 v7; // x21
  unsigned __int64 v8; // x22
  __int64 i; // x25
  char v10; // w0
  __int64 v11; // x23
  __int64 v12; // x0
  __int64 v14; // x0
  __int64 v15; // x0

  if ( (unk_6E3F8F9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Extensions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    unk_6E3F8F9 = 1;
  }
  if ( a2 == nullptr )
  {
LABEL_30:
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_31:
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v12);
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v14, 0);
    goto LABEL_32;
  }
  if ( (a2[3] & 0xFFFFFFFE) == 0 )
  {
LABEL_29:
    ((void (*)(void))unk_2D83BE8)();
    goto LABEL_30;
  }
  v4 = a2[5];
  if ( v4 == 0 )
    goto LABEL_30;
  if ( *(_QWORD *)(*(_QWORD *)v4 + 64LL) == *(_QWORD *)(unk_6E4F630 + 64LL) )
  {
    if ( *(_BYTE *)((__int64 (*)(void))unk_2D83AC0)() != 0 )
    {
      if ( a1 != 0 )
      {
        if ( *((_DWORD *)a2 + 6) > 2u )
        {
          v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a2[6], M_int___TypeInfo);
          v6 = a2[3];
          if ( (int)v6 >= 4 )
          {
            v7 = v5;
            v8 = 3;
            for ( i = 7; ; ++i )
            {
              if ( v7 == 0 )
                goto LABEL_17;
              if ( *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v10 = Photon_Realtime_Extensions__Contains(v7, v8);
              LODWORD(v6) = *((_DWORD *)a2 + 6);
              if ( (v10 & 1) == 0 )
              {
LABEL_17:
                if ( v8 >= (unsigned int)v6 )
                  goto LABEL_29;
                if ( a2[i] == 0 )
                {
                  if ( v8 >= *(unsigned int *)(a1 + 24) )
                    goto LABEL_29;
                  v11 = *(_QWORD *)(a1 + i * 8);
                  if ( v11 != 0 )
                  {
                    v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                            *(_QWORD *)(a1 + i * 8),
                            *(_QWORD *)(*a2 + 64LL));
                    if ( v12 == 0 )
                      goto LABEL_31;
                    v6 = *((unsigned int *)a2 + 6);
                  }
                  else
                  {
                    v6 = (unsigned int)v6;
                  }
                  if ( v8 >= v6 )
                    goto LABEL_29;
                  a2[i] = v11;
                  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(&a2[i], v11);
                  LODWORD(v6) = *((_DWORD *)a2 + 6);
                }
              }
              if ( (__int64)++v8 >= (int)v6 )
                return (__int64)a2;
            }
          }
          return (__int64)a2;
        }
        goto LABEL_29;
      }
      return 0;
    }
    return (__int64)a2;
  }
LABEL_32:
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v4);
  return Photon_Pun_PhotonStream__SetReadStream(v15);
}


// ===== Photon.Pun.PhotonNetwork :: private static bool AlmostEquals(object one, object two)
// RVA 0x5685DB8-0x568613C
__int64 __fastcall Photon_Pun_PhotonNetwork__AlmostEquals_0(__int64 a1, __int64 a2)
{
  __int64 v5; // x1
  __int64 v6; // x8
  float v7; // s8
  __int64 v8; // x0
  float v9; // s9
  float *v10; // x0
  __int64 v11; // x0
  float *v12; // x8
  float v13; // s8
  float v14; // s9
  float v15; // s10
  __int64 v16; // x0
  float v17; // s11
  float *v18; // x0
  __int64 v19; // x0
  float *v20; // x8
  float v21; // s8
  float v22; // s9
  __int64 v23; // x0
  float v24; // s10
  float *v25; // x0
  float *v26; // x8
  float v27; // s8
  float v28; // s11
  float v29; // s9
  float v30; // s10
  float *v31; // x0
  __int64 v32; // x0

  if ( (unk_6E3F8FB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PunExtensions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E3F8FB = 1;
  }
  if ( a1 == 0 || a2 == 0 )
    return (a1 | a2) == 0;
  if ( ((*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 312LL))(
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)a1 + 320LL))
      & 1) != 0 )
    return 1;
  v5 = *(_QWORD *)a1;
  v6 = M_UnityEngine_Vector3_TypeInfo;
  if ( *(_QWORD *)a1 != M_UnityEngine_Vector3_TypeInfo )
  {
    if ( v5 != M_UnityEngine_Vector2_TypeInfo )
    {
      if ( v5 == M_UnityEngine_Quaternion_TypeInfo )
      {
        v26 = (float *)((__int64 (__fastcall *)(__int64))unk_296BFE8)(a2);
        v27 = *v26;
        v28 = v26[3];
        v29 = v26[1];
        v30 = v26[2];
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( *(_DWORD *)(M_Photon_Pun_PunExtensions_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PunExtensions_TypeInfo);
        v31 = (float *)((__int64 (__fastcall *)(__int64, _QWORD))unk_296BFE8)(a1, M_UnityEngine_Quaternion_TypeInfo);
        if ( (Photon_Pun_PunExtensions__AlmostEquals_1(0, *v31, v31[1], v31[2], v31[3], v27, v29, v30, v28) & 1) != 0 )
          return 1;
      }
      else if ( v5 == unk_6E4F680 )
      {
        v7 = *(float *)((__int64 (__fastcall *)(__int64))unk_296BFE8)(a2);
        v8 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v8 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        }
        v9 = *(float *)(*(_QWORD *)(v8 + 184) + 52LL);
        if ( *(_DWORD *)(M_Photon_Pun_PunExtensions_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PunExtensions_TypeInfo);
        v10 = (float *)((__int64 (__fastcall *)(__int64, _QWORD))unk_296BFE8)(a1, unk_6E4F680);
        if ( (Photon_Pun_PunExtensions__AlmostEquals_2(0, *v10, v7, v9) & 1) != 0 )
          return 1;
      }
      return 0;
    }
    v19 = a2;
    if ( *(_QWORD *)(*(_QWORD *)a2 + 64LL) != *(_QWORD *)(v5 + 64) )
      goto LABEL_41;
    v20 = (float *)((__int64 (__fastcall *)(__int64))unk_2D83AC0)(a2);
    v21 = *v20;
    v22 = v20[1];
    v23 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v23 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v24 = *(float *)(*(_QWORD *)(v23 + 184) + 44LL);
    if ( *(_DWORD *)(M_Photon_Pun_PunExtensions_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PunExtensions_TypeInfo);
    if ( *(_QWORD *)(*(_QWORD *)a1 + 64LL) == *(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 64LL) )
    {
      v25 = (float *)((__int64 (__fastcall *)(__int64))unk_2D83AC0)(a1);
      return (Photon_Pun_PunExtensions__AlmostEquals_0(0, *v25, v25[1], v21, v22, v24) & 1) != 0;
    }
LABEL_40:
    v19 = a1;
LABEL_41:
    v11 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v19);
    goto LABEL_42;
  }
  v11 = a2;
  if ( *(_QWORD *)(*(_QWORD *)a2 + 64LL) == *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 64LL) )
  {
    v12 = (float *)((__int64 (__fastcall *)(__int64))unk_2D83AC0)(a2);
    v13 = *v12;
    v14 = v12[1];
    v15 = v12[2];
    v16 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v16 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v17 = *(float *)(*(_QWORD *)(v16 + 184) + 44LL);
    if ( *(_DWORD *)(M_Photon_Pun_PunExtensions_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PunExtensions_TypeInfo);
    if ( *(_QWORD *)(*(_QWORD *)a1 + 64LL) == *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 64LL) )
    {
      v18 = (float *)((__int64 (__fastcall *)(__int64))unk_2D83AC0)(a1);
      return (Photon_Pun_PunExtensions__AlmostEquals(0, *v18, v18[1], v18[2], v13, v14, v15, v17) & 1) != 0;
    }
    goto LABEL_40;
  }
LABEL_42:
  v32 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v11, v6);
  return Photon_Pun_PhotonNetwork__GetMethod(v32);
}


// ===== Photon.Pun.PhotonNetwork :: internal static bool GetMethod(MonoBehaviour monob, string methodType, out MethodInfo mi)
// RVA 0x568613C-0x56862C4
__int64 __fastcall Photon_Pun_PhotonNetwork__GetMethod(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // x21
  __int64 Methods; // x0
  __int64 v8; // x21
  unsigned int v9; // w22
  __int64 v10; // x0
  __int64 v11; // x23
  __int64 v12; // x0
  __int64 v14; // x0

  if ( (unk_6E3F8FC & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_MethodInfo__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_MethodInfo__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SupportClass_TypeInfo);
    unk_6E3F8FC = 1;
  }
  *a3 = 0;
  ((void (__fastcall *)(__int64 *, _QWORD))unk_2D838E4)(a3, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0) & 1) != 0
    || (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0) & 1) != 0 )
  {
    return 0;
  }
  if ( a1 != 0 )
  {
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(a1, 0);
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_ExitGames_Client_Photon_SupportClass_TypeInfo);
    Methods = ExitGames_Client_Photon_SupportClass__GetMethods(v6, 0);
    if ( Methods != 0 )
    {
      v8 = Methods;
      if ( *(int *)(Methods + 24) >= 1 )
      {
        v9 = 0;
        while ( 1 )
        {
          v10 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                  v8,
                  v9,
                  M_Method_System_Collections_Generic_List_MethodInfo__get_Item__);
          if ( v10 == 0 )
            break;
          v11 = v10;
          v12 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 440LL))(
                  v10,
                  *(_QWORD *)(*(_QWORD *)v10 + 448LL));
          if ( v12 == 0 )
            break;
          if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Equals_0)(v12, a2, 0) & 1) != 0 )
          {
            *a3 = v11;
            ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a3, v11);
            return 1;
          }
          if ( (signed int)++v9 >= *(_DWORD *)(v8 + 24) )
            return 0;
        }
        goto LABEL_19;
      }
      return 0;
    }
  }
LABEL_19:
  v14 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_SceneManagerHelper__get_ActiveSceneBuildIndex(v14);
}


// ===== Photon.Pun.PhotonNetwork :: private static void OnEvent(EventData photonEvent)
// RVA 0x568632C-0x5687CB8
// local variable allocation has failed, the output may be wrong!
void Photon_Pun_PhotonNetwork__OnEvent(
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
  __int64 PhotonView; // x20
  __int64 v17; // x22
  __int64 v18; // x19
  int Sender; // w0
  __int64 v21; // x1
  __int64 v22; // x2
  __int64 v23; // x3
  __int64 v24; // x4
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7
  double v28; // d0
  double v29; // d1
  double v30; // d2
  double v31; // d3
  double v32; // d4
  double v33; // d5
  double v34; // d6
  double v35; // d7
  __int64 v36; // x0
  __int64 v37; // x8
  __int64 v38; // x0
  unsigned int v39; // w8
  __int64 v40; // x2
  __int64 v41; // x3
  __int64 v42; // x4
  __int64 v43; // x5
  __int64 v44; // x6
  __int64 v45; // x7
  __int64 v46; // x9
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x1
  __int64 v50; // x2
  __int64 v51; // x3
  __int64 v52; // x4
  __int64 v53; // x5
  __int64 v54; // x6
  __int64 v55; // x7
  int v56; // w9
  __int64 v57; // x8
  __int64 v58; // x0
  int v59; // w9
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 v63; // x0
  int v64; // w8
  __int64 v65; // x0
  int v66; // w19
  __int64 v67; // x0
  bool v68; // zf
  __int64 v69; // x0
  __int64 v70; // x0
  _QWORD *v71; // x8
  __int64 v72; // x0
  __int64 v73; // x0
  __int64 Item; // x0
  __int64 v75; // x0
  unsigned int *v76; // x8
  unsigned __int8 *v77; // x0
  int v78; // w8
  __int64 v79; // x0
  __int64 v80; // x2
  __int64 v81; // x3
  __int64 v82; // x4
  __int64 v83; // x5
  __int64 v84; // x6
  __int64 v85; // x7
  __int64 v86; // x20
  __int64 v87; // x10
  __int64 v88; // x0
  __int64 v89; // x0
  __int64 v90; // x3
  __int64 v91; // x4
  __int64 v92; // x5
  __int64 v93; // x6
  __int64 v94; // x7
  __int64 v95; // x10
  __int64 v96; // x0
  __int64 v97; // x2
  __int64 v98; // x3
  __int64 v99; // x4
  __int64 v100; // x5
  __int64 v101; // x6
  __int64 v102; // x7
  unsigned int v103; // w19
  double v104; // d0
  double v105; // d1
  double v106; // d2
  double v107; // d3
  double v108; // d4
  double v109; // d5
  double v110; // d6
  double v111; // d7
  int v112; // w8
  unsigned int v113; // w0
  __int64 v114; // x0
  __int64 v115; // x1
  __int64 v116; // x2
  __int64 v117; // x3
  __int64 v118; // x4
  __int64 v119; // x5
  __int64 v120; // x6
  __int64 v121; // x7
  __int64 v122; // x0
  __int64 v123; // x0
  __int64 v124; // x0
  __int64 v125; // x0
  __int64 v126; // x0
  __int64 v127; // x1
  __int64 v128; // x2
  __int64 v129; // x3
  __int64 v130; // x4
  __int64 v131; // x5
  __int64 v132; // x6
  __int64 v133; // x7
  int v134; // w26
  unsigned int v135; // w8
  unsigned int v136; // w9
  signed int v137; // w28
  unsigned int v138; // w23
  __int64 v139; // x0
  __int64 v140; // x0
  __int64 v141; // x23
  __int64 v142; // x0
  __int64 v143; // x0
  __int64 v144; // x0
  __int64 v145; // x23
  __int64 v146; // x0
  __int64 v147; // x24
  __int64 v148; // x0
  __int64 v149; // x8
  void *v150; // x1
  __int64 v151; // x1
  __int64 v152; // x0
  __int64 v153; // x0
  __int64 v154; // x0
  __int64 v155; // x0
  _DWORD *v156; // x0
  __int64 v157; // x1
  __int64 v158; // x2
  __int64 v159; // x3
  __int64 v160; // x4
  __int64 v161; // x5
  __int64 v162; // x6
  __int64 v163; // x7
  int v164; // w8
  unsigned int v165; // w23
  int v166; // w26
  __int64 v167; // x0
  __int64 v168; // x0
  __int64 CustomData; // x0
  __int64 v170; // x3
  __int64 v171; // x4
  __int64 v172; // x5
  __int64 v173; // x6
  __int64 v174; // x7
  __int64 v175; // x9
  int v176; // w1
  __int64 v177; // x8
  __int64 v178; // x19
  __int64 v179; // x0
  __int64 v180; // x0
  __int64 v181; // x26
  __int64 v182; // x0
  __int64 v183; // x4
  __int64 v184; // x5
  __int64 v185; // x6
  __int64 v186; // x7
  double v187; // d0
  double v188; // d1
  double v189; // d2
  double v190; // d3
  double v191; // d4
  double v192; // d5
  double v193; // d6
  double v194; // d7
  __int64 v195; // x23
  __int64 v196; // x9
  __int64 v197; // x0
  __int64 v198; // x0
  __int64 v199; // x24
  __int64 v200; // x0
  __int64 v201; // x23
  __int64 v202; // x0
  __int64 v203; // x23
  __int64 v204; // x0
  __int64 v205; // x23
  __int64 v206; // x8
  __int64 v207; // x23
  _QWORD *v208; // x8
  __int64 v209; // x19
  __int64 v210; // x0
  __int64 v211; // x19
  __int64 v212; // x0
  __int64 v213; // x0
  __int64 v214; // x20
  __int64 v215; // x20
  __int64 v216; // x20
  __int64 v217; // x0
  __int64 v218; // x1
  __int64 v219; // x20
  __int64 v220; // x1
  __int64 v221; // x0
  __int64 v222; // x8
  __int64 v223; // x0
  __int64 v224; // x1
  __int64 v225; // x0
  __int64 v226; // x0
  __int64 v227; // x19
  __int64 v228; // x24
  __int64 v229; // x0
  __int64 v230; // x24
  __int64 v231; // x24
  int v232; // w8
  __int64 v233; // x0
  __int64 v234; // x8
  __int64 v235; // x0
  __int64 v236; // x0
  __int64 v237; // x19
  __int64 v238; // x0
  __int64 v239; // x0
  __int64 v240; // x0
  __int64 v241; // x0
  __int64 v242; // x19
  int v243; // w1
  __int64 v244; // x19
  __int64 v245; // x0
  __int64 v246; // x0
  __int64 v247; // [xsp+0h] [xbp+0h]
  __int64 v248; // [xsp+8h] [xbp+8h] BYREF
  __int64 p_vr_top; // [xsp+10h] [xbp+10h]
  unsigned int *v250; // [xsp+18h] [xbp+18h]
  __int128 v251; // [xsp+20h] [xbp+20h] BYREF
  gcc_va_list va; // [xsp+30h] [xbp+30h] OVERLAPPED BYREF
  gcc_va_list va1; // [xsp+50h] [xbp+50h] OVERLAPPED BYREF
  __int128 v254; // [xsp+70h] [xbp+70h]
  __int128 v255; // [xsp+80h] [xbp+80h]
  __int128 v256; // [xsp+90h] [xbp+90h]
  __int128 v257; // [xsp+A0h] [xbp+A0h]

  va_start(va, a16);
  v247 = va_arg(va, _QWORD);
  v248 = va_arg(va, _QWORD);
  p_vr_top = va_arg(va, _QWORD);
  v250 = va_arg(va, unsigned int *);
  *(_QWORD *)&v251 = va_arg(va, _QWORD);
  *((_QWORD *)&v251 + 1) = va_arg(va, _QWORD);
  va[0].__stack = va_arg(va, void *);
  va[0].__gr_top = va_arg(va, void *);
  va[0].__vr_top = va_arg(va, void *);
  *(_QWORD *)&va[0].__gr_offs = va_arg(va, _QWORD);
  va1[0].__stack = va_arg(va, void *);
  va1[0].__gr_top = va_arg(va, void *);
  va1[0].__vr_top = va_arg(va, void *);
  *(_QWORD *)&va1[0].__gr_offs = va_arg(va, _QWORD);
  *(_QWORD *)&v254 = va_arg(va, _QWORD);
  *((_QWORD *)&v254 + 1) = va_arg(va, _QWORD);
  *(_QWORD *)&v255 = va_arg(va, _QWORD);
  *((_QWORD *)&v255 + 1) = va_arg(va, _QWORD);
  *(_QWORD *)&v256 = va_arg(va, _QWORD);
  *((_QWORD *)&v256 + 1) = va_arg(va, _QWORD);
  *(_QWORD *)&v257 = va_arg(va, _QWORD);
  *((_QWORD *)&v257 + 1) = va_arg(va, _QWORD);
  va_end(va);
  v18 = 115601408;
  if ( (unk_6E3F8FF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_PhotonView__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_PhotonView__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_PhotonView__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__PhotonView__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_OwnershipOption_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Sent_by_actorNr__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_find_a_PhotonView_with_ID__0__for_incoming_Ownersh);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ev_OwnershipTransfer__ViewID_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ev_Destroy_Failed__Could_not_find_PhotonView_with_instantiat);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral____photonView_has_OwnershipTransfer_set_to_OwnershipOption_F);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ownership_mode____);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Time__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Ignoring_request_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Can_t_find_PhotonView_of_incoming_OwnershipRequest__ViewId_n);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_find_a_PhotonView_with_ID__0__for_incoming_Ownersh_0);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_active);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_incoming_OwnershipTransfer_attempt_for__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__is_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_inactive);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_CloseConnection_received_from_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___That_player_is_not_the_Master_Client__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OwnershipRequest__actorNr__0__requests_view__1__from__2___cu);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral____photonView_has_OwnershipTransfer_set_to_OwnershipOption_R);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___PhotonNetwork_EnableCloseConnection_is_false__Ignoring_the);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__to__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____79);
    unk_6E3F8FF = 1;
  }
  va_start(va1, a16);
  va_start(va, a16);
  if ( a1 == 0 )
    goto LABEL_320;
  Sender = ExitGames_Client_Photon_EventData__get_Sender(a1, 0, a3, a4, a5, a6, a7, a8);
  PhotonView = (unsigned int)Sender;
  va1[0].__vr_offs = Sender;
  if ( Sender < 1 )
    goto LABEL_13;
  v36 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v36 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v37 = *(_QWORD *)(*(_QWORD *)(v36 + 184) + 8LL);
  if ( v37 == 0 )
    goto LABEL_320;
  if ( *(_QWORD *)(v37 + 296) != 0 )
  {
    if ( *(_DWORD *)(v36 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v37 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL);
      if ( v37 == 0 )
        goto LABEL_320;
    }
    v38 = *(_QWORD *)(v37 + 296);
    if ( v38 == 0 )
      goto LABEL_320;
    v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v38 + 472LL))(
            v38,
            (unsigned int)PhotonView,
            0,
            *(_QWORD *)(*(_QWORD *)v38 + 480LL));
  }
  else
  {
LABEL_13:
    v18 = 0;
  }
  v39 = *(unsigned __int8 *)(a1 + 16);
  if ( v39 <= 0xCE )
  {
    if ( *(unsigned __int8 *)(a1 + 16) > 0xCAu )
    {
      if ( v39 == 203 )
      {
        v114 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v114 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        }
        if ( *(_BYTE *)(*(_QWORD *)(v114 + 184) + 40LL) != 0 )
        {
          if ( v18 != 0 && Photon_Realtime_Player__get_IsMasterClient(v18) )
          {
            v122 = M_Photon_Pun_PhotonNetwork_TypeInfo;
            if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v122 = M_Photon_Pun_PhotonNetwork_TypeInfo;
            }
            if ( *(_BYTE *)(*(_QWORD *)(v122 + 184) + 40LL) != 0 )
            {
              if ( *(_DWORD *)(v122 + 228) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              Photon_Pun_PhotonNetwork__LeaveRoom(
                false,
                v115,
                v116,
                v117,
                v118,
                v119,
                v120,
                v121,
                v247,
                v248,
                p_vr_top,
                (int)v250);
            }
            return;
          }
          v217 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
          if ( v217 == 0 )
            goto LABEL_320;
          PhotonView = v217;
          if ( *(_DWORD *)(v217 + 24) == 0 )
            goto LABEL_319;
          *(_QWORD *)(v217 + 32) = StringLiteral_CloseConnection_received_from_;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v217 + 32);
          v218 = v18 != 0
               ? (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 360LL))(
                   v18,
                   *(_QWORD *)(*(_QWORD *)v18 + 368LL))
               : 0LL;
          if ( (*(_DWORD *)(PhotonView + 24) & 0xFFFFFFFE) == 0 )
            goto LABEL_319;
          *(_QWORD *)(PhotonView + 40) = v218;
          v18 = PhotonView + 40;
          ((void (__fastcall *)(__int64))unk_2D838E4)(PhotonView + 40);
          if ( *(_DWORD *)(PhotonView + 24) <= 2u )
            goto LABEL_319;
          *(_QWORD *)(PhotonView + 48) = StringLiteral___That_player_is_not_the_Master_Client__;
          ((void (__fastcall *)(__int64))unk_2D838E4)(PhotonView + 48);
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          Photon_Pun_PhotonNetwork__get_MasterClient();
          v224 = v223 != 0
               ? (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v223 + 360LL))(
                   v223,
                   *(_QWORD *)(*(_QWORD *)v223 + 368LL))
               : 0LL;
          if ( (*(_DWORD *)(PhotonView + 24) & 0xFFFFFFFC) == 0 )
            goto LABEL_319;
          *(_QWORD *)(PhotonView + 56) = v224;
          v18 = PhotonView + 56;
          ((void (__fastcall *)(__int64))unk_2D838E4)(PhotonView + 56);
          if ( *(_DWORD *)(PhotonView + 24) <= 4u )
            goto LABEL_319;
          *(_QWORD *)(PhotonView + 64) = StringLiteral__is_;
          ((void (__fastcall *)(__int64))unk_2D838E4)(PhotonView + 64);
          ((void (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(PhotonView, 0);
        }
        else
        {
          v219 = StringLiteral_CloseConnection_received_from_;
          if ( v18 != 0 )
            v220 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 360LL))(
                     v18,
                     *(_QWORD *)(*(_QWORD *)v18 + 368LL));
          else
            v220 = 0;
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_String__Concat_4)(
            v219,
            v220,
            StringLiteral___PhotonNetwork_EnableCloseConnection_is_false__Ignoring_the,
            0);
        }
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
        JUMPOUT(0x62A6F24);
      }
      if ( v39 == 204 )
      {
        CustomData = ExitGames_Client_Photon_EventData__get_CustomData(a1, 0);
        v18 = CustomData;
        if ( CustomData != 0 )
        {
          v175 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_Hashtable_TypeInfo + 304LL);
          if ( *(unsigned __int8 *)(*(_QWORD *)CustomData + 304LL) < (unsigned int)v175
            || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)CustomData + 200LL) + 8 * v175 - 8) != M_ExitGames_Client_Photon_Hashtable_TypeInfo )
          {
            goto LABEL_327;
          }
        }
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( v18 == 0 )
          goto LABEL_320;
        Item = ExitGames_Client_Photon_Hashtable__get_Item(
                 v18,
                 *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 288LL),
                 0,
                 v170,
                 v171,
                 v172,
                 v173,
                 v174);
        if ( Item == 0 )
          goto LABEL_320;
        if ( *(_QWORD *)(*(_QWORD *)Item + 64LL) == *(_QWORD *)(unk_6E4F650 + 64LL) )
        {
          v176 = *(_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
          va1[0].__vr_top = nullptr;
          v177 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
          va1[0].__gr_offs = v176;
          if ( *(_QWORD *)(v177 + 176) != 0 )
          {
            if ( (((__int64 (*)(void))ExitGames_Client_Photon_NonAllocDictionary_int__object___TryGetValue)() & 1) == 0 )
            {
              v209 = ((__int64 (__fastcall *)(int *, _QWORD))System_Int32__ToString)(&va1[0].__gr_offs, 0);
              v210 = ((__int64 (__fastcall *)(int *, _QWORD))System_Int32__ToString)(&va1[0].__vr_offs, 0);
              v211 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
                       StringLiteral_Ev_Destroy_Failed__Could_not_find_PhotonView_with_instantiat,
                       v209,
                       StringLiteral___Sent_by_actorNr__,
                       v210,
                       0);
              if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v211, 0);
              return;
            }
            if ( va1[0].__vr_top != nullptr )
            {
              v178 = ((__int64 (__fastcall *)(void *, _QWORD))UnityEngine_Component__get_gameObject)(va1[0].__vr_top, 0);
              if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
              Photon_Pun_PhotonNetwork__RemoveInstantiatedGO(v178, 1);
              return;
            }
          }
          goto LABEL_320;
        }
        goto LABEL_324;
      }
      if ( v39 != 206 )
        return;
    }
    else
    {
      if ( v39 == 200 )
      {
        v86 = ExitGames_Client_Photon_EventData__get_CustomData(a1, 0);
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
        if ( v86 != 0
          && (v87 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_Hashtable_TypeInfo + 304LL),
              *(unsigned __int8 *)(*(_QWORD *)v86 + 304LL) >= (unsigned int)v87) )
        {
          if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v86 + 200LL) + 8 * v87 - 8) == M_ExitGames_Client_Photon_Hashtable_TypeInfo )
            v88 = v86;
          else
            v88 = 0;
        }
        else
        {
          v88 = 0;
        }
        Photon_Pun_PhotonNetwork__ExecuteRpc(
          v88,
          v18,
          v80,
          v81,
          v82,
          v83,
          v84,
          v85,
          v247,
          v248,
          p_vr_top,
          v250,
          v251,
          (__int64)va[0].__stack,
          *(__int128 *)&va[0].__vr_top,
          (__int64)va1[0].__stack,
          (_DWORD *)va1[0].__gr_top,
          (__int64)va1[0].__vr_top,
          *(__int64 *)&va1[0].__gr_offs);
        return;
      }
      if ( v39 != 201 )
      {
        if ( v39 != 202 )
          return;
        PhotonView = ExitGames_Client_Photon_EventData__get_CustomData(a1, 0);
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
        if ( PhotonView == 0
          || (v46 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_Hashtable_TypeInfo + 304LL),
              *(unsigned __int8 *)(*(_QWORD *)PhotonView + 304LL) >= (unsigned int)v46)
          && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)PhotonView + 200LL) + 8 * v46 - 8) == M_ExitGames_Client_Photon_Hashtable_TypeInfo )
        {
          Photon_Pun_PhotonNetwork__NetworkInstantiate(
            PhotonView,
            v18,
            v40,
            v41,
            v42,
            v43,
            v44,
            v45,
            v247,
            v248,
            p_vr_top,
            v251,
            *(__int128 *)&va[0].__stack,
            *(__int128 *)&va[0].__vr_top,
            *(__int128 *)&va1[0].__stack,
            *(__int128 *)&va1[0].__vr_top,
            v254,
            v255,
            v256,
            v257);
          return;
        }
        goto LABEL_326;
      }
    }
    v72 = ExitGames_Client_Photon_EventData__get_Item(a1, 245, 0, v23, v24, v25, v26, v27);
    if ( v72 == 0 )
      goto LABEL_320;
    a1 = v72;
    v17 = M_object___TypeInfo;
    v73 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v72, M_object___TypeInfo);
    if ( v73 != 0 )
    {
      PhotonView = v73;
      if ( *(_DWORD *)(v73 + 24) != 0 )
      {
        Item = *(_QWORD *)(v73 + 32);
        if ( Item == 0 )
          goto LABEL_320;
        v17 = (__int64)&unk_6E4F608;
        if ( *(_QWORD *)(*(_QWORD *)Item + 64LL) != *(_QWORD *)(unk_6E4F650 + 64LL) )
          goto LABEL_324;
        v75 = ((__int64 (*)(void))unk_2D83AC0)();
        if ( (*(_QWORD *)(PhotonView + 24) & 0xFFFFFFFELL) != 0 )
        {
          v76 = (unsigned int *)v75;
          Item = *(_QWORD *)(PhotonView + 40);
          a1 = *v76;
          if ( Item == 0 )
          {
            v17 = 0;
            v78 = *(_QWORD *)(PhotonView + 24);
            goto LABEL_198;
          }
          if ( *(_QWORD *)(*(_QWORD *)Item + 64LL) == *(_QWORD *)(unk_6E4F620 + 64LL) )
          {
            v77 = (unsigned __int8 *)((__int64 (*)(void))unk_2D83AC0)();
            v78 = *(_DWORD *)(PhotonView + 24);
            v17 = *v77;
LABEL_198:
            if ( v78 < 3 )
              return;
            v181 = 6;
            while ( v181 - 4 < (unsigned __int64)(unsigned int)v78 )
            {
              v182 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                       *(_QWORD *)(PhotonView + 8 * v181),
                       M_object___TypeInfo);
              if ( v182 != 0 )
              {
                v195 = v182;
                if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                Photon_Pun_PhotonNetwork__OnSerializeRead(
                  v195,
                  (void *)v18,
                  a1,
                  v17,
                  v183,
                  v184,
                  v185,
                  v186,
                  v187,
                  v188,
                  v189,
                  v190,
                  v191,
                  v192,
                  v193,
                  v194);
                v78 = *(_DWORD *)(PhotonView + 24);
                v196 = v181 - 3;
                ++v181;
                if ( v196 < v78 )
                  continue;
              }
              return;
            }
            goto LABEL_319;
          }
LABEL_324:
          ((void (__fastcall *)(__int64))unk_2D83F60)(Item);
          goto LABEL_325;
        }
      }
LABEL_319:
      ((void (*)(void))unk_2D83BE8)();
      goto LABEL_320;
    }
LABEL_325:
    ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(a1, v17);
LABEL_326:
    ((void (__fastcall *)(__int64))unk_2D83F60)(PhotonView);
LABEL_327:
    ((void (__fastcall *)(__int64))unk_2D83F60)(v18);
    goto LABEL_328;
  }
  if ( *(unsigned __int8 *)(a1 + 16) <= 0xD3u )
  {
    if ( v39 != 207 )
    {
      if ( v39 != 209 )
      {
        if ( v39 != 210 )
          return;
        v47 = ExitGames_Client_Photon_EventData__get_CustomData(a1, 0);
        if ( v47 == 0 )
          goto LABEL_320;
        PhotonView = v47;
        a1 = M_int___TypeInfo;
        v48 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v47, M_int___TypeInfo);
        if ( v48 == 0 )
        {
LABEL_328:
          v241 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(PhotonView, a1);
          v242 = v241;
          if ( v243 != 1 )
          {
LABEL_331:
            ((void (__fastcall *)(__int64 *))unk_2CF21F0)(&v248);
            v245 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v242);
            v246 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v245);
            Photon_Pun_PhotonView__get_IsOwnerActive(v246);
            return;
          }
          v244 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v241);
          v248 = v244;
          ((void (*)(void))__cxa_end_catch)();
          ((void (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose)(
            p_vr_top,
            M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__Dispose__);
          if ( v244 != 0 )
          {
            v242 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v244);
            goto LABEL_331;
          }
          return;
        }
        v56 = *(_DWORD *)(v48 + 24);
        v57 = v48;
        if ( v56 == 0 )
          goto LABEL_319;
        PhotonView = *(unsigned int *)(v48 + 32);
        LODWORD(va1[0].__gr_top) = *(_DWORD *)(v48 + 32);
        if ( v56 == 1 )
          goto LABEL_319;
        v58 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        v59 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
        HIDWORD(va1[0].__stack) = *(_DWORD *)(v57 + 36);
        if ( v59 == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v58 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        }
        if ( *(int *)(*(_QWORD *)(v58 + 184) + 36LL) >= 1 )
        {
          v60 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 6);
          if ( v60 == 0 )
            goto LABEL_320;
          PhotonView = v60;
          if ( *(_DWORD *)(v60 + 24) == 0 )
            goto LABEL_319;
          *(_QWORD *)(v60 + 32) = StringLiteral_Ev_OwnershipTransfer__ViewID_;
          a1 = v60 + 32;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v60 + 32);
          v61 = ((__int64 (__fastcall *)(void **, _QWORD))System_Int32__ToString)(&va1[0].__gr_top, 0);
          if ( (*(_DWORD *)(PhotonView + 24) & 0xFFFFFFFE) == 0 )
            goto LABEL_319;
          *(_QWORD *)(PhotonView + 40) = v61;
          a1 = PhotonView + 40;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(PhotonView + 40, v61);
          if ( *(_DWORD *)(PhotonView + 24) <= 2u )
            goto LABEL_319;
          *(_QWORD *)(PhotonView + 48) = StringLiteral__to__;
          a1 = PhotonView + 48;
          ((void (__fastcall *)(__int64))unk_2D838E4)(PhotonView + 48);
          v62 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&va1[0].__stack + 4, 0);
          if ( (*(_DWORD *)(PhotonView + 24) & 0xFFFFFFFC) == 0 )
            goto LABEL_319;
          *(_QWORD *)(PhotonView + 56) = v62;
          a1 = PhotonView + 56;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(PhotonView + 56, v62);
          if ( *(_DWORD *)(PhotonView + 24) <= 4u )
            goto LABEL_319;
          *(_QWORD *)(PhotonView + 64) = StringLiteral__Time__;
          a1 = PhotonView + 64;
          ((void (__fastcall *)(__int64))unk_2D838E4)(PhotonView + 64);
          LODWORD(va1[0].__stack) = (int)((__int64 (__fastcall *)(_QWORD))System_Environment__get_TickCount)(0) % 1000;
          v63 = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Int32__ToString)(va1, 0);
          if ( *(_DWORD *)(PhotonView + 24) <= 5u )
            goto LABEL_319;
          *(_QWORD *)(PhotonView + 72) = v63;
          ((void (__fastcall *)(__int64))unk_2D838E4)(PhotonView + 72);
          PhotonView = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(PhotonView, 0);
          if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(PhotonView, 0);
          LODWORD(PhotonView) = va1[0].__gr_top;
          v58 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        }
        if ( *(_DWORD *)(v58 + 228) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        PhotonView = Photon_Pun_PhotonNetwork__GetPhotonView(
                       (unsigned int)PhotonView,
                       v49,
                       v50,
                       v51,
                       v52,
                       v53,
                       v54,
                       v55);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(PhotonView, 0, 0) & 1) == 0 )
        {
          v212 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v212 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          }
          if ( (*(_DWORD *)(*(_QWORD *)(v212 + 184) + 36LL) & 0x80000000) != 0 )
            return;
          v18 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
          a1 = (__int64)&unk_6E4F608;
          LODWORD(v248) = va1[0].__gr_top;
          v213 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &v248);
          if ( v18 != 0 )
          {
            v214 = v213;
            ((void (__fastcall *)(__int64, __int64))unk_296A450)(v18, v213);
            ((void (__fastcall *)(__int64, _QWORD, __int64))unk_296A484)(v18, 0, v214);
            HIDWORD(v251) = HIDWORD(va1[0].__stack);
            v215 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&v251 + 12);
            ((void (__fastcall *)(__int64, __int64))unk_296A450)(v18, v215);
            ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v18, 1, v215);
            DWORD2(v251) = va1[0].__vr_offs;
            v216 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&v251 + 8);
            ((void (__fastcall *)(__int64, __int64))unk_296A450)(v18, v216);
            ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v18, 2, v216);
            if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogErrorFormat)(
              StringLiteral_Failed_to_find_a_PhotonView_with_ID__0__for_incoming_Ownersh,
              v18,
              0);
            return;
          }
          goto LABEL_320;
        }
        if ( PhotonView != 0 )
        {
          v64 = *(_DWORD *)(PhotonView + 80);
          if ( v64 == 1 || v64 == 2 && (v18 == *(_QWORD *)(PhotonView + 112) || v18 == *(_QWORD *)(PhotonView + 128)) )
          {
            v18 = *(_QWORD *)(PhotonView + 128);
            Photon_Pun_PhotonView__set_OwnerActorNr(PhotonView, HIDWORD(va1[0].__stack));
            Photon_Pun_PhotonView__set_ControllerActorNr(PhotonView, HIDWORD(va1[0].__stack));
            v221 = M_Photon_Pun_PhotonNetwork_TypeInfo;
            if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v221 = M_Photon_Pun_PhotonNetwork_TypeInfo;
            }
            v222 = *(_QWORD *)(*(_QWORD *)(v221 + 184) + 192LL);
            if ( v222 == 0 )
              return;
            if ( *(_DWORD *)(v221 + 228) != 0
              || (((void (*)(void))unk_2D83AB4)(),
                  (v222 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 192LL)) != 0) )
            {
              (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v222 + 24))(
                *(_QWORD *)(v222 + 64),
                PhotonView,
                v18,
                *(_QWORD *)(v222 + 40));
              return;
            }
            goto LABEL_320;
          }
          v65 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v65 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          }
          if ( *(int *)(*(_QWORD *)(v65 + 184) + 36LL) < 1 )
            return;
          v66 = *(_DWORD *)(PhotonView + 80);
          v67 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
          v68 = v66 == 2;
          v18 = v67;
          if ( v68 )
          {
            if ( v67 == 0 )
              goto LABEL_320;
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))unk_296A484)(
              v67,
              0,
              StringLiteral_Failed_incoming_OwnershipTransfer_attempt_for__);
            v69 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(PhotonView, 0);
            ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v18, 1, v69);
            ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(v18, 2, StringLiteral____79);
            v70 = ((__int64 (__fastcall *)(void **, _QWORD))System_Int32__ToString)(&va1[0].__gr_top, 0);
            ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v18, 3, v70);
            v71 = &StringLiteral____photonView_has_OwnershipTransfer_set_to_OwnershipOption_R;
          }
          else
          {
            if ( v67 == 0 )
              goto LABEL_320;
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))unk_296A484)(
              v67,
              0,
              StringLiteral_Failed_incoming_OwnershipTransfer_attempt_for__);
            v225 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(PhotonView, 0);
            ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v18, 1, v225);
            ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(v18, 2, StringLiteral____79);
            v226 = ((__int64 (__fastcall *)(void **, _QWORD))System_Int32__ToString)(&va1[0].__gr_top, 0);
            ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v18, 3, v226);
            v71 = &StringLiteral____photonView_has_OwnershipTransfer_set_to_OwnershipOption_F;
          }
          ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(v18, 4, *v71);
          v227 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v18, 0);
          if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v227, 0);
          return;
        }
        goto LABEL_320;
      }
      v155 = ExitGames_Client_Photon_EventData__get_CustomData(a1, 0);
      if ( v155 == 0 )
        goto LABEL_320;
      a1 = v155;
      v17 = M_int___TypeInfo;
      v156 = (_DWORD *)((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v155, M_int___TypeInfo);
      if ( v156 == nullptr )
        goto LABEL_325;
      v164 = v156[6];
      if ( v164 == 0 )
        goto LABEL_319;
      v165 = v156[8];
      HIDWORD(va1[0].__gr_top) = v165;
      if ( v164 == 1 )
        goto LABEL_319;
      v166 = v156[9];
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
      a1 = Photon_Pun_PhotonNetwork__GetPhotonView(v165, v157, v158, v159, v160, v161, v162, v163);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0) & 1) != 0 )
      {
        v167 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&va1[0].__gr_top + 4, 0);
        v168 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                 StringLiteral_Can_t_find_PhotonView_of_incoming_OwnershipRequest__ViewId_n,
                 v167,
                 0);
LABEL_298:
        v237 = v168;
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v237, 0);
        return;
      }
      v197 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v197 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      }
      if ( *(_DWORD *)(*(_QWORD *)(v197 + 184) + 36LL) != 1 )
      {
        if ( a1 == 0 )
          goto LABEL_320;
LABEL_282:
        v232 = *(_DWORD *)(a1 + 80);
        if ( v232 == 2 )
        {
          v235 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v235 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          }
          v234 = *(_QWORD *)(*(_QWORD *)(v235 + 184) + 184LL);
          if ( v234 == 0 )
            return;
          if ( *(_DWORD *)(v235 + 228) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v234 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 184LL);
            if ( v234 == 0 )
              goto LABEL_320;
          }
          goto LABEL_317;
        }
        if ( v232 != 1 )
        {
          LODWORD(v250) = *(_DWORD *)(a1 + 80);
          v248 = M_Photon_Pun_OwnershipOption_TypeInfo;
          p_vr_top = -1;
          v236 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&v248, 0);
          v168 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                   StringLiteral_Ownership_mode____,
                   v236,
                   StringLiteral___Ignoring_request_,
                   0);
          goto LABEL_298;
        }
        v17 = *(unsigned int *)(a1 + 136);
        if ( v166 == (_DWORD)v17 )
          goto LABEL_285;
        if ( v166 != 0 )
        {
          if ( (_DWORD)v17 == 0 )
          {
LABEL_285:
            v18 = *(_QWORD *)(a1 + 128);
            Photon_Pun_PhotonView__set_OwnerActorNr(a1, (unsigned int)PhotonView);
            Photon_Pun_PhotonView__set_ControllerActorNr(a1, (unsigned int)PhotonView);
            v233 = M_Photon_Pun_PhotonNetwork_TypeInfo;
            if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v233 = M_Photon_Pun_PhotonNetwork_TypeInfo;
            }
            v234 = *(_QWORD *)(*(_QWORD *)(v233 + 184) + 192LL);
            if ( v234 == 0 )
              return;
            if ( *(_DWORD *)(v233 + 228) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v234 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 192LL);
              if ( v234 == 0 )
                goto LABEL_320;
            }
LABEL_317:
            (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v234 + 24))(
              *(_QWORD *)(v234 + 64),
              a1,
              v18,
              *(_QWORD *)(v234 + 40));
            return;
          }
        }
        else
        {
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          Photon_Pun_PhotonNetwork__get_MasterClient();
          if ( v238 == 0 )
            goto LABEL_320;
          if ( (_DWORD)v17 == 0 || (_DWORD)v17 == *(_DWORD *)(v238 + 24) )
            goto LABEL_285;
        }
        v239 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v239 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        }
        v234 = *(_QWORD *)(*(_QWORD *)(v239 + 184) + 200LL);
        if ( v234 == 0 )
          return;
        if ( *(_DWORD *)(v239 + 228) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v234 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 200LL);
          if ( v234 == 0 )
            goto LABEL_320;
        }
        goto LABEL_317;
      }
      v17 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 7);
      LODWORD(v248) = PhotonView;
      v198 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &v248);
      if ( v17 == 0 )
        goto LABEL_320;
      v199 = v198;
      if ( v198 != 0 )
      {
        v142 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v198, *(_QWORD *)(*(_QWORD *)v17 + 64LL));
        if ( v142 == 0 )
          goto LABEL_323;
      }
      if ( *(_DWORD *)(v17 + 24) == 0 )
        goto LABEL_319;
      *(_QWORD *)(v17 + 32) = v199;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 32, v199);
      HIDWORD(v251) = v165;
      v200 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&v251 + 12);
      v201 = v200;
      if ( v200 != 0 )
      {
        v142 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v200, *(_QWORD *)(*(_QWORD *)v17 + 64LL));
        if ( v142 == 0 )
          goto LABEL_323;
      }
      if ( (*(_DWORD *)(v17 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_319;
      *(_QWORD *)(v17 + 40) = v201;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 40, v201);
      DWORD2(v251) = v166;
      v202 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&v251 + 8);
      v203 = v202;
      if ( v202 != 0 )
      {
        v142 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v202, *(_QWORD *)(*(_QWORD *)v17 + 64LL));
        if ( v142 == 0 )
          goto LABEL_323;
      }
      if ( *(_DWORD *)(v17 + 24) <= 2u )
        goto LABEL_319;
      *(_QWORD *)(v17 + 48) = v203;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 48, v203);
      if ( a1 == 0 )
        goto LABEL_320;
      DWORD1(v251) = *(_DWORD *)(a1 + 136);
      v204 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&v251 + 4);
      v205 = v204;
      if ( v204 != 0 )
      {
        v142 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v204, *(_QWORD *)(*(_QWORD *)v17 + 64LL));
        if ( v142 == 0 )
        {
LABEL_323:
          v240 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v142);
          Item = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v240, 0);
          goto LABEL_324;
        }
      }
      if ( (*(_DWORD *)(v17 + 24) & 0xFFFFFFFC) == 0 )
        goto LABEL_319;
      *(_QWORD *)(v17 + 56) = v205;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 56, v205);
      v206 = *(_QWORD *)(a1 + 128);
      if ( v206 != 0 && *(_BYTE *)(v206 + 48) == 0 )
      {
        v207 = StringLiteral_OwnershipRequest__actorNr__0__requests_view__1__from__2___cu;
        v208 = &StringLiteral_active;
      }
      else
      {
        v207 = StringLiteral_OwnershipRequest__actorNr__0__requests_view__1__from__2___cu;
        v208 = &StringLiteral_inactive;
      }
      v228 = *v208;
      ((void (__fastcall *)(__int64, _QWORD))unk_296A450)(v17, *v208);
      ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v17, 4, v228);
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Photon_Pun_PhotonNetwork__get_MasterClient();
      if ( v229 != 0 )
      {
        LODWORD(v248) = *(_DWORD *)(v229 + 24);
        v230 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &v248);
        ((void (__fastcall *)(__int64, __int64))unk_296A450)(v17, v230);
        ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v17, 5, v230);
        BYTE12(v251) = *(_BYTE *)(a1 + 104);
        v231 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&v251 + 12);
        ((void (__fastcall *)(__int64, __int64))unk_296A450)(v17, v231);
        ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v17, 6, v231);
        v17 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Format_2)(v207, v17, 0);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v17, 0);
        goto LABEL_282;
      }
LABEL_320:
      v153 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_321:
      v154 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v153);
LABEL_322:
      v142 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v154);
      goto LABEL_323;
    }
    v89 = ExitGames_Client_Photon_EventData__get_CustomData(a1, 0);
    if ( v89 == 0 )
      return;
    v18 = v89;
    v95 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_Hashtable_TypeInfo + 304LL);
    if ( *(unsigned __int8 *)(*(_QWORD *)v89 + 304LL) < (unsigned int)v95
      || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v89 + 200LL) + 8 * v95 - 8) != M_ExitGames_Client_Photon_Hashtable_TypeInfo )
    {
      return;
    }
    v96 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v96 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    Item = ExitGames_Client_Photon_Hashtable__get_Item(
             v18,
             *(_QWORD *)(*(_QWORD *)(v96 + 184) + 288LL),
             0,
             v90,
             v91,
             v92,
             v93,
             v94);
    if ( Item == 0 )
      goto LABEL_320;
    if ( *(_QWORD *)(*(_QWORD *)Item + 64LL) != *(_QWORD *)(unk_6E4F650 + 64LL) )
      goto LABEL_324;
    v103 = *(_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
    v112 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
    if ( (v103 & 0x80000000) != 0 )
    {
      if ( v112 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Photon_Pun_PhotonNetwork__DestroyAll_0(1);
      return;
    }
    if ( v112 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v113 = v103;
LABEL_195:
    Photon_Pun_PhotonNetwork__DestroyPlayerObjects_1(
      v113,
      1,
      v97,
      v98,
      v99,
      v100,
      v101,
      v102,
      v104,
      v105,
      v106,
      v107,
      v108,
      v109,
      v110,
      v111);
    return;
  }
  if ( v39 == 212 )
  {
    v123 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v123 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v124 = *(_QWORD *)(*(_QWORD *)(v123 + 184) + 168LL);
    if ( v124 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_object___Clear)(
        v124,
        M_Method_System_Collections_Generic_HashSet_PhotonView__Clear__);
      v125 = ExitGames_Client_Photon_EventData__get_CustomData(a1, 0);
      if ( v125 != 0 )
      {
        a1 = v125;
        v17 = M_int___TypeInfo;
        v126 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v125, M_int___TypeInfo);
        if ( v126 != 0 )
        {
          v134 = *(_DWORD *)(v126 + 24);
          v18 = v126;
          if ( v134 < 1 )
          {
LABEL_149:
            if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            va[0].__stack = (void *)Photon_Pun_PhotonNetwork__get_PhotonViewCollection();
            va[0].__gr_top = v150;
            PhotonView = (__int64)&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__MoveNext__;
            va[0].__vr_top = (void *)((__int64 (__fastcall *)(__va_list_tag *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___GetEnumerator)(
                                       va,
                                       M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__GetEnumerator__);
            *(_QWORD *)&va[0].__gr_offs = v151;
            a1 = (__int64)&M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__get_Current__;
            v17 = (__int64)&M_Method_System_Collections_Generic_HashSet_PhotonView__Contains__;
            v248 = 0;
            p_vr_top = (__int64)&va[0].__vr_top;
            while ( (((__int64 (__fastcall *)(void **, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___MoveNext)(
                       &va[0].__vr_top,
                       M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__MoveNext__)
                   & 1) != 0 )
            {
              v18 = ((__int64 (__fastcall *)(void **, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___get_Current)(
                      &va[0].__vr_top,
                      M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__get_Current__);
              v152 = M_Photon_Pun_PhotonNetwork_TypeInfo;
              if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
              {
                ((void (*)(void))unk_2D83AB4)();
                v152 = M_Photon_Pun_PhotonNetwork_TypeInfo;
              }
              v153 = *(_QWORD *)(*(_QWORD *)(v152 + 184) + 168LL);
              if ( v153 == 0 )
                goto LABEL_321;
              v154 = ((__int64 (*)(void))System_Collections_Generic_HashSet_object___Contains)();
              if ( (v154 & 1) == 0 )
              {
                if ( v18 == 0 )
                  goto LABEL_322;
                Photon_Pun_PhotonView__RebuildControllerCache(v18, 0);
              }
            }
            ((void (__fastcall *)(void **, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__object___Dispose)(
              &va[0].__vr_top,
              M_Method_ExitGames_Client_Photon_NonAllocDictionary_ValueIterator_int__PhotonView__Dispose__);
            return;
          }
          v135 = 0;
          while ( 1 )
          {
            v136 = *(_DWORD *)(v18 + 24);
            if ( v135 >= v136 )
              goto LABEL_319;
            v137 = v135 + 1;
            if ( v135 + 1 >= v136 )
              goto LABEL_319;
            v138 = *(_DWORD *)(v18 + 4LL * (int)v135 + 32);
            a1 = *(unsigned int *)(v18 + 4LL * v137 + 32);
            if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v17 = Photon_Pun_PhotonNetwork__GetPhotonView(v138, v127, v128, v129, v130, v131, v132, v133);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v17, 0, 0) & 1) != 0 )
            {
              v139 = M_Photon_Pun_PhotonNetwork_TypeInfo;
              if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
              {
                ((void (*)(void))unk_2D83AB4)();
                v139 = M_Photon_Pun_PhotonNetwork_TypeInfo;
              }
              if ( (*(_DWORD *)(*(_QWORD *)(v139 + 184) + 36LL) & 0x80000000) == 0 )
              {
                v17 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
                LODWORD(v248) = v138;
                v140 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &v248);
                if ( v17 == 0 )
                  goto LABEL_320;
                v141 = v140;
                if ( v140 != 0 )
                {
                  v142 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                           v140,
                           *(_QWORD *)(*(_QWORD *)v17 + 64LL));
                  if ( v142 == 0 )
                    goto LABEL_323;
                }
                if ( *(_DWORD *)(v17 + 24) == 0 )
                  goto LABEL_319;
                *(_QWORD *)(v17 + 32) = v141;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 32, v141);
                HIDWORD(v251) = a1;
                v143 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&v251 + 12);
                a1 = v143;
                if ( v143 != 0 )
                {
                  v142 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                           v143,
                           *(_QWORD *)(*(_QWORD *)v17 + 64LL));
                  if ( v142 == 0 )
                    goto LABEL_323;
                }
                if ( (*(_DWORD *)(v17 + 24) & 0xFFFFFFFE) == 0 )
                  goto LABEL_319;
                *(_QWORD *)(v17 + 40) = a1;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 40, a1);
                DWORD2(v251) = PhotonView;
                v144 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&v251 + 8);
                a1 = v144;
                if ( v144 != 0 )
                {
                  v142 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                           v144,
                           *(_QWORD *)(*(_QWORD *)v17 + 64LL));
                  if ( v142 == 0 )
                    goto LABEL_323;
                }
                if ( *(_DWORD *)(v17 + 24) <= 2u )
                  goto LABEL_319;
                *(_QWORD *)(v17 + 48) = a1;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 48, a1);
                if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogErrorFormat)(
                  StringLiteral_Failed_to_find_a_PhotonView_with_ID__0__for_incoming_Ownersh_0,
                  v17,
                  0);
              }
            }
            else
            {
              if ( v17 == 0 )
                goto LABEL_320;
              v145 = *(_QWORD *)(v17 + 128);
              if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              Photon_Pun_PhotonNetwork__get_CurrentRoom();
              if ( v146 == 0 )
                goto LABEL_320;
              v147 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v146 + 472LL))(
                       v146,
                       (unsigned int)a1,
                       1,
                       *(_QWORD *)(*(_QWORD *)v146 + 480LL));
              Photon_Pun_PhotonView__set_OwnerActorNr(v17, (unsigned int)a1);
              Photon_Pun_PhotonView__set_ControllerActorNr(v17, (unsigned int)a1);
              v148 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 168LL);
              if ( v148 == 0 )
                goto LABEL_320;
              ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object___Add)(
                v148,
                v17,
                M_Method_System_Collections_Generic_HashSet_PhotonView__Add__);
              if ( v147 != v145 )
              {
                v149 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 192LL);
                if ( v149 != 0 )
                {
                  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                  {
                    ((void (*)(void))unk_2D83AB4)();
                    v149 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 192LL);
                    if ( v149 == 0 )
                      goto LABEL_320;
                  }
                  (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v149 + 24))(
                    *(_QWORD *)(v149 + 64),
                    v17,
                    v145,
                    *(_QWORD *)(v149 + 40));
                }
              }
            }
            v135 = v137 + 1;
            if ( v137 + 1 >= v134 )
              goto LABEL_149;
          }
        }
        goto LABEL_325;
      }
    }
    goto LABEL_320;
  }
  if ( v39 != 254 )
  {
    if ( v39 == 255 )
    {
      v79 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        v79 = ((__int64 (*)(void))unk_2D83AB4)();
      Photon_Pun_PhotonNetwork__ResetPhotonViewsOnSerialize(
        v79,
        v21,
        v22,
        v23,
        v24,
        v25,
        v26,
        v27,
        v28,
        v29,
        v30,
        v31,
        v32,
        v33,
        v34,
        v35);
    }
    return;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__get_CurrentRoom();
  if ( v179 != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__get_CurrentRoom();
    if ( v180 == 0 )
      goto LABEL_320;
    if ( *(_BYTE *)(v180 + 58) == 0 || v18 != 0 && *(_BYTE *)(v18 + 48) != 0 )
      return;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v113 = PhotonView;
    goto LABEL_195;
  }
}


// ===== Photon.Pun.PhotonNetwork :: private static void OnOperation(OperationResponse opResponse)
// RVA 0x5687CD8-0x5687F34
void __fastcall Photon_Pun_PhotonNetwork__OnOperation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  int v15; // w8
  __int64 v16; // x19
  int v17; // t1
  __int64 v18; // x0
  int v19; // w8
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 v23; // x19
  __int64 v24; // x20
  __int64 v25; // x8
  __int64 v26; // x20
  __int64 v27; // x21
  __int64 v28; // x4
  __int64 v29; // x5
  __int64 v30; // x6
  __int64 v31; // x7
  __int64 v32; // x0

  if ( (unk_6E3F900 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_RegionHandler__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_PhotonNetwork_OnRegionsPinged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PUN_got_region_list__Going_to_ping_minimum_regions__based_on);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OpGetRegions_failed__Will_not_ping_any__ReturnCode__);
    unk_6E3F900 = 1;
  }
  if ( a1 == 0 )
  {
LABEL_34:
    v32 = ((__int64 (*)(void))unk_2D83BE0)();
    Photon_Pun_PhotonNetwork__OnClientStateChanged(v32);
    return;
  }
  v15 = *(unsigned __int8 *)(a1 + 16);
  if ( v15 == 226 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (unsigned int)Photon_Pun_PhotonNetwork__get_Server() == 1 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Photon_Pun_PhotonNetwork__LoadLevelIfSynced();
    }
  }
  else
  {
    if ( v15 != 220 )
      return;
    v17 = *(unsigned __int16 *)(a1 + 18);
    v16 = a1 + 18;
    v18 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    v19 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
    if ( v17 != 0 )
    {
      if ( v19 == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v18 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      }
      if ( *(int *)(*(_QWORD *)(v18 + 184) + 36LL) >= 2 )
      {
        v20 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int16__ToString)(v16, 0);
        ((void (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
          StringLiteral_OpGetRegions_failed__Will_not_ping_any__ReturnCode__,
          v20,
          0);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
        JUMPOUT(0x62A9188);
      }
      return;
    }
    if ( v19 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v18 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v18 + 184) + 32LL) == 3 )
    {
      if ( *(_DWORD *)(v18 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Photon_Pun_PhotonNetwork__get_BestRegionSummaryInPreferences();
      v22 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      v23 = v21;
      if ( *(int *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 36LL) >= 1 )
      {
        v24 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                StringLiteral_PUN_got_region_list__Going_to_ping_minimum_regions__based_on,
                v21,
                0);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v24, 0);
        v22 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      }
      if ( *(_DWORD *)(v22 + 228) == 0 )
      {
        ((void (__fastcall *)(__int64))unk_2D83AB4)(v22);
        v22 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      }
      v25 = *(_QWORD *)(*(_QWORD *)(v22 + 184) + 8LL);
      if ( v25 != 0 )
      {
        v26 = *(_QWORD *)(v25 + 360);
        v27 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_RegionHandler__TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Action_object____ctor)(
          v27,
          0,
          M_Method_Photon_Pun_PhotonNetwork_OnRegionsPinged__,
          0);
        if ( v26 != 0 )
        {
          Photon_Realtime_RegionHandler__PingMinimumOfRegions(
            v26,
            v27,
            v23,
            0,
            v28,
            v29,
            v30,
            v31,
            a9,
            a10,
            a11,
            a12,
            a13,
            a14);
          return;
        }
      }
      goto LABEL_34;
    }
  }
}


// ===== Photon.Pun.PhotonNetwork :: private static void OnClientStateChanged(ClientState previousState, ClientState state)
// RVA 0x5687F34-0x5688054
__int64 __fastcall Photon_Pun_PhotonNetwork__OnClientStateChanged(int a1, int a2)
{
  __int64 result; // x0
  __int64 v5; // x2
  __int64 v6; // x3
  __int64 v7; // x4
  __int64 v8; // x5
  __int64 v9; // x6
  __int64 v10; // x7
  __int64 v11; // x8
  __int64 v12; // x0
  __int64 SummaryToCache; // x0
  __int64 v14; // x0

  if ( (unk_6E3F901 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F901 = 1;
  }
  if ( a1 == 9 && a2 == 14 )
    goto LABEL_5;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__get_Server();
  if ( (_DWORD)result == 1 )
  {
    if ( a2 == 11 )
    {
LABEL_5:
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return Photon_Pun_PhotonNetwork__LeftRoomCleanup();
    }
    if ( a2 != 15 )
    {
      if ( a2 != 13 )
        return result;
      goto LABEL_5;
    }
  }
  else if ( a2 != 15 )
  {
    return result;
  }
  result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v11 = *(_QWORD *)(*(_QWORD *)(result + 184) + 504LL);
  if ( v11 != 0 )
  {
    if ( *(_DWORD *)(result + 228) != 0
      || (v12 = ((__int64 (*)(void))unk_2D83AB4)(),
          (v11 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 504LL)) != 0) )
    {
      SummaryToCache = Photon_Realtime_RegionHandler__get_SummaryToCache(v11, 0, v5, v6, v7, v8, v9, v10);
      Photon_Pun_PhotonNetwork__set_BestRegionSummaryInPreferences(SummaryToCache);
      *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 504LL) = 0;
      JUMPOUT(0x2D838E4);
    }
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v12);
    return Photon_Pun_PhotonNetwork__OnRegionsPinged(v14);
  }
  return result;
}


// ===== Photon.Pun.PhotonNetwork :: private static void OnRegionsPinged(RegionHandler regionHandler)
// RVA 0x5688054-0x56881C4
__int64 __fastcall Photon_Pun_PhotonNetwork__OnRegionsPinged(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v9; // x0
  __int64 Results; // x20
  __int64 *v11; // x0
  __int64 result; // x0
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  __int64 v19; // x0
  __int64 v20; // x20
  __int64 BestRegion; // x0
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7
  __int64 v27; // x0

  if ( (unk_6E3F902 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_PUN_could_not_ConnectToRegionMaster_successfully__Please_che);
    unk_6E3F902 = 1;
  }
  v9 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v9 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( *(int *)(*(_QWORD *)(v9 + 184) + 36LL) >= 1 )
  {
    if ( a1 == 0 )
      goto LABEL_23;
    Results = Photon_Realtime_RegionHandler__GetResults(a1, 0, a3, a4, a5, a6, a7, a8);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(Results, 0);
    v9 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( *(_DWORD *)(v9 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v9 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v11 = (__int64 *)(*(_QWORD *)(v9 + 184) + 504LL);
  *v11 = a1;
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v11, a1);
  result = Photon_Pun_PhotonNetwork__get_NetworkClientState();
  if ( (_DWORD)result == 17 )
  {
    v19 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v19 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    if ( a1 != 0 )
    {
      v20 = *(_QWORD *)(*(_QWORD *)(v19 + 184) + 8LL);
      BestRegion = Photon_Realtime_RegionHandler__get_BestRegion(a1, 0, v13, v14, v15, v16, v17, v18);
      if ( BestRegion != 0 && v20 != 0 )
      {
        result = Photon_Realtime_LoadBalancingClient__ConnectToRegionMaster(
                   v20,
                   *(_QWORD *)(BestRegion + 16),
                   0,
                   v22,
                   v23,
                   v24,
                   v25,
                   v26);
        if ( (result & 1) == 0 )
        {
          if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          JUMPOUT(0x62A98F0);
        }
        return result;
      }
    }
LABEL_23:
    v27 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_PhotonNetwork_RaiseEventBatch__GetHashCode(v27);
  }
  return result;
}


// ===== PhotonNetwork.RaiseEventBatch :: public override int GetHashCode()
// RVA 0x56881C4-0x56881D8
__int64 __fastcall Photon_Pun_PhotonNetwork_RaiseEventBatch__GetHashCode(_BYTE *a1)
{
  return (unsigned __int8)a1[1] | (2 * (*a1 & 0x7Fu));
}


// ===== PhotonNetwork.RaiseEventBatch :: public bool Equals(PhotonNetwork.RaiseEventBatch other)
// RVA 0x56881D8-0x5688200
bool __fastcall Photon_Pun_PhotonNetwork_RaiseEventBatch__Equals(unsigned __int8 *a1, __int16 a2)
{
  return ((a2 & 0x100) != 0) == a1[1] && *a1 == (unsigned __int8)a2;
}


// ===== PhotonNetwork.SerializeViewBatch :: public override int GetHashCode()
// RVA 0x5688200-0x5688214
__int64 __fastcall Photon_Pun_PhotonNetwork_SerializeViewBatch__GetHashCode(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 17) | (2 * (*(_BYTE *)(a1 + 16) & 0x7Fu));
}


// ===== PhotonNetwork.SerializeViewBatch :: public bool Equals(PhotonNetwork.SerializeViewBatch other)
// RVA 0x5688214-0x568824C
__int64 __fastcall Photon_Pun_PhotonNetwork_SerializeViewBatch__Equals(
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
  __int16 v10; // w8
  __int64 v12; // x0

  if ( a2 != 0 )
  {
    v10 = *(_WORD *)(a2 + 16);
    return ((v10 & 0x100) != 0) == *(_BYTE *)(a1 + 17) && *(unsigned __int8 *)(a1 + 16) == (unsigned __int8)v10;
  }
  else
  {
    *(&a9 - 2) = v9;
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_PhotonNetwork_SerializeViewBatch__Equals_0(v12);
  }
}


// ===== PhotonNetwork.SerializeViewBatch :: public bool Equals(PhotonNetwork.RaiseEventBatch other)
// RVA 0x568824C-0x5688274
bool __fastcall Photon_Pun_PhotonNetwork_SerializeViewBatch__Equals_0(__int64 a1, __int16 a2)
{
  return ((a2 & 0x100) != 0) == *(_BYTE *)(a1 + 17) && *(unsigned __int8 *)(a1 + 16) == (unsigned __int8)a2;
}


// ===== PhotonNetwork.SerializeViewBatch :: public override bool Equals(object obj)
// RVA 0x5688274-0x5688310
bool __fastcall Photon_Pun_PhotonNetwork_SerializeViewBatch__Equals_1(__int64 a1, _WORD *a2)
{
  __int64 v4; // x10
  __int16 v5; // w8

  if ( (unk_6E3F904 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_SerializeViewBatch_TypeInfo);
    unk_6E3F904 = 1;
  }
  if ( a2 != nullptr
    && (v4 = *(unsigned __int8 *)(M_Photon_Pun_PhotonNetwork_SerializeViewBatch_TypeInfo + 304LL),
        *(unsigned __int8 *)(*(_QWORD *)a2 + 304LL) >= (unsigned int)v4)
    && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 200LL) + 8 * v4 - 8) == M_Photon_Pun_PhotonNetwork_SerializeViewBatch_TypeInfo
    && (((v5 = a2[8]) & 0x100) != 0) == HIBYTE(*(unsigned __int16 *)(a1 + 16)) )
  {
    return (unsigned __int8)*(_WORD *)(a1 + 16) == (unsigned __int8)v5;
  }
  else
  {
    return false;
  }
}


// ===== PhotonNetwork.<> :: private static void .cctor()
// RVA 0x5688310-0x5688378
void Photon_Pun_PhotonNetwork___c___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E3F907 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork___c_TypeInfo);
    unk_6E3F907 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_PhotonNetwork___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_Photon_Pun_PhotonNetwork___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== PhotonNetwork.<> :: public void .ctor()
// RVA 0x5688378-0x5688380
void Photon_Pun_PhotonNetwork___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== PhotonNetwork.<> :: internal int <get_PlayerList>b__47_0(Player x)
// RVA 0x5688380-0x5688394
__int64 __fastcall Photon_Pun_PhotonNetwork___c___get_PlayerList_b__47_0(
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
  __int64 v11; // x0

  if ( a2 != 0 )
    return *(unsigned int *)(a2 + 24);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork___c___get_PlayerListOthers_b__49_0(v11);
}


// ===== PhotonNetwork.<> :: internal int <get_PlayerListOthers>b__49_0(Player x)
// RVA 0x5688394-0x56883A8
__int64 __fastcall Photon_Pun_PhotonNetwork___c___get_PlayerListOthers_b__49_0(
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
  __int64 v11; // x0

  if ( a2 != 0 )
    return *(unsigned int *)(a2 + 24);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork___c___get_PlayerListOthers_b__49_1(v11);
}


// ===== PhotonNetwork.<> :: internal bool <get_PlayerListOthers>b__49_1(Player x)
// RVA 0x56883A8-0x56883C4
__int64 __fastcall Photon_Pun_PhotonNetwork___c___get_PlayerListOthers_b__49_1(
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
  __int64 v11; // x0

  if ( a2 != 0 )
    return *(_BYTE *)(a2 + 28) == 0;
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork___c___CallbacksToString_b__216_0(v11);
}


// ===== PhotonNetwork.<> :: internal string <CallbacksToString>b__216_0(IConnectionCallbacks m)
// RVA 0x56883C4-0x56883E4
__int64 __fastcall Photon_Pun_PhotonNetwork___c___CallbacksToString_b__216_0(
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
  __int64 v11; // x0
  __int64 v12; // x1
  __int64 v13; // x2

  if ( a2 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 360LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 368LL));
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonStreamQueue___ctor(v11, v12, v13);
}


