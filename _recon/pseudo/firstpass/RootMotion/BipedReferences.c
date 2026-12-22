// ===== RootMotion.BipedReferences :: public virtual bool get_isFilled()
// RVA 0x2E8AF10-0x2E8B270
__int64 __fastcall RootMotion_BipedReferences__get_isFilled(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x20
  __int64 v8; // x20
  __int64 v9; // x20
  __int64 v10; // x20
  __int64 v11; // x20
  __int64 v12; // x20
  __int64 v13; // x20
  __int64 v14; // x20
  __int64 v15; // x20
  __int64 v16; // x0
  char v17; // w8
  __int64 v19; // x22
  __int64 v20; // x8
  unsigned __int64 v21; // x23
  __int64 v22; // x20
  __int64 v23; // x20
  __int64 v24; // x8
  unsigned __int64 v25; // x22
  __int64 v26; // x19
  char v27; // w0
  __int64 v28; // x0

  if ( (byte_6E343DF[32] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[32] = 1;
  }
  v2 = a1[2];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
    goto LABEL_45;
  v3 = a1[3];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v3, 0, 0) & 1) != 0 )
    goto LABEL_45;
  v4 = a1[4];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0) & 1) != 0 )
    goto LABEL_45;
  v5 = a1[5];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0) & 1) != 0 )
    goto LABEL_45;
  v6 = a1[6];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v6, 0, 0) & 1) != 0 )
    goto LABEL_45;
  v7 = a1[7];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v7, 0, 0) & 1) != 0 )
    goto LABEL_45;
  v8 = a1[8];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v8, 0, 0) & 1) != 0 )
    goto LABEL_45;
  v9 = a1[9];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v9, 0, 0) & 1) != 0 )
    goto LABEL_45;
  v10 = a1[10];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v10, 0, 0) & 1) != 0 )
    goto LABEL_45;
  v11 = a1[11];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v11, 0, 0) & 1) != 0 )
    goto LABEL_45;
  v12 = a1[12];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v12, 0, 0) & 1) != 0 )
    goto LABEL_45;
  v13 = a1[13];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v13, 0, 0) & 1) != 0 )
    goto LABEL_45;
  v14 = a1[14];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v14, 0, 0) & 1) != 0 )
    goto LABEL_45;
  v15 = a1[15];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v15, 0, 0);
  if ( (v16 & 1) != 0 )
  {
LABEL_45:
    v17 = 0;
    return v17 & 1;
  }
  v19 = a1[17];
  if ( v19 != 0 )
  {
    v20 = *(_QWORD *)(v19 + 24);
    if ( (int)v20 >= 1 )
    {
      v21 = 0;
      while ( v21 < (unsigned int)v20 )
      {
        v22 = *(_QWORD *)(v19 + 32 + 8 * v21);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v16 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v22, 0, 0);
        if ( (v16 & 1) != 0 )
          goto LABEL_45;
        LODWORD(v20) = *(_DWORD *)(v19 + 24);
        if ( (__int64)++v21 >= (int)v20 )
          goto LABEL_55;
      }
LABEL_65:
      v16 = ((__int64 (*)(void))unk_2D83BE8)();
      goto LABEL_66;
    }
LABEL_55:
    v23 = a1[18];
    if ( v23 != 0 )
    {
      v24 = *(_QWORD *)(v23 + 24);
      if ( (int)v24 < 1 )
      {
        v17 = 1;
        return v17 & 1;
      }
      v25 = 0;
      while ( v25 < (unsigned int)v24 )
      {
        v26 = *(_QWORD *)(v23 + 32 + 8 * v25);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v27 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v26, 0, 0);
        if ( (v27 & 1) == 0 )
        {
          LODWORD(v24) = *(_DWORD *)(v23 + 24);
          if ( (__int64)++v25 < (int)v24 )
            continue;
        }
        v17 = v27 ^ 1;
        return v17 & 1;
      }
      goto LABEL_65;
    }
  }
LABEL_66:
  v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
  return RootMotion_BipedReferences__get_isEmpty(v28);
}


// ===== RootMotion.BipedReferences :: public bool get_isEmpty()
// RVA 0x2E8B270-0x2E8B280
__int64 __fastcall RootMotion_BipedReferences__get_isEmpty(__int64 a1)
{
  return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 392LL))(
           a1,
           1,
           *(_QWORD *)(*(_QWORD *)a1 + 400LL));
}


// ===== RootMotion.BipedReferences :: public virtual bool IsEmpty(bool includeRoot)
// RVA 0x2E8B280-0x2E8B610
__int64 __fastcall RootMotion_BipedReferences__IsEmpty(_QWORD *a1, char a2)
{
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x20
  __int64 v8; // x20
  __int64 v9; // x20
  __int64 v10; // x20
  __int64 v11; // x20
  __int64 v12; // x20
  __int64 v13; // x20
  __int64 v14; // x20
  __int64 v15; // x20
  __int64 v16; // x20
  __int64 v17; // x20
  __int64 v18; // x20
  __int64 v19; // x0
  char v20; // w8
  __int64 v22; // x22
  __int64 v23; // x8
  unsigned __int64 v24; // x23
  __int64 v25; // x20
  __int64 v26; // x20
  __int64 v27; // x8
  unsigned __int64 v28; // x22
  __int64 v29; // x19
  char v30; // w0
  __int64 v31; // x0

  if ( (byte_6E343DF[33] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[33] = 1;
  }
  if ( (a2 & 1) != 0 )
  {
    v4 = a1[2];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0 )
      goto LABEL_49;
  }
  v5 = a1[3];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0) & 1) != 0 )
    goto LABEL_49;
  v6 = a1[16];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0) & 1) != 0 )
    goto LABEL_49;
  v7 = a1[4];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v7, 0, 0) & 1) != 0 )
    goto LABEL_49;
  v8 = a1[5];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v8, 0, 0) & 1) != 0 )
    goto LABEL_49;
  v9 = a1[6];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0) & 1) != 0 )
    goto LABEL_49;
  v10 = a1[7];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v10, 0, 0) & 1) != 0 )
    goto LABEL_49;
  v11 = a1[8];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v11, 0, 0) & 1) != 0 )
    goto LABEL_49;
  v12 = a1[9];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v12, 0, 0) & 1) != 0 )
    goto LABEL_49;
  v13 = a1[10];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0) & 1) != 0 )
    goto LABEL_49;
  v14 = a1[11];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v14, 0, 0) & 1) != 0 )
    goto LABEL_49;
  v15 = a1[12];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v15, 0, 0) & 1) != 0 )
    goto LABEL_49;
  v16 = a1[13];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v16, 0, 0) & 1) != 0 )
    goto LABEL_49;
  v17 = a1[14];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0) & 1) != 0 )
    goto LABEL_49;
  v18 = a1[15];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v18, 0, 0);
  if ( (v19 & 1) != 0 )
  {
LABEL_49:
    v20 = 0;
    return v20 & 1;
  }
  v22 = a1[17];
  if ( v22 != 0 )
  {
    v23 = *(_QWORD *)(v22 + 24);
    if ( (int)v23 >= 1 )
    {
      v24 = 0;
      while ( v24 < (unsigned int)v23 )
      {
        v25 = *(_QWORD *)(v22 + 32 + 8 * v24);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v19 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v25, 0, 0);
        if ( (v19 & 1) != 0 )
          goto LABEL_49;
        LODWORD(v23) = *(_DWORD *)(v22 + 24);
        if ( (__int64)++v24 >= (int)v23 )
          goto LABEL_59;
      }
LABEL_69:
      v19 = ((__int64 (*)(void))unk_2D83BE8)();
      goto LABEL_70;
    }
LABEL_59:
    v26 = a1[18];
    if ( v26 != 0 )
    {
      v27 = *(_QWORD *)(v26 + 24);
      if ( (int)v27 < 1 )
      {
        v20 = 1;
        return v20 & 1;
      }
      v28 = 0;
      while ( v28 < (unsigned int)v27 )
      {
        v29 = *(_QWORD *)(v26 + 32 + 8 * v28);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v30 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v29, 0, 0);
        if ( (v30 & 1) == 0 )
        {
          LODWORD(v27) = *(_DWORD *)(v26 + 24);
          if ( (__int64)++v28 < (int)v27 )
            continue;
        }
        v20 = v30 ^ 1;
        return v20 & 1;
      }
      goto LABEL_69;
    }
  }
LABEL_70:
  v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
  return RootMotion_BipedReferences__Contains(v31);
}


// ===== RootMotion.BipedReferences :: public virtual bool Contains(Transform t, bool ignoreRoot = False)
// RVA 0x2E8B610-0x2E8B9A0
__int64 __fastcall RootMotion_BipedReferences__Contains(_QWORD *a1, __int64 a2, char a3)
{
  __int64 v6; // x21
  __int64 v7; // x21
  __int64 v8; // x21
  __int64 v9; // x21
  __int64 v10; // x21
  __int64 v11; // x21
  __int64 v12; // x21
  __int64 v13; // x21
  __int64 v14; // x21
  __int64 v15; // x21
  __int64 v16; // x21
  __int64 v17; // x21
  __int64 v18; // x21
  __int64 v19; // x21
  __int64 v20; // x21
  __int64 v21; // x0
  char v22; // w0
  __int64 v24; // x23
  __int64 v25; // x8
  unsigned __int64 v26; // x24
  __int64 v27; // x21
  __int64 v28; // x21
  __int64 v29; // x8
  unsigned __int64 v30; // x23
  __int64 v31; // x20
  __int64 v32; // x0

  if ( (byte_6E343DF[34] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[34] = 1;
  }
  if ( (a3 & 1) == 0 )
  {
    v6 = a1[2];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v6, a2, 0) & 1) != 0 )
      goto LABEL_49;
  }
  v7 = a1[3];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v7, a2, 0) & 1) != 0 )
    goto LABEL_49;
  v8 = a1[4];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v8, a2, 0) & 1) != 0 )
    goto LABEL_49;
  v9 = a1[5];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v9, a2, 0) & 1) != 0 )
    goto LABEL_49;
  v10 = a1[6];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v10, a2, 0) & 1) != 0 )
    goto LABEL_49;
  v11 = a1[7];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v11, a2, 0) & 1) != 0 )
    goto LABEL_49;
  v12 = a1[8];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v12, a2, 0) & 1) != 0 )
    goto LABEL_49;
  v13 = a1[9];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v13, a2, 0) & 1) != 0 )
    goto LABEL_49;
  v14 = a1[10];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v14, a2, 0) & 1) != 0 )
    goto LABEL_49;
  v15 = a1[11];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v15, a2, 0) & 1) != 0 )
    goto LABEL_49;
  v16 = a1[12];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v16, a2, 0) & 1) != 0 )
    goto LABEL_49;
  v17 = a1[13];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v17, a2, 0) & 1) != 0 )
    goto LABEL_49;
  v18 = a1[14];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v18, a2, 0) & 1) != 0 )
    goto LABEL_49;
  v19 = a1[15];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v19, a2, 0) & 1) != 0 )
    goto LABEL_49;
  v20 = a1[16];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v21 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v20, a2, 0);
  if ( (v21 & 1) != 0 )
  {
LABEL_49:
    v22 = 1;
    return v22 & 1;
  }
  v24 = a1[17];
  if ( v24 != 0 )
  {
    v25 = *(_QWORD *)(v24 + 24);
    if ( (int)v25 >= 1 )
    {
      v26 = 0;
      while ( v26 < (unsigned int)v25 )
      {
        v27 = *(_QWORD *)(v24 + 32 + 8 * v26);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v21 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v27, a2, 0);
        if ( (v21 & 1) != 0 )
          goto LABEL_49;
        LODWORD(v25) = *(_DWORD *)(v24 + 24);
        if ( (__int64)++v26 >= (int)v25 )
          goto LABEL_59;
      }
LABEL_69:
      v21 = ((__int64 (*)(void))unk_2D83BE8)();
      goto LABEL_70;
    }
LABEL_59:
    v28 = a1[18];
    if ( v28 != 0 )
    {
      v29 = *(_QWORD *)(v28 + 24);
      if ( (int)v29 < 1 )
      {
        v22 = 0;
        return v22 & 1;
      }
      v30 = 0;
      while ( v30 < (unsigned int)v29 )
      {
        v31 = *(_QWORD *)(v28 + 32 + 8 * v30);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v22 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v31, a2, 0);
        if ( (v22 & 1) == 0 )
        {
          LODWORD(v29) = *(_DWORD *)(v28 + 24);
          if ( (__int64)++v30 < (int)v29 )
            continue;
        }
        return v22 & 1;
      }
      goto LABEL_69;
    }
  }
LABEL_70:
  v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
  return RootMotion_BipedReferences__AutoDetectReferences(v32);
}


// ===== RootMotion.BipedReferences :: public static bool AutoDetectReferences(ref BipedReferences references, Transform root, BipedReferences.AutoDetectParams autoDetectParams)
// RVA 0x2E8B9A0-0x2E8BBB0
__int64 __fastcall RootMotion_BipedReferences__AutoDetectReferences(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  unsigned __int16 v8; // w21
  _QWORD *v11; // x0
  __int64 v12; // x22
  __int64 v13; // x22
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  _QWORD *v19; // x0
  _QWORD *v20; // x0
  char v21; // w8
  _QWORD *v22; // x0
  __int64 v23; // x1
  __int64 v24; // x0
  unsigned int v25; // w19
  _QWORD *v26; // x8
  __int64 result; // x0
  __int64 v28; // x0
  __int64 v29; // [xsp+8h] [xbp+8h] BYREF

  v8 = a3;
  if ( (byte_6E343DF[35] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *, __int64, __int64, __int64, __int64, __int64, __int64, __int64))unk_2D83938)(
      &M_RootMotion_BipedReferences_TypeInfo,
      a2,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Animator___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_Warning_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_BipedReferences_contains_one_or_more_missing_Transforms_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    byte_6E343DF[35] = 1;
  }
  v11 = *(_QWORD **)a1;
  v29 = 0;
  if ( v11 == nullptr )
  {
    v12 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, __int64, __int64, __int64, __int64))unk_2D83BD0)(
            M_RootMotion_BipedReferences_TypeInfo,
            a2,
            a3,
            a4,
            a5,
            a6,
            a7,
            a8);
    RootMotion_BipedReferences___ctor(v12);
    *(_QWORD *)a1 = v12;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1, v12);
    v11 = *(_QWORD **)a1;
    if ( *(_QWORD *)a1 == 0 )
      goto LABEL_24;
  }
  v11[2] = a2;
  ((void (__fastcall *)(_QWORD *, __int64, __int64, __int64, __int64, __int64, __int64, __int64))unk_2D838E4)(
    v11 + 2,
    a2,
    a3,
    a4,
    a5,
    a6,
    a7,
    a8);
  if ( a2 == 0 )
    goto LABEL_24;
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
          a2,
          M_Method_UnityEngine_Component_GetComponent_Animator___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0) & 1) != 0 )
  {
    if ( v13 == 0 )
      goto LABEL_24;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Animator__get_isHuman)(v13, 0) & 1) != 0 )
    {
      RootMotion_BipedReferences__AssignHumanoidReferences((__int64 *)a1, v13, v8);
      return 1;
    }
  }
  RootMotion_BipedReferences__DetectReferencesByNaming(a1, a2, v8, v14, v15, v16, v17, v18);
  v19 = *(_QWORD **)a1;
  **(_BYTE **)(M_RootMotion_Warning_TypeInfo + 184LL) = 0;
  if ( v19 != nullptr )
  {
    if ( ((*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v19 + 376LL))(v19, *(_QWORD *)(*v19 + 384LL)) & 1) == 0 )
    {
      v23 = a2;
      v24 = StringLiteral_BipedReferences_contains_one_or_more_missing_Transforms_;
      goto LABEL_18;
    }
    v20 = *(_QWORD **)a1;
    v29 = StringLiteral_;
    v21 = RootMotion_BipedReferences__SetupError(v20, &v29);
    v22 = *(_QWORD **)a1;
    if ( (v21 & 1) != 0 )
    {
      if ( v22 != nullptr )
      {
        v23 = v22[2];
        v24 = v29;
LABEL_18:
        RootMotion_Warning__Log_0(v24, v23, 1);
        return 0;
      }
    }
    else
    {
      if ( (RootMotion_BipedReferences__SetupWarning(v22, (__int64)&v29) & 1) == 0 )
        return 1;
      v26 = *(_QWORD **)a1;
      if ( *(_QWORD *)a1 != 0 )
      {
        v25 = 1;
        RootMotion_Warning__Log_0(v29, v26[2], 1);
        return v25;
      }
    }
  }
LABEL_24:
  v28 = ((__int64 (*)(void))unk_2D83BE0)();
  RootMotion_BipedReferences___ctor(v28);
  return result;
}


// ===== RootMotion.BipedReferences :: public void .ctor()
// RVA 0x2E8BBB0-0x2E8BC30
void __fastcall RootMotion_BipedReferences___ctor(__int64 a1)
{
  if ( (byte_6E343DF[50] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    byte_6E343DF[50] = 1;
  }
  *(_QWORD *)(a1 + 136) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 136);
  *(_QWORD *)(a1 + 144) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 144);
  JUMPOUT(0x5238978);
}


// ===== RootMotion.BipedReferences :: public static void AssignHumanoidReferences(ref BipedReferences references, Animator animator, BipedReferences.AutoDetectParams autoDetectParams)
// RVA 0x2E8BC30-0x2E8C0A8
__int64 __fastcall RootMotion_BipedReferences__AssignHumanoidReferences(__int64 *a1, __int64 a2, __int16 a3)
{
  __int64 v6; // x22
  __int64 result; // x0
  __int64 v8; // x22
  __int64 v9; // x0
  __int64 v10; // x22
  __int64 v11; // x0
  __int64 v12; // x22
  __int64 v13; // x0
  __int64 v14; // x22
  __int64 v15; // x0
  __int64 v16; // x22
  __int64 v17; // x0
  __int64 v18; // x22
  __int64 v19; // x0
  __int64 v20; // x22
  __int64 v21; // x0
  __int64 v22; // x22
  __int64 v23; // x0
  __int64 v24; // x22
  __int64 v25; // x0
  __int64 v26; // x22
  __int64 v27; // x0
  __int64 v28; // x22
  __int64 v29; // x0
  __int64 v30; // x22
  __int64 v31; // x0
  __int64 v32; // x22
  __int64 v33; // x0
  __int64 v34; // x22
  __int64 v35; // x0
  __int64 v36; // x22
  __int64 v37; // x0
  __int64 v38; // x22
  __int64 v39; // x0
  __int64 v40; // x22
  __int64 v41; // x0
  __int64 v42; // x22
  __int64 v43; // x0
  __int64 v44; // x22
  __int64 v45; // x0
  __int64 v46; // x22
  __int64 v47; // x0
  __int64 v48; // x21
  __int64 v49; // x0
  __int64 v50; // x20
  __int64 v51; // x1
  __int64 v52; // x0
  __int64 v53; // x1
  __int64 v54; // x2

  if ( (byte_6E343DF[37] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_BipedReferences_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    byte_6E343DF[37] = 1;
  }
  if ( *a1 == 0 )
  {
    v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_BipedReferences_TypeInfo);
    RootMotion_BipedReferences___ctor(v6);
    *a1 = v6;
    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a1, v6);
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( a2 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Animator__get_isHuman)(a2, 0);
      if ( (result & 1) == 0 )
        return result;
      v8 = *a1;
      v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 0);
      if ( v8 != 0 )
      {
        *(_QWORD *)(v8 + 136) = v9;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v8 + 136, v9);
        v10 = *a1;
        v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 0);
        if ( v10 != 0 )
        {
          *(_QWORD *)(v10 + 144) = v11;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v10 + 144, v11);
          v12 = *a1;
          v13 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Animator__GetBoneTransform)(a2, 10, 0);
          if ( v12 != 0 )
          {
            *(_QWORD *)(v12 + 128) = v13;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 128, v13);
            v14 = *a1;
            v15 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Animator__GetBoneTransform)(a2, 1, 0);
            if ( v14 != 0 )
            {
              *(_QWORD *)(v14 + 32) = v15;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 32, v15);
              v16 = *a1;
              v17 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Animator__GetBoneTransform)(a2, 3, 0);
              if ( v16 != 0 )
              {
                *(_QWORD *)(v16 + 40) = v17;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 40, v17);
                v18 = *a1;
                v19 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Animator__GetBoneTransform)(
                        a2,
                        5,
                        0);
                if ( v18 != 0 )
                {
                  *(_QWORD *)(v18 + 48) = v19;
                  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 48, v19);
                  v20 = *a1;
                  v21 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Animator__GetBoneTransform)(
                          a2,
                          2,
                          0);
                  if ( v20 != 0 )
                  {
                    *(_QWORD *)(v20 + 56) = v21;
                    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v20 + 56, v21);
                    v22 = *a1;
                    v23 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Animator__GetBoneTransform)(
                            a2,
                            4,
                            0);
                    if ( v22 != 0 )
                    {
                      *(_QWORD *)(v22 + 64) = v23;
                      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 64, v23);
                      v24 = *a1;
                      v25 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Animator__GetBoneTransform)(
                              a2,
                              6,
                              0);
                      if ( v24 != 0 )
                      {
                        *(_QWORD *)(v24 + 72) = v25;
                        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v24 + 72, v25);
                        v26 = *a1;
                        v27 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Animator__GetBoneTransform)(
                                a2,
                                13,
                                0);
                        if ( v26 != 0 )
                        {
                          *(_QWORD *)(v26 + 80) = v27;
                          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v26 + 80, v27);
                          v28 = *a1;
                          v29 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Animator__GetBoneTransform)(
                                  a2,
                                  15,
                                  0);
                          if ( v28 != 0 )
                          {
                            *(_QWORD *)(v28 + 88) = v29;
                            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v28 + 88, v29);
                            v30 = *a1;
                            v31 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Animator__GetBoneTransform)(
                                    a2,
                                    17,
                                    0);
                            if ( v30 != 0 )
                            {
                              *(_QWORD *)(v30 + 96) = v31;
                              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v30 + 96, v31);
                              v32 = *a1;
                              v33 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Animator__GetBoneTransform)(
                                      a2,
                                      14,
                                      0);
                              if ( v32 != 0 )
                              {
                                *(_QWORD *)(v32 + 104) = v33;
                                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v32 + 104, v33);
                                v34 = *a1;
                                v35 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Animator__GetBoneTransform)(
                                        a2,
                                        16,
                                        0);
                                if ( v34 != 0 )
                                {
                                  *(_QWORD *)(v34 + 112) = v35;
                                  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v34 + 112, v35);
                                  v36 = *a1;
                                  v37 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Animator__GetBoneTransform)(
                                          a2,
                                          18,
                                          0);
                                  if ( v36 != 0 )
                                  {
                                    *(_QWORD *)(v36 + 120) = v37;
                                    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v36 + 120, v37);
                                    v38 = *a1;
                                    v39 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Animator__GetBoneTransform)(
                                            a2,
                                            0,
                                            0);
                                    if ( v38 != 0 )
                                    {
                                      *(_QWORD *)(v38 + 24) = v39;
                                      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v38 + 24, v39);
                                      v40 = *a1;
                                      if ( *a1 != 0 )
                                      {
                                        v41 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Animator__GetBoneTransform)(
                                                a2,
                                                7,
                                                0);
                                        RootMotion_BipedReferences__AddBoneToHierarchy(v40 + 136, v41);
                                        v42 = *a1;
                                        if ( *a1 != 0 )
                                        {
                                          v43 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Animator__GetBoneTransform)(
                                                  a2,
                                                  8,
                                                  0);
                                          RootMotion_BipedReferences__AddBoneToHierarchy(v42 + 136, v43);
                                          if ( *a1 != 0 )
                                          {
                                            v44 = *(_QWORD *)(*a1 + 80);
                                            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                                              ((void (*)(void))unk_2D83AB4)();
                                            result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                                                       v44,
                                                       0,
                                                       0);
                                            if ( (result & 1) != 0 )
                                            {
                                              v45 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Animator__GetBoneTransform)(
                                                      a2,
                                                      9,
                                                      0);
                                              if ( *a1 == 0 )
                                                goto LABEL_41;
                                              result = RootMotion_BipedReferences__IsNeckBone(
                                                         v45,
                                                         *(_QWORD *)(*a1 + 80));
                                              if ( (result & 1) == 0 )
                                              {
                                                v46 = *a1;
                                                if ( *a1 == 0 )
                                                  goto LABEL_41;
                                                v47 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Animator__GetBoneTransform)(
                                                        a2,
                                                        9,
                                                        0);
                                                result = RootMotion_BipedReferences__AddBoneToHierarchy(v46 + 136, v47);
                                              }
                                            }
                                            if ( (a3 & 0x100) == 0 )
                                              return result;
                                            v48 = *a1;
                                            if ( *a1 != 0 )
                                            {
                                              v49 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Animator__GetBoneTransform)(
                                                      a2,
                                                      21,
                                                      0);
                                              RootMotion_BipedReferences__AddBoneToHierarchy(v48 + 144, v49);
                                              v50 = *a1;
                                              if ( v50 != 0 )
                                              {
                                                v51 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Animator__GetBoneTransform)(
                                                        a2,
                                                        22,
                                                        0);
                                                return RootMotion_BipedReferences__AddBoneToHierarchy(v50 + 144, v51);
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
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_41:
    v52 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_BipedReferences__DetectReferencesByNaming(v52, v53, v54);
  }
  return result;
}


// ===== RootMotion.BipedReferences :: public static void DetectReferencesByNaming(ref BipedReferences references, Transform root, BipedReferences.AutoDetectParams autoDetectParams)
// RVA 0x2E8C0A8-0x2E8C840
__int64 __fastcall RootMotion_BipedReferences__DetectReferencesByNaming(
        __int64 Bone,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int16 v8; // w20
  __int64 *v10; // x19
  __int64 v11; // x8
  __int64 v12; // x22
  __int64 v13; // x21
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  __int64 v18; // x23
  __int64 v19; // x22
  __int64 v20; // x8
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x23
  __int64 v24; // x22
  __int64 v25; // x23
  __int64 v26; // x22
  __int64 v27; // x22
  __int64 v28; // x22
  __int64 v29; // x0
  __int64 v30; // x22
  __int64 v31; // x22
  __int64 v32; // x22
  __int64 v33; // x22
  __int64 FirstCommonAncestor; // x22
  __int64 v35; // x23
  int v36; // w8
  __int64 v37; // x23
  __int64 v38; // x8
  __int64 v39; // x28
  __int64 v40; // x24
  __int64 v41; // x8
  __int64 v42; // t1
  _DWORD *v43; // x29
  __int64 v44; // x23
  char *v45; // x0
  __int64 v46; // x23
  unsigned int v47; // w23
  __int64 v48; // x24
  __int64 BonesOfType; // x0
  __int64 v50; // x22
  __int64 v51; // x21
  __int64 v52; // x8
  unsigned __int64 v53; // x22
  __int64 v54; // x24
  __int64 v55; // x8
  __int64 v56; // t1
  _DWORD *v57; // x26
  __int64 v58; // x20
  char *v59; // x0
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x1
  char v63; // w2
  __int64 v64; // [xsp+8h] [xbp+8h] BYREF

  v8 = a3;
  v10 = (__int64 *)Bone;
  if ( (byte_6E343DF[36] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *, __int64, __int64, __int64, __int64, __int64, __int64, __int64))unk_2D83938)(
      &M_Method_System_Array_Empty_string_____,
      a2,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Resize_Transform___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_BipedNaming_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_BipedReferences_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Transform___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string_____TypeInfo);
    Bone = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    byte_6E343DF[36] = 1;
  }
  v11 = *v10;
  v64 = 0;
  if ( v11 == 0 )
  {
    v12 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, __int64, __int64, __int64, __int64))unk_2D83BD0)(
            M_RootMotion_BipedReferences_TypeInfo,
            a2,
            a3,
            a4,
            a5,
            a6,
            a7,
            a8);
    RootMotion_BipedReferences___ctor(v12);
    *v10 = v12;
    Bone = ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v10, v12);
  }
  if ( a2 == 0 )
    goto LABEL_116;
  Bone = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64, __int64, __int64, __int64))UnityEngine_Component__GetComponentsInChildren_object__1)(
           a2,
           M_Method_UnityEngine_Component_GetComponentsInChildren_Transform___,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8);
  if ( *v10 == 0 )
    goto LABEL_116;
  v13 = Bone;
  Bone = RootMotion_BipedReferences__DetectLimb(
           3u,
           1u,
           (_QWORD *)(*v10 + 80),
           (_QWORD *)(*v10 + 88),
           (_QWORD *)(*v10 + 96),
           Bone,
           a7,
           a8);
  if ( *v10 == 0 )
    goto LABEL_116;
  Bone = RootMotion_BipedReferences__DetectLimb(
           3u,
           2u,
           (_QWORD *)(*v10 + 104),
           (_QWORD *)(*v10 + 112),
           (_QWORD *)(*v10 + 120),
           v13,
           a7,
           a8);
  if ( *v10 == 0 )
    goto LABEL_116;
  Bone = RootMotion_BipedReferences__DetectLimb(
           4u,
           1u,
           (_QWORD *)(*v10 + 32),
           (_QWORD *)(*v10 + 40),
           (_QWORD *)(*v10 + 48),
           v13,
           a7,
           a8);
  if ( *v10 == 0 )
    goto LABEL_116;
  RootMotion_BipedReferences__DetectLimb(
    4u,
    2u,
    (_QWORD *)(*v10 + 56),
    (_QWORD *)(*v10 + 64),
    (_QWORD *)(*v10 + 72),
    v13,
    a7,
    a8);
  v18 = M_Method_System_Array_Empty_string_____;
  v19 = *v10;
  v20 = *(_QWORD *)(M_Method_System_Array_Empty_string_____ + 56LL);
  if ( v20 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_string_____);
    v20 = *(_QWORD *)(v18 + 56);
  }
  v21 = *(_QWORD *)(v20 + 16);
  if ( (*(_WORD *)(v21 + 309) & 1) == 0 )
    v21 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v21 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v22 = *(_QWORD *)(*(_QWORD *)(v18 + 56) + 16LL);
  if ( (*(_WORD *)(v22 + 309) & 1) == 0 )
    v22 = ((__int64 (*)(void))unk_2DBCA18)();
  v23 = **(_QWORD **)(v22 + 184);
  if ( *(_DWORD *)(M_RootMotion_BipedNaming_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_RootMotion_BipedNaming_TypeInfo);
  Bone = RootMotion_BipedNaming__GetBone(v13, 2u, 0, v23, v14, v15, v16, v17);
  if ( v19 == 0 )
    goto LABEL_116;
  *(_QWORD *)(v19 + 128) = Bone;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v19 + 128, Bone);
  v24 = *v10;
  Bone = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string_____TypeInfo, 1);
  if ( Bone == 0 )
    goto LABEL_116;
  v25 = Bone;
  if ( *(_DWORD *)(Bone + 24) == 0 )
    goto LABEL_117;
  *(_QWORD *)(Bone + 32) = *(_QWORD *)(*(_QWORD *)(M_RootMotion_BipedNaming_TypeInfo + 184LL) + 120LL);
  ((void (__fastcall *)(__int64))unk_2D838E4)(Bone + 32);
  Bone = RootMotion_BipedNaming__GetNamingMatch(v13, v25);
  if ( v24 == 0 )
    goto LABEL_116;
  *(_QWORD *)(v24 + 24) = Bone;
  Bone = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v24 + 24, Bone);
  if ( *v10 == 0 )
    goto LABEL_116;
  v26 = *(_QWORD *)(*v10 + 24);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Bone = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v26, 0, 0);
  if ( (Bone & 1) != 0 )
    goto LABEL_30;
  if ( *v10 == 0 )
    goto LABEL_116;
  Bone = RootMotion_Hierarchy__IsAncestor(*(_QWORD *)(*v10 + 32), *(_QWORD *)(*v10 + 24));
  if ( (Bone & 1) == 0 )
  {
LABEL_30:
    if ( *v10 == 0 )
      goto LABEL_116;
    v27 = *(_QWORD *)(*v10 + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Bone = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v27, 0, 0);
    if ( (Bone & 1) != 0 )
    {
      v28 = *v10;
      if ( *v10 == 0 )
        goto LABEL_116;
      Bone = *(_QWORD *)(v28 + 32);
      if ( Bone == 0 )
        goto LABEL_116;
      v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(Bone, 0);
      *(_QWORD *)(v28 + 24) = v29;
      Bone = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v28 + 24, v29);
    }
  }
  if ( *v10 == 0 )
    goto LABEL_116;
  v30 = *(_QWORD *)(*v10 + 80);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Bone = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v30, 0, 0);
  if ( (Bone & 1) == 0 )
    goto LABEL_96;
  if ( *v10 == 0 )
    goto LABEL_116;
  v31 = *(_QWORD *)(*v10 + 104);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Bone = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v31, 0, 0);
  if ( (Bone & 1) == 0 )
    goto LABEL_96;
  if ( *v10 == 0 )
    goto LABEL_116;
  v32 = *(_QWORD *)(*v10 + 24);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Bone = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v32, 0, 0);
  if ( (Bone & 1) == 0 )
    goto LABEL_96;
  if ( *v10 == 0 )
    goto LABEL_116;
  v33 = *(_QWORD *)(*v10 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Bone = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v33, 0, 0);
  if ( (Bone & 1) == 0 )
    goto LABEL_96;
  if ( *v10 == 0 )
    goto LABEL_116;
  FirstCommonAncestor = RootMotion_Hierarchy__GetFirstCommonAncestor(*(_QWORD *)(*v10 + 80), *(_QWORD *)(*v10 + 104));
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(FirstCommonAncestor, 0, 0)
      & 1) == 0 )
    goto LABEL_96;
  Bone = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 1);
  if ( Bone == 0 )
    goto LABEL_116;
  v35 = Bone;
  if ( FirstCommonAncestor != 0 )
  {
    Bone = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
             FirstCommonAncestor,
             *(_QWORD *)(*(_QWORD *)Bone + 64LL));
    if ( Bone == 0 )
      goto LABEL_118;
  }
  if ( *(_DWORD *)(v35 + 24) == 0
    || (*(_QWORD *)(v35 + 32) = FirstCommonAncestor,
        Bone = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v35 + 32, FirstCommonAncestor),
        v36 = *(_DWORD *)(v35 + 24),
        v64 = v35,
        v36 == 0) )
  {
LABEL_117:
    Bone = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(Bone);
LABEL_118:
    v60 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(Bone);
    v61 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v60, 0);
    return RootMotion_Warning__Log_0(v61, v62, v63);
  }
  if ( *v10 == 0 )
    goto LABEL_116;
  RootMotion_Hierarchy__AddAncestors(*(_QWORD *)(v35 + 32), *(_QWORD *)(*v10 + 24), (__int64)&v64);
  v37 = *v10;
  Bone = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 0);
  if ( v37 == 0 )
    goto LABEL_116;
  *(_QWORD *)(v37 + 136) = Bone;
  Bone = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v37 + 136, Bone);
  if ( v64 == 0 )
    goto LABEL_116;
  v38 = (unsigned int)(*(_DWORD *)(v64 + 24) - 1);
  if ( (int)v38 >= 0 )
  {
    v39 = v38 + 4;
    while ( v64 != 0 )
    {
      v40 = v39 - 4;
      if ( v39 - 4 >= (unsigned __int64)*(unsigned int *)(v64 + 24) )
        goto LABEL_117;
      Bone = RootMotion_BipedReferences__AddBoneToSpine(*(_QWORD *)(v64 + 8 * v39), (__int64)v10, v8);
      if ( (Bone & 1) != 0 )
      {
        Bone = *v10;
        if ( *v10 == 0 )
          goto LABEL_116;
        v42 = *(_QWORD *)(Bone + 136);
        Bone += 136;
        v41 = v42;
        if ( v42 == 0 )
          goto LABEL_116;
        Bone = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Array__Resize_object_)(
                 Bone,
                 (unsigned int)(*(_DWORD *)(v41 + 24) + 1),
                 M_Method_System_Array_Resize_Transform___);
        if ( *v10 == 0 )
          goto LABEL_116;
        v43 = *(_DWORD **)(*v10 + 136);
        if ( v43 == nullptr || v64 == 0 )
          goto LABEL_116;
        if ( v40 >= (unsigned __int64)*(unsigned int *)(v64 + 24) )
          goto LABEL_117;
        v44 = *(_QWORD *)(v64 + 8 * v39);
        if ( v44 != 0 )
        {
          Bone = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                   *(_QWORD *)(v64 + 8 * v39),
                   *(_QWORD *)(*(_QWORD *)v43 + 64LL));
          if ( Bone == 0 )
            goto LABEL_118;
        }
        if ( v43[6] == 0 )
          goto LABEL_117;
        v45 = (char *)v43 + ((__int64)(((unsigned __int64)(unsigned int)v43[6] << 32) - 0x100000000LL) >> 29);
        *((_QWORD *)v45 + 4) = v44;
        Bone = ((__int64 (__fastcall *)(char *, __int64))unk_2D838E4)(v45 + 32, v44);
      }
      --v39;
      if ( v40 <= 0 )
        goto LABEL_81;
    }
    goto LABEL_116;
  }
LABEL_81:
  if ( *v10 == 0 )
    goto LABEL_116;
  v46 = *(_QWORD *)(*v10 + 128);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Bone = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v46, 0, 0);
  if ( (Bone & 1) != 0 )
  {
    if ( FirstCommonAncestor == 0 )
      goto LABEL_116;
    if ( (int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_childCount)(FirstCommonAncestor, 0) >= 1 )
    {
      v47 = 0;
      do
      {
        Bone = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__GetChild)(
                 FirstCommonAncestor,
                 v47,
                 0);
        if ( *v10 == 0 )
          goto LABEL_116;
        v48 = Bone;
        Bone = RootMotion_Hierarchy__ContainsChild(Bone, *(_QWORD *)(*v10 + 80));
        if ( (Bone & 1) == 0 )
        {
          if ( *v10 == 0 )
            goto LABEL_116;
          if ( (RootMotion_Hierarchy__ContainsChild(v48, *(_QWORD *)(*v10 + 104)) & 1) == 0 )
          {
            Bone = *v10;
            if ( *v10 == 0 )
              goto LABEL_116;
            *(_QWORD *)(Bone + 128) = v48;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(Bone + 128, v48);
            break;
          }
        }
      }
      while ( (int)++v47 < (int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_childCount)(
                                  FirstCommonAncestor,
                                  0) );
    }
  }
LABEL_96:
  if ( *(_DWORD *)(M_RootMotion_BipedNaming_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  BonesOfType = RootMotion_BipedNaming__GetBonesOfType(6, v13, a3, a4, a5, a6, a7, a8);
  v50 = *v10;
  v51 = BonesOfType;
  Bone = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 0);
  if ( v50 == 0 )
    goto LABEL_116;
  *(_QWORD *)(v50 + 144) = Bone;
  Bone = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v50 + 144, Bone);
  if ( (v8 & 0x100) == 0 )
    return Bone;
  if ( v51 == 0 )
  {
LABEL_116:
    Bone = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, __int64, __int64, __int64, __int64))unk_2D83BE0)(
             Bone,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8);
    goto LABEL_117;
  }
  v52 = *(_QWORD *)(v51 + 24);
  if ( (int)v52 >= 1 )
  {
    v53 = 0;
    v54 = v51 + 32;
    while ( v53 < (unsigned int)v52 )
    {
      Bone = RootMotion_BipedReferences__AddBoneToEyes(*(_QWORD *)(v54 + 8 * v53), (__int64)v10);
      if ( (Bone & 1) != 0 )
      {
        Bone = *v10;
        if ( *v10 == 0 )
          goto LABEL_116;
        v56 = *(_QWORD *)(Bone + 144);
        Bone += 144;
        v55 = v56;
        if ( v56 == 0 )
          goto LABEL_116;
        Bone = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Array__Resize_object_)(
                 Bone,
                 (unsigned int)(*(_DWORD *)(v55 + 24) + 1),
                 M_Method_System_Array_Resize_Transform___);
        if ( *v10 == 0 )
          goto LABEL_116;
        v57 = *(_DWORD **)(*v10 + 144);
        if ( v57 == nullptr )
          goto LABEL_116;
        if ( v53 >= *(unsigned int *)(v51 + 24) )
          goto LABEL_117;
        v58 = *(_QWORD *)(v54 + 8 * v53);
        if ( v58 != 0 )
        {
          Bone = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                   *(_QWORD *)(v54 + 8 * v53),
                   *(_QWORD *)(*(_QWORD *)v57 + 64LL));
          if ( Bone == 0 )
            goto LABEL_118;
        }
        if ( v57[6] == 0 )
          goto LABEL_117;
        v59 = (char *)v57 + ((__int64)(((unsigned __int64)(unsigned int)v57[6] << 32) - 0x100000000LL) >> 29);
        *((_QWORD *)v59 + 4) = v58;
        Bone = ((__int64 (__fastcall *)(char *, __int64))unk_2D838E4)(v59 + 32, v58);
      }
      LODWORD(v52) = *(_DWORD *)(v51 + 24);
      if ( (__int64)++v53 >= (int)v52 )
        return Bone;
    }
    goto LABEL_117;
  }
  return Bone;
}


// ===== RootMotion.BipedReferences :: public static bool SetupError(BipedReferences references, ref string errorMessage)
// RVA 0x2E8C918-0x2E8CA00
__int64 __fastcall RootMotion_BipedReferences__SetupError(_QWORD *a1, _QWORD *a2)
{
  __int64 v5; // x0
  __int64 v6; // x1

  if ( (byte_6E343DF[38] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_BipedReferences_contains_one_or_more_missing_Transforms_);
    byte_6E343DF[38] = 1;
  }
  if ( a1 != nullptr )
  {
    if ( ((*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 376LL))(a1, *(_QWORD *)(*a1 + 384LL)) & 1) != 0 )
    {
      if ( (RootMotion_BipedReferences__LimbError(a1[4], a1[5], a1[6], a2) & 1) == 0
        && (RootMotion_BipedReferences__LimbError(a1[7], a1[8], a1[9], a2) & 1) == 0
        && (RootMotion_BipedReferences__LimbError(a1[10], a1[11], a1[12], a2) & 1) == 0
        && (RootMotion_BipedReferences__LimbError(a1[13], a1[14], a1[15], a2) & 1) == 0
        && (RootMotion_BipedReferences__SpineError(a1, a2) & 1) == 0 )
      {
        return RootMotion_BipedReferences__EyesError(a1, a2);
      }
    }
    else
    {
      *a2 = StringLiteral_BipedReferences_contains_one_or_more_missing_Transforms_;
      ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a2);
    }
    return 1;
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_BipedReferences__SetupWarning(v5, v6);
  }
}


// ===== RootMotion.BipedReferences :: public static bool SetupWarning(BipedReferences references, ref string warningMessage)
// RVA 0x2E8CA00-0x2E8CA9C
__int64 __fastcall RootMotion_BipedReferences__SetupWarning(_QWORD *a1, __int64 a2)
{
  __int64 v5; // x0
  __int64 v6; // x1
  __int64 v7; // x2
  __int64 v8; // x3
  __int64 v9; // x4
  __int64 v10; // x5

  if ( a1 != nullptr )
  {
    if ( (RootMotion_BipedReferences__LimbWarning(a1[4], a1[5], a1[6], a2) & 1) != 0
      || (RootMotion_BipedReferences__LimbWarning(a1[7], a1[8], a1[9], a2) & 1) != 0
      || (RootMotion_BipedReferences__LimbWarning(a1[10], a1[11], a1[12], a2) & 1) != 0
      || (RootMotion_BipedReferences__LimbWarning(a1[13], a1[14], a1[15], a2) & 1) != 0
      || (RootMotion_BipedReferences__RootHeightWarning(a1, a2) & 1) != 0 )
    {
      return 1;
    }
    else
    {
      return RootMotion_BipedReferences__FacingAxisWarning(a1, a2);
    }
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_BipedReferences__DetectLimb(v5, v6, v7, v8, v9, v10);
  }
}


// ===== RootMotion.BipedReferences :: private static void DetectLimb(BipedNaming.BoneType boneType, BipedNaming.BoneSide boneSide, ref Transform firstBone, ref Transform secondBone, ref Transform lastBone, Transform[] transforms)
// RVA 0x2E8CA9C-0x2E8CC08
__int64 __fastcall RootMotion_BipedReferences__DetectLimb(
        unsigned int a1,
        unsigned int a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 result; // x0
  __int64 v15; // x8
  __int64 v16; // x22
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x1

  if ( (byte_6E343DF[42] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_BipedNaming_TypeInfo);
    byte_6E343DF[42] = 1;
  }
  if ( *(_DWORD *)(M_RootMotion_BipedNaming_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = RootMotion_BipedNaming__GetBonesOfTypeAndSide(a1, a2, a6, (__int64)a4, (__int64)a5, a6, a7, a8);
  if ( result == 0 )
  {
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_17;
  }
  v15 = *(_QWORD *)(result + 24);
  v16 = result;
  if ( (int)v15 < 3 )
    return result;
  if ( (unsigned int)*(_QWORD *)(result + 24) == 3 )
  {
    *a3 = *(_QWORD *)(result + 32);
    v17 = ((__int64 (__fastcall *)(_QWORD *))unk_2D838E4)(a3);
    if ( (*(_DWORD *)(v16 + 24) & 0xFFFFFFFE) != 0 )
    {
      *a4 = *(_QWORD *)(v16 + 40);
      v17 = ((__int64 (__fastcall *)(_QWORD *))unk_2D838E4)(a4);
      if ( *(_DWORD *)(v16 + 24) > 2u )
      {
        *a5 = *(_QWORD *)(v16 + 48);
        result = ((__int64 (__fastcall *)(_QWORD *))unk_2D838E4)(a5);
        LODWORD(v15) = *(_DWORD *)(v16 + 24);
        goto LABEL_11;
      }
    }
LABEL_17:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v17);
    return RootMotion_Hierarchy__IsAncestor(v18, v19);
  }
LABEL_11:
  if ( (int)v15 >= 4 )
  {
    *a3 = *(_QWORD *)(v16 + 32);
    v17 = ((__int64 (__fastcall *)(_QWORD *))unk_2D838E4)(a3);
    if ( *(_DWORD *)(v16 + 24) > 2u )
    {
      *a4 = *(_QWORD *)(v16 + 48);
      v17 = ((__int64 (__fastcall *)(_QWORD *))unk_2D838E4)(a4);
      if ( *(_DWORD *)(v16 + 24) != 0 )
      {
        *a5 = *(_QWORD *)(v16
                        + ((__int64)(((unsigned __int64)*(unsigned int *)(v16 + 24) << 32) - 0x100000000LL) >> 29)
                        + 32);
        JUMPOUT(0x2D838E4);
      }
    }
    goto LABEL_17;
  }
  return result;
}


// ===== RootMotion.BipedReferences :: private static bool AddBoneToSpine(Transform bone, ref BipedReferences references, BipedReferences.AutoDetectParams autoDetectParams)
// RVA 0x2E8D0D0-0x2E8D220
__int64 __fastcall RootMotion_BipedReferences__AddBoneToSpine(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // x22
  __int64 v7; // x0
  __int64 v8; // x22
  __int64 v10; // x21
  __int64 v11; // x21
  __int64 v12; // x0
  __int64 v13; // x1

  if ( (byte_6E343DF[41] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[41] = 1;
  }
  if ( *(_QWORD *)a2 != 0 )
  {
    v6 = *(_QWORD *)(*(_QWORD *)a2 + 16LL);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(a1, v6, 0) & 1) != 0 )
      return 0;
    if ( *(_QWORD *)a2 != 0 )
    {
      v7 = *(_QWORD *)(*(_QWORD *)a2 + 32LL);
      if ( v7 != 0 )
      {
        v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v7, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(a1, v8, 0) & 1) != 0
          && (a3 & 1) == 0 )
        {
          return 0;
        }
        if ( *(_QWORD *)a2 != 0 )
        {
          v10 = *(_QWORD *)(*(_QWORD *)a2 + 24LL);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v10, 0, 0) & 1) == 0 )
            return 1;
          if ( *(_QWORD *)a2 != 0 )
          {
            v11 = *(_QWORD *)(*(_QWORD *)a2 + 24LL);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(a1, v11, 0) & 1) != 0 )
              return 0;
            if ( *(_QWORD *)a2 != 0 )
              return (RootMotion_Hierarchy__IsAncestor(*(_QWORD *)(*(_QWORD *)a2 + 24LL), a1) & 1) == 0;
          }
        }
      }
    }
  }
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_Hierarchy__ContainsChild(v12, v13);
}


// ===== RootMotion.BipedReferences :: private static bool AddBoneToEyes(Transform bone, ref BipedReferences references, BipedReferences.AutoDetectParams autoDetectParams)
// RVA 0x2E8D338-0x2E8D42C
__int64 __fastcall RootMotion_BipedReferences__AddBoneToEyes(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x19
  char v6; // w8
  __int64 v8; // x0
  __int64 v9; // x1

  if ( (byte_6E343DF[40] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_SkinnedMeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[40] = 1;
  }
  if ( *(_QWORD *)a2 == 0 )
    goto LABEL_15;
  v4 = *(_QWORD *)(*(_QWORD *)a2 + 128LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0 )
  {
    if ( *(_QWORD *)a2 == 0 )
      goto LABEL_15;
    if ( (RootMotion_Hierarchy__IsAncestor(a1, *(_QWORD *)(*(_QWORD *)a2 + 128LL)) & 1) == 0 )
    {
      v6 = 0;
      return v6 & 1;
    }
  }
  if ( a1 != 0 )
  {
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
           a1,
           M_Method_UnityEngine_Component_GetComponent_SkinnedMeshRenderer___);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0) ^ 1;
    return v6 & 1;
  }
LABEL_15:
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_BipedReferences__AddBoneToHierarchy(v8, v9);
}


// ===== RootMotion.BipedReferences :: private static void AddBoneToHierarchy(ref Transform[] bones, Transform transform)
// RVA 0x2E8D42C-0x2E8D52C
__int64 __fastcall RootMotion_BipedReferences__AddBoneToHierarchy(unsigned int **a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x0
  unsigned int *v6; // x20
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x1

  if ( (byte_6E343DF[43] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Resize_Transform___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[43] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( *a1 != nullptr
      && (v5 = ((__int64 (__fastcall *)(unsigned int **, _QWORD, _QWORD))System_Array__Resize_object_)(
                 a1,
                 (*a1)[6] + 1,
                 M_Method_System_Array_Resize_Transform___),
          (v6 = *a1) != nullptr) )
    {
      if ( a2 != 0 )
      {
        v5 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, *(_QWORD *)(*(_QWORD *)v6 + 64LL));
        if ( v5 == 0 )
          goto LABEL_14;
      }
      if ( v6[6] != 0 )
      {
        *(_QWORD *)((char *)v6 + ((__int64)(((unsigned __int64)v6[6] << 32) - 0x100000000LL) >> 29) + 32) = a2;
        JUMPOUT(0x2D838E4);
      }
    }
    else
    {
      v5 = ((__int64 (*)(void))unk_2D83BE0)();
    }
    v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v5);
LABEL_14:
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v5);
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v7, 0);
    return RootMotion_BipedReferences__IsNeckBone(v8, v9);
  }
  return result;
}


// ===== RootMotion.BipedReferences :: private static bool IsNeckBone(Transform bone, Transform leftUpperArm)
// RVA 0x2E8D52C-0x2E8D60C
__int64 __fastcall RootMotion_BipedReferences__IsNeckBone(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x21
  char v6; // w8
  __int64 v8; // x0
  __int64 v9; // x1
  __int64 v10; // x2
  __int64 v11; // x3

  if ( (byte_6E343DF[39] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[39] = 1;
  }
  if ( a2 != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a2, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) == 0 )
      goto LABEL_11;
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a2, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v5, a1, 0) & 1) != 0 )
      v6 = 0;
    else
LABEL_11:
      v6 = RootMotion_Hierarchy__IsAncestor(a2, a1) ^ 1;
    return v6 & 1;
  }
  else
  {
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_BipedReferences__LimbError(v8, v9, v10, v11);
  }
}


// ===== RootMotion.BipedReferences :: private static bool LimbError(Transform bone1, Transform bone2, Transform bone3, ref string errorMessage)
// RVA 0x2E8D60C-0x2E8DAF8
__int64 __fastcall RootMotion_BipedReferences__LimbError(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // x23
  __int64 *v9; // x8
  __int64 v10; // x1
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x9
  __int64 v16; // x0
  __int64 v17; // x0
  float v18; // s0
  float v19; // s1
  float v20; // s2
  float v21; // s8
  float v22; // s9
  float v23; // s10
  float v24; // s0
  float v25; // s1
  float v26; // s2
  float v27; // s8
  float v28; // s1
  float v29; // s9
  float v30; // s2
  float v31; // s10
  float v32; // s0
  float v33; // s1
  float v34; // s2
  __int64 v35; // x23
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x1

  v4 = 115556352;
  if ( (byte_6E343DF[44] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__is_represented_multiple_times_in_the_same_BipedReferences_l);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Bone_3_of_a_BipedReferences_limb_is_null_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Bone_1_of_a_BipedReferences_limb_is_null_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____54);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Third_bone_s_position_equals_second_bone_s_position_in_the_b);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_BipedReferences_limb_hierarchy_is_invalid__Bone_transforms_i);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Second_bone_s_position_equals_first_bone_s_position_in_the_b);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Bone_2_of_a_BipedReferences_limb_is_null_);
    byte_6E343DF[44] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0) & 1) != 0 )
  {
    v9 = (__int64 *)&StringLiteral_Bone_1_of_a_BipedReferences_limb_is_null_;
LABEL_15:
    v10 = *v9;
LABEL_16:
    *a4 = v10;
    ((void (__fastcall *)(__int64 *))unk_2D838E4)(a4);
    return 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0) & 1) != 0 )
  {
    v9 = (__int64 *)&StringLiteral_Bone_2_of_a_BipedReferences_limb_is_null_;
    goto LABEL_15;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a3, 0, 0) & 1) != 0 )
  {
    v9 = (__int64 *)&StringLiteral_Bone_3_of_a_BipedReferences_limb_is_null_;
    goto LABEL_15;
  }
  v12 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 3);
  if ( v12 != 0 )
  {
    v4 = v12;
    if ( a1 != 0 )
    {
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a1, *(_QWORD *)(*(_QWORD *)v12 + 64LL));
      if ( v13 == 0 )
        goto LABEL_50;
    }
    if ( *(_DWORD *)(v4 + 24) == 0 )
      goto LABEL_48;
    *(_QWORD *)(v4 + 32) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 32, a1);
    if ( a2 != 0 )
    {
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, *(_QWORD *)(*(_QWORD *)v4 + 64LL));
      if ( v13 == 0 )
        goto LABEL_50;
    }
    if ( (*(_DWORD *)(v4 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_48;
    *(_QWORD *)(v4 + 40) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 40, a2);
    if ( a3 != 0 )
    {
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a3, *(_QWORD *)(*(_QWORD *)v4 + 64LL));
      if ( v13 == 0 )
        goto LABEL_50;
    }
    if ( *(_DWORD *)(v4 + 24) > 2u )
    {
      *(_QWORD *)(v4 + 48) = a3;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 48, a3);
      v14 = RootMotion_Hierarchy__ContainsDuplicate(v4);
      v4 = v14;
      if ( v14 != 0 )
      {
        v15 = *(unsigned __int8 *)(M_UnityEngine_Transform_TypeInfo + 304LL);
        if ( *(unsigned __int8 *)(*(_QWORD *)v14 + 304LL) < (unsigned int)v15
          || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v14 + 200LL) + 8 * v15 - 8) != M_UnityEngine_Transform_TypeInfo )
        {
          goto LABEL_51;
        }
      }
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v12 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0);
      if ( (v12 & 1) != 0 )
      {
        if ( v4 != 0 )
        {
          v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v4, 0);
          v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
                  v16,
                  StringLiteral__is_represented_multiple_times_in_the_same_BipedReferences_l,
                  0);
LABEL_35:
          v10 = v17;
          goto LABEL_16;
        }
      }
      else if ( a2 != 0 )
      {
        v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a2, 0);
        if ( a1 != 0 )
        {
          v21 = v18;
          v22 = v19;
          v23 = v20;
          v24 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a1, 0);
          if ( (float)((float)((float)(v23 - v26) * (float)(v23 - v26))
                     + (float)((float)((float)(v21 - v24) * (float)(v21 - v24))
                             + (float)((float)(v22 - v25) * (float)(v22 - v25)))) < 1.0e-10 )
          {
            v9 = (__int64 *)&StringLiteral_Second_bone_s_position_equals_first_bone_s_position_in_the_b;
            goto LABEL_15;
          }
          if ( a3 != 0 )
          {
            v27 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a3, 0);
            v29 = v28;
            v31 = v30;
            v32 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a2, 0);
            if ( (float)((float)((float)(v31 - v34) * (float)(v31 - v34))
                       + (float)((float)((float)(v27 - v32) * (float)(v27 - v32))
                               + (float)((float)(v29 - v33) * (float)(v29 - v33)))) < 1.0e-10 )
            {
              v9 = (__int64 *)&StringLiteral_Third_bone_s_position_equals_second_bone_s_position_in_the_b;
              goto LABEL_15;
            }
            v12 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 3);
            if ( v12 != 0 )
            {
              v4 = v12;
              ((void (__fastcall *)(__int64, __int64))unk_296A450)(v12, a1);
              ((void (__fastcall *)(__int64, _QWORD, __int64))unk_296A484)(v4, 0, a1);
              ((void (__fastcall *)(__int64, __int64))unk_296A450)(v4, a2);
              ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v4, 1, a2);
              ((void (__fastcall *)(__int64, __int64))unk_296A450)(v4, a3);
              ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v4, 2, a3);
              if ( (RootMotion_Hierarchy__HierarchyIsValid(v4) & 1) != 0 )
                return 0;
              v12 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 6);
              if ( v12 != 0 )
              {
                v35 = v12;
                ((void (__fastcall *)(__int64, _QWORD, _QWORD))unk_296A484)(
                  v12,
                  0,
                  StringLiteral_BipedReferences_limb_hierarchy_is_invalid__Bone_transforms_i);
                v36 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
                ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v35, 1, v36);
                ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(v35, 2, StringLiteral____54);
                v37 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a2, 0);
                ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v35, 3, v37);
                ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(v35, 4, StringLiteral____54);
                v38 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a3, 0);
                ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v35, 5, v38);
                v17 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v35, 0);
                goto LABEL_35;
              }
            }
          }
        }
      }
    }
    else
    {
LABEL_48:
      v12 = ((__int64 (*)(void))unk_2D83BE8)();
    }
  }
  v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v12);
LABEL_50:
  v39 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v13);
  ((void (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v39, 0);
LABEL_51:
  v40 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v4);
  return RootMotion_BipedReferences__SpineError(v40, v41);
}


// ===== RootMotion.BipedReferences :: private static bool SpineError(BipedReferences references, ref string errorMessage)
// RVA 0x2E8DAF8-0x2E8DEAC
__int64 __fastcall RootMotion_BipedReferences__SpineError(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  unsigned __int64 v10; // x21
  __int64 v13; // x0
  unsigned __int64 v14; // x23
  unsigned __int64 v15; // x8
  __int64 v17; // x0
  __int64 v18; // x9
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  _QWORD *v22; // x8
  _QWORD *v23; // x9
  __int64 v24; // x1
  __int64 IsValid; // x0
  __int64 v26; // x8
  __int64 v27; // x8
  __int64 v28; // x0
  float v29; // s0
  float v30; // s1
  float v31; // s2
  __int64 v32; // x8
  __int64 v33; // x0
  float v34; // s8
  float v35; // s9
  float v36; // s10
  float v37; // s0
  float v38; // s1
  float v39; // s2
  __int64 v40; // x0
  float v41; // s0
  float v42; // s1
  float v43; // s2
  float v44; // s8
  float v45; // s9
  float v46; // s10
  float v47; // s0
  float v48; // s1
  float v49; // s2

  v10 = 115556352;
  if ( (byte_6E343DF[46] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__is_represented_multiple_times_in_BipedReferences_spine_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_BipedReferences_spine_hierarchy_is_invalid__Bone_transforms_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__is_null_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_BipedReferences_spine_bone_at_index_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Biped_s_spine_bone_nr_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__position_is_the_same_as_its_parent_spine_pelvis_bone_s_posi);
    byte_6E343DF[46] = 1;
  }
  a10 = 0;
  if ( a1 == 0 )
    goto LABEL_51;
  v13 = *(_QWORD *)(a1 + 136);
  if ( v13 == 0 )
    goto LABEL_51;
  if ( *(_QWORD *)(v13 + 24) == 0 )
    return 0;
  v14 = 0;
  while ( 1 )
  {
    v15 = *(unsigned int *)(v13 + 24);
    if ( (__int64)v14 >= (int)v15 )
      break;
    if ( v14 >= v15 )
    {
      HIDWORD(a10) = v14;
      ((void (*)(void))unk_2D83BE8)();
      goto LABEL_51;
    }
    v10 = *(_QWORD *)(v13 + 8 * v14 + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v10, 0, 0) & 1) != 0 )
    {
      HIDWORD(a10) = v14;
      v21 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
      v22 = &StringLiteral_BipedReferences_spine_bone_at_index_;
      v23 = &StringLiteral__is_null_;
      goto LABEL_24;
    }
    v13 = *(_QWORD *)(a1 + 136);
    ++v14;
    if ( v13 == 0 )
    {
      HIDWORD(a10) = v14;
      ((void (*)(void))unk_2D83BE0)();
      return 0;
    }
  }
  HIDWORD(a10) = v14;
  v17 = RootMotion_Hierarchy__ContainsDuplicate(v13);
  v10 = v17;
  if ( v17 != 0 )
  {
    v18 = *(unsigned __int8 *)(M_UnityEngine_Transform_TypeInfo + 304LL);
    if ( *(unsigned __int8 *)(*(_QWORD *)v17 + 304LL) < (unsigned int)v18
      || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v17 + 200LL) + 8 * v18 - 8) != M_UnityEngine_Transform_TypeInfo )
    {
      goto LABEL_54;
    }
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v10, 0, 0) & 1) != 0 )
  {
    if ( v10 != 0 )
    {
      v19 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Object__get_name)(v10, 0);
      v20 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
              v19,
              StringLiteral__is_represented_multiple_times_in_BipedReferences_spine_,
              0);
      goto LABEL_25;
    }
LABEL_51:
    v40 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_52:
    LODWORD(a10) = 0;
    IsValid = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v40);
LABEL_53:
    LODWORD(a10) = v10;
    ((void (__fastcall *)(__int64))unk_2D83BE8)(IsValid);
LABEL_54:
    ((void (__fastcall *)(unsigned __int64))unk_2D83F60)(v10);
    goto LABEL_55;
  }
  IsValid = RootMotion_Hierarchy__HierarchyIsValid(*(_QWORD *)(a1 + 136));
  if ( (IsValid & 1) == 0 )
  {
LABEL_46:
    v24 = StringLiteral_BipedReferences_spine_hierarchy_is_invalid__Bone_transforms_;
    *a2 = StringLiteral_BipedReferences_spine_hierarchy_is_invalid__Bone_transforms_;
    goto LABEL_26;
  }
  v26 = *(_QWORD *)(a1 + 136);
  if ( v26 == 0 )
  {
LABEL_55:
    LODWORD(v10) = 0;
LABEL_45:
    LODWORD(a10) = v10;
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_46;
  }
  v10 = 0;
  while ( 1 )
  {
    if ( (__int64)v10 >= *(int *)(v26 + 24) )
    {
      LODWORD(a10) = v10;
      return 0;
    }
    if ( v10 == 0 )
      break;
    v27 = *(_QWORD *)(a1 + 136);
    if ( v27 == 0 )
      goto LABEL_45;
    if ( (int)*(_QWORD *)(v27 + 24) >= 2 )
    {
      if ( v10 >= (unsigned int)*(_QWORD *)(v27 + 24) )
        goto LABEL_53;
      v28 = *(_QWORD *)(v27 + 8 * v10 + 32);
      if ( v28 == 0 )
        goto LABEL_45;
      IsValid = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v28, 0);
      v32 = *(_QWORD *)(a1 + 136);
      if ( v32 == 0 )
        goto LABEL_45;
      if ( (unsigned int)(v10 - 1) >= *(_DWORD *)(v32 + 24) )
        goto LABEL_53;
      v33 = *(_QWORD *)(v32 + 8 * v10 + 24);
      if ( v33 == 0 )
        goto LABEL_45;
      v34 = v29;
      v35 = v30;
      v36 = v31;
      v37 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v33, 0);
      if ( (float)((float)((float)(v36 - v39) * (float)(v36 - v39))
                 + (float)((float)((float)(v34 - v37) * (float)(v34 - v37))
                         + (float)((float)(v35 - v38) * (float)(v35 - v38)))) < 1.0e-10 )
        goto LABEL_49;
    }
LABEL_44:
    v26 = *(_QWORD *)(a1 + 136);
    ++v10;
    if ( v26 == 0 )
      goto LABEL_45;
  }
  v40 = *(_QWORD *)(v26 + 32);
  if ( v40 == 0 )
    goto LABEL_52;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v40, 0);
  v40 = *(_QWORD *)(a1 + 24);
  if ( v40 == 0 )
    goto LABEL_52;
  v44 = v41;
  v45 = v42;
  v46 = v43;
  v47 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v40, 0);
  if ( (float)((float)((float)(v46 - v49) * (float)(v46 - v49))
             + (float)((float)((float)(v44 - v47) * (float)(v44 - v47))
                     + (float)((float)(v45 - v48) * (float)(v45 - v48)))) >= 1.0e-10 )
    goto LABEL_44;
  LODWORD(v10) = 0;
LABEL_49:
  LODWORD(a10) = v10;
  v21 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a10, 0);
  v22 = &StringLiteral_Biped_s_spine_bone_nr_;
  v23 = &StringLiteral__position_is_the_same_as_its_parent_spine_pelvis_bone_s_posi;
LABEL_24:
  v20 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(*v22, v21, *v23, 0);
LABEL_25:
  v24 = v20;
  *a2 = v20;
LABEL_26:
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a2, v24);
  return 1;
}


// ===== RootMotion.BipedReferences :: private static bool EyesError(BipedReferences references, ref string errorMessage)
// RVA 0x2E8DEAC-0x2E8E09C
__int64 __fastcall RootMotion_BipedReferences__EyesError(
        __int64 a1,
        __int64 *a2,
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
  unsigned __int64 v13; // x23
  unsigned __int64 v14; // x8
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v17; // x9
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x1
  __int64 v24; // x2
  __int64 v25; // x3

  if ( (byte_6E343DF[47] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__is_represented_multiple_times_in_BipedReferences_eyes_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__is_null_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_BipedReferences_eye_bone_at_index_);
    byte_6E343DF[47] = 1;
  }
  HIDWORD(a10) = 0;
  if ( a1 != 0 && (v12 = *(_QWORD *)(a1 + 144)) != 0 )
  {
    if ( *(_QWORD *)(v12 + 24) == 0 )
      return 0;
    v13 = 0;
    do
    {
      v14 = *(unsigned int *)(v12 + 24);
      if ( (__int64)v13 >= (int)v14 )
        goto LABEL_14;
      if ( v13 >= v14 )
      {
        HIDWORD(a10) = v13;
        ((void (*)(void))unk_2D83BE8)();
        goto LABEL_27;
      }
      v15 = *(_QWORD *)(v12 + 8 * v13 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v15, 0, 0) & 1) != 0 )
      {
        HIDWORD(a10) = v13;
        v21 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
        v19 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                StringLiteral_BipedReferences_eye_bone_at_index_,
                v21,
                StringLiteral__is_null_,
                0);
LABEL_24:
        *a2 = v19;
        ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a2, v19);
        return 1;
      }
      v12 = *(_QWORD *)(a1 + 144);
      ++v13;
    }
    while ( v12 != 0 );
    HIDWORD(a10) = v13;
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_14:
    HIDWORD(a10) = v13;
    v16 = RootMotion_Hierarchy__ContainsDuplicate(v12);
    a1 = v16;
    if ( v16 == 0
      || (v17 = *(unsigned __int8 *)(M_UnityEngine_Transform_TypeInfo + 304LL),
          *(unsigned __int8 *)(*(_QWORD *)v16 + 304LL) >= (unsigned int)v17)
      && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v16 + 200LL) + 8 * v17 - 8) == M_UnityEngine_Transform_TypeInfo )
    {
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a1, 0, 0) & 1) != 0 )
      {
        if ( a1 == 0 )
          goto LABEL_27;
        v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
        v19 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
                v18,
                StringLiteral__is_represented_multiple_times_in_BipedReferences_eyes_,
                0);
        goto LABEL_24;
      }
      return 0;
    }
  }
  else
  {
LABEL_27:
    ((void (*)(void))unk_2D83BE0)();
  }
  v22 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(a1);
  return RootMotion_BipedReferences__LimbWarning(v22, v23, v24, v25);
}


// ===== RootMotion.BipedReferences :: private static bool LimbWarning(Transform bone1, Transform bone2, Transform bone3, ref string warningMessage)
// RVA 0x2E8E09C-0x2E8E32C
__int64 __fastcall RootMotion_BipedReferences__LimbWarning(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  float v8; // s0
  float v9; // s1
  float v10; // s2
  float v11; // s8
  float v12; // s9
  float v13; // s10
  float v14; // s0
  float v15; // s1
  float v16; // s2
  float v17; // s11
  float v18; // s12
  float v19; // s13
  float v20; // s8
  float v21; // s1
  float v22; // s9
  float v23; // s2
  float v24; // s10
  float v25; // s0
  float v26; // s1
  float v27; // s1
  float v28; // s2
  float v29; // s2
  float v30; // s0
  float v31; // s9
  float v32; // s10
  float v33; // s8
  float *v34; // x8
  float v35; // s8
  __int64 v36; // x0
  __int64 v37; // x22
  __int64 v38; // x0
  __int64 v40; // x0

  if ( (byte_6E343DF[45] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_BipedReferences_limb_is_completely_stretched_out_in_the_init);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___second_bone__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___44);
    byte_6E343DF[45] = 1;
  }
  if ( a2 == 0 )
    goto LABEL_17;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a2, 0);
  if ( a1 == 0 )
    goto LABEL_17;
  v11 = v8;
  v12 = v9;
  v13 = v10;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a1, 0);
  if ( a3 == 0 )
    goto LABEL_17;
  v17 = v13 - v16;
  v18 = v12 - v15;
  v19 = v11 - v14;
  v20 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a3, 0);
  v22 = v21;
  v24 = v23;
  v25 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a1, 0);
  v27 = v22 - v26;
  v29 = v24 - v28;
  v30 = v20 - v25;
  v31 = (float)(v18 * v29) - (float)(v17 * v27);
  v32 = (float)(v17 * v30) - (float)(v19 * v29);
  v33 = (float)(v19 * v27) - (float)(v18 * v30);
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v34 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v35 = (float)((float)(v33 - v34[2]) * (float)(v33 - v34[2]))
      + (float)((float)((float)(v31 - *v34) * (float)(v31 - *v34))
              + (float)((float)(v32 - v34[1]) * (float)(v32 - v34[1])));
  if ( v35 >= 1.0e-10 )
    return v35 < 1.0e-10;
  v36 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
  if ( v36 != 0 )
  {
    v37 = v36;
    if ( *(_DWORD *)(v36 + 24) != 0 )
    {
      *(_QWORD *)(v36 + 32) = StringLiteral_BipedReferences_limb_is_completely_stretched_out_in_the_init;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v36 + 32);
      v36 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
      if ( (*(_DWORD *)(v37 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v37 + 40) = v36;
        v36 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v37 + 40, v36);
        if ( *(_DWORD *)(v37 + 24) > 2u )
        {
          *(_QWORD *)(v37 + 48) = StringLiteral___second_bone__;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v37 + 48);
          v36 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a2, 0);
          if ( (*(_DWORD *)(v37 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v37 + 56) = v36;
            v36 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v37 + 56, v36);
            if ( *(_DWORD *)(v37 + 24) > 4u )
            {
              *(_QWORD *)(v37 + 64) = StringLiteral___44;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v37 + 64);
              v38 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v37, 0);
              *a4 = v38;
              ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a4, v38);
              return v35 < 1.0e-10;
            }
          }
        }
      }
    }
  }
  else
  {
LABEL_17:
    v36 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v36);
  return RootMotion_BipedReferences__SpineWarning(v40);
}


// ===== RootMotion.BipedReferences :: private static bool SpineWarning(BipedReferences references, ref string warningMessage)
// RVA 0x2E8E32C-0x2E8E334
__int64 RootMotion_BipedReferences__SpineWarning()
{
  return 0;
}


// ===== RootMotion.BipedReferences :: private static bool EyesWarning(BipedReferences references, ref string warningMessage)
// RVA 0x2E8E334-0x2E8E33C
__int64 RootMotion_BipedReferences__EyesWarning()
{
  return 0;
}


// ===== RootMotion.BipedReferences :: private static bool RootHeightWarning(BipedReferences references, ref string warningMessage)
// RVA 0x2E8E33C-0x2E8E500
__int64 __fastcall RootMotion_BipedReferences__RootHeightWarning(_QWORD *a1, _QWORD *a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  float v6; // s0
  float v7; // s1
  float v8; // s2
  __int64 v9; // x0
  float v10; // s8
  float v11; // s9
  float v12; // s10
  float v13; // s0
  float v14; // s1
  float v15; // s2
  __int64 v16; // x0
  float v17; // s11
  float v18; // s12
  float v19; // s13
  float v20; // s0
  __int64 v21; // x0
  float v22; // s8
  float v23; // s0
  float v24; // s1
  float v25; // s2
  __int64 v26; // x0
  float v27; // s9
  float v28; // s10
  float v29; // s11
  float v30; // s0
  float v31; // s1
  float v32; // s2
  __int64 v33; // x0
  float v34; // s12
  float v35; // s13
  float v36; // s14
  float v37; // s0
  __int64 v39; // x0
  __int64 v40; // x1

  if ( (byte_6E343DF[48] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Biped_s_root_Transform_s_position_should_be_at_ground_level_);
    byte_6E343DF[48] = 1;
  }
  if ( a1 != nullptr )
  {
    v4 = a1[16];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0) & 1) != 0 )
      return 0;
    v5 = a1[16];
    if ( v5 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v5, 0);
      v9 = a1[6];
      if ( v9 != 0 )
      {
        v10 = v6;
        v11 = v7;
        v12 = v8;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v9, 0);
        v16 = a1[2];
        if ( v16 != 0 )
        {
          v17 = v13;
          v18 = v14;
          v19 = v15;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v16, 0);
          RootMotion_BipedReferences__GetVerticalOffset(v10, v11, v12, v17, v18, v19);
          v21 = a1[2];
          if ( v21 != 0 )
          {
            v22 = v20;
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v21, 0);
            v26 = a1[6];
            if ( v26 != 0 )
            {
              v27 = v23;
              v28 = v24;
              v29 = v25;
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v26, 0);
              v33 = a1[2];
              if ( v33 != 0 )
              {
                v34 = v30;
                v35 = v31;
                v36 = v32;
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v33, 0);
                RootMotion_BipedReferences__GetVerticalOffset(v27, v28, v29, v34, v35, v36);
                if ( (float)(v37 / v22) > 0.2 )
                {
                  *a2 = StringLiteral_Biped_s_root_Transform_s_position_should_be_at_ground_level_;
                  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a2);
                  return 1;
                }
                return 0;
              }
            }
          }
        }
      }
    }
  }
  v39 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_BipedReferences__FacingAxisWarning(v39, v40);
}


// ===== RootMotion.BipedReferences :: private static bool FacingAxisWarning(BipedReferences references, ref string warningMessage)
// RVA 0x2E8E500-0x2E8E7E8
__int64 __fastcall RootMotion_BipedReferences__FacingAxisWarning(_QWORD *a1, _QWORD *a2)
{
  __int64 v4; // x0
  float v5; // s0
  float v6; // s1
  float v7; // s2
  __int64 v8; // x0
  float v9; // s8
  float v10; // s14
  float v11; // s15
  float v12; // s0
  float v13; // s1
  float v14; // s2
  __int64 v15; // x0
  float v16; // s9
  float v17; // s10
  float v18; // s11
  float v19; // s0
  float v20; // s1
  float v21; // s2
  __int64 v22; // x0
  float v23; // s13
  float v24; // s0
  float v25; // s1
  float v26; // s2
  float v27; // s8
  float v28; // s9
  float v29; // s11
  float v30; // s0
  float v31; // s14
  float v32; // s1
  float v33; // s0
  float *v34; // x8
  __int64 v35; // x0
  float v36; // s0
  float v37; // s3
  float v38; // s1
  float v39; // s15
  float v40; // s2
  float v41; // s8
  float v42; // s9
  float v43; // s9
  float v44; // s10
  float v45; // s11
  float v46; // s13
  float v47; // s0
  float v48; // s12
  float v49; // s13
  float v50; // s9
  float v51; // s9
  float *v52; // x8
  __int64 v53; // x0
  float v54; // s8
  float v55; // s0
  float v56; // s1
  float v57; // s2
  __int64 v59; // x0
  float v60; // [xsp+4h] [xbp+4h]
  float v61; // [xsp+8h] [xbp+8h]
  float v62; // [xsp+Ch] [xbp+Ch]
  float v63; // [xsp+10h] [xbp+10h]
  float v64; // [xsp+14h] [xbp+14h]
  float v65; // [xsp+18h] [xbp+18h]
  float v66; // [xsp+1Ch] [xbp+1Ch]

  if ( (byte_6E343DF[49] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Biped_does_not_seem_to_be_facing_its_forward_axis__Please_ma);
    byte_6E343DF[49] = 1;
  }
  if ( a1 == nullptr )
    goto LABEL_32;
  v4 = a1[15];
  if ( v4 == 0 )
    goto LABEL_32;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v4, 0);
  v8 = a1[12];
  if ( v8 == 0 )
    goto LABEL_32;
  v9 = v5;
  v10 = v6;
  v11 = v7;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v8, 0);
  v15 = a1[9];
  if ( v15 == 0 )
    goto LABEL_32;
  v16 = v12;
  v17 = v13;
  v18 = v14;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v15, 0);
  v22 = a1[6];
  if ( v22 == 0 )
    goto LABEL_32;
  v23 = v19;
  v65 = v21;
  v66 = v20;
  v24 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v22, 0);
  v63 = v25;
  v64 = v24;
  v62 = v26;
  if ( byte_6E343DF[142] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[142] = 1;
  }
  v27 = v9 - v16;
  v28 = v10 - v17;
  v29 = v11 - v18;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v30 = sqrtf((float)(v29 * v29) + (float)((float)(v27 * v27) + (float)(v28 * v28)));
  if ( v30 <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v34 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v31 = *v34;
    v32 = v34[1];
    v33 = v34[2];
  }
  else
  {
    v31 = v27 / v30;
    v32 = v28 / v30;
    v33 = v29 / v30;
  }
  v35 = a1[2];
  if ( v35 == 0 )
    goto LABEL_32;
  v60 = v33;
  v61 = v32;
  v36 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_right)(v35, 0);
  v37 = v36;
  v39 = v38;
  v41 = v40;
  if ( byte_6E343DF[142] == 0 )
  {
    v42 = v36;
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    v37 = v42;
    byte_6E343DF[142] = 1;
  }
  v43 = v23 - v64;
  v44 = v66 - v63;
  v45 = v65 - v62;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
  {
    v46 = v37;
    ((void (*)(void))unk_2D83AB4)();
    v37 = v46;
  }
  v47 = sqrtf((float)(v45 * v45) + (float)((float)(v43 * v43) + (float)(v44 * v44)));
  if ( v47 <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      v51 = v37;
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      v37 = v51;
      byte_6E343DF[0] = 1;
    }
    v52 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v48 = *v52;
    v49 = v52[1];
    v50 = v52[2];
  }
  else
  {
    v48 = v43 / v47;
    v49 = v44 / v47;
    v50 = v45 / v47;
  }
  v53 = a1[2];
  if ( v53 != 0 )
  {
    v54 = (float)(v60 * v41) + (float)((float)(v31 * v37) + (float)(v61 * v39));
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_right)(v53, 0);
    if ( v54 >= 0.0 && (float)((float)(v50 * v57) + (float)((float)(v48 * v55) + (float)(v49 * v56))) >= 0.0 )
    {
      return 0;
    }
    else
    {
      *a2 = StringLiteral_Biped_does_not_seem_to_be_facing_its_forward_axis__Please_ma;
      ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a2);
      return 1;
    }
  }
  else
  {
LABEL_32:
    v59 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_Hierarchy__ContainsDuplicate(v59);
  }
}


// ===== RootMotion.BipedReferences :: private static float GetVerticalOffset(Vector3 p1, Vector3 p2, Quaternion rotation)
// RVA 0x2E8E960-0x2E8E9C8
float __fastcall RootMotion_BipedReferences__GetVerticalOffset(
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
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18)
{
  float v18; // s1

  ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Inverse)(
    0,
    *(float *)&a17,
    *((float *)&a17 + 1),
    *(float *)&a18,
    *((float *)&a18 + 1));
  ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  return v18;
}


// ===== BipedReferences.AutoDetectParams :: public void .ctor(bool legsParentInSpine, bool includeEyes)
// RVA 0x2E8E9C8-0x2E8E9D4
_BYTE *__fastcall RootMotion_BipedReferences_AutoDetectParams___ctor(_BYTE *result, char a2, char a3)
{
  *result = a2;
  result[1] = a3;
  return result;
}


// ===== BipedReferences.AutoDetectParams :: public static BipedReferences.AutoDetectParams get_Default()
// RVA 0x2E8E9D4-0x2E8E9DC
__int64 RootMotion_BipedReferences_AutoDetectParams__get_Default()
{
  return 257;
}


