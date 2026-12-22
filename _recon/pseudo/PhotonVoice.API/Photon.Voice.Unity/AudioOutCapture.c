// ===== Photon.Voice.Unity.AudioOutCapture :: public void add_OnAudioFrame(Action<float[], int> value)
// RVA 0x56E3A08-0x56E3AB8
__int64 __fastcall Photon_Voice_Unity_AudioOutCapture__add_OnAudioFrame(__int64 a1, __int64 a2)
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

  if ( (unk_6E3FD51 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_float____int__TypeInfo);
    unk_6E3FD51 = 1;
  }
  v6 = *(_QWORD *)(a1 + 32);
  v4 = a1 + 32;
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
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Photon_Voice_Unity_AudioOutCapture__remove_OnAudioFrame(v12);
}


// ===== Photon.Voice.Unity.AudioOutCapture :: public void remove_OnAudioFrame(Action<float[], int> value)
// RVA 0x56E3AB8-0x56E3B68
__int64 __fastcall Photon_Voice_Unity_AudioOutCapture__remove_OnAudioFrame(__int64 a1, __int64 a2)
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

  if ( (unk_6E3FD52 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_float____int__TypeInfo);
    unk_6E3FD52 = 1;
  }
  v6 = *(_QWORD *)(a1 + 32);
  v4 = a1 + 32;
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
  return Photon_Voice_Unity_AudioOutCapture__OnAudioFilterRead(v12);
}


// ===== Photon.Voice.Unity.AudioOutCapture :: private void OnAudioFilterRead(float[] frame, int channels)
// RVA 0x56E3B68-0x56E3B84
__int64 __fastcall Photon_Voice_Unity_AudioOutCapture__OnAudioFilterRead(__int64 result, __int64 a2, __int64 a3)
{
  __int64 v3; // x8

  v3 = *(_QWORD *)(result + 32);
  if ( v3 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v3 + 24))(
             *(_QWORD *)(v3 + 64),
             a2,
             a3,
             *(_QWORD *)(v3 + 40));
  return result;
}


// ===== Photon.Voice.Unity.AudioOutCapture :: public void .ctor()
// RVA 0x56E3B84-0x56E3B8C
void Photon_Voice_Unity_AudioOutCapture___ctor()
{
  JUMPOUT(0x62F49EC);
}


