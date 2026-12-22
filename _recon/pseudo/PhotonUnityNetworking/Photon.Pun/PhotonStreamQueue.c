// ===== Photon.Pun.PhotonStreamQueue :: public void .ctor(int sampleRate)
// RVA 0x56883E4-0x5688488
__int64 __fastcall Photon_Pun_PhotonStreamQueue___ctor(__int64 a1, int a2)
{
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 result; // x0

  if ( (unk_6E3F908 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_object__TypeInfo);
    unk_6E3F908 = 1;
  }
  v4 = M_System_Collections_Generic_List_object__TypeInfo;
  *(_QWORD *)(a1 + 24) = 0xFF800000FFFFFFFFLL;
  *(_QWORD *)(a1 + 32) = -1;
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v4);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v5,
    M_Method_System_Collections_Generic_List_object___ctor__);
  *(_QWORD *)(a1 + 40) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v5);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Photon.Pun.PhotonStreamQueue :: private void BeginWritePackage()
// RVA 0x5688488-0x5688794
void __fastcall Photon_Pun_PhotonStreamQueue__BeginWritePackage(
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
  int v11; // w8
  int *v12; // x20
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x0
  __int64 v16; // x22
  __int64 v17; // x8
  __int64 v18; // x8
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x1

  if ( (unk_6E3F909 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____Sample_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_____12);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_The_number_of_objects_sent_via_a_PhotonStreamQueue_has_to_be);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral______9);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Objects_in_List__);
    unk_6E3F909 = 1;
  }
  HIDWORD(a10) = 0;
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_realtimeSinceStartup)(0) < (float)(*(float *)(a1 + 28)
                                                                                             + (float)(1.0 / (float)*(int *)(a1 + 16))) )
  {
    *(_BYTE *)(a1 + 48) = 0;
    return;
  }
  v12 = (int *)(a1 + 20);
  v11 = *(_DWORD *)(a1 + 20);
  if ( v11 != 1 )
  {
    if ( v11 < 2 )
      goto LABEL_25;
    v14 = *(_QWORD *)(a1 + 40);
    if ( v14 != 0 )
    {
      if ( *(_DWORD *)(v14 + 24) / v11 == *(_DWORD *)(a1 + 24) )
        goto LABEL_25;
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogWarning)(
        StringLiteral_The_number_of_objects_sent_via_a_PhotonStreamQueue_has_to_be,
        0);
      v15 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 8);
      if ( v15 != 0 )
      {
        v16 = v15;
        if ( *(_DWORD *)(v15 + 24) != 0 )
        {
          *(_QWORD *)(v15 + 32) = StringLiteral_Objects_in_List__;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v15 + 32);
          v17 = *(_QWORD *)(a1 + 40);
          if ( v17 == 0 )
            goto LABEL_27;
          HIDWORD(a10) = *(_DWORD *)(v17 + 24);
          v15 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
          if ( (*(_DWORD *)(v16 + 24) & 0xFFFFFFFE) == 0 )
            goto LABEL_28;
          *(_QWORD *)(v16 + 40) = v15;
          v15 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 40, v15);
          if ( *(_DWORD *)(v16 + 24) <= 2u )
            goto LABEL_28;
          *(_QWORD *)(v16 + 48) = StringLiteral____Sample_Count__;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 48);
          v15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(a1 + 20, 0);
          if ( (*(_DWORD *)(v16 + 24) & 0xFFFFFFFC) == 0 )
            goto LABEL_28;
          *(_QWORD *)(v16 + 56) = v15;
          v15 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 56, v15);
          if ( *(_DWORD *)(v16 + 24) <= 4u )
            goto LABEL_28;
          *(_QWORD *)(v16 + 64) = StringLiteral_____12;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 64);
          v18 = *(_QWORD *)(a1 + 40);
          if ( v18 == 0 )
            goto LABEL_27;
          HIDWORD(a10) = *(_DWORD *)(v18 + 24) / *v12;
          v15 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
          if ( *(_DWORD *)(v16 + 24) > 5u )
          {
            *(_QWORD *)(v16 + 72) = v15;
            v15 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 72, v15);
            if ( *(_DWORD *)(v16 + 24) > 6u )
            {
              *(_QWORD *)(v16 + 80) = StringLiteral______9;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 80);
              v15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(a1 + 24, 0);
              if ( (*(_DWORD *)(v16 + 24) & 0xFFFFFFF8) != 0 )
              {
                *(_QWORD *)(v16 + 88) = v15;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 88);
                v19 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v16, 0);
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v19, 0);
                v11 = *v12;
                goto LABEL_25;
              }
            }
          }
        }
LABEL_28:
        v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v15);
        Photon_Pun_PhotonStreamQueue__Reset(v20, v21);
        return;
      }
    }
LABEL_27:
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_28;
  }
  v13 = *(_QWORD *)(a1 + 40);
  if ( v13 == 0 )
    goto LABEL_27;
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(v13 + 24);
  v11 = 1;
LABEL_25:
  *(_BYTE *)(a1 + 48) = 1;
  *(_DWORD *)(a1 + 20) = v11 + 1;
  *(float *)(a1 + 28) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_realtimeSinceStartup)(0);
}


// ===== Photon.Pun.PhotonStreamQueue :: public void Reset()
// RVA 0x5688794-0x5688814
__int64 __fastcall Photon_Pun_PhotonStreamQueue__Reset(__int64 result)
{
  _QWORD *v1; // x19
  __int64 v2; // x8
  int v3; // w2
  int v4; // w9
  __int64 v5; // x0
  __int64 v6; // x1
  __int64 v7; // x2

  v1 = (_QWORD *)result;
  if ( (unk_6E3F90A & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__Clear__);
    unk_6E3F90A = 1;
  }
  v2 = v1[5];
  *(_QWORD *)((char *)v1 + 28) = -8388608;
  *(_QWORD *)((char *)v1 + 20) = 0xFFFFFFFF00000000LL;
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
    return Photon_Pun_PhotonStreamQueue__SendNext(v5, v6, v7);
  }
  return result;
}


// ===== Photon.Pun.PhotonStreamQueue :: public void SendNext(object obj)
// RVA 0x5688814-0x56888FC
__int64 __fastcall Photon_Pun_PhotonStreamQueue__SendNext(__int64 a1, __int64 a2)
{
  __int64 v4; // x1
  __int64 v5; // x2
  __int64 v6; // x3
  __int64 v7; // x4
  __int64 v8; // x5
  __int64 v9; // x6
  __int64 v10; // x7
  __int64 result; // x0
  int v12; // w8
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x11
  __int64 v16; // x0
  __int64 v17; // x1

  if ( (unk_6E3F90B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__Add__);
    unk_6E3F90B = 1;
  }
  if ( (unsigned int)((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_frameCount)(0) != *(_DWORD *)(a1 + 32) )
    Photon_Pun_PhotonStreamQueue__BeginWritePackage(a1, v4, v5, v6, v7, v8, v9, v10);
  result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_frameCount)(0);
  v12 = *(unsigned __int8 *)(a1 + 48);
  *(_DWORD *)(a1 + 32) = result;
  if ( v12 != 0 )
  {
    v13 = *(_QWORD *)(a1 + 40);
    if ( v13 != 0 )
    {
      v14 = *(_QWORD *)(v13 + 16);
      ++*(_DWORD *)(v13 + 28);
      if ( v14 != 0 )
      {
        v15 = *(int *)(v13 + 24);
        if ( (unsigned int)v15 < *(_DWORD *)(v14 + 24) )
        {
          *(_DWORD *)(v13 + 24) = v15 + 1;
          *(_QWORD *)(v14 + 8 * v15 + 32) = a2;
          JUMPOUT(0x2D838E4);
        }
        JUMPOUT(0x3B01FFC);
      }
    }
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_PhotonStreamQueue__HasQueuedObjects(v16, v17);
  }
  return result;
}


// ===== Photon.Pun.PhotonStreamQueue :: public bool HasQueuedObjects()
// RVA 0x56888FC-0x568890C
bool __fastcall Photon_Pun_PhotonStreamQueue__HasQueuedObjects(__int64 a1)
{
  return *(_DWORD *)(a1 + 36) != -1;
}


// ===== Photon.Pun.PhotonStreamQueue :: public object ReceiveNext()
// RVA 0x568890C-0x56889A4
__int64 __fastcall Photon_Pun_PhotonStreamQueue__ReceiveNext(__int64 a1)
{
  int v2; // w1
  __int64 v3; // x0
  __int64 v5; // x0
  __int64 v6; // x1
  __int64 v7; // x2

  if ( (unk_6E3F90C & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__get_Item__);
    unk_6E3F90C = 1;
  }
  v2 = *(_DWORD *)(a1 + 36);
  if ( v2 == -1 )
    return 0;
  v3 = *(_QWORD *)(a1 + 40);
  if ( v3 != 0 )
  {
    if ( v2 >= *(_DWORD *)(v3 + 24) )
    {
      v2 -= *(_DWORD *)(a1 + 24);
      *(_DWORD *)(a1 + 36) = v2;
    }
    *(_DWORD *)(a1 + 36) = v2 + 1;
    JUMPOUT(0x3B01D2C);
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonStreamQueue__Serialize(v5, v6, v7);
}


// ===== Photon.Pun.PhotonStreamQueue :: public void Serialize(PhotonStream stream)
// RVA 0x56889A4-0x5688ADC
__int64 __fastcall Photon_Pun_PhotonStreamQueue__Serialize(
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
  __int64 v12; // x8
  int v13; // w8
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 result; // x0
  int v17; // w21
  int v18; // w2
  __int64 v19; // x0
  int v20; // w8

  if ( (unk_6E3F90D & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__get_Item__);
    unk_6E3F90D = 1;
  }
  v12 = *(_QWORD *)(a1 + 40);
  if ( v12 == 0 )
    goto LABEL_12;
  v13 = *(_DWORD *)(v12 + 24);
  if ( v13 >= 1 && (*(_DWORD *)(a1 + 24) & 0x80000000) != 0 )
    *(_DWORD *)(a1 + 24) = v13;
  HIDWORD(a10) = *(_DWORD *)(a1 + 20);
  v14 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
  if ( a2 != 0
    && (Photon_Pun_PhotonStream__SendNext(a2, v14),
        LODWORD(a10) = *(_DWORD *)(a1 + 24),
        v15 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10),
        Photon_Pun_PhotonStream__SendNext(a2, v15),
        (result = *(_QWORD *)(a1 + 40)) != 0) )
  {
    v17 = 0;
    while ( 1 )
    {
      v18 = *(_DWORD *)(result + 24);
      if ( v17 >= v18 )
        break;
      v19 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
              result,
              (unsigned int)v17,
              M_Method_System_Collections_Generic_List_object__get_Item__);
      Photon_Pun_PhotonStream__SendNext(a2, v19);
      result = *(_QWORD *)(a1 + 40);
      ++v17;
      if ( result == 0 )
        goto LABEL_12;
    }
  }
  else
  {
LABEL_12:
    result = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v20 = *(_DWORD *)(result + 28) + 1;
  *(_DWORD *)(result + 24) = 0;
  *(_DWORD *)(result + 28) = v20;
  if ( v18 >= 1 )
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(result + 16), 0);
  *(_DWORD *)(a1 + 20) = 0;
  return result;
}


// ===== Photon.Pun.PhotonStreamQueue :: public void Deserialize(PhotonStream stream)
// RVA 0x5688ADC-0x5688C88
_DWORD *__fastcall Photon_Pun_PhotonStreamQueue__Deserialize(__int64 a1, __int64 a2)
{
  __int64 v4; // x8
  int v5; // w2
  int v6; // w9
  __int64 v7; // x0
  _DWORD *result; // x0
  int v9; // w8
  int v10; // w23
  __int64 v11; // x21
  __int64 v12; // x0
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x10
  __int64 v16; // x1
  __int64 v17; // x0
  __int64 v18; // x8
  int v19; // w8
  __int64 v20; // x0

  if ( (unk_6E3F90E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__get_Count__);
    unk_6E3F90E = 1;
  }
  v4 = *(_QWORD *)(a1 + 40);
  if ( v4 == 0 )
    goto LABEL_24;
  v5 = *(_DWORD *)(v4 + 24);
  v6 = *(_DWORD *)(v4 + 28) + 1;
  *(_DWORD *)(v4 + 24) = 0;
  *(_DWORD *)(v4 + 28) = v6;
  if ( v5 >= 1 )
    ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v4 + 16), 0);
  if ( a2 == 0 )
    goto LABEL_24;
  v7 = Photon_Pun_PhotonStream__ReceiveNext(a2);
  if ( v7 == 0 )
    goto LABEL_24;
  if ( *(_QWORD *)(*(_QWORD *)v7 + 64LL) != *(_QWORD *)(unk_6E4F650 + 64LL) )
    goto LABEL_25;
  *(_DWORD *)(a1 + 20) = *(_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
  v7 = Photon_Pun_PhotonStream__ReceiveNext(a2);
  if ( v7 == 0 )
    goto LABEL_24;
  if ( *(_QWORD *)(*(_QWORD *)v7 + 64LL) != *(_QWORD *)(unk_6E4F650 + 64LL) )
  {
LABEL_25:
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v7);
    return (_DWORD *)Photon_Pun_PhotonStream__ReceiveNext(v20);
  }
  result = (_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
  v9 = *result * *(_DWORD *)(a1 + 20);
  *(_DWORD *)(a1 + 24) = *result;
  if ( v9 >= 1 )
  {
    v10 = 0;
    do
    {
      v11 = *(_QWORD *)(a1 + 40);
      v12 = Photon_Pun_PhotonStream__ReceiveNext(a2);
      if ( v11 == 0 )
        goto LABEL_24;
      v13 = *(_QWORD *)(v11 + 16);
      v14 = M_Method_System_Collections_Generic_List_object__Add__;
      ++*(_DWORD *)(v11 + 28);
      if ( v13 == 0 )
        goto LABEL_24;
      v15 = *(int *)(v11 + 24);
      v16 = v12;
      if ( (unsigned int)v15 >= *(_DWORD *)(v13 + 24) )
      {
        result = (_DWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                             v11,
                             v12,
                             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 32) + 192LL) + 112LL));
      }
      else
      {
        v17 = v13 + 8 * v15;
        *(_DWORD *)(v11 + 24) = v15 + 1;
        *(_QWORD *)(v17 + 32) = v16;
        result = (_DWORD *)((__int64 (__fastcall *)(__int64))unk_2D838E4)(v17 + 32);
      }
    }
    while ( ++v10 < *(_DWORD *)(a1 + 24) * *(_DWORD *)(a1 + 20) );
  }
  v18 = *(_QWORD *)(a1 + 40);
  if ( v18 == 0 )
  {
LABEL_24:
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_25;
  }
  if ( *(int *)(v18 + 24) >= 1 )
    v19 = 0;
  else
    v19 = -1;
  *(_DWORD *)(a1 + 36) = v19;
  return result;
}


