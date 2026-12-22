// ===== Liv.Lck.LckMonitor :: public void add_OnRenderTextureSet(LckMonitor.LckMonitorRenderTextureSetDelegate value)
// RVA 0x4E1E258-0x4E1E2F4
__int64 __fastcall Liv_Lck_LckMonitor__add_OnRenderTextureSet(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  _QWORD *v7; // x0
  __int64 result; // x0
  bool v9; // zf
  __int64 v10; // x0

  if ( (byte_6E38B37[781] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonitor_LckMonitorRenderTextureSetDelegate_TypeInfo);
    byte_6E38B37[781] = 1;
  }
  v6 = *(_QWORD *)(a1 + 32);
  v4 = a1 + 32;
  v5 = v6;
  while ( 1 )
  {
    v7 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, a2, 0);
    if ( v7 != nullptr && *v7 != M_Liv_Lck_LckMonitor_LckMonitorRenderTextureSetDelegate_TypeInfo )
      break;
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))unk_2DBC578)(v4, v7, v5);
    v9 = result == v5;
    v5 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v7);
  return Liv_Lck_LckMonitor__remove_OnRenderTextureSet(v10);
}


// ===== Liv.Lck.LckMonitor :: public void remove_OnRenderTextureSet(LckMonitor.LckMonitorRenderTextureSetDelegate value)
// RVA 0x4E1E2F4-0x4E1E390
__int64 __fastcall Liv_Lck_LckMonitor__remove_OnRenderTextureSet(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  _QWORD *v7; // x0
  __int64 result; // x0
  bool v9; // zf
  __int64 v10; // x0

  if ( (byte_6E38B37[782] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonitor_LckMonitorRenderTextureSetDelegate_TypeInfo);
    byte_6E38B37[782] = 1;
  }
  v6 = *(_QWORD *)(a1 + 32);
  v4 = a1 + 32;
  v5 = v6;
  while ( 1 )
  {
    v7 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v5, a2, 0);
    if ( v7 != nullptr && *v7 != M_Liv_Lck_LckMonitor_LckMonitorRenderTextureSetDelegate_TypeInfo )
      break;
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))unk_2DBC578)(v4, v7, v5);
    v9 = result == v5;
    v5 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v7);
  return Liv_Lck_LckMonitor__get_MonitorId(v10);
}


// ===== Liv.Lck.LckMonitor :: public string get_MonitorId()
// RVA 0x4E1E390-0x4E1E398
__int64 __fastcall Liv_Lck_LckMonitor__get_MonitorId(__int64 a1)
{
  return *(_QWORD *)(a1 + 40);
}


// ===== Liv.Lck.LckMonitor :: protected virtual void OnEnable()
// RVA 0x4E1E398-0x4E1E438
void __fastcall Liv_Lck_LckMonitor__OnEnable(
        __int64 *a1,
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
  __int64 v12; // x1
  __int64 v13; // x0

  if ( (byte_6E38B37[783] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMediator_TypeInfo);
    byte_6E38B37[783] = 1;
  }
  v11 = a1[5];
  a9 = 0;
  a10 = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v11, 0) & 1) != 0 )
  {
    a9 = ((__int64 (__fastcall *)(_QWORD))System_Guid__NewGuid)(0);
    a10 = v12;
    v13 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Guid__ToString)(&a9, 0);
    a1[5] = v13;
    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a1 + 5, v13);
  }
  if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Liv_Lck_LckMediator__RegisterMonitor(a1);
}


// ===== Liv.Lck.LckMonitor :: public virtual void SetRenderTexture(RenderTexture renderTexture)
// RVA 0x4E1E438-0x4E1E454
__int64 __fastcall Liv_Lck_LckMonitor__SetRenderTexture(__int64 result, __int64 a2)
{
  __int64 v2; // x8

  v2 = *(_QWORD *)(result + 32);
  if ( v2 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v2 + 24))(
             *(_QWORD *)(v2 + 64),
             a2,
             *(_QWORD *)(v2 + 40));
  return result;
}


// ===== Liv.Lck.LckMonitor :: protected virtual void OnDestroy()
// RVA 0x4E1E454-0x4E1E4A8
void __fastcall Liv_Lck_LckMonitor__OnDestroy(__int64 *a1)
{
  if ( (byte_6E38B37[784] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMediator_TypeInfo);
    byte_6E38B37[784] = 1;
  }
  if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Liv_Lck_LckMediator__UnregisterMonitor(a1);
}


// ===== Liv.Lck.LckMonitor :: public void .ctor()
// RVA 0x4E1E4A8-0x4E1E4B0
void Liv_Lck_LckMonitor___ctor()
{
  JUMPOUT(0x62F49EC);
}


// ===== LckMonitor.LckMonitorRenderTextureSetDelegate :: public void .ctor(object object, IntPtr method)
// RVA 0x4E1E4B0-0x4E1E5B8
__int64 __fastcall Liv_Lck_LckMonitor_LckMonitorRenderTextureSetDelegate___ctor(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  int v7; // w22
  __int64 result; // x0
  void *v9; // x8
  __int64 v10; // x9
  char v11; // w21
  __int64 v12; // x0
  __int64 v13; // x0

  v3 = *(_QWORD *)(a3 + 8);
  *(_QWORD *)(a1 + 40) = a3;
  *(_QWORD *)(a1 + 16) = v3;
  *(_QWORD *)(a1 + 32) = a2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  v7 = *(unsigned __int8 *)(a3 + 82);
  *(_QWORD *)(a1 + 64) = a1;
  result = ((__int64 (__fastcall *)(__int64))unk_2D83A3C)(a3);
  if ( (result & 1) != 0 )
  {
    if ( v7 == 1 )
    {
      v9 = &unk_2CB1778;
LABEL_16:
      *(_QWORD *)(a1 + 24) = v9;
      goto LABEL_17;
    }
    goto LABEL_6;
  }
  if ( v7 == 0 )
  {
    if ( *(_BYTE *)(a1 + 112) != 0 )
    {
      v11 = ((__int64 (__fastcall *)(__int64))unk_2D83A34)(a3);
      result = ((__int64 (__fastcall *)(__int64))unk_2D83FB8)(a3);
      if ( (v11 & 1) != 0 )
      {
        if ( (result & 1) != 0 )
          v9 = &unk_2CB1870;
        else
          v9 = &unk_2CB1834;
      }
      else if ( (result & 1) != 0 )
      {
        v9 = &unk_2CB17B0;
      }
      else
      {
        v9 = &unk_2CB1788;
      }
    }
    else
    {
      v9 = &unk_2CB175C;
    }
    goto LABEL_16;
  }
  if ( a2 != 0 )
  {
LABEL_6:
    v10 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 24) = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(a1 + 64) = v10;
LABEL_17:
    *(_QWORD *)(a1 + 56) = &unk_2CB1714;
    return result;
  }
  v12 = ((__int64 (__fastcall *)(_QWORD, const char *))unk_2D83BFC)(
          0,
          "Delegate to an instance method cannot have null 'this'.");
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v12, 0);
  return Liv_Lck_LckMonitor_LckMonitorRenderTextureSetDelegate__Invoke(v13);
}


// ===== LckMonitor.LckMonitorRenderTextureSetDelegate :: public virtual void Invoke(RenderTexture renderTexture)
// RVA 0x4E1E5B8-0x4E1E5CC
__int64 __fastcall Liv_Lck_LckMonitor_LckMonitorRenderTextureSetDelegate__Invoke(__int64 a1, __int64 a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(a1 + 24))(*(_QWORD *)(a1 + 64), a2, *(_QWORD *)(a1 + 40));
}


// ===== LckMonitor.LckMonitorRenderTextureSetDelegate :: public virtual IAsyncResult BeginInvoke(RenderTexture renderTexture, AsyncCallback callback, object object)
// RVA 0x4E1E5CC-0x4E1E5EC
__int64 __fastcall Liv_Lck_LckMonitor_LckMonitorRenderTextureSetDelegate__BeginInvoke(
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
  a9 = a2;
  return ((__int64 (__fastcall *)(__int64, __int64 *))unk_2D838F4)(a1, &a9);
}


// ===== LckMonitor.LckMonitorRenderTextureSetDelegate :: public virtual void EndInvoke(IAsyncResult result)
// RVA 0x4E1E5EC-0x4E1E5F8
void Liv_Lck_LckMonitor_LckMonitorRenderTextureSetDelegate__EndInvoke()
{
  JUMPOUT(0x2D838F8);
}


