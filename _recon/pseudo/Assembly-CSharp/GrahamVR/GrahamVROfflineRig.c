// ===== GrahamVR.GrahamVROfflineRig :: private void FixedUpdate()
// RVA 0x3061840-0x3061934
__int64 __fastcall GrahamVR_GrahamVROfflineRig__FixedUpdate(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x19
  int v4; // w8
  __int64 v5; // x20
  __int64 v6; // x0
  int v7; // w8
  __int64 v8; // x20
  __int64 v9; // x0
  __int64 v10; // x0

  if ( (unk_6E34F54 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34F54 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0);
  v3 = *(_QWORD *)(a1 + 32);
  if ( (result & 1) == 0 )
  {
    if ( v3 != 0 )
    {
      v7 = *(_DWORD *)(v3 + 24);
      if ( v7 >= 1 )
      {
        v8 = 0;
        while ( (unsigned int)v8 < v7 )
        {
          v9 = *(_QWORD *)(v3 + 32 + 8 * v8);
          if ( v9 == 0 )
            goto LABEL_20;
          result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_enabled)(v9, 1, 0);
          v7 = *(_DWORD *)(v3 + 24);
          if ( (int)++v8 >= v7 )
            return result;
        }
        goto LABEL_21;
      }
      return result;
    }
LABEL_20:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_21:
    v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return GrahamVR_GrahamVROfflineRig___ctor(v10);
  }
  if ( v3 == 0 )
    goto LABEL_20;
  v4 = *(_DWORD *)(v3 + 24);
  if ( v4 >= 1 )
  {
    v5 = 0;
    while ( (unsigned int)v5 < v4 )
    {
      v6 = *(_QWORD *)(v3 + 32 + 8 * v5);
      if ( v6 == 0 )
        goto LABEL_20;
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_enabled)(v6, 0, 0);
      v4 = *(_DWORD *)(v3 + 24);
      if ( (int)++v5 >= v4 )
        return result;
    }
    goto LABEL_21;
  }
  return result;
}


// ===== GrahamVR.GrahamVROfflineRig :: public void .ctor()
// RVA 0x3061934-0x306193C
void GrahamVR_GrahamVROfflineRig___ctor()
{
  JUMPOUT(0x62F49EC);
}


