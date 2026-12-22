// ===== RootMotion.LayerMaskExtensions :: public static bool Contains(LayerMask mask, int layer)
// RVA 0x2E8FD80-0x2E8FDCC
bool __fastcall RootMotion_LayerMaskExtensions__Contains(unsigned int a1, char a2)
{
  int v4; // w21

  v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__op_Implicit)(a1, 0);
  return v4 == ((unsigned int)((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__op_Implicit)(a1, 0)
              | (1 << a2));
}


// ===== RootMotion.LayerMaskExtensions :: public static LayerMask Create(string[] layerNames)
// RVA 0x2E8FDCC-0x2E8FDD0
// attributes: thunk
__int64 RootMotion_LayerMaskExtensions__Create()
{
  return RootMotion_LayerMaskExtensions__NamesToMask();
}


// ===== RootMotion.LayerMaskExtensions :: public static LayerMask NamesToMask(string[] layerNames)
// RVA 0x2E8FDD0-0x2E8FE74
__int64 __fastcall RootMotion_LayerMaskExtensions__NamesToMask(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x8
  unsigned __int64 v4; // x22
  __int64 v5; // x20
  unsigned int v6; // w21
  char v7; // w0
  __int64 v8; // x0

  result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__op_Implicit_0)(0, 0);
  if ( a1 == 0 )
  {
LABEL_8:
    v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return RootMotion_LayerMaskExtensions__Create_0(v8);
  }
  v3 = *(_QWORD *)(a1 + 24);
  if ( (int)v3 >= 1 )
  {
    v4 = 0;
    while ( v4 < (unsigned int)v3 )
    {
      v5 = *(_QWORD *)(a1 + 32 + 8 * v4);
      v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__op_Implicit)((unsigned int)result, 0);
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_LayerMask__NameToLayer)(v5, 0);
      result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__op_Implicit_0)((1 << v7) | v6, 0);
      LODWORD(v3) = *(_DWORD *)(a1 + 24);
      if ( (__int64)++v4 >= (int)v3 )
        return result;
    }
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    goto LABEL_8;
  }
  return result;
}


// ===== RootMotion.LayerMaskExtensions :: public static LayerMask Create(int[] layerNumbers)
// RVA 0x2E8FE74-0x2E8FE78
// attributes: thunk
__int64 __fastcall RootMotion_LayerMaskExtensions__Create_0(__int64 a1)
{
  return RootMotion_LayerMaskExtensions__LayerNumbersToMask(a1);
}


// ===== RootMotion.LayerMaskExtensions :: public static LayerMask LayerNumbersToMask(int[] layerNumbers)
// RVA 0x2E8FE78-0x2E8FF04
__int64 __fastcall RootMotion_LayerMaskExtensions__LayerNumbersToMask(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x8
  unsigned __int64 v4; // x20
  int v5; // w23
  unsigned int v6; // w0
  __int64 v7; // x0

  result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__op_Implicit_0)(0, 0);
  if ( a1 == 0 )
  {
LABEL_8:
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return RootMotion_LayerMaskExtensions__Inverse(v7);
  }
  v3 = *(_QWORD *)(a1 + 24);
  if ( (int)v3 >= 1 )
  {
    v4 = 0;
    while ( v4 < (unsigned int)v3 )
    {
      v5 = *(_DWORD *)(a1 + 32 + 4 * v4);
      v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__op_Implicit)((unsigned int)result, 0);
      result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__op_Implicit_0)((1 << v5) | v6, 0);
      LODWORD(v3) = *(_DWORD *)(a1 + 24);
      if ( (__int64)++v4 >= (int)v3 )
        return result;
    }
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    goto LABEL_8;
  }
  return result;
}


// ===== RootMotion.LayerMaskExtensions :: public static LayerMask Inverse(LayerMask original)
// RVA 0x2E8FF04-0x2E8FF24
void __fastcall RootMotion_LayerMaskExtensions__Inverse(unsigned int a1)
{
  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__op_Implicit)(a1, 0);
  JUMPOUT(0x62F28A8);
}


// ===== RootMotion.LayerMaskExtensions :: public static LayerMask AddToMask(LayerMask original, string[] layerNames)
// RVA 0x2E8FF24-0x2E8FF68
void __fastcall RootMotion_LayerMaskExtensions__AddToMask(unsigned int a1, __int64 a2)
{
  unsigned int v3; // w0

  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__op_Implicit)(a1, 0);
  v3 = RootMotion_LayerMaskExtensions__NamesToMask(a2);
  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__op_Implicit)(v3, 0);
  JUMPOUT(0x62F28A8);
}


// ===== RootMotion.LayerMaskExtensions :: public static LayerMask RemoveFromMask(LayerMask original, string[] layerNames)
// RVA 0x2E8FF68-0x2E8FFC8
void __fastcall RootMotion_LayerMaskExtensions__RemoveFromMask(unsigned int a1, __int64 a2)
{
  int v3; // w0
  unsigned int v4; // w0
  unsigned int v5; // w0

  v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__op_Implicit)(a1, 0);
  v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__op_Implicit_0)((unsigned int)~v3, 0);
  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__op_Implicit)(v4, 0);
  v5 = RootMotion_LayerMaskExtensions__NamesToMask(a2);
  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__op_Implicit)(v5, 0);
  JUMPOUT(0x62F28A8);
}


// ===== RootMotion.LayerMaskExtensions :: public static string[] MaskToNames(LayerMask original)
// RVA 0x2E8FFC8-0x2E90118
__int64 __fastcall RootMotion_LayerMaskExtensions__MaskToNames(unsigned int a1)
{
  __int64 v2; // x20
  unsigned int i; // w21
  __int64 v4; // x22
  __int64 v5; // x8
  __int64 v6; // x9
  __int64 v7; // x10
  __int64 v8; // x0
  __int64 v9; // x0

  if ( (byte_6E343DF[63] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_string__TypeInfo);
    byte_6E343DF[63] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_string__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_string___ctor__);
  for ( i = 0; i != 32; ++i )
  {
    if ( (((unsigned int)((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__op_Implicit)(a1, 0) >> i) & 1) != 0 )
    {
      v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__LayerToName)(i, 0);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v4, 0) & 1) == 0 )
      {
        if ( v2 == 0 )
          goto LABEL_13;
        v5 = *(_QWORD *)(v2 + 16);
        v6 = M_Method_System_Collections_Generic_List_string__Add__;
        ++*(_DWORD *)(v2 + 28);
        if ( v5 == 0 )
          goto LABEL_13;
        v7 = *(int *)(v2 + 24);
        if ( (unsigned int)v7 >= *(_DWORD *)(v5 + 24) )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
            v2,
            v4,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 32) + 192LL) + 112LL));
        }
        else
        {
          v8 = v5 + 8 * v7;
          *(_DWORD *)(v2 + 24) = v7 + 1;
          *(_QWORD *)(v8 + 32) = v4;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v8 + 32, v4);
        }
      }
    }
  }
  if ( v2 != 0 )
    JUMPOUT(0x3B0396C);
LABEL_13:
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_LayerMaskExtensions__MaskToNumbers(v9);
}


// ===== RootMotion.LayerMaskExtensions :: public static int[] MaskToNumbers(LayerMask original)
// RVA 0x2E90118-0x2E9023C
__int64 __fastcall RootMotion_LayerMaskExtensions__MaskToNumbers(unsigned int a1)
{
  __int64 v2; // x20
  unsigned int i; // w21
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x10
  __int64 v7; // x0

  if ( (byte_6E343DF[64] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_int__TypeInfo);
    byte_6E343DF[64] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_int___ctor__);
  for ( i = 0; i != 32; ++i )
  {
    if ( (((unsigned int)((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__op_Implicit)(a1, 0) >> i) & 1) != 0 )
    {
      if ( v2 == 0 )
        goto LABEL_12;
      v4 = *(_QWORD *)(v2 + 16);
      v5 = M_Method_System_Collections_Generic_List_int__Add__;
      ++*(_DWORD *)(v2 + 28);
      if ( v4 == 0 )
        goto LABEL_12;
      v6 = *(int *)(v2 + 24);
      if ( (unsigned int)v6 >= *(_DWORD *)(v4 + 24) )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
          v2,
          i,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 32) + 192LL) + 112LL));
      }
      else
      {
        *(_DWORD *)(v2 + 24) = v6 + 1;
        *(_DWORD *)(v4 + 4 * v6 + 32) = i;
      }
    }
  }
  if ( v2 != 0 )
    JUMPOUT(0x3AADE28);
LABEL_12:
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_LayerMaskExtensions__MaskToString(v7);
}


// ===== RootMotion.LayerMaskExtensions :: public static string MaskToString(LayerMask original)
// RVA 0x2E9023C-0x2E90294
void __fastcall RootMotion_LayerMaskExtensions__MaskToString(unsigned int a1)
{
  if ( (byte_6E343DF[65] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____54);
    byte_6E343DF[65] = 1;
  }
  RootMotion_LayerMaskExtensions__MaskToNames(a1);
  JUMPOUT(0x5068BD8);
}


// ===== RootMotion.LayerMaskExtensions :: public static string MaskToString(LayerMask original, string delimiter)
// RVA 0x2E90294-0x2E902B8
void __fastcall RootMotion_LayerMaskExtensions__MaskToString_0(unsigned int a1)
{
  RootMotion_LayerMaskExtensions__MaskToNames(a1);
  JUMPOUT(0x5068BD8);
}


