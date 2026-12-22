// ===== Photon.Voice.DeviceEnumeratorBase :: public void .ctor(ILogger logger)
// RVA 0x56C9648-0x56C96E4
void __fastcall Photon_Voice_DeviceEnumeratorBase___ctor(__int64 a1, __int64 a2)
{
  __int64 v4; // x21

  if ( (unk_6E3FC70 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_DeviceInfo___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_DeviceInfo__TypeInfo);
    unk_6E3FC70 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_DeviceInfo__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_DeviceInfo____ctor)(
    v4,
    M_Method_System_Collections_Generic_List_DeviceInfo___ctor__);
  *(_QWORD *)(a1 + 16) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, v4);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 24) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.DeviceEnumeratorBase :: public virtual bool get_IsSupported()
// RVA 0x56C96E4-0x56C96EC
__int64 Photon_Voice_DeviceEnumeratorBase__get_IsSupported()
{
  return 1;
}


// ===== Photon.Voice.DeviceEnumeratorBase :: public virtual string get_Error()
// RVA 0x56C96EC-0x56C96F4
__int64 __fastcall Photon_Voice_DeviceEnumeratorBase__get_Error(__int64 a1)
{
  return *(_QWORD *)(a1 + 32);
}


// ===== Photon.Voice.DeviceEnumeratorBase :: protected virtual void set_Error(string value)
// RVA 0x56C96F4-0x56C96FC
void __fastcall Photon_Voice_DeviceEnumeratorBase__set_Error(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 32) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.DeviceEnumeratorBase :: public IEnumerator<DeviceInfo> GetEnumerator()
// RVA 0x56C96FC-0x56C980C
__int64 __fastcall Photon_Voice_DeviceEnumeratorBase__GetEnumerator(__int64 a1)
{
  __int64 *v2; // x19
  __int64 v3; // x19
  __int64 v4; // x8
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 v8; // x9
  int *v9; // x10
  __int64 v10; // x0
  __int64 v12; // x0

  if ( (unk_6E3FC71 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Empty_DeviceInfo___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerable_DeviceInfo__TypeInfo);
    unk_6E3FC71 = 1;
  }
  v2 = *(__int64 **)(a1 + 16);
  if ( v2 != nullptr )
    goto LABEL_13;
  v3 = M_Method_System_Linq_Enumerable_Empty_DeviceInfo___;
  v4 = *(_QWORD *)(M_Method_System_Linq_Enumerable_Empty_DeviceInfo___ + 56LL);
  if ( v4 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Linq_Enumerable_Empty_DeviceInfo___);
    v4 = *(_QWORD *)(v3 + 56);
  }
  v5 = *(_QWORD *)(v4 + 16);
  if ( (*(_WORD *)(v5 + 309) & 1) == 0 )
    v5 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v5 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v6 = *(_QWORD *)(*(_QWORD *)(v3 + 56) + 16LL);
  if ( (*(_WORD *)(v6 + 309) & 1) == 0 )
    v6 = ((__int64 (*)(void))unk_2DBCA18)();
  v2 = **(__int64 ***)(v6 + 184);
  if ( v2 != nullptr )
  {
LABEL_13:
    v7 = *v2;
    v8 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v9 = (int *)(*(_QWORD *)(v7 + 176) + 8LL);
      while ( *((_QWORD *)v9 - 1) != M_System_Collections_Generic_IEnumerable_DeviceInfo__TypeInfo )
      {
        --v8;
        v9 += 4;
        if ( v8 == 0 )
          goto LABEL_17;
      }
      v10 = v7 + 16LL * *v9 + 312;
    }
    else
    {
LABEL_17:
      v10 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
              v2,
              M_System_Collections_Generic_IEnumerable_DeviceInfo__TypeInfo,
              0);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v10)(v2, *(_QWORD *)(v10 + 8));
  }
  else
  {
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_DeviceEnumeratorBase__get_OnReady(v12);
  }
}


// ===== Photon.Voice.DeviceEnumeratorBase :: protected Action get_OnReady()
// RVA 0x56C980C-0x56C9814
__int64 __fastcall Photon_Voice_DeviceEnumeratorBase__get_OnReady(__int64 a1)
{
  return *(_QWORD *)(a1 + 40);
}


// ===== Photon.Voice.DeviceEnumeratorBase :: public void set_OnReady(Action value)
// RVA 0x56C9814-0x56C9854
__int64 __fastcall Photon_Voice_DeviceEnumeratorBase__set_OnReady(__int64 a1, __int64 a2)
{
  __int64 v2; // x19
  __int64 result; // x0

  *(_QWORD *)(a1 + 40) = a2;
  v2 = a1 + 40;
  result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  if ( *(_QWORD *)(v2 - 24) != 0 && *(_QWORD *)v2 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 24LL))(
             *(_QWORD *)(*(_QWORD *)v2 + 64LL),
             *(_QWORD *)(*(_QWORD *)v2 + 40LL));
  return result;
}


// ===== Photon.Voice.DeviceEnumeratorBase :: private IEnumerator System.Collections.IEnumerable.GetEnumerator()
// RVA 0x56C9854-0x56C9858
// attributes: thunk
__int64 __fastcall Photon_Voice_DeviceEnumeratorBase__System_Collections_IEnumerable_GetEnumerator(__int64 a1)
{
  return Photon_Voice_DeviceEnumeratorBase__GetEnumerator(a1);
}


