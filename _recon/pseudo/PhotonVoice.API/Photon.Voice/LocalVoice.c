// ===== Photon.Voice.LocalVoice :: public VoiceInfo get_Info()
// RVA 0x56CB738-0x56CB750
long double __usercall Photon_Voice_LocalVoice__get_Info@<Q0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  long double result; // q0
  __int128 v3; // q1
  __int128 v4; // q2

  result = *(long double *)(a1 + 72);
  v3 = *(_OWORD *)(a1 + 88);
  v4 = *(_OWORD *)(a1 + 104);
  *(long double *)a2 = result;
  *(_OWORD *)(a2 + 16) = v3;
  *(_OWORD *)(a2 + 32) = v4;
  return result;
}


// ===== Photon.Voice.LocalVoice :: public bool get_TransmitEnabled()
// RVA 0x56CB750-0x56CB758
__int64 __fastcall Photon_Voice_LocalVoice__get_TransmitEnabled(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 16);
}


// ===== Photon.Voice.LocalVoice :: public void set_TransmitEnabled(bool value)
// RVA 0x56CB758-0x56CB8B0
__int64 __fastcall Photon_Voice_LocalVoice__set_TransmitEnabled(__int64 result, char a2)
{
  __int64 v2; // x19
  int v3; // w22
  __int64 v4; // x8
  __int64 *v5; // x20
  __int64 v6; // x8
  unsigned int v7; // w21
  __int64 v8; // x9
  int *v9; // x10
  __int64 v10; // x0
  __int64 *v11; // x20
  __int64 v12; // x8
  __int64 v13; // x9
  _DWORD *v14; // x10
  __int64 v15; // x0
  __int64 v16; // x0

  v2 = result;
  v3 = a2 & 1;
  if ( (unk_6E3FC92 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IEncoder_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IVoiceTransport_TypeInfo);
    unk_6E3FC92 = 1;
  }
  if ( *(unsigned __int8 *)(v2 + 16) != v3 )
  {
    if ( *(_BYTE *)(v2 + 16) != 0 && *(_QWORD *)(v2 + 120) != 0 )
    {
      v4 = *(_QWORD *)(v2 + 144);
      if ( v4 == 0 )
        goto LABEL_25;
      v5 = *(__int64 **)(v4 + 16);
      if ( v5 == nullptr )
        goto LABEL_25;
      v6 = *v5;
      v7 = *(_DWORD *)(v2 + 132);
      v8 = *(unsigned __int16 *)(*v5 + 302);
      if ( *(_WORD *)(*v5 + 302) != 0 )
      {
        v9 = (int *)(*(_QWORD *)(v6 + 176) + 8LL);
        while ( *((_QWORD *)v9 - 1) != M_Photon_Voice_IVoiceTransport_TypeInfo )
        {
          --v8;
          v9 += 4;
          if ( v8 == 0 )
            goto LABEL_12;
        }
        v10 = v6 + 16LL * *v9 + 312;
      }
      else
      {
LABEL_12:
        v10 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                v5,
                M_Photon_Voice_IVoiceTransport_TypeInfo,
                0);
      }
      result = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))v10)(v5, v7, *(_QWORD *)(v10 + 8));
      if ( (result & 1) == 0 )
        goto LABEL_23;
      v11 = *(__int64 **)(v2 + 120);
      if ( v11 == nullptr )
      {
LABEL_25:
        v16 = ((__int64 (*)(void))unk_2D83BE0)();
        return Photon_Voice_LocalVoice__get_IsCurrentlyTransmitting(v16);
      }
      v12 = *v11;
      v13 = *(unsigned __int16 *)(*v11 + 302);
      if ( *(_WORD *)(*v11 + 302) != 0 )
      {
        v14 = (_DWORD *)(*(_QWORD *)(v12 + 176) + 8LL);
        while ( *((_QWORD *)v14 - 1) != M_Photon_Voice_IEncoder_TypeInfo )
        {
          --v13;
          v14 += 4;
          if ( v13 == 0 )
            goto LABEL_20;
        }
        v15 = v12 + 16LL * (*v14 + 3) + 312;
      }
      else
      {
LABEL_20:
        v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                *(_QWORD *)(v2 + 120),
                M_Photon_Voice_IEncoder_TypeInfo,
                3);
      }
      result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v15)(v11, *(_QWORD *)(v15 + 8));
    }
LABEL_23:
    *(_BYTE *)(v2 + 16) = v3;
  }
  return result;
}


// ===== Photon.Voice.LocalVoice :: public bool get_IsCurrentlyTransmitting()
// RVA 0x56CB8B0-0x56CB8D8
bool __fastcall Photon_Voice_LocalVoice__get_IsCurrentlyTransmitting(__int64 a1)
{
  return (int)(((__int64 (__fastcall *)(_QWORD))System_Environment__get_TickCount)(0) - *(_DWORD *)(a1 + 216)) < 100;
}


// ===== Photon.Voice.LocalVoice :: public int get_FramesSent()
// RVA 0x56CB8D8-0x56CB8E0
__int64 __fastcall Photon_Voice_LocalVoice__get_FramesSent(__int64 a1)
{
  return *(unsigned int *)(a1 + 20);
}


// ===== Photon.Voice.LocalVoice :: private void set_FramesSent(int value)
// RVA 0x56CB8E0-0x56CB8E8
__int64 __fastcall Photon_Voice_LocalVoice__set_FramesSent(__int64 result, int a2)
{
  *(_DWORD *)(result + 20) = a2;
  return result;
}


// ===== Photon.Voice.LocalVoice :: public int get_FramesSentFragmented()
// RVA 0x56CB8E8-0x56CB8F0
__int64 __fastcall Photon_Voice_LocalVoice__get_FramesSentFragmented(__int64 a1)
{
  return *(unsigned int *)(a1 + 24);
}


// ===== Photon.Voice.LocalVoice :: private void set_FramesSentFragmented(int value)
// RVA 0x56CB8F0-0x56CB8F8
__int64 __fastcall Photon_Voice_LocalVoice__set_FramesSentFragmented(__int64 result, int a2)
{
  *(_DWORD *)(result + 24) = a2;
  return result;
}


// ===== Photon.Voice.LocalVoice :: public int get_FramesSentFragments()
// RVA 0x56CB8F8-0x56CB900
__int64 __fastcall Photon_Voice_LocalVoice__get_FramesSentFragments(__int64 a1)
{
  return *(unsigned int *)(a1 + 28);
}


// ===== Photon.Voice.LocalVoice :: private void set_FramesSentFragments(int value)
// RVA 0x56CB900-0x56CB908
__int64 __fastcall Photon_Voice_LocalVoice__set_FramesSentFragments(__int64 result, int a2)
{
  *(_DWORD *)(result + 28) = a2;
  return result;
}


// ===== Photon.Voice.LocalVoice :: public int get_FramesSentBytes()
// RVA 0x56CB908-0x56CB910
__int64 __fastcall Photon_Voice_LocalVoice__get_FramesSentBytes(__int64 a1)
{
  return *(unsigned int *)(a1 + 32);
}


// ===== Photon.Voice.LocalVoice :: private void set_FramesSentBytes(int value)
// RVA 0x56CB910-0x56CB918
__int64 __fastcall Photon_Voice_LocalVoice__set_FramesSentBytes(__int64 result, int a2)
{
  *(_DWORD *)(result + 32) = a2;
  return result;
}


// ===== Photon.Voice.LocalVoice :: public bool get_Reliable()
// RVA 0x56CB918-0x56CB920
__int64 __fastcall Photon_Voice_LocalVoice__get_Reliable(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 36);
}


// ===== Photon.Voice.LocalVoice :: public void set_Reliable(bool value)
// RVA 0x56CB920-0x56CB928
__int64 __fastcall Photon_Voice_LocalVoice__set_Reliable(__int64 result, char a2)
{
  *(_BYTE *)(result + 36) = a2;
  return result;
}


// ===== Photon.Voice.LocalVoice :: public bool get_Encrypt()
// RVA 0x56CB928-0x56CB930
__int64 __fastcall Photon_Voice_LocalVoice__get_Encrypt(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 37);
}


// ===== Photon.Voice.LocalVoice :: public void set_Encrypt(bool value)
// RVA 0x56CB930-0x56CB938
__int64 __fastcall Photon_Voice_LocalVoice__set_Encrypt(__int64 result, char a2)
{
  *(_BYTE *)(result + 37) = a2;
  return result;
}


// ===== Photon.Voice.LocalVoice :: public bool get_Fragment()
// RVA 0x56CB938-0x56CB940
__int64 __fastcall Photon_Voice_LocalVoice__get_Fragment(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 38);
}


// ===== Photon.Voice.LocalVoice :: public void set_Fragment(bool value)
// RVA 0x56CB940-0x56CB948
__int64 __fastcall Photon_Voice_LocalVoice__set_Fragment(__int64 result, char a2)
{
  *(_BYTE *)(result + 38) = a2;
  return result;
}


// ===== Photon.Voice.LocalVoice :: public int get_FEC()
// RVA 0x56CB948-0x56CB950
__int64 __fastcall Photon_Voice_LocalVoice__get_FEC(__int64 a1)
{
  return *(unsigned int *)(a1 + 40);
}


// ===== Photon.Voice.LocalVoice :: public void set_FEC(int value)
// RVA 0x56CB950-0x56CB958
__int64 __fastcall Photon_Voice_LocalVoice__set_FEC(__int64 result, int a2)
{
  *(_DWORD *)(result + 40) = a2;
  return result;
}


// ===== Photon.Voice.LocalVoice :: public IServiceable get_LocalUserServiceable()
// RVA 0x56CB958-0x56CB960
__int64 __fastcall Photon_Voice_LocalVoice__get_LocalUserServiceable(__int64 a1)
{
  return *(_QWORD *)(a1 + 48);
}


// ===== Photon.Voice.LocalVoice :: public void set_LocalUserServiceable(IServiceable value)
// RVA 0x56CB960-0x56CB968
void __fastcall Photon_Voice_LocalVoice__set_LocalUserServiceable(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 48) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.LocalVoice :: public byte get_Group()
// RVA 0x56CB968-0x56CB970
__int64 __fastcall Photon_Voice_LocalVoice__get_Group(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 56);
}


// ===== Photon.Voice.LocalVoice :: public void set_Group(byte value)
// RVA 0x56CB970-0x56CB978
__int64 __fastcall Photon_Voice_LocalVoice__set_Group(__int64 result, char a2)
{
  *(_BYTE *)(result + 56) = a2;
  return result;
}


// ===== Photon.Voice.LocalVoice :: public byte get_InterestGroup()
// RVA 0x56CB978-0x56CB980
__int64 __fastcall Photon_Voice_LocalVoice__get_InterestGroup(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 56);
}


// ===== Photon.Voice.LocalVoice :: public void set_InterestGroup(byte value)
// RVA 0x56CB980-0x56CB988
__int64 __fastcall Photon_Voice_LocalVoice__set_InterestGroup(__int64 result, char a2)
{
  *(_BYTE *)(result + 56) = a2;
  return result;
}


// ===== Photon.Voice.LocalVoice :: public bool get_DebugEchoMode()
// RVA 0x56CB988-0x56CB990
__int64 __fastcall Photon_Voice_LocalVoice__get_DebugEchoMode(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 57);
}


// ===== Photon.Voice.LocalVoice :: public void set_DebugEchoMode(bool value)
// RVA 0x56CB990-0x56CBA28
__int64 __fastcall Photon_Voice_LocalVoice__set_DebugEchoMode(__int64 result, char a2)
{
  __int64 v2; // x19
  int v3; // w20
  int v4; // w20
  __int64 v5; // x2

  v2 = result;
  v3 = a2 & 1;
  if ( (unk_6E3FC93 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    unk_6E3FC93 = 1;
  }
  if ( *(unsigned __int8 *)(v2 + 57) != v3 )
  {
    *(_BYTE *)(v2 + 57) = v3;
    result = Photon_Voice_LocalVoice__get_isJoined(v2);
    if ( (result & 1) != 0 )
    {
      v4 = *(unsigned __int8 *)(v2 + 57);
      v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_int___TypeInfo, 0);
      if ( v4 != 0 )
        return Photon_Voice_LocalVoice__sendVoiceInfoAndConfigFrame_0(v2, 1, v5);
      else
        return Photon_Voice_LocalVoice__sendVoiceRemove(v2, 1, v5);
    }
  }
  return result;
}


// ===== Photon.Voice.LocalVoice :: protected bool get_isJoined()
// RVA 0x56CBA28-0x56CBAE8
__int64 __fastcall Photon_Voice_LocalVoice__get_isJoined(__int64 a1)
{
  __int64 v2; // x8
  __int64 *v3; // x19
  __int64 v4; // x8
  unsigned int v5; // w20
  __int64 v6; // x9
  int *v7; // x10
  __int64 v8; // x0
  __int64 v10; // x0
  __int64 v11; // x1
  __int64 v12; // x2

  if ( (unk_6E3FC99 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IVoiceTransport_TypeInfo);
    unk_6E3FC99 = 1;
  }
  v2 = *(_QWORD *)(a1 + 144);
  if ( v2 == 0 )
    return 0;
  v3 = *(__int64 **)(v2 + 16);
  if ( v3 != nullptr )
  {
    v4 = *v3;
    v5 = *(_DWORD *)(a1 + 132);
    v6 = *(unsigned __int16 *)(*v3 + 302);
    if ( *(_WORD *)(*v3 + 302) != 0 )
    {
      v7 = (int *)(*(_QWORD *)(v4 + 176) + 8LL);
      while ( *((_QWORD *)v7 - 1) != M_Photon_Voice_IVoiceTransport_TypeInfo )
      {
        --v6;
        v7 += 4;
        if ( v6 == 0 )
          goto LABEL_9;
      }
      v8 = v4 + 16LL * *v7 + 312;
    }
    else
    {
LABEL_9:
      v8 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
             v3,
             M_Photon_Voice_IVoiceTransport_TypeInfo,
             0);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))v8)(v3, v5, *(_QWORD *)(v8 + 8));
  }
  else
  {
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_LocalVoice__sendVoiceInfoAndConfigFrame_0(v10, v11, v12);
  }
}


// ===== Photon.Voice.LocalVoice :: protected void sendVoiceInfoAndConfigFrame(bool targetMe, int[] targetPlayers)
// RVA 0x56CBAE8-0x56CBED8
__int64 __fastcall Photon_Voice_LocalVoice__sendVoiceInfoAndConfigFrame_0(__int64 result, char a2, __int64 a3)
{
  __int64 v5; // x21
  __int64 v6; // x8
  __int64 v7; // x22
  __int64 *v8; // x23
  __int64 v9; // x24
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x24
  __int64 v14; // x9
  _DWORD *v15; // x10
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 *v18; // x23
  __int64 v19; // x8
  unsigned int v20; // w24
  __int64 v21; // x9
  _DWORD *v22; // x10
  __int64 v23; // x0
  __int64 v24; // x8
  __int64 *v25; // x23
  __int64 v26; // x8
  __int64 v27; // x22
  __int64 v28; // x9
  _DWORD *v29; // x10
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x1
  __int64 v33; // x2

  v5 = result;
  if ( (unk_6E3FC9C & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_ArraySegment_byte__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_ArraySegment_byte__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IVoiceTransport_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____73);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Sending_config_frame_to_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Sending_voice_info_to_);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ev__1);
    unk_6E3FC9C = 1;
  }
  if ( a3 != 0 && (a2 & 1) == 0 && *(_DWORD *)(a3 + 24) == 0 )
    return result;
  result = Photon_Voice_LocalVoice__getTargetStr(result, a2 & 1, a3);
  v6 = *(_QWORD *)(v5 + 144);
  if ( v6 == 0 )
    goto LABEL_44;
  v7 = result;
  v8 = *(__int64 **)(v6 + 24);
  result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 7);
  if ( result == 0 )
    goto LABEL_44;
  v9 = result;
  if ( *(_DWORD *)(result + 24) != 0 )
  {
    *(_QWORD *)(result + 32) = *(_QWORD *)(v5 + 208);
    ((void (__fastcall *)(__int64))unk_2D838E4)(result + 32);
    if ( (*(_DWORD *)(v9 + 24) & 0xFFFFFFFE) != 0 )
    {
      *(_QWORD *)(v9 + 40) = StringLiteral__Sending_voice_info_to_;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v9 + 40);
      if ( *(_DWORD *)(v9 + 24) > 2u )
      {
        *(_QWORD *)(v9 + 48) = v7;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v9 + 48, v7);
        if ( (*(_DWORD *)(v9 + 24) & 0xFFFFFFFC) != 0 )
        {
          *(_QWORD *)(v9 + 56) = StringLiteral____73;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v9 + 56);
          v10 = Photon_Voice_VoiceInfo__ToString(v5 + 72);
          if ( *(_DWORD *)(v9 + 24) > 4u )
          {
            *(_QWORD *)(v9 + 64) = v10;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v9 + 64, v10);
            if ( *(_DWORD *)(v9 + 24) > 5u )
            {
              *(_QWORD *)(v9 + 72) = StringLiteral__ev__1;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v9 + 72);
              v11 = ((__int64 (__fastcall *)(__int64, _QWORD))System_UInt16__ToString)(v5 + 140, 0);
              if ( *(_DWORD *)(v9 + 24) > 6u )
              {
                *(_QWORD *)(v9 + 80) = v11;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v9 + 80);
                result = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v9, 0);
                if ( v8 == nullptr )
                  goto LABEL_44;
                v12 = *v8;
                v13 = result;
                v14 = *(unsigned __int16 *)(*v8 + 302);
                if ( *(_WORD *)(*v8 + 302) != 0 )
                {
                  v15 = (_DWORD *)(*(_QWORD *)(v12 + 176) + 8LL);
                  while ( *((_QWORD *)v15 - 1) != M_Photon_Voice_ILogger_TypeInfo )
                  {
                    --v14;
                    v15 += 4;
                    if ( v14 == 0 )
                      goto LABEL_20;
                  }
                  v16 = v12 + 16LL * (*v15 + 1) + 312;
                }
                else
                {
LABEL_20:
                  v16 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                          v8,
                          M_Photon_Voice_ILogger_TypeInfo,
                          1);
                }
                result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v16)(
                           v8,
                           3,
                           v13,
                           *(_QWORD *)(v16 + 8));
                v17 = *(_QWORD *)(v5 + 144);
                if ( v17 == 0 )
                  goto LABEL_44;
                v18 = *(__int64 **)(v17 + 16);
                if ( v18 == nullptr )
                  goto LABEL_44;
                v19 = *v18;
                v20 = *(_DWORD *)(v5 + 132);
                v21 = *(unsigned __int16 *)(*v18 + 302);
                if ( *(_WORD *)(*v18 + 302) != 0 )
                {
                  v22 = (_DWORD *)(*(_QWORD *)(v19 + 176) + 8LL);
                  while ( *((_QWORD *)v22 - 1) != M_Photon_Voice_IVoiceTransport_TypeInfo )
                  {
                    --v21;
                    v22 += 4;
                    if ( v21 == 0 )
                      goto LABEL_28;
                  }
                  v23 = v19 + 16LL * (*v22 + 1) + 312;
                }
                else
                {
LABEL_28:
                  v23 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                          v18,
                          M_Photon_Voice_IVoiceTransport_TypeInfo,
                          1);
                }
                (*(void (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD, __int64, _QWORD))v23)(
                  v18,
                  v5,
                  v20,
                  a2 & 1,
                  a3,
                  *(_QWORD *)(v23 + 8));
                result = M_System_ArraySegment_byte__TypeInfo;
                if ( *(_DWORD *)(M_System_ArraySegment_byte__TypeInfo + 228LL) == 0 )
                  result = ((__int64 (*)(void))unk_2D83AB4)();
                if ( *(_DWORD *)(v5 + 172) != 0 )
                {
                  v24 = *(_QWORD *)(v5 + 144);
                  if ( v24 != 0 )
                  {
                    v25 = *(__int64 **)(v24 + 24);
                    result = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))System_String__Concat_4)(
                               *(_QWORD *)(v5 + 208),
                               StringLiteral__Sending_config_frame_to_,
                               v7,
                               0);
                    if ( v25 != nullptr )
                    {
                      v26 = *v25;
                      v27 = result;
                      v28 = *(unsigned __int16 *)(*v25 + 302);
                      if ( *(_WORD *)(*v25 + 302) != 0 )
                      {
                        v29 = (_DWORD *)(*(_QWORD *)(v26 + 176) + 8LL);
                        while ( *((_QWORD *)v29 - 1) != M_Photon_Voice_ILogger_TypeInfo )
                        {
                          --v28;
                          v29 += 4;
                          if ( v28 == 0 )
                            goto LABEL_39;
                        }
                        v30 = v26 + 16LL * (*v29 + 1) + 312;
                      }
                      else
                      {
LABEL_39:
                        v30 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                                v25,
                                M_Photon_Voice_ILogger_TypeInfo,
                                1);
                      }
                      (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v30)(
                        v25,
                        3,
                        v27,
                        *(_QWORD *)(v30 + 8));
                      return Photon_Voice_LocalVoice__sendFrameParts(
                               v5,
                               *(_QWORD *)(v5 + 160),
                               *(_QWORD *)(v5 + 168),
                               1,
                               a2 & 1,
                               a3,
                               0,
                               1);
                    }
                  }
LABEL_44:
                  v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
                  return Photon_Voice_LocalVoice__sendVoiceRemove(v31, v32, v33);
                }
                return result;
              }
            }
          }
        }
      }
    }
  }
  result = ((__int64 (*)(void))unk_2D83BE8)();
  goto LABEL_44;
}


// ===== Photon.Voice.LocalVoice :: protected void sendVoiceRemove(bool targetMe, int[] targetPlayers)
// RVA 0x56CBED8-0x56CC098
__int64 __fastcall Photon_Voice_LocalVoice__sendVoiceRemove(__int64 result, char a2, __int64 a3)
{
  __int64 v5; // x21
  __int64 v6; // x8
  __int64 *v7; // x22
  __int64 v8; // x23
  __int64 TargetStr; // x0
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 v12; // x23
  __int64 v13; // x9
  _DWORD *v14; // x10
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x0

  v5 = result;
  if ( (unk_6E3FC9D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IVoiceTransport_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Sending_voice_remove_to_);
    unk_6E3FC9D = 1;
  }
  if ( a3 == 0 || (a2 & 1) != 0 || *(_DWORD *)(a3 + 24) != 0 )
  {
    v6 = *(_QWORD *)(v5 + 144);
    if ( v6 != 0 )
    {
      v7 = *(__int64 **)(v6 + 24);
      v8 = *(_QWORD *)(v5 + 208);
      TargetStr = Photon_Voice_LocalVoice__getTargetStr(result, a2 & 1, a3);
      v10 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
              v8,
              StringLiteral__Sending_voice_remove_to_,
              TargetStr,
              0);
      if ( v7 != nullptr )
      {
        v11 = *v7;
        v12 = v10;
        v13 = *(unsigned __int16 *)(*v7 + 302);
        if ( *(_WORD *)(*v7 + 302) != 0 )
        {
          v14 = (_DWORD *)(*(_QWORD *)(v11 + 176) + 8LL);
          while ( *((_QWORD *)v14 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v13;
            v14 += 4;
            if ( v13 == 0 )
              goto LABEL_12;
          }
          v15 = v11 + 16LL * (*v14 + 1) + 312;
        }
        else
        {
LABEL_12:
          v15 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                  v7,
                  M_Photon_Voice_ILogger_TypeInfo,
                  1);
        }
        (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v15)(v7, 3, v12, *(_QWORD *)(v15 + 8));
        v16 = *(_QWORD *)(v5 + 144);
        if ( v16 != 0 && *(_QWORD *)(v16 + 16) != 0 )
          JUMPOUT(0x660E5B8);
      }
    }
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_LocalVoice__get_TargetPlayers(v17);
  }
  return result;
}


// ===== Photon.Voice.LocalVoice :: public int[] get_TargetPlayers()
// RVA 0x56CC098-0x56CC10C
__int64 __fastcall Photon_Voice_LocalVoice__get_TargetPlayers(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x19
  __int64 v4; // x20
  __int64 v5; // x0

  if ( (unk_6E3FC94 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    unk_6E3FC94 = 1;
  }
  result = *(_QWORD *)(a1 + 64);
  if ( result != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Array__Clone)(result, 0);
    if ( result != 0 )
    {
      v3 = result;
      v4 = M_int___TypeInfo;
      result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(result, M_int___TypeInfo);
      if ( result == 0 )
      {
        v5 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v3, v4);
        return Photon_Voice_LocalVoice__set_TargetPlayers(v5);
      }
    }
  }
  return result;
}


// ===== Photon.Voice.LocalVoice :: public void set_TargetPlayers(int[] value)
// RVA 0x56CC10C-0x56CC250
void __fastcall Photon_Voice_LocalVoice__set_TargetPlayers(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 v6; // x22
  __int64 v7; // x8
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x2

  if ( (unk_6E3FC95 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Except_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_ToArray_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    unk_6E3FC95 = 1;
  }
  if ( a2 != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Array__Clone)(a2, 0);
    if ( v4 != 0 )
    {
      v5 = v4;
      v6 = M_int___TypeInfo;
      a2 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v4, M_int___TypeInfo);
      if ( a2 != 0 )
        goto LABEL_8;
      ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(v5, v6);
    }
    a2 = 0;
  }
LABEL_8:
  if ( (Photon_Voice_LocalVoice__get_isJoined(a1) & 1) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 64);
    if ( a2 != 0 && v7 != 0 )
    {
      v8 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_Linq_Enumerable__Except_int_)(
             *(_QWORD *)(a1 + 64),
             a2,
             M_Method_System_Linq_Enumerable_Except_int___);
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__ToArray_int_)(
             v8,
             M_Method_System_Linq_Enumerable_ToArray_int___);
      Photon_Voice_LocalVoice__sendVoiceRemove(a1, 0, v9);
      v10 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Linq_Enumerable__Except_int_)(
              a2,
              *(_QWORD *)(a1 + 64),
              M_Method_System_Linq_Enumerable_Except_int___);
      v11 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__ToArray_int_)(
              v10,
              M_Method_System_Linq_Enumerable_ToArray_int___);
LABEL_14:
      Photon_Voice_LocalVoice__sendVoiceInfoAndConfigFrame_0(a1, 0, v11);
      goto LABEL_15;
    }
    if ( (a2 | v7) != 0 )
    {
      Photon_Voice_LocalVoice__sendVoiceRemove(a1, 0, *(_QWORD *)(a1 + 64));
      v11 = a2;
      goto LABEL_14;
    }
  }
LABEL_15:
  *(_QWORD *)(a1 + 64) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.LocalVoice :: public void SendSpacingProfileStart()
// RVA 0x56CC250-0x56CC264
__int64 __fastcall Photon_Voice_LocalVoice__SendSpacingProfileStart(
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

  if ( *(_QWORD *)(a1 + 248) != 0 )
    return Photon_Voice_SpacingProfile__Start();
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_LocalVoice__get_SendSpacingProfileDump(v11);
}


// ===== Photon.Voice.LocalVoice :: public string get_SendSpacingProfileDump()
// RVA 0x56CC264-0x56CC278
__int64 __fastcall Photon_Voice_LocalVoice__get_SendSpacingProfileDump(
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

  if ( *(_QWORD *)(a1 + 248) != 0 )
    return Photon_Voice_SpacingProfile__get_Dump();
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_LocalVoice__get_SendSpacingProfileMax(v11);
}


// ===== Photon.Voice.LocalVoice :: public int get_SendSpacingProfileMax()
// RVA 0x56CC278-0x56CC28C
__int64 __fastcall Photon_Voice_LocalVoice__get_SendSpacingProfileMax(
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

  if ( *(_QWORD *)(a1 + 248) != 0 )
    return Photon_Voice_SpacingProfile__get_Max();
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_LocalVoice__get_ID(v11);
}


// ===== Photon.Voice.LocalVoice :: public byte get_ID()
// RVA 0x56CC28C-0x56CC294
__int64 __fastcall Photon_Voice_LocalVoice__get_ID(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 128);
}


// ===== Photon.Voice.LocalVoice :: public int get_EventBufferSize()
// RVA 0x56CC294-0x56CC29C
__int64 __fastcall Photon_Voice_LocalVoice__get_EventBufferSize(__int64 a1)
{
  return *(unsigned int *)(a1 + 136);
}


// ===== Photon.Voice.LocalVoice :: internal void .ctor()
// RVA 0x56CC29C-0x56CC3A4
void __fastcall Photon_Voice_LocalVoice___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  int v4; // w0
  __int64 v5; // x8
  __int64 v6; // x20

  if ( (unk_6E3FC96 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_SpacingProfile_TypeInfo);
    unk_6E3FC96 = 1;
  }
  v2 = M_object_TypeInfo;
  *(_BYTE *)(a1 + 16) = 1;
  *(_DWORD *)(a1 + 136) = 256;
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v3, 0);
  *(_QWORD *)(a1 + 184) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 184, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))System_Environment__get_TickCount)(0);
  v5 = M_byte___TypeInfo;
  *(_DWORD *)(a1 + 216) = v4 - 100;
  *(_QWORD *)(a1 + 224) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v5, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 224);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_SpacingProfile_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v6, 0);
  *(_DWORD *)(v6 + 32) = 1000;
  *(_QWORD *)(a1 + 248) = v6;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 248, v6);
  JUMPOUT(0x5238978);
}


// ===== Photon.Voice.LocalVoice :: internal void .ctor(VoiceClient voiceClient, byte id, VoiceInfo voiceInfo, int channelId, VoiceCreateOptions opt)
// RVA 0x56CC3A4-0x56CC940
__int64 __fastcall Photon_Voice_LocalVoice___ctor_0(
        __int64 a1,
        __int64 *a2,
        char a3,
        __int128 *a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        int a12,
        __int64 a13,
        __int64 a14)
{
  unsigned __int64 v15; // x22
  __int64 v20; // x0
  __int64 v21; // x25
  int v22; // w0
  __int64 v23; // x8
  __int64 v24; // x25
  __int128 v25; // q1
  __int128 v26; // q2
  int v27; // w8
  __int64 v28; // x0
  __int64 v29; // x23
  __int64 v30; // x0
  __int64 v31; // x23
  int v32; // w9
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x21
  __int64 v39; // x8
  __int64 v40; // x9
  _DWORD *v41; // x10
  __int64 v42; // x0
  __int64 v44; // x19
  __int64 v45; // x0
  __int64 v46; // x19
  __int64 v47; // x20
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x19
  __int64 v51; // x0
  __int64 v52; // x0
  __int64 v53; // x0
  __int64 v54; // x1

  v15 = a5;
  BYTE4(a14) = a3;
  if ( (unk_6E3FC97 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_ArraySegment_byte___FrameFlags__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Codec_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IEncoder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_LocalVoice_sendFrame__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_SpacingProfile_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Local_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_v_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__v_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ch_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ch_);
    unk_6E3FC97 = 1;
  }
  v20 = M_object_TypeInfo;
  *(_BYTE *)(a1 + 16) = 1;
  *(_DWORD *)(a1 + 136) = 256;
  v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v20);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v21, 0);
  *(_QWORD *)(a1 + 184) = v21;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 184, v21);
  v22 = ((__int64 (__fastcall *)(_QWORD))System_Environment__get_TickCount)(0);
  v23 = M_byte___TypeInfo;
  *(_DWORD *)(a1 + 216) = v22 - 100;
  *(_QWORD *)(a1 + 224) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v23, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 224);
  v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_SpacingProfile_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v24, 0);
  *(_DWORD *)(v24 + 32) = 1000;
  *(_QWORD *)(a1 + 248) = v24;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 248, v24);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  v25 = a4[1];
  v26 = *a4;
  *(_OWORD *)(a1 + 104) = a4[2];
  *(_OWORD *)(a1 + 88) = v25;
  *(_OWORD *)(a1 + 72) = v26;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 112, 0);
  *(_DWORD *)(a1 + 132) = v15;
  *(_BYTE *)(a1 + 56) = *(_BYTE *)(a6 + 8);
  Photon_Voice_LocalVoice__set_TargetPlayers(a1, *(_QWORD *)(a6 + 16));
  Photon_Voice_LocalVoice__set_DebugEchoMode(a1, *(_BYTE *)(a6 + 24) & 1);
  *(_BYTE *)(a1 + 36) = *(_BYTE *)(a6 + 25) & 1;
  *(_BYTE *)(a1 + 37) = *(_BYTE *)(a6 + 26) & 1;
  *(_BYTE *)(a1 + 38) = *(_BYTE *)(a6 + 27) & 1;
  *(_DWORD *)(a1 + 40) = *(_DWORD *)(a6 + 28);
  v27 = *(_DWORD *)(a6 + 32);
  *(_QWORD *)(a1 + 144) = a2;
  if ( v27 == 0 )
    v27 = 256;
  *(_DWORD *)(a1 + 136) = v27;
  v28 = ((__int64 (__fastcall *)(__int64, __int64 *))unk_2D838E4)(a1 + 144, a2);
  if ( a2 == nullptr )
    goto LABEL_23;
  *(_BYTE *)(a1 + 152) = *((_BYTE *)a2 + 32);
  *(_BYTE *)(a1 + 128) = a3;
  v29 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a14 + 4, 0);
  v30 = Photon_Voice_VoiceClient__channelStr(a2, (unsigned int)v15);
  *(_QWORD *)(a1 + 192) = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
                            StringLiteral_v_,
                            v29,
                            StringLiteral_ch_,
                            v30,
                            0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 192);
  v28 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 6);
  if ( v28 == 0 )
    goto LABEL_23;
  v31 = v28;
  if ( *(_DWORD *)(v28 + 24) != 0 )
  {
    *(_QWORD *)(v28 + 32) = StringLiteral_Local_;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v28 + 32);
    v32 = *(_DWORD *)(a1 + 72);
    a10 = M_Photon_Voice_Codec_TypeInfo;
    a11 = -1;
    a12 = v32;
    v33 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
    if ( (*(_DWORD *)(v31 + 24) & 0xFFFFFFFE) != 0 )
    {
      *(_QWORD *)(v31 + 40) = v33;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v31 + 40, v33);
      if ( *(_DWORD *)(v31 + 24) > 2u )
      {
        *(_QWORD *)(v31 + 48) = StringLiteral__v_;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v31 + 48);
        v34 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a14 + 4, 0);
        if ( (*(_DWORD *)(v31 + 24) & 0xFFFFFFFC) != 0 )
        {
          *(_QWORD *)(v31 + 56) = v34;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v31 + 56, v34);
          if ( *(_DWORD *)(v31 + 24) > 4u )
          {
            *(_QWORD *)(v31 + 64) = StringLiteral__ch_;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v31 + 64);
            v35 = Photon_Voice_VoiceClient__channelStr(a2, (unsigned int)v15);
            if ( *(_DWORD *)(v31 + 24) > 5u )
            {
              *(_QWORD *)(v31 + 72) = v35;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v31 + 72);
              v36 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v31, 0);
              *(_QWORD *)(a1 + 200) = v36;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 200, v36);
              v37 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
                      StringLiteral__PV__,
                      *(_QWORD *)(a1 + 200),
                      0);
              *(_QWORD *)(a1 + 208) = v37;
              v15 = a1 + 208;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 208, v37);
              if ( *(_QWORD *)a6 == 0 )
              {
LABEL_24:
                v44 = *(_QWORD *)v15;
                v45 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral___encoder_is_null);
                v46 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v44, v45, 0);
                ((void (__fastcall *)(__int64 *))unk_296F2D4)(a2);
                v47 = a2[3];
                ((void (__fastcall *)(__int64))unk_296F2D4)(v47);
                v48 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_Photon_Voice_ILogger_TypeInfo);
                ((void (__fastcall *)(__int64, __int64, __int64, __int64, __int64))unk_299E980)(1, v48, v47, 1, v46);
                v49 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentNullException_TypeInfo);
                v50 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v49);
                v51 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_encoder);
                ((void (__fastcall *)(__int64, __int64, _QWORD))System_ArgumentNullException___ctor_0)(v50, v51, 0);
                v52 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Voice_LocalVoice__ctor__);
                v53 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v50, v52);
                return Photon_Voice_VoiceClient__channelStr(v53, v54);
              }
              v15 = (unsigned __int64)&M_Method_Photon_Voice_LocalVoice_sendFrame__;
              *(_QWORD *)(a1 + 120) = *(_QWORD *)a6;
              ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 120);
              a2 = *(__int64 **)(a1 + 120);
              v38 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_ArraySegment_byte___FrameFlags__TypeInfo);
              v28 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_ArraySegment_byte___ByteEnum____ctor)(
                      v38,
                      a1,
                      M_Method_Photon_Voice_LocalVoice_sendFrame__,
                      0);
              if ( a2 == nullptr )
              {
LABEL_23:
                ((void (__fastcall *)(__int64))unk_2D83BE0)(v28);
                goto LABEL_24;
              }
              v39 = *a2;
              v40 = *(unsigned __int16 *)(*a2 + 302);
              if ( *(_WORD *)(*a2 + 302) != 0 )
              {
                v41 = (_DWORD *)(*(_QWORD *)(v39 + 176) + 8LL);
                while ( *((_QWORD *)v41 - 1) != M_Photon_Voice_IEncoder_TypeInfo )
                {
                  --v40;
                  v41 += 4;
                  if ( v40 == 0 )
                    goto LABEL_19;
                }
                v42 = v39 + 16LL * (*v41 + 1) + 312;
              }
              else
              {
LABEL_19:
                v42 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                        a2,
                        M_Photon_Voice_IEncoder_TypeInfo,
                        1);
              }
              return (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v42)(a2, v38, *(_QWORD *)(v42 + 8));
            }
          }
        }
      }
    }
  }
  v28 = ((__int64 (*)(void))unk_2D83BE8)();
  goto LABEL_23;
}


// ===== Photon.Voice.LocalVoice :: protected string get_shortName()
// RVA 0x56CCA4C-0x56CCA54
__int64 __fastcall Photon_Voice_LocalVoice__get_shortName(__int64 a1)
{
  return *(_QWORD *)(a1 + 192);
}


// ===== Photon.Voice.LocalVoice :: public string get_Name()
// RVA 0x56CCA54-0x56CCA5C
__int64 __fastcall Photon_Voice_LocalVoice__get_Name(__int64 a1)
{
  return *(_QWORD *)(a1 + 200);
}


// ===== Photon.Voice.LocalVoice :: public string get_LogPrefix()
// RVA 0x56CCA5C-0x56CCA64
__int64 __fastcall Photon_Voice_LocalVoice__get_LogPrefix(__int64 a1)
{
  return *(_QWORD *)(a1 + 208);
}


// ===== Photon.Voice.LocalVoice :: internal virtual void service()
// RVA 0x56CCA64-0x56CCBF8
__int64 __fastcall Photon_Voice_LocalVoice__service(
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
  __int64 *v10; // x22
  __int64 *v12; // x20
  __int64 v13; // x8
  __int64 v14; // x9
  _DWORD *v15; // x10
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 result; // x0
  unsigned __int64 v19; // x1
  unsigned __int64 v20; // x21
  __int64 *v21; // x20
  __int64 v22; // x8
  __int64 v23; // x1
  __int64 v24; // x9
  int *v25; // x10
  __int64 v26; // x0

  if ( (unk_6E3FC98 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_ArraySegment_byte__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_ArraySegment_byte__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IEncoder_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Photon_Voice_IServiceable_TypeInfo);
    unk_6E3FC98 = 1;
  }
  v12 = *(__int64 **)(a1 + 120);
  BYTE4(a10) = 0;
  if ( v12 != nullptr )
  {
    v10 = (__int64 *)&M_Photon_Voice_IServiceable_TypeInfo;
    while ( 1 )
    {
      v13 = *v12;
      v14 = *(unsigned __int16 *)(*v12 + 302);
      if ( *(_WORD *)(*v12 + 302) != 0 )
      {
        v15 = (_DWORD *)(*(_QWORD *)(v13 + 176) + 8LL);
        while ( *((_QWORD *)v15 - 1) != M_Photon_Voice_IEncoder_TypeInfo )
        {
          --v14;
          v15 += 4;
          if ( v14 == 0 )
            goto LABEL_9;
        }
        v16 = v13 + 16LL * (*v15 + 2) + 312;
      }
      else
      {
LABEL_9:
        v16 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                v12,
                M_Photon_Voice_IEncoder_TypeInfo,
                2);
      }
      v17 = (*(__int64 (__fastcall **)(__int64 *, char *, _QWORD))v16)(v12, (char *)&a10 + 4, *(_QWORD *)(v16 + 8));
      result = M_System_ArraySegment_byte__TypeInfo;
      v20 = v19;
      if ( *(_DWORD *)(M_System_ArraySegment_byte__TypeInfo + 228LL) == 0 )
        result = ((__int64 (*)(void))unk_2D83AB4)();
      if ( HIDWORD(v20) == 0 )
        break;
      Photon_Voice_LocalVoice__sendFrame(a1, v17, v20, BYTE4(a10));
      v12 = *(__int64 **)(a1 + 120);
      if ( v12 == nullptr )
        goto LABEL_15;
    }
  }
  else
  {
LABEL_15:
    result = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v21 = *(__int64 **)(a1 + 48);
  if ( v21 != nullptr )
  {
    v22 = *v21;
    v23 = *v10;
    v24 = *(unsigned __int16 *)(*v21 + 302);
    if ( *(_WORD *)(*v21 + 302) != 0 )
    {
      v25 = (int *)(*(_QWORD *)(v22 + 176) + 8LL);
      while ( *((_QWORD *)v25 - 1) != v23 )
      {
        --v24;
        v25 += 4;
        if ( v24 == 0 )
          goto LABEL_21;
      }
      v26 = v22 + 16LL * *v25 + 312;
    }
    else
    {
LABEL_21:
      v26 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))unk_2DBCD4C)(*(_QWORD *)(a1 + 48), v23, 0);
    }
    return (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v26)(v21, a1, *(_QWORD *)(v26 + 8));
  }
  return result;
}


// ===== Photon.Voice.LocalVoice :: internal void sendFrame(ArraySegment<byte> compressed, FrameFlags flags)
// RVA 0x56CCBF8-0x56CD240
__int64 __fastcall Photon_Voice_LocalVoice__sendFrame(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int128 a13,
        __int64 a14,
        __int64 a15)
{
  __int64 *v19; // x23
  __int64 v20; // x24
  __int64 v21; // x25
  __int64 v22; // x0
  __int64 v23; // x1
  __int64 v24; // x25
  __int64 v25; // x0
  __int64 v26; // x8
  __int64 *v27; // x20
  __int64 v28; // x8
  __int64 v29; // x9
  int *v30; // x10
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x8
  __int64 *v34; // x25
  __int64 v35; // x26
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x8
  __int64 v39; // x26
  __int64 v40; // x9
  __int64 v41; // x1
  _DWORD *v42; // x10
  __int64 v43; // x0
  __int64 v44; // x25
  __int64 result; // x0
  __int64 v46; // x8
  __int64 *v47; // x20
  __int64 v48; // x21
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x8
  __int64 v52; // x19
  __int64 v53; // x9
  _DWORD *v54; // x10
  __int64 v55; // x0
  __int64 v56; // x8
  __int64 v57; // x26
  __int64 v58; // x0
  __int64 v59; // x0
  __int64 v60; // x9
  __int64 v61; // x0
  __int64 v62; // x8
  __int64 *v63; // x23
  __int64 v64; // x8
  unsigned int v65; // w24
  __int64 v66; // x9
  int *v67; // x10
  __int64 v68; // x0
  __int64 v69; // x0

  if ( (unk_6E3FC9E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ArraySegment_byte___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ArraySegment_byte___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_ArraySegment_byte__get_Array__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_ArraySegment_byte__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_ArraySegment_byte__get_Offset__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ArraySegment_byte__op_Implicit__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ArraySegment_byte__op_Inequality__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_ArraySegment_byte__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_SequenceEqual_byte___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IVoiceTransport_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__bytes__initial__sending);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Got_config_frame_from_encoder__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__bytes__updated__sending);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__bytes__repeated__not_sending);
    unk_6E3FC9E = 1;
  }
  HIDWORD(a15) = 0;
  if ( (a4 & 1) == 0 )
    goto LABEL_59;
  v20 = *(_QWORD *)(a1 + 160);
  v21 = *(_QWORD *)(a1 + 168);
  v19 = (__int64 *)(a1 + 160);
  if ( *(_DWORD *)(M_System_ArraySegment_byte__TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_ArraySegment_byte___op_Implicit)(
          0,
          M_Method_System_ArraySegment_byte__op_Implicit__);
  if ( (((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_ArraySegment_byte___op_Inequality)(
          v20,
          v21,
          v22,
          v23,
          M_Method_System_ArraySegment_byte__op_Inequality__)
      & 1) == 0 )
  {
    if ( *(_DWORD *)(M_System_ArraySegment_byte__TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v32 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, HIDWORD(a3));
    a13 = 0u;
    ((void (__fastcall *)(__int128 *, __int64, _QWORD))System_ArraySegment_byte____ctor)(
      &a13,
      v32,
      M_Method_System_ArraySegment_byte___ctor__);
    *(_OWORD *)v19 = a13;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 160, 0);
    v33 = *(_QWORD *)(a1 + 144);
    if ( v33 == 0 )
      goto LABEL_73;
    v34 = *(__int64 **)(v33 + 24);
    v35 = *(_QWORD *)(a1 + 208);
    HIDWORD(a15) = *(_DWORD *)(a1 + 172);
    v36 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a15 + 4, 0);
    v37 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))System_String__Concat_5)(
            v35,
            StringLiteral__Got_config_frame_from_encoder__,
            v36,
            StringLiteral__bytes__initial__sending,
            0);
    if ( v34 == nullptr )
      goto LABEL_73;
    v38 = *v34;
    v39 = v37;
    v40 = *(unsigned __int16 *)(*v34 + 302);
    v41 = M_Photon_Voice_ILogger_TypeInfo;
    if ( *(_WORD *)(*v34 + 302) != 0 )
    {
      v42 = (_DWORD *)(*(_QWORD *)(v38 + 176) + 8LL);
      while ( *((_QWORD *)v42 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v40;
        v42 += 4;
        if ( v40 == 0 )
          goto LABEL_54;
      }
      goto LABEL_55;
    }
LABEL_54:
    v61 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v34, v41, 1);
LABEL_56:
    (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v61)(v34, 3, v39, *(_QWORD *)(v61 + 8));
    if ( *(_DWORD *)(M_System_ArraySegment_byte__TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _QWORD))System_Buffer__BlockCopy)(
      a2,
      (unsigned int)a3,
      *v19,
      0,
      HIDWORD(a3),
      0);
LABEL_59:
    v62 = *(_QWORD *)(a1 + 144);
    if ( v62 == 0 )
      goto LABEL_73;
    v63 = *(__int64 **)(v62 + 16);
    if ( v63 == nullptr )
      goto LABEL_73;
    v64 = *v63;
    v65 = *(_DWORD *)(a1 + 132);
    v66 = *(unsigned __int16 *)(*v63 + 302);
    if ( *(_WORD *)(*v63 + 302) != 0 )
    {
      v67 = (int *)(*(_QWORD *)(v64 + 176) + 8LL);
      while ( *((_QWORD *)v67 - 1) != M_Photon_Voice_IVoiceTransport_TypeInfo )
      {
        --v66;
        v67 += 4;
        if ( v66 == 0 )
          goto LABEL_65;
      }
      v68 = v64 + 16LL * *v67 + 312;
    }
    else
    {
LABEL_65:
      v68 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
              v63,
              M_Photon_Voice_IVoiceTransport_TypeInfo,
              0);
    }
    result = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))v68)(v63, v65, *(_QWORD *)(v68 + 8));
    if ( (result & 1) != 0 && *(_BYTE *)(a1 + 16) != 0 )
      return Photon_Voice_LocalVoice__sendFrameParts(
               a1,
               a2,
               a3,
               a4,
               *(unsigned __int8 *)(a1 + 57),
               *(_QWORD *)(a1 + 64),
               *(unsigned __int8 *)(a1 + 56),
               *(unsigned __int8 *)(a1 + 36));
    return result;
  }
  a13 = *(_OWORD *)v19;
  v24 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(M_System_ArraySegment_byte__TypeInfo, &a13);
  a11 = a2;
  a12 = a3;
  v25 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_System_ArraySegment_byte__TypeInfo, &a11);
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__SequenceEqual_byte_)(
          v24,
          v25,
          M_Method_System_Linq_Enumerable_SequenceEqual_byte___)
      & 1) == 0 )
  {
    v43 = M_System_ArraySegment_byte__TypeInfo;
    if ( *(_DWORD *)(M_System_ArraySegment_byte__TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v43 = M_System_ArraySegment_byte__TypeInfo;
    }
    v44 = *v19;
    if ( *v19 == 0 )
      goto LABEL_30;
    if ( *(_DWORD *)(v43 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v44 = *v19;
      if ( *v19 == 0 )
        goto LABEL_73;
    }
    v43 = M_System_ArraySegment_byte__TypeInfo;
    if ( SHIDWORD(a3) <= *(_DWORD *)(v44 + 24) )
    {
      if ( *(_DWORD *)(M_System_ArraySegment_byte__TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v44 = *v19;
      }
    }
    else
    {
LABEL_30:
      if ( *(_DWORD *)(v43 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v44 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, HIDWORD(a3));
    }
    if ( *(_DWORD *)(M_System_ArraySegment_byte__TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    a13 = 0u;
    ((void (__fastcall *)(__int128 *, __int64, _QWORD, _QWORD, _QWORD))System_ArraySegment_byte____ctor_0)(
      &a13,
      v44,
      0,
      HIDWORD(a3),
      M_Method_System_ArraySegment_byte___ctor___0);
    *(_OWORD *)v19 = a13;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 160, 0);
    v56 = *(_QWORD *)(a1 + 144);
    if ( v56 == 0 )
      goto LABEL_73;
    v34 = *(__int64 **)(v56 + 24);
    v57 = *(_QWORD *)(a1 + 208);
    HIDWORD(a15) = *(_DWORD *)(a1 + 172);
    v58 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a15 + 4, 0);
    v59 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))System_String__Concat_5)(
            v57,
            StringLiteral__Got_config_frame_from_encoder__,
            v58,
            StringLiteral__bytes__updated__sending,
            0);
    if ( v34 == nullptr )
      goto LABEL_73;
    v38 = *v34;
    v39 = v59;
    v60 = *(unsigned __int16 *)(*v34 + 302);
    v41 = M_Photon_Voice_ILogger_TypeInfo;
    if ( *(_WORD *)(*v34 + 302) != 0 )
    {
      v42 = (_DWORD *)(*(_QWORD *)(v38 + 176) + 8LL);
      while ( *((_QWORD *)v42 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v60;
        v42 += 4;
        if ( v60 == 0 )
          goto LABEL_54;
      }
LABEL_55:
      v61 = v38 + 16LL * (*v42 + 1) + 312;
      goto LABEL_56;
    }
    goto LABEL_54;
  }
  v26 = *(_QWORD *)(a1 + 144);
  if ( v26 == 0 )
    goto LABEL_73;
  v27 = *(__int64 **)(v26 + 24);
  if ( v27 == nullptr )
    goto LABEL_73;
  v28 = *v27;
  v29 = *(unsigned __int16 *)(*v27 + 302);
  if ( *(_WORD *)(*v27 + 302) != 0 )
  {
    v30 = (int *)(*(_QWORD *)(v28 + 176) + 8LL);
    while ( *((_QWORD *)v30 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v29;
      v30 += 4;
      if ( v29 == 0 )
        goto LABEL_14;
    }
    v31 = v28 + 16LL * *v30 + 312;
  }
  else
  {
LABEL_14:
    v31 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v27, M_Photon_Voice_ILogger_TypeInfo, 0);
  }
  result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v31)(v27, *(_QWORD *)(v31 + 8));
  if ( (int)result >= 5 )
  {
    v46 = *(_QWORD *)(a1 + 144);
    if ( v46 != 0 )
    {
      v47 = *(__int64 **)(v46 + 24);
      v48 = *(_QWORD *)(a1 + 208);
      if ( *(_DWORD *)(M_System_ArraySegment_byte__TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      HIDWORD(a15) = *(_DWORD *)(a1 + 172);
      v49 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a15 + 4, 0);
      v50 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))System_String__Concat_5)(
              v48,
              StringLiteral__Got_config_frame_from_encoder__,
              v49,
              StringLiteral__bytes__repeated__not_sending,
              0);
      if ( v47 != nullptr )
      {
        v51 = *v47;
        v52 = v50;
        v53 = *(unsigned __int16 *)(*v47 + 302);
        if ( *(_WORD *)(*v47 + 302) != 0 )
        {
          v54 = (_DWORD *)(*(_QWORD *)(v51 + 176) + 8LL);
          while ( *((_QWORD *)v54 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v53;
            v54 += 4;
            if ( v53 == 0 )
              goto LABEL_43;
          }
          v55 = v51 + 16LL * (*v54 + 1) + 312;
        }
        else
        {
LABEL_43:
          v55 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                  v47,
                  M_Photon_Voice_ILogger_TypeInfo,
                  1);
        }
        return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v55)(v47, 5, v52, *(_QWORD *)(v55 + 8));
      }
    }
LABEL_73:
    v69 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_LocalVoice__targetExits(v69);
  }
  return result;
}


// ===== Photon.Voice.LocalVoice :: protected bool targetExits(bool targetMe, int[] targetPlayers)
// RVA 0x56CD240-0x56CD25C
bool __fastcall Photon_Voice_LocalVoice__targetExits(__int64 a1, char a2, __int64 a3)
{
  _BOOL8 result; // x0

  result = true;
  if ( a3 != 0 && (a2 & 1) == 0 )
    return *(_DWORD *)(a3 + 24) != 0;
  return result;
}


// ===== Photon.Voice.LocalVoice :: internal void onJoinChannel()
// RVA 0x56CD25C-0x56CD268
__int64 __fastcall Photon_Voice_LocalVoice__onJoinChannel(__int64 a1)
{
  return Photon_Voice_LocalVoice__sendVoiceInfoAndConfigFrame_0(a1, *(_BYTE *)(a1 + 57), *(_QWORD *)(a1 + 64));
}


// ===== Photon.Voice.LocalVoice :: internal void onLeaveChannel()
// RVA 0x56CD268-0x56CD274
__int64 __fastcall Photon_Voice_LocalVoice__onLeaveChannel(__int64 a1)
{
  return Photon_Voice_LocalVoice__sendVoiceRemove(a1, *(_BYTE *)(a1 + 57), *(_QWORD *)(a1 + 64));
}


// ===== Photon.Voice.LocalVoice :: internal void onPlayerJoin(int playerId)
// RVA 0x56CD274-0x56CD40C
__int64 __fastcall Photon_Voice_LocalVoice__onPlayerJoin(
        _QWORD *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v15; // x8
  __int64 *v16; // x19
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x20
  __int64 v22; // x9
  _DWORD *v23; // x10
  __int64 v24; // x0
  __int64 v25; // x0

  HIDWORD(a10) = a2;
  if ( (unk_6E3FC9A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Contains_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__player_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__join_is_ignored_becuase_it_s_not_in_target_players);
    unk_6E3FC9A = 1;
  }
  v12 = a1[8];
  if ( v12 == 0
    || (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Linq_Enumerable__Contains_int_)(
          v12,
          a2,
          M_Method_System_Linq_Enumerable_Contains_int___)
      & 1) != 0 )
  {
    v13 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 1);
    if ( v13 != 0 )
    {
      if ( *(_DWORD *)(v13 + 24) != 0 )
      {
        *(_DWORD *)(v13 + 32) = a2;
        return Photon_Voice_LocalVoice__sendVoiceInfoAndConfigFrame_0((__int64)a1, 0, v13);
      }
      goto LABEL_18;
    }
LABEL_17:
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_18:
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v13);
    return Photon_Voice_LocalVoice__sendVoiceInfoAndConfigFrame(v25);
  }
  v15 = a1[18];
  if ( v15 == 0 )
    goto LABEL_17;
  v16 = *(__int64 **)(v15 + 24);
  v17 = a1[26];
  v18 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))System_String__Concat_5)(
          v17,
          StringLiteral__player_,
          v18,
          StringLiteral__join_is_ignored_becuase_it_s_not_in_target_players,
          0);
  if ( v16 == nullptr )
    goto LABEL_17;
  v20 = *v16;
  v21 = v19;
  v22 = *(unsigned __int16 *)(*v16 + 302);
  if ( *(_WORD *)(*v16 + 302) != 0 )
  {
    v23 = (_DWORD *)(*(_QWORD *)(v20 + 176) + 8LL);
    while ( *((_QWORD *)v23 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v22;
      v23 += 4;
      if ( v22 == 0 )
        goto LABEL_14;
    }
    v24 = v20 + 16LL * (*v23 + 1) + 312;
  }
  else
  {
LABEL_14:
    v24 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v16, M_Photon_Voice_ILogger_TypeInfo, 1);
  }
  return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v24)(v16, 3, v21, *(_QWORD *)(v24 + 8));
}


// ===== Photon.Voice.LocalVoice :: internal void sendVoiceInfoAndConfigFrame()
// RVA 0x56CD40C-0x56CD418
__int64 __fastcall Photon_Voice_LocalVoice__sendVoiceInfoAndConfigFrame(__int64 a1)
{
  return Photon_Voice_LocalVoice__sendVoiceInfoAndConfigFrame_0(a1, *(_BYTE *)(a1 + 57), *(_QWORD *)(a1 + 64));
}


// ===== Photon.Voice.LocalVoice :: private string getTargetStr(bool targetMe, int[] targetPlayers)
// RVA 0x56CD418-0x56CD50C
__int64 __fastcall Photon_Voice_LocalVoice__getTargetStr(__int64 a1, char a2, __int64 a3)
{
  __int64 result; // x0
  __int64 v6; // x0

  if ( (unk_6E3FC9B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_String_Join_int___);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_me);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__and_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____54);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_others);
    unk_6E3FC9B = 1;
  }
  if ( a3 != 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Join_int_)(
               StringLiteral____54,
               a3,
               M_Method_System_String_Join_int___);
    if ( (a2 & 1) == 0 )
      return result;
  }
  else
  {
    result = StringLiteral_others;
    if ( (a2 & 1) == 0 )
      return result;
  }
  if ( result != 0 )
    JUMPOUT(0x5067C2C);
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_VoiceInfo__ToString(v6);
}


// ===== Photon.Voice.LocalVoice :: internal void sendFrameParts(ArraySegment<byte> compressed, FrameFlags flags, bool targetMe, int[] targetPlayers, byte interestGroup, bool reliable)
// RVA 0x56CDA4C-0x56CDB70
__int64 __fastcall Photon_Voice_LocalVoice__sendFrameParts(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        char a5,
        __int64 a6,
        unsigned int a7,
        char a8)
{
  if ( (unk_6E3FC9F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ArraySegment_byte___ctor___0);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_ArraySegment_byte__get_Array__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_ArraySegment_byte__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_ArraySegment_byte__get_Offset__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_ArraySegment_byte__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__fr_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__parts__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__ev_);
    unk_6E3FC9F = 1;
  }
  if ( *(_DWORD *)(M_System_ArraySegment_byte__TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Voice_LocalVoice__sendFrame0(a1, a2, a3, a4, a5 & 1, a6, a7, a8 & 1);
}


// ===== Photon.Voice.LocalVoice :: internal void sendFrame0(ArraySegment<byte> compressed, FrameFlags flags, bool targetMe, int[] targetPlayers, byte interestGroup, bool reliable)
// RVA 0x56CDB70-0x56CE4A8
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Voice_LocalVoice__sendFrame0(
        __int64 result,
        __int64 a2,
        unsigned __int64 a3,
        unsigned int a4,
        char a5,
        __int64 a6,
        char a7,
        char a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int64 a13,
        __int128 a14,
        __int64 a15,
        __int128 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int128 a23,
        __int64 a24)
{
  __int64 v31; // x19
  char v32; // w8
  int v33; // w20
  char v34; // w26
  __int64 v35; // x0
  __int64 v36; // x8
  __int64 *v37; // x23
  __int64 v38; // x8
  __int64 v39; // x9
  _DWORD *v40; // x10
  __int64 v41; // x0
  __int64 (__fastcall *v42)(__int64 *, __int128 *, _QWORD); // x9
  int v43; // w0
  int v44; // w23
  int v45; // w8
  int v46; // w25
  int v47; // w8
  unsigned int v48; // w27
  unsigned int v49; // w26
  __int64 v50; // x28
  unsigned int v51; // w9
  int v52; // w8
  unsigned int v53; // w23
  unsigned int v54; // w24
  char v55; // w20
  char v56; // w29
  bool v57; // cf
  __int64 v58; // x8
  int v59; // w20
  __int64 v60; // x0
  unsigned int v61; // [xsp+1Ch] [xbp+1Ch]
  unsigned __int64 v62; // [xsp+20h] [xbp+20h]
  unsigned int v63; // [xsp+28h] [xbp+28h]
  int v64; // [xsp+2Ch] [xbp+2Ch]

  v31 = result;
  if ( (unk_6E3FCA0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ArraySegment_byte___ctor___0);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_ArraySegment_byte__get_Array__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_ArraySegment_byte__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_ArraySegment_byte__get_Offset__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_ArraySegment_byte__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_FrameFlags_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IVoiceTransport_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__fr_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__Fragmented_sent_from_events_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___43);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__ev_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__c_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral___flags__);
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&StringLiteral___size__);
    unk_6E3FCA0 = 1;
  }
  a20 = 0;
  a21 = 0;
  a22 = 0;
  WORD2(a19) = 0;
  LODWORD(a19) = 0;
  WORD2(a18) = 0;
  if ( a6 == 0 || (a5 & 1) != 0 || *(_DWORD *)(a6 + 24) != 0 )
  {
    v32 = a5 & 1;
    v33 = *(unsigned __int8 *)(v31 + 38);
    v34 = *(_BYTE *)(v31 + 37);
    LOBYTE(a20) = v32;
    a21 = a6;
    v35 = ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(&a21, a6);
    LOBYTE(a22) = a7;
    BYTE1(a22) = a8 & 1;
    BYTE2(a22) = v34;
    if ( (a4 & 1) == 0 && v33 != 0 )
    {
      v36 = *(_QWORD *)(v31 + 144);
      if ( v36 == 0 || (v37 = *(__int64 **)(v36 + 16)) == nullptr )
      {
LABEL_72:
        v60 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v35);
        return Photon_Voice_SendFrameParams___ctor(v60);
      }
      v38 = *v37;
      v39 = *(unsigned __int16 *)(*v37 + 302);
      a16 = *(_OWORD *)&a20;
      a17 = a22;
      if ( v39 != 0 )
      {
        v40 = (_DWORD *)(*(_QWORD *)(v38 + 176) + 8LL);
        while ( *((_QWORD *)v40 - 1) != M_Photon_Voice_IVoiceTransport_TypeInfo )
        {
          --v39;
          v40 += 4;
          if ( v39 == 0 )
            goto LABEL_14;
        }
        v41 = v38 + 16LL * (*v40 + 6) + 312;
      }
      else
      {
LABEL_14:
        v41 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                v37,
                M_Photon_Voice_IVoiceTransport_TypeInfo,
                6);
      }
      v42 = *(__int64 (__fastcall **)(__int64 *, __int128 *, _QWORD))v41;
      a23 = a16;
      a24 = a17;
      v43 = v42(v37, &a23, *(_QWORD *)(v41 + 8));
      if ( v43 >= 1 )
      {
        v44 = v43;
        if ( *(_DWORD *)(M_System_ArraySegment_byte__TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( v44 < SHIDWORD(a3) )
        {
          v35 = M_System_ArraySegment_byte__TypeInfo;
          if ( *(int *)(v31 + 136) > 256 )
            v45 = -2;
          else
            v45 = -1;
          v46 = v45 + v44;
          if ( *(_DWORD *)(M_System_ArraySegment_byte__TypeInfo + 228LL) == 0 )
            v35 = ((__int64 (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_ArraySegment_byte__TypeInfo);
          v62 = HIDWORD(a3);
          v47 = (unsigned __int16)((HIDWORD(a3) + v46 - 1) / v46);
          WORD2(a19) = (HIDWORD(a3) + v46 - 1) / v46;
          if ( WORD2(a19) != 0 )
          {
            v48 = v46 + a3;
            v63 = a4;
            v64 = a4 | 0x10;
            v49 = 0;
            v50 = a2 + 32;
            v61 = v46 + a3 + 1;
            do
            {
              v51 = v64;
              v52 = v47 - 1;
              if ( v49 == 0 )
                v51 = a4;
              if ( v49 == v52 )
                v53 = v51;
              else
                v53 = v51 | 0x20;
              if ( v49 != 0 )
              {
                if ( v49 == v52 )
                {
                  if ( *(_DWORD *)(M_System_ArraySegment_byte__TypeInfo + 228LL) == 0 )
                  {
                    ((void (*)(void))unk_2D83AB4)();
                    v52 = WORD2(a19) - 1;
                  }
                  v54 = v62 - v52 * v46;
                  v55 = 0;
                  v56 = 0;
                }
                else
                {
                  v55 = 0;
                  v56 = 0;
                  v54 = v46;
                }
              }
              else
              {
                v35 = M_System_ArraySegment_byte__TypeInfo;
                if ( *(_DWORD *)(M_System_ArraySegment_byte__TypeInfo + 228LL) == 0 )
                  v35 = ((__int64 (*)(void))unk_2D83AB4)();
                if ( a2 == 0 )
                  goto LABEL_72;
                if ( v48 >= *(_DWORD *)(a2 + 24) )
                {
LABEL_71:
                  v35 = ((__int64 (*)(void))unk_2D83BE8)();
                  goto LABEL_72;
                }
                v56 = *(_BYTE *)(v50 + (int)v48);
                *(_BYTE *)(v50 + (int)v48) = BYTE4(a19);
                if ( *(int *)(v31 + 136) >= 257 )
                {
                  if ( *(_DWORD *)(M_System_ArraySegment_byte__TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  if ( v61 >= *(_DWORD *)(a2 + 24) )
                    goto LABEL_71;
                  v55 = *(_BYTE *)(v50 + (int)v61);
                  v54 = v46 + 2;
                  *(_BYTE *)(v50 + (int)v61) = BYTE5(a19);
                }
                else
                {
                  v54 = v46 + 1;
                  v55 = 0;
                }
              }
              if ( *(_DWORD *)(M_System_ArraySegment_byte__TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              a23 = 0u;
              ((void (__fastcall *)(__int128 *, __int64, _QWORD, _QWORD, _QWORD))System_ArraySegment_byte____ctor_0)(
                &a23,
                a2,
                (unsigned int)a3,
                v54,
                M_Method_System_ArraySegment_byte___ctor___0);
              a12 = *(_OWORD *)&a20;
              a13 = a22;
              v35 = Photon_Voice_LocalVoice__sendFrameEvent(v31, a23, *((_QWORD *)&a23 + 1), v53, &a12);
              if ( v49 == 0 )
              {
                v35 = M_System_ArraySegment_byte__TypeInfo;
                if ( *(_DWORD *)(M_System_ArraySegment_byte__TypeInfo + 228LL) == 0 )
                  v35 = ((__int64 (*)(void))unk_2D83AB4)();
                if ( a2 == 0 )
                  goto LABEL_72;
                if ( v48 >= *(_DWORD *)(a2 + 24) )
                  goto LABEL_71;
                *(_BYTE *)(v50 + (int)v48) = v56;
                if ( *(int *)(v31 + 136) >= 257 )
                {
                  v35 = M_System_ArraySegment_byte__TypeInfo;
                  if ( *(_DWORD *)(M_System_ArraySegment_byte__TypeInfo + 228LL) == 0 )
                    v35 = ((__int64 (*)(void))unk_2D83AB4)();
                  if ( v61 >= *(_DWORD *)(a2 + 24) )
                    goto LABEL_71;
                  *(_BYTE *)(v50 + (int)v61) = v55;
                }
              }
              v47 = WORD2(a19);
              ++v49;
              a4 = v63;
              LODWORD(a3) = a3 + v46;
              LODWORD(a19) = *(_DWORD *)(v31 + 28);
              v57 = v49 >= WORD2(a19);
              *(_DWORD *)(v31 + 28) = a19 + 1;
            }
            while ( !v57 );
          }
          v58 = *(_QWORD *)(v31 + 144);
          if ( v58 != 0 && *(_QWORD *)(v58 + 24) != 0 )
            JUMPOUT(0x660E2C8);
          goto LABEL_72;
        }
      }
    }
    a14 = *(_OWORD *)&a20;
    a15 = a22;
    Photon_Voice_LocalVoice__sendFrameEvent(v31, a2, a3, a4, &a14);
    v59 = *(_DWORD *)(v31 + 32);
    LODWORD(a19) = *(_DWORD *)(v31 + 20);
    result = M_System_ArraySegment_byte__TypeInfo;
    *(_DWORD *)(v31 + 20) = a19 + 1;
    if ( *(_DWORD *)(result + 228) == 0 )
      result = ((__int64 (*)(void))unk_2D83AB4)();
    *(_DWORD *)(v31 + 32) = v59 + HIDWORD(a3);
    if ( (a4 & 1) == 0 && SHIDWORD(a3) >= 1 )
    {
      result = ((__int64 (__fastcall *)(_QWORD))System_Environment__get_TickCount)(0);
      *(_DWORD *)(v31 + 216) = result;
    }
  }
  return result;
}


// ===== Photon.Voice.LocalVoice :: private void sendFrameEvent(ArraySegment<byte> data, FrameFlags flags, SendFrameParams sendFramePar)
// RVA 0x56CE4F0-0x56CEAD0
__int64 __fastcall Photon_Voice_LocalVoice__sendFrameEvent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int128 *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int128 a21,
        __int64 a22,
        __int128 a23,
        __int64 a24)
{
  __int64 v28; // x8
  __int64 *v29; // x23
  __int64 v30; // x8
  int v31; // w20
  unsigned int v32; // w26
  unsigned int v33; // w25
  unsigned int v34; // w27
  __int64 v35; // x10
  __int64 v36; // x9
  unsigned int v37; // w28
  _DWORD *v38; // x10
  void (__fastcall **v39)(__int64 *, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // x0
  void (__fastcall *v40)(__int64 *, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // x9
  __int64 v41; // x0
  __int64 result; // x0
  int v43; // w8
  __int64 v44; // x20
  __int64 *v45; // x23
  int v46; // w9
  __int64 v47; // x25
  int v48; // w8
  __int64 v49; // x0
  unsigned __int64 v50; // x25
  __int64 i; // x20
  __int64 v52; // x8
  __int64 v53; // x29
  char v54; // w26
  __int64 v55; // x8
  int v56; // w20
  int v57; // w8
  char v58; // w9
  char v59; // w10
  char v60; // w11
  int v61; // w20
  unsigned __int16 v62; // w8
  __int64 v63; // x8
  __int64 v64; // x9
  __int64 v65; // x8
  int v66; // w9
  __int64 v67; // x8
  int v68; // w9
  __int64 v69; // x8
  int v70; // w9
  __int64 v71; // x9
  int v72; // w10
  int v73; // w8
  __int64 v74; // x9
  int v75; // w10
  __int64 v76; // x8
  __int64 *v77; // x21
  int v78; // w10
  __int64 v79; // x1
  int v80; // w8
  __int64 v81; // x8
  __int64 v82; // x20
  __int64 v83; // x25
  unsigned int v84; // w22
  unsigned int v85; // w23
  unsigned int v86; // w24
  __int64 v87; // x9
  _DWORD *v88; // x10
  void (__fastcall **v89)(__int64 *, __int64, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD); // x0
  void (__fastcall *v90)(__int64 *, __int64, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD); // x9
  int v91; // w8
  __int64 v92; // x0
  __int128 *v93; // [xsp+18h] [xbp+18h]
  int v94; // [xsp+28h] [xbp+28h]
  __int128 v96; // [xsp+30h] [xbp+30h]
  __int64 v97; // [xsp+40h] [xbp+40h]

  if ( (unk_6E3FCA1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ArraySegment_byte___ctor___0);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_ArraySegment_byte__get_Array__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_ArraySegment_byte__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_ArraySegment_byte__get_Offset__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_ArraySegment_byte__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IVoiceTransport_TypeInfo);
    unk_6E3FCA1 = 1;
  }
  v28 = *(_QWORD *)(a1 + 144);
  if ( v28 == 0 )
    goto LABEL_76;
  v29 = *(__int64 **)(v28 + 16);
  if ( v29 == nullptr )
    goto LABEL_76;
  v30 = *v29;
  v31 = *(_DWORD *)(a1 + 40);
  v32 = *(unsigned __int16 *)(a1 + 140);
  v33 = *(unsigned __int8 *)(a1 + 128);
  v34 = *(_DWORD *)(a1 + 132);
  v35 = *((_QWORD *)a5 + 2);
  v36 = *(unsigned __int16 *)(*v29 + 302);
  v37 = *(_DWORD *)(a1 + 20);
  a21 = *a5;
  a22 = v35;
  if ( v36 != 0 )
  {
    v38 = (_DWORD *)(*(_QWORD *)(v30 + 176) + 8LL);
    while ( *((_QWORD *)v38 - 1) != M_Photon_Voice_IVoiceTransport_TypeInfo )
    {
      --v36;
      v38 += 4;
      if ( v36 == 0 )
        goto LABEL_9;
    }
    v39 = (void (__fastcall **)(__int64 *, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(v30 + 16LL * (*v38 + 3) + 312);
  }
  else
  {
LABEL_9:
    v39 = (void (__fastcall **)(__int64 *, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v29, M_Photon_Voice_IVoiceTransport_TypeInfo, 3);
  }
  v40 = *v39;
  a23 = a21;
  a24 = a22;
  v40(v29, a2, a3, a4, v32, v37, v33, v34);
  v41 = *(_QWORD *)(a1 + 248);
  if ( v41 == 0 )
    goto LABEL_76;
  result = Photon_Voice_SpacingProfile__Update(v41, 0, 0);
  v43 = *(_DWORD *)(a1 + 136);
  *(_WORD *)(a1 + 140) = (*(unsigned __int16 *)(a1 + 140) + 1) % v43;
  if ( v31 < 1 )
    return result;
  v94 = v31;
  v45 = (__int64 *)(a1 + 224);
  v44 = *(_QWORD *)(a1 + 224);
  if ( v44 == 0 )
    goto LABEL_76;
  if ( *(_DWORD *)(M_System_ArraySegment_byte__TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v43 = *(_DWORD *)(a1 + 136);
  }
  if ( v43 <= 256 )
    v46 = 5;
  else
    v46 = 6;
  if ( v46 + HIDWORD(a3) > *(_DWORD *)(v44 + 24) )
  {
    v47 = *v45;
    if ( *(_DWORD *)(M_System_ArraySegment_byte__TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v43 = *(_DWORD *)(a1 + 136);
    }
    if ( v43 <= 256 )
      v48 = 5;
    else
      v48 = 6;
    v49 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, (unsigned int)(v48 + HIDWORD(a3)));
    *(_QWORD *)(a1 + 224) = v49;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 224, v49);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Array__Copy_1)(
      v47,
      *(_QWORD *)(a1 + 224),
      *(unsigned int *)(a1 + 240),
      0);
  }
  v93 = a5;
  v50 = 0;
  for ( i = a3 << 32; ; i += 0x100000000LL )
  {
    result = M_System_ArraySegment_byte__TypeInfo;
    if ( *(_DWORD *)(M_System_ArraySegment_byte__TypeInfo + 228LL) == 0 )
      result = ((__int64 (*)(void))unk_2D83AB4)();
    if ( (HIDWORD(a3) & ~(SHIDWORD(a3) >> 31)) == v50 )
      break;
    v52 = *v45;
    if ( *v45 == 0 )
      goto LABEL_76;
    if ( v50 >= *(unsigned int *)(v52 + 24) )
      goto LABEL_77;
    result = M_System_ArraySegment_byte__TypeInfo;
    v53 = v52 + v50;
    v54 = *(_BYTE *)(v52 + v50 + 32);
    if ( *(_DWORD *)(M_System_ArraySegment_byte__TypeInfo + 228LL) == 0 )
      result = ((__int64 (*)(void))unk_2D83AB4)();
    if ( a2 == 0 )
      goto LABEL_76;
    if ( (unsigned int)a3 + v50 >= *(unsigned int *)(a2 + 24) )
      goto LABEL_77;
    v55 = a2 + (i >> 32);
    ++v50;
    *(_BYTE *)(v53 + 32) = *(_BYTE *)(v55 + 32) ^ v54;
  }
  v56 = *(_DWORD *)(a1 + 240);
  if ( *(_DWORD *)(M_System_ArraySegment_byte__TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( v56 >= SHIDWORD(a3) )
  {
    v57 = *(_DWORD *)(a1 + 240);
  }
  else
  {
    v57 = HIDWORD(a3);
    if ( *(_DWORD *)(M_System_ArraySegment_byte__TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v57 = HIDWORD(a3);
    }
  }
  v58 = *(_BYTE *)(a1 + 232);
  v59 = *(_BYTE *)(a1 + 233);
  v60 = *(_BYTE *)(a1 + 20);
  *(_DWORD *)(a1 + 240) = v57;
  result = M_System_ArraySegment_byte__TypeInfo;
  v61 = *(_DWORD *)(a1 + 236);
  *(_BYTE *)(a1 + 232) = v58 ^ a4;
  *(_BYTE *)(a1 + 233) = v59 ^ v60;
  if ( *(_DWORD *)(result + 228) == 0 )
    result = ((__int64 (*)(void))unk_2D83AB4)();
  v62 = *(_WORD *)(a1 + 244);
  *(_DWORD *)(a1 + 236) = v61 + HIDWORD(a3);
  *(_WORD *)(a1 + 244) = ++v62;
  if ( v94 <= v62 )
  {
    v63 = *(_QWORD *)(a1 + 224);
    if ( v63 != 0 )
    {
      v64 = *(int *)(a1 + 240);
      if ( (unsigned int)v64 >= *(_DWORD *)(v63 + 24) )
        goto LABEL_77;
      *(_BYTE *)(v63 + v64 + 32) = *(_BYTE *)(a1 + 233);
      v65 = *(_QWORD *)(a1 + 224);
      if ( v65 != 0 )
      {
        v66 = *(_DWORD *)(a1 + 240) + 1;
        if ( (unsigned int)v66 >= *(_DWORD *)(v65 + 24) )
          goto LABEL_77;
        *(_BYTE *)(v65 + v66 + 32) = *(_BYTE *)(a1 + 232);
        v67 = *v45;
        if ( *v45 != 0 )
        {
          v68 = *(_DWORD *)(a1 + 240) + 2;
          if ( (unsigned int)v68 >= *(_DWORD *)(v67 + 24) )
            goto LABEL_77;
          *(_BYTE *)(v67 + v68 + 32) = *(_DWORD *)(a1 + 236);
          v69 = *(_QWORD *)(a1 + 224);
          if ( v69 != 0 )
          {
            v70 = *(_DWORD *)(a1 + 240) + 3;
            if ( (unsigned int)v70 >= *(_DWORD *)(v69 + 24) )
              goto LABEL_77;
            *(_BYTE *)(v69 + v70 + 32) = BYTE1(*(_DWORD *)(a1 + 236));
            v71 = *(_QWORD *)(a1 + 224);
            if ( v71 != 0 )
            {
              v72 = *(_DWORD *)(a1 + 240) + 4;
              if ( (unsigned int)v72 >= *(_DWORD *)(v71 + 24) )
                goto LABEL_77;
              v73 = (*(_DWORD *)(a1 + 136) + *(unsigned __int16 *)(a1 + 140) - *(unsigned __int16 *)(a1 + 244))
                  % *(_DWORD *)(a1 + 136);
              *(_BYTE *)(v71 + v72 + 32) = v73;
              if ( *(int *)(a1 + 136) < 257 )
              {
LABEL_60:
                v76 = *(_QWORD *)(a1 + 144);
                if ( v76 != 0 )
                {
                  v77 = *(__int64 **)(v76 + 16);
                  v78 = *(_DWORD *)(a1 + 240);
                  v79 = *(_QWORD *)(a1 + 224);
                  v80 = *(int *)(a1 + 136) <= 256 ? 5 : 6;
                  a19 = 0;
                  a20 = 0;
                  ((void (__fastcall *)(__int64 *, __int64, _QWORD, _QWORD, _QWORD))System_ArraySegment_byte____ctor_0)(
                    &a19,
                    v79,
                    0,
                    (unsigned int)(v80 + v78),
                    M_Method_System_ArraySegment_byte___ctor___0);
                  if ( v77 != nullptr )
                  {
                    v81 = *v77;
                    v82 = a19;
                    v83 = a20;
                    v84 = *(unsigned __int16 *)(a1 + 140);
                    v85 = *(unsigned __int8 *)(a1 + 128);
                    v86 = *(_DWORD *)(a1 + 132);
                    v87 = *(unsigned __int16 *)(*v77 + 302);
                    v96 = *v93;
                    v97 = *((_QWORD *)v93 + 2);
                    if ( *(_WORD *)(*v77 + 302) != 0 )
                    {
                      v88 = (_DWORD *)(*(_QWORD *)(v81 + 176) + 8LL);
                      while ( *((_QWORD *)v88 - 1) != M_Photon_Voice_IVoiceTransport_TypeInfo )
                      {
                        --v87;
                        v88 += 4;
                        if ( v87 == 0 )
                          goto LABEL_69;
                      }
                      v89 = (void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD))(v81 + 16LL * (*v88 + 3) + 312);
                    }
                    else
                    {
LABEL_69:
                      v89 = (void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD))((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v77, M_Photon_Voice_IVoiceTransport_TypeInfo, 3);
                    }
                    v90 = *v89;
                    a23 = v96;
                    a24 = v97;
                    v90(v77, v82, v83, 64, v84, v84, v85, v86);
                    if ( *(int *)(a1 + 136) <= 256 )
                      v91 = 5;
                    else
                      v91 = 6;
                    result = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))System_Array__Clear)(
                               *(_QWORD *)(a1 + 224),
                               0,
                               (unsigned int)(v91 + *(_DWORD *)(a1 + 240)),
                               0);
                    *(_WORD *)(a1 + 232) = 0;
                    *(_DWORD *)(a1 + 236) = 0;
                    *(_DWORD *)(a1 + 240) = 0;
                    *(_WORD *)(a1 + 244) = 0;
                    return result;
                  }
                }
                goto LABEL_76;
              }
              v74 = *v45;
              if ( *v45 != 0 )
              {
                v75 = *(_DWORD *)(a1 + 240) + 5;
                if ( (unsigned int)v75 < *(_DWORD *)(v74 + 24) )
                {
                  *(_BYTE *)(v74 + v75 + 32) = BYTE1(v73);
                  goto LABEL_60;
                }
LABEL_77:
                v92 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
                return Photon_Voice_LocalVoice__FEC_INFO_SIZE(v92);
              }
            }
          }
        }
      }
    }
LABEL_76:
    result = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_77;
  }
  return result;
}


// ===== Photon.Voice.LocalVoice :: private int FEC_INFO_SIZE()
// RVA 0x56CEAD0-0x56CEAE4
__int64 __fastcall Photon_Voice_LocalVoice__FEC_INFO_SIZE(__int64 a1)
{
  if ( *(int *)(a1 + 136) <= 256 )
    return 5;
  else
    return 6;
}


// ===== Photon.Voice.LocalVoice :: private void resetFEC()
// RVA 0x56CEAE4-0x56CEB28
__int64 __fastcall Photon_Voice_LocalVoice__resetFEC(__int64 a1)
{
  int v1; // w9
  int v3; // w10
  __int64 v4; // x0
  int v5; // w8
  __int64 result; // x0

  v1 = *(_DWORD *)(a1 + 136);
  v3 = *(_DWORD *)(a1 + 240);
  v4 = *(_QWORD *)(a1 + 224);
  if ( v1 <= 256 )
    v5 = 5;
  else
    v5 = 6;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Array__Clear)(
             v4,
             0,
             (unsigned int)(v5 + v3),
             0);
  *(_WORD *)(a1 + 232) = 0;
  *(_DWORD *)(a1 + 236) = 0;
  *(_DWORD *)(a1 + 240) = 0;
  *(_WORD *)(a1 + 244) = 0;
  return result;
}


// ===== Photon.Voice.LocalVoice :: public void RemoveSelf()
// RVA 0x56CEB28-0x56CEB3C
__int64 __fastcall Photon_Voice_LocalVoice__RemoveSelf(__int64 a1)
{
  __int64 result; // x0

  result = *(_QWORD *)(a1 + 144);
  if ( result != 0 )
    return Photon_Voice_VoiceClient__RemoveLocalVoice(result, a1);
  return result;
}


// ===== Photon.Voice.LocalVoice :: public virtual void Dispose()
// RVA 0x56CED34-0x56CEDEC
__int64 __fastcall Photon_Voice_LocalVoice__Dispose(__int64 a1)
{
  int v2; // w20
  __int64 result; // x0
  __int64 *v4; // x20
  __int64 v5; // x8
  __int64 v6; // x9
  int *v7; // x10
  __int64 v8; // x0

  if ( (unk_6E3FCA2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    unk_6E3FCA2 = 1;
  }
  v2 = *(unsigned __int8 *)(a1 + 176);
  result = ((__int64 (*)(void))unk_2D839D8)();
  if ( v2 == 0 )
  {
    v4 = *(__int64 **)(a1 + 120);
    if ( v4 != nullptr )
    {
      v5 = *v4;
      v6 = *(unsigned __int16 *)(*v4 + 302);
      if ( *(_WORD *)(*v4 + 302) != 0 )
      {
        v7 = (int *)(*(_QWORD *)(v5 + 176) + 8LL);
        while ( *((_QWORD *)v7 - 1) != M_System_IDisposable_TypeInfo )
        {
          --v6;
          v7 += 4;
          if ( v6 == 0 )
            goto LABEL_9;
        }
        v8 = v5 + 16LL * *v7 + 312;
      }
      else
      {
LABEL_9:
        v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
               *(_QWORD *)(a1 + 120),
               M_System_IDisposable_TypeInfo,
               0);
      }
      result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v8)(v4, *(_QWORD *)(v8 + 8));
    }
    result = ((__int64 (__fastcall *)(__int64))unk_2D839D8)(result);
    *(_BYTE *)(a1 + 176) = 1;
  }
  return result;
}


