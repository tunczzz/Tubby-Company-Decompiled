// ===== Liv.Lck.DependencyInjection.LckDiServiceRegistration :: public Type get_ServiceType()
// RVA 0x4E50E88-0x4E50E90
__int64 __fastcall Liv_Lck_DependencyInjection_LckDiServiceRegistration__get_ServiceType(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}


// ===== Liv.Lck.DependencyInjection.LckDiServiceRegistration :: public LckDiServiceRegistration.ServiceLifetime get_Lifetime()
// RVA 0x4E50E90-0x4E50E98
__int64 __fastcall Liv_Lck_DependencyInjection_LckDiServiceRegistration__get_Lifetime(__int64 a1)
{
  return *(unsigned int *)(a1 + 24);
}


// ===== Liv.Lck.DependencyInjection.LckDiServiceRegistration :: public Type get_ImplementationType()
// RVA 0x4E50E98-0x4E50EA0
__int64 __fastcall Liv_Lck_DependencyInjection_LckDiServiceRegistration__get_ImplementationType(__int64 a1)
{
  return *(_QWORD *)(a1 + 32);
}


// ===== Liv.Lck.DependencyInjection.LckDiServiceRegistration :: public object get_Instance()
// RVA 0x4E50EA0-0x4E50EA8
__int64 __fastcall Liv_Lck_DependencyInjection_LckDiServiceRegistration__get_Instance(__int64 a1)
{
  return *(_QWORD *)(a1 + 40);
}


// ===== Liv.Lck.DependencyInjection.LckDiServiceRegistration :: private void set_Instance(object value)
// RVA 0x4E50EA8-0x4E50EB0
void __fastcall Liv_Lck_DependencyInjection_LckDiServiceRegistration__set_Instance(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 40) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.DependencyInjection.LckDiServiceRegistration :: public Func<LckServiceProvider, object> get_Factory()
// RVA 0x4E50EB0-0x4E50EB8
__int64 __fastcall Liv_Lck_DependencyInjection_LckDiServiceRegistration__get_Factory(__int64 a1)
{
  return *(_QWORD *)(a1 + 48);
}


// ===== Liv.Lck.DependencyInjection.LckDiServiceRegistration :: public Type get_ForwardToServiceType()
// RVA 0x4E50EB8-0x4E50EC0
__int64 __fastcall Liv_Lck_DependencyInjection_LckDiServiceRegistration__get_ForwardToServiceType(__int64 a1)
{
  return *(_QWORD *)(a1 + 56);
}


// ===== Liv.Lck.DependencyInjection.LckDiServiceRegistration :: public void .ctor(Type serviceType, LckDiServiceRegistration.ServiceLifetime lifetime, Type implementationType)
// RVA 0x4E50EC0-0x4E50F14
void __fastcall Liv_Lck_DependencyInjection_LckDiServiceRegistration___ctor(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, a2);
  *(_QWORD *)(a1 + 32) = a4;
  *(_DWORD *)(a1 + 24) = a3;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.DependencyInjection.LckDiServiceRegistration :: public void .ctor(Type serviceType, object instance)
// RVA 0x4E50F14-0x4E50F60
void __fastcall Liv_Lck_DependencyInjection_LckDiServiceRegistration___ctor_0(__int64 a1, __int64 a2, __int64 a3)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, a2);
  *(_QWORD *)(a1 + 40) = a3;
  *(_DWORD *)(a1 + 24) = 1;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.DependencyInjection.LckDiServiceRegistration :: public void .ctor(Type serviceType, LckDiServiceRegistration.ServiceLifetime lifetime, Func<LckServiceProvider, object> factory)
// RVA 0x4E50F60-0x4E50FB4
void __fastcall Liv_Lck_DependencyInjection_LckDiServiceRegistration___ctor_1(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, a2);
  *(_QWORD *)(a1 + 48) = a4;
  *(_DWORD *)(a1 + 24) = a3;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.DependencyInjection.LckDiServiceRegistration :: public void .ctor(Type serviceType, Type forwardToServiceType)
// RVA 0x4E50FB4-0x4E51000
void __fastcall Liv_Lck_DependencyInjection_LckDiServiceRegistration___ctor_2(__int64 a1, __int64 a2, __int64 a3)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, a2);
  *(_QWORD *)(a1 + 56) = a3;
  *(_DWORD *)(a1 + 24) = 1;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.DependencyInjection.LckDiServiceRegistration :: public void SetInstance(object instance)
// RVA 0x4E51000-0x4E51018
__int64 __fastcall Liv_Lck_DependencyInjection_LckDiServiceRegistration__SetInstance(__int64 result, __int64 a2)
{
  if ( *(_DWORD *)(result + 24) == 1 )
  {
    *(_QWORD *)(result + 40) = a2;
    JUMPOUT(0x2D838E4);
  }
  return result;
}


