// ===== Photon.Voice.Unity.MicWrapperPusherOnAudioFilterRead :: public void add_OnAudioFrame(Action<float[], int> value)
// RVA 0x56E5674-0x56E5724
__int64 __fastcall Photon_Voice_Unity_MicWrapperPusherOnAudioFilterRead__add_OnAudioFrame(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  _QWORD *v12; // x0
  __int64 result; // x0

  if ( (unk_6E3FD5B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_float____int__TypeInfo);
    unk_6E3FD5B = 1;
  }
  v6 = *(_QWORD *)(a1 + 40);
  v4 = a1 + 40;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_float____int__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_float____int__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Photon_Voice_Unity_MicWrapperPusher__Dispose(v12);
}


// ===== Photon.Voice.Unity.MicWrapperPusherOnAudioFilterRead :: public void remove_OnAudioFrame(Action<float[], int> value)
// RVA 0x56E58D0-0x56E5980
__int64 __fastcall Photon_Voice_Unity_MicWrapperPusherOnAudioFilterRead__remove_OnAudioFrame(__int64 a1, __int64 a2)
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

  if ( (unk_6E3FD5C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_float____int__TypeInfo);
    unk_6E3FD5C = 1;
  }
  v6 = *(_QWORD *)(a1 + 40);
  v4 = a1 + 40;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_float____int__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_float____int__TypeInfo);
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
  return Photon_Voice_Unity_MicWrapperPusherOnAudioFilterRead__OnAudioFilterRead(v12);
}


// ===== Photon.Voice.Unity.MicWrapperPusherOnAudioFilterRead :: private void OnAudioFilterRead(float[] frame, int channels)
// RVA 0x56E5980-0x56E5A64
__int64 __fastcall Photon_Voice_Unity_MicWrapperPusherOnAudioFilterRead__OnAudioFilterRead(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  __int64 v6; // x1
  __int64 *v7; // x22
  __int64 v8; // x2
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v11; // x0

  if ( (unk_6E3FD5D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    unk_6E3FD5D = 1;
  }
  if ( *(_QWORD *)(a1 + 40) != 0 )
  {
    v7 = (__int64 *)(a1 + 32);
    v6 = *(_QWORD *)(a1 + 32);
    if ( v6 != 0 && a2 != 0 )
    {
      v8 = *(unsigned int *)(a2 + 24);
      if ( *(_DWORD *)(v6 + 24) != (_DWORD)v8 )
      {
        v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_float___TypeInfo, (unsigned int)v8);
        *v7 = v9;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v9);
        v6 = *v7;
        v8 = *(unsigned int *)(a2 + 24);
      }
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Array__Copy_1)(a2, v6, v8, 0);
      v10 = *(_QWORD *)(a1 + 40);
      if ( v10 != 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(v10 + 24))(
          *(_QWORD *)(v10 + 64),
          *v7,
          a3,
          *(_QWORD *)(v10 + 40));
        goto System_Array$$Clear;
      }
    }
  }
  else if ( a2 != 0 )
  {
System_Array$$Clear:
    JUMPOUT(0x5218BB8);
  }
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_MicWrapperPusherOnAudioFilterRead___ctor(v11);
}


// ===== Photon.Voice.Unity.MicWrapperPusherOnAudioFilterRead :: public void .ctor()
// RVA 0x56E5A64-0x56E5AC8
void __fastcall Photon_Voice_Unity_MicWrapperPusherOnAudioFilterRead___ctor(__int64 a1)
{
  if ( (unk_6E3FD5E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    unk_6E3FD5E = 1;
  }
  *(_QWORD *)(a1 + 32) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_float___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  JUMPOUT(0x62F49EC);
}


