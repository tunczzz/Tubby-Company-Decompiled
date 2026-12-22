// ===== Photon.Pun.PhotonStream :: public void .ctor(bool write, object[] incomingData)
// RVA 0x5676AB8-0x5676B04
__int64 __fastcall Photon_Pun_PhotonStream___ctor(__int64 a1, char a2, __int64 a3)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_BYTE *)(a1 + 36) = a2;
  if ( a3 != 0 && (a2 & 1) == 0 )
  {
    *(_QWORD *)(a1 + 24) = a3;
    JUMPOUT(0x2D838E4);
  }
  return result;
}


// ===== Photon.Pun.PhotonStream :: internal void SetWriteStream(List<object> newWriteData, int pos = 0)
// RVA 0x5684BA8-0x5684CD4
__int64 __fastcall Photon_Pun_PhotonStream__SetWriteStream(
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
  __int64 v13; // x20
  __int64 result; // x0
  __int64 v15; // x20
  __int64 v16; // x19
  __int64 v17; // x21
  __int64 v18; // x0
  __int64 v19; // x19
  __int64 v20; // x0
  __int64 v21; // x20
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x1
  __int64 v25; // x2

  HIDWORD(a10) = a3;
  if ( (unk_6E3F934 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__get_Count__);
    unk_6E3F934 = 1;
  }
  LODWORD(a10) = 0;
  if ( a2 != 0 )
  {
    if ( *(_DWORD *)(a2 + 24) == a3 )
    {
      *(_QWORD *)(a1 + 16) = a2;
      v13 = a1 + 16;
      result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v13, a2);
      *(_DWORD *)(v13 + 16) = a3;
      *(_BYTE *)(v13 + 20) = 1;
      return result;
    }
  }
  else
  {
    ((void (*)(void))unk_2D83BE0)();
  }
  v15 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
  ((void (__fastcall *)(__int64))unk_296F2D4)(a2);
  ((void (__fastcall *)(void *))unk_2D8394C)(&M_Method_System_Collections_Generic_List_object__get_Count__);
  LODWORD(a10) = *(_DWORD *)(a2 + 24);
  v16 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a10, 0);
  v17 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_SetWriteStream_failed__because_count_does_not_match_position);
  v18 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__newWriteData_Count_);
  v19 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_String__Concat_5)(
          v17,
          v15,
          v18,
          v16,
          0);
  v20 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
  v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v20);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v21, v19, 0);
  v22 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Pun_PhotonStream_SetWriteStream__);
  v23 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v21, v22);
  return Photon_Pun_PhotonStream__SendNext(v23, v24, v25);
}


// ===== Photon.Pun.PhotonStream :: public void SendNext(object obj)
// RVA 0x5684CD4-0x5684DD4
__int64 __fastcall Photon_Pun_PhotonStream__SendNext(__int64 a1, __int64 a2)
{
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x11
  __int64 v7; // x0
  __int64 v8; // x1
  __int64 v9; // x2

  if ( (unk_6E3F938 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Error__you_cannot_write_send_to_this_stream_that_you_are_rea);
    unk_6E3F938 = 1;
  }
  if ( *(_BYTE *)(a1 + 36) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A98F0);
  }
  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 != 0 )
  {
    v5 = *(_QWORD *)(v4 + 16);
    ++*(_DWORD *)(v4 + 28);
    if ( v5 != 0 )
    {
      v6 = *(int *)(v4 + 24);
      if ( (unsigned int)v6 < *(_DWORD *)(v5 + 24) )
      {
        *(_DWORD *)(v4 + 24) = v6 + 1;
        *(_QWORD *)(v5 + 8 * v6 + 32) = a2;
        JUMPOUT(0x2D838E4);
      }
      JUMPOUT(0x3B01FFC);
    }
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonView__SerializeView(v7, v8, v9);
}


// ===== Photon.Pun.PhotonStream :: public int get_Count()
// RVA 0x5684EF4-0x5684F4C
__int64 __fastcall Photon_Pun_PhotonStream__get_Count(__int64 a1)
{
  __int64 v2; // x8
  __int64 v4; // x0
  __int64 v5; // x1

  if ( (unk_6E3F933 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__get_Count__);
    unk_6E3F933 = 1;
  }
  if ( *(_BYTE *)(a1 + 36) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 16);
    if ( v2 != 0 )
      return *(unsigned int *)(v2 + 24);
  }
  else
  {
    v2 = *(_QWORD *)(a1 + 24);
    if ( v2 != 0 )
      return *(unsigned int *)(v2 + 24);
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonNetwork__AlmostEquals(v4, v5);
}


// ===== Photon.Pun.PhotonStream :: public void SetReadStream(object[] incomingData, int pos = 0)
// RVA 0x5685C7C-0x5685CAC
__int64 __fastcall Photon_Pun_PhotonStream__SetReadStream(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // x20
  __int64 result; // x0

  *(_QWORD *)(a1 + 24) = a2;
  v4 = a1 + 24;
  result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(a1 + 24);
  *(_DWORD *)(v4 + 8) = a3;
  *(_BYTE *)(v4 + 12) = 0;
  return result;
}


// ===== Photon.Pun.PhotonStream :: public object ReceiveNext()
// RVA 0x5688C88-0x5688D38
__int64 __fastcall Photon_Pun_PhotonStream__ReceiveNext(__int64 a1)
{
  __int64 v1; // x19
  __int64 result; // x0
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x0

  v1 = a1;
  if ( (unk_6E3F936 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Error__you_cannot_read_this_stream_that_you_are_writing_);
    unk_6E3F936 = 1;
  }
  if ( *(_BYTE *)(v1 + 36) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(
      StringLiteral_Error__you_cannot_read_this_stream_that_you_are_writing_,
      0);
    return 0;
  }
  else
  {
    v3 = *(_QWORD *)(v1 + 24);
    if ( v3 != 0 )
    {
      v4 = *(int *)(v1 + 32);
      if ( (unsigned int)v4 < *(_DWORD *)(v3 + 24) )
      {
        result = *(_QWORD *)(v3 + 8 * v4 + 32);
        *(_DWORD *)(v1 + 32) = v4 + 1;
        return result;
      }
    }
    else
    {
      a1 = ((__int64 (*)(void))unk_2D83BE0)();
    }
    v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
    return Photon_Pun_PhotonView__set_Prefix(v5);
  }
}


// ===== Photon.Pun.PhotonStream :: public bool get_IsWriting()
// RVA 0x568A934-0x568A93C
__int64 __fastcall Photon_Pun_PhotonStream__get_IsWriting(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 36);
}


// ===== Photon.Pun.PhotonStream :: private void set_IsWriting(bool value)
// RVA 0x568A93C-0x568A944
__int64 __fastcall Photon_Pun_PhotonStream__set_IsWriting(__int64 result, char a2)
{
  *(_BYTE *)(result + 36) = a2;
  return result;
}


// ===== Photon.Pun.PhotonStream :: public bool get_IsReading()
// RVA 0x568A944-0x568A954
bool __fastcall Photon_Pun_PhotonStream__get_IsReading(__int64 a1)
{
  return *(_BYTE *)(a1 + 36) == 0;
}


// ===== Photon.Pun.PhotonStream :: internal List<object> GetWriteStream()
// RVA 0x568A954-0x568A95C
__int64 __fastcall Photon_Pun_PhotonStream__GetWriteStream(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}


// ===== Photon.Pun.PhotonStream :: internal void ResetWriteStream()
// RVA 0x568A95C-0x568A9CC
__int64 __fastcall Photon_Pun_PhotonStream__ResetWriteStream(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  int v3; // w2
  int v4; // w9
  __int64 v5; // x0
  __int64 v6; // x1

  v1 = result;
  if ( (unk_6E3F935 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__Clear__);
    unk_6E3F935 = 1;
  }
  v2 = *(_QWORD *)(v1 + 16);
  if ( v2 != 0 )
  {
    v3 = *(_DWORD *)(v2 + 24);
    v4 = *(_DWORD *)(v2 + 28) + 1;
    *(_DWORD *)(v2 + 24) = 0;
    *(_DWORD *)(v2 + 28) = v4;
    if ( v3 >= 1 )
      JUMPOUT(0x5218BB8);
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_PhotonStream__PeekNext(v5, v6);
  }
  return result;
}


// ===== Photon.Pun.PhotonStream :: public object PeekNext()
// RVA 0x568A9CC-0x568AA74
__int64 __fastcall Photon_Pun_PhotonStream__PeekNext(__int64 a1)
{
  __int64 v1; // x19
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x0

  v1 = a1;
  if ( (unk_6E3F937 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Error__you_cannot_read_this_stream_that_you_are_writing_);
    unk_6E3F937 = 1;
  }
  if ( *(_BYTE *)(v1 + 36) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(
      StringLiteral_Error__you_cannot_read_this_stream_that_you_are_writing_,
      0);
    return 0;
  }
  else
  {
    v3 = *(_QWORD *)(v1 + 24);
    if ( v3 != 0 )
    {
      v4 = *(int *)(v1 + 32);
      if ( (unsigned int)v4 < *(_DWORD *)(v3 + 24) )
        return *(_QWORD *)(v3 + 8 * v4 + 32);
    }
    else
    {
      a1 = ((__int64 (*)(void))unk_2D83BE0)();
    }
    v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
    return Photon_Pun_PhotonStream__CopyToListAndClear(v5);
  }
}


// ===== Photon.Pun.PhotonStream :: public bool CopyToListAndClear(List<object> target)
// RVA 0x568AA74-0x568AB18
__int64 __fastcall Photon_Pun_PhotonStream__CopyToListAndClear(__int64 a1, __int64 a2)
{
  int v4; // w21
  __int64 v5; // x8
  int v6; // w2
  int v7; // w9
  __int64 v9; // x0

  if ( (unk_6E3F939 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__AddRange__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__Clear__);
    unk_6E3F939 = 1;
  }
  v4 = *(unsigned __int8 *)(a1 + 36);
  if ( *(_BYTE *)(a1 + 36) == 0 )
    return v4 != 0;
  if ( a2 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___AddRange)(
      a2,
      *(_QWORD *)(a1 + 16),
      M_Method_System_Collections_Generic_List_object__AddRange__);
    v5 = *(_QWORD *)(a1 + 16);
    if ( v5 != 0 )
    {
      v6 = *(_DWORD *)(v5 + 24);
      v7 = *(_DWORD *)(v5 + 28) + 1;
      *(_DWORD *)(v5 + 24) = 0;
      *(_DWORD *)(v5 + 28) = v7;
      if ( v6 >= 1 )
        ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v5 + 16), 0);
      return v4 != 0;
    }
  }
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonStream__ToArray(v9);
}


// ===== Photon.Pun.PhotonStream :: public object[] ToArray()
// RVA 0x568AB18-0x568AB80
__int64 __fastcall Photon_Pun_PhotonStream__ToArray(__int64 a1)
{
  __int64 v3; // x0

  if ( (unk_6E3F93A & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__ToArray__);
    unk_6E3F93A = 1;
  }
  if ( *(_BYTE *)(a1 + 36) == 0 )
    return *(_QWORD *)(a1 + 24);
  if ( *(_QWORD *)(a1 + 16) != 0 )
    JUMPOUT(0x3B0396C);
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonStream__Serialize(v3);
}


// ===== Photon.Pun.PhotonStream :: public void Serialize(ref bool myBool)
// RVA 0x568AB80-0x568ACCC
__int64 __fastcall Photon_Pun_PhotonStream__Serialize(
        __int64 result,
        _BYTE *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v11; // x19
  __int64 v12; // x19
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x10
  __int64 v16; // x1
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x9
  int v20; // w10
  __int64 v21; // x0

  v11 = result;
  if ( (unk_6E3F93B & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__Add__);
    unk_6E3F93B = 1;
  }
  if ( *(_BYTE *)(v11 + 36) == 0 )
  {
    v18 = *(_QWORD *)(v11 + 24);
    if ( v18 != 0 )
    {
      v19 = *(int *)(v11 + 32);
      v20 = *(_DWORD *)(v18 + 24);
      if ( (int)v19 >= v20 )
        return result;
      if ( (unsigned int)v19 >= v20 )
        goto LABEL_17;
      result = *(_QWORD *)(v18 + 8 * v19 + 32);
      if ( result != 0 )
      {
        if ( *(_QWORD *)(*(_QWORD *)result + 64LL) == *(_QWORD *)(unk_6E4F630 + 64LL) )
        {
          result = ((__int64 (*)(void))unk_2D83AC0)();
          *a2 = *(_BYTE *)result;
          ++*(_DWORD *)(v11 + 32);
          return result;
        }
        goto LABEL_18;
      }
    }
LABEL_16:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_17:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
LABEL_18:
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(result);
    return Photon_Pun_PhotonStream__Serialize_0(v21);
  }
  v12 = *(_QWORD *)(v11 + 16);
  BYTE4(a10) = *a2 != 0;
  result = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
  if ( v12 == 0 )
    goto LABEL_16;
  v13 = *(_QWORD *)(v12 + 16);
  v14 = M_Method_System_Collections_Generic_List_object__Add__;
  ++*(_DWORD *)(v12 + 28);
  if ( v13 == 0 )
    goto LABEL_16;
  v15 = *(int *)(v12 + 24);
  v16 = result;
  if ( (unsigned int)v15 >= *(_DWORD *)(v13 + 24) )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
             v12,
             result,
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 32) + 192LL) + 112LL));
  v17 = v13 + 8 * v15;
  *(_DWORD *)(v12 + 24) = v15 + 1;
  *(_QWORD *)(v17 + 32) = v16;
  return ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v17 + 32);
}


// ===== Photon.Pun.PhotonStream :: public void Serialize(ref int myInt)
// RVA 0x568ACCC-0x568AE10
__int64 __fastcall Photon_Pun_PhotonStream__Serialize_0(
        __int64 result,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v11; // x19
  __int64 v12; // x19
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x10
  __int64 v16; // x1
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x9
  int v20; // w10
  __int64 v21; // x0

  v11 = result;
  if ( (unk_6E3F93C & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__Add__);
    unk_6E3F93C = 1;
  }
  if ( *(_BYTE *)(v11 + 36) == 0 )
  {
    v18 = *(_QWORD *)(v11 + 24);
    if ( v18 != 0 )
    {
      v19 = *(int *)(v11 + 32);
      v20 = *(_DWORD *)(v18 + 24);
      if ( (int)v19 >= v20 )
        return result;
      if ( (unsigned int)v19 >= v20 )
        goto LABEL_17;
      result = *(_QWORD *)(v18 + 8 * v19 + 32);
      if ( result != 0 )
      {
        if ( *(_QWORD *)(*(_QWORD *)result + 64LL) == *(_QWORD *)(unk_6E4F650 + 64LL) )
        {
          result = ((__int64 (*)(void))unk_2D83AC0)();
          *a2 = *(_DWORD *)result;
          ++*(_DWORD *)(v11 + 32);
          return result;
        }
        goto LABEL_18;
      }
    }
LABEL_16:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_17:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
LABEL_18:
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(result);
    return Photon_Pun_PhotonStream__Serialize_1(v21);
  }
  v12 = *(_QWORD *)(v11 + 16);
  HIDWORD(a10) = *a2;
  result = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
  if ( v12 == 0 )
    goto LABEL_16;
  v13 = *(_QWORD *)(v12 + 16);
  v14 = M_Method_System_Collections_Generic_List_object__Add__;
  ++*(_DWORD *)(v12 + 28);
  if ( v13 == 0 )
    goto LABEL_16;
  v15 = *(int *)(v12 + 24);
  v16 = result;
  if ( (unsigned int)v15 >= *(_DWORD *)(v13 + 24) )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
             v12,
             result,
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 32) + 192LL) + 112LL));
  v17 = v13 + 8 * v15;
  *(_DWORD *)(v12 + 24) = v15 + 1;
  *(_QWORD *)(v17 + 32) = v16;
  return ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v17 + 32);
}


// ===== Photon.Pun.PhotonStream :: public void Serialize(ref string value)
// RVA 0x568AE10-0x568AF4C
__int64 __fastcall Photon_Pun_PhotonStream__Serialize_1(__int64 result, __int64 *a2)
{
  __int64 v3; // x20
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x1
  __int64 v7; // x11
  __int64 v8; // x8
  __int64 v9; // x9
  int v10; // w10
  _QWORD *v11; // x1
  __int64 v12; // x8
  __int64 v13; // x0

  v3 = result;
  if ( (unk_6E3F93D & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__Add__);
    unk_6E3F93D = 1;
  }
  if ( *(_BYTE *)(v3 + 36) != 0 )
  {
    v4 = *(_QWORD *)(v3 + 16);
    if ( v4 != 0 )
    {
      v5 = *(_QWORD *)(v4 + 16);
      v6 = *a2;
      ++*(_DWORD *)(v4 + 28);
      if ( v5 != 0 )
      {
        v7 = *(int *)(v4 + 24);
        if ( (unsigned int)v7 < *(_DWORD *)(v5 + 24) )
        {
          *(_QWORD *)(v5 + 8 * v7 + 32) = v6;
          *(_DWORD *)(v4 + 24) = v7 + 1;
          JUMPOUT(0x2D838E4);
        }
System_Collections_Generic_List_object_$$AddWithResize:
        JUMPOUT(0x3B01FFC);
      }
    }
    goto LABEL_19;
  }
  v8 = *(_QWORD *)(v3 + 24);
  if ( v8 == 0 )
  {
LABEL_19:
    result = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_20;
  }
  v9 = *(int *)(v3 + 32);
  v10 = *(_DWORD *)(v8 + 24);
  if ( (int)v9 < v10 )
  {
    if ( (unsigned int)v9 >= v10 )
    {
LABEL_20:
      v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      return Photon_Pun_PhotonStream__Serialize_2(v13);
    }
    v11 = *(_QWORD **)(v8 + 8 * v9 + 32);
    if ( v11 != nullptr )
    {
      v12 = unk_6E4F698;
      if ( *v11 != unk_6E4F698 || (*a2 = (__int64)v11, v12 = unk_6E4F698, *v11 != unk_6E4F698) )
      {
        ((void (__fastcall *)(_QWORD *, __int64))unk_2D83F60)(v11, v12);
        goto System_Collections_Generic_List_object_$$AddWithResize;
      }
    }
    else
    {
      *a2 = 0;
    }
    result = ((__int64 (__fastcall *)(__int64 *))unk_2D838E4)(a2);
    ++*(_DWORD *)(v3 + 32);
  }
  return result;
}


// ===== Photon.Pun.PhotonStream :: public void Serialize(ref char value)
// RVA 0x568AF4C-0x568B090
__int64 __fastcall Photon_Pun_PhotonStream__Serialize_2(
        __int64 result,
        _WORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v11; // x19
  __int64 v12; // x19
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x10
  __int64 v16; // x1
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x9
  int v20; // w10
  int v21; // w8
  __int64 v22; // x0

  v11 = result;
  if ( (unk_6E3F93E & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__Add__);
    unk_6E3F93E = 1;
  }
  if ( *(_BYTE *)(v11 + 36) == 0 )
  {
    v18 = *(_QWORD *)(v11 + 24);
    if ( v18 != 0 )
    {
      v19 = *(int *)(v11 + 32);
      v20 = *(_DWORD *)(v18 + 24);
      if ( (int)v19 >= v20 )
        return result;
      if ( (unsigned int)v19 >= v20 )
        goto LABEL_17;
      result = *(_QWORD *)(v18 + 8 * v19 + 32);
      if ( result != 0 )
      {
        if ( *(_QWORD *)(*(_QWORD *)result + 64LL) == *(_QWORD *)(unk_6E4F640 + 64LL) )
        {
          result = ((__int64 (*)(void))unk_2D83AC0)();
          v21 = *(_DWORD *)(v11 + 32) + 1;
          *a2 = *(_WORD *)result;
          *(_DWORD *)(v11 + 32) = v21;
          return result;
        }
        goto LABEL_18;
      }
    }
LABEL_16:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_17:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
LABEL_18:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(result);
    return Photon_Pun_PhotonStream__Serialize_3(v22);
  }
  v12 = *(_QWORD *)(v11 + 16);
  WORD2(a10) = *a2;
  result = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F640, (char *)&a10 + 4);
  if ( v12 == 0 )
    goto LABEL_16;
  v13 = *(_QWORD *)(v12 + 16);
  v14 = M_Method_System_Collections_Generic_List_object__Add__;
  ++*(_DWORD *)(v12 + 28);
  if ( v13 == 0 )
    goto LABEL_16;
  v15 = *(int *)(v12 + 24);
  v16 = result;
  if ( (unsigned int)v15 >= *(_DWORD *)(v13 + 24) )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
             v12,
             result,
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 32) + 192LL) + 112LL));
  v17 = v13 + 8 * v15;
  *(_DWORD *)(v12 + 24) = v15 + 1;
  *(_QWORD *)(v17 + 32) = v16;
  return ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v17 + 32);
}


// ===== Photon.Pun.PhotonStream :: public void Serialize(ref byte value)
// RVA 0x568B090-0x568B1D4
__int64 __fastcall Photon_Pun_PhotonStream__Serialize_3(
        __int64 result,
        _BYTE *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v11; // x19
  __int64 v12; // x19
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x10
  __int64 v16; // x1
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x9
  int v20; // w10
  __int64 v21; // x0

  v11 = result;
  if ( (unk_6E3F93F & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__Add__);
    unk_6E3F93F = 1;
  }
  if ( *(_BYTE *)(v11 + 36) == 0 )
  {
    v18 = *(_QWORD *)(v11 + 24);
    if ( v18 != 0 )
    {
      v19 = *(int *)(v11 + 32);
      v20 = *(_DWORD *)(v18 + 24);
      if ( (int)v19 >= v20 )
        return result;
      if ( (unsigned int)v19 >= v20 )
        goto LABEL_17;
      result = *(_QWORD *)(v18 + 8 * v19 + 32);
      if ( result != 0 )
      {
        if ( *(_QWORD *)(*(_QWORD *)result + 64LL) == *(_QWORD *)(unk_6E4F620 + 64LL) )
        {
          result = ((__int64 (*)(void))unk_2D83AC0)();
          *a2 = *(_BYTE *)result;
          ++*(_DWORD *)(v11 + 32);
          return result;
        }
        goto LABEL_18;
      }
    }
LABEL_16:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_17:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
LABEL_18:
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(result);
    return Photon_Pun_PhotonStream__Serialize_4(v21);
  }
  v12 = *(_QWORD *)(v11 + 16);
  BYTE4(a10) = *a2;
  result = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
  if ( v12 == 0 )
    goto LABEL_16;
  v13 = *(_QWORD *)(v12 + 16);
  v14 = M_Method_System_Collections_Generic_List_object__Add__;
  ++*(_DWORD *)(v12 + 28);
  if ( v13 == 0 )
    goto LABEL_16;
  v15 = *(int *)(v12 + 24);
  v16 = result;
  if ( (unsigned int)v15 >= *(_DWORD *)(v13 + 24) )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
             v12,
             result,
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 32) + 192LL) + 112LL));
  v17 = v13 + 8 * v15;
  *(_DWORD *)(v12 + 24) = v15 + 1;
  *(_QWORD *)(v17 + 32) = v16;
  return ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v17 + 32);
}


// ===== Photon.Pun.PhotonStream :: public void Serialize(ref short value)
// RVA 0x568B1D4-0x568B318
__int64 __fastcall Photon_Pun_PhotonStream__Serialize_4(
        __int64 result,
        _WORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v11; // x19
  __int64 v12; // x19
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x10
  __int64 v16; // x1
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x9
  int v20; // w10
  int v21; // w8
  __int64 v22; // x0

  v11 = result;
  if ( (unk_6E3F940 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__Add__);
    unk_6E3F940 = 1;
  }
  if ( *(_BYTE *)(v11 + 36) == 0 )
  {
    v18 = *(_QWORD *)(v11 + 24);
    if ( v18 != 0 )
    {
      v19 = *(int *)(v11 + 32);
      v20 = *(_DWORD *)(v18 + 24);
      if ( (int)v19 >= v20 )
        return result;
      if ( (unsigned int)v19 >= v20 )
        goto LABEL_17;
      result = *(_QWORD *)(v18 + 8 * v19 + 32);
      if ( result != 0 )
      {
        if ( *(_QWORD *)(*(_QWORD *)result + 64LL) == *(_QWORD *)(unk_6E4F640 + 64LL) )
        {
          result = ((__int64 (*)(void))unk_2D83AC0)();
          v21 = *(_DWORD *)(v11 + 32) + 1;
          *a2 = *(_WORD *)result;
          *(_DWORD *)(v11 + 32) = v21;
          return result;
        }
        goto LABEL_18;
      }
    }
LABEL_16:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_17:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
LABEL_18:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(result);
    return Photon_Pun_PhotonStream__Serialize_5(v22);
  }
  v12 = *(_QWORD *)(v11 + 16);
  WORD2(a10) = *a2;
  result = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F640, (char *)&a10 + 4);
  if ( v12 == 0 )
    goto LABEL_16;
  v13 = *(_QWORD *)(v12 + 16);
  v14 = M_Method_System_Collections_Generic_List_object__Add__;
  ++*(_DWORD *)(v12 + 28);
  if ( v13 == 0 )
    goto LABEL_16;
  v15 = *(int *)(v12 + 24);
  v16 = result;
  if ( (unsigned int)v15 >= *(_DWORD *)(v13 + 24) )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
             v12,
             result,
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 32) + 192LL) + 112LL));
  v17 = v13 + 8 * v15;
  *(_DWORD *)(v12 + 24) = v15 + 1;
  *(_QWORD *)(v17 + 32) = v16;
  return ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v17 + 32);
}


// ===== Photon.Pun.PhotonStream :: public void Serialize(ref float obj)
// RVA 0x568B318-0x568B45C
__int64 __fastcall Photon_Pun_PhotonStream__Serialize_5(
        __int64 result,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v11; // x19
  __int64 v12; // x19
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x10
  __int64 v16; // x1
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x9
  int v20; // w10
  int v21; // w8
  __int64 v22; // x0

  v11 = result;
  if ( (unk_6E3F941 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__Add__);
    unk_6E3F941 = 1;
  }
  if ( *(_BYTE *)(v11 + 36) == 0 )
  {
    v18 = *(_QWORD *)(v11 + 24);
    if ( v18 != 0 )
    {
      v19 = *(int *)(v11 + 32);
      v20 = *(_DWORD *)(v18 + 24);
      if ( (int)v19 >= v20 )
        return result;
      if ( (unsigned int)v19 >= v20 )
        goto LABEL_17;
      result = *(_QWORD *)(v18 + 8 * v19 + 32);
      if ( result != 0 )
      {
        if ( *(_QWORD *)(*(_QWORD *)result + 64LL) == *(_QWORD *)(unk_6E4F680 + 64LL) )
        {
          result = ((__int64 (*)(void))unk_2D83AC0)();
          v21 = *(_DWORD *)(v11 + 32) + 1;
          *a2 = *(_DWORD *)result;
          *(_DWORD *)(v11 + 32) = v21;
          return result;
        }
        goto LABEL_18;
      }
    }
LABEL_16:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_17:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
LABEL_18:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(result);
    return Photon_Pun_PhotonStream__Serialize_6(v22);
  }
  v12 = *(_QWORD *)(v11 + 16);
  HIDWORD(a10) = *a2;
  result = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F680, (char *)&a10 + 4);
  if ( v12 == 0 )
    goto LABEL_16;
  v13 = *(_QWORD *)(v12 + 16);
  v14 = M_Method_System_Collections_Generic_List_object__Add__;
  ++*(_DWORD *)(v12 + 28);
  if ( v13 == 0 )
    goto LABEL_16;
  v15 = *(int *)(v12 + 24);
  v16 = result;
  if ( (unsigned int)v15 >= *(_DWORD *)(v13 + 24) )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
             v12,
             result,
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 32) + 192LL) + 112LL));
  v17 = v13 + 8 * v15;
  *(_DWORD *)(v12 + 24) = v15 + 1;
  *(_QWORD *)(v17 + 32) = v16;
  return ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v17 + 32);
}


// ===== Photon.Pun.PhotonStream :: public void Serialize(ref Player obj)
// RVA 0x568B45C-0x568B5DC
__int64 __fastcall Photon_Pun_PhotonStream__Serialize_6(__int64 result, __int64 *a2)
{
  __int64 v3; // x20
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x1
  __int64 v7; // x11
  __int64 v8; // x8
  __int64 v9; // x9
  int v10; // w10
  __int64 v11; // x1
  __int64 v12; // x8
  __int64 v13; // x11
  __int64 v14; // x10
  __int64 v15; // x0

  v3 = result;
  if ( (unk_6E3F942 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__Add__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Player_TypeInfo);
    unk_6E3F942 = 1;
  }
  if ( *(_BYTE *)(v3 + 36) != 0 )
  {
    v4 = *(_QWORD *)(v3 + 16);
    if ( v4 != 0 )
    {
      v5 = *(_QWORD *)(v4 + 16);
      v6 = *a2;
      ++*(_DWORD *)(v4 + 28);
      if ( v5 != 0 )
      {
        v7 = *(int *)(v4 + 24);
        if ( (unsigned int)v7 < *(_DWORD *)(v5 + 24) )
        {
          *(_QWORD *)(v5 + 8 * v7 + 32) = v6;
          *(_DWORD *)(v4 + 24) = v7 + 1;
          JUMPOUT(0x2D838E4);
        }
System_Collections_Generic_List_object_$$AddWithResize:
        JUMPOUT(0x3B01FFC);
      }
    }
    goto LABEL_21;
  }
  v8 = *(_QWORD *)(v3 + 24);
  if ( v8 == 0 )
  {
LABEL_21:
    result = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_22;
  }
  v9 = *(int *)(v3 + 32);
  v10 = *(_DWORD *)(v8 + 24);
  if ( (int)v9 < v10 )
  {
    if ( (unsigned int)v9 >= v10 )
    {
LABEL_22:
      v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      return Photon_Pun_PhotonStream__Serialize_7(v15);
    }
    v11 = *(_QWORD *)(v8 + 8 * v9 + 32);
    if ( v11 != 0 )
    {
      v12 = M_Photon_Realtime_Player_TypeInfo;
      v13 = *(unsigned __int8 *)(M_Photon_Realtime_Player_TypeInfo + 304LL);
      if ( *(unsigned __int8 *)(*(_QWORD *)v11 + 304LL) < (unsigned int)v13
        || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v11 + 200LL) + 8 * v13 - 8) != M_Photon_Realtime_Player_TypeInfo
        || (*a2 = v11,
            v12 = M_Photon_Realtime_Player_TypeInfo,
            v14 = *(unsigned __int8 *)(M_Photon_Realtime_Player_TypeInfo + 304LL),
            *(unsigned __int8 *)(*(_QWORD *)v11 + 304LL) < (unsigned int)v14)
        || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v11 + 200LL) + 8 * v14 - 8) != M_Photon_Realtime_Player_TypeInfo )
      {
        ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(v11, v12);
        goto System_Collections_Generic_List_object_$$AddWithResize;
      }
    }
    else
    {
      *a2 = 0;
    }
    result = ((__int64 (__fastcall *)(__int64 *))unk_2D838E4)(a2);
    ++*(_DWORD *)(v3 + 32);
  }
  return result;
}


// ===== Photon.Pun.PhotonStream :: public void Serialize(ref Vector3 obj)
// RVA 0x568B5DC-0x568B734
_DWORD *__fastcall Photon_Pun_PhotonStream__Serialize_7(
        _DWORD *result,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10)
{
  _DWORD *v11; // x19
  int v12; // w10
  __int64 v13; // x19
  __int64 v14; // x8
  __int64 v15; // x9
  __int64 v16; // x10
  _DWORD *v17; // x1
  __int64 v18; // x0
  __int64 v19; // x9
  __int64 v20; // x10
  int v21; // w11
  int v22; // w9
  __int64 v23; // x0

  v11 = result;
  if ( (unk_6E3F943 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__Add__);
    result = (_DWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E3F943 = 1;
  }
  if ( *((_BYTE *)v11 + 36) == 0 )
  {
    v19 = *((_QWORD *)v11 + 3);
    if ( v19 != 0 )
    {
      v20 = (int)v11[8];
      v21 = *(_DWORD *)(v19 + 24);
      if ( (int)v20 >= v21 )
        return result;
      if ( (unsigned int)v20 >= v21 )
        goto LABEL_17;
      result = *(_DWORD **)(v19 + 8 * v20 + 32);
      if ( result != nullptr )
      {
        if ( *(_QWORD *)(*(_QWORD *)result + 64LL) == *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 64LL) )
        {
          result = (_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
          v22 = result[2];
          *a2 = *(_QWORD *)result;
          *((_DWORD *)a2 + 2) = v22;
          ++v11[8];
          return result;
        }
        goto LABEL_18;
      }
    }
LABEL_16:
    result = (_DWORD *)((__int64 (__fastcall *)(_DWORD *))unk_2D83BE0)(result);
LABEL_17:
    result = (_DWORD *)((__int64 (__fastcall *)(_DWORD *))unk_2D83BE8)(result);
LABEL_18:
    v23 = ((__int64 (__fastcall *)(_DWORD *))unk_2D83F60)(result);
    return (_DWORD *)Photon_Pun_PhotonStream__Serialize_8(v23);
  }
  v12 = *((_DWORD *)a2 + 2);
  v13 = *((_QWORD *)v11 + 2);
  a9 = *a2;
  a10 = v12;
  result = (_DWORD *)((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, &a9);
  if ( v13 == 0 )
    goto LABEL_16;
  v14 = *(_QWORD *)(v13 + 16);
  v15 = M_Method_System_Collections_Generic_List_object__Add__;
  ++*(_DWORD *)(v13 + 28);
  if ( v14 == 0 )
    goto LABEL_16;
  v16 = *(int *)(v13 + 24);
  v17 = result;
  if ( (unsigned int)v16 >= *(_DWORD *)(v14 + 24) )
    return (_DWORD *)((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                       v13,
                       result,
                       *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 32) + 192LL) + 112LL));
  v18 = v14 + 8 * v16;
  *(_DWORD *)(v13 + 24) = v16 + 1;
  *(_QWORD *)(v18 + 32) = v17;
  return (_DWORD *)((__int64 (__fastcall *)(__int64))unk_2D838E4)(v18 + 32);
}


// ===== Photon.Pun.PhotonStream :: public void Serialize(ref Vector2 obj)
// RVA 0x568B734-0x568B87C
__int64 __fastcall Photon_Pun_PhotonStream__Serialize_8(
        __int64 result,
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
  __int64 v11; // x19
  __int64 v12; // x19
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x10
  __int64 v16; // x1
  __int64 v17; // x0
  __int64 v18; // x9
  __int64 v19; // x10
  int v20; // w11
  __int64 v21; // x0

  v11 = result;
  if ( (unk_6E3F944 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__Add__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
    unk_6E3F944 = 1;
  }
  if ( *(_BYTE *)(v11 + 36) == 0 )
  {
    v18 = *(_QWORD *)(v11 + 24);
    if ( v18 != 0 )
    {
      v19 = *(int *)(v11 + 32);
      v20 = *(_DWORD *)(v18 + 24);
      if ( (int)v19 >= v20 )
        return result;
      if ( (unsigned int)v19 >= v20 )
        goto LABEL_17;
      result = *(_QWORD *)(v18 + 8 * v19 + 32);
      if ( result != 0 )
      {
        if ( *(_QWORD *)(*(_QWORD *)result + 64LL) == *(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 64LL) )
        {
          result = ((__int64 (*)(void))unk_2D83AC0)();
          *a2 = *(_QWORD *)result;
          ++*(_DWORD *)(v11 + 32);
          return result;
        }
        goto LABEL_18;
      }
    }
LABEL_16:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_17:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
LABEL_18:
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(result);
    return Photon_Pun_PhotonStream__Serialize_9(v21);
  }
  v12 = *(_QWORD *)(v11 + 16);
  a10 = *a2;
  result = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_UnityEngine_Vector2_TypeInfo, &a10);
  if ( v12 == 0 )
    goto LABEL_16;
  v13 = *(_QWORD *)(v12 + 16);
  v14 = M_Method_System_Collections_Generic_List_object__Add__;
  ++*(_DWORD *)(v12 + 28);
  if ( v13 == 0 )
    goto LABEL_16;
  v15 = *(int *)(v12 + 24);
  v16 = result;
  if ( (unsigned int)v15 >= *(_DWORD *)(v13 + 24) )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
             v12,
             result,
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 32) + 192LL) + 112LL));
  v17 = v13 + 8 * v15;
  *(_DWORD *)(v12 + 24) = v15 + 1;
  *(_QWORD *)(v17 + 32) = v16;
  return ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v17 + 32);
}


// ===== Photon.Pun.PhotonStream :: public void Serialize(ref Quaternion obj)
// RVA 0x568B87C-0x568B9C4
__int64 __fastcall Photon_Pun_PhotonStream__Serialize_9(
        __int64 result,
        __int128 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9)
{
  __int64 v10; // x19
  __int64 v11; // x19
  __int64 v12; // x8
  __int64 v13; // x9
  __int64 v14; // x10
  __int64 v15; // x1
  __int64 v16; // x0
  __int64 v17; // x9
  __int64 v18; // x10
  int v19; // w11
  __int64 v20; // x0

  v10 = result;
  if ( (unk_6E3F945 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__Add__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    unk_6E3F945 = 1;
  }
  if ( *(_BYTE *)(v10 + 36) == 0 )
  {
    v17 = *(_QWORD *)(v10 + 24);
    if ( v17 != 0 )
    {
      v18 = *(int *)(v10 + 32);
      v19 = *(_DWORD *)(v17 + 24);
      if ( (int)v18 >= v19 )
        return result;
      if ( (unsigned int)v18 >= v19 )
        goto LABEL_17;
      result = *(_QWORD *)(v17 + 8 * v18 + 32);
      if ( result != 0 )
      {
        if ( *(_QWORD *)(*(_QWORD *)result + 64LL) == *(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 64LL) )
        {
          result = ((__int64 (*)(void))unk_2D83AC0)();
          *a2 = *(_OWORD *)result;
          ++*(_DWORD *)(v10 + 32);
          return result;
        }
        goto LABEL_18;
      }
    }
LABEL_16:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_17:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
LABEL_18:
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(result);
    return Photon_Pun_SceneManagerHelper___ctor(v20);
  }
  v11 = *(_QWORD *)(v10 + 16);
  a9 = *a2;
  result = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(M_UnityEngine_Quaternion_TypeInfo, &a9);
  if ( v11 == 0 )
    goto LABEL_16;
  v12 = *(_QWORD *)(v11 + 16);
  v13 = M_Method_System_Collections_Generic_List_object__Add__;
  ++*(_DWORD *)(v11 + 28);
  if ( v12 == 0 )
    goto LABEL_16;
  v14 = *(int *)(v11 + 24);
  v15 = result;
  if ( (unsigned int)v14 >= *(_DWORD *)(v12 + 24) )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
             v11,
             result,
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 32) + 192LL) + 112LL));
  v16 = v12 + 8 * v14;
  *(_DWORD *)(v11 + 24) = v14 + 1;
  *(_QWORD *)(v16 + 32) = v15;
  return ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v16 + 32);
}


