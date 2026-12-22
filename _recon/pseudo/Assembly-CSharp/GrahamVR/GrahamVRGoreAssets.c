// ===== GrahamVR.GrahamVRGoreAssets :: public Mesh Lod(Mesh mesh, int level)
// RVA 0x2EFC03C-0x2EFC1D0
__int64 __fastcall GrahamVR_GrahamVRGoreAssets__Lod(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 v14; // x24
  __int64 v15; // x8
  unsigned __int64 v16; // x25
  __int64 v17; // x21
  __int64 v18; // x0
  __int64 v19; // x22
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v23; // x0

  HIDWORD(a10) = a3;
  if ( (unk_6E34651 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___57);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Lod);
    unk_6E34651 = 1;
  }
  if ( *(_QWORD *)(a1 + 136) == 0 )
    return 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a2, 0, 0);
  v13 = 0;
  if ( (v12 & 1) == 0 )
    return v13;
  v14 = *(_QWORD *)(a1 + 136);
  if ( v14 != 0 )
  {
    v15 = *(_QWORD *)(v14 + 24);
    if ( (int)v15 >= 1 )
    {
      v16 = 0;
      while ( v16 < (unsigned int)v15 )
      {
        v13 = *(_QWORD *)(v14 + 32 + 8 * v16);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v12 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0);
        if ( (v12 & 1) != 0 )
        {
          if ( v13 == 0 )
            goto LABEL_20;
          v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v13, 0);
          v18 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
          if ( a2 == 0 )
            goto LABEL_20;
          v19 = v18;
          v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a2, 0);
          v21 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
                  StringLiteral_Lod,
                  v19,
                  StringLiteral___57,
                  v20,
                  0);
          v12 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__op_Equality)(v17, v21, 0);
          if ( (v12 & 1) != 0 )
            return v13;
        }
        LODWORD(v15) = *(_DWORD *)(v14 + 24);
        if ( (__int64)++v16 >= (int)v15 )
          return 0;
      }
      goto LABEL_21;
    }
    return 0;
  }
LABEL_20:
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_21:
  v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v12);
  return GrahamVR_GrahamVRGoreAssets__Organ(v23);
}


// ===== GrahamVR.GrahamVRGoreAssets :: public Mesh Organ(string name)
// RVA 0x2EFC1D0-0x2EFC2EC
__int64 __fastcall GrahamVR_GrahamVRGoreAssets__Organ(__int64 a1, __int64 a2)
{
  __int64 v4; // x22
  __int64 v5; // x8
  unsigned __int64 v6; // x23
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 v9; // x21
  __int64 v10; // x0
  __int64 v12; // x0

  if ( (unk_6E34652 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Organ__0);
    unk_6E34652 = 1;
  }
  v4 = *(_QWORD *)(a1 + 112);
  if ( v4 != 0 && (int)(v5 = *(_QWORD *)(v4 + 24)) >= 1 )
  {
    v6 = 0;
    while ( v6 < (unsigned int)v5 )
    {
      v7 = *(_QWORD *)(v4 + 32 + 8 * v6);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v8 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v7, 0, 0);
      if ( (v8 & 1) != 0 )
      {
        if ( v7 == 0 )
          goto LABEL_16;
        v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v7, 0);
        v10 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_Organ__0, a2, 0);
        if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__op_Equality)(v9, v10, 0) & 1) != 0 )
          return v7;
      }
      LODWORD(v5) = *(_DWORD *)(v4 + 24);
      if ( (__int64)++v6 >= (int)v5 )
        return 0;
    }
    v8 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_16:
    v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v8);
    return GrahamVR_GrahamVRGoreAssets___ctor(v12);
  }
  else
  {
    return 0;
  }
}


// ===== GrahamVR.GrahamVRGoreAssets :: public void .ctor()
// RVA 0x2EFC2EC-0x2EFC2F4
void GrahamVR_GrahamVRGoreAssets___ctor()
{
  JUMPOUT(0x62F4A60);
}


