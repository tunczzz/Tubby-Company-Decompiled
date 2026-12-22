// ===== Photon.Voice.StreamTransportManagerListener :: protected void .ctor()
// RVA 0x57032A8-0x5703318
void __fastcall Photon_Voice_StreamTransportManagerListener___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3FE73 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_Logger_TypeInfo);
    unk_6E3FE73 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_Unity_Logger_TypeInfo);
  Photon_Voice_Unity_Logger___ctor(v2, 3);
  *(_QWORD *)(a1 + 48) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v2);
  JUMPOUT(0x62F49EC);
}


// ===== Photon.Voice.StreamTransportManagerListener :: protected virtual void OnDestroy()
// RVA 0x57035FC-0x5703688
__int64 __fastcall Photon_Voice_StreamTransportManagerListener__OnDestroy(__int64 result)
{
  __int64 v1; // x19
  _QWORD *v2; // x1
  __int64 v3; // x10

  v1 = result;
  if ( (unk_6E3FE71 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_StreamTransportObserver_TypeInfo);
    unk_6E3FE71 = 1;
  }
  v2 = *(_QWORD **)(v1 + 40);
  if ( v2 != nullptr )
  {
    v3 = *(unsigned __int8 *)(M_Photon_Voice_StreamTransportObserver_TypeInfo + 304LL);
    if ( *(unsigned __int8 *)(*v2 + 304LL) >= (unsigned int)v3
      && *(_QWORD *)(*(_QWORD *)(*v2 + 200LL) + 8 * v3 - 8) == M_Photon_Voice_StreamTransportObserver_TypeInfo )
    {
      result = v2[5];
      if ( result != 0 )
        return Photon_Realtime_LoadBalancingClient__RemoveCallbackTarget(result, (__int64)v2);
    }
  }
  return result;
}


// ===== Photon.Voice.StreamTransportManagerListener :: public LoadBalancingTransport get_Transport()
// RVA 0x5703A88-0x5703B28
__int64 __fastcall Photon_Voice_StreamTransportManagerListener__get_Transport(__int64 a1)
{
  __int64 *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x9
  int *v5; // x10
  __int64 v6; // x0
  __int64 v8; // x0

  if ( (unk_6E3FE70 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IStreamTransportManager_TypeInfo);
    unk_6E3FE70 = 1;
  }
  v2 = *(__int64 **)(a1 + 40);
  if ( v2 != nullptr )
  {
    v3 = *v2;
    v4 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v5 = (int *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v5 - 1) != M_Photon_Voice_IStreamTransportManager_TypeInfo )
      {
        --v4;
        v5 += 4;
        if ( v4 == 0 )
          goto LABEL_8;
      }
      v6 = v3 + 16LL * *v5 + 312;
    }
    else
    {
LABEL_8:
      v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
             v2,
             M_Photon_Voice_IStreamTransportManager_TypeInfo,
             0);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8));
  }
  else
  {
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_AudioStreamSender__OnLeftRoom(v8);
  }
}


// ===== Photon.Voice.StreamTransportManagerListener :: public GameObject get_StreamTransportGameObject()
// RVA 0x5704784-0x570478C
__int64 __fastcall Photon_Voice_StreamTransportManagerListener__get_StreamTransportGameObject(__int64 a1)
{
  return *(_QWORD *)(a1 + 32);
}


// ===== Photon.Voice.StreamTransportManagerListener :: public void set_StreamTransportGameObject(GameObject value)
// RVA 0x570478C-0x5704794
void __fastcall Photon_Voice_StreamTransportManagerListener__set_StreamTransportGameObject(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 32) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.StreamTransportManagerListener :: public IStreamTransportManager get_StreamTransportManager()
// RVA 0x5704794-0x570479C
__int64 __fastcall Photon_Voice_StreamTransportManagerListener__get_StreamTransportManager(__int64 a1)
{
  return *(_QWORD *)(a1 + 40);
}


// ===== Photon.Voice.StreamTransportManagerListener :: public void set_StreamTransportManager(IStreamTransportManager value)
// RVA 0x570479C-0x57047A4
void __fastcall Photon_Voice_StreamTransportManagerListener__set_StreamTransportManager(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 40) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.StreamTransportManagerListener :: protected virtual void Awake()
// RVA 0x57047A4-0x57047CC
void __fastcall Photon_Voice_StreamTransportManagerListener__Awake(__int64 a1)
{
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 488LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 496LL));
  JUMPOUT(0x62F3C2C);
}


// ===== Photon.Voice.StreamTransportManagerListener :: protected virtual IEnumerator FindStreamTransportManagerCoroutine()
// RVA 0x57047E4-0x5704850
__int64 __fastcall Photon_Voice_StreamTransportManagerListener__FindStreamTransportManagerCoroutine(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3FE72 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_StreamTransportManagerListener__FindStreamTransportManagerCoroutine_d__13_TypeInfo);
    unk_6E3FE72 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_StreamTransportManagerListener__FindStreamTransportManagerCoroutine_d__13_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== StreamTransportManagerListener.<FindStreamTransportManagerCoroutine> :: public void .ctor(int <>1__state)
// RVA 0x5704850-0x5704878
__int64 __fastcall Photon_Voice_StreamTransportManagerListener__FindStreamTransportManagerCoroutine_d__13___ctor(
        __int64 a1,
        int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Photon.Voice.StreamTransportManagerListener :: private GameObject Photon.Voice.IStreamTransportManagerListener.get_gameObject()
// RVA 0x5704878-0x5704880
void Photon_Voice_StreamTransportManagerListener__Photon_Voice_IStreamTransportManagerListener_get_gameObject()
{
  JUMPOUT(0x62ED8A0);
}


// ===== StreamTransportManagerListener.<FindStreamTransportManagerCoroutine> :: private void System.IDisposable.Dispose()
// RVA 0x5704880-0x5704884
void Photon_Voice_StreamTransportManagerListener__FindStreamTransportManagerCoroutine_d__13__System_IDisposable_Dispose()
{
  ;
}


// ===== StreamTransportManagerListener.<FindStreamTransportManagerCoroutine> :: private bool MoveNext()
// RVA 0x5704884-0x5704BA4
__int64 __fastcall Photon_Voice_StreamTransportManagerListener__FindStreamTransportManagerCoroutine_d__13__MoveNext(
        __int64 a1)
{
  int v2; // w8
  _QWORD *v3; // x19
  __int64 v4; // x22
  __int64 v5; // x0
  __int64 *v6; // x21
  int v7; // w8
  int v8; // w8
  __int64 v9; // x8
  __int64 v10; // x9
  _DWORD *v11; // x10
  __int64 v12; // x0
  _QWORD *v13; // x0
  unsigned int v14; // w19
  __int64 StreamTransportManager; // x0
  __int64 v16; // x20
  int v17; // w20
  __int64 v18; // x21
  __int64 v20; // x19
  __int64 v21; // x20
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x19
  __int64 v25; // x0

  if ( (unk_6E3FE74 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IStreamTransportManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_Logger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Unable_to_find_a_suitable_transport_provider_with_StreamTr);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___53);
    unk_6E3FE74 = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  v3 = *(_QWORD **)(a1 + 32);
  switch ( v2 )
  {
    case 2:
      v8 = *(_DWORD *)(a1 + 48);
      *(_DWORD *)(a1 + 16) = -1;
      v7 = v8 - 1;
      *(_DWORD *)(a1 + 48) = v7;
      if ( v3 == nullptr )
        goto LABEL_34;
      break;
    case 1:
      *(_DWORD *)(a1 + 16) = -1;
      if ( v3 == nullptr )
        goto LABEL_34;
      if ( v3[5] == 0 )
      {
        v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v20, 0, 0.1);
        *(_QWORD *)(a1 + 24) = v20;
        v21 = a1 + 24;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21, v20);
        v14 = 1;
        *(_DWORD *)(v21 - 8) = 2;
        return v14;
      }
      v7 = *(_DWORD *)(a1 + 48) - 1;
      *(_DWORD *)(a1 + 48) = v7;
      break;
    case 0:
      *(_DWORD *)(a1 + 16) = -1;
      if ( v3 != nullptr )
      {
        v4 = v3[4];
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0) & 1) != 0 )
        {
          v5 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_gameObject)(v3, 0);
          v3[4] = v5;
          ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v3 + 4, v5);
        }
        *(_QWORD *)(a1 + 40) = v3[4];
        ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
        v6 = (__int64 *)v3[5];
        *(_DWORD *)(a1 + 48) = 100;
        if ( v6 == nullptr )
          goto LABEL_24;
        goto LABEL_18;
      }
      goto LABEL_34;
    default:
      return 0;
  }
  v6 = (__int64 *)v3[5];
  if ( v6 != nullptr )
  {
LABEL_18:
    v9 = *v6;
    v10 = *(unsigned __int16 *)(*v6 + 302);
    if ( *(_WORD *)(*v6 + 302) != 0 )
    {
      v11 = (_DWORD *)(*(_QWORD *)(v9 + 176) + 8LL);
      while ( *((_QWORD *)v11 - 1) != M_Photon_Voice_IStreamTransportManager_TypeInfo )
      {
        --v10;
        v11 += 4;
        if ( v10 == 0 )
          goto LABEL_22;
      }
      v12 = v9 + 16LL * (*v11 + 1) + 312;
    }
    else
    {
LABEL_22:
      v12 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              v6,
              M_Photon_Voice_IStreamTransportManager_TypeInfo,
              1);
    }
    v17 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v12)(v6, *(_QWORD *)(v12 + 8));
    v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_Unity_Logger_TypeInfo);
    Photon_Voice_Unity_Logger___ctor(v18, v17);
    v3[6] = v18;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v3 + 6, v18);
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v3 + 504LL))(v3, *(_QWORD *)(*v3 + 512LL));
    return 0;
  }
  if ( v7 > 0 )
  {
LABEL_24:
    v3[4] = *(_QWORD *)(a1 + 40);
    ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v3 + 4);
    v13 = v3;
    v14 = 1;
    StreamTransportManager = Photon_Voice_StreamTransportObserver__FindStreamTransportManager(v13);
    *(_QWORD *)(a1 + 24) = StreamTransportManager;
    v16 = a1 + 24;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16, StreamTransportManager);
    *(_DWORD *)(v16 - 8) = 1;
    return v14;
  }
  v22 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))System_Object__GetType)(v3, 0);
  if ( v22 != 0 )
  {
    v23 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 440LL))(
            v22,
            *(_QWORD *)(*(_QWORD *)v22 + 448LL));
    v24 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
            StringLiteral___53,
            v23,
            StringLiteral___Unable_to_find_a_suitable_transport_provider_with_StreamTr,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v24, 0);
    return 0;
  }
LABEL_34:
  v25 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_StreamTransportObserver__FindStreamTransportManager(v25);
}


// ===== StreamTransportManagerListener.<FindStreamTransportManagerCoroutine> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x5704C30-0x5704C38
__int64 __fastcall Photon_Voice_StreamTransportManagerListener__FindStreamTransportManagerCoroutine_d__13__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== StreamTransportManagerListener.<FindStreamTransportManagerCoroutine> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x5704C38-0x5704C70
__int64 Photon_Voice_StreamTransportManagerListener__FindStreamTransportManagerCoroutine_d__13__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Voice_StreamTransportManagerListener__FindStreamTransportManagerCoroutine_d__13_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Photon_Voice_StreamTransportManagerListener__FindStreamTransportManagerCoroutine_d__13__System_Collections_IEnumerator_get_Current(v3);
}


// ===== StreamTransportManagerListener.<FindStreamTransportManagerCoroutine> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x5704C70-0x5704C78
__int64 __fastcall Photon_Voice_StreamTransportManagerListener__FindStreamTransportManagerCoroutine_d__13__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


