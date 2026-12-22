// ===== Photon.Pun.PhotonAnimatorView :: private void Awake()
// RVA 0x56BF824-0x56BF87C
void __fastcall Photon_Pun_PhotonAnimatorView__Awake(__int64 a1)
{
  if ( (unk_6E3FB88 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Animator___);
    unk_6E3FB88 = 1;
  }
  *(_QWORD *)(a1 + 48) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                           a1,
                           M_Method_UnityEngine_Component_GetComponent_Animator___);
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Pun.PhotonAnimatorView :: private void Update()
// RVA 0x56BF87C-0x56BF9B0
__int64 __fastcall Photon_Pun_PhotonAnimatorView__Update(__int64 a1)
{
  __int64 v2; // x0
  __int64 photonView; // x0
  __int64 v4; // x0
  __int64 CurrentRoom; // x0
  __int64 v6; // x0
  __int64 v8; // x0
  __int64 v9; // x0

  if ( (unk_6E3FB89 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FB89 = 1;
  }
  v2 = *(_QWORD *)(a1 + 48);
  if ( v2 == 0 )
    goto LABEL_25;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Animator__get_applyRootMotion)(v2, 0) & 1) != 0 )
  {
    photonView = Photon_Pun_MonoBehaviourPun__get_photonView(a1);
    if ( photonView == 0 )
      goto LABEL_25;
    if ( *(_BYTE *)(photonView + 104) == 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (Photon_Pun_PhotonNetwork__get_IsConnected(0) & 1) != 0 )
      {
        v4 = *(_QWORD *)(a1 + 48);
        if ( v4 == 0 )
          goto LABEL_25;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Animator__set_applyRootMotion)(v4, 0, 0);
      }
    }
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (Photon_Pun_PhotonNetwork__get_InRoom(0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    CurrentRoom = Photon_Pun_PhotonNetwork__get_CurrentRoom(0);
    if ( CurrentRoom == 0 )
      goto LABEL_25;
    if ( (int)Photon_Realtime_Room__get_PlayerCount(CurrentRoom) > 1 )
    {
      v6 = Photon_Pun_MonoBehaviourPun__get_photonView(a1);
      if ( v6 == 0 )
      {
LABEL_25:
        v9 = ((__int64 (*)(void))unk_2D83BE0)();
        return Photon_Pun_PhotonAnimatorView__SerializeDataContinuously(v9);
      }
      if ( *(_BYTE *)(v6 + 104) == 0 )
        return Photon_Pun_PhotonAnimatorView__DeserializeDataContinuously(a1);
      Photon_Pun_PhotonAnimatorView__SerializeDataContinuously(a1);
      return Photon_Pun_PhotonAnimatorView__CacheDiscreteTriggers(a1);
    }
  }
  v8 = *(_QWORD *)(a1 + 56);
  if ( v8 != 0 )
    return Photon_Pun_PhotonStreamQueue__Reset(v8, 0);
  goto LABEL_25;
}


// ===== Photon.Pun.PhotonAnimatorView :: private void SerializeDataContinuously()
// RVA 0x56BF9B0-0x56BFCA4
__int64 __fastcall Photon_Pun_PhotonAnimatorView__SerializeDataContinuously(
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
        __int64 a12)
{
  __int64 v13; // x20
  __int64 result; // x0
  __int64 v15; // x0
  unsigned int v16; // w20
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x21
  __int64 v20; // x22
  __int64 v21; // x0
  __int64 v22; // x0
  int v23; // w20
  __int64 v24; // x0
  __int64 v25; // x21
  int v26; // w8
  __int64 v27; // x0
  __int64 v28; // x22
  int v29; // w0
  __int64 v30; // x8
  char *v31; // x1
  __int64 v32; // x0
  char v33; // w0
  __int64 v34; // x0
  float v35; // s0
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x0
  char v39; // w0
  __int64 v40; // x0
  __int64 v41; // x0

  if ( (unk_6E3FB91 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedLayer__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedLayer__get_Item__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PhotonAnimatorView__When_using_triggers__make_sure_this_comp);
    unk_6E3FB91 = 1;
  }
  v13 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v13, 0, 0);
  if ( (result & 1) == 0 )
  {
    v15 = *(_QWORD *)(a1 + 80);
    if ( v15 == 0 )
      goto LABEL_45;
    v16 = 0;
    while ( (signed int)v16 < *(_DWORD *)(v15 + 24) )
    {
      v17 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
      if ( v17 == 0 )
        goto LABEL_45;
      if ( *(_DWORD *)(v17 + 16) == 2 )
      {
        v18 = *(_QWORD *)(a1 + 80);
        if ( v18 == 0 )
          goto LABEL_45;
        v20 = *(_QWORD *)(a1 + 48);
        v19 = *(_QWORD *)(a1 + 56);
        v21 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                v18,
                v16,
                M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedLayer__get_Item__);
        if ( v21 == 0 )
          goto LABEL_45;
        if ( v20 == 0 )
          goto LABEL_45;
        HIDWORD(a12) = ((float (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Animator__GetLayerWeight)(
                         v20,
                         *(unsigned int *)(v21 + 20),
                         0);
        v22 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F680, (char *)&a12 + 4);
        if ( v19 == 0 )
          goto LABEL_45;
        Photon_Pun_PhotonStreamQueue__SendNext(v19, v22, 0);
      }
      v15 = *(_QWORD *)(a1 + 80);
      ++v16;
      if ( v15 == 0 )
        goto LABEL_45;
    }
    result = *(_QWORD *)(a1 + 72);
    if ( result == 0 )
    {
LABEL_45:
      v41 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Pun_PhotonAnimatorView__CacheDiscreteTriggers(v41);
    }
    v23 = 0;
    while ( 1 )
    {
      if ( v23 >= *(_DWORD *)(result + 24) )
        return result;
      v24 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
      if ( v24 == 0 )
        goto LABEL_45;
      v25 = v24;
      if ( *(_DWORD *)(v24 + 20) == 2 )
      {
        v26 = *(_DWORD *)(v24 + 16);
        if ( v26 > 3 )
        {
          if ( v26 == 9 )
          {
            if ( *(_BYTE *)(a1 + 40) == 0 )
            {
              v37 = M_UnityEngine_Debug_TypeInfo;
              *(_BYTE *)(a1 + 40) = 1;
              if ( *(_DWORD *)(v37 + 228) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__Log_0)(
                StringLiteral_PhotonAnimatorView__When_using_triggers__make_sure_this_comp,
                a1,
                0);
            }
            v38 = *(_QWORD *)(a1 + 48);
            if ( v38 == 0 )
              goto LABEL_45;
            v28 = *(_QWORD *)(a1 + 56);
            v39 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Animator__GetBool)(
                    v38,
                    *(_QWORD *)(v25 + 24),
                    0);
            v30 = unk_6E4F630;
            v31 = (char *)&a10 + 4;
            BYTE4(a10) = v39 & 1;
LABEL_41:
            v36 = v30;
LABEL_42:
            v40 = ((__int64 (__fastcall *)(__int64, char *))unk_2D83ABC)(v36, v31);
            if ( v28 == 0 )
              goto LABEL_45;
            Photon_Pun_PhotonStreamQueue__SendNext(v28, v40, 0);
            goto LABEL_44;
          }
          if ( v26 == 4 )
          {
            v32 = *(_QWORD *)(a1 + 48);
            if ( v32 == 0 )
              goto LABEL_45;
            v28 = *(_QWORD *)(a1 + 56);
            v33 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Animator__GetBool)(
                    v32,
                    *(_QWORD *)(v25 + 24),
                    0);
            v30 = unk_6E4F630;
            v31 = (char *)&a12;
            LOBYTE(a12) = v33 & 1;
            goto LABEL_41;
          }
        }
        else
        {
          if ( v26 == 1 )
          {
            v34 = *(_QWORD *)(a1 + 48);
            if ( v34 == 0 )
              goto LABEL_45;
            v28 = *(_QWORD *)(a1 + 56);
            v35 = ((float (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Animator__GetFloat)(
                    v34,
                    *(_QWORD *)(v25 + 24),
                    0);
            v36 = unk_6E4F680;
            *((float *)&a11 + 1) = v35;
            v31 = (char *)&a11 + 4;
            goto LABEL_42;
          }
          if ( v26 == 3 )
          {
            v27 = *(_QWORD *)(a1 + 48);
            if ( v27 == 0 )
              goto LABEL_45;
            v28 = *(_QWORD *)(a1 + 56);
            v29 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Animator__GetInteger)(
                    v27,
                    *(_QWORD *)(v25 + 24),
                    0);
            v30 = unk_6E4F650;
            LODWORD(a11) = v29;
            v31 = (char *)&a11;
            goto LABEL_41;
          }
        }
      }
LABEL_44:
      result = *(_QWORD *)(a1 + 72);
      ++v23;
      if ( result == 0 )
        goto LABEL_45;
    }
  }
  return result;
}


// ===== Photon.Pun.PhotonAnimatorView :: public void CacheDiscreteTriggers()
// RVA 0x56BFCA4-0x56BFDF8
__int64 __fastcall Photon_Pun_PhotonAnimatorView__CacheDiscreteTriggers(_QWORD *a1)
{
  __int64 result; // x0
  int i; // w20
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 v8; // x9
  __int64 v9; // x1
  __int64 v10; // x11

  if ( (unk_6E3FB8A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter__get_Item__);
    unk_6E3FB8A = 1;
  }
  result = a1[9];
  if ( result == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  for ( i = 0; i < *(_DWORD *)(result + 24); ++i )
  {
    v4 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
    if ( v4 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    v5 = v4;
    if ( *(_DWORD *)(v4 + 20) == 1 && *(_DWORD *)(v4 + 16) == 9 )
    {
      v6 = a1[6];
      if ( v6 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Animator__GetBool)(
              v6,
              *(_QWORD *)(v5 + 24),
              0)
          & 1) != 0
        && *(_DWORD *)(v5 + 16) == 9 )
      {
        v7 = a1[14];
        if ( v7 != 0 )
        {
          v8 = *(_QWORD *)(v7 + 16);
          v9 = *(_QWORD *)(v5 + 24);
          ++*(_DWORD *)(v7 + 28);
          if ( v8 != 0 )
          {
            v10 = *(int *)(v7 + 24);
            if ( (unsigned int)v10 < *(_DWORD *)(v8 + 24) )
            {
              *(_QWORD *)(v8 + 8 * v10 + 32) = v9;
              *(_DWORD *)(v7 + 24) = v10 + 1;
              JUMPOUT(0x2D838E4);
            }
            JUMPOUT(0x3B01FFC);
          }
        }
        return ((__int64 (*)(void))unk_2D83BE0)();
      }
    }
    result = a1[9];
    if ( result == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== Photon.Pun.PhotonAnimatorView :: private void DeserializeDataContinuously()
// RVA 0x56BFDF8-0x56C00B8
__int64 __fastcall Photon_Pun_PhotonAnimatorView__DeserializeDataContinuously(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 result; // x0
  __int64 v4; // x0
  unsigned int i; // w20
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x21
  __int64 v9; // x0
  unsigned int v10; // w22
  __int64 v11; // x0
  float *v12; // x0
  int j; // w20
  __int64 v14; // x0
  int v15; // w8
  __int64 v16; // x21
  __int64 v17; // x22
  __int64 v18; // x0
  unsigned int *v19; // x0
  __int64 v20; // x21
  __int64 v21; // x22
  __int64 v22; // x0
  unsigned __int8 *v23; // x0
  __int64 v24; // x21
  __int64 v25; // x22
  __int64 v26; // x0
  float *v27; // x0
  __int64 v28; // x0

  if ( (unk_6E3FB92 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedLayer__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedLayer__get_Item__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter__get_Item__);
    unk_6E3FB92 = 1;
  }
  v2 = a1[7];
  if ( v2 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  result = Photon_Pun_PhotonStreamQueue__HasQueuedObjects(v2, 0);
  if ( (result & 1) == 0 )
    return result;
  v4 = a1[10];
  if ( v4 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  for ( i = 0; (signed int)i < *(_DWORD *)(v4 + 24); ++i )
  {
    v6 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
    if ( v6 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    if ( *(_DWORD *)(v6 + 16) == 2 )
    {
      v7 = a1[10];
      if ( v7 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v8 = a1[6];
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
             v7,
             i,
             M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedLayer__get_Item__);
      if ( v9 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( a1[7] == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v10 = *(_DWORD *)(v9 + 20);
      v11 = Photon_Pun_PhotonStreamQueue__ReceiveNext(a1[7], 0);
      if ( v8 == 0 || v11 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( *(_QWORD *)(*(_QWORD *)v11 + 64LL) != *(_QWORD *)(unk_6E4F680 + 64LL) )
      {
LABEL_47:
        v28 = ((__int64 (*)(void))unk_2D83F60)();
        return Photon_Pun_PhotonAnimatorView__DoesLayerSynchronizeTypeExist(v28);
      }
      v12 = (float *)((__int64 (*)(void))unk_2D83AC0)();
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_Animator__SetLayerWeight)(v8, v10, 0, *v12);
    }
    v4 = a1[10];
    if ( v4 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
  result = a1[9];
  if ( result == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  for ( j = 0; j < *(_DWORD *)(result + 24); ++j )
  {
    v14 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
    if ( v14 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    if ( *(_DWORD *)(v14 + 20) == 2 )
    {
      v15 = *(_DWORD *)(v14 + 16);
      if ( v15 > 3 )
      {
        if ( v15 == 9 || v15 == 4 )
        {
          if ( a1[7] == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          v20 = a1[6];
          v21 = *(_QWORD *)(v14 + 24);
          v22 = Photon_Pun_PhotonStreamQueue__ReceiveNext(a1[7], 0);
          if ( v20 == 0 || v22 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          if ( *(_QWORD *)(*(_QWORD *)v22 + 64LL) != *(_QWORD *)(unk_6E4F630 + 64LL) )
            goto LABEL_47;
          v23 = (unsigned __int8 *)((__int64 (*)(void))unk_2D83AC0)();
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Animator__SetBool)(v20, v21, *v23, 0);
        }
      }
      else if ( v15 == 1 )
      {
        if ( a1[7] == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v24 = a1[6];
        v25 = *(_QWORD *)(v14 + 24);
        v26 = Photon_Pun_PhotonStreamQueue__ReceiveNext(a1[7], 0);
        if ( v24 == 0 || v26 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        if ( *(_QWORD *)(*(_QWORD *)v26 + 64LL) != *(_QWORD *)(unk_6E4F680 + 64LL) )
          goto LABEL_47;
        v27 = (float *)((__int64 (*)(void))unk_2D83AC0)();
        ((void (__fastcall *)(__int64, __int64, _QWORD, float))UnityEngine_Animator__SetFloat)(v24, v25, 0, *v27);
      }
      else if ( v15 == 3 )
      {
        if ( a1[7] == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v16 = a1[6];
        v17 = *(_QWORD *)(v14 + 24);
        v18 = Photon_Pun_PhotonStreamQueue__ReceiveNext(a1[7], 0);
        if ( v16 == 0 || v18 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        if ( *(_QWORD *)(*(_QWORD *)v18 + 64LL) != *(_QWORD *)(unk_6E4F650 + 64LL) )
          goto LABEL_47;
        v19 = (unsigned int *)((__int64 (*)(void))unk_2D83AC0)();
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Animator__SetInteger)(v16, v17, *v19, 0);
      }
    }
    result = a1[9];
    if ( result == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== Photon.Pun.PhotonAnimatorView :: public bool DoesLayerSynchronizeTypeExist(int layerIndex)
// RVA 0x56C00B8-0x56C019C
__int64 __fastcall Photon_Pun_PhotonAnimatorView__DoesLayerSynchronizeTypeExist(__int64 a1, int a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x19
  __int64 v9; // x0

  if ( (unk_6E3FB8B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedLayer__FindIndex__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_PhotonAnimatorView_SynchronizedLayer__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_PhotonAnimatorView___c__DisplayClass18_0__DoesLayerSynchronizeTypeExist_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonAnimatorView___c__DisplayClass18_0_TypeInfo);
    unk_6E3FB8B = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_PhotonAnimatorView___c__DisplayClass18_0_TypeInfo);
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  if ( v4 != 0 )
  {
    v6 = *(_QWORD *)(a1 + 80);
    *(_DWORD *)(v4 + 16) = a2;
    v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Predicate_PhotonAnimatorView_SynchronizedLayer__TypeInfo);
    v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Predicate_object____ctor)(
           v7,
           v4,
           M_Method_Photon_Pun_PhotonAnimatorView___c__DisplayClass18_0__DoesLayerSynchronizeTypeExist_b__0__,
           0);
    if ( v6 != 0 )
      return (unsigned int)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___FindIndex)(
                             v6,
                             v7,
                             M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedLayer__FindIndex__) != -1;
  }
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
  return Photon_Pun_PhotonAnimatorView___c__DisplayClass18_0___ctor(v9);
}


// ===== PhotonAnimatorView.<> :: public void .ctor()
// RVA 0x56C019C-0x56C01A4
void Photon_Pun_PhotonAnimatorView___c__DisplayClass18_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== Photon.Pun.PhotonAnimatorView :: public bool DoesParameterSynchronizeTypeExist(string name)
// RVA 0x56C01A4-0x56C0294
__int64 __fastcall Photon_Pun_PhotonAnimatorView__DoesParameterSynchronizeTypeExist(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x19
  __int64 v7; // x20
  __int64 v9; // x0

  if ( (unk_6E3FB8C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter__FindIndex__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_PhotonAnimatorView_SynchronizedParameter__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_PhotonAnimatorView___c__DisplayClass19_0__DoesParameterSynchronizeTypeExist_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonAnimatorView___c__DisplayClass19_0_TypeInfo);
    unk_6E3FB8C = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_PhotonAnimatorView___c__DisplayClass19_0_TypeInfo);
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  if ( v4 != 0 )
  {
    *(_QWORD *)(v4 + 16) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 16, a2);
    v6 = *(_QWORD *)(a1 + 72);
    v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Predicate_PhotonAnimatorView_SynchronizedParameter__TypeInfo);
    v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Predicate_object____ctor)(
           v7,
           v4,
           M_Method_Photon_Pun_PhotonAnimatorView___c__DisplayClass19_0__DoesParameterSynchronizeTypeExist_b__0__,
           0);
    if ( v6 != 0 )
      return (unsigned int)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___FindIndex)(
                             v6,
                             v7,
                             M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter__FindIndex__) != -1;
  }
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
  return Photon_Pun_PhotonAnimatorView___c__DisplayClass19_0___ctor(v9);
}


// ===== PhotonAnimatorView.<> :: public void .ctor()
// RVA 0x56C0294-0x56C029C
void Photon_Pun_PhotonAnimatorView___c__DisplayClass19_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== Photon.Pun.PhotonAnimatorView :: public List<PhotonAnimatorView.SynchronizedLayer> GetSynchronizedLayers()
// RVA 0x56C029C-0x56C02A4
__int64 __fastcall Photon_Pun_PhotonAnimatorView__GetSynchronizedLayers(__int64 a1)
{
  return *(_QWORD *)(a1 + 80);
}


// ===== Photon.Pun.PhotonAnimatorView :: public List<PhotonAnimatorView.SynchronizedParameter> GetSynchronizedParameters()
// RVA 0x56C02A4-0x56C02AC
__int64 __fastcall Photon_Pun_PhotonAnimatorView__GetSynchronizedParameters(__int64 a1)
{
  return *(_QWORD *)(a1 + 72);
}


// ===== Photon.Pun.PhotonAnimatorView :: public PhotonAnimatorView.SynchronizeType GetLayerSynchronizeType(int layerIndex)
// RVA 0x56C02AC-0x56C03C8
__int64 __fastcall Photon_Pun_PhotonAnimatorView__GetLayerSynchronizeType(__int64 a1, int a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x1
  __int64 v7; // x22
  __int64 v8; // x20
  unsigned int v9; // w0
  __int64 v11; // x0

  if ( (unk_6E3FB8D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedLayer__FindIndex__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedLayer__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_PhotonAnimatorView_SynchronizedLayer__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_PhotonAnimatorView___c__DisplayClass22_0__GetLayerSynchronizeType_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonAnimatorView___c__DisplayClass22_0_TypeInfo);
    unk_6E3FB8D = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_PhotonAnimatorView___c__DisplayClass22_0_TypeInfo);
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  if ( v4 != 0 )
  {
    v7 = *(_QWORD *)(a1 + 80);
    *(_DWORD *)(v4 + 16) = a2;
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Predicate_PhotonAnimatorView_SynchronizedLayer__TypeInfo);
    v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Predicate_object____ctor)(
           v8,
           v4,
           M_Method_Photon_Pun_PhotonAnimatorView___c__DisplayClass22_0__GetLayerSynchronizeType_b__0__,
           0);
    if ( v7 != 0 )
    {
      v9 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___FindIndex)(
             v7,
             v8,
             M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedLayer__FindIndex__);
      if ( v9 == -1 )
        return 0;
      v6 = v9;
      v5 = *(_QWORD *)(a1 + 80);
      if ( v5 != 0 )
      {
        v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___get_Item)(
               v5,
               v6,
               M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedLayer__get_Item__);
        if ( v5 != 0 )
          return *(unsigned int *)(v5 + 16);
      }
    }
  }
  v11 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v5, v6);
  return Photon_Pun_PhotonAnimatorView___c__DisplayClass22_0___ctor(v11);
}


// ===== PhotonAnimatorView.<> :: public void .ctor()
// RVA 0x56C03C8-0x56C03D0
void Photon_Pun_PhotonAnimatorView___c__DisplayClass22_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== Photon.Pun.PhotonAnimatorView :: public PhotonAnimatorView.SynchronizeType GetParameterSynchronizeType(string name)
// RVA 0x56C03D0-0x56C04F8
__int64 __fastcall Photon_Pun_PhotonAnimatorView__GetParameterSynchronizeType(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x1
  __int64 v7; // x20
  __int64 v8; // x22
  unsigned int v9; // w0
  __int64 v11; // x0

  if ( (unk_6E3FB8E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter__FindIndex__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_PhotonAnimatorView_SynchronizedParameter__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_PhotonAnimatorView___c__DisplayClass23_0__GetParameterSynchronizeType_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonAnimatorView___c__DisplayClass23_0_TypeInfo);
    unk_6E3FB8E = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_PhotonAnimatorView___c__DisplayClass23_0_TypeInfo);
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  if ( v4 != 0 )
  {
    *(_QWORD *)(v4 + 16) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 16, a2);
    v7 = *(_QWORD *)(a1 + 72);
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Predicate_PhotonAnimatorView_SynchronizedParameter__TypeInfo);
    v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Predicate_object____ctor)(
           v8,
           v4,
           M_Method_Photon_Pun_PhotonAnimatorView___c__DisplayClass23_0__GetParameterSynchronizeType_b__0__,
           0);
    if ( v7 != 0 )
    {
      v9 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___FindIndex)(
             v7,
             v8,
             M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter__FindIndex__);
      if ( v9 == -1 )
        return 0;
      v6 = v9;
      v5 = *(_QWORD *)(a1 + 72);
      if ( v5 != 0 )
      {
        v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___get_Item)(
               v5,
               v6,
               M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter__get_Item__);
        if ( v5 != 0 )
          return *(unsigned int *)(v5 + 20);
      }
    }
  }
  v11 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v5, v6);
  return Photon_Pun_PhotonAnimatorView___c__DisplayClass23_0___ctor(v11);
}


// ===== PhotonAnimatorView.<> :: public void .ctor()
// RVA 0x56C04F8-0x56C0500
void Photon_Pun_PhotonAnimatorView___c__DisplayClass23_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== Photon.Pun.PhotonAnimatorView :: public void SetLayerSynchronized(int layerIndex, PhotonAnimatorView.SynchronizeType synchronizeType)
// RVA 0x56C0500-0x56C0720
__int64 __fastcall Photon_Pun_PhotonAnimatorView__SetLayerSynchronized(__int64 a1, int a2, int a3)
{
  __int64 v6; // x21
  __int64 result; // x0
  __int64 v8; // x22
  __int64 v9; // x23
  __int64 v10; // x20
  __int64 v11; // x22
  int v12; // w8
  __int64 v13; // x8
  __int64 v14; // x10
  __int64 v15; // x0

  if ( (unk_6E3FB8F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedLayer__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedLayer__FindIndex__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedLayer__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_PhotonAnimatorView_SynchronizedLayer__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonAnimatorView_SynchronizedLayer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_PhotonAnimatorView___c__DisplayClass24_0__SetLayerSynchronized_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonAnimatorView___c__DisplayClass24_0_TypeInfo);
    unk_6E3FB8F = 1;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_PhotonAnimatorView___c__DisplayClass24_0_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v6, 0);
  if ( v6 != 0 )
  {
    *(_DWORD *)(v6 + 16) = a2;
    if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isPlaying)(0) & 1) != 0 )
      *(_BYTE *)(a1 + 104) = 1;
    v8 = *(_QWORD *)(a1 + 80);
    v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Predicate_PhotonAnimatorView_SynchronizedLayer__TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Predicate_object____ctor)(
               v9,
               v6,
               M_Method_Photon_Pun_PhotonAnimatorView___c__DisplayClass24_0__SetLayerSynchronized_b__0__,
               0);
    if ( v8 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___FindIndex)(
                 v8,
                 v9,
                 M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedLayer__FindIndex__);
      v10 = *(_QWORD *)(a1 + 80);
      if ( (_DWORD)result == -1 )
      {
        v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_PhotonAnimatorView_SynchronizedLayer_TypeInfo);
        result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v11, 0);
        if ( v11 != 0 )
        {
          v12 = *(_DWORD *)(v6 + 16);
          *(_DWORD *)(v11 + 16) = a3;
          *(_DWORD *)(v11 + 20) = v12;
          if ( v10 != 0 )
          {
            v13 = *(_QWORD *)(v10 + 16);
            ++*(_DWORD *)(v10 + 28);
            if ( v13 != 0 )
            {
              v14 = *(int *)(v10 + 24);
              if ( (unsigned int)v14 < *(_DWORD *)(v13 + 24) )
              {
                *(_DWORD *)(v10 + 24) = v14 + 1;
                *(_QWORD *)(v13 + 8 * v14 + 32) = v11;
                JUMPOUT(0x2D838E4);
              }
              JUMPOUT(0x3B01FFC);
            }
          }
        }
      }
      else if ( v10 != 0 )
      {
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                   v10,
                   (unsigned int)result,
                   M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedLayer__get_Item__);
        if ( result != 0 )
        {
          *(_DWORD *)(result + 16) = a3;
          return result;
        }
      }
    }
  }
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
  return Photon_Pun_PhotonAnimatorView___c__DisplayClass24_0___ctor(v15);
}


// ===== PhotonAnimatorView.<> :: public void .ctor()
// RVA 0x56C0720-0x56C0728
void Photon_Pun_PhotonAnimatorView___c__DisplayClass24_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== PhotonAnimatorView.SynchronizedLayer :: public void .ctor()
// RVA 0x56C0728-0x56C0730
void Photon_Pun_PhotonAnimatorView_SynchronizedLayer___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== Photon.Pun.PhotonAnimatorView :: public void SetParameterSynchronized(string name, PhotonAnimatorView.ParameterType type, PhotonAnimatorView.SynchronizeType synchronizeType)
// RVA 0x56C0730-0x56C0984
__int64 __fastcall Photon_Pun_PhotonAnimatorView__SetParameterSynchronized(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v8; // x24
  __int64 result; // x0
  __int64 v10; // x23
  __int64 v11; // x25
  __int64 v12; // x21
  __int64 v13; // x23
  __int64 v14; // x8
  __int64 v15; // x10
  __int64 v16; // x0

  if ( (unk_6E3FB90 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter__FindIndex__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_PhotonAnimatorView_SynchronizedParameter__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonAnimatorView_SynchronizedParameter_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_PhotonAnimatorView___c__DisplayClass25_0__SetParameterSynchronized_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonAnimatorView___c__DisplayClass25_0_TypeInfo);
    unk_6E3FB90 = 1;
  }
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_PhotonAnimatorView___c__DisplayClass25_0_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v8, 0);
  if ( v8 != 0 )
  {
    *(_QWORD *)(v8 + 16) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v8 + 16, a2);
    if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isPlaying)(0) & 1) != 0 )
      *(_BYTE *)(a1 + 104) = 1;
    v10 = *(_QWORD *)(a1 + 72);
    v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Predicate_PhotonAnimatorView_SynchronizedParameter__TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Predicate_object____ctor)(
               v11,
               v8,
               M_Method_Photon_Pun_PhotonAnimatorView___c__DisplayClass25_0__SetParameterSynchronized_b__0__,
               0);
    if ( v10 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___FindIndex)(
                 v10,
                 v11,
                 M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter__FindIndex__);
      v12 = *(_QWORD *)(a1 + 72);
      if ( (_DWORD)result == -1 )
      {
        v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_PhotonAnimatorView_SynchronizedParameter_TypeInfo);
        result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v13, 0);
        if ( v13 != 0 )
        {
          *(_QWORD *)(v13 + 24) = *(_QWORD *)(v8 + 16);
          result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v13 + 24);
          *(_DWORD *)(v13 + 16) = a3;
          *(_DWORD *)(v13 + 20) = a4;
          if ( v12 != 0 )
          {
            v14 = *(_QWORD *)(v12 + 16);
            ++*(_DWORD *)(v12 + 28);
            if ( v14 != 0 )
            {
              v15 = *(int *)(v12 + 24);
              if ( (unsigned int)v15 < *(_DWORD *)(v14 + 24) )
              {
                *(_DWORD *)(v12 + 24) = v15 + 1;
                *(_QWORD *)(v14 + 8 * v15 + 32) = v13;
                JUMPOUT(0x2D838E4);
              }
              JUMPOUT(0x3B01FFC);
            }
          }
        }
      }
      else if ( v12 != 0 )
      {
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                   v12,
                   (unsigned int)result,
                   M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter__get_Item__);
        if ( result != 0 )
        {
          *(_DWORD *)(result + 20) = a4;
          return result;
        }
      }
    }
  }
  v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
  return Photon_Pun_PhotonAnimatorView___c__DisplayClass25_0___ctor(v16);
}


// ===== PhotonAnimatorView.<> :: public void .ctor()
// RVA 0x56C0984-0x56C098C
void Photon_Pun_PhotonAnimatorView___c__DisplayClass25_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== PhotonAnimatorView.SynchronizedParameter :: public void .ctor()
// RVA 0x56C098C-0x56C0994
void Photon_Pun_PhotonAnimatorView_SynchronizedParameter___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== Photon.Pun.PhotonAnimatorView :: private void SerializeDataDiscretly(PhotonStream stream)
// RVA 0x56C0994-0x56C0C94
__int64 __fastcall Photon_Pun_PhotonAnimatorView__SerializeDataDiscretly(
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
        __int64 a12)
{
  __int64 v14; // x0
  unsigned int v15; // w21
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x22
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 result; // x0
  int v22; // w21
  __int64 v23; // x0
  __int64 v24; // x22
  int v25; // w8
  __int64 v26; // x0
  int v27; // w0
  __int64 v28; // x8
  char *v29; // x1
  __int64 v30; // x0
  char v31; // w0
  __int64 v32; // x0
  float v33; // s0
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x0
  char v37; // w0
  __int64 v38; // x0
  __int64 v39; // x8
  int v40; // w2
  int v41; // w9

  if ( (unk_6E3FB93 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__Contains__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedLayer__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedLayer__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PhotonAnimatorView__When_using_triggers__make_sure_this_comp);
    unk_6E3FB93 = 1;
  }
  v14 = *(_QWORD *)(a1 + 80);
  if ( v14 != 0 )
  {
    v15 = 0;
    while ( (signed int)v15 < *(_DWORD *)(v14 + 24) )
    {
      v16 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
      if ( v16 == 0 )
        goto LABEL_41;
      if ( *(_DWORD *)(v16 + 16) == 1 )
      {
        v17 = *(_QWORD *)(a1 + 80);
        if ( v17 == 0 )
          goto LABEL_41;
        v18 = *(_QWORD *)(a1 + 48);
        v19 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                v17,
                v15,
                M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedLayer__get_Item__);
        if ( v19 == 0 )
          goto LABEL_41;
        if ( v18 == 0 )
          goto LABEL_41;
        HIDWORD(a12) = ((float (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Animator__GetLayerWeight)(
                         v18,
                         *(unsigned int *)(v19 + 20),
                         0);
        v20 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F680, (char *)&a12 + 4);
        if ( a2 == 0 )
          goto LABEL_41;
        Photon_Pun_PhotonStream__SendNext(a2, v20, 0);
      }
      v14 = *(_QWORD *)(a1 + 80);
      ++v15;
      if ( v14 == 0 )
        goto LABEL_41;
    }
    result = *(_QWORD *)(a1 + 72);
    if ( result != 0 )
    {
      v22 = 0;
      while ( 1 )
      {
        if ( v22 >= *(_DWORD *)(result + 24) )
          goto LABEL_42;
        v23 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
        if ( v23 == 0 )
          goto LABEL_41;
        v24 = v23;
        if ( *(_DWORD *)(v23 + 20) == 1 )
        {
          v25 = *(_DWORD *)(v23 + 16);
          if ( v25 > 3 )
          {
            if ( v25 == 9 )
            {
              if ( *(_BYTE *)(a1 + 40) == 0 )
              {
                v35 = M_UnityEngine_Debug_TypeInfo;
                *(_BYTE *)(a1 + 40) = 1;
                if ( *(_DWORD *)(v35 + 228) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__Log_0)(
                  StringLiteral_PhotonAnimatorView__When_using_triggers__make_sure_this_comp,
                  a1,
                  0);
              }
              v36 = *(_QWORD *)(a1 + 112);
              if ( v36 == 0 )
                goto LABEL_41;
              v37 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___Contains)(
                      v36,
                      *(_QWORD *)(v24 + 24),
                      M_Method_System_Collections_Generic_List_string__Contains__);
              v28 = unk_6E4F630;
              v29 = (char *)&a9 + 4;
              BYTE4(a9) = v37 & 1;
LABEL_37:
              v34 = v28;
LABEL_38:
              v38 = ((__int64 (__fastcall *)(__int64, char *))unk_2D83ABC)(v34, v29);
              if ( a2 == 0 )
                goto LABEL_41;
              Photon_Pun_PhotonStream__SendNext(a2, v38, 0);
              goto LABEL_40;
            }
            if ( v25 == 4 )
            {
              v30 = *(_QWORD *)(a1 + 48);
              if ( v30 == 0 )
                goto LABEL_41;
              v31 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Animator__GetBool)(
                      v30,
                      *(_QWORD *)(v24 + 24),
                      0);
              v28 = unk_6E4F630;
              v29 = (char *)&a12;
              LOBYTE(a12) = v31 & 1;
              goto LABEL_37;
            }
          }
          else
          {
            if ( v25 == 1 )
            {
              v32 = *(_QWORD *)(a1 + 48);
              if ( v32 == 0 )
                goto LABEL_41;
              v33 = ((float (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Animator__GetFloat)(
                      v32,
                      *(_QWORD *)(v24 + 24),
                      0);
              v34 = unk_6E4F680;
              *((float *)&a10 + 1) = v33;
              v29 = (char *)&a10 + 4;
              goto LABEL_38;
            }
            if ( v25 == 3 )
            {
              v26 = *(_QWORD *)(a1 + 48);
              if ( v26 == 0 )
                goto LABEL_41;
              v27 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Animator__GetInteger)(
                      v26,
                      *(_QWORD *)(v24 + 24),
                      0);
              v28 = unk_6E4F650;
              LODWORD(a10) = v27;
              v29 = (char *)&a10;
              goto LABEL_37;
            }
          }
        }
LABEL_40:
        result = *(_QWORD *)(a1 + 72);
        ++v22;
        if ( result == 0 )
          goto LABEL_41;
      }
    }
  }
  do
  {
LABEL_41:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_42:
    v39 = *(_QWORD *)(a1 + 112);
  }
  while ( v39 == 0 );
  v40 = *(_DWORD *)(v39 + 24);
  v41 = *(_DWORD *)(v39 + 28) + 1;
  *(_DWORD *)(v39 + 24) = 0;
  *(_DWORD *)(v39 + 28) = v41;
  if ( v40 >= 1 )
    return ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v39 + 16), 0);
  return result;
}


// ===== Photon.Pun.PhotonAnimatorView :: private void DeserializeDataDiscretly(PhotonStream stream)
// RVA 0x56C0C94-0x56C1010
__int64 __fastcall Photon_Pun_PhotonAnimatorView__DeserializeDataDiscretly(_QWORD *a1, __int64 a2)
{
  __int64 v4; // x0
  unsigned int i; // w21
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x22
  __int64 v9; // x0
  unsigned int v10; // w23
  __int64 v11; // x0
  float *v12; // x0
  __int64 result; // x0
  int j; // w21
  __int64 v15; // x0
  __int64 v16; // x22
  int v17; // w8
  __int64 v18; // x23
  __int64 v19; // x22
  __int64 v20; // x0
  unsigned int *v21; // x0
  __int64 v22; // x23
  __int64 v23; // x22
  __int64 v24; // x0
  unsigned __int8 *v25; // x0
  __int64 v26; // x23
  __int64 v27; // x22
  __int64 v28; // x0
  float *v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0

  if ( (unk_6E3FB94 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedLayer__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedLayer__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter__get_Item__);
    unk_6E3FB94 = 1;
  }
  v4 = a1[10];
  if ( v4 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  for ( i = 0; (signed int)i < *(_DWORD *)(v4 + 24); ++i )
  {
    v6 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
    if ( v6 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    if ( *(_DWORD *)(v6 + 16) == 1 )
    {
      v7 = a1[10];
      if ( v7 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v8 = a1[6];
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
             v7,
             i,
             M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedLayer__get_Item__);
      if ( v9 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( a2 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v10 = *(_DWORD *)(v9 + 20);
      v11 = Photon_Pun_PhotonStream__ReceiveNext(a2, 0);
      if ( v8 == 0 || v11 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( *(_QWORD *)(*(_QWORD *)v11 + 64LL) != *(_QWORD *)(unk_6E4F680 + 64LL) )
      {
LABEL_59:
        v32 = ((__int64 (*)(void))unk_2D83F60)();
        return Photon_Pun_PhotonAnimatorView__SerializeSynchronizationTypeState(v32);
      }
      v12 = (float *)((__int64 (*)(void))unk_2D83AC0)();
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_Animator__SetLayerWeight)(v8, v10, 0, *v12);
    }
    v4 = a1[10];
    if ( v4 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
  result = a1[9];
  if ( result == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  for ( j = 0; j < *(_DWORD *)(result + 24); ++j )
  {
    v15 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
    if ( v15 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    v16 = v15;
    if ( *(_DWORD *)(v15 + 20) == 1 )
    {
      v17 = *(_DWORD *)(v15 + 16);
      if ( v17 > 3 )
      {
        if ( v17 == 9 )
        {
          if ( a2 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          result = Photon_Pun_PhotonStream__PeekNext(a2, 0);
          if ( result == 0 || *(_QWORD *)result != unk_6E4F630 )
            return result;
          v30 = Photon_Pun_PhotonStream__ReceiveNext(a2, 0);
          if ( v30 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          if ( *(_QWORD *)(*(_QWORD *)v30 + 64LL) != *(_QWORD *)(unk_6E4F630 + 64LL) )
            goto LABEL_59;
          if ( *(_BYTE *)((__int64 (*)(void))unk_2D83AC0)() != 0 )
          {
            v31 = a1[6];
            if ( v31 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Animator__SetTrigger)(
              v31,
              *(_QWORD *)(v16 + 24),
              0);
          }
        }
        else if ( v17 == 4 )
        {
          if ( a2 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          result = Photon_Pun_PhotonStream__PeekNext(a2, 0);
          if ( result == 0 || *(_QWORD *)result != unk_6E4F630 )
            return result;
          v22 = a1[6];
          v23 = *(_QWORD *)(v16 + 24);
          v24 = Photon_Pun_PhotonStream__ReceiveNext(a2, 0);
          if ( v22 == 0 || v24 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          if ( *(_QWORD *)(*(_QWORD *)v24 + 64LL) != *(_QWORD *)(unk_6E4F630 + 64LL) )
            goto LABEL_59;
          v25 = (unsigned __int8 *)((__int64 (*)(void))unk_2D83AC0)();
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Animator__SetBool)(v22, v23, *v25, 0);
        }
      }
      else if ( v17 == 1 )
      {
        if ( a2 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        result = Photon_Pun_PhotonStream__PeekNext(a2, 0);
        if ( result == 0 || *(_QWORD *)result != unk_6E4F680 )
          return result;
        v26 = a1[6];
        v27 = *(_QWORD *)(v16 + 24);
        v28 = Photon_Pun_PhotonStream__ReceiveNext(a2, 0);
        if ( v26 == 0 || v28 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        if ( *(_QWORD *)(*(_QWORD *)v28 + 64LL) != *(_QWORD *)(unk_6E4F680 + 64LL) )
          goto LABEL_59;
        v29 = (float *)((__int64 (*)(void))unk_2D83AC0)();
        ((void (__fastcall *)(__int64, __int64, _QWORD, float))UnityEngine_Animator__SetFloat)(v26, v27, 0, *v29);
      }
      else if ( v17 == 3 )
      {
        if ( a2 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        result = Photon_Pun_PhotonStream__PeekNext(a2, 0);
        if ( result == 0 || *(_QWORD *)result != unk_6E4F650 )
          return result;
        v18 = a1[6];
        v19 = *(_QWORD *)(v16 + 24);
        v20 = Photon_Pun_PhotonStream__ReceiveNext(a2, 0);
        if ( v18 == 0 || v20 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        if ( *(_QWORD *)(*(_QWORD *)v20 + 64LL) != *(_QWORD *)(unk_6E4F650 + 64LL) )
          goto LABEL_59;
        v21 = (unsigned int *)((__int64 (*)(void))unk_2D83AC0)();
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Animator__SetInteger)(v18, v19, *v21, 0);
      }
    }
    result = a1[9];
    if ( result == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== Photon.Pun.PhotonAnimatorView :: private void SerializeSynchronizationTypeState(PhotonStream stream)
// RVA 0x56C1010-0x56C119C
__int64 __fastcall Photon_Pun_PhotonAnimatorView__SerializeSynchronizationTypeState(__int64 a1, __int64 a2)
{
  __int64 v2; // x21
  __int64 v5; // x8
  __int64 v6; // x9
  __int64 v7; // x0
  __int64 v8; // x8
  unsigned __int64 v9; // x22
  __int64 v10; // x0
  unsigned __int64 v11; // x9
  __int64 v12; // x0
  int v13; // w22
  __int64 v14; // x8
  int v15; // w24
  __int64 v16; // x0
  int v17; // w8
  __int64 v19; // x0

  v2 = 115601408;
  if ( (unk_6E3FB95 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedLayer__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedLayer__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter__get_Item__);
    unk_6E3FB95 = 1;
  }
  v5 = *(_QWORD *)(a1 + 80);
  if ( v5 != 0 )
  {
    v6 = *(_QWORD *)(a1 + 72);
    if ( v6 != 0 )
    {
      v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
             M_byte___TypeInfo,
             (unsigned int)(*(_DWORD *)(v6 + 24) + *(_DWORD *)(v5 + 24)));
      v8 = *(_QWORD *)(a1 + 80);
      if ( v8 != 0 )
      {
        v2 = v7;
        v9 = 0;
        while ( (__int64)v9 < *(int *)(v8 + 24) )
        {
          v10 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                  v8,
                  (unsigned int)v9,
                  M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedLayer__get_Item__);
          if ( v10 == 0 || v2 == 0 )
            goto LABEL_21;
          if ( v9 >= *(unsigned int *)(v2 + 24) )
          {
LABEL_24:
            v19 = ((__int64 (*)(void))unk_2D83BE8)();
            return Photon_Pun_PhotonAnimatorView__DeserializeSynchronizationTypeState(v19);
          }
          v11 = v2 + v9++;
          *(_BYTE *)(v11 + 32) = *(_DWORD *)(v10 + 16);
          v8 = *(_QWORD *)(a1 + 80);
          if ( v8 == 0 )
            goto LABEL_21;
        }
        v12 = *(_QWORD *)(a1 + 72);
        if ( v12 != 0 )
        {
          v13 = 0;
          do
          {
            if ( v13 >= *(_DWORD *)(v12 + 24) )
              goto LABEL_22;
            v14 = *(_QWORD *)(a1 + 80);
            if ( v14 == 0 )
              break;
            v15 = *(_DWORD *)(v14 + 24);
            v16 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
            if ( v16 == 0 || v2 == 0 )
              break;
            v17 = v13 + v15;
            if ( (unsigned int)(v13 + v15) >= *(_DWORD *)(v2 + 24) )
              goto LABEL_24;
            ++v13;
            *(_BYTE *)(v2 + v17 + 32) = *(_DWORD *)(v16 + 20);
            v12 = *(_QWORD *)(a1 + 72);
          }
          while ( v12 != 0 );
        }
      }
    }
  }
  do
  {
LABEL_21:
    ((void (*)(void))unk_2D83BE0)();
LABEL_22:
    ;
  }
  while ( a2 == 0 );
  return Photon_Pun_PhotonStream__SendNext(a2, v2, 0);
}


// ===== Photon.Pun.PhotonAnimatorView :: private void DeserializeSynchronizationTypeState(PhotonStream stream)
// RVA 0x56C119C-0x56C1330
__int64 __fastcall Photon_Pun_PhotonAnimatorView__DeserializeSynchronizationTypeState(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 v6; // x22
  __int64 v7; // x20
  __int64 v8; // x0
  unsigned __int64 v9; // x21
  __int64 v10; // x0
  __int64 v11; // x8
  int v12; // w9
  __int64 result; // x0
  int v14; // w21
  __int64 v15; // x9
  unsigned int v16; // w9
  __int64 v17; // x8
  __int64 v18; // x0

  if ( (unk_6E3FB96 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedLayer__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedLayer__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter__get_Item__);
    unk_6E3FB96 = 1;
  }
  if ( a2 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v4 = Photon_Pun_PhotonStream__ReceiveNext(a2, 0);
  if ( v4 != 0 )
  {
    v5 = v4;
    v6 = M_byte___TypeInfo;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v4, M_byte___TypeInfo);
    if ( v7 != 0 )
      goto LABEL_8;
    ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(v5, v6);
  }
  v7 = 0;
LABEL_8:
  v8 = *(_QWORD *)(a1 + 80);
  if ( v8 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v9 = 0;
  while ( (__int64)v9 < *(int *)(v8 + 24) )
  {
    v10 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
    if ( v7 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    if ( v9 >= *(unsigned int *)(v7 + 24) )
    {
LABEL_26:
      v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v10);
      return Photon_Pun_PhotonAnimatorView__OnPhotonSerializeView(v18);
    }
    v11 = v10;
    if ( v10 != 0 )
    {
      v12 = *(unsigned __int8 *)(v7 + 32 + v9);
      v8 = *(_QWORD *)(a1 + 80);
      ++v9;
      *(_DWORD *)(v11 + 16) = v12;
      if ( v8 != 0 )
        continue;
    }
    return ((__int64 (*)(void))unk_2D83BE0)();
  }
  result = *(_QWORD *)(a1 + 72);
  if ( result == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v14 = 0;
  while ( v14 < *(_DWORD *)(result + 24) )
  {
    v10 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
    v15 = *(_QWORD *)(a1 + 80);
    if ( v15 != 0 && v7 != 0 )
    {
      v16 = v14 + *(_DWORD *)(v15 + 24);
      if ( v16 >= *(_DWORD *)(v7 + 24) )
        goto LABEL_26;
      v17 = v10;
      if ( v10 != 0 )
      {
        result = *(_QWORD *)(a1 + 72);
        ++v14;
        *(_DWORD *)(v17 + 20) = *(unsigned __int8 *)(v7 + (int)v16 + 32);
        if ( result != 0 )
          continue;
      }
    }
    return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== Photon.Pun.PhotonAnimatorView :: public void OnPhotonSerializeView(PhotonStream stream, PhotonMessageInfo info)
// RVA 0x56C1330-0x56C146C
__int64 __fastcall Photon_Pun_PhotonAnimatorView__OnPhotonSerializeView(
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
        __int64 a12)
{
  __int64 v14; // x21
  __int64 result; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x2
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0

  if ( (unk_6E3FB97 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FB97 = 1;
  }
  v14 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v14, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( a2 != 0 )
    {
      if ( *(_BYTE *)(a2 + 36) == 0 )
      {
        v24 = Photon_Pun_PhotonStream__PeekNext(a2, 0);
        if ( ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v24, M_byte___TypeInfo) != 0 )
          Photon_Pun_PhotonAnimatorView__DeserializeSynchronizationTypeState(a1, a2);
        v25 = *(_QWORD *)(a1 + 56);
        if ( v25 != 0 )
        {
          Photon_Pun_PhotonStreamQueue__Deserialize(v25, a2, 0);
          return Photon_Pun_PhotonAnimatorView__DeserializeDataDiscretly((_QWORD *)a1, a2);
        }
        goto LABEL_17;
      }
      if ( *(_BYTE *)(a1 + 104) == 0 )
        goto LABEL_11;
      v16 = *(_QWORD *)(a1 + 56);
      if ( v16 != 0 )
      {
        Photon_Pun_PhotonStreamQueue__Reset(v16, 0);
        Photon_Pun_PhotonAnimatorView__SerializeSynchronizationTypeState(a1, a2);
        *(_BYTE *)(a1 + 104) = 0;
LABEL_11:
        v17 = *(_QWORD *)(a1 + 56);
        if ( v17 != 0 )
        {
          Photon_Pun_PhotonStreamQueue__Serialize(v17, a2, 0);
          return Photon_Pun_PhotonAnimatorView__SerializeDataDiscretly(
                   a1,
                   a2,
                   v18,
                   v19,
                   v20,
                   v21,
                   v22,
                   v23,
                   a9,
                   a10,
                   a11,
                   a12);
        }
      }
    }
LABEL_17:
    v26 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_PhotonAnimatorView___ctor(v26);
  }
  return result;
}


// ===== Photon.Pun.PhotonAnimatorView :: public void .ctor()
// RVA 0x56C146C-0x56C15E8
void __fastcall Photon_Pun_PhotonAnimatorView___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x20

  if ( (unk_6E3FB98 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedLayer___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedLayer__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonStreamQueue_TypeInfo);
    unk_6E3FB98 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_PhotonStreamQueue_TypeInfo);
  Photon_Pun_PhotonStreamQueue___ctor(v2, 120, 0);
  *(_QWORD *)(a1 + 56) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v2);
  v3 = M_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter__TypeInfo;
  *(_WORD *)(a1 + 64) = 257;
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v3);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v4,
    M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedParameter___ctor__);
  *(_QWORD *)(a1 + 72) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v4);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedLayer__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v5,
    M_Method_System_Collections_Generic_List_PhotonAnimatorView_SynchronizedLayer___ctor__);
  *(_QWORD *)(a1 + 80) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v5);
  v6 = M_System_Collections_Generic_List_string__TypeInfo;
  *(_BYTE *)(a1 + 104) = 1;
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v6);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v7,
    M_Method_System_Collections_Generic_List_string___ctor__);
  *(_QWORD *)(a1 + 112) = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 112, v7);
  Photon_Pun_MonoBehaviourPun___ctor();
}


// ===== PhotonAnimatorView.<> :: internal bool <DoesLayerSynchronizeTypeExist>b__0(PhotonAnimatorView.SynchronizedLayer item)
// RVA 0x56C15E8-0x56C1608
__int64 __fastcall Photon_Pun_PhotonAnimatorView___c__DisplayClass18_0___DoesLayerSynchronizeTypeExist_b__0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v11; // x0

  if ( a2 != 0 )
    return *(_DWORD *)(a2 + 20) == *(_DWORD *)(a1 + 16);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonAnimatorView___c__DisplayClass19_0___DoesParameterSynchronizeTypeExist_b__0(v11);
}


// ===== PhotonAnimatorView.<> :: internal bool <DoesParameterSynchronizeTypeExist>b__0(PhotonAnimatorView.SynchronizedParameter item)
// RVA 0x56C1608-0x56C1628
__int64 __fastcall Photon_Pun_PhotonAnimatorView___c__DisplayClass19_0___DoesParameterSynchronizeTypeExist_b__0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x0

  if ( a2 != 0 )
    JUMPOUT(0x5059A24);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonAnimatorView___c__DisplayClass22_0___GetLayerSynchronizeType_b__0(v10);
}


// ===== PhotonAnimatorView.<> :: internal bool <GetLayerSynchronizeType>b__0(PhotonAnimatorView.SynchronizedLayer item)
// RVA 0x56C1628-0x56C1648
__int64 __fastcall Photon_Pun_PhotonAnimatorView___c__DisplayClass22_0___GetLayerSynchronizeType_b__0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v11; // x0

  if ( a2 != 0 )
    return *(_DWORD *)(a2 + 20) == *(_DWORD *)(a1 + 16);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonAnimatorView___c__DisplayClass23_0___GetParameterSynchronizeType_b__0(v11);
}


// ===== PhotonAnimatorView.<> :: internal bool <GetParameterSynchronizeType>b__0(PhotonAnimatorView.SynchronizedParameter item)
// RVA 0x56C1648-0x56C1668
__int64 __fastcall Photon_Pun_PhotonAnimatorView___c__DisplayClass23_0___GetParameterSynchronizeType_b__0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x0

  if ( a2 != 0 )
    JUMPOUT(0x5059A24);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonAnimatorView___c__DisplayClass24_0___SetLayerSynchronized_b__0(v10);
}


// ===== PhotonAnimatorView.<> :: internal bool <SetLayerSynchronized>b__0(PhotonAnimatorView.SynchronizedLayer item)
// RVA 0x56C1668-0x56C1688
__int64 __fastcall Photon_Pun_PhotonAnimatorView___c__DisplayClass24_0___SetLayerSynchronized_b__0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v11; // x0

  if ( a2 != 0 )
    return *(_DWORD *)(a2 + 20) == *(_DWORD *)(a1 + 16);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonAnimatorView___c__DisplayClass25_0___SetParameterSynchronized_b__0(v11);
}


// ===== PhotonAnimatorView.<> :: internal bool <SetParameterSynchronized>b__0(PhotonAnimatorView.SynchronizedParameter item)
// RVA 0x56C1688-0x56C16A8
__int64 __fastcall Photon_Pun_PhotonAnimatorView___c__DisplayClass25_0___SetParameterSynchronized_b__0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x0

  if ( a2 != 0 )
    JUMPOUT(0x5059A24);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonRigidbody2DView__Awake(v10);
}


