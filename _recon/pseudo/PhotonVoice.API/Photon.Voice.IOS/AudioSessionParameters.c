// ===== Photon.Voice.IOS.AudioSessionParameters :: public int CategoryOptionsToInt()
// RVA 0x56E5F64-0x56E5FA0
__int64 __fastcall Photon_Voice_IOS_AudioSessionParameters__CategoryOptionsToInt(__int64 a1)
{
  __int64 v1; // x9
  __int64 result; // x0
  __int64 v3; // x8
  int *v4; // x9
  int v5; // t1

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 == 0 || (int)*(_QWORD *)(v1 + 24) < 1 )
    return 0;
  LODWORD(result) = 0;
  v3 = (unsigned int)*(_QWORD *)(v1 + 24);
  v4 = (int *)(v1 + 32);
  do
  {
    v5 = *v4++;
    --v3;
    result = v5 | (unsigned int)result;
  }
  while ( v3 != 0 );
  return result;
}


// ===== Photon.Voice.IOS.AudioSessionParameters :: public override string ToString()
// RVA 0x56E5FA0-0x56E6168
__int64 __fastcall Photon_Voice_IOS_AudioSessionParameters__ToString(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        int a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v15; // x8
  __int64 v16; // x20
  unsigned __int64 v17; // x21
  unsigned __int64 v18; // x9
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x20
  __int64 v22; // x21
  __int64 v23; // x0
  __int64 v25; // x0

  if ( (unk_6E3FD65 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IOS_AudioSessionCategoryOption_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IOS_AudioSessionCategory_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IOS_AudioSessionMode_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____54);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_category____0___mode____1___options____2_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___53);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___55);
    unk_6E3FD65 = 1;
  }
  v15 = *(_QWORD *)(a1 + 8);
  v16 = StringLiteral___53;
  if ( v15 != 0 )
  {
    v17 = 0;
    while ( 1 )
    {
      v18 = *(unsigned int *)(v15 + 24);
      if ( (__int64)v17 >= (int)v18 )
        break;
      if ( v17 >= v18 )
      {
        v25 = ((__int64 (*)(void))unk_2D83BE8)();
        return Photon_Voice_IOS_AudioSessionParametersPresets___cctor(v25);
      }
      a10 = M_Photon_Voice_IOS_AudioSessionCategoryOption_TypeInfo;
      a11 = -1;
      a12 = *(_DWORD *)(v15 + 4 * v17 + 32);
      v19 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
      v20 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v16, v19, 0);
      v15 = *(_QWORD *)(a1 + 8);
      if ( v15 != 0 )
      {
        v16 = v20;
        if ( v17 != *(_DWORD *)(v15 + 24) - 1 )
        {
          v20 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v20, StringLiteral____54, 0);
          v15 = *(_QWORD *)(a1 + 8);
          v16 = v20;
        }
        ++v17;
        if ( v15 != 0 )
          continue;
      }
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v20);
      break;
    }
  }
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v16, StringLiteral___55, 0);
  LODWORD(a10) = *(_DWORD *)a1;
  v22 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_Photon_Voice_IOS_AudioSessionCategory_TypeInfo, &a10);
  HIDWORD(a14) = *(_DWORD *)(a1 + 4);
  v23 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
          M_Photon_Voice_IOS_AudioSessionMode_TypeInfo,
          (char *)&a14 + 4);
  return ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
           StringLiteral_category____0___mode____1___options____2_,
           v22,
           v23,
           v21,
           0);
}


