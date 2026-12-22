// ===== Liv.Lck.LCKPlugins :: public T GetPlugin<T>()   [LCKPlugins.GetPlugin<object>]
// RVA 0x352C79C-0x352C874
__int64 __fastcall Liv_Lck_LCKPlugins__GetPlugin_object_(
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
  __int64 *v10; // x8
  __int64 v13; // x20
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x19
  __int64 v18; // x1
  __int64 v20; // x0

  v10 = *(__int64 **)(a2 + 56);
  if ( v10 == nullptr )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__ILCKPlugin__TryGetValue__);
    v10 = *(__int64 **)(a2 + 56);
    if ( v10 == nullptr )
    {
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a2);
      v10 = *(__int64 **)(a2 + 56);
    }
  }
  a10 = 0;
  v13 = *(_QWORD *)(a1 + 16);
  v14 = *v10;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v14, 0);
  if ( v13 != 0 )
  {
    if ( (System_Collections_Generic_Dictionary_object__object___TryGetValue(
            v13,
            v15,
            &a10,
            M_Method_System_Collections_Generic_Dictionary_Type__ILCKPlugin__TryGetValue__)
        & 1) != 0 )
    {
      v16 = *(_QWORD *)(a2 + 56);
      v17 = a10;
      v18 = *(_QWORD *)(v16 + 8);
      if ( (*(_WORD *)(v18 + 309) & 1) == 0 )
        v18 = ((__int64 (__fastcall *)(__int64))unk_2DBCA18)(v18);
      return ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(v17, v18);
    }
    else
    {
      return 0;
    }
  }
  else
  {
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
    return Liv_Lck_LCKPlugins__GetPluginsOfType_object_(v20);
  }
}


// ===== Liv.Lck.LCKPlugins :: public IEnumerable<T> GetPluginsOfType<T>()   [LCKPlugins.GetPluginsOfType<object>]
// RVA 0x352C874-0x352C8D8
__int64 __fastcall Liv_Lck_LCKPlugins__GetPluginsOfType_object_(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x1

  if ( *(_QWORD *)(a2 + 56) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__ILCKPlugin__get_Values__);
    if ( *(_QWORD *)(a2 + 56) == 0 )
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a2);
  }
  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Values)(
      v4,
      M_Method_System_Collections_Generic_Dictionary_Type__ILCKPlugin__get_Values__);
    JUMPOUT(0x3472854);
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LCKPlugins__HasPlugin_object_(v5, v6);
}


// ===== Liv.Lck.LCKPlugins :: public bool HasPlugin<T>()   [LCKPlugins.HasPlugin<object>]
// RVA 0x352C8D8-0x352C964
void __fastcall Liv_Lck_LCKPlugins__HasPlugin_object_(__int64 a1, __int64 a2)
{
  __int64 *v2; // x8
  __int64 v5; // x19
  __int64 v6; // x20
  __int64 v7; // x0

  v2 = *(__int64 **)(a2 + 56);
  if ( v2 == nullptr )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__ILCKPlugin__ContainsKey__);
    v2 = *(__int64 **)(a2 + 56);
    if ( v2 == nullptr )
    {
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a2);
      v2 = *(__int64 **)(a2 + 56);
    }
  }
  v5 = *(_QWORD *)(a1 + 16);
  v6 = *v2;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v6, 0);
  if ( v5 == 0 )
  {
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v7);
    JUMPOUT(0x352C964);
  }
  JUMPOUT(0x48A9450);
}


