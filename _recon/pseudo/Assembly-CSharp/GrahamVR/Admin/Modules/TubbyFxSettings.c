// ===== GrahamVR.Admin.Modules.TubbyFxSettings :: public static TubbyFxSettings get_Default()
// RVA 0x2FCDB90-0x2FCDBB4
long double __usercall GrahamVR_Admin_Modules_TubbyFxSettings__get_Default@<Q0>(_OWORD *a1@<X8>)
{
  *a1 = *(_OWORD *)&byte_11321E0;
  a1[1] = unk_11344D0;
  a1[2] = unk_1131530;
  return byte_11321E0;
}


// ===== GrahamVR.Admin.Modules.TubbyFxSettings :: public bool get_Active()
// RVA 0x2FCDBB4-0x2FCDBD4
bool __fastcall GrahamVR_Admin_Modules_TubbyFxSettings__get_Active(_DWORD *a1)
{
  return *a1 != 0 || a1[9] != 0;
}


// ===== GrahamVR.Admin.Modules.TubbyFxSettings :: public int[] Pack()
// RVA 0x2FCDBD4-0x2FCDCFC
_DWORD *__fastcall GrahamVR_Admin_Modules_TubbyFxSettings__Pack(_DWORD *a1)
{
  _DWORD *result; // x0
  unsigned int v3; // w8
  __int64 v4; // x0
  __int64 v5; // x1

  if ( (unk_6E34BCA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    unk_6E34BCA = 1;
  }
  result = (_DWORD *)((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 13);
  if ( result != nullptr )
  {
    v3 = result[6];
    if ( v3 != 0 )
    {
      result[8] = 1;
      if ( v3 != 1 )
      {
        result[9] = *a1;
        if ( v3 > 2 )
        {
          result[10] = a1[1];
          if ( v3 != 3 )
          {
            result[11] = a1[2];
            if ( v3 > 4 )
            {
              result[12] = a1[3];
              if ( v3 != 5 )
              {
                result[13] = a1[4];
                if ( v3 > 6 )
                {
                  result[14] = a1[5];
                  if ( v3 != 7 )
                  {
                    result[15] = a1[6];
                    if ( v3 > 8 )
                    {
                      result[16] = a1[7];
                      if ( v3 != 9 )
                      {
                        result[17] = a1[8];
                        if ( v3 > 0xA )
                        {
                          result[18] = a1[9];
                          if ( v3 != 11 )
                          {
                            result[19] = a1[10];
                            if ( v3 > 0xC )
                            {
                              result[20] = a1[11];
                              return result;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    result = (_DWORD *)((__int64 (*)(void))unk_2D83BE8)();
  }
  v4 = ((__int64 (__fastcall *)(_DWORD *))unk_2D83BE0)(result);
  return (_DWORD *)GrahamVR_Admin_Modules_TubbyFxSettings__TryUnpack(v4, v5);
}


// ===== GrahamVR.Admin.Modules.TubbyFxSettings :: public static bool TryUnpack(object value, out TubbyFxSettings s)
// RVA 0x2FCDCFC-0x2FCDEC8
int *__fastcall GrahamVR_Admin_Modules_TubbyFxSettings__TryUnpack(__int64 a1, __int64 a2)
{
  __int64 v4; // x1
  int *result; // x0
  int v6; // w8
  int v7; // w8
  int v8; // w8
  int v9; // w8
  int v10; // w8
  int v11; // w8
  int v12; // w8
  int v13; // w8
  int v14; // w8
  int v15; // w8
  int v16; // w8

  if ( (unk_6E34BCB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    unk_6E34BCB = 1;
  }
  *(long double *)a2 = byte_11321E0;
  *(_OWORD *)(a2 + 16) = unk_11344D0;
  v4 = M_int___TypeInfo;
  *(_OWORD *)(a2 + 32) = unk_1131530;
  result = (int *)((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(a1, v4);
  if ( result != nullptr )
  {
    if ( result[6] >= 13 && result[8] == 1 )
    {
      v6 = result[9];
      if ( v6 >= 3 )
        v6 = 3;
      *(_DWORD *)a2 = v6 & ~(v6 >> 31);
      v7 = result[10];
      if ( v7 >= 7 )
        v7 = 7;
      *(_DWORD *)(a2 + 4) = v7 & ~(v7 >> 31);
      v8 = result[11];
      if ( v8 >= 360 )
        v8 = 360;
      *(_DWORD *)(a2 + 8) = v8 & ~(v8 >> 31);
      v9 = result[12];
      if ( v9 >= 300 )
        v9 = 300;
      *(_DWORD *)(a2 + 12) = v9 & ~(v9 >> 31);
      v10 = result[13];
      if ( v10 >= 400 )
        v10 = 400;
      if ( v10 <= 10 )
        v10 = 10;
      *(_DWORD *)(a2 + 16) = v10;
      v11 = result[14];
      if ( v11 >= 50 )
        v11 = 50;
      if ( v11 <= 5 )
        v11 = 5;
      *(_DWORD *)(a2 + 20) = v11;
      v12 = result[15];
      if ( v12 >= 300 )
        v12 = 300;
      if ( v12 <= 20 )
        v12 = 20;
      *(_DWORD *)(a2 + 24) = v12;
      v13 = result[16];
      if ( v13 >= 300 )
        v13 = 300;
      *(_DWORD *)(a2 + 28) = v13 & ~(v13 >> 31);
      v14 = result[17];
      if ( v14 >= 300 )
        v14 = 300;
      *(_DWORD *)(a2 + 32) = v14 & ~(v14 >> 31);
      *(_DWORD *)(a2 + 36) = result[18] != 0;
      v15 = result[19];
      if ( v15 >= 200 )
        v15 = 200;
      if ( v15 <= 10 )
        v15 = 10;
      *(_DWORD *)(a2 + 40) = v15;
      v16 = result[20];
      result = &dword_0 + 1;
      if ( v16 >= 12 )
        v16 = 12;
      if ( v16 <= 1 )
        v16 = 1;
      *(_DWORD *)(a2 + 44) = v16;
    }
    else
    {
      return nullptr;
    }
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.TubbyFxSettings :: public string ToPrefs()
// RVA 0x2FCDEC8-0x2FCE004
void __fastcall GrahamVR_Admin_Modules_TubbyFxSettings__ToPrefs(_DWORD *a1)
{
  _DWORD *v2; // x0
  __int64 v3; // x8
  _DWORD *v4; // x19
  __int64 *v5; // x9
  __int64 v6; // x21
  __int64 v7; // x22
  __int64 v8; // x0

  if ( (unk_6E34BCC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_ConvertAll_int__string___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Converter_int__string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Admin_Modules_TubbyFxSettings___c__ToPrefs_b__24_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_TubbyFxSettings___c_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral___42);
    unk_6E34BCC = 1;
  }
  v2 = GrahamVR_Admin_Modules_TubbyFxSettings__Pack(a1);
  v3 = M_GrahamVR_Admin_Modules_TubbyFxSettings___c_TypeInfo;
  v4 = v2;
  if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_TubbyFxSettings___c_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Admin_Modules_TubbyFxSettings___c_TypeInfo);
    v3 = M_GrahamVR_Admin_Modules_TubbyFxSettings___c_TypeInfo;
  }
  v5 = *(__int64 **)(v3 + 184);
  v6 = v5[1];
  if ( v6 == 0 )
  {
    if ( *(_DWORD *)(v3 + 228) == 0 )
    {
      ((void (__fastcall *)(__int64))unk_2D83AB4)(v3);
      v5 = *(__int64 **)(M_GrahamVR_Admin_Modules_TubbyFxSettings___c_TypeInfo + 184LL);
    }
    v7 = *v5;
    v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Converter_int__string__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Converter_int__object____ctor)(
      v6,
      v7,
      M_Method_GrahamVR_Admin_Modules_TubbyFxSettings___c__ToPrefs_b__24_0__,
      0);
    v8 = *(_QWORD *)(M_GrahamVR_Admin_Modules_TubbyFxSettings___c_TypeInfo + 184LL);
    *(_QWORD *)(v8 + 8) = v6;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v8 + 8, v6);
  }
  ((void (__fastcall *)(_DWORD *, __int64, _QWORD))System_Array__ConvertAll_int__object_)(
    v4,
    v6,
    M_Method_System_Array_ConvertAll_int__string___);
  JUMPOUT(0x5068BD8);
}


// ===== GrahamVR.Admin.Modules.TubbyFxSettings :: public static TubbyFxSettings FromPrefs(string text)
// RVA 0x2FCE004-0x2FCE14C
// local variable allocation has failed, the output may be wrong!
__int64 __usercall GrahamVR_Admin_Modules_TubbyFxSettings__FromPrefs@<X0>(
        __int64 a1@<X0>,
        _OWORD *a2@<X8>,
        __int128 a3,
        __int128 a4,
        __int128 a5)
{
  __int64 result; // x0
  __int64 v8; // x20
  __int64 v9; // x8
  __int64 v10; // x21
  unsigned __int64 v11; // x23
  __int64 v12; // x22
  __int128 v13; // q0
  __int128 v14; // q1
  __int64 v15; // x0
  __int64 v16; // x1

  if ( (unk_6E34BCD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    unk_6E34BCD = 1;
  }
  *(_QWORD *)&a3 = 0;
  *(__int128 *)((char *)&a3 + 8) = unk_11329A0;
  *(__int128 *)((char *)&a4 + 8) = unk_1131C70;
  *((_QWORD *)&a5 + 1) = *(_QWORD *)"<";
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a1, 0);
  if ( (result & 1) != 0 )
    goto LABEL_13;
  if ( a1 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_String__Split)(a1, 44, 0, 0);
    if ( result != 0 )
    {
      v8 = result;
      result = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_int___TypeInfo, *(unsigned int *)(result + 24));
      v9 = *(_QWORD *)(v8 + 24);
      v10 = result;
      if ( (int)v9 >= 1 )
      {
        v11 = 0;
        v12 = result + 32;
        while ( v11 < (unsigned int)v9 )
        {
          if ( v10 == 0 )
            goto LABEL_15;
          if ( v11 >= *(unsigned int *)(v10 + 24) )
            break;
          result = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_Int32__TryParse)(
                     *(_QWORD *)(v8 + 32 + 8 * v11),
                     v12,
                     0);
          LODWORD(v9) = *(_DWORD *)(v8 + 24);
          ++v11;
          v12 += 4;
          if ( (__int64)v11 >= (int)v9 )
            goto LABEL_12;
        }
        result = ((__int64 (*)(void))unk_2D83BE8)();
        goto LABEL_15;
      }
LABEL_12:
      result = (__int64)GrahamVR_Admin_Modules_TubbyFxSettings__TryUnpack(v10, (__int64)&a3);
LABEL_13:
      v13 = a3;
      v14 = a4;
      a2[2] = a5;
      *a2 = v13;
      a2[1] = v14;
      return result;
    }
  }
LABEL_15:
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
  return GrahamVR_Admin_Modules_TubbyFxSettings__Equals(v15, v16);
}


// ===== GrahamVR.Admin.Modules.TubbyFxSettings :: public bool Equals(TubbyFxSettings o)
// RVA 0x2FCE14C-0x2FCE218
bool __fastcall GrahamVR_Admin_Modules_TubbyFxSettings__Equals(_DWORD *a1, _DWORD *a2)
{
  return *a1 == *a2
      && a1[1] == a2[1]
      && a1[2] == a2[2]
      && a1[3] == a2[3]
      && a1[4] == a2[4]
      && a1[5] == a2[5]
      && a1[6] == a2[6]
      && a1[7] == a2[7]
      && a1[8] == a2[8]
      && a1[9] == a2[9]
      && a1[10] == a2[10]
      && a1[11] == a2[11];
}


// ===== GrahamVR.Admin.Modules.TubbyFxSettings :: public override bool Equals(object obj)
// RVA 0x2FCE218-0x2FCE2A8
bool __fastcall GrahamVR_Admin_Modules_TubbyFxSettings__Equals_0(
        _DWORD *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11)
{
  __int128 *v14; // x0
  __int128 v15; // q1
  __int128 v16; // q2

  if ( (unk_6E34BCE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_TubbyFxSettings_TypeInfo);
    unk_6E34BCE = 1;
  }
  if ( a2 != nullptr && *a2 == M_GrahamVR_Admin_Modules_TubbyFxSettings_TypeInfo )
  {
    v14 = (__int128 *)((__int64 (__fastcall *)(_QWORD *))unk_2D83AC0)(a2);
    v15 = v14[1];
    v16 = v14[2];
    a9 = *v14;
    a10 = v15;
    a11 = v16;
    return GrahamVR_Admin_Modules_TubbyFxSettings__Equals(a1, &a9);
  }
  else
  {
    return false;
  }
}


// ===== GrahamVR.Admin.Modules.TubbyFxSettings :: public override int GetHashCode()
// RVA 0x2FCE2A8-0x2FCE2D8
__int64 __fastcall GrahamVR_Admin_Modules_TubbyFxSettings__GetHashCode(_DWORD *a1)
{
  return (unsigned int)(17 * a1[1] - *a1 + 32 * *a1 + a1[3] - a1[7] + 8 * a1[7] + a1[9]);
}


// ===== TubbyFxSettings.<> :: private static void .cctor()
// RVA 0x2FCE2D8-0x2FCE340
void GrahamVR_Admin_Modules_TubbyFxSettings___c___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E34BCF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_TubbyFxSettings___c_TypeInfo);
    unk_6E34BCF = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Admin_Modules_TubbyFxSettings___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_GrahamVR_Admin_Modules_TubbyFxSettings___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== TubbyFxSettings.<> :: public void .ctor()
// RVA 0x2FCE340-0x2FCE348
void GrahamVR_Admin_Modules_TubbyFxSettings___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== TubbyFxSettings.<> :: internal string <ToPrefs>b__24_0(int v)
// RVA 0x2FCE348-0x2FCE364
__int64 __fastcall GrahamVR_Admin_Modules_TubbyFxSettings___c___ToPrefs_b__24_0(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  HIDWORD(a10) = a2;
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
}


