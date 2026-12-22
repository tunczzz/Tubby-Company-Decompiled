// ===== Liv.Lck.DependencyInjection.LckDependencyResolver :: private void Awake()
// RVA 0x4E4F660-0x4E4F774
__int64 __fastcall Liv_Lck_DependencyInjection_LckDependencyResolver__Awake(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x19
  __int64 v4; // x8
  __int64 v5; // x20
  unsigned __int64 v6; // x21
  __int64 v7; // x0

  if ( (byte_6E38B37[1532] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponents_MonoBehaviour___);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LCK_initialization_error__Ensure_LckServiceInitializer_is_in);
    byte_6E38B37[1532] = 1;
  }
  result = Liv_Lck_DependencyInjection_LckDiContainer__get_Instance();
  if ( result == 0 )
    goto LABEL_17;
  result = Liv_Lck_DependencyInjection_LckDiRegistry__get_Instance();
  if ( result == 0 )
    goto LABEL_17;
  v3 = *(_QWORD *)(result + 32);
  if ( v3 == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A98F0);
  }
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( result == 0
    || (result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponents_object_)(
                   result,
                   M_Method_UnityEngine_GameObject_GetComponents_MonoBehaviour___)) == 0 )
  {
LABEL_17:
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return Liv_Lck_DependencyInjection_LckDiContainer__GetInjector(v7);
  }
  v4 = *(_QWORD *)(result + 24);
  v5 = result;
  if ( (int)v4 >= 1 )
  {
    v6 = 0;
    while ( v6 < (unsigned int)v4 )
    {
      result = Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector__Inject(v3, *(_QWORD *)(v5 + 32 + 8 * v6));
      LODWORD(v4) = *(_DWORD *)(v5 + 24);
      if ( (__int64)++v6 >= (int)v4 )
        return result;
    }
    result = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_17;
  }
  return result;
}


// ===== Liv.Lck.DependencyInjection.LckDependencyResolver :: public void .ctor()
// RVA 0x4E50104-0x4E5010C
void Liv_Lck_DependencyInjection_LckDependencyResolver___ctor()
{
  JUMPOUT(0x62F49EC);
}


