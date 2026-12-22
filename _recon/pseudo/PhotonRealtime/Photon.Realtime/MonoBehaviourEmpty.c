// ===== Photon.Realtime.MonoBehaviourEmpty :: public void SelfDestroy()
// RVA 0x56676E8-0x5667754
void __fastcall Photon_Realtime_MonoBehaviourEmpty__SelfDestroy(__int64 a1)
{
  if ( (unk_6E3F7F1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3F7F1 = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  JUMPOUT(0x62F80BC);
}


// ===== Photon.Realtime.MonoBehaviourEmpty :: public static MonoBehaviourEmpty BuildInstance(string id)
// RVA 0x5667754-0x5667828
__int64 __fastcall Photon_Realtime_MonoBehaviourEmpty__BuildInstance(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x19
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (unk_6E3F7F0 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MonoBehaviourEmpty___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MonoBehaviourEmpty);
    unk_6E3F7F0 = 1;
  }
  if ( a1 != 0 )
    v2 = a1;
  else
    v2 = StringLiteral_MonoBehaviourEmpty;
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v3, v2, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__DontDestroyOnLoad)(v3, 0);
  if ( v3 != 0 )
    JUMPOUT(0x34B4E34);
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
  return Photon_Realtime_RegionHandler__PingEnabledRegions(v5);
}


// ===== Photon.Realtime.MonoBehaviourEmpty :: private void Update()
// RVA 0x56698E4-0x5669958
void __fastcall Photon_Realtime_MonoBehaviourEmpty__Update(__int64 a1)
{
  __int64 v1; // x21
  __int64 v3; // x8
  __int64 v4; // x20
  __int64 v5; // x0

  v1 = a1 + 40;
  if ( *(_QWORD *)(a1 + 40) != 0 )
  {
    v4 = a1 + 32;
    v3 = *(_QWORD *)(a1 + 32);
    if ( v3 != 0 )
    {
      (*(void (__fastcall **)(_QWORD))(v3 + 24))(*(_QWORD *)(v3 + 64));
      *(_QWORD *)(a1 + 40) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v1, 0);
      *(_QWORD *)(a1 + 32) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v4, 0);
      Photon_Realtime_MonoBehaviourEmpty__SelfDestroy(a1);
    }
    else
    {
      v5 = ((__int64 (*)(void))unk_2D83BE0)();
      Photon_Realtime_MonoBehaviourEmpty__CompleteOnMainThread(v5);
    }
  }
}


// ===== Photon.Realtime.MonoBehaviourEmpty :: public void CompleteOnMainThread(RegionHandler obj)
// RVA 0x5669958-0x5669960
void __fastcall Photon_Realtime_MonoBehaviourEmpty__CompleteOnMainThread(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 40) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.MonoBehaviourEmpty :: public void StartCoroutineAndDestroy(IEnumerator coroutine)
// RVA 0x5669960-0x56699FC
__int64 __fastcall Photon_Realtime_MonoBehaviourEmpty__StartCoroutineAndDestroy(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x0

  if ( (unk_6E3F7F2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0_TypeInfo);
    unk_6E3F7F2 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0_TypeInfo);
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  if ( v4 != 0 )
  {
    *(_QWORD *)(v4 + 16) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 16, a2);
    *(_QWORD *)(v4 + 24) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 24, a1);
    Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0(v4);
    JUMPOUT(0x62F3C2C);
  }
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
  return Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___ctor(v6);
}


// ===== MonoBehaviourEmpty.<> :: public void .ctor()
// RVA 0x56699FC-0x5669A04
void Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== MonoBehaviourEmpty.<> :: internal IEnumerator <StartCoroutineAndDestroy>g__Routine|0()
// RVA 0x5669A04-0x5669A70
__int64 __fastcall Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0(
        __int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3F7F3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0_d_TypeInfo);
    unk_6E3F7F3 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0_d_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== Photon.Realtime.MonoBehaviourEmpty :: public void .ctor()
// RVA 0x5669A70-0x5669A78
void Photon_Realtime_MonoBehaviourEmpty___ctor()
{
  JUMPOUT(0x62F49EC);
}


// ===== MonoBehaviourEmpty.<> :: public void .ctor(int <>1__state)
// RVA 0x5669A78-0x5669AA0
__int64 __fastcall Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0_d___ctor(
        __int64 a1,
        int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== MonoBehaviourEmpty.<> :: private void System.IDisposable.Dispose()
// RVA 0x5669AA0-0x5669AA4
void Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0_d__System_IDisposable_Dispose()
{
  ;
}


// ===== MonoBehaviourEmpty.<> :: private bool MoveNext()
// RVA 0x5669AA4-0x5669B1C
__int64 __fastcall Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0_d__MoveNext(
        __int64 a1)
{
  int v1; // w20
  __int64 v2; // x8
  __int64 v3; // x0
  __int64 v4; // x19
  __int64 v6; // x0

  v1 = *(_DWORD *)(a1 + 16);
  v2 = *(_QWORD *)(a1 + 32);
  if ( v1 != 0 )
  {
    if ( v1 != 1 )
      return v1 == 0;
    *(_DWORD *)(a1 + 16) = -1;
    if ( v2 != 0 )
    {
      v3 = *(_QWORD *)(v2 + 24);
      if ( v3 != 0 )
      {
        Photon_Realtime_MonoBehaviourEmpty__SelfDestroy(v3);
        return v1 == 0;
      }
    }
  }
  else
  {
    *(_DWORD *)(a1 + 16) = -1;
    if ( v2 != 0 )
    {
      *(_QWORD *)(a1 + 24) = *(_QWORD *)(v2 + 16);
      v4 = a1 + 24;
      ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 24);
      *(_DWORD *)(v4 - 8) = 1;
      return v1 == 0;
    }
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0_d__System_Collections_Generic_IEnumerator_System_Object__get_Current(v6);
}


// ===== MonoBehaviourEmpty.<> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x5669B1C-0x5669B24
__int64 __fastcall Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0_d__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== MonoBehaviourEmpty.<> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x5669B24-0x5669B5C
__int64 Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0_d__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0_d_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0_d__System_Collections_IEnumerator_get_Current(v3);
}


// ===== MonoBehaviourEmpty.<> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x5669B5C-0x5669B64
__int64 __fastcall Photon_Realtime_MonoBehaviourEmpty___c__DisplayClass6_0___StartCoroutineAndDestroy_g__Routine_0_d__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


