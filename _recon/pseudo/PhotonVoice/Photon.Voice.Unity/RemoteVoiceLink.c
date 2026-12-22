// ===== Photon.Voice.Unity.RemoteVoiceLink :: public void add_FloatFrameDecoded(Action<FrameOut<float>> value)
// RVA 0x56EEF24-0x56EEFD4
__int64 __fastcall Photon_Voice_Unity_RemoteVoiceLink__add_FloatFrameDecoded(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (unk_6E3FDA1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_FrameOut_float___TypeInfo);
    unk_6E3FDA1 = 1;
  }
  v6 = *(_QWORD *)(a1 + 80);
  v4 = a1 + 80;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_FrameOut_float___TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_FrameOut_float___TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Photon_Voice_Unity_RemoteVoiceLink__remove_FloatFrameDecoded(v12);
}


// ===== Photon.Voice.Unity.RemoteVoiceLink :: public void remove_FloatFrameDecoded(Action<FrameOut<float>> value)
// RVA 0x56EEFD4-0x56EF084
__int64 __fastcall Photon_Voice_Unity_RemoteVoiceLink__remove_FloatFrameDecoded(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 v13; // x1
  __int64 result; // x0

  if ( (unk_6E3FDA2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_FrameOut_float___TypeInfo);
    unk_6E3FDA2 = 1;
  }
  v6 = *(_QWORD *)(a1 + 80);
  v4 = a1 + 80;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_FrameOut_float___TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_FrameOut_float___TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Photon_Voice_Unity_RemoteVoiceLink__add_RemoteVoiceRemoved(v12, v13);
}


// ===== Photon.Voice.Unity.RemoteVoiceLink :: public void add_RemoteVoiceRemoved(Action value)
// RVA 0x56EF084-0x56EF120
__int64 __fastcall Photon_Voice_Unity_RemoteVoiceLink__add_RemoteVoiceRemoved(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  _QWORD *v7; // x0
  __int64 result; // x0
  bool v9; // zf
  __int64 v10; // x0

  if ( (unk_6E3FDA3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    unk_6E3FDA3 = 1;
  }
  v6 = *(_QWORD *)(a1 + 88);
  v4 = a1 + 88;
  v5 = v6;
  while ( 1 )
  {
    v7 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, a2, 0);
    if ( v7 != nullptr && *v7 != M_System_Action_TypeInfo )
      break;
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))unk_2DBC578)(v4, v7, v5);
    v9 = result == v5;
    v5 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v7);
  return Photon_Voice_Unity_RemoteVoiceLink__remove_RemoteVoiceRemoved(v10);
}


// ===== Photon.Voice.Unity.RemoteVoiceLink :: public void remove_RemoteVoiceRemoved(Action value)
// RVA 0x56EF120-0x56EF1BC
__int64 __fastcall Photon_Voice_Unity_RemoteVoiceLink__remove_RemoteVoiceRemoved(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  _QWORD *v7; // x0
  __int64 result; // x0
  bool v9; // zf
  __int64 v10; // x0

  if ( (unk_6E3FDA4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    unk_6E3FDA4 = 1;
  }
  v6 = *(_QWORD *)(a1 + 88);
  v4 = a1 + 88;
  v5 = v6;
  while ( 1 )
  {
    v7 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v5, a2, 0);
    if ( v7 != nullptr && *v7 != M_System_Action_TypeInfo )
      break;
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))unk_2DBC578)(v4, v7, v5);
    v9 = result == v5;
    v5 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v7);
  return Photon_Voice_Unity_RemoteVoiceLink___ctor(v10);
}


// ===== Photon.Voice.Unity.RemoteVoiceLink :: public void .ctor(VoiceInfo info, int playerId, byte voiceId, int channelId, ref RemoteVoiceOptions options)
// RVA 0x56EF1BC-0x56EF2F4
void __fastcall Photon_Voice_Unity_RemoteVoiceLink___ctor(
        __int64 a1,
        __int128 *a2,
        int a3,
        char a4,
        int a5,
        __int64 *a6)
{
  __int128 v12; // q0
  __int128 v13; // q2
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 v16; // x21

  if ( (unk_6E3FDA5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_FrameOut_float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_RemoteVoiceLink_OnDecodedFrameFloatAction__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_RemoteVoiceLink_OnRemoteVoiceRemoveAction__);
    unk_6E3FDA5 = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  v12 = a2[2];
  v13 = *a2;
  *(_OWORD *)(a1 + 32) = a2[1];
  *(_OWORD *)(a1 + 48) = v12;
  *(_OWORD *)(a1 + 16) = v13;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 56, 0);
  v14 = M_System_Action_FrameOut_float___TypeInfo;
  *(_DWORD *)(a1 + 64) = a3;
  *(_BYTE *)(a1 + 68) = a4;
  *(_DWORD *)(a1 + 72) = a5;
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v14);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
    v15,
    a1,
    M_Method_Photon_Voice_Unity_RemoteVoiceLink_OnDecodedFrameFloatAction__,
    0);
  Photon_Voice_RemoteVoiceOptions__SetOutput((__int64)a6, v15);
  v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
    v16,
    a1,
    M_Method_Photon_Voice_Unity_RemoteVoiceLink_OnRemoteVoiceRemoveAction__,
    0);
  *a6 = v16;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.Unity.RemoteVoiceLink :: private void OnRemoteVoiceRemoveAction()
// RVA 0x56EF2F4-0x56EF310
__int64 __fastcall Photon_Voice_Unity_RemoteVoiceLink__OnRemoteVoiceRemoveAction(__int64 result)
{
  __int64 v1; // x8

  v1 = *(_QWORD *)(result + 88);
  if ( v1 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v1 + 24))(*(_QWORD *)(v1 + 64), *(_QWORD *)(v1 + 40));
  return result;
}


// ===== Photon.Voice.Unity.RemoteVoiceLink :: private void OnDecodedFrameFloatAction(FrameOut<float> floats)
// RVA 0x56EF310-0x56EF32C
__int64 __fastcall Photon_Voice_Unity_RemoteVoiceLink__OnDecodedFrameFloatAction(__int64 result, __int64 a2)
{
  __int64 v2; // x8

  v2 = *(_QWORD *)(result + 80);
  if ( v2 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v2 + 24))(
             *(_QWORD *)(v2 + 64),
             a2,
             *(_QWORD *)(v2 + 40));
  return result;
}


// ===== Photon.Voice.Unity.RemoteVoiceLink :: public override string ToString()
// RVA 0x56EF32C-0x56EF540
__int64 __fastcall Photon_Voice_Unity_RemoteVoiceLink__ToString(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int64 a12,
        __int64 a13)
{
  __int64 v14; // x19
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x22
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x22
  __int64 v21; // x0
  __int64 v22; // x22
  __int128 v23; // q1
  __int128 v24; // q2
  __int64 v25; // x0
  __int64 v26; // x21
  __int64 v27; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x1

  if ( (unk_6E3FDA6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_VoiceInfo_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__p__0__v__1__c__2__i____3____);
    unk_6E3FDA6 = 1;
  }
  v14 = a1 + 96;
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a1 + 96), 0) & 1) == 0 )
    return *(_QWORD *)v14;
  v15 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
  HIDWORD(a13) = *(_DWORD *)(a1 + 64);
  v16 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a13 + 4);
  if ( v15 != 0 )
  {
    v17 = v16;
    if ( v16 != 0 )
    {
      v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v16, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
      if ( v18 == 0 )
        goto LABEL_20;
    }
    if ( *(_DWORD *)(v15 + 24) != 0 )
    {
      *(_QWORD *)(v15 + 32) = v17;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 32, v17);
      LOBYTE(a13) = *(_BYTE *)(a1 + 68);
      v19 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a13);
      v20 = v19;
      if ( v19 != 0 )
      {
        v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v19, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
        if ( v18 == 0 )
          goto LABEL_20;
      }
      if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v15 + 40) = v20;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 40, v20);
        HIDWORD(a12) = *(_DWORD *)(a1 + 72);
        v21 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a12 + 4);
        v22 = v21;
        if ( v21 != 0 )
        {
          v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v21, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
          if ( v18 == 0 )
            goto LABEL_20;
        }
        if ( *(_DWORD *)(v15 + 24) > 2u )
        {
          *(_QWORD *)(v15 + 48) = v22;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 48, v22);
          v23 = *(_OWORD *)(a1 + 32);
          v24 = *(_OWORD *)(a1 + 48);
          a9 = *(_OWORD *)(a1 + 16);
          a10 = v23;
          a11 = v24;
          v25 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(M_Photon_Voice_VoiceInfo_TypeInfo, &a9);
          v26 = v25;
          if ( v25 != 0 )
          {
            v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v25, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
            if ( v18 == 0 )
              goto LABEL_20;
          }
          if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v15 + 56) = v26;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 56, v26);
            v27 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format_2)(
                    StringLiteral__p__0__v__1__c__2__i____3____,
                    v15,
                    0);
            *(_QWORD *)v14 = v27;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14, v27);
            return *(_QWORD *)v14;
          }
        }
      }
    }
    v18 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_20:
    v29 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v18);
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v29, 0);
  }
  v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
  return Photon_Voice_Unity_Speaker__get_IsPlaying(v30, v31);
}


