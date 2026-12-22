// ===== Photon.Pun.PhotonView :: public bool get_IsRoomView()
// RVA 0x5671E00-0x5671E10
bool __fastcall Photon_Pun_PhotonView__get_IsRoomView(__int64 a1)
{
  return *(_DWORD *)(a1 + 120) == 0;
}


// ===== Photon.Pun.PhotonView :: public void set_OwnerActorNr(int value)
// RVA 0x5671E10-0x5672020
__int64 __fastcall Photon_Pun_PhotonView__set_OwnerActorNr(__int64 result, unsigned int a2)
{
  __int64 v3; // x19
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x1
  __int64 v9; // x0
  int v10; // w22
  __int64 LocalPlayer; // x0
  bool v12; // w8
  __int64 v13; // x8
  int v14; // w25
  unsigned int v15; // w22
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x24
  __int64 v20; // x23
  __int64 v21; // x9
  int *v22; // x10
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x1

  v3 = result;
  if ( (unk_6E3F910 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_IOnPhotonViewOwnerChange_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IOnPhotonViewOwnerChange__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IOnPhotonViewOwnerChange__get_Item__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F910 = 1;
  }
  if ( a2 != 0 && *(_DWORD *)(v3 + 136) == a2 )
    return result;
  v4 = v3 + 128;
  v5 = *(_QWORD *)(v3 + 128);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__get_CurrentRoom();
  if ( v6 != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__get_CurrentRoom();
    if ( v7 == 0 )
      goto LABEL_36;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v7 + 472LL))(
           v7,
           a2,
           1,
           *(_QWORD *)(*(_QWORD *)v7 + 480LL));
  }
  else
  {
    v8 = 0;
  }
  *(_QWORD *)v4 = v8;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v3 + 128);
  if ( *(_QWORD *)v4 != 0 )
    a2 = *(_DWORD *)(*(_QWORD *)v4 + 24LL);
  v9 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  *(_DWORD *)(v3 + 136) = a2;
  if ( *(_DWORD *)(v9 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( Photon_Pun_PhotonNetwork__get_LocalPlayer() == 0 )
  {
    v12 = false;
    goto LABEL_23;
  }
  v10 = *(_DWORD *)(v3 + 136);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  LocalPlayer = Photon_Pun_PhotonNetwork__get_LocalPlayer();
  if ( LocalPlayer == 0 )
  {
LABEL_36:
    v24 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_PhotonView__set_ControllerActorNr(v24, v25);
  }
  v12 = v10 == *(_DWORD *)(LocalPlayer + 24);
LABEL_23:
  *(_BYTE *)(v3 + 124) = v12;
  result = Photon_Pun_PhotonView__UpdateCallbackLists(v3);
  v13 = *(_QWORD *)(v3 + 176);
  if ( v13 != 0 )
  {
    v14 = *(_DWORD *)(v13 + 24);
    if ( v14 >= 1 )
    {
      v15 = 0;
      while ( 1 )
      {
        v16 = *(_QWORD *)(v3 + 176);
        if ( v16 == 0 )
          goto LABEL_36;
        v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                v16,
                v15,
                M_Method_System_Collections_Generic_List_IOnPhotonViewOwnerChange__get_Item__);
        if ( v17 == 0 )
          goto LABEL_36;
        v18 = *(_QWORD *)v17;
        v19 = *(_QWORD *)v4;
        v20 = v17;
        v21 = *(unsigned __int16 *)(*(_QWORD *)v17 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v17 + 302LL) != 0 )
        {
          v22 = (int *)(*(_QWORD *)(v18 + 176) + 8LL);
          while ( *((_QWORD *)v22 - 1) != M_Photon_Pun_IOnPhotonViewOwnerChange_TypeInfo )
          {
            --v21;
            v22 += 4;
            if ( v21 == 0 )
              goto LABEL_32;
          }
          v23 = v18 + 16LL * *v22 + 312;
        }
        else
        {
LABEL_32:
          v23 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                  v17,
                  M_Photon_Pun_IOnPhotonViewOwnerChange_TypeInfo,
                  0);
        }
        result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))v23)(v20, v19, v5, *(_QWORD *)(v23 + 8));
        if ( ++v15 == v14 )
          return result;
      }
    }
  }
  return result;
}


// ===== Photon.Pun.PhotonView :: public void set_ControllerActorNr(int value)
// RVA 0x5672020-0x5672260
void __fastcall Photon_Pun_PhotonView__set_ControllerActorNr(__int64 a1, unsigned int a2)
{
  __int64 *v4; // x20
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x1
  __int64 v9; // x8
  __int64 v10; // x0
  __int64 v11; // x0
  int v12; // w22
  __int64 LocalPlayer; // x0
  bool v14; // w8
  __int64 v15; // x9
  __int64 v16; // x8
  int v17; // w25
  unsigned int v18; // w22
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 v22; // x24
  __int64 v23; // x23
  __int64 v24; // x9
  int *v25; // x10
  __int64 v26; // x0

  if ( (unk_6E3F911 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_IOnPhotonViewControllerChange_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IOnPhotonViewControllerChange__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IOnPhotonViewControllerChange__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F911 = 1;
  }
  v4 = (__int64 *)(a1 + 112);
  v5 = *(_QWORD *)(a1 + 112);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__get_CurrentRoom();
  if ( v6 != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__get_CurrentRoom();
    if ( v7 == 0 )
      goto LABEL_39;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v7 + 472LL))(
           v7,
           a2,
           1,
           *(_QWORD *)(*(_QWORD *)v7 + 480LL));
  }
  else
  {
    v8 = 0;
  }
  *v4 = v8;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 112);
  v9 = *v4;
  if ( *v4 != 0 )
  {
    if ( *(_BYTE *)(v9 + 48) == 0 )
      goto LABEL_16;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__get_MasterClient();
    *v4 = v10;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 112, v10);
    v9 = *v4;
    if ( *v4 != 0 )
LABEL_16:
      a2 = *(_DWORD *)(v9 + 24);
  }
  v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  *(_DWORD *)(a1 + 140) = a2;
  if ( *(_DWORD *)(v11 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( Photon_Pun_PhotonNetwork__get_LocalPlayer() == 0 )
  {
    v14 = false;
    goto LABEL_25;
  }
  v12 = *(_DWORD *)(a1 + 140);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  LocalPlayer = Photon_Pun_PhotonNetwork__get_LocalPlayer();
  if ( LocalPlayer == 0 )
  {
LABEL_39:
    ((void (*)(void))unk_2D83BE0)();
    Photon_Pun_PhotonHandler__OnFriendListUpdate();
    return;
  }
  v14 = v12 == *(_DWORD *)(LocalPlayer + 24);
LABEL_25:
  v15 = *(_QWORD *)(a1 + 112);
  *(_BYTE *)(a1 + 104) = v14;
  if ( v15 != v5 )
  {
    Photon_Pun_PhotonView__UpdateCallbackLists(a1);
    v16 = *(_QWORD *)(a1 + 184);
    if ( v16 != 0 )
    {
      v17 = *(_DWORD *)(v16 + 24);
      if ( v17 >= 1 )
      {
        v18 = 0;
        while ( 1 )
        {
          v19 = *(_QWORD *)(a1 + 184);
          if ( v19 == 0 )
            goto LABEL_39;
          v20 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                  v19,
                  v18,
                  M_Method_System_Collections_Generic_List_IOnPhotonViewControllerChange__get_Item__);
          if ( v20 == 0 )
            goto LABEL_39;
          v21 = *(_QWORD *)v20;
          v22 = *v4;
          v23 = v20;
          v24 = *(unsigned __int16 *)(*(_QWORD *)v20 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)v20 + 302LL) != 0 )
          {
            v25 = (int *)(*(_QWORD *)(v21 + 176) + 8LL);
            while ( *((_QWORD *)v25 - 1) != M_Photon_Pun_IOnPhotonViewControllerChange_TypeInfo )
            {
              --v24;
              v25 += 4;
              if ( v24 == 0 )
                goto LABEL_35;
            }
            v26 = v21 + 16LL * *v25 + 312;
          }
          else
          {
LABEL_35:
            v26 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                    v20,
                    M_Photon_Pun_IOnPhotonViewControllerChange_TypeInfo,
                    0);
          }
          (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))v26)(v23, v22, v5, *(_QWORD *)(v26 + 8));
          if ( ++v18 == v17 )
            return;
        }
      }
    }
  }
}


// ===== Photon.Pun.PhotonView :: internal void RebuildControllerCache(bool ownerHasChanged = False)
// RVA 0x5672744-0x56727CC
void __fastcall Photon_Pun_PhotonView__RebuildControllerCache(__int64 a1)
{
  unsigned int v2; // w1
  __int64 v3; // x8
  __int64 v4; // x0

  if ( (unk_6E3F913 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F913 = 1;
  }
  if ( *(_DWORD *)(a1 + 140) == 0
    || (v2 = *(_DWORD *)(a1 + 136)) == 0
    || (v3 = *(_QWORD *)(a1 + 128)) == 0
    || *(_BYTE *)(v3 + 48) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__get_MasterClient();
    if ( v4 != 0 )
      v2 = *(_DWORD *)(v4 + 24);
    else
      v2 = -1;
  }
  Photon_Pun_PhotonView__set_ControllerActorNr(a1, v2);
}


// ===== Photon.Pun.PhotonView :: public void set_ViewID(int value)
// RVA 0x567BC28-0x567BD74
void __fastcall Photon_Pun_PhotonView__set_ViewID(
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
  int v12; // w8
  __int64 v13; // x0
  __int64 v14; // x0
  unsigned int v15; // w1
  __int64 v16; // x1
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7

  if ( (unk_6E3F912 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Changing_a_ViewID_while_it_s_in_use_is_not_possible__except_);
    unk_6E3F912 = 1;
  }
  v12 = *(_DWORD *)(a1 + 148);
  if ( a2 != 0 )
  {
    if ( v12 != 0 )
    {
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(a1 + 148, 0);
      ((void (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
        StringLiteral_Changing_a_ViewID_while_it_s_in_use_is_not_possible__except_,
        v13,
        0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      JUMPOUT(0x62A6F24);
    }
  }
  else if ( v12 != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__LocalCleanPhotonView(a1);
  }
  v14 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  *(_DWORD *)(a1 + 148) = a2;
  if ( *(_DWORD *)(v14 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v14 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v15 = a2 / *(_DWORD *)(*(_QWORD *)(v14 + 184) + 16LL);
  *(_DWORD *)(a1 + 120) = v15;
  Photon_Pun_PhotonView__set_OwnerActorNr(a1, v15);
  Photon_Pun_PhotonView__set_ControllerActorNr(a1, *(_DWORD *)(a1 + 120));
  Photon_Pun_PhotonView__RebuildControllerCache(a1);
  if ( a2 != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Pun_PhotonNetwork__RegisterPhotonView(a1, v16, v17, v18, v19, v20, v21, v22, a9, a10);
  }
}


// ===== Photon.Pun.PhotonView :: internal void ResetPhotonView(bool resetOwner)
// RVA 0x5680EF8-0x5680F04
void __fastcall Photon_Pun_PhotonView__ResetPhotonView(__int64 a1)
{
  *(_QWORD *)(a1 + 48) = 0;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Pun.PhotonView :: public int get_Prefix()
// RVA 0x5682984-0x5682A14
__int64 __fastcall Photon_Pun_PhotonView__get_Prefix(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x0
  __int64 v4; // x8

  if ( (unk_6E3F90F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F90F = 1;
  }
  result = *(unsigned int *)(a1 + 36);
  if ( (_DWORD)result == -1 )
  {
    v3 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v3 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v4 = *(_QWORD *)(v3 + 184);
    if ( *(_QWORD *)(v4 + 8) != 0 )
    {
      if ( *(_DWORD *)(v3 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v4 = *(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL);
      }
      result = *(unsigned __int8 *)(v4 + 208);
      *(_DWORD *)(a1 + 36) = result;
    }
    else
    {
      return *(unsigned int *)(a1 + 36);
    }
  }
  return result;
}


// ===== Photon.Pun.PhotonView :: public void RefreshRpcMonoBehaviourCache()
// RVA 0x5682A14-0x5682A6C
void __fastcall Photon_Pun_PhotonView__RefreshRpcMonoBehaviourCache(__int64 a1)
{
  if ( (unk_6E3F91E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponents_MonoBehaviour___);
    unk_6E3F91E = 1;
  }
  *(_QWORD *)(a1 + 96) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponents_object__0)(
                           a1,
                           M_Method_UnityEngine_Component_GetComponents_MonoBehaviour___);
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Pun.PhotonView :: public void OnPreNetDestroy(PhotonView rootView)
// RVA 0x5683194-0x56832B0
__int64 __fastcall Photon_Pun_PhotonView__OnPreNetDestroy(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x8
  int v6; // w23
  unsigned int v7; // w21
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v11; // x22
  __int64 v12; // x9
  int *v13; // x10
  __int64 v14; // x0
  __int64 v15; // x0

  if ( (unk_6E3F914 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_IOnPhotonViewPreNetDestroy_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IOnPhotonViewPreNetDestroy__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IOnPhotonViewPreNetDestroy__get_Item__);
    unk_6E3F914 = 1;
  }
  result = Photon_Pun_PhotonView__UpdateCallbackLists(a1);
  v5 = *(_QWORD *)(a1 + 168);
  if ( v5 != 0 )
  {
    v6 = *(_DWORD *)(v5 + 24);
    if ( v6 >= 1 )
    {
      v7 = 0;
      while ( 1 )
      {
        v8 = *(_QWORD *)(a1 + 168);
        if ( v8 == 0 )
          break;
        v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
               v8,
               v7,
               M_Method_System_Collections_Generic_List_IOnPhotonViewPreNetDestroy__get_Item__);
        if ( v9 == 0 )
          break;
        v10 = *(_QWORD *)v9;
        v11 = v9;
        v12 = *(unsigned __int16 *)(*(_QWORD *)v9 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v9 + 302LL) != 0 )
        {
          v13 = (int *)(*(_QWORD *)(v10 + 176) + 8LL);
          while ( *((_QWORD *)v13 - 1) != M_Photon_Pun_IOnPhotonViewPreNetDestroy_TypeInfo )
          {
            --v12;
            v13 += 4;
            if ( v12 == 0 )
              goto LABEL_12;
          }
          v14 = v10 + 16LL * *v13 + 312;
        }
        else
        {
LABEL_12:
          v14 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                  v9,
                  M_Photon_Pun_IOnPhotonViewPreNetDestroy_TypeInfo,
                  0);
        }
        result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))v14)(v11, a2, *(_QWORD *)(v14 + 8));
        if ( ++v7 == v6 )
          return result;
      }
      v15 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Pun_PhotonNetwork__LocalCleanPhotonView(v15);
    }
  }
  return result;
}


// ===== Photon.Pun.PhotonView :: public void SerializeView(PhotonStream stream, PhotonMessageInfo info)
// RVA 0x5684DD4-0x5684EF4
__int64 __fastcall Photon_Pun_PhotonView__SerializeView(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int64 a10)
{
  __int64 result; // x0
  unsigned int i; // w22
  __int64 v15; // x23
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x8

  if ( (unk_6E3F91A & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Component__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Component__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3F91A = 1;
  }
  result = *(_QWORD *)(a1 + 88);
  if ( result != 0 && *(int *)(result + 24) >= 1 )
  {
    for ( i = 0; (signed int)i < *(_DWORD *)(result + 24); ++i )
    {
      v15 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v15, 0, 0) & 1) != 0 )
      {
        v16 = *(_QWORD *)(a1 + 88);
        if ( v16 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                v16,
                i,
                M_Method_System_Collections_Generic_List_Component__get_Item__);
        v18 = *((_QWORD *)a3 + 2);
        a9 = *a3;
        a10 = v18;
        Photon_Pun_PhotonView__SerializeComponent(v17, v17, a2, &a9);
      }
      result = *(_QWORD *)(a1 + 88);
      if ( result == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
    }
  }
  return result;
}


// ===== Photon.Pun.PhotonView :: public void DeserializeView(PhotonStream stream, PhotonMessageInfo info)
// RVA 0x5685CAC-0x5685DB8
__int64 __fastcall Photon_Pun_PhotonView__DeserializeView(__int64 a1)
{
  __int64 result; // x0
  int i; // w22
  __int64 v4; // x23

  if ( (unk_6E3F91B & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Component__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Component__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3F91B = 1;
  }
  result = *(_QWORD *)(a1 + 88);
  if ( result != 0 && *(int *)(result + 24) >= 1 )
  {
    for ( i = 0; i < *(_DWORD *)(result + 24); ++i )
    {
      v4 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0 )
        Photon_Pun_PhotonView__DeserializeComponent();
      result = *(_QWORD *)(a1 + 88);
      if ( result == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
    }
  }
  return result;
}


// ===== Photon.Pun.PhotonView :: public bool get_IsOwnerActive()
// RVA 0x5687CB8-0x5687CD8
bool __fastcall Photon_Pun_PhotonView__get_IsOwnerActive(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(_QWORD *)(a1 + 128);
  return v1 != 0 && *(_BYTE *)(v1 + 48) == 0;
}


// ===== Photon.Pun.PhotonView :: public void set_Prefix(int value)
// RVA 0x5688D38-0x5688D40
__int64 __fastcall Photon_Pun_PhotonView__set_Prefix(__int64 result, int a2)
{
  *(_DWORD *)(result + 36) = a2;
  return result;
}


// ===== Photon.Pun.PhotonView :: public object[] get_InstantiationData()
// RVA 0x5688D40-0x5688D48
__int64 __fastcall Photon_Pun_PhotonView__get_InstantiationData(__int64 a1)
{
  return *(_QWORD *)(a1 + 40);
}


// ===== Photon.Pun.PhotonView :: protected internal void set_InstantiationData(object[] value)
// RVA 0x5688D48-0x5688D50
void __fastcall Photon_Pun_PhotonView__set_InstantiationData(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 40) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Pun.PhotonView :: public bool get_IsSceneView()
// RVA 0x5688D50-0x5688D60
bool __fastcall Photon_Pun_PhotonView__get_IsSceneView(__int64 a1)
{
  return *(_DWORD *)(a1 + 120) == 0;
}


// ===== Photon.Pun.PhotonView :: public bool get_IsMine()
// RVA 0x5688D60-0x5688D68
__int64 __fastcall Photon_Pun_PhotonView__get_IsMine(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 104);
}


// ===== Photon.Pun.PhotonView :: private void set_IsMine(bool value)
// RVA 0x5688D68-0x5688D70
__int64 __fastcall Photon_Pun_PhotonView__set_IsMine(__int64 result, char a2)
{
  *(_BYTE *)(result + 104) = a2;
  return result;
}


// ===== Photon.Pun.PhotonView :: public bool get_AmController()
// RVA 0x5688D70-0x5688D78
__int64 __fastcall Photon_Pun_PhotonView__get_AmController(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 104);
}


// ===== Photon.Pun.PhotonView :: public Player get_Controller()
// RVA 0x5688D78-0x5688D80
__int64 __fastcall Photon_Pun_PhotonView__get_Controller(__int64 a1)
{
  return *(_QWORD *)(a1 + 112);
}


// ===== Photon.Pun.PhotonView :: private void set_Controller(Player value)
// RVA 0x5688D80-0x5688D88
void __fastcall Photon_Pun_PhotonView__set_Controller(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 112) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Pun.PhotonView :: public int get_CreatorActorNr()
// RVA 0x5688D88-0x5688D90
__int64 __fastcall Photon_Pun_PhotonView__get_CreatorActorNr(__int64 a1)
{
  return *(unsigned int *)(a1 + 120);
}


// ===== Photon.Pun.PhotonView :: private void set_CreatorActorNr(int value)
// RVA 0x5688D90-0x5688D98
__int64 __fastcall Photon_Pun_PhotonView__set_CreatorActorNr(__int64 result, int a2)
{
  *(_DWORD *)(result + 120) = a2;
  return result;
}


// ===== Photon.Pun.PhotonView :: public bool get_AmOwner()
// RVA 0x5688D98-0x5688DA0
__int64 __fastcall Photon_Pun_PhotonView__get_AmOwner(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 124);
}


// ===== Photon.Pun.PhotonView :: private void set_AmOwner(bool value)
// RVA 0x5688DA0-0x5688DA8
__int64 __fastcall Photon_Pun_PhotonView__set_AmOwner(__int64 result, char a2)
{
  *(_BYTE *)(result + 124) = a2;
  return result;
}


// ===== Photon.Pun.PhotonView :: public Player get_Owner()
// RVA 0x5688DA8-0x5688DB0
__int64 __fastcall Photon_Pun_PhotonView__get_Owner(__int64 a1)
{
  return *(_QWORD *)(a1 + 128);
}


// ===== Photon.Pun.PhotonView :: private void set_Owner(Player value)
// RVA 0x5688DB0-0x5688DB8
void __fastcall Photon_Pun_PhotonView__set_Owner(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 128) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Pun.PhotonView :: public int get_OwnerActorNr()
// RVA 0x5688DB8-0x5688DC0
__int64 __fastcall Photon_Pun_PhotonView__get_OwnerActorNr(__int64 a1)
{
  return *(unsigned int *)(a1 + 136);
}


// ===== Photon.Pun.PhotonView :: private void UpdateCallbackLists()
// RVA 0x5688DC0-0x56890C0
__int64 __fastcall Photon_Pun_PhotonView__UpdateCallbackLists(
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
        char a12)
{
  __int64 result; // x0
  __int64 v14; // x20
  __int64 v15; // x21
  char v16; // w28
  __int64 v17; // x22
  __int64 v18; // x0
  __int64 v19; // x1
  __int64 v20; // x2
  _QWORD *v21; // x8
  __int64 v22; // x22
  __int64 v23; // x0
  __int64 v24; // x22
  __int64 v25; // x0

  if ( (unk_6E3F928 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_IOnPhotonViewControllerChange_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_IOnPhotonViewControllerChange_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_IOnPhotonViewOwnerChange_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_IOnPhotonViewOwnerChange_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_IOnPhotonViewPreNetDestroy_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_IOnPhotonViewPreNetDestroy_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Photon_Pun_PhotonView_RegisterCallback_IOnPhotonViewControllerChange___);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Photon_Pun_PhotonView_RegisterCallback_IOnPhotonViewOwnerChange___);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Photon_Pun_PhotonView_RegisterCallback_IOnPhotonViewPreNetDestroy___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_PhotonView_TryRegisterCallback_IOnPhotonViewControllerChange___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_PhotonView_TryRegisterCallback_IOnPhotonViewOwnerChange___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_PhotonView_TryRegisterCallback_IOnPhotonViewPreNetDestroy___);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_PhotonView_CallbackTargetChange__Dequeue__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_PhotonView_CallbackTargetChange__get_Count__);
    unk_6E3F928 = 1;
  }
  for ( result = *(_QWORD *)(a1 + 160); result != 0; result = *(_QWORD *)(a1 + 160) )
  {
    if ( *(int *)(result + 32) <= 0 )
      return result;
    ((void (__fastcall *)(__int64 *__return_ptr))System_Collections_Generic_Queue_PhotonView_CallbackTargetChange___Dequeue)(&a10);
    v14 = a10;
    v15 = a11;
    v16 = a12;
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Type__op_Equality)(v15, 0, 0) & 1) != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD))Photon_Pun_PhotonView__TryRegisterCallback_object_)(
        a1,
        v14,
        a1 + 168,
        v16 & 1,
        M_Method_Photon_Pun_PhotonView_TryRegisterCallback_IOnPhotonViewPreNetDestroy___);
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD))Photon_Pun_PhotonView__TryRegisterCallback_object_)(
        a1,
        v14,
        a1 + 176,
        v16 & 1,
        M_Method_Photon_Pun_PhotonView_TryRegisterCallback_IOnPhotonViewOwnerChange___);
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD))Photon_Pun_PhotonView__TryRegisterCallback_object_)(
        a1,
        v14,
        a1 + 184,
        v16 & 1,
        M_Method_Photon_Pun_PhotonView_TryRegisterCallback_IOnPhotonViewControllerChange___);
    }
    else
    {
      v17 = M_Photon_Pun_IOnPhotonViewPreNetDestroy_var;
      if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v18 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v17, 0);
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(v15, v18, 0) & 1) != 0 )
      {
        v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                v14,
                M_Photon_Pun_IOnPhotonViewPreNetDestroy_TypeInfo);
        v20 = a1 + 168;
        v21 = &M_Method_Photon_Pun_PhotonView_RegisterCallback_IOnPhotonViewPreNetDestroy___;
      }
      else
      {
        v22 = M_Photon_Pun_IOnPhotonViewOwnerChange_var;
        if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v23 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v22, 0);
        if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(v15, v23, 0) & 1) != 0 )
        {
          v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                  v14,
                  M_Photon_Pun_IOnPhotonViewOwnerChange_TypeInfo);
          v20 = a1 + 176;
          v21 = &M_Method_Photon_Pun_PhotonView_RegisterCallback_IOnPhotonViewOwnerChange___;
        }
        else
        {
          v24 = M_Photon_Pun_IOnPhotonViewControllerChange_var;
          if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v25 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v24, 0);
          if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(v15, v25, 0) & 1) == 0 )
            continue;
          v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                  v14,
                  M_Photon_Pun_IOnPhotonViewControllerChange_TypeInfo);
          v20 = a1 + 184;
          v21 = &M_Method_Photon_Pun_PhotonView_RegisterCallback_IOnPhotonViewControllerChange___;
        }
      }
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD))Photon_Pun_PhotonView__RegisterCallback_object_)(
        a1,
        v19,
        v20,
        v16 & 1,
        *v21);
    }
  }
  return ((__int64 (*)(void))unk_2D83BE0)();
}


// ===== Photon.Pun.PhotonView :: public int get_ControllerActorNr()
// RVA 0x56890C0-0x56890C8
__int64 __fastcall Photon_Pun_PhotonView__get_ControllerActorNr(__int64 a1)
{
  return *(unsigned int *)(a1 + 140);
}


// ===== Photon.Pun.PhotonView :: public int get_ViewID()
// RVA 0x56890C8-0x56890D0
__int64 __fastcall Photon_Pun_PhotonView__get_ViewID(__int64 a1)
{
  return *(unsigned int *)(a1 + 148);
}


// ===== Photon.Pun.PhotonView :: protected internal void Awake()
// RVA 0x56890D0-0x5689104
__int64 __fastcall Photon_Pun_PhotonView__Awake(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x19
  __int64 v10; // x30
  __int64 v11; // x1
  __int64 v12; // x19

  if ( *(_DWORD *)(result + 148) == 0 )
  {
    *(&a9 - 2) = v10;
    *(&a9 - 1) = v9;
    v11 = *(unsigned int *)(result + 144);
    v12 = result;
    if ( (_DWORD)v11 != 0 )
      Photon_Pun_PhotonView__set_ViewID(result, v11, a3, a4, a5, a6, a7, a8);
    return Photon_Pun_PhotonView__FindObservables(v12, 0);
  }
  return result;
}


// ===== Photon.Pun.PhotonView :: public void FindObservables(bool force = False)
// RVA 0x5689104-0x5689258
__int64 __fastcall Photon_Pun_PhotonView__FindObservables(__int64 result, char a2)
{
  __int64 v3; // x20
  __int64 v4; // x8
  int v5; // w2
  int v6; // w9
  __int64 v7; // x22

  v3 = result;
  if ( (unk_6E3F919 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Component__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Component___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Component__TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Photon_Pun_NestedComponentUtilities_GetNestedComponentsInChildren_Component__IPunObservable__PhotonView___);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_NestedComponentUtilities_TypeInfo);
    unk_6E3F919 = 1;
  }
  if ( (a2 & 1) != 0 || *(_DWORD *)(v3 + 84) != 0 )
  {
    v4 = *(_QWORD *)(v3 + 88);
    if ( v4 != 0 )
    {
      v5 = *(_DWORD *)(v4 + 24);
      v6 = *(_DWORD *)(v4 + 28) + 1;
      *(_DWORD *)(v4 + 24) = 0;
      *(_DWORD *)(v4 + 28) = v6;
      if ( v5 >= 1 )
        ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v4 + 16), 0);
    }
    else
    {
      v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Component__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
        v7,
        M_Method_System_Collections_Generic_List_Component___ctor__);
      *(_QWORD *)(v3 + 88) = v7;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 88, v7);
    }
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v3, 0);
    if ( *(_DWORD *)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x35615EC);
  }
  return result;
}


// ===== Photon.Pun.PhotonView :: protected internal void OnDestroy()
// RVA 0x5689258-0x56893AC
__int64 __fastcall Photon_Pun_PhotonView__OnDestroy(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  v1 = result;
  if ( (unk_6E3F915 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ConnectionHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___got_destroyed_by_engine__This_is_OK_when_loading_levels__O);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PUN_instantiated__);
    unk_6E3F915 = 1;
  }
  if ( *(_BYTE *)(v1 + 157) == 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = Photon_Pun_PhotonNetwork__LocalCleanPhotonView(v1);
    if ( (result & 1) != 0
      && *(int *)(v1 + 152) >= 1
      && **(_BYTE **)(M_Photon_Realtime_ConnectionHandler_TypeInfo + 184LL) == 0 )
    {
      result = M_Photon_Pun_PhotonNetwork_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        result = M_Photon_Pun_PhotonNetwork_TypeInfo;
      }
      if ( *(int *)(*(_QWORD *)(result + 184) + 36LL) >= 1 )
      {
        v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v1, 0);
        if ( v2 != 0 )
        {
          v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v2, 0);
          ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
            StringLiteral_PUN_instantiated__,
            v3,
            StringLiteral___got_destroyed_by_engine__This_is_OK_when_loading_levels__O,
            0);
          if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
          JUMPOUT(0x62A9188);
        }
        v4 = ((__int64 (*)(void))unk_2D83BE0)();
        return Photon_Pun_PhotonView__RequestOwnership(v4);
      }
    }
  }
  return result;
}


// ===== Photon.Pun.PhotonView :: public void RequestOwnership()
// RVA 0x56893AC-0x56895BC
__int64 __fastcall Photon_Pun_PhotonView__RequestOwnership(
        _DWORD *a1,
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
  int v12; // w20
  int v13; // w19
  __int64 result; // x0
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x19
  __int64 v20; // x0

  if ( (unk_6E3F916 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___viewId__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Attempting_to_RequestOwnership_of_GameObject__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___but_PhotonView_OwnershipTransfer_is_set_to_Fixed_);
    unk_6E3F916 = 1;
  }
  v11 = a1[20];
  HIDWORD(a10) = 0;
  if ( v11 != 0 )
  {
    v12 = a1[37];
    v13 = a1[34];
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return Photon_Pun_PhotonNetwork__RequestOwnership(v12, v13);
  }
  result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( *(int *)(*(_QWORD *)(result + 184) + 36LL) >= 1 )
  {
    v15 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
    if ( v15 != 0 )
    {
      v16 = v15;
      if ( *(_DWORD *)(v15 + 24) != 0 )
      {
        *(_QWORD *)(v15 + 32) = StringLiteral_Attempting_to_RequestOwnership_of_GameObject__;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v15 + 32);
        v17 = ((__int64 (__fastcall *)(_DWORD *, _QWORD))UnityEngine_Object__get_name)(a1, 0);
        if ( (*(_DWORD *)(v16 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v16 + 40) = v17;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 40, v17);
          if ( *(_DWORD *)(v16 + 24) > 2u )
          {
            *(_QWORD *)(v16 + 48) = StringLiteral___viewId__;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 48);
            HIDWORD(a10) = a1[37];
            v18 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
            if ( (*(_DWORD *)(v16 + 24) & 0xFFFFFFFC) != 0 )
            {
              *(_QWORD *)(v16 + 56) = v18;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 56, v18);
              if ( *(_DWORD *)(v16 + 24) > 4u )
              {
                *(_QWORD *)(v16 + 64) = StringLiteral___but_PhotonView_OwnershipTransfer_is_set_to_Fixed_;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 64);
                v19 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v16, 0);
                if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
                return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v19, 0);
              }
            }
          }
        }
      }
      v15 = ((__int64 (*)(void))unk_2D83BE8)();
    }
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
    return Photon_Pun_PhotonView__TransferOwnership(v20);
  }
  return result;
}


// ===== Photon.Pun.PhotonView :: public void TransferOwnership(Player newOwner)
// RVA 0x56895BC-0x56897B4
__int64 __fastcall Photon_Pun_PhotonView__TransferOwnership(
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
  __int64 v12; // x1
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x19
  __int64 result; // x0

  if ( (unk_6E3F917 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___viewId__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___but_provided_Player_newOwner_is_null_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Attempting_to_TransferOwnership_of_GameObject__);
    unk_6E3F917 = 1;
  }
  HIDWORD(a10) = 0;
  if ( a2 != 0 )
  {
    v12 = *(unsigned int *)(a2 + 24);
    v13 = a1;
    return Photon_Pun_PhotonView__TransferOwnership_0(v13, v12);
  }
  result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( *(int *)(*(_QWORD *)(result + 184) + 36LL) >= 1 )
  {
    v14 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
    if ( v14 != 0 )
    {
      v15 = v14;
      if ( *(_DWORD *)(v14 + 24) != 0 )
      {
        *(_QWORD *)(v14 + 32) = StringLiteral_Attempting_to_TransferOwnership_of_GameObject__;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v14 + 32);
        v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
        if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v15 + 40) = v16;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 40, v16);
          if ( *(_DWORD *)(v15 + 24) > 2u )
          {
            *(_QWORD *)(v15 + 48) = StringLiteral___viewId__;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v15 + 48);
            HIDWORD(a10) = *(_DWORD *)(a1 + 148);
            v17 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
            if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFFC) != 0 )
            {
              *(_QWORD *)(v15 + 56) = v17;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 56, v17);
              if ( *(_DWORD *)(v15 + 24) > 4u )
              {
                *(_QWORD *)(v15 + 64) = StringLiteral___but_provided_Player_newOwner_is_null_;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v15 + 64);
                v18 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v15, 0);
                if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
                return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v18, 0);
              }
            }
          }
        }
      }
      v14 = ((__int64 (*)(void))unk_2D83BE8)();
    }
    v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
    return Photon_Pun_PhotonView__TransferOwnership_0(v13, v12);
  }
  return result;
}


// ===== Photon.Pun.PhotonView :: public void TransferOwnership(int newOwnerId)
// RVA 0x56897B4-0x5689AD4
__int64 __fastcall Photon_Pun_PhotonView__TransferOwnership_0(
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
  int v12; // w8
  int v13; // w19
  __int64 result; // x0
  int v15; // w8
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x0
  _QWORD *v20; // x8
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x19
  __int64 v24; // x0
  __int64 v25; // x1
  __int64 v26; // x2
  __int64 v27; // x3

  if ( (unk_6E3F918 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___viewId__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__without_the_authority_to_do_so__TransferOwnership_is_not_al);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Attempting_to_TransferOwnership_of_GameObject__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__without_the_authority_to_do_so__PhotonView_OwnershipTransfe);
    unk_6E3F918 = 1;
  }
  v12 = *(_DWORD *)(a1 + 80);
  HIDWORD(a10) = 0;
  if ( v12 == 1 || v12 == 2 && *(_BYTE *)(a1 + 104) != 0 )
  {
    v13 = *(_DWORD *)(a1 + 148);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return Photon_Pun_PhotonNetwork__TransferOwnership(v13, a2);
  }
  result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( *(int *)(*(_QWORD *)(result + 184) + 36LL) >= 1 )
  {
    v15 = *(_DWORD *)(a1 + 80);
    if ( v15 == 2 )
    {
      v16 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
      if ( v16 != 0 )
      {
        v17 = v16;
        if ( *(_DWORD *)(v16 + 24) != 0 )
        {
          *(_QWORD *)(v16 + 32) = StringLiteral_Attempting_to_TransferOwnership_of_GameObject__;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 32);
          v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
          if ( (*(_DWORD *)(v17 + 24) & 0xFFFFFFFE) != 0 )
          {
            *(_QWORD *)(v17 + 40) = v21;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 40, v21);
            if ( *(_DWORD *)(v17 + 24) > 2u )
            {
              *(_QWORD *)(v17 + 48) = StringLiteral___viewId__;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v17 + 48);
              HIDWORD(a10) = *(_DWORD *)(a1 + 148);
              v22 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
              if ( (*(_DWORD *)(v17 + 24) & 0xFFFFFFFC) != 0 )
              {
                *(_QWORD *)(v17 + 56) = v22;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 56, v22);
                if ( *(_DWORD *)(v17 + 24) > 4u )
                {
                  v20 = &StringLiteral__without_the_authority_to_do_so__PhotonView_OwnershipTransfe;
                  goto LABEL_28;
                }
              }
            }
          }
        }
        goto LABEL_32;
      }
    }
    else
    {
      if ( v15 != 0 )
        return result;
      v16 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
      if ( v16 != 0 )
      {
        v17 = v16;
        if ( *(_DWORD *)(v16 + 24) != 0 )
        {
          *(_QWORD *)(v16 + 32) = StringLiteral_Attempting_to_TransferOwnership_of_GameObject__;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 32);
          v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
          if ( (*(_DWORD *)(v17 + 24) & 0xFFFFFFFE) != 0 )
          {
            *(_QWORD *)(v17 + 40) = v18;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 40, v18);
            if ( *(_DWORD *)(v17 + 24) > 2u )
            {
              *(_QWORD *)(v17 + 48) = StringLiteral___viewId__;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v17 + 48);
              HIDWORD(a10) = *(_DWORD *)(a1 + 148);
              v19 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
              if ( (*(_DWORD *)(v17 + 24) & 0xFFFFFFFC) != 0 )
              {
                *(_QWORD *)(v17 + 56) = v19;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 56, v19);
                if ( *(_DWORD *)(v17 + 24) > 4u )
                {
                  v20 = &StringLiteral__without_the_authority_to_do_so__TransferOwnership_is_not_al;
LABEL_28:
                  *(_QWORD *)(v17 + 64) = *v20;
                  ((void (__fastcall *)(__int64))unk_2D838E4)(v17 + 64);
                  v23 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v17, 0);
                  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
                    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
                  return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v23, 0);
                }
              }
            }
          }
        }
LABEL_32:
        v16 = ((__int64 (*)(void))unk_2D83BE8)();
      }
    }
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
    return Photon_Pun_PhotonView__SerializeComponent(v24, v25, v26, v27);
  }
  return result;
}


// ===== Photon.Pun.PhotonView :: protected internal void SerializeComponent(Component component, PhotonStream stream, PhotonMessageInfo info)
// RVA 0x5689AD4-0x5689CA8
__int64 __fastcall Photon_Pun_PhotonView__SerializeComponent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int64 a12)
{
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x21
  __int64 v18; // x9
  int *v19; // x10
  __int64 v20; // x0
  __int64 v21; // x19
  __int64 v22; // x21
  __int64 v23; // x0
  __int64 v24; // x22
  __int64 v25; // x3
  __int64 (__fastcall *v26)(__int64, __int64, __int128 *, _QWORD); // x9
  __int64 v28; // x0
  __int128 v29; // [xsp+0h] [xbp+0h]
  __int64 v30; // [xsp+10h] [xbp+10h]

  if ( (unk_6E3F91D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_IPunObservable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__does_not__It_is_Type__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Observed_scripts_have_to_implement_IPunObservable__);
    unk_6E3F91D = 1;
  }
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, M_Photon_Pun_IPunObservable_TypeInfo);
  if ( v15 != 0 )
  {
    v16 = *(_QWORD *)v15;
    v17 = v15;
    v18 = *(unsigned __int16 *)(*(_QWORD *)v15 + 302LL);
    v29 = *a4;
    v30 = *((_QWORD *)a4 + 2);
    if ( *(_WORD *)(*(_QWORD *)v15 + 302LL) != 0 )
    {
      v19 = (int *)(*(_QWORD *)(v16 + 176) + 8LL);
      while ( *((_QWORD *)v19 - 1) != M_Photon_Pun_IPunObservable_TypeInfo )
      {
        --v18;
        v19 += 4;
        if ( v18 == 0 )
          goto LABEL_8;
      }
      v20 = v16 + 16LL * *v19 + 312;
    }
    else
    {
LABEL_8:
      v20 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(v15, M_Photon_Pun_IPunObservable_TypeInfo, 0);
    }
    v26 = *(__int64 (__fastcall **)(__int64, __int64, __int128 *, _QWORD))v20;
    a11 = v29;
    a12 = v30;
    return v26(v17, a3, &a11, *(_QWORD *)(v20 + 8));
  }
  else
  {
    if ( a2 != 0 )
    {
      v21 = StringLiteral_Observed_scripts_have_to_implement_IPunObservable__;
      v22 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 360LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 368LL));
      v23 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(a2, 0);
      v24 = StringLiteral__does_not__It_is_Type__;
      if ( v23 != 0 )
        v25 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 360LL))(
                v23,
                *(_QWORD *)(*(_QWORD *)v23 + 368LL));
      else
        v25 = 0;
      ((void (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_String__Concat_5)(v21, v22, v24, v25, 0);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a2, 0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      JUMPOUT(0x62A99F8);
    }
    v28 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_PhotonView__DeserializeComponent(v28);
  }
}


// ===== Photon.Pun.PhotonView :: protected internal void DeserializeComponent(Component component, PhotonStream stream, PhotonMessageInfo info)
// RVA 0x5689CA8-0x5689E7C
__int64 __fastcall Photon_Pun_PhotonView__DeserializeComponent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int64 a12)
{
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x21
  __int64 v18; // x9
  int *v19; // x10
  __int64 v20; // x0
  __int64 v21; // x19
  __int64 v22; // x21
  __int64 v23; // x0
  __int64 v24; // x22
  __int64 v25; // x3
  __int64 (__fastcall *v26)(__int64, __int64, __int128 *, _QWORD); // x9
  __int64 v28; // x0
  __int64 v29; // x1
  __int64 v30; // x2
  __int64 v31; // x3
  __int64 v32; // x4
  __int128 v33; // [xsp+0h] [xbp+0h]
  __int64 v34; // [xsp+10h] [xbp+10h]

  if ( (unk_6E3F91C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_IPunObservable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__does_not__It_is_Type__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Observed_scripts_have_to_implement_IPunObservable__);
    unk_6E3F91C = 1;
  }
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, M_Photon_Pun_IPunObservable_TypeInfo);
  if ( v15 != 0 )
  {
    v16 = *(_QWORD *)v15;
    v17 = v15;
    v18 = *(unsigned __int16 *)(*(_QWORD *)v15 + 302LL);
    v33 = *a4;
    v34 = *((_QWORD *)a4 + 2);
    if ( *(_WORD *)(*(_QWORD *)v15 + 302LL) != 0 )
    {
      v19 = (int *)(*(_QWORD *)(v16 + 176) + 8LL);
      while ( *((_QWORD *)v19 - 1) != M_Photon_Pun_IPunObservable_TypeInfo )
      {
        --v18;
        v19 += 4;
        if ( v18 == 0 )
          goto LABEL_8;
      }
      v20 = v16 + 16LL * *v19 + 312;
    }
    else
    {
LABEL_8:
      v20 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(v15, M_Photon_Pun_IPunObservable_TypeInfo, 0);
    }
    v26 = *(__int64 (__fastcall **)(__int64, __int64, __int128 *, _QWORD))v20;
    a11 = v33;
    a12 = v34;
    return v26(v17, a3, &a11, *(_QWORD *)(v20 + 8));
  }
  else
  {
    if ( a2 != 0 )
    {
      v21 = StringLiteral_Observed_scripts_have_to_implement_IPunObservable__;
      v22 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 360LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 368LL));
      v23 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(a2, 0);
      v24 = StringLiteral__does_not__It_is_Type__;
      if ( v23 != 0 )
        v25 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 360LL))(
                v23,
                *(_QWORD *)(*(_QWORD *)v23 + 368LL));
      else
        v25 = 0;
      ((void (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_String__Concat_5)(v21, v22, v24, v25, 0);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a2, 0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      JUMPOUT(0x62A99F8);
    }
    v28 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_PhotonView__RPC(v28, v29, v30, v31, v32);
  }
}


// ===== Photon.Pun.PhotonView :: public void RPC(string methodName, RpcTarget target, object[] parameters)
// RVA 0x5689E7C-0x5689EFC
__int64 __fastcall Photon_Pun_PhotonView__RPC(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  if ( (unk_6E3F91F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F91F = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__RPC(a1, a2, a3, 0, a4);
}


// ===== Photon.Pun.PhotonView :: public void RpcSecure(string methodName, RpcTarget target, bool encrypt, object[] parameters)
// RVA 0x5689EFC-0x5689F80
__int64 __fastcall Photon_Pun_PhotonView__RpcSecure(__int64 a1, __int64 a2, unsigned int a3, char a4, __int64 a5)
{
  if ( (unk_6E3F920 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F920 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__RPC(a1, a2, a3, a4 & 1, a5);
}


// ===== Photon.Pun.PhotonView :: public void RPC(string methodName, Player targetPlayer, object[] parameters)
// RVA 0x5689F80-0x568A000
__int64 __fastcall Photon_Pun_PhotonView__RPC_0(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        int a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  if ( (unk_6E3F921 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F921 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__RPC_0(a1, a2, a3, 0, a4, a6, a7, a8, a9, a10, a11, a12, a13, a14);
}


// ===== Photon.Pun.PhotonView :: public void RpcSecure(string methodName, Player targetPlayer, bool encrypt, object[] parameters)
// RVA 0x568A000-0x568A084
__int64 __fastcall Photon_Pun_PhotonView__RpcSecure_0(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        int a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  if ( (unk_6E3F922 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F922 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__RPC_0(a1, a2, a3, a4 & 1, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14);
}


// ===== Photon.Pun.PhotonView :: public static PhotonView Get(Component component)
// RVA 0x568A084-0x568A10C
__int64 __fastcall Photon_Pun_PhotonView__Get(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E3F923 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Photon_Pun_NestedComponentUtilities_GetParentComponent_PhotonView___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_NestedComponentUtilities_TypeInfo);
    unk_6E3F923 = 1;
  }
  if ( a1 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( *(_DWORD *)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_NestedComponentUtilities_TypeInfo);
    JUMPOUT(0x3562BE4);
  }
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonView__Get_0(v2);
}


// ===== Photon.Pun.PhotonView :: public static PhotonView Get(GameObject gameObj)
// RVA 0x568A10C-0x568A194
__int64 __fastcall Photon_Pun_PhotonView__Get_0(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E3F924 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Photon_Pun_NestedComponentUtilities_GetParentComponent_PhotonView___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_NestedComponentUtilities_TypeInfo);
    unk_6E3F924 = 1;
  }
  if ( a1 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(a1, 0);
    if ( *(_DWORD *)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_NestedComponentUtilities_TypeInfo);
    JUMPOUT(0x3562BE4);
  }
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_PhotonView__Find(v2);
}


// ===== Photon.Pun.PhotonView :: public static PhotonView Find(int viewID)
// RVA 0x568A194-0x568A1E8
__int64 __fastcall Photon_Pun_PhotonView__Find(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  if ( (unk_6E3F925 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F925 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__GetPhotonView(a1, a2, a3, a4, a5, a6, a7, a8);
}


// ===== Photon.Pun.PhotonView :: public void AddCallbackTarget(IPhotonViewCallback obj)
// RVA 0x568A1E8-0x568A290
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Pun_PhotonView__AddCallbackTarget(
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
        __int128 a13,
        __int64 a14)
{
  __int64 v16; // x19
  __int64 v17; // x0
  __int64 v19; // x0

  if ( (unk_6E3F926 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_PhotonView_CallbackTargetChange__Enqueue__);
    unk_6E3F926 = 1;
  }
  v16 = *(_QWORD *)(a1 + 160);
  a11 = 0;
  a12 = 0;
  a10 = a2;
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(&a10, a2);
  a11 = 0;
  v17 = ((__int64 (__fastcall *)(__int64 *, _QWORD))unk_2D838E4)(&a11, 0);
  LOBYTE(a12) = 1;
  if ( v16 != 0 )
  {
    a13 = *(_OWORD *)&a10;
    a14 = a12;
    return ((__int64 (__fastcall *)(__int64, __int128 *, _QWORD))System_Collections_Generic_Queue_PhotonView_CallbackTargetChange___Enqueue)(
             v16,
             &a13,
             M_Method_System_Collections_Generic_Queue_PhotonView_CallbackTargetChange__Enqueue__);
  }
  else
  {
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
    return Photon_Pun_PhotonView_CallbackTargetChange___ctor(v19);
  }
}


// ===== PhotonView.CallbackTargetChange :: public void .ctor(IPhotonViewCallback obj, Type type, bool add)
// RVA 0x568A290-0x568A2CC
__int64 __fastcall Photon_Pun_PhotonView_CallbackTargetChange___ctor(_QWORD *a1, __int64 a2, __int64 a3, char a4)
{
  _QWORD *v6; // x21
  __int64 result; // x0

  v6 = a1;
  *a1 = a2;
  ((void (*)(void))unk_2D838E4)();
  v6[1] = a3;
  result = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(++v6, a3);
  *((_BYTE *)v6 + 8) = a4;
  return result;
}


// ===== Photon.Pun.PhotonView :: public void RemoveCallbackTarget(IPhotonViewCallback obj)
// RVA 0x568A2CC-0x568A370
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Pun_PhotonView__RemoveCallbackTarget(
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
        __int128 a13,
        __int64 a14)
{
  __int64 v16; // x19
  __int64 v17; // x0
  __int64 v19; // x0

  if ( (unk_6E3F927 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_PhotonView_CallbackTargetChange__Enqueue__);
    unk_6E3F927 = 1;
  }
  v16 = *(_QWORD *)(a1 + 160);
  a11 = 0;
  a12 = 0;
  a10 = a2;
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(&a10, a2);
  a11 = 0;
  v17 = ((__int64 (__fastcall *)(__int64 *, _QWORD))unk_2D838E4)(&a11, 0);
  LOBYTE(a12) = 0;
  if ( v16 != 0 )
  {
    a13 = *(_OWORD *)&a10;
    a14 = a12;
    return ((__int64 (__fastcall *)(__int64, __int128 *, _QWORD))System_Collections_Generic_Queue_PhotonView_CallbackTargetChange___Enqueue)(
             v16,
             &a13,
             M_Method_System_Collections_Generic_Queue_PhotonView_CallbackTargetChange__Enqueue__);
  }
  else
  {
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
    return Photon_Pun_PhotonView__ToString(v19);
  }
}


// ===== Photon.Pun.PhotonView :: public override string ToString()
// RVA 0x568A370-0x568A628
__int64 __fastcall Photon_Pun_PhotonView__ToString(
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
  __int64 v11; // x19
  __int64 v12; // x0
  __int64 v13; // x21
  __int64 v14; // x0
  __int64 v15; // x21
  char v16; // w0
  __int64 v17; // x21
  __int64 v18; // x22
  __int64 *v19; // x8
  __int64 v20; // x22
  __int64 v21; // x0
  __int64 v22; // x20
  __int64 v24; // x0
  __int64 v25; // x0

  if ( (unk_6E3F929 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_View__0__3__on__1___2_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_lvl);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__scene_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GO__null);
    unk_6E3F929 = 1;
  }
  HIDWORD(a10) = 0;
  v11 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
  LODWORD(a10) = *(_DWORD *)(a1 + 148);
  v12 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
  if ( v11 == 0 )
    goto LABEL_31;
  v13 = v12;
  if ( v12 != 0 )
  {
    v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v12, *(_QWORD *)(*(_QWORD *)v11 + 64LL));
    if ( v14 == 0 )
      goto LABEL_30;
  }
  if ( *(_DWORD *)(v11 + 24) == 0 )
    goto LABEL_29;
  *(_QWORD *)(v11 + 32) = v13;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 32, v13);
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v15, 0, 0);
  v17 = StringLiteral_View__0__3__on__1___2_;
  if ( (v16 & 1) == 0 )
  {
    v18 = StringLiteral_GO__null;
    if ( StringLiteral_GO__null == 0 )
      goto LABEL_15;
    goto LABEL_14;
  }
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( v12 != 0 )
  {
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v12, 0);
    if ( v18 == 0 )
    {
LABEL_15:
      if ( (*(_DWORD *)(v11 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_29;
      *(_QWORD *)(v11 + 40) = v18;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 40, v18);
      if ( *(_DWORD *)(a1 + 120) != 0 )
        v19 = *(__int64 **)(unk_6E4F698 + 184LL);
      else
        v19 = (__int64 *)&StringLiteral__scene_;
      v20 = *v19;
      if ( *v19 != 0 )
      {
        v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v20, *(_QWORD *)(*(_QWORD *)v11 + 64LL));
        if ( v14 == 0 )
          goto LABEL_30;
      }
      if ( *(_DWORD *)(v11 + 24) <= 2u )
        goto LABEL_29;
      *(_QWORD *)(v11 + 48) = v20;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 48, v20);
      if ( (int)Photon_Pun_PhotonView__get_Prefix(a1) <= 0 )
      {
        v22 = StringLiteral_;
        if ( StringLiteral_ == 0 )
          goto LABEL_27;
      }
      else
      {
        HIDWORD(a10) = Photon_Pun_PhotonView__get_Prefix(a1);
        v21 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
        v22 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_lvl, v21, 0);
        if ( v22 == 0 )
        {
LABEL_27:
          if ( (*(_DWORD *)(v11 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v11 + 56) = v22;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 56, v22);
            return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Format_2)(v17, v11, 0);
          }
LABEL_29:
          v14 = ((__int64 (*)(void))unk_2D83BE8)();
          goto LABEL_30;
        }
      }
      v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, *(_QWORD *)(*(_QWORD *)v11 + 64LL));
      if ( v14 != 0 )
        goto LABEL_27;
LABEL_30:
      v24 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v14);
      v12 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v24, 0);
      goto LABEL_31;
    }
LABEL_14:
    v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v18, *(_QWORD *)(*(_QWORD *)v11 + 64LL));
    if ( v14 == 0 )
      goto LABEL_30;
    goto LABEL_15;
  }
LABEL_31:
  v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v12);
  return Photon_Pun_PhotonView___ctor(v25);
}


// ===== Photon.Pun.PhotonView :: public void .ctor()
// RVA 0x568A628-0x568A6C0
void __fastcall Photon_Pun_PhotonView___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20

  if ( (unk_6E3F92A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_PhotonView_CallbackTargetChange___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Queue_PhotonView_CallbackTargetChange__TypeInfo);
    unk_6E3F92A = 1;
  }
  v2 = M_System_Collections_Generic_Queue_PhotonView_CallbackTargetChange__TypeInfo;
  *(_DWORD *)(a1 + 36) = -1;
  *(_DWORD *)(a1 + 72) = 3;
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Queue_PhotonView_CallbackTargetChange____ctor)(
    v3,
    M_Method_System_Collections_Generic_Queue_PhotonView_CallbackTargetChange___ctor__);
  *(_QWORD *)(a1 + 160) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 160, v3);
  JUMPOUT(0x62F49EC);
}


