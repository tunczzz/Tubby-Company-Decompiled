// ===== Liv.Lck.LckMonoBehaviourMediator :: public static T AddComponentToMediator<T>()   [LckMonoBehaviourMediator.AddComponentToMediator<object>]
// RVA 0x3537858-0x35378C8
__int64 __fastcall Liv_Lck_LckMonoBehaviourMediator__AddComponentToMediator_object_(__int64 a1)
{
  __int64 Instance; // x0
  __int64 v3; // x0
  __int64 v5; // x0

  if ( *(_QWORD *)(a1 + 56) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
    if ( *(_QWORD *)(a1 + 56) == 0 )
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a1);
  }
  if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Instance = Liv_Lck_LckMonoBehaviourMediator__get_Instance();
  if ( Instance != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(Instance, 0);
    if ( v3 != 0 )
      return UnityEngine_GameObject__AddComponent_object_(v3, **(_QWORD **)(a1 + 56));
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckMonoBehaviourMediator__FindObjectsOfComponentType_object_(v5);
}


// ===== Liv.Lck.LckMonoBehaviourMediator :: public static T[] FindObjectsOfComponentType<T>()   [LckMonoBehaviourMediator.FindObjectsOfComponentType<object>]
// RVA 0x35378C8-0x353791C
void __fastcall Liv_Lck_LckMonoBehaviourMediator__FindObjectsOfComponentType_object_(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 56) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    if ( *(_QWORD *)(a1 + 56) == 0 )
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a1);
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x35734B8);
}


