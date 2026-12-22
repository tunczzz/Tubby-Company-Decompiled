// ===== Liv.Lck.LckCamera :: public string get_CameraId()
// RVA 0x4E19654-0x4E1965C
__int64 __fastcall Liv_Lck_LckCamera__get_CameraId(__int64 a1)
{
  return *(_QWORD *)(a1 + 40);
}


// ===== Liv.Lck.LckCamera :: private void Awake()
// RVA 0x4E1965C-0x4E19714
__int64 __fastcall Liv_Lck_LckCamera__Awake(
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
  __int64 v11; // x1
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v15; // x0

  if ( (byte_6E38B37[689] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMediator_TypeInfo);
    byte_6E38B37[689] = 1;
  }
  a9 = 0;
  a10 = 0;
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a1 + 40), 0) & 1) != 0 )
  {
    a9 = ((__int64 (__fastcall *)(_QWORD))System_Guid__NewGuid)(0);
    a10 = v11;
    v12 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Guid__ToString)(&a9, 0);
    *(_QWORD *)(a1 + 40) = v12;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v12);
  }
  v13 = *(_QWORD *)(a1 + 32);
  if ( v13 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v13, 0, 0);
    if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return Liv_Lck_LckMediator__RegisterCamera(a1);
  }
  else
  {
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckMediator__RegisterCamera(v15);
  }
}


// ===== Liv.Lck.LckCamera :: private void OnDestroy()
// RVA 0x4E19AC0-0x4E19B14
__int64 __fastcall Liv_Lck_LckCamera__OnDestroy(__int64 a1)
{
  if ( (byte_6E38B37[690] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMediator_TypeInfo);
    byte_6E38B37[690] = 1;
  }
  if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Liv_Lck_LckMediator__UnregisterCamera(a1);
}


// ===== Liv.Lck.LckCamera :: public void ActivateCamera(RenderTexture renderTexture)
// RVA 0x4E19EBC-0x4E19F00
__int64 __fastcall Liv_Lck_LckCamera__ActivateCamera(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Behaviour__set_enabled)(v2, 1, 0);
    if ( *(_QWORD *)(a1 + 32) != 0 )
      JUMPOUT(0x62A5C78);
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckCamera__DeactivateCamera(v3);
}


// ===== Liv.Lck.LckCamera :: public void DeactivateCamera()
// RVA 0x4E19F00-0x4E19F38
__int64 __fastcall Liv_Lck_LckCamera__DeactivateCamera(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v2, 0, 0);
    if ( *(_QWORD *)(a1 + 32) != 0 )
      JUMPOUT(0x62A5C78);
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckCamera__GetCameraComponent(v3);
}


// ===== Liv.Lck.LckCamera :: public Camera GetCameraComponent()
// RVA 0x4E19F38-0x4E19F40
__int64 __fastcall Liv_Lck_LckCamera__GetCameraComponent(__int64 a1)
{
  return *(_QWORD *)(a1 + 32);
}


// ===== Liv.Lck.LckCamera :: public void .ctor()
// RVA 0x4E19F40-0x4E19F48
void Liv_Lck_LckCamera___ctor()
{
  JUMPOUT(0x62F49EC);
}


