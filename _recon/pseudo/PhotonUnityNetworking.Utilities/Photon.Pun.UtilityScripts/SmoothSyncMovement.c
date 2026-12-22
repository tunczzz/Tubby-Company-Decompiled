// ===== Photon.Pun.UtilityScripts.SmoothSyncMovement :: public void Awake()
// RVA 0x56B959C-0x56B9794
__int64 __fastcall Photon_Pun_UtilityScripts_SmoothSyncMovement__Awake(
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
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  _QWORD *v14; // x21
  _QWORD *v15; // x22
  _QWORD *v16; // x23
  __int64 photonView; // x0
  __int64 v19; // x0
  __int64 v20; // x20
  __int64 v22; // x0
  __int64 v23; // x19
  __int64 v24; // x0
  __int64 v25; // x20
  int v26; // w1
  __int64 v27; // x20
  __int64 v28; // x0
  __int64 v29; // x0

  if ( (unk_6E3FB32 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Component__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Component__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Component__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Component__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__is_not_observed_by_this_object_s_photonView__OnPhotonSerial);
    unk_6E3FB32 = 1;
  }
  a12 = 0;
  a13 = 0;
  a14 = 0;
  photonView = Photon_Pun_MonoBehaviourPun__get_photonView(a1, 0);
  if ( photonView != 0 )
  {
    v19 = *(_QWORD *)(photonView + 88);
    if ( v19 != 0 )
    {
      v15 = &StringLiteral__is_not_observed_by_this_object_s_photonView__OnPhotonSerial;
      v14 = &M_UnityEngine_Debug_TypeInfo;
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a12,
        v19,
        M_Method_System_Collections_Generic_List_Component__GetEnumerator__);
      a10 = 0;
      a11 = &a12;
      while ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                 &a12,
                 M_Method_System_Collections_Generic_List_Enumerator_Component__MoveNext__)
             & 1) != 0 )
      {
        v20 = a14;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v20, a1, 0) & 1) != 0 )
          return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                   &a12,
                   M_Method_System_Collections_Generic_List_Enumerator_Component__Dispose__);
      }
      ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
        &a12,
        M_Method_System_Collections_Generic_List_Enumerator_Component__Dispose__);
      goto LABEL_12;
    }
  }
  v24 = ((__int64 (*)(void))unk_2D83BE0)();
  v25 = v24;
  if ( v26 != 1 )
  {
LABEL_22:
    ((void (__fastcall *)(__int64 *))unk_2CF2D1C)(&a10);
    v28 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
    v29 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v28);
    return Photon_Pun_UtilityScripts_SmoothSyncMovement__OnPhotonSerializeView(v29);
  }
  v27 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v24);
  a10 = v27;
  ((void (*)(void))__cxa_end_catch)();
  ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(a11, *v16);
  if ( v27 != 0 )
  {
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v27);
    goto LABEL_22;
  }
LABEL_12:
  if ( a1 != 0 )
    v22 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 360LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 368LL));
  else
    v22 = 0;
  v23 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v22, *v15, 0);
  if ( *(_DWORD *)(*v14 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*v14);
  return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v23, 0);
}


// ===== Photon.Pun.UtilityScripts.SmoothSyncMovement :: public void OnPhotonSerializeView(PhotonStream stream, PhotonMessageInfo info)
// RVA 0x56B9794-0x56B98FC
_OWORD *__fastcall Photon_Pun_UtilityScripts_SmoothSyncMovement__OnPhotonSerializeView(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        unsigned __int64 a10,
        __int64 a11,
        unsigned __int64 a12)
{
  __int64 v14; // x0
  unsigned int v15; // s1
  unsigned int v16; // s2
  __int64 v17; // x0
  __int64 v18; // x0
  unsigned int v19; // s1
  unsigned int v20; // s2
  int v21; // s3
  __int64 v22; // x0
  _OWORD *result; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  int v26; // w9
  __int64 v27; // x0

  if ( (unk_6E3FB33 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E3FB33 = 1;
  }
  if ( a2 == 0 )
    goto LABEL_14;
  if ( *(_BYTE *)(a2 + 36) != 0 )
  {
    v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v14 != 0 )
    {
      HIDWORD(a11) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v14, 0);
      a12 = __PAIR64__(v16, v15);
      v17 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, (char *)&a11 + 4);
      Photon_Pun_PhotonStream__SendNext(a2, v17, 0);
      v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v18 != 0 )
      {
        HIDWORD(a9) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v18, 0);
        a10 = __PAIR64__(v20, v19);
        LODWORD(a11) = v21;
        v22 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_UnityEngine_Quaternion_TypeInfo, (char *)&a9 + 4);
        return (_OWORD *)Photon_Pun_PhotonStream__SendNext(a2, v22, 0);
      }
    }
    goto LABEL_14;
  }
  v24 = Photon_Pun_PhotonStream__ReceiveNext(a2, 0);
  if ( v24 == 0 )
    goto LABEL_14;
  if ( *(_QWORD *)(*(_QWORD *)v24 + 64LL) != *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 64LL) )
  {
LABEL_15:
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v24);
    return (_OWORD *)Photon_Pun_UtilityScripts_SmoothSyncMovement__Update(v27);
  }
  v25 = ((__int64 (*)(void))unk_2D83AC0)();
  v26 = *(_DWORD *)(v25 + 8);
  *(_QWORD *)(a1 + 44) = *(_QWORD *)v25;
  *(_DWORD *)(a1 + 52) = v26;
  v24 = Photon_Pun_PhotonStream__ReceiveNext(a2, 0);
  if ( v24 == 0 )
  {
LABEL_14:
    v24 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_15;
  }
  if ( *(_QWORD *)(*(_QWORD *)v24 + 64LL) != *(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 64LL) )
    goto LABEL_15;
  result = (_OWORD *)((__int64 (*)(void))unk_2D83AC0)();
  *(_OWORD *)(a1 + 56) = *result;
  return result;
}


// ===== Photon.Pun.UtilityScripts.SmoothSyncMovement :: public void Update()
// RVA 0x56B98FC-0x56B9A94
__int64 __fastcall Photon_Pun_UtilityScripts_SmoothSyncMovement__Update(float *a1)
{
  __int64 result; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  float v5; // s0
  float v6; // s11
  float v7; // s12
  float v8; // s13
  float v9; // s8
  float v10; // s1
  float v11; // s9
  float v12; // s2
  float v13; // s10
  float v14; // s0
  float v15; // s0
  float v16; // s1
  __int64 v17; // x20
  __int64 v18; // x0
  float v19; // s0
  float v20; // s11
  float v21; // s12
  float v22; // s13
  float v23; // s14
  float v24; // s8
  float v25; // s1
  float v26; // s9
  float v27; // s2
  float v28; // s10
  float v29; // s3
  float v30; // s15
  __int64 v31; // x0

  result = Photon_Pun_MonoBehaviourPun__get_photonView(a1, 0);
  if ( result != 0 )
  {
    if ( *(_BYTE *)(result + 104) != 0 )
      return result;
    v3 = ((__int64 (__fastcall *)(float *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    v4 = ((__int64 (__fastcall *)(float *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v4 != 0 )
    {
      v5 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v4, 0);
      v6 = a1[11];
      v7 = a1[12];
      v8 = a1[13];
      v9 = v5;
      v11 = v10;
      v13 = v12;
      ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
      if ( v3 != 0 )
      {
        v15 = v14 * a1[10];
        v16 = 1.0;
        if ( v15 <= 1.0 )
          v16 = v15;
        if ( v15 < 0.0 )
          v16 = 0.0;
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
          v3,
          0,
          v9 + (float)((float)(v6 - v9) * v16),
          v11 + (float)((float)(v7 - v11) * v16),
          v13 + (float)((float)(v8 - v13) * v16));
        v17 = ((__int64 (__fastcall *)(float *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        v18 = ((__int64 (__fastcall *)(float *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        if ( v18 != 0 )
        {
          v19 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v18, 0);
          v20 = a1[14];
          v21 = a1[15];
          v22 = a1[16];
          v23 = a1[17];
          v24 = v19;
          v26 = v25;
          v28 = v27;
          v30 = v29;
          ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
          ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Lerp)(
            0,
            v24,
            v26,
            v28,
            v30,
            v20,
            v21,
            v22,
            v23);
          if ( v17 != 0 )
            JUMPOUT(0x63014D8);
        }
      }
    }
  }
  v31 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_UtilityScripts_SmoothSyncMovement___ctor(v31);
}


// ===== Photon.Pun.UtilityScripts.SmoothSyncMovement :: public void .ctor()
// RVA 0x56B9A94-0x56B9B34
__int64 __fastcall Photon_Pun_UtilityScripts_SmoothSyncMovement___ctor(__int64 a1)
{
  int v2; // w8
  int v3; // w9
  __int64 v4; // x8
  int v5; // s1

  v2 = byte_6E343DF[0];
  *(_DWORD *)(a1 + 40) = 1084227584;
  if ( v2 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v3 = byte_6E343DF[5];
  v4 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v5 = *(_DWORD *)(v4 + 8);
  *(_QWORD *)(a1 + 44) = *(_QWORD *)v4;
  *(_DWORD *)(a1 + 52) = v5;
  if ( v3 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E343DF[5] = 1;
  }
  *(_OWORD *)(a1 + 56) = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  return Photon_Pun_MonoBehaviourPun___ctor(a1, 0);
}


