// ===== Photon.Realtime.Extensions :: public static string ToStringFull<T>(List<T> data)   [Extensions.ToStringFull<int>]
// RVA 0x3490DB4-0x3490F10
__int64 __fastcall Photon_Realtime_Extensions__ToStringFull_int_(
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
  __int64 v12; // x0
  __int64 v13; // x21
  __int64 v14; // x23
  unsigned __int64 v15; // x22
  __int64 v16; // x25
  int v17; // w0
  __int64 v18; // x8
  __int64 v19; // x0
  __int64 v20; // x1

  if ( *(_QWORD *)(a2 + 56) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_null);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____54);
    if ( *(_QWORD *)(a2 + 56) == 0 )
    {
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a2);
      if ( a1 != 0 )
        goto LABEL_4;
      return StringLiteral_null;
    }
  }
  if ( a1 == 0 )
    return StringLiteral_null;
LABEL_4:
  v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_string___TypeInfo, *(unsigned int *)(a1 + 24));
  v13 = v12;
  if ( *(int *)(a1 + 24) >= 1 )
  {
    v14 = 0;
    v15 = 0;
    v16 = v12 + 32;
    do
    {
      v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___get_Item)(
              a1,
              (unsigned int)v15,
              *(_QWORD *)(*(_QWORD *)(a2 + 56) + 16LL));
      v18 = *(_QWORD *)(a2 + 56);
      HIDWORD(a10) = v17;
      v19 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(*(_QWORD *)(v18 + 24), (char *)&a10 + 4);
      if ( v19 != 0 )
      {
        v19 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 360LL))(
                v19,
                *(_QWORD *)(*(_QWORD *)v19 + 368LL));
        v20 = v19;
        if ( v13 == 0 )
          goto LABEL_15;
      }
      else
      {
        v20 = StringLiteral_null;
        if ( v13 == 0 )
        {
LABEL_15:
          v19 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v19, v20);
LABEL_16:
          ((void (__fastcall *)(__int64))unk_2D83BE8)(v19);
          JUMPOUT(0x3490F10);
        }
      }
      if ( v15 >= *(unsigned int *)(v13 + 24) )
        goto LABEL_16;
      *(_QWORD *)(v16 + 8 * v15) = v20;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + v14);
      ++v15;
      v14 += 8;
    }
    while ( (__int64)v15 < *(int *)(a1 + 24) );
  }
  return ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Join)(StringLiteral____54, v13, 0);
}


