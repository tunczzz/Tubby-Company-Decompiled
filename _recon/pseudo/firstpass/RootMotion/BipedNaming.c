// ===== RootMotion.BipedNaming :: public static Transform[] GetBonesOfType(BipedNaming.BoneType boneType, Transform[] bones)
// RVA 0x2E8842C-0x2E885E4
__int64 __fastcall RootMotion_BipedNaming__GetBonesOfType(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v9; // w20
  __int64 v10; // x8
  unsigned __int64 v11; // x23
  __int64 v12; // x21
  __int64 v13; // x22
  _DWORD *v14; // x22
  __int64 v15; // x0
  char *v16; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  _DWORD *v20; // [xsp+8h] [xbp+8h] BYREF

  v9 = a1;
  if ( (byte_6E343DF[10] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *, __int64, __int64, __int64, __int64, __int64, __int64, __int64))unk_2D83938)(
      &M_Method_System_Array_Resize_Transform___,
      a2,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_BipedNaming_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    byte_6E343DF[10] = 1;
  }
  v20 = nullptr;
  v20 = (_DWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, __int64, __int64, __int64, __int64, __int64))unk_2D83A24)(
                    M_UnityEngine_Transform___TypeInfo,
                    0,
                    a3,
                    a4,
                    a5,
                    a6,
                    a7,
                    a8);
  if ( a2 != 0 )
  {
    v10 = *(_QWORD *)(a2 + 24);
    if ( (int)v10 < 1 )
      return (__int64)v20;
    v11 = 0;
    while ( v11 < (unsigned int)v10 )
    {
      v12 = *(_QWORD *)(a2 + 32 + 8 * v11);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v12, 0, 0) & 1) != 0 )
      {
        if ( v12 == 0 )
          goto LABEL_22;
        v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v12, 0);
        if ( *(_DWORD *)(M_RootMotion_BipedNaming_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_RootMotion_BipedNaming_TypeInfo);
        if ( (unsigned int)RootMotion_BipedNaming__GetBoneType(v13) == v9 )
        {
          if ( v20 == nullptr )
            goto LABEL_22;
          ((void (__fastcall *)(_DWORD **, _QWORD, _QWORD))System_Array__Resize_object_)(
            &v20,
            (unsigned int)(v20[6] + 1),
            M_Method_System_Array_Resize_Transform___);
          v14 = v20;
          if ( v20 == nullptr )
            goto LABEL_22;
          v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v12, *(_QWORD *)(*(_QWORD *)v20 + 64LL));
          if ( v15 == 0 )
            goto LABEL_23;
          if ( v14[6] == 0 )
            break;
          v16 = (char *)v14 + ((__int64)(((unsigned __int64)(unsigned int)v14[6] << 32) - 0x100000000LL) >> 29);
          *((_QWORD *)v16 + 4) = v12;
          ((void (__fastcall *)(char *, __int64))unk_2D838E4)(v16 + 32, v12);
        }
      }
      LODWORD(v10) = *(_DWORD *)(a2 + 24);
      if ( (__int64)++v11 >= (int)v10 )
        return (__int64)v20;
    }
    ((void (*)(void))unk_2D83BE8)();
  }
LABEL_22:
  v15 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_23:
  v18 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v15);
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v18, 0);
  return RootMotion_BipedNaming__GetBoneType(v19);
}


// ===== RootMotion.BipedNaming :: public static BipedNaming.BoneType GetBoneType(string boneName)
// RVA 0x2E885E4-0x2E886FC
__int64 __fastcall RootMotion_BipedNaming__GetBoneType(__int64 a1)
{
  if ( (byte_6E343DF[15] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_BipedNaming_TypeInfo);
    byte_6E343DF[15] = 1;
  }
  if ( *(_DWORD *)(M_RootMotion_BipedNaming_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (RootMotion_BipedNaming__isSpine(a1) & 1) != 0 )
    return 1;
  if ( *(_DWORD *)(M_RootMotion_BipedNaming_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (RootMotion_BipedNaming__isHead(a1) & 1) != 0 )
    return 2;
  if ( *(_DWORD *)(M_RootMotion_BipedNaming_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (RootMotion_BipedNaming__isArm(a1) & 1) != 0 )
    return 3;
  if ( *(_DWORD *)(M_RootMotion_BipedNaming_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (RootMotion_BipedNaming__isLeg(a1) & 1) != 0 )
    return 4;
  if ( *(_DWORD *)(M_RootMotion_BipedNaming_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (RootMotion_BipedNaming__isTail(a1) & 1) != 0 )
    return 5;
  if ( *(_DWORD *)(M_RootMotion_BipedNaming_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (RootMotion_BipedNaming__isEye(a1) & 1) != 0 )
    return 6;
  else
    return 0;
}


// ===== RootMotion.BipedNaming :: public static Transform[] GetBonesOfSide(BipedNaming.BoneSide boneSide, Transform[] bones)
// RVA 0x2E886FC-0x2E888B4
_DWORD *__fastcall RootMotion_BipedNaming__GetBonesOfSide(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        _DWORD *a10)
{
  __int64 v12; // x8
  unsigned __int64 v13; // x23
  __int64 v14; // x21
  __int64 v15; // x22
  _DWORD *v16; // x22
  __int64 v17; // x0
  char *v18; // x0
  __int64 v20; // x0
  __int64 v21; // x0

  if ( (byte_6E343DF[11] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Resize_Transform___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_BipedNaming_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    byte_6E343DF[11] = 1;
  }
  a10 = nullptr;
  a10 = (_DWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 0);
  if ( a2 != 0 )
  {
    v12 = *(_QWORD *)(a2 + 24);
    if ( (int)v12 < 1 )
      return a10;
    v13 = 0;
    while ( v13 < (unsigned int)v12 )
    {
      v14 = *(_QWORD *)(a2 + 32 + 8 * v13);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v14, 0, 0) & 1) != 0 )
      {
        if ( v14 == 0 )
          goto LABEL_22;
        v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v14, 0);
        if ( *(_DWORD *)(M_RootMotion_BipedNaming_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_RootMotion_BipedNaming_TypeInfo);
        if ( (unsigned int)RootMotion_BipedNaming__GetBoneSide(v15) == a1 )
        {
          if ( a10 == nullptr )
            goto LABEL_22;
          ((void (__fastcall *)(_DWORD **, _QWORD, _QWORD))System_Array__Resize_object_)(
            &a10,
            (unsigned int)(a10[6] + 1),
            M_Method_System_Array_Resize_Transform___);
          v16 = a10;
          if ( a10 == nullptr )
            goto LABEL_22;
          v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v14, *(_QWORD *)(*(_QWORD *)a10 + 64LL));
          if ( v17 == 0 )
            goto LABEL_23;
          if ( v16[6] == 0 )
            break;
          v18 = (char *)v16 + ((__int64)(((unsigned __int64)(unsigned int)v16[6] << 32) - 0x100000000LL) >> 29);
          *((_QWORD *)v18 + 4) = v14;
          ((void (__fastcall *)(char *, __int64))unk_2D838E4)(v18 + 32, v14);
        }
      }
      LODWORD(v12) = *(_DWORD *)(a2 + 24);
      if ( (__int64)++v13 >= (int)v12 )
        return a10;
    }
    ((void (*)(void))unk_2D83BE8)();
  }
LABEL_22:
  v17 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_23:
  v20 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v17);
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v20, 0);
  return (_DWORD *)RootMotion_BipedNaming__GetBoneSide(v21);
}


// ===== RootMotion.BipedNaming :: public static BipedNaming.BoneSide GetBoneSide(string boneName)
// RVA 0x2E888B4-0x2E8893C
__int64 __fastcall RootMotion_BipedNaming__GetBoneSide(__int64 a1)
{
  if ( (byte_6E343DF[16] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_BipedNaming_TypeInfo);
    byte_6E343DF[16] = 1;
  }
  if ( *(_DWORD *)(M_RootMotion_BipedNaming_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (RootMotion_BipedNaming__isLeft(a1) & 1) != 0 )
    return 1;
  if ( *(_DWORD *)(M_RootMotion_BipedNaming_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (RootMotion_BipedNaming__isRight(a1) & 1) != 0 )
    return 2;
  else
    return 0;
}


// ===== RootMotion.BipedNaming :: public static Transform[] GetBonesOfTypeAndSide(BipedNaming.BoneType boneType, BipedNaming.BoneSide boneSide, Transform[] bones)
// RVA 0x2E8893C-0x2E889B0
__int64 __fastcall RootMotion_BipedNaming__GetBonesOfTypeAndSide(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v9; // w19
  unsigned int v10; // w21
  __int64 BonesOfType; // x1
  __int64 v12; // x2
  __int64 v13; // x3
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  __int64 v19; // [xsp+0h] [xbp+0h]
  _DWORD *v20; // [xsp+8h] [xbp+8h]

  v9 = a2;
  v10 = a1;
  if ( (byte_6E343DF[12] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *, __int64, __int64, __int64, __int64, __int64, __int64, __int64))unk_2D83938)(
      &M_RootMotion_BipedNaming_TypeInfo,
      a2,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8);
    byte_6E343DF[12] = 1;
  }
  if ( *(_DWORD *)(M_RootMotion_BipedNaming_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  BonesOfType = RootMotion_BipedNaming__GetBonesOfType(v10, a3, a3, a4, a5, a6, a7, a8);
  return (__int64)RootMotion_BipedNaming__GetBonesOfSide(v9, BonesOfType, v12, v13, v14, v15, v16, v17, v19, v20);
}


// ===== RootMotion.BipedNaming :: public static Transform GetFirstBoneOfTypeAndSide(BipedNaming.BoneType boneType, BipedNaming.BoneSide boneSide, Transform[] bones)
// RVA 0x2E889B0-0x2E88A44
__int64 __fastcall RootMotion_BipedNaming__GetFirstBoneOfTypeAndSide(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 BonesOfTypeAndSide; // x0
  __int64 v12; // x8
  __int64 v14; // x0

  if ( (byte_6E343DF[13] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_BipedNaming_TypeInfo);
    byte_6E343DF[13] = 1;
  }
  if ( *(_DWORD *)(M_RootMotion_BipedNaming_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  BonesOfTypeAndSide = RootMotion_BipedNaming__GetBonesOfTypeAndSide(a1, a2, a3, a4, a5, a6, a7, a8);
  if ( BonesOfTypeAndSide != 0 )
  {
    v12 = *(_QWORD *)(BonesOfTypeAndSide + 24);
    if ( v12 == 0 )
      return 0;
    if ( (_DWORD)v12 != 0 )
      return *(_QWORD *)(BonesOfTypeAndSide + 32);
  }
  else
  {
    BonesOfTypeAndSide = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(BonesOfTypeAndSide);
  return RootMotion_BipedNaming__GetNamingMatch(v14);
}


// ===== RootMotion.BipedNaming :: public static Transform GetNamingMatch(Transform[] transforms, string[][] namings)
// RVA 0x2E88A44-0x2E88B58
__int64 __fastcall RootMotion_BipedNaming__GetNamingMatch(__int64 a1, __int64 a2)
{
  __int64 v3; // x20
  unsigned __int64 v4; // x8
  unsigned __int64 v5; // x24
  __int64 v6; // x8
  __int64 v7; // x21
  unsigned __int64 v8; // x27
  __int64 v9; // x23
  __int64 v11; // x0

  v3 = a1;
  if ( (byte_6E343DF[14] & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_BipedNaming_TypeInfo);
    byte_6E343DF[14] = 1;
  }
  if ( v3 == 0 )
  {
LABEL_20:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_21;
  }
  v4 = *(unsigned int *)(v3 + 24);
  if ( (int)v4 < 1 )
    return 0;
  v5 = 0;
LABEL_6:
  if ( v5 < v4 )
  {
    if ( a2 != 0 )
    {
      v6 = *(_QWORD *)(a2 + 24);
      v7 = *(_QWORD *)(v3 + 8 * v5 + 32);
      if ( (int)v6 >= 1 )
      {
        v8 = 0;
        while ( v8 < (unsigned int)v6 )
        {
          if ( v7 == 0 )
            goto LABEL_20;
          v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v7, 0);
          if ( *(_DWORD *)(M_RootMotion_BipedNaming_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_RootMotion_BipedNaming_TypeInfo);
          a1 = RootMotion_BipedNaming__matchesNaming(v9);
          if ( (a1 & 1) == 0 )
          {
            v4 = *(unsigned int *)(v3 + 24);
            if ( (int)++v5 < (int)v4 )
              goto LABEL_6;
            return 0;
          }
          LODWORD(v6) = *(_DWORD *)(a2 + 24);
          if ( (__int64)++v8 >= (int)v6 )
            return v7;
        }
        goto LABEL_21;
      }
      return v7;
    }
    goto LABEL_20;
  }
LABEL_21:
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return RootMotion_BipedNaming__matchesNaming(v11);
}


// ===== RootMotion.BipedNaming :: private static bool matchesNaming(string boneName, string[] namingConvention)
// RVA 0x2E88B58-0x2E88C2C
__int64 __fastcall RootMotion_BipedNaming__matchesNaming(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x8
  unsigned __int64 v7; // x21
  __int64 v9; // x0

  if ( (byte_6E343DF[27] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_BipedNaming_TypeInfo);
    byte_6E343DF[27] = 1;
  }
  v4 = M_RootMotion_BipedNaming_TypeInfo;
  if ( *(_DWORD *)(M_RootMotion_BipedNaming_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v4 = M_RootMotion_BipedNaming_TypeInfo;
  }
  v5 = RootMotion_BipedNaming__excludesNaming(a1, *(_QWORD *)(*(_QWORD *)(v4 + 184) + 64LL));
  if ( (v5 & 1) == 0 )
  {
    if ( a2 == 0 )
    {
LABEL_16:
      v5 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_17:
      v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v5);
      return RootMotion_BipedNaming__isSpine(v9);
    }
    v6 = *(_QWORD *)(a2 + 24);
    if ( (int)v6 >= 1 )
    {
      v7 = 0;
      while ( v7 < (unsigned int)v6 )
      {
        if ( a1 == 0 )
          goto LABEL_16;
        v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Contains)(
               a1,
               *(_QWORD *)(a2 + 32 + 8 * v7),
               0);
        if ( (v5 & 1) == 0 )
        {
          LODWORD(v6) = *(_DWORD *)(a2 + 24);
          if ( (__int64)++v7 < (int)v6 )
            continue;
        }
        return v5 & 1;
      }
      goto LABEL_17;
    }
  }
  LOBYTE(v5) = 0;
  return v5 & 1;
}


// ===== RootMotion.BipedNaming :: private static bool isSpine(string boneName)
// RVA 0x2E88C2C-0x2E88CC8
__int64 __fastcall RootMotion_BipedNaming__isSpine(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  char v4; // w8

  if ( (byte_6E343DF[20] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_BipedNaming_TypeInfo);
    byte_6E343DF[20] = 1;
  }
  v2 = M_RootMotion_BipedNaming_TypeInfo;
  if ( *(_DWORD *)(M_RootMotion_BipedNaming_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_RootMotion_BipedNaming_TypeInfo;
  }
  if ( (RootMotion_BipedNaming__matchesNaming(a1, *(_QWORD *)(*(_QWORD *)(v2 + 184) + 16LL)) & 1) != 0 )
  {
    v3 = M_RootMotion_BipedNaming_TypeInfo;
    if ( *(_DWORD *)(M_RootMotion_BipedNaming_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v3 = M_RootMotion_BipedNaming_TypeInfo;
    }
    v4 = RootMotion_BipedNaming__excludesNaming(a1, *(_QWORD *)(*(_QWORD *)(v3 + 184) + 72LL)) ^ 1;
  }
  else
  {
    v4 = 0;
  }
  return v4 & 1;
}


// ===== RootMotion.BipedNaming :: private static bool isHead(string boneName)
// RVA 0x2E88CC8-0x2E88D64
__int64 __fastcall RootMotion_BipedNaming__isHead(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  char v4; // w8

  if ( (byte_6E343DF[21] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_BipedNaming_TypeInfo);
    byte_6E343DF[21] = 1;
  }
  v2 = M_RootMotion_BipedNaming_TypeInfo;
  if ( *(_DWORD *)(M_RootMotion_BipedNaming_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_RootMotion_BipedNaming_TypeInfo;
  }
  if ( (RootMotion_BipedNaming__matchesNaming(a1, *(_QWORD *)(*(_QWORD *)(v2 + 184) + 24LL)) & 1) != 0 )
  {
    v3 = M_RootMotion_BipedNaming_TypeInfo;
    if ( *(_DWORD *)(M_RootMotion_BipedNaming_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v3 = M_RootMotion_BipedNaming_TypeInfo;
    }
    v4 = RootMotion_BipedNaming__excludesNaming(a1, *(_QWORD *)(*(_QWORD *)(v3 + 184) + 80LL)) ^ 1;
  }
  else
  {
    v4 = 0;
  }
  return v4 & 1;
}


// ===== RootMotion.BipedNaming :: private static bool isArm(string boneName)
// RVA 0x2E88D64-0x2E88E00
__int64 __fastcall RootMotion_BipedNaming__isArm(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  char v4; // w8

  if ( (byte_6E343DF[22] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_BipedNaming_TypeInfo);
    byte_6E343DF[22] = 1;
  }
  v2 = M_RootMotion_BipedNaming_TypeInfo;
  if ( *(_DWORD *)(M_RootMotion_BipedNaming_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_RootMotion_BipedNaming_TypeInfo;
  }
  if ( (RootMotion_BipedNaming__matchesNaming(a1, *(_QWORD *)(*(_QWORD *)(v2 + 184) + 32LL)) & 1) != 0 )
  {
    v3 = M_RootMotion_BipedNaming_TypeInfo;
    if ( *(_DWORD *)(M_RootMotion_BipedNaming_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v3 = M_RootMotion_BipedNaming_TypeInfo;
    }
    v4 = RootMotion_BipedNaming__excludesNaming(a1, *(_QWORD *)(*(_QWORD *)(v3 + 184) + 88LL)) ^ 1;
  }
  else
  {
    v4 = 0;
  }
  return v4 & 1;
}


// ===== RootMotion.BipedNaming :: private static bool isLeg(string boneName)
// RVA 0x2E88E00-0x2E88E9C
__int64 __fastcall RootMotion_BipedNaming__isLeg(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  char v4; // w8

  if ( (byte_6E343DF[23] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_BipedNaming_TypeInfo);
    byte_6E343DF[23] = 1;
  }
  v2 = M_RootMotion_BipedNaming_TypeInfo;
  if ( *(_DWORD *)(M_RootMotion_BipedNaming_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_RootMotion_BipedNaming_TypeInfo;
  }
  if ( (RootMotion_BipedNaming__matchesNaming(a1, *(_QWORD *)(*(_QWORD *)(v2 + 184) + 40LL)) & 1) != 0 )
  {
    v3 = M_RootMotion_BipedNaming_TypeInfo;
    if ( *(_DWORD *)(M_RootMotion_BipedNaming_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v3 = M_RootMotion_BipedNaming_TypeInfo;
    }
    v4 = RootMotion_BipedNaming__excludesNaming(a1, *(_QWORD *)(*(_QWORD *)(v3 + 184) + 96LL)) ^ 1;
  }
  else
  {
    v4 = 0;
  }
  return v4 & 1;
}


// ===== RootMotion.BipedNaming :: private static bool isTail(string boneName)
// RVA 0x2E88E9C-0x2E88F38
__int64 __fastcall RootMotion_BipedNaming__isTail(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  char v4; // w8

  if ( (byte_6E343DF[24] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_BipedNaming_TypeInfo);
    byte_6E343DF[24] = 1;
  }
  v2 = M_RootMotion_BipedNaming_TypeInfo;
  if ( *(_DWORD *)(M_RootMotion_BipedNaming_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_RootMotion_BipedNaming_TypeInfo;
  }
  if ( (RootMotion_BipedNaming__matchesNaming(a1, *(_QWORD *)(*(_QWORD *)(v2 + 184) + 48LL)) & 1) != 0 )
  {
    v3 = M_RootMotion_BipedNaming_TypeInfo;
    if ( *(_DWORD *)(M_RootMotion_BipedNaming_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v3 = M_RootMotion_BipedNaming_TypeInfo;
    }
    v4 = RootMotion_BipedNaming__excludesNaming(a1, *(_QWORD *)(*(_QWORD *)(v3 + 184) + 104LL)) ^ 1;
  }
  else
  {
    v4 = 0;
  }
  return v4 & 1;
}


// ===== RootMotion.BipedNaming :: private static bool isEye(string boneName)
// RVA 0x2E88F38-0x2E88FD4
__int64 __fastcall RootMotion_BipedNaming__isEye(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  char v4; // w8

  if ( (byte_6E343DF[25] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_BipedNaming_TypeInfo);
    byte_6E343DF[25] = 1;
  }
  v2 = M_RootMotion_BipedNaming_TypeInfo;
  if ( *(_DWORD *)(M_RootMotion_BipedNaming_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_RootMotion_BipedNaming_TypeInfo;
  }
  if ( (RootMotion_BipedNaming__matchesNaming(a1, *(_QWORD *)(*(_QWORD *)(v2 + 184) + 56LL)) & 1) != 0 )
  {
    v3 = M_RootMotion_BipedNaming_TypeInfo;
    if ( *(_DWORD *)(M_RootMotion_BipedNaming_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v3 = M_RootMotion_BipedNaming_TypeInfo;
    }
    v4 = RootMotion_BipedNaming__excludesNaming(a1, *(_QWORD *)(*(_QWORD *)(v3 + 184) + 112LL)) ^ 1;
  }
  else
  {
    v4 = 0;
  }
  return v4 & 1;
}


// ===== RootMotion.BipedNaming :: private static bool isLeft(string boneName)
// RVA 0x2E88FD4-0x2E890A8
__int64 __fastcall RootMotion_BipedNaming__isLeft(__int64 a1)
{
  __int64 v2; // x0
  __int64 Letter; // x0

  if ( (byte_6E343DF[18] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_BipedNaming_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_L);
    byte_6E343DF[18] = 1;
  }
  v2 = M_RootMotion_BipedNaming_TypeInfo;
  if ( *(_DWORD *)(M_RootMotion_BipedNaming_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_RootMotion_BipedNaming_TypeInfo;
  }
  if ( (RootMotion_BipedNaming__matchesNaming(a1, **(_QWORD **)(v2 + 184)) & 1) == 0 )
  {
    if ( *(_DWORD *)(M_RootMotion_BipedNaming_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Letter = RootMotion_BipedNaming__lastLetter(a1);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(Letter, StringLiteral_L, 0) & 1) == 0 )
    {
      if ( *(_DWORD *)(M_RootMotion_BipedNaming_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      RootMotion_BipedNaming__firstLetter(a1);
      JUMPOUT(0x5059A24);
    }
  }
  return 1;
}


// ===== RootMotion.BipedNaming :: private static bool isRight(string boneName)
// RVA 0x2E890A8-0x2E8917C
__int64 __fastcall RootMotion_BipedNaming__isRight(__int64 a1)
{
  __int64 v2; // x0
  __int64 Letter; // x0

  if ( (byte_6E343DF[19] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_BipedNaming_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_R);
    byte_6E343DF[19] = 1;
  }
  v2 = M_RootMotion_BipedNaming_TypeInfo;
  if ( *(_DWORD *)(M_RootMotion_BipedNaming_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_RootMotion_BipedNaming_TypeInfo;
  }
  if ( (RootMotion_BipedNaming__matchesNaming(a1, *(_QWORD *)(*(_QWORD *)(v2 + 184) + 8LL)) & 1) == 0 )
  {
    if ( *(_DWORD *)(M_RootMotion_BipedNaming_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Letter = RootMotion_BipedNaming__lastLetter(a1);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(Letter, StringLiteral_R, 0) & 1) == 0 )
    {
      if ( *(_DWORD *)(M_RootMotion_BipedNaming_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      RootMotion_BipedNaming__firstLetter(a1);
      JUMPOUT(0x5059A24);
    }
  }
  return 1;
}


// ===== RootMotion.BipedNaming :: public static Transform GetBone(Transform[] transforms, BipedNaming.BoneType boneType, BipedNaming.BoneSide boneSide = 0, string[][] namings)
// RVA 0x2E8917C-0x2E891FC
__int64 __fastcall RootMotion_BipedNaming__GetBone(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 BonesOfTypeAndSide; // x0

  if ( (byte_6E343DF[17] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_BipedNaming_TypeInfo);
    byte_6E343DF[17] = 1;
  }
  if ( *(_DWORD *)(M_RootMotion_BipedNaming_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  BonesOfTypeAndSide = RootMotion_BipedNaming__GetBonesOfTypeAndSide(a2, a3, a1, a4, a5, a6, a7, a8);
  return RootMotion_BipedNaming__GetNamingMatch(BonesOfTypeAndSide, a4);
}


// ===== RootMotion.BipedNaming :: private static string lastLetter(string boneName)
// RVA 0x2E891FC-0x2E8926C
__int64 __fastcall RootMotion_BipedNaming__lastLetter(__int64 a1)
{
  __int64 v3; // x0

  if ( (byte_6E343DF[30] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    byte_6E343DF[30] = 1;
  }
  if ( a1 != 0 )
  {
    if ( *(int *)(a1 + 16) >= 1 )
      JUMPOUT(0x5069B14);
    return StringLiteral_;
  }
  else
  {
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_BipedNaming__firstLetter(v3);
  }
}


// ===== RootMotion.BipedNaming :: private static string firstLetter(string boneName)
// RVA 0x2E8926C-0x2E892E0
__int64 __fastcall RootMotion_BipedNaming__firstLetter(__int64 a1)
{
  __int64 v3; // x0
  __int64 v4; // x1

  if ( (byte_6E343DF[29] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    byte_6E343DF[29] = 1;
  }
  if ( a1 != 0 )
  {
    if ( *(int *)(a1 + 16) >= 1 )
      JUMPOUT(0x5069B14);
    return StringLiteral_;
  }
  else
  {
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_BipedNaming__excludesNaming(v3, v4);
  }
}


// ===== RootMotion.BipedNaming :: private static bool excludesNaming(string boneName, string[] namingConvention)
// RVA 0x2E892E0-0x2E89368
__int64 __fastcall RootMotion_BipedNaming__excludesNaming(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  bool v4; // w21
  __int64 v5; // x20
  unsigned __int64 v6; // x22
  __int64 v8; // x0

  if ( a2 != 0 )
  {
    v2 = *(_QWORD *)(a2 + 24);
    v4 = (int)v2 > 0;
    if ( (int)v2 < 1 )
      return v4;
    v5 = a1;
    v6 = 0;
    while ( v6 < (unsigned int)v2 )
    {
      if ( v5 == 0 )
        goto LABEL_9;
      a1 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Contains)(
             v5,
             *(_QWORD *)(a2 + 32 + 8 * v6),
             0);
      if ( (a1 & 1) == 0 )
      {
        LODWORD(v2) = *(_DWORD *)(a2 + 24);
        v4 = (__int64)++v6 < (int)v2;
        if ( (__int64)v6 < (int)v2 )
          continue;
      }
      return v4;
    }
  }
  else
  {
LABEL_9:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return RootMotion_BipedNaming__isTypeExclude(v8);
}


// ===== RootMotion.BipedNaming :: private static bool isTypeExclude(string boneName)
// RVA 0x2E89368-0x2E893C8
__int64 __fastcall RootMotion_BipedNaming__isTypeExclude(__int64 a1)
{
  __int64 v2; // x0

  if ( (byte_6E343DF[26] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_BipedNaming_TypeInfo);
    byte_6E343DF[26] = 1;
  }
  v2 = M_RootMotion_BipedNaming_TypeInfo;
  if ( *(_DWORD *)(M_RootMotion_BipedNaming_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_RootMotion_BipedNaming_TypeInfo;
  }
  return RootMotion_BipedNaming__matchesNaming(a1, *(_QWORD *)(*(_QWORD *)(v2 + 184) + 64LL));
}


// ===== RootMotion.BipedNaming :: private static bool matchesLastLetter(string boneName, string[] namingConvention)
// RVA 0x2E893C8-0x2E8948C
__int64 __fastcall RootMotion_BipedNaming__matchesLastLetter(__int64 a1, __int64 a2)
{
  __int64 v4; // x8
  bool v5; // w22
  unsigned __int64 v6; // x23
  __int64 v8; // x0

  if ( (byte_6E343DF[28] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_BipedNaming_TypeInfo);
    byte_6E343DF[28] = 1;
  }
  if ( a2 != 0 )
  {
    v4 = *(_QWORD *)(a2 + 24);
    v5 = (int)v4 > 0;
    if ( (int)v4 < 1 )
      return v5;
    v6 = 0;
    while ( v6 < (unsigned int)v4 )
    {
      if ( *(_DWORD *)(M_RootMotion_BipedNaming_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (RootMotion_BipedNaming__LastLetterIs(a1) & 1) == 0 )
      {
        LODWORD(v4) = *(_DWORD *)(a2 + 24);
        v5 = (__int64)++v6 < (int)v4;
        if ( (__int64)v6 < (int)v4 )
          continue;
      }
      return v5;
    }
    ((void (*)(void))unk_2D83BE8)();
  }
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_BipedNaming__LastLetterIs(v8);
}


// ===== RootMotion.BipedNaming :: private static bool LastLetterIs(string boneName, string letter)
// RVA 0x2E8948C-0x2E894C0
__int64 __fastcall RootMotion_BipedNaming__LastLetterIs(__int64 a1)
{
  __int64 v1; // x0

  if ( a1 != 0 )
  {
    ((void (*)(void))System_String__Substring_0)();
    JUMPOUT(0x5059A24);
  }
  v1 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_BipedNaming___cctor(v1);
}


// ===== RootMotion.BipedNaming :: private static void .cctor()
// RVA 0x2E894C0-0x2E8AF10
__int64 RootMotion_BipedNaming___cctor()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x19
  __int64 v5; // x0
  __int64 v6; // x19
  __int64 v7; // x0
  __int64 v8; // x19
  __int64 v9; // x0
  __int64 v10; // x19
  __int64 v11; // x0
  __int64 v12; // x19
  __int64 v13; // x0
  __int64 v14; // x19
  __int64 v15; // x0
  __int64 v16; // x19
  __int64 v17; // x0
  __int64 v18; // x19
  __int64 v19; // x0
  __int64 v20; // x19
  __int64 v21; // x0
  __int64 v22; // x19
  __int64 v23; // x0
  __int64 v24; // x19
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x8
  __int64 v28; // x19
  __int64 v29; // x0
  __int64 v30; // x19
  __int64 v31; // x0
  __int64 v32; // x19
  __int64 v33; // x0
  __int64 v34; // x19
  __int64 v35; // x0

  if ( (byte_6E343DF[31] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_BipedNaming_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_thumb);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__l_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_elbow);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__l__0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_arm);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_hip);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Top);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Right);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_dummy);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_hand);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_neck);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_CATRigR);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Index);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_adjust);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Palm);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Clavicle);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Thigh);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Tail);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Platform);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Twist);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_index);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__R__0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Pinky);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_calf);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_mid);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__r_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Hand);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Neck);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__l__1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Dummy);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_twist);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Torso);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_finger);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Foot);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__L__1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_wrist);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_head);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_hips);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_femur);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_leg);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Leg);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Lash);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Pelvis);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_collar);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__L__0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__r__1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__R__1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Knee);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__R_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_spine);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Mesh);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Femur);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Elbow);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Hip);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_eye);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Body);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Tip);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Wrist);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ankle);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_palm);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Mid);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Thumb);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_left);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ring);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_clavicle);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Head);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_tail);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_CATRigL);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_chest);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Collar);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Root);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_foot);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Adjust);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_thigh);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_root);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ankle);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_torso);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_End);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_IK);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_toe);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_pelvis);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Left);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Toe);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_lash);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_right);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Eye);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Nub);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__r__2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Finger);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__L_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_body);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_knee);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Chest);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_lid);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Lid);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Calf);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Arm);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Brow);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_brow);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_pinky);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Spine);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Hips);
    byte_6E343DF[31] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 9);
  if ( v0 != 0 )
  {
    v1 = v0;
    if ( *(_DWORD *)(v0 + 24) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v0 + 32) = StringLiteral__L_;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
    if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v1 + 40) = StringLiteral__L__1;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 40);
    if ( *(_DWORD *)(v1 + 24) <= 2u )
      goto LABEL_143;
    *(_QWORD *)(v1 + 48) = StringLiteral__L__0;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 48);
    if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v1 + 56) = StringLiteral__l_;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 56);
    if ( *(_DWORD *)(v1 + 24) <= 4u )
      goto LABEL_143;
    *(_QWORD *)(v1 + 64) = StringLiteral__l__1;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 64);
    if ( *(_DWORD *)(v1 + 24) <= 5u )
      goto LABEL_143;
    *(_QWORD *)(v1 + 72) = StringLiteral__l__0;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 72);
    if ( *(_DWORD *)(v1 + 24) <= 6u )
      goto LABEL_143;
    *(_QWORD *)(v1 + 80) = StringLiteral_Left;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 80);
    if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFF8) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v1 + 88) = StringLiteral_left;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 88);
    if ( *(_DWORD *)(v1 + 24) <= 8u )
      goto LABEL_143;
    *(_QWORD *)(v1 + 96) = StringLiteral_CATRigL;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 96);
    **(_QWORD **)(M_RootMotion_BipedNaming_TypeInfo + 184LL) = v1;
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(*(_QWORD *)(M_RootMotion_BipedNaming_TypeInfo + 184LL), v1);
    v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 9);
    if ( v0 == 0 )
      goto LABEL_144;
    v2 = v0;
    if ( *(_DWORD *)(v0 + 24) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v0 + 32) = StringLiteral__R_;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
    if ( (*(_DWORD *)(v2 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v2 + 40) = StringLiteral__R__1;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 40);
    if ( *(_DWORD *)(v2 + 24) <= 2u )
      goto LABEL_143;
    *(_QWORD *)(v2 + 48) = StringLiteral__R__0;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 48);
    if ( (*(_DWORD *)(v2 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v2 + 56) = StringLiteral__r_;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 56);
    if ( *(_DWORD *)(v2 + 24) <= 4u )
      goto LABEL_143;
    *(_QWORD *)(v2 + 64) = StringLiteral__r__2;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 64);
    if ( *(_DWORD *)(v2 + 24) <= 5u )
      goto LABEL_143;
    *(_QWORD *)(v2 + 72) = StringLiteral__r__1;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 72);
    if ( *(_DWORD *)(v2 + 24) <= 6u )
      goto LABEL_143;
    *(_QWORD *)(v2 + 80) = StringLiteral_Right;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 80);
    if ( (*(_DWORD *)(v2 + 24) & 0xFFFFFFF8) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v2 + 88) = StringLiteral_right;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 88);
    if ( *(_DWORD *)(v2 + 24) <= 8u )
      goto LABEL_143;
    *(_QWORD *)(v2 + 96) = StringLiteral_CATRigR;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 96);
    v3 = *(_QWORD *)(M_RootMotion_BipedNaming_TypeInfo + 184LL);
    *(_QWORD *)(v3 + 8) = v2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 8, v2);
    v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 16);
    if ( v0 == 0 )
      goto LABEL_144;
    v4 = v0;
    if ( *(_DWORD *)(v0 + 24) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v0 + 32) = StringLiteral_Spine;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
    if ( (*(_DWORD *)(v4 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v4 + 40) = StringLiteral_spine;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v4 + 40);
    if ( *(_DWORD *)(v4 + 24) <= 2u )
      goto LABEL_143;
    *(_QWORD *)(v4 + 48) = StringLiteral_Pelvis;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v4 + 48);
    if ( (*(_DWORD *)(v4 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v4 + 56) = StringLiteral_pelvis;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v4 + 56);
    if ( *(_DWORD *)(v4 + 24) <= 4u )
      goto LABEL_143;
    *(_QWORD *)(v4 + 64) = StringLiteral_Root;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v4 + 64);
    if ( *(_DWORD *)(v4 + 24) <= 5u )
      goto LABEL_143;
    *(_QWORD *)(v4 + 72) = StringLiteral_root;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v4 + 72);
    if ( *(_DWORD *)(v4 + 24) <= 6u )
      goto LABEL_143;
    *(_QWORD *)(v4 + 80) = StringLiteral_Torso;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v4 + 80);
    if ( (*(_DWORD *)(v4 + 24) & 0xFFFFFFF8) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v4 + 88) = StringLiteral_torso;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v4 + 88);
    if ( *(_DWORD *)(v4 + 24) <= 8u )
      goto LABEL_143;
    *(_QWORD *)(v4 + 96) = StringLiteral_Body;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v4 + 96);
    if ( *(_DWORD *)(v4 + 24) <= 9u )
      goto LABEL_143;
    *(_QWORD *)(v4 + 104) = StringLiteral_body;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v4 + 104);
    if ( *(_DWORD *)(v4 + 24) <= 0xAu )
      goto LABEL_143;
    *(_QWORD *)(v4 + 112) = StringLiteral_Hips;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v4 + 112);
    if ( *(_DWORD *)(v4 + 24) <= 0xBu )
      goto LABEL_143;
    *(_QWORD *)(v4 + 120) = StringLiteral_hips;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v4 + 120);
    if ( *(_DWORD *)(v4 + 24) <= 0xCu )
      goto LABEL_143;
    *(_QWORD *)(v4 + 128) = StringLiteral_Neck;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v4 + 128);
    if ( *(_DWORD *)(v4 + 24) <= 0xDu )
      goto LABEL_143;
    *(_QWORD *)(v4 + 136) = StringLiteral_neck;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v4 + 136);
    if ( *(_DWORD *)(v4 + 24) <= 0xEu )
      goto LABEL_143;
    *(_QWORD *)(v4 + 144) = StringLiteral_Chest;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v4 + 144);
    if ( (*(_DWORD *)(v4 + 24) & 0xFFFFFFF0) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v4 + 152) = StringLiteral_chest;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v4 + 152);
    v5 = *(_QWORD *)(M_RootMotion_BipedNaming_TypeInfo + 184LL);
    *(_QWORD *)(v5 + 16) = v4;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 16, v4);
    v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 2);
    if ( v0 == 0 )
      goto LABEL_144;
    v6 = v0;
    if ( *(_DWORD *)(v0 + 24) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v0 + 32) = StringLiteral_Head;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
    if ( (*(_DWORD *)(v6 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v6 + 40) = StringLiteral_head;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v6 + 40);
    v7 = *(_QWORD *)(M_RootMotion_BipedNaming_TypeInfo + 184LL);
    *(_QWORD *)(v7 + 24) = v6;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v7 + 24, v6);
    v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 10);
    if ( v0 == 0 )
      goto LABEL_144;
    v8 = v0;
    if ( *(_DWORD *)(v0 + 24) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v0 + 32) = StringLiteral_Arm;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
    if ( (*(_DWORD *)(v8 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v8 + 40) = StringLiteral_arm;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v8 + 40);
    if ( *(_DWORD *)(v8 + 24) <= 2u )
      goto LABEL_143;
    *(_QWORD *)(v8 + 48) = StringLiteral_Hand;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v8 + 48);
    if ( (*(_DWORD *)(v8 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v8 + 56) = StringLiteral_hand;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v8 + 56);
    if ( *(_DWORD *)(v8 + 24) <= 4u )
      goto LABEL_143;
    *(_QWORD *)(v8 + 64) = StringLiteral_Wrist;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v8 + 64);
    if ( *(_DWORD *)(v8 + 24) <= 5u )
      goto LABEL_143;
    *(_QWORD *)(v8 + 72) = StringLiteral_Wrist;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v8 + 72);
    if ( *(_DWORD *)(v8 + 24) <= 6u )
      goto LABEL_143;
    *(_QWORD *)(v8 + 80) = StringLiteral_Elbow;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v8 + 80);
    if ( (*(_DWORD *)(v8 + 24) & 0xFFFFFFF8) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v8 + 88) = StringLiteral_elbow;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v8 + 88);
    if ( *(_DWORD *)(v8 + 24) <= 8u )
      goto LABEL_143;
    *(_QWORD *)(v8 + 96) = StringLiteral_Palm;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v8 + 96);
    if ( *(_DWORD *)(v8 + 24) <= 9u )
      goto LABEL_143;
    *(_QWORD *)(v8 + 104) = StringLiteral_palm;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v8 + 104);
    v9 = *(_QWORD *)(M_RootMotion_BipedNaming_TypeInfo + 184LL);
    *(_QWORD *)(v9 + 32) = v8;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v9 + 32, v8);
    v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 16);
    if ( v0 == 0 )
      goto LABEL_144;
    v10 = v0;
    if ( *(_DWORD *)(v0 + 24) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v0 + 32) = StringLiteral_Leg;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
    if ( (*(_DWORD *)(v10 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v10 + 40) = StringLiteral_leg;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v10 + 40);
    if ( *(_DWORD *)(v10 + 24) <= 2u )
      goto LABEL_143;
    *(_QWORD *)(v10 + 48) = StringLiteral_Thigh;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v10 + 48);
    if ( (*(_DWORD *)(v10 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v10 + 56) = StringLiteral_thigh;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v10 + 56);
    if ( *(_DWORD *)(v10 + 24) <= 4u )
      goto LABEL_143;
    *(_QWORD *)(v10 + 64) = StringLiteral_Calf;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v10 + 64);
    if ( *(_DWORD *)(v10 + 24) <= 5u )
      goto LABEL_143;
    *(_QWORD *)(v10 + 72) = StringLiteral_calf;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v10 + 72);
    if ( *(_DWORD *)(v10 + 24) <= 6u )
      goto LABEL_143;
    *(_QWORD *)(v10 + 80) = StringLiteral_Femur;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v10 + 80);
    if ( (*(_DWORD *)(v10 + 24) & 0xFFFFFFF8) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v10 + 88) = StringLiteral_femur;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v10 + 88);
    if ( *(_DWORD *)(v10 + 24) <= 8u )
      goto LABEL_143;
    *(_QWORD *)(v10 + 96) = StringLiteral_Knee;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v10 + 96);
    if ( *(_DWORD *)(v10 + 24) <= 9u )
      goto LABEL_143;
    *(_QWORD *)(v10 + 104) = StringLiteral_knee;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v10 + 104);
    if ( *(_DWORD *)(v10 + 24) <= 0xAu )
      goto LABEL_143;
    *(_QWORD *)(v10 + 112) = StringLiteral_Foot;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v10 + 112);
    if ( *(_DWORD *)(v10 + 24) <= 0xBu )
      goto LABEL_143;
    *(_QWORD *)(v10 + 120) = StringLiteral_foot;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v10 + 120);
    if ( *(_DWORD *)(v10 + 24) <= 0xCu )
      goto LABEL_143;
    *(_QWORD *)(v10 + 128) = StringLiteral_Ankle;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v10 + 128);
    if ( *(_DWORD *)(v10 + 24) <= 0xDu )
      goto LABEL_143;
    *(_QWORD *)(v10 + 136) = StringLiteral_ankle;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v10 + 136);
    if ( *(_DWORD *)(v10 + 24) <= 0xEu )
      goto LABEL_143;
    *(_QWORD *)(v10 + 144) = StringLiteral_Hip;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v10 + 144);
    if ( (*(_DWORD *)(v10 + 24) & 0xFFFFFFF0) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v10 + 152) = StringLiteral_hip;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v10 + 152);
    v11 = *(_QWORD *)(M_RootMotion_BipedNaming_TypeInfo + 184LL);
    *(_QWORD *)(v11 + 40) = v10;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 40, v10);
    v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 2);
    if ( v0 == 0 )
      goto LABEL_144;
    v12 = v0;
    if ( *(_DWORD *)(v0 + 24) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v0 + 32) = StringLiteral_Tail;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
    if ( (*(_DWORD *)(v12 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v12 + 40) = StringLiteral_tail;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v12 + 40);
    v13 = *(_QWORD *)(M_RootMotion_BipedNaming_TypeInfo + 184LL);
    *(_QWORD *)(v13 + 48) = v12;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 48, v12);
    v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 2);
    if ( v0 == 0 )
      goto LABEL_144;
    v14 = v0;
    if ( *(_DWORD *)(v0 + 24) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v0 + 32) = StringLiteral_Eye;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
    if ( (*(_DWORD *)(v14 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v14 + 40) = StringLiteral_eye;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v14 + 40);
    v15 = *(_QWORD *)(M_RootMotion_BipedNaming_TypeInfo + 184LL);
    *(_QWORD *)(v15 + 56) = v14;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 56, v14);
    v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 6);
    if ( v0 == 0 )
      goto LABEL_144;
    v16 = v0;
    if ( *(_DWORD *)(v0 + 24) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v0 + 32) = StringLiteral_Nub;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
    if ( (*(_DWORD *)(v16 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v16 + 40) = StringLiteral_Dummy;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 40);
    if ( *(_DWORD *)(v16 + 24) <= 2u )
      goto LABEL_143;
    *(_QWORD *)(v16 + 48) = StringLiteral_dummy;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 48);
    if ( (*(_DWORD *)(v16 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v16 + 56) = StringLiteral_Tip;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 56);
    if ( *(_DWORD *)(v16 + 24) <= 4u )
      goto LABEL_143;
    *(_QWORD *)(v16 + 64) = StringLiteral_IK;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 64);
    if ( *(_DWORD *)(v16 + 24) <= 5u )
      goto LABEL_143;
    *(_QWORD *)(v16 + 72) = StringLiteral_Mesh;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 72);
    v17 = *(_QWORD *)(M_RootMotion_BipedNaming_TypeInfo + 184LL);
    *(_QWORD *)(v17 + 64) = v16;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 64, v16);
    v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 2);
    if ( v0 == 0 )
      goto LABEL_144;
    v18 = v0;
    if ( *(_DWORD *)(v0 + 24) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v0 + 32) = StringLiteral_Head;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
    if ( (*(_DWORD *)(v18 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v18 + 40) = StringLiteral_head;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v18 + 40);
    v19 = *(_QWORD *)(M_RootMotion_BipedNaming_TypeInfo + 184LL);
    *(_QWORD *)(v19 + 72) = v18;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v19 + 72, v18);
    v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 2);
    if ( v0 == 0 )
      goto LABEL_144;
    v20 = v0;
    if ( *(_DWORD *)(v0 + 24) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v0 + 32) = StringLiteral_Top;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
    if ( (*(_DWORD *)(v20 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v20 + 40) = StringLiteral_End;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v20 + 40);
    v21 = *(_QWORD *)(M_RootMotion_BipedNaming_TypeInfo + 184LL);
    *(_QWORD *)(v21 + 80) = v20;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 80, v20);
    v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 19);
    if ( v0 == 0 )
      goto LABEL_144;
    v22 = v0;
    if ( *(_DWORD *)(v0 + 24) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v0 + 32) = StringLiteral_Collar;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
    if ( (*(_DWORD *)(v22 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v22 + 40) = StringLiteral_collar;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v22 + 40);
    if ( *(_DWORD *)(v22 + 24) <= 2u )
      goto LABEL_143;
    *(_QWORD *)(v22 + 48) = StringLiteral_Clavicle;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v22 + 48);
    if ( (*(_DWORD *)(v22 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v22 + 56) = StringLiteral_clavicle;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v22 + 56);
    if ( *(_DWORD *)(v22 + 24) <= 4u )
      goto LABEL_143;
    *(_QWORD *)(v22 + 64) = StringLiteral_Finger;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v22 + 64);
    if ( *(_DWORD *)(v22 + 24) <= 5u )
      goto LABEL_143;
    *(_QWORD *)(v22 + 72) = StringLiteral_finger;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v22 + 72);
    if ( *(_DWORD *)(v22 + 24) <= 6u )
      goto LABEL_143;
    *(_QWORD *)(v22 + 80) = StringLiteral_Index;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v22 + 80);
    if ( (*(_DWORD *)(v22 + 24) & 0xFFFFFFF8) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v22 + 88) = StringLiteral_index;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v22 + 88);
    if ( *(_DWORD *)(v22 + 24) <= 8u )
      goto LABEL_143;
    *(_QWORD *)(v22 + 96) = StringLiteral_Mid;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v22 + 96);
    if ( *(_DWORD *)(v22 + 24) <= 9u )
      goto LABEL_143;
    *(_QWORD *)(v22 + 104) = StringLiteral_mid;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v22 + 104);
    if ( *(_DWORD *)(v22 + 24) <= 0xAu )
      goto LABEL_143;
    *(_QWORD *)(v22 + 112) = StringLiteral_Pinky;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v22 + 112);
    if ( *(_DWORD *)(v22 + 24) <= 0xBu )
      goto LABEL_143;
    *(_QWORD *)(v22 + 120) = StringLiteral_pinky;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v22 + 120);
    if ( *(_DWORD *)(v22 + 24) <= 0xCu )
      goto LABEL_143;
    *(_QWORD *)(v22 + 128) = StringLiteral_Ring;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v22 + 128);
    if ( *(_DWORD *)(v22 + 24) <= 0xDu )
      goto LABEL_143;
    *(_QWORD *)(v22 + 136) = StringLiteral_Thumb;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v22 + 136);
    if ( *(_DWORD *)(v22 + 24) <= 0xEu )
      goto LABEL_143;
    *(_QWORD *)(v22 + 144) = StringLiteral_thumb;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v22 + 144);
    if ( (*(_DWORD *)(v22 + 24) & 0xFFFFFFF0) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v22 + 152) = StringLiteral_Adjust;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v22 + 152);
    if ( *(_DWORD *)(v22 + 24) <= 0x10u )
      goto LABEL_143;
    *(_QWORD *)(v22 + 160) = StringLiteral_adjust;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v22 + 160);
    if ( *(_DWORD *)(v22 + 24) <= 0x11u )
      goto LABEL_143;
    *(_QWORD *)(v22 + 168) = StringLiteral_Twist;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v22 + 168);
    if ( *(_DWORD *)(v22 + 24) <= 0x12u )
      goto LABEL_143;
    *(_QWORD *)(v22 + 176) = StringLiteral_twist;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v22 + 176);
    v23 = *(_QWORD *)(M_RootMotion_BipedNaming_TypeInfo + 184LL);
    *(_QWORD *)(v23 + 88) = v22;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 88, v22);
    v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 7);
    if ( v0 == 0 )
      goto LABEL_144;
    v24 = v0;
    if ( *(_DWORD *)(v0 + 24) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v0 + 32) = StringLiteral_Toe;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
    if ( (*(_DWORD *)(v24 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v24 + 40) = StringLiteral_toe;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v24 + 40);
    if ( *(_DWORD *)(v24 + 24) <= 2u )
      goto LABEL_143;
    *(_QWORD *)(v24 + 48) = StringLiteral_Platform;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v24 + 48);
    if ( (*(_DWORD *)(v24 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v24 + 56) = StringLiteral_Adjust;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v24 + 56);
    if ( *(_DWORD *)(v24 + 24) <= 4u )
      goto LABEL_143;
    *(_QWORD *)(v24 + 64) = StringLiteral_adjust;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v24 + 64);
    if ( *(_DWORD *)(v24 + 24) <= 5u )
      goto LABEL_143;
    *(_QWORD *)(v24 + 72) = StringLiteral_Twist;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v24 + 72);
    if ( *(_DWORD *)(v24 + 24) <= 6u )
      goto LABEL_143;
    *(_QWORD *)(v24 + 80) = StringLiteral_twist;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v24 + 80);
    v25 = *(_QWORD *)(M_RootMotion_BipedNaming_TypeInfo + 184LL);
    *(_QWORD *)(v25 + 96) = v24;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v25 + 96, v24);
    v26 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_string___TypeInfo, 0);
    v27 = *(_QWORD *)(M_RootMotion_BipedNaming_TypeInfo + 184LL);
    *(_QWORD *)(v27 + 104) = v26;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v27 + 104, v26);
    v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 6);
    if ( v0 == 0 )
      goto LABEL_144;
    v28 = v0;
    if ( *(_DWORD *)(v0 + 24) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v0 + 32) = StringLiteral_Lid;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
    if ( (*(_DWORD *)(v28 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v28 + 40) = StringLiteral_lid;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v28 + 40);
    if ( *(_DWORD *)(v28 + 24) <= 2u )
      goto LABEL_143;
    *(_QWORD *)(v28 + 48) = StringLiteral_Brow;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v28 + 48);
    if ( (*(_DWORD *)(v28 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v28 + 56) = StringLiteral_brow;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v28 + 56);
    if ( *(_DWORD *)(v28 + 24) <= 4u )
      goto LABEL_143;
    *(_QWORD *)(v28 + 64) = StringLiteral_Lash;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v28 + 64);
    if ( *(_DWORD *)(v28 + 24) <= 5u )
      goto LABEL_143;
    *(_QWORD *)(v28 + 72) = StringLiteral_lash;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v28 + 72);
    v29 = *(_QWORD *)(M_RootMotion_BipedNaming_TypeInfo + 184LL);
    *(_QWORD *)(v29 + 112) = v28;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v29 + 112, v28);
    v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 4);
    if ( v0 == 0 )
      goto LABEL_144;
    v30 = v0;
    if ( *(_DWORD *)(v0 + 24) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v0 + 32) = StringLiteral_Pelvis;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
    if ( (*(_DWORD *)(v30 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v30 + 40) = StringLiteral_pelvis;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v30 + 40);
    if ( *(_DWORD *)(v30 + 24) <= 2u )
      goto LABEL_143;
    *(_QWORD *)(v30 + 48) = StringLiteral_Hip;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v30 + 48);
    if ( (*(_DWORD *)(v30 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v30 + 56) = StringLiteral_hip;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v30 + 56);
    v31 = *(_QWORD *)(M_RootMotion_BipedNaming_TypeInfo + 184LL);
    *(_QWORD *)(v31 + 120) = v30;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v31 + 120, v30);
    v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 6);
    if ( v0 == 0 )
      goto LABEL_144;
    v32 = v0;
    if ( *(_DWORD *)(v0 + 24) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v0 + 32) = StringLiteral_Hand;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
    if ( (*(_DWORD *)(v32 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_143;
    *(_QWORD *)(v32 + 40) = StringLiteral_hand;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v32 + 40);
    if ( *(_DWORD *)(v32 + 24) <= 2u
      || (*(_QWORD *)(v32 + 48) = StringLiteral_Wrist,
          ((void (__fastcall *)(__int64))unk_2D838E4)(v32 + 48),
          (*(_DWORD *)(v32 + 24) & 0xFFFFFFFC) == 0)
      || (*(_QWORD *)(v32 + 56) = StringLiteral_wrist,
          ((void (__fastcall *)(__int64))unk_2D838E4)(v32 + 56),
          *(_DWORD *)(v32 + 24) <= 4u)
      || (*(_QWORD *)(v32 + 64) = StringLiteral_Palm,
          ((void (__fastcall *)(__int64))unk_2D838E4)(v32 + 64),
          *(_DWORD *)(v32 + 24) <= 5u) )
    {
LABEL_143:
      v0 = ((__int64 (*)(void))unk_2D83BE8)();
      goto LABEL_144;
    }
    *(_QWORD *)(v32 + 72) = StringLiteral_palm;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v32 + 72);
    v33 = *(_QWORD *)(M_RootMotion_BipedNaming_TypeInfo + 184LL);
    *(_QWORD *)(v33 + 128) = v32;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v33 + 128, v32);
    v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 4);
    if ( v0 != 0 )
    {
      v34 = v0;
      if ( *(_DWORD *)(v0 + 24) != 0 )
      {
        *(_QWORD *)(v0 + 32) = StringLiteral_Foot;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
        if ( (*(_DWORD *)(v34 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v34 + 40) = StringLiteral_foot;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v34 + 40);
          if ( *(_DWORD *)(v34 + 24) > 2u )
          {
            *(_QWORD *)(v34 + 48) = StringLiteral_Ankle;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v34 + 48);
            if ( (*(_DWORD *)(v34 + 24) & 0xFFFFFFFC) != 0 )
            {
              *(_QWORD *)(v34 + 56) = StringLiteral_ankle;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v34 + 56);
              *(_QWORD *)(*(_QWORD *)(M_RootMotion_BipedNaming_TypeInfo + 184LL) + 136LL) = v34;
              JUMPOUT(0x2D838E4);
            }
          }
        }
      }
      goto LABEL_143;
    }
  }
LABEL_144:
  v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v0);
  return RootMotion_BipedReferences__get_isFilled(v35);
}


