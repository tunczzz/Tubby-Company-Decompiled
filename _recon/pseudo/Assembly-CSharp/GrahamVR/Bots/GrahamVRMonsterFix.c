// ===== GrahamVR.Bots.GrahamVRMonsterFix :: private void Start()
// RVA 0x30B383C-0x30B3894
void __fastcall GrahamVR_Bots_GrahamVRMonsterFix__Start(__int64 a1)
{
  if ( (unk_6E35178 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_NavMeshAgent___);
    unk_6E35178 = 1;
  }
  *(_QWORD *)(a1 + 40) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                           a1,
                           M_Method_UnityEngine_Component_GetComponent_NavMeshAgent___);
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Bots.GrahamVRMonsterFix :: private IEnumerator FixMonster()
// RVA 0x30B3894-0x30B3900
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterFix__FixMonster(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E35179 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterFix__FixMonster_d__2_TypeInfo);
    unk_6E35179 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Bots_GrahamVRMonsterFix__FixMonster_d__2_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== GrahamVRMonsterFix.<FixMonster> :: public void .ctor(int <>1__state)
// RVA 0x30B3900-0x30B3928
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterFix__FixMonster_d__2___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterFix :: public override void OnJoinedRoom()
// RVA 0x30B3928-0x30B3974
void GrahamVR_Bots_GrahamVRMonsterFix__OnJoinedRoom()
{
  if ( (unk_6E3517A & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_FixMonster);
    unk_6E3517A = 1;
  }
  JUMPOUT(0x62F3900);
}


// ===== GrahamVR.Bots.GrahamVRMonsterFix :: public override void OnMasterClientSwitched(Player newMasterClient)
// RVA 0x30B3974-0x30B39C0
void GrahamVR_Bots_GrahamVRMonsterFix__OnMasterClientSwitched()
{
  if ( (unk_6E3517B & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_FixMonster);
    unk_6E3517B = 1;
  }
  JUMPOUT(0x62F3900);
}


// ===== GrahamVR.Bots.GrahamVRMonsterFix :: public void .ctor()
// RVA 0x30B39C0-0x30B39C8
void GrahamVR_Bots_GrahamVRMonsterFix___ctor()
{
  JUMPOUT(0x568A860);
}


// ===== GrahamVRMonsterFix.<FixMonster> :: private void System.IDisposable.Dispose()
// RVA 0x30B39C8-0x30B39CC
void GrahamVR_Bots_GrahamVRMonsterFix__FixMonster_d__2__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRMonsterFix.<FixMonster> :: private bool MoveNext()
// RVA 0x30B39CC-0x30B3B04
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterFix__FixMonster_d__2__MoveNext(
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
        int a11)
{
  int v12; // w21
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x20
  __int64 v19; // x19
  __int64 v21; // x0

  if ( (unk_6E3517C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    unk_6E3517C = 1;
  }
  v12 = *(_DWORD *)(a1 + 16);
  v13 = *(_QWORD *)(a1 + 32);
  a11 = 0;
  a9 = 0u;
  a10 = 0u;
  if ( v12 == 0 )
  {
    *(_DWORD *)(a1 + 16) = -1;
    if ( v13 == 0 )
      goto LABEL_16;
    v15 = *(_QWORD *)(v13 + 40);
    if ( v15 == 0 )
      goto LABEL_16;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v15, 0, 0);
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v13, 0);
    if ( v16 == 0 )
      goto LABEL_16;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v16, 0);
    if ( (((__int64 (__fastcall *)(__int128 *, __int64, _QWORD))UnityEngine_AI_NavMesh__SamplePosition)(
            &a9,
            0xFFFFFFFFLL,
            0)
        & 1) != 0 )
    {
      v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v13, 0);
      if ( v17 == 0 )
        goto LABEL_16;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
        v17,
        0,
        *(float *)&a9,
        *((float *)&a9 + 1),
        *((float *)&a9 + 2));
    }
    v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v18, 0, 0.5);
    *(_QWORD *)(a1 + 24) = v18;
    v19 = a1 + 24;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v19, v18);
    *(_DWORD *)(v19 - 8) = 1;
    return v12 == 0;
  }
  if ( v12 != 1 )
    return v12 == 0;
  *(_DWORD *)(a1 + 16) = -1;
  if ( v13 != 0 )
  {
    v14 = *(_QWORD *)(v13 + 40);
    if ( v14 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Behaviour__set_enabled)(v14, 1, 0);
      return v12 == 0;
    }
  }
LABEL_16:
  v21 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Bots_GrahamVRMonsterFix__FixMonster_d__2__System_Collections_Generic_IEnumerator_System_Object__get_Current(v21);
}


// ===== GrahamVRMonsterFix.<FixMonster> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x30B3B04-0x30B3B0C
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterFix__FixMonster_d__2__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRMonsterFix.<FixMonster> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x30B3B0C-0x30B3B44
__int64 GrahamVR_Bots_GrahamVRMonsterFix__FixMonster_d__2__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Bots_GrahamVRMonsterFix__FixMonster_d__2_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Bots_GrahamVRMonsterFix__FixMonster_d__2__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRMonsterFix.<FixMonster> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x30B3B44-0x30B3B4C
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterFix__FixMonster_d__2__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


