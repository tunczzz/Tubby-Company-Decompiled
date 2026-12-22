// ===== GrahamVR.BTM.GrahamVRBtmRoundProps :: private static T Get<T>(Hashtable h, string key, T fallback)   [GrahamVRBtmRoundProps.Get<object>]
// RVA 0x34B7284-0x34B737C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundProps__Get_object_(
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
  __int64 v14; // x21
  __int64 v15; // x1
  __int64 v16; // x21
  __int64 v17; // x20

  if ( *(_QWORD *)(a4 + 56) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    if ( *(_QWORD *)(a4 + 56) == 0 )
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a4);
  }
  a10 = 0;
  if ( a1 != 0
    && (((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
          a1,
          a2,
          &a10,
          M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__)
      & 1) != 0 )
  {
    v14 = a10;
    v15 = **(_QWORD **)(a4 + 56);
    if ( (*(_WORD *)(v15 + 309) & 1) == 0 )
      v15 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(**(_QWORD **)(a4 + 56));
    if ( ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(v14, v15) != 0 )
    {
      v16 = a10;
      v17 = **(_QWORD **)(a4 + 56);
      if ( (*(_WORD *)(v17 + 309) & 1) == 0 )
        v17 = ((__int64 (__fastcall *)(__int64))unk_2DBCA18)(v17);
      if ( v16 == 0 )
        return 0;
      a3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(v16, v17);
      if ( a3 == 0 )
      {
        ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(v16, v17);
        return 0;
      }
    }
  }
  return a3;
}


