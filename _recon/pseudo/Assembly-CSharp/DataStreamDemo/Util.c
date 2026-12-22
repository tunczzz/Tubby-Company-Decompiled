// ===== DataStreamDemo.Util :: public static uint CalculateCrc(byte[] buffer, int offset, int length)
// RVA 0x303541C-0x3035520
__int64 __fastcall DataStreamDemo_Util__CalculateCrc(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v15; // x0
  unsigned int v16; // w9
  __int64 v17; // x10
  __int64 result; // x0
  bool v19; // cf
  __int64 v20; // x9
  __int64 v21; // x8
  unsigned int v22; // w11
  _DWORD *v23; // x0
  __int64 v24; // x1
  __int64 v25; // x2
  __int64 v26; // x3
  __int64 v27; // x4
  __int64 v28; // x5
  __int64 v29; // x6
  __int64 v30; // x7

  if ( (unk_6E34E3A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_DataStreamDemo_Util_TypeInfo);
    unk_6E34E3A = 1;
  }
  if ( **(_QWORD **)(M_DataStreamDemo_Util_TypeInfo + 184LL) == 0 )
  {
    v15 = DataStreamDemo_Util__InitializeTable(3988292384LL);
    **(_QWORD **)(M_DataStreamDemo_Util_TypeInfo + 184LL) = v15;
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(*(_QWORD *)(M_DataStreamDemo_Util_TypeInfo + 184LL), v15);
  }
  if ( a3 < 1 )
    return 0xFFFFFFFFLL;
  if ( a1 != 0 )
  {
    v16 = *(_DWORD *)(a1 + 24);
    v17 = (unsigned int)a3;
    result = 0xFFFFFFFFLL;
    v19 = v16 >= a2;
    LODWORD(v20) = v16 - a2;
    if ( v19 )
      v20 = (unsigned int)v20;
    else
      v20 = 0;
    v21 = **(_QWORD **)(M_DataStreamDemo_Util_TypeInfo + 184LL);
    while ( v20 != 0 )
    {
      if ( v21 == 0 )
        goto LABEL_18;
      v22 = (unsigned __int8)result ^ *(unsigned __int8 *)(a1 + (int)a2 + 32);
      if ( v22 >= *(_DWORD *)(v21 + 24) )
        break;
      --v17;
      ++a2;
      --v20;
      result = *(_DWORD *)(v21 + 4LL * v22 + 32) ^ ((unsigned int)result >> 8);
      if ( v17 == 0 )
        return result;
    }
    ((void (__fastcall *)(__int64))unk_2D83BE8)(result);
  }
LABEL_18:
  v23 = (_DWORD *)((__int64 (*)(void))unk_2D83BE0)();
  return DataStreamDemo_DataStreamClient__consumeDecoderOutput(
           v23,
           v24,
           v25,
           v26,
           v27,
           v28,
           v29,
           v30,
           a9,
           a10,
           a11,
           a12);
}


// ===== DataStreamDemo.Util :: private static uint[] InitializeTable(uint polynomial)
// RVA 0x3035CAC-0x3035D44
__int64 __fastcall DataStreamDemo_Util__InitializeTable(int a1)
{
  __int64 result; // x0
  unsigned __int64 v3; // x8
  int v4; // w10
  unsigned int v5; // w9
  unsigned __int64 v6; // x10
  __int64 v7; // x0

  if ( (unk_6E34E3B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_uint___TypeInfo);
    unk_6E34E3B = 1;
  }
  result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_uint___TypeInfo, 256);
  v3 = 0;
  while ( 1 )
  {
    v4 = 8;
    v5 = v3;
    do
    {
      --v4;
      v5 = ((int)(v5 << 31) >> 31) & a1 ^ (v5 >> 1);
    }
    while ( v4 != 0 );
    if ( result == 0 )
      break;
    if ( v3 >= *(unsigned int *)(result + 24) )
      goto LABEL_11;
    v6 = result + 4 * v3++;
    *(_DWORD *)(v6 + 32) = v5;
    if ( v3 == 256 )
      return result;
  }
  result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_11:
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
  return Photon_Voice_Unity_Demos_BackgroundMusicController__Awake(v7);
}


