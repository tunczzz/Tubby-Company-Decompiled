// ===== Liv.Lck.DependencyInjection.LckDiContainer :: public static LckDiContainer get_Instance()
// RVA 0x4E4C184-0x4E4C398
__int64 Liv_Lck_DependencyInjection_LckDiContainer__get_Instance()
{
  __int64 v0; // x19
  __int64 v1; // x0
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v6; // x0

  if ( (byte_6E38B37[1536] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_LckDiContainer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_DependencyInjection_LckDiContainer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectOfType_LckDiContainer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Util_DependencyInjecti_0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Service_Singleton);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Instance);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK__Created_LCK_Dependency_Injection_Service_Singleton);
    byte_6E38B37[1536] = 1;
  }
  v0 = **(_QWORD **)(M_Liv_Lck_DependencyInjection_LckDiContainer_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v0, 0, 0) & 1) == 0 )
    return **(_QWORD **)(M_Liv_Lck_DependencyInjection_LckDiContainer_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v1 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Object__FindObjectOfType_object_)(M_Method_UnityEngine_Object_FindObjectOfType_LckDiContainer___);
  **(_QWORD **)(M_Liv_Lck_DependencyInjection_LckDiContainer_TypeInfo + 184LL) = v1;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
    *(_QWORD *)(M_Liv_Lck_DependencyInjection_LckDiContainer_TypeInfo + 184LL),
    v1);
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(
          **(_QWORD **)(M_Liv_Lck_DependencyInjection_LckDiContainer_TypeInfo + 184LL),
          0,
          0)
      & 1) == 0 )
    return **(_QWORD **)(M_Liv_Lck_DependencyInjection_LckDiContainer_TypeInfo + 184LL);
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject___ctor_0)(v2, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__DontDestroyOnLoad)(v2, 0);
  if ( v2 != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
           v2,
           M_Method_UnityEngine_GameObject_AddComponent_LckDiContainer___);
    **(_QWORD **)(M_Liv_Lck_DependencyInjection_LckDiContainer_TypeInfo + 184LL) = v4;
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
      *(_QWORD *)(M_Liv_Lck_DependencyInjection_LckDiContainer_TypeInfo + 184LL),
      v4);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(
      v2,
      StringLiteral_LCK_Service_Singleton,
      0);
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Liv_Lck_LckLog__Log(
      StringLiteral_LCK__Created_LCK_Dependency_Injection_Service_Singleton,
      StringLiteral_Instance,
      StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Util_DependencyInjecti_0,
      21,
      0);
    return **(_QWORD **)(M_Liv_Lck_DependencyInjection_LckDiContainer_TypeInfo + 184LL);
  }
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
  return Liv_Lck_LckServiceInitializer__ConfigureServices(v6);
}


// ===== Liv.Lck.DependencyInjection.LckDiContainer :: public void Build()
// RVA 0x4E4C920-0x4E4C938
__int64 Liv_Lck_DependencyInjection_LckDiContainer__Build()
{
  __int64 v1; // x0

  if ( Liv_Lck_DependencyInjection_LckDiRegistry__get_Instance() != 0 )
    return Liv_Lck_DependencyInjection_LckDiRegistry__Build();
  v1 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckServiceInitializer___ctor(v1);
}


// ===== Liv.Lck.DependencyInjection.LckDiContainer :: public LckMonoBehaviourDependencyInjector GetInjector()
// RVA 0x4E4F774-0x4E4F790
__int64 Liv_Lck_DependencyInjection_LckDiContainer__GetInjector()
{
  __int64 Instance; // x0
  __int64 v2; // x0
  __int64 v3; // x1

  Instance = Liv_Lck_DependencyInjection_LckDiRegistry__get_Instance();
  if ( Instance != 0 )
    return *(_QWORD *)(Instance + 32);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector__Inject(v2, v3);
}


// ===== Liv.Lck.DependencyInjection.LckDiContainer :: private void Awake()
// RVA 0x4E50370-0x4E504B0
void __fastcall Liv_Lck_DependencyInjection_LckDiContainer__Awake(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20

  if ( (byte_6E38B37[1537] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_DependencyInjection_LckDiContainer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[1537] = 1;
  }
  v2 = **(_QWORD **)(M_Liv_Lck_DependencyInjection_LckDiContainer_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
  {
    v3 = **(_QWORD **)(M_Liv_Lck_DependencyInjection_LckDiContainer_TypeInfo + 184LL);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v3, a1, 0) & 1) != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      JUMPOUT(0x62F80BC);
    }
  }
  **(_QWORD **)(M_Liv_Lck_DependencyInjection_LckDiContainer_TypeInfo + 184LL) = a1;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
    *(_QWORD *)(M_Liv_Lck_DependencyInjection_LckDiContainer_TypeInfo + 184LL),
    a1);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  JUMPOUT(0x62F83F8);
}


// ===== Liv.Lck.DependencyInjection.LckDiContainer :: private void OnDestroy()
// RVA 0x4E504B0-0x4E50574
__int64 __fastcall Liv_Lck_DependencyInjection_LckDiContainer__OnDestroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 Instance; // x0
  __int64 v5; // x0

  if ( (byte_6E38B37[1538] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_DependencyInjection_LckDiContainer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[1538] = 1;
  }
  v2 = **(_QWORD **)(M_Liv_Lck_DependencyInjection_LckDiContainer_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v2, a1, 0);
  if ( (result & 1) != 0 )
  {
    Instance = Liv_Lck_DependencyInjection_LckDiRegistry__get_Instance();
    if ( Instance != 0 )
    {
      Liv_Lck_DependencyInjection_LckDiRegistry__Reset(Instance);
      **(_QWORD **)(M_Liv_Lck_DependencyInjection_LckDiContainer_TypeInfo + 184LL) = 0;
      JUMPOUT(0x2D838E4);
    }
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_DependencyInjection_LckDiRegistry__Reset(v5);
  }
  return result;
}


// ===== Liv.Lck.DependencyInjection.LckDiContainer :: public void .ctor()
// RVA 0x4E50994-0x4E5099C
void Liv_Lck_DependencyInjection_LckDiContainer___ctor()
{
  JUMPOUT(0x62F49EC);
}


