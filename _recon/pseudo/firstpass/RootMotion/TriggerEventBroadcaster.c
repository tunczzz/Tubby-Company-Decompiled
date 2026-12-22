// ===== RootMotion.TriggerEventBroadcaster :: private void OnTriggerEnter(Collider collider)
// RVA 0x2E924D0-0x2E92584
__int64 __fastcall RootMotion_TriggerEventBroadcaster__OnTriggerEnter(__int64 a1)
{
  __int64 v2; // x21
  __int64 result; // x0
  __int64 v4; // x0

  if ( (byte_6E343DF[75] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_OnTriggerEnter);
    byte_6E343DF[75] = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 32) != 0 )
      JUMPOUT(0x62F152C);
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_TriggerEventBroadcaster__OnTriggerStay(v4);
  }
  return result;
}


// ===== RootMotion.TriggerEventBroadcaster :: private void OnTriggerStay(Collider collider)
// RVA 0x2E92584-0x2E92638
__int64 __fastcall RootMotion_TriggerEventBroadcaster__OnTriggerStay(__int64 a1)
{
  __int64 v2; // x21
  __int64 result; // x0
  __int64 v4; // x0

  if ( (byte_6E343DF[76] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_OnTriggerStay);
    byte_6E343DF[76] = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 32) != 0 )
      JUMPOUT(0x62F152C);
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_TriggerEventBroadcaster__OnTriggerExit(v4);
  }
  return result;
}


// ===== RootMotion.TriggerEventBroadcaster :: private void OnTriggerExit(Collider collider)
// RVA 0x2E92638-0x2E926EC
__int64 __fastcall RootMotion_TriggerEventBroadcaster__OnTriggerExit(__int64 a1)
{
  __int64 v2; // x21
  __int64 result; // x0
  __int64 v4; // x0

  if ( (byte_6E343DF[77] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_OnTriggerExit);
    byte_6E343DF[77] = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 32) != 0 )
      JUMPOUT(0x62F152C);
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_TriggerEventBroadcaster___ctor(v4);
  }
  return result;
}


// ===== RootMotion.TriggerEventBroadcaster :: public void .ctor()
// RVA 0x2E926EC-0x2E926F4
void RootMotion_TriggerEventBroadcaster___ctor()
{
  JUMPOUT(0x62F49EC);
}


