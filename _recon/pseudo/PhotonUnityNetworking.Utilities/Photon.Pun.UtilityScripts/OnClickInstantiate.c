// ===== Photon.Pun.UtilityScripts.OnClickInstantiate :: private void UnityEngine.EventSystems.IPointerClickHandler.OnPointerClick(PointerEventData eventData)
// RVA 0x56BA938-0x56BAB84
__int64 __fastcall Photon_Pun_UtilityScripts_OnClickInstantiate__UnityEngine_EventSystems_IPointerClickHandler_OnPointerClick(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // x0
  int v5; // w8
  __int64 v6; // x0
  __int64 v7; // x0
  float v8; // s8
  float v9; // s11
  float v10; // s12
  __int64 v11; // x19
  float v12; // s8
  float v13; // s9
  float v14; // s10
  float *v15; // x8
  float v16; // s11
  float v17; // s12
  float v18; // s13
  float v19; // s14
  __int64 v20; // x0
  __int64 v21; // x0
  float v22; // s8
  float v23; // s11
  float v24; // s12
  __int64 v25; // x19
  float v26; // s8
  float v27; // s9
  float v28; // s10
  float *v29; // x8
  float v30; // s11
  float v31; // s12
  float v32; // s13
  float v33; // s14
  __int64 v34; // x0

  if ( (unk_6E3FB3F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FB3F = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__get_InRoom(0);
  if ( (result & 1) != 0 )
  {
    result = *(unsigned int *)(a1 + 36);
    if ( (_DWORD)result == 0
      || ((result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(result, 0)) & 1) != 0 )
    {
      if ( a2 == 0 )
        goto LABEL_25;
      if ( *(_DWORD *)(a2 + 328) != *(_DWORD *)(a1 + 32) )
        return result;
      v5 = *(_DWORD *)(a1 + 48);
      if ( v5 != 1 )
      {
        if ( v5 != 0 )
          return result;
        v6 = *(_QWORD *)(a1 + 40);
        if ( v6 != 0 )
        {
          v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v6, 0);
          v8 = *(float *)(a2 + 124);
          v9 = *(float *)(a2 + 128);
          v10 = *(float *)(a2 + 132);
          v11 = v7;
          if ( byte_6E343DF[5] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
            byte_6E343DF[5] = 1;
          }
          v12 = v8 + 0.0;
          v13 = v9 + 0.5;
          v14 = v10 + 0.0;
          v15 = *(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
          v16 = *v15;
          v17 = v15[1];
          v18 = v15[2];
          v19 = v15[3];
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          return Photon_Pun_PhotonNetwork__Instantiate(v11, 0, 0, 0, v12, v13, v14, v16, v17, v18, v19);
        }
LABEL_25:
        v34 = ((__int64 (*)(void))unk_2D83BE0)();
        return Photon_Pun_UtilityScripts_OnClickInstantiate___ctor(v34);
      }
      v20 = *(_QWORD *)(a1 + 40);
      if ( v20 == 0 )
        goto LABEL_25;
      v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v20, 0);
      v22 = *(float *)(a2 + 124);
      v23 = *(float *)(a2 + 128);
      v24 = *(float *)(a2 + 132);
      v25 = v21;
      if ( byte_6E343DF[5] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
        byte_6E343DF[5] = 1;
      }
      v26 = v22 + 0.0;
      v27 = v23 + 0.5;
      v28 = v24 + 0.0;
      v29 = *(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
      v30 = *v29;
      v31 = v29[1];
      v32 = v29[2];
      v33 = v29[3];
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return Photon_Pun_PhotonNetwork__InstantiateRoomObject(v25, 0, 0, 0, v26, v27, v28, v30, v31, v32, v33);
    }
  }
  return result;
}


// ===== Photon.Pun.UtilityScripts.OnClickInstantiate :: public void .ctor()
// RVA 0x56BAB84-0x56BAB8C
void Photon_Pun_UtilityScripts_OnClickInstantiate___ctor()
{
  JUMPOUT(0x62F49EC);
}


