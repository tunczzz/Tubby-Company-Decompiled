// ===== Photon.Voice.Flip :: public bool get_IsVertical()
// RVA 0x56DB84C-0x56DB854
__int64 __fastcall Photon_Voice_Flip__get_IsVertical(unsigned __int8 *a1)
{
  return *a1;
}


// ===== Photon.Voice.Flip :: private void set_IsVertical(bool value)
// RVA 0x56DB854-0x56DB85C
_BYTE *__fastcall Photon_Voice_Flip__set_IsVertical(_BYTE *result, char a2)
{
  *result = a2;
  return result;
}


// ===== Photon.Voice.Flip :: public bool get_IsHorizontal()
// RVA 0x56DB85C-0x56DB864
__int64 __fastcall Photon_Voice_Flip__get_IsHorizontal(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 1);
}


// ===== Photon.Voice.Flip :: private void set_IsHorizontal(bool value)
// RVA 0x56DB864-0x56DB86C
__int64 __fastcall Photon_Voice_Flip__set_IsHorizontal(__int64 result, char a2)
{
  *(_BYTE *)(result + 1) = a2;
  return result;
}


// ===== Photon.Voice.Flip :: public static bool op_Equality(Flip f1, Flip f2)
// RVA 0x56DB86C-0x56DB90C
__int64 __fastcall Photon_Voice_Flip__op_Equality(__int16 a1, __int16 a2)
{
  if ( (unk_6E3FCE3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Flip_TypeInfo);
    unk_6E3FCE3 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Voice_Flip_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( ((unsigned __int8)a1 != 0) != ((unsigned __int8)a2 != 0) )
    return 0;
  if ( *(_DWORD *)(M_Photon_Voice_Flip_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return ((a1 & 0xFF00) != 0) ^ (unsigned int)((a2 & 0xFF00) == 0);
}


// ===== Photon.Voice.Flip :: public static bool op_Inequality(Flip f1, Flip f2)
// RVA 0x56DB90C-0x56DB9AC
__int64 __fastcall Photon_Voice_Flip__op_Inequality(__int16 a1, __int16 a2)
{
  if ( (unk_6E3FCE4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Flip_TypeInfo);
    unk_6E3FCE4 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Voice_Flip_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( ((unsigned __int8)a1 != 0) != ((unsigned __int8)a2 != 0) )
    return 1;
  if ( *(_DWORD *)(M_Photon_Voice_Flip_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return ((a1 & 0xFF00) != 0) ^ (unsigned int)((a2 & 0xFF00) != 0);
}


// ===== Photon.Voice.Flip :: public override bool Equals(object obj)
// RVA 0x56DB9AC-0x56DBA1C
__int64 __fastcall Photon_Voice_Flip__Equals(
        _WORD *a1,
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

  if ( (unk_6E3FCE5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Flip_TypeInfo);
    unk_6E3FCE5 = 1;
  }
  WORD2(a10) = *a1;
  v12 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_Photon_Voice_Flip_TypeInfo, (char *)&a10 + 4);
  return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_ValueType__Equals)(v12, a2, 0) & 1;
}


// ===== Photon.Voice.Flip :: public override int GetHashCode()
// RVA 0x56DBA1C-0x56DBA80
__int64 __fastcall Photon_Voice_Flip__GetHashCode(
        _WORD *a1,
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

  if ( (unk_6E3FCE6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Flip_TypeInfo);
    unk_6E3FCE6 = 1;
  }
  WORD2(a10) = *a1;
  v11 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_Photon_Voice_Flip_TypeInfo, (char *)&a10 + 4);
  return ((__int64 (__fastcall *)(__int64, _QWORD))System_ValueType__GetHashCode)(v11, 0);
}


// ===== Photon.Voice.Flip :: public static Flip op_Multiply(Flip f1, Flip f2)
// RVA 0x56DBA80-0x56DBB14
__int64 __fastcall Photon_Voice_Flip__op_Multiply(__int16 a1, __int16 a2)
{
  int v4; // w9

  if ( (unk_6E3FCE7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Flip_TypeInfo);
    unk_6E3FCE7 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Voice_Flip_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( ((a1 & 0xFF00) != 0) != ((a2 & 0xFF00) != 0) )
    v4 = 256;
  else
    v4 = 0;
  return v4 | ((unsigned __int8)a1 != 0) ^ (unsigned int)((unsigned __int8)a2 != 0);
}


// ===== Photon.Voice.Flip :: private static void .cctor()
// RVA 0x56DBB14-0x56DBB90
__int64 Photon_Voice_Flip___cctor()
{
  __int64 result; // x0

  if ( (unk_6E3FCE8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Flip_TypeInfo);
    unk_6E3FCE8 = 1;
  }
  *(_WORD *)(*(_QWORD *)(M_Photon_Voice_Flip_TypeInfo + 184LL) + 2LL) = 1;
  *(_WORD *)(*(_QWORD *)(M_Photon_Voice_Flip_TypeInfo + 184LL) + 4LL) = 256;
  result = Photon_Voice_Flip__op_Multiply(
             *(_WORD *)(*(_QWORD *)(M_Photon_Voice_Flip_TypeInfo + 184LL) + 2LL),
             *(_WORD *)(*(_QWORD *)(M_Photon_Voice_Flip_TypeInfo + 184LL) + 4LL));
  *(_WORD *)(*(_QWORD *)(M_Photon_Voice_Flip_TypeInfo + 184LL) + 6LL) = result;
  return result;
}


