// ===== Photon.Voice.VoiceClient :: internal string channelStr(int channelId)
// RVA 0x56CC940-0x56CCA4C
__int64 __fastcall Photon_Voice_VoiceClient__channelStr(
        __int64 a1,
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
  __int64 *v12; // x20
  __int64 v13; // x8
  __int64 v14; // x9
  _DWORD *v15; // x10
  __int64 v16; // x0
  __int64 v17; // x19
  __int64 result; // x0
  __int64 v19; // x0

  HIDWORD(a10) = a2;
  if ( (unk_6E3FCD2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IVoiceTransport_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___38);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___39);
    unk_6E3FCD2 = 1;
  }
  v12 = *(__int64 **)(a1 + 16);
  if ( v12 != nullptr )
  {
    v13 = *v12;
    v14 = *(unsigned __int16 *)(*v12 + 302);
    if ( *(_WORD *)(*v12 + 302) != 0 )
    {
      v15 = (_DWORD *)(*(_QWORD *)(v13 + 176) + 8LL);
      while ( *((_QWORD *)v15 - 1) != M_Photon_Voice_IVoiceTransport_TypeInfo )
      {
        --v14;
        v15 += 4;
        if ( v14 == 0 )
          goto LABEL_8;
      }
      v16 = v13 + 16LL * (*v15 + 4) + 312;
    }
    else
    {
LABEL_8:
      v16 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              v12,
              M_Photon_Voice_IVoiceTransport_TypeInfo,
              4);
    }
    v17 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))v16)(v12, a2, *(_QWORD *)(v16 + 8));
    result = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
    if ( v17 != 0 )
      return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))System_String__Concat_5)(
               result,
               StringLiteral___38,
               v17,
               StringLiteral___39,
               0);
  }
  else
  {
    v19 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_LocalVoice__get_shortName(v19);
  }
  return result;
}


// ===== Photon.Voice.VoiceClient :: public void RemoveLocalVoice(LocalVoice voice)
// RVA 0x56CEB3C-0x56CED34
__int64 __fastcall Photon_Voice_VoiceClient__RemoveLocalVoice(_QWORD *a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 *v7; // x21
  __int64 v8; // x8
  unsigned int v9; // w22
  __int64 v10; // x9
  int *v11; // x10
  __int64 v12; // x0
  __int64 *v13; // x20
  __int64 v14; // x0
  __int64 v15; // x8
  __int64 v16; // x19
  __int64 v17; // x9
  _DWORD *v18; // x10
  __int64 v19; // x0
  __int64 v21; // x0

  if ( (unk_6E3FCC6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__LocalVoice__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__List_LocalVoice___get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IVoiceTransport_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_LocalVoice__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__removed);
    unk_6E3FCC6 = 1;
  }
  if ( a2 == 0 )
    goto LABEL_24;
  v4 = a1[15];
  if ( v4 == 0 )
    goto LABEL_24;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object___Remove)(
    v4,
    *(unsigned __int8 *)(a2 + 128),
    M_Method_System_Collections_Generic_Dictionary_byte__LocalVoice__Remove__);
  v5 = a1[16];
  if ( v5 == 0 )
    goto LABEL_24;
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Item)(
         v5,
         *(unsigned int *)(a2 + 132),
         M_Method_System_Collections_Generic_Dictionary_int__List_LocalVoice___get_Item__);
  if ( v6 == 0 )
    goto LABEL_24;
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Remove)(
    v6,
    a2,
    M_Method_System_Collections_Generic_List_LocalVoice__Remove__);
  v7 = (__int64 *)a1[2];
  if ( v7 == nullptr )
    goto LABEL_24;
  v8 = *v7;
  v9 = *(_DWORD *)(a2 + 132);
  v10 = *(unsigned __int16 *)(*v7 + 302);
  if ( *(_WORD *)(*v7 + 302) != 0 )
  {
    v11 = (int *)(*(_QWORD *)(v8 + 176) + 8LL);
    while ( *((_QWORD *)v11 - 1) != M_Photon_Voice_IVoiceTransport_TypeInfo )
    {
      --v10;
      v11 += 4;
      if ( v10 == 0 )
        goto LABEL_12;
    }
    v12 = v8 + 16LL * *v11 + 312;
  }
  else
  {
LABEL_12:
    v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
            a1[2],
            M_Photon_Voice_IVoiceTransport_TypeInfo,
            0);
  }
  if ( ((*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))v12)(v7, v9, *(_QWORD *)(v12 + 8)) & 1) != 0 )
    Photon_Voice_LocalVoice__sendVoiceRemove(a2, *(_BYTE *)(a2 + 57), *(_QWORD *)(a2 + 64));
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 408LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 416LL));
  v13 = (__int64 *)a1[3];
  v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
          *(_QWORD *)(a2 + 208),
          StringLiteral__removed,
          0);
  if ( v13 != nullptr )
  {
    v15 = *v13;
    v16 = v14;
    v17 = *(unsigned __int16 *)(*v13 + 302);
    if ( *(_WORD *)(*v13 + 302) != 0 )
    {
      v18 = (_DWORD *)(*(_QWORD *)(v15 + 176) + 8LL);
      while ( *((_QWORD *)v18 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v17;
        v18 += 4;
        if ( v17 == 0 )
          goto LABEL_21;
      }
      v19 = v15 + 16LL * (*v18 + 1) + 312;
    }
    else
    {
LABEL_21:
      v19 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v13, M_Photon_Voice_ILogger_TypeInfo, 1);
    }
    return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v19)(v13, 3, v16, *(_QWORD *)(v19 + 8));
  }
  else
  {
LABEL_24:
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_LocalVoice__Dispose(v21);
  }
}


// ===== Photon.Voice.VoiceClient :: public bool get_ThreadingEnabled()
// RVA 0x56D4D38-0x56D4D40
__int64 __fastcall Photon_Voice_VoiceClient__get_ThreadingEnabled(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 32);
}


// ===== Photon.Voice.VoiceClient :: public void set_ThreadingEnabled(bool value)
// RVA 0x56D4D40-0x56D4D48
__int64 __fastcall Photon_Voice_VoiceClient__set_ThreadingEnabled(__int64 result, char a2)
{
  *(_BYTE *)(result + 32) = a2;
  return result;
}


// ===== Photon.Voice.VoiceClient :: public int get_EventsLost()
// RVA 0x56D4D48-0x56D4D50
__int64 __fastcall Photon_Voice_VoiceClient__get_EventsLost(__int64 a1)
{
  return *(unsigned int *)(a1 + 36);
}


// ===== Photon.Voice.VoiceClient :: internal void set_EventsLost(int value)
// RVA 0x56D4D50-0x56D4D58
__int64 __fastcall Photon_Voice_VoiceClient__set_EventsLost(__int64 result, int a2)
{
  *(_DWORD *)(result + 36) = a2;
  return result;
}


// ===== Photon.Voice.VoiceClient :: public int get_FramesLost()
// RVA 0x56D4D58-0x56D4D60
__int64 __fastcall Photon_Voice_VoiceClient__get_FramesLost(__int64 a1)
{
  return *(unsigned int *)(a1 + 40);
}


// ===== Photon.Voice.VoiceClient :: internal void set_FramesLost(int value)
// RVA 0x56D4D60-0x56D4D68
__int64 __fastcall Photon_Voice_VoiceClient__set_FramesLost(__int64 result, int a2)
{
  *(_DWORD *)(result + 40) = a2;
  return result;
}


// ===== Photon.Voice.VoiceClient :: public int get_FramesFragPart()
// RVA 0x56D4D68-0x56D4D70
__int64 __fastcall Photon_Voice_VoiceClient__get_FramesFragPart(__int64 a1)
{
  return *(unsigned int *)(a1 + 44);
}


// ===== Photon.Voice.VoiceClient :: internal void set_FramesFragPart(int value)
// RVA 0x56D4D70-0x56D4D78
__int64 __fastcall Photon_Voice_VoiceClient__set_FramesFragPart(__int64 result, int a2)
{
  *(_DWORD *)(result + 44) = a2;
  return result;
}


// ===== Photon.Voice.VoiceClient :: public int get_FramesRecovered()
// RVA 0x56D4D78-0x56D4D80
__int64 __fastcall Photon_Voice_VoiceClient__get_FramesRecovered(__int64 a1)
{
  return *(unsigned int *)(a1 + 48);
}


// ===== Photon.Voice.VoiceClient :: internal void set_FramesRecovered(int value)
// RVA 0x56D4D80-0x56D4D88
__int64 __fastcall Photon_Voice_VoiceClient__set_FramesRecovered(__int64 result, int a2)
{
  *(_DWORD *)(result + 48) = a2;
  return result;
}


// ===== Photon.Voice.VoiceClient :: public int get_FramesLate()
// RVA 0x56D4D88-0x56D4D90
__int64 __fastcall Photon_Voice_VoiceClient__get_FramesLate(__int64 a1)
{
  return *(unsigned int *)(a1 + 52);
}


// ===== Photon.Voice.VoiceClient :: internal void set_FramesLate(int value)
// RVA 0x56D4D90-0x56D4D98
__int64 __fastcall Photon_Voice_VoiceClient__set_FramesLate(__int64 result, int a2)
{
  *(_DWORD *)(result + 52) = a2;
  return result;
}


// ===== Photon.Voice.VoiceClient :: public int get_FramesReceived()
// RVA 0x56D4D98-0x56D4DA0
__int64 __fastcall Photon_Voice_VoiceClient__get_FramesReceived(__int64 a1)
{
  return *(unsigned int *)(a1 + 56);
}


// ===== Photon.Voice.VoiceClient :: private void set_FramesReceived(int value)
// RVA 0x56D4DA0-0x56D4DA8
__int64 __fastcall Photon_Voice_VoiceClient__set_FramesReceived(__int64 result, int a2)
{
  *(_DWORD *)(result + 56) = a2;
  return result;
}


// ===== Photon.Voice.VoiceClient :: public int get_FramesReceivedFEC()
// RVA 0x56D4DA8-0x56D4DB0
__int64 __fastcall Photon_Voice_VoiceClient__get_FramesReceivedFEC(__int64 a1)
{
  return *(unsigned int *)(a1 + 60);
}


// ===== Photon.Voice.VoiceClient :: internal void set_FramesReceivedFEC(int value)
// RVA 0x56D4DB0-0x56D4DB8
__int64 __fastcall Photon_Voice_VoiceClient__set_FramesReceivedFEC(__int64 result, int a2)
{
  *(_DWORD *)(result + 60) = a2;
  return result;
}


// ===== Photon.Voice.VoiceClient :: public int get_FramesTryFEC()
// RVA 0x56D4DB8-0x56D4DC0
__int64 __fastcall Photon_Voice_VoiceClient__get_FramesTryFEC(__int64 a1)
{
  return *(unsigned int *)(a1 + 64);
}


// ===== Photon.Voice.VoiceClient :: internal void set_FramesTryFEC(int value)
// RVA 0x56D4DC0-0x56D4DC8
__int64 __fastcall Photon_Voice_VoiceClient__set_FramesTryFEC(__int64 result, int a2)
{
  *(_DWORD *)(result + 64) = a2;
  return result;
}


// ===== Photon.Voice.VoiceClient :: public int get_FramesReceivedFragments()
// RVA 0x56D4DC8-0x56D4DD0
__int64 __fastcall Photon_Voice_VoiceClient__get_FramesReceivedFragments(__int64 a1)
{
  return *(unsigned int *)(a1 + 68);
}


// ===== Photon.Voice.VoiceClient :: internal void set_FramesReceivedFragments(int value)
// RVA 0x56D4DD0-0x56D4DD8
__int64 __fastcall Photon_Voice_VoiceClient__set_FramesReceivedFragments(__int64 result, int a2)
{
  *(_DWORD *)(result + 68) = a2;
  return result;
}


// ===== Photon.Voice.VoiceClient :: public int get_FramesReceivedFragmented()
// RVA 0x56D4DD8-0x56D4DE0
__int64 __fastcall Photon_Voice_VoiceClient__get_FramesReceivedFragmented(__int64 a1)
{
  return *(unsigned int *)(a1 + 72);
}


// ===== Photon.Voice.VoiceClient :: internal void set_FramesReceivedFragmented(int value)
// RVA 0x56D4DE0-0x56D4DE8
__int64 __fastcall Photon_Voice_VoiceClient__set_FramesReceivedFragmented(__int64 result, int a2)
{
  *(_DWORD *)(result + 72) = a2;
  return result;
}


// ===== Photon.Voice.VoiceClient :: public int get_FramesSent()
// RVA 0x56D4DE8-0x56D4F34
__int64 __fastcall Photon_Voice_VoiceClient__get_FramesSent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int128 *a10,
        __int128 a11,
        __int128 a12,
        __int64 a13)
{
  _QWORD *v13; // x21
  __int64 v15; // x0
  __int64 v17; // x0
  __int64 v18; // x20
  int v19; // w1
  __int64 v20; // x20
  __int64 v21; // x0
  __int64 v22; // x0

  if ( (unk_6E3FCB6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__LocalVoice__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_byte__LocalVoice__get_Value__);
    unk_6E3FCB6 = 1;
  }
  v15 = *(_QWORD *)(a1 + 120);
  a13 = 0;
  a11 = 0u;
  a12 = 0u;
  if ( v15 != 0 )
  {
    v13 = &M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__Dispose__;
    ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___GetEnumerator)(
      &a11,
      v15,
      M_Method_System_Collections_Generic_Dictionary_byte__LocalVoice__GetEnumerator__);
    LODWORD(a1) = 0;
    a9 = 0;
    a10 = &a11;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext)(
              &a11,
              M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__MoveNext__)
          & 1) == 0 )
      {
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose)(
          &a11,
          M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__Dispose__);
        return (unsigned int)a1;
      }
      if ( *((_QWORD *)&a12 + 1) == 0 )
        break;
      LODWORD(a1) = *(_DWORD *)(*((_QWORD *)&a12 + 1) + 20LL) + a1;
    }
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
  v18 = v17;
  if ( v19 == 1 )
  {
    v20 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v17);
    a9 = v20;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose)(
      a10,
      *v13);
    if ( v20 == 0 )
      return (unsigned int)a1;
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v20);
  }
  ((void (__fastcall *)(__int64 *))unk_2CF36FC)(&a9);
  v21 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v18);
  v22 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v21);
  return Photon_Voice_VoiceClient__get_FramesSentBytes(v22);
}


// ===== Photon.Voice.VoiceClient :: public int get_FramesSentBytes()
// RVA 0x56D4F34-0x56D5080
__int64 __fastcall Photon_Voice_VoiceClient__get_FramesSentBytes(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int128 *a10,
        __int128 a11,
        __int128 a12,
        __int64 a13)
{
  _QWORD *v13; // x21
  __int64 v15; // x0
  __int64 v17; // x0
  __int64 v18; // x20
  int v19; // w1
  __int64 v20; // x20
  __int64 v21; // x0
  __int64 v22; // x0

  if ( (unk_6E3FCB7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__LocalVoice__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_byte__LocalVoice__get_Value__);
    unk_6E3FCB7 = 1;
  }
  v15 = *(_QWORD *)(a1 + 120);
  a13 = 0;
  a11 = 0u;
  a12 = 0u;
  if ( v15 != 0 )
  {
    v13 = &M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__Dispose__;
    ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___GetEnumerator)(
      &a11,
      v15,
      M_Method_System_Collections_Generic_Dictionary_byte__LocalVoice__GetEnumerator__);
    LODWORD(a1) = 0;
    a9 = 0;
    a10 = &a11;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext)(
              &a11,
              M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__MoveNext__)
          & 1) == 0 )
      {
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose)(
          &a11,
          M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__Dispose__);
        return (unsigned int)a1;
      }
      if ( *((_QWORD *)&a12 + 1) == 0 )
        break;
      LODWORD(a1) = *(_DWORD *)(*((_QWORD *)&a12 + 1) + 32LL) + a1;
    }
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
  v18 = v17;
  if ( v19 == 1 )
  {
    v20 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v17);
    a9 = v20;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose)(
      a10,
      *v13);
    if ( v20 == 0 )
      return (unsigned int)a1;
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v20);
  }
  ((void (__fastcall *)(__int64 *))unk_2CF36FC)(&a9);
  v21 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v18);
  v22 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v21);
  return Photon_Voice_VoiceClient__get_RoundTripTime(v22);
}


// ===== Photon.Voice.VoiceClient :: public int get_RoundTripTime()
// RVA 0x56D5080-0x56D5088
__int64 __fastcall Photon_Voice_VoiceClient__get_RoundTripTime(__int64 a1)
{
  return *(unsigned int *)(a1 + 76);
}


// ===== Photon.Voice.VoiceClient :: private void set_RoundTripTime(int value)
// RVA 0x56D5088-0x56D5090
__int64 __fastcall Photon_Voice_VoiceClient__set_RoundTripTime(__int64 result, int a2)
{
  *(_DWORD *)(result + 76) = a2;
  return result;
}


// ===== Photon.Voice.VoiceClient :: public int get_RoundTripTimeVariance()
// RVA 0x56D5090-0x56D5098
__int64 __fastcall Photon_Voice_VoiceClient__get_RoundTripTimeVariance(__int64 a1)
{
  return *(unsigned int *)(a1 + 80);
}


// ===== Photon.Voice.VoiceClient :: private void set_RoundTripTimeVariance(int value)
// RVA 0x56D5098-0x56D50A0
__int64 __fastcall Photon_Voice_VoiceClient__set_RoundTripTimeVariance(__int64 result, int a2)
{
  *(_DWORD *)(result + 80) = a2;
  return result;
}


// ===== Photon.Voice.VoiceClient :: public bool get_SuppressInfoDuplicateWarning()
// RVA 0x56D50A0-0x56D50A8
__int64 __fastcall Photon_Voice_VoiceClient__get_SuppressInfoDuplicateWarning(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 84);
}


// ===== Photon.Voice.VoiceClient :: public void set_SuppressInfoDuplicateWarning(bool value)
// RVA 0x56D50A8-0x56D50B0
__int64 __fastcall Photon_Voice_VoiceClient__set_SuppressInfoDuplicateWarning(__int64 result, char a2)
{
  *(_BYTE *)(result + 84) = a2;
  return result;
}


// ===== Photon.Voice.VoiceClient :: public VoiceClient.RemoteVoiceInfoDelegate get_OnRemoteVoiceInfoAction()
// RVA 0x56D50B0-0x56D50B8
__int64 __fastcall Photon_Voice_VoiceClient__get_OnRemoteVoiceInfoAction(__int64 a1)
{
  return *(_QWORD *)(a1 + 88);
}


// ===== Photon.Voice.VoiceClient :: public void set_OnRemoteVoiceInfoAction(VoiceClient.RemoteVoiceInfoDelegate value)
// RVA 0x56D50B8-0x56D50C0
void __fastcall Photon_Voice_VoiceClient__set_OnRemoteVoiceInfoAction(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 88) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.VoiceClient :: public int get_DebugLostPercent()
// RVA 0x56D50C0-0x56D50C8
__int64 __fastcall Photon_Voice_VoiceClient__get_DebugLostPercent(__int64 a1)
{
  return *(unsigned int *)(a1 + 96);
}


// ===== Photon.Voice.VoiceClient :: public void set_DebugLostPercent(int value)
// RVA 0x56D50C8-0x56D50D0
__int64 __fastcall Photon_Voice_VoiceClient__set_DebugLostPercent(__int64 result, int a2)
{
  *(_DWORD *)(result + 96) = a2;
  return result;
}


// ===== Photon.Voice.VoiceClient :: public IEnumerable<LocalVoice> get_LocalVoices()
// RVA 0x56D50D0-0x56D51A0
__int64 __fastcall Photon_Voice_VoiceClient__get_LocalVoices(__int64 a1)
{
  __int64 v2; // x0
  unsigned int v3; // w0
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x19
  __int64 v7; // x0
  __int64 v9; // x0

  if ( (unk_6E3FCB8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__LocalVoice__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__LocalVoice__get_Values__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_LocalVoice___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_byte__LocalVoice__CopyTo__);
    unk_6E3FCB8 = 1;
  }
  v2 = *(_QWORD *)(a1 + 120);
  if ( v2 != 0
    && (v3 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___get_Count)(
               v2,
               M_Method_System_Collections_Generic_Dictionary_byte__LocalVoice__get_Count__),
        v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_Photon_Voice_LocalVoice___TypeInfo, v3),
        (v5 = *(_QWORD *)(a1 + 120)) != 0)
    && (v6 = v4,
        (v7 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___get_Values)(
                v5,
                M_Method_System_Collections_Generic_Dictionary_byte__LocalVoice__get_Values__)) != 0) )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_byte__object___CopyTo)(
      v7,
      v6,
      0,
      M_Method_System_Collections_Generic_Dictionary_ValueCollection_byte__LocalVoice__CopyTo__);
    return v6;
  }
  else
  {
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_VoiceClient__LocalVoicesInChannel(v9);
  }
}


// ===== Photon.Voice.VoiceClient :: public IEnumerable<LocalVoice> LocalVoicesInChannel(int channelId)
// RVA 0x56D51A0-0x56D5298
__int64 __fastcall Photon_Voice_VoiceClient__LocalVoicesInChannel(
        __int64 a1,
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
  __int64 v14; // x19
  __int64 v16; // x0

  if ( (unk_6E3FCB9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__List_LocalVoice___TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_LocalVoice__CopyTo__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_LocalVoice__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_LocalVoice___TypeInfo);
    unk_6E3FCB9 = 1;
  }
  v12 = *(_QWORD *)(a1 + 128);
  a10 = 0;
  if ( v12 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
            v12,
            a2,
            &a10,
            M_Method_System_Collections_Generic_Dictionary_int__List_LocalVoice___TryGetValue__)
        & 1) == 0 )
      return ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_Photon_Voice_LocalVoice___TypeInfo, 0);
    if ( a10 != 0 )
    {
      v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
              M_Photon_Voice_LocalVoice___TypeInfo,
              *(unsigned int *)(a10 + 24));
      if ( a10 != 0 )
      {
        v14 = v13;
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_List_object___CopyTo_0)(
          a10,
          v13,
          0,
          M_Method_System_Collections_Generic_List_LocalVoice__CopyTo__);
        return v14;
      }
    }
  }
  v16 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_VoiceClient__get_RemoteVoiceInfos(v16);
}


// ===== Photon.Voice.VoiceClient :: public IEnumerable<RemoteVoiceInfo> get_RemoteVoiceInfos()
// RVA 0x56D5298-0x56D5318
__int64 __fastcall Photon_Voice_VoiceClient__get_RemoteVoiceInfos(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3FCBA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__75_TypeInfo);
    unk_6E3FCBA = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__75_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = -2;
  *(_DWORD *)(v2 + 32) = ((__int64 (__fastcall *)(_QWORD))System_Environment__get_CurrentManagedThreadId)(0);
  *(_QWORD *)(v2 + 40) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 40, a1);
  return v2;
}


// ===== VoiceClient.<get_RemoteVoiceInfos> :: public void .ctor(int <>1__state)
// RVA 0x56D5318-0x56D534C
__int64 __fastcall Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__75___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  result = ((__int64 (__fastcall *)(_QWORD))System_Environment__get_CurrentManagedThreadId)(0);
  *(_DWORD *)(a1 + 32) = result;
  return result;
}


// ===== Photon.Voice.VoiceClient :: public void LogSpacingProfiles()
// RVA 0x56D534C-0x56D588C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Voice_VoiceClient__LogSpacingProfiles(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10,
        __int128 *a11,
        __int64 a12,
        __int128 *a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int128 a17,
        __int128 a18,
        __int64 a19,
        __int128 a20,
        __int128 a21,
        __int64 a22,
        __int128 a23,
        __int128 a24,
        __int64 a25)
{
  __int128 *v26; // x20
  __int64 v27; // x0
  __int64 v28; // x21
  __int64 v29; // x0
  __int64 v30; // x1
  __int64 v31; // x2
  __int64 v32; // x3
  __int64 v33; // x4
  __int64 v34; // x5
  __int64 v35; // x6
  __int64 v36; // x7
  __int64 v37; // x0
  __int64 v38; // x21
  __int64 Dump; // x0
  __int64 v40; // x0
  __int64 v41; // x8
  __int64 v42; // x21
  __int64 v43; // x9
  _DWORD *v44; // x10
  __int64 v45; // x0
  __int128 v46; // q0
  __int64 v47; // x21
  __int64 v48; // x0
  __int64 v49; // x1
  __int64 v50; // x2
  __int64 v51; // x3
  __int64 v52; // x4
  __int64 v53; // x5
  __int64 v54; // x6
  __int64 v55; // x7
  __int64 v56; // x0
  __int64 *v57; // x20
  __int64 v58; // x21
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // x8
  __int64 v62; // x21
  __int64 v63; // x9
  _DWORD *v64; // x10
  __int64 v65; // x0
  __int64 v66; // x0
  int v67; // w1
  __int64 result; // x0
  int v69; // w21
  __int64 v70; // x20
  __int64 v71; // x0
  __int64 v72; // x0

  v26 = &a23;
  if ( (unk_6E3FCBB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__LocalVoice__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Dictionary_byte__RemoteVoice___GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__RemoteVoice__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Dictionary_byte__RemoteVoice___Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Dictionary_byte__RemoteVoice___MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Dictionary_byte__RemoteVoice___get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_byte__LocalVoice__get_Value__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__Dictionary_byte__RemoteVoice___get_Value__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_byte__RemoteVoice__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ev__prof___);
    unk_6E3FCBB = 1;
  }
  v27 = a1[15];
  a25 = 0;
  a22 = 0;
  a19 = 0;
  a23 = 0u;
  a24 = 0u;
  a17 = 0u;
  a18 = 0u;
  a20 = 0u;
  a21 = 0u;
  if ( v27 != 0 )
  {
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___GetEnumerator)(
      &a12,
      v27,
      M_Method_System_Collections_Generic_Dictionary_byte__LocalVoice__GetEnumerator__);
    a25 = a16;
    a23 = *(_OWORD *)&a12;
    a24 = *(_OWORD *)&a14;
    a12 = 0;
    a13 = &a23;
    while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext)(
               &a23,
               M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__MoveNext__)
           & 1) != 0 )
    {
      v28 = *((_QWORD *)&a24 + 1);
      if ( *((_QWORD *)&a24 + 1) == 0 || (v29 = *(_QWORD *)(*((_QWORD *)&a24 + 1) + 248LL)) == 0 )
      {
        v37 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_41:
        v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v37);
LABEL_42:
        ((void (__fastcall *)(__int64))unk_2D83BE0)(v40);
        ((void (__fastcall *)(__int128 *))unk_2D83BD8)(v26);
        goto LABEL_43;
      }
      Photon_Voice_SpacingProfile__Start(v29);
      v37 = *(_QWORD *)(v28 + 248);
      if ( v37 == 0 )
        goto LABEL_41;
      v26 = (__int128 *)a1[3];
      v38 = *(_QWORD *)(v28 + 208);
      Dump = Photon_Voice_SpacingProfile__get_Dump(v37, v30, v31, v32, v33, v34, v35, v36);
      v40 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
              v38,
              StringLiteral__ev__prof___,
              Dump,
              0);
      if ( v26 == nullptr )
        goto LABEL_42;
      v41 = *(_QWORD *)v26;
      v42 = v40;
      v43 = *(unsigned __int16 *)(*(_QWORD *)v26 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v26 + 302LL) != 0 )
      {
        v44 = (_DWORD *)(*(_QWORD *)(v41 + 176) + 8LL);
        while ( *((_QWORD *)v44 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v43;
          v44 += 4;
          if ( v43 == 0 )
            goto LABEL_14;
        }
        v45 = v41 + 16LL * (*v44 + 1) + 312;
      }
      else
      {
LABEL_14:
        v45 = ((__int64 (__fastcall *)(__int128 *, _QWORD, __int64))unk_2DBCD4C)(
                v26,
                M_Photon_Voice_ILogger_TypeInfo,
                1);
      }
      (*(void (__fastcall **)(__int128 *, __int64, __int64, _QWORD))v45)(v26, 3, v42, *(_QWORD *)(v45 + 8));
    }
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose)(
      &a23,
      M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__Dispose__);
    v27 = a1[17];
    if ( v27 == 0 )
      goto LABEL_44;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___GetEnumerator)(
      &a12,
      v27,
      M_Method_System_Collections_Generic_Dictionary_int__Dictionary_byte__RemoteVoice___GetEnumerator__);
    a22 = a16;
    a20 = *(_OWORD *)&a12;
    a21 = *(_OWORD *)&a14;
    a10 = nullptr;
    a11 = &a20;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___MoveNext)(
              &a20,
              M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Dictionary_byte__RemoteVoice___MoveNext__)
          & 1) == 0 )
      {
        a1 = a10;
        goto LABEL_38;
      }
      if ( *((_QWORD *)&a21 + 1) == 0 )
        break;
      ((void (__fastcall *)(__int64 *__return_ptr))System_Collections_Generic_Dictionary_byte__object___GetEnumerator)(&a12);
      v46 = *(_OWORD *)&a12;
      a12 = 0;
      a13 = &a17;
      a17 = v46;
      a18 = *(_OWORD *)&a14;
      a19 = a16;
      while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext)(
                 &a17,
                 M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__MoveNext__)
             & 1) != 0 )
      {
        v47 = *((_QWORD *)&a18 + 1);
        if ( *((_QWORD *)&a18 + 1) == 0
          || (v48 = *(_QWORD *)(*((_QWORD *)&a18 + 1) + 200LL)) == 0
          || (Photon_Voice_SpacingProfile__Start(v48), (v56 = *(_QWORD *)(v47 + 200)) == 0) )
        {
          v66 = ((__int64 (*)(void))unk_2D83BE0)();
          goto LABEL_46;
        }
        v57 = (__int64 *)a1[3];
        v58 = *(_QWORD *)(v47 + 192);
        v59 = Photon_Voice_SpacingProfile__get_Dump(v56, v49, v50, v51, v52, v53, v54, v55);
        v60 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
                v58,
                StringLiteral__ev__prof___,
                v59,
                0);
        if ( v57 == nullptr )
        {
          v66 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v60);
          goto LABEL_46;
        }
        v61 = *v57;
        v62 = v60;
        v63 = *(unsigned __int16 *)(*v57 + 302);
        if ( *(_WORD *)(*v57 + 302) != 0 )
        {
          v64 = (_DWORD *)(*(_QWORD *)(v61 + 176) + 8LL);
          while ( *((_QWORD *)v64 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v63;
            v64 += 4;
            if ( v63 == 0 )
              goto LABEL_31;
          }
          v65 = v61 + 16LL * (*v64 + 1) + 312;
        }
        else
        {
LABEL_31:
          v65 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                  v57,
                  M_Photon_Voice_ILogger_TypeInfo,
                  1);
        }
        (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v65)(v57, 3, v62, *(_QWORD *)(v65 + 8));
      }
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose)(
        &a17,
        M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__Dispose__);
    }
LABEL_43:
    v27 = ((__int64 (*)(void))unk_2D83BE0)();
  }
LABEL_44:
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v27);
  while ( 1 )
  {
    v66 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BD8)(a1);
LABEL_46:
    v69 = v67;
    v70 = v66;
    ((void (__fastcall *)(__int64 *))unk_2CF372C)(&a12);
    if ( v69 != 1 )
      break;
    a1 = *(_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v70);
    a10 = a1;
    ((void (*)(void))__cxa_end_catch)();
LABEL_38:
    result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose)(
               a11,
               M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Dictionary_byte__RemoteVoice___Dispose__);
    if ( a1 == nullptr )
      return result;
  }
  ((void (__fastcall *)(_QWORD **))unk_2CF375C)(&a10);
  v71 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v70);
  v72 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v71);
  return Photon_Voice_VoiceClient__LogStats(v72);
}


// ===== Photon.Voice.VoiceClient :: public void LogStats()
// RVA 0x56D588C-0x56D5C88
__int64 __fastcall Photon_Voice_VoiceClient__LogStats(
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
  __int64 v13; // x0
  int v14; // w8
  int *v15; // x8
  __int64 *v16; // x20
  int v17; // w9
  int v18; // w9
  __int64 v19; // x0
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x8
  __int64 v25; // x21
  __int64 v26; // x9
  _DWORD *v27; // x10
  __int64 v28; // x0
  __int64 *v29; // x19
  __int64 v30; // x20
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x8
  __int64 v35; // x20
  __int64 v36; // x9
  _DWORD *v37; // x10
  __int64 v38; // x0
  __int64 v40; // x0

  if ( (unk_6E3FCBC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_FrameBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__FrameBuffer_stats_Disposer__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_____12);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__FrameBuffer_stats_Pinned__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_____9);
    unk_6E3FCBC = 1;
  }
  v13 = M_Photon_Voice_FrameBuffer_TypeInfo;
  a12 = 0;
  v14 = *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL);
  HIDWORD(a10) = 0;
  a11 = 0;
  if ( v14 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v13 = M_Photon_Voice_FrameBuffer_TypeInfo;
  }
  v15 = *(int **)(v13 + 184);
  v16 = *(__int64 **)(a1 + 24);
  v17 = *v15;
  LODWORD(a12) = v15[1];
  HIDWORD(a12) = v17;
  v18 = v15[2];
  LODWORD(a11) = v15[3];
  HIDWORD(a11) = v18;
  v19 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 6);
  if ( v19 == 0 )
    goto LABEL_35;
  v20 = v19;
  if ( *(_DWORD *)(v19 + 24) != 0 )
  {
    *(_QWORD *)(v19 + 32) = StringLiteral__PV__FrameBuffer_stats_Disposer__;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v19 + 32);
    v21 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a12 + 4, 0);
    if ( (*(_DWORD *)(v20 + 24) & 0xFFFFFFFE) != 0 )
    {
      *(_QWORD *)(v20 + 40) = v21;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v20 + 40, v21);
      if ( *(_DWORD *)(v20 + 24) > 2u )
      {
        *(_QWORD *)(v20 + 48) = StringLiteral_____9;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v20 + 48);
        v22 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a12, 0);
        if ( (*(_DWORD *)(v20 + 24) & 0xFFFFFFFC) != 0 )
        {
          *(_QWORD *)(v20 + 56) = v22;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v20 + 56, v22);
          if ( *(_DWORD *)(v20 + 24) > 4u )
          {
            *(_QWORD *)(v20 + 64) = StringLiteral_____12;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v20 + 64);
            HIDWORD(a10) = HIDWORD(a12) - a12;
            v23 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
            if ( *(_DWORD *)(v20 + 24) > 5u )
            {
              *(_QWORD *)(v20 + 72) = v23;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v20 + 72);
              v19 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v20, 0);
              if ( v16 == nullptr )
                goto LABEL_35;
              v24 = *v16;
              v25 = v19;
              v26 = *(unsigned __int16 *)(*v16 + 302);
              if ( *(_WORD *)(*v16 + 302) != 0 )
              {
                v27 = (_DWORD *)(*(_QWORD *)(v24 + 176) + 8LL);
                while ( *((_QWORD *)v27 - 1) != M_Photon_Voice_ILogger_TypeInfo )
                {
                  --v26;
                  v27 += 4;
                  if ( v26 == 0 )
                    goto LABEL_17;
                }
                v28 = v24 + 16LL * (*v27 + 1) + 312;
              }
              else
              {
LABEL_17:
                v28 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                        v16,
                        M_Photon_Voice_ILogger_TypeInfo,
                        1);
              }
              (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v28)(v16, 3, v25, *(_QWORD *)(v28 + 8));
              v29 = *(__int64 **)(a1 + 24);
              v19 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 6);
              if ( v19 == 0 )
                goto LABEL_35;
              v30 = v19;
              if ( *(_DWORD *)(v19 + 24) != 0 )
              {
                *(_QWORD *)(v19 + 32) = StringLiteral__PV__FrameBuffer_stats_Pinned__;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v19 + 32);
                v31 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a11 + 4, 0);
                if ( (*(_DWORD *)(v30 + 24) & 0xFFFFFFFE) != 0 )
                {
                  *(_QWORD *)(v30 + 40) = v31;
                  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v30 + 40, v31);
                  if ( *(_DWORD *)(v30 + 24) > 2u )
                  {
                    *(_QWORD *)(v30 + 48) = StringLiteral_____9;
                    ((void (__fastcall *)(__int64))unk_2D838E4)(v30 + 48);
                    v32 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a11, 0);
                    if ( (*(_DWORD *)(v30 + 24) & 0xFFFFFFFC) != 0 )
                    {
                      *(_QWORD *)(v30 + 56) = v32;
                      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v30 + 56, v32);
                      if ( *(_DWORD *)(v30 + 24) > 4u )
                      {
                        *(_QWORD *)(v30 + 64) = StringLiteral_____12;
                        ((void (__fastcall *)(__int64))unk_2D838E4)(v30 + 64);
                        HIDWORD(a10) = HIDWORD(a11) - a11;
                        v33 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
                        if ( *(_DWORD *)(v30 + 24) > 5u )
                        {
                          *(_QWORD *)(v30 + 72) = v33;
                          ((void (__fastcall *)(__int64))unk_2D838E4)(v30 + 72);
                          v19 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v30, 0);
                          if ( v29 == nullptr )
                          {
LABEL_35:
                            v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
                            return Photon_Voice_VoiceClient__SetRemoteVoiceDelayFrames(v40);
                          }
                          v34 = *v29;
                          v35 = v19;
                          v36 = *(unsigned __int16 *)(*v29 + 302);
                          if ( *(_WORD *)(*v29 + 302) != 0 )
                          {
                            v37 = (_DWORD *)(*(_QWORD *)(v34 + 176) + 8LL);
                            while ( *((_QWORD *)v37 - 1) != M_Photon_Voice_ILogger_TypeInfo )
                            {
                              --v36;
                              v37 += 4;
                              if ( v36 == 0 )
                                goto LABEL_31;
                            }
                            v38 = v34 + 16LL * (*v37 + 1) + 312;
                          }
                          else
                          {
LABEL_31:
                            v38 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                                    v29,
                                    M_Photon_Voice_ILogger_TypeInfo,
                                    1);
                          }
                          return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v38)(
                                   v29,
                                   3,
                                   v35,
                                   *(_QWORD *)(v38 + 8));
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v19 = ((__int64 (*)(void))unk_2D83BE8)();
  goto LABEL_35;
}


// ===== Photon.Voice.VoiceClient :: public void SetRemoteVoiceDelayFrames(Codec codec, int delayFrames)
// RVA 0x56D5C88-0x56D5F48
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Voice_VoiceClient__SetRemoteVoiceDelayFrames(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int128 *a11,
        __int64 a12,
        __int128 *a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int128 a17,
        __int128 a18,
        __int64 a19,
        __int128 a20,
        __int128 a21,
        __int64 a22)
{
  _QWORD *v22; // x23
  __int64 v23; // x19
  __int64 v26; // x0
  __int128 v27; // q0
  __int64 i; // x0
  int v29; // w1
  __int64 result; // x0
  int v31; // w22
  __int64 v32; // x21
  __int64 v33; // x0
  __int64 v34; // x0

  v23 = a3;
  if ( (unk_6E3FCBD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Dictionary_byte__RemoteVoice___GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__RemoteVoice__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Codec__int__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Dictionary_byte__RemoteVoice___Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Dictionary_byte__RemoteVoice___MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Dictionary_byte__RemoteVoice___get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__Dictionary_byte__RemoteVoice___get_Value__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_byte__RemoteVoice__get_Value__);
    unk_6E3FCBD = 1;
  }
  v26 = *(_QWORD *)(a1 + 104);
  a22 = 0;
  a19 = 0;
  a17 = 0u;
  a18 = 0u;
  a20 = 0u;
  a21 = 0u;
  if ( v26 == 0 )
    goto LABEL_19;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__int___set_Item)(
    v26,
    a2,
    (unsigned int)v23,
    M_Method_System_Collections_Generic_Dictionary_Codec__int__set_Item__);
  v26 = *(_QWORD *)(a1 + 136);
  if ( v26 == 0 )
    goto LABEL_19;
  v22 = &M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Dictionary_byte__RemoteVoice___Dispose__;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___GetEnumerator)(
    &a12,
    v26,
    M_Method_System_Collections_Generic_Dictionary_int__Dictionary_byte__RemoteVoice___GetEnumerator__);
  a22 = a16;
  a20 = *(_OWORD *)&a12;
  a21 = *(_OWORD *)&a14;
  a10 = 0;
  a11 = &a20;
  while ( 1 )
  {
    if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___MoveNext)(
            &a20,
            M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Dictionary_byte__RemoteVoice___MoveNext__)
        & 1) == 0 )
    {
      v23 = a10;
      goto LABEL_16;
    }
    if ( *((_QWORD *)&a21 + 1) == 0 )
    {
      ((void (*)(void))unk_2D83BE0)();
      v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a1);
LABEL_19:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v26);
      goto LABEL_20;
    }
    ((void (__fastcall *)(__int64 *__return_ptr))System_Collections_Generic_Dictionary_byte__object___GetEnumerator)(&a12);
    v27 = *(_OWORD *)&a12;
    a12 = 0;
    a13 = &a17;
    a17 = v27;
    a18 = *(_OWORD *)&a14;
    a19 = a16;
LABEL_9:
    if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext)(
            &a17,
            M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__MoveNext__)
        & 1) != 0 )
      break;
    a1 = 0;
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose)(
      &a17,
      M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__Dispose__);
  }
  if ( *((_QWORD *)&a18 + 1) != 0 )
  {
    if ( *(_DWORD *)(*((_QWORD *)&a18 + 1) + 24LL) == a2 )
      *(_DWORD *)(*((_QWORD *)&a18 + 1) + 156LL) = v23;
    goto LABEL_9;
  }
  for ( i = ((__int64 (*)(void))unk_2D83BE0)(); ; i = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v23) )
  {
    v31 = v29;
    v32 = i;
    ((void (__fastcall *)(__int64 *))unk_2CF372C)(&a12);
    if ( v31 != 1 )
      break;
    v23 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v32);
    a10 = v23;
    ((void (*)(void))__cxa_end_catch)();
LABEL_16:
    result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose)(
               a11,
               *v22);
    if ( v23 == 0 )
      return result;
LABEL_20:
    ;
  }
  ((void (__fastcall *)(__int64 *))unk_2CF375C)(&a10);
  v33 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v32);
  v34 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v33);
  return Photon_Voice_VoiceClient__SetRemoteVoiceDelayFrames_0(v34);
}


// ===== Photon.Voice.VoiceClient :: public void SetRemoteVoiceDelayFrames(Func<Codec, bool> predicate, int delayFrames)
// RVA 0x56D5F48-0x56D6504
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Voice_VoiceClient__SetRemoteVoiceDelayFrames_0(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int128 *a11,
        __int64 a12,
        __int64 *a13,
        __int64 *a14,
        __int64 a15,
        __int64 a16,
        __int128 a17,
        __int128 a18,
        __int64 a19,
        __int128 a20,
        __int128 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25)
{
  __int64 v25; // x19
  _QWORD *v28; // x23
  __int64 v29; // x22
  int v30; // w8
  __int64 v31; // x22
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x22
  __int64 v35; // x8
  __int64 v36; // x9
  int *v37; // x10
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x8
  __int64 v41; // x9
  _DWORD *v42; // x10
  __int64 v43; // x0
  __int64 v44; // x0
  unsigned int *v45; // x0
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x8
  __int64 v49; // x9
  int *v50; // x10
  __int64 v51; // x0
  __int128 v52; // q0
  __int64 v53; // x21
  __int64 i; // x0
  int v55; // w1
  __int64 result; // x0
  int v57; // w21
  __int64 v58; // x22
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // x1
  __int64 v62; // x2
  __int64 v63; // x3
  __int64 v64; // x4

  v25 = a3;
  if ( (unk_6E3FCBE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Codec_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Codec_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Dictionary_byte__RemoteVoice___GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__RemoteVoice__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Codec__int__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Dictionary_byte__RemoteVoice___Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Dictionary_byte__RemoteVoice___MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Dictionary_byte__RemoteVoice___get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__Dictionary_byte__RemoteVoice___get_Value__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_byte__RemoteVoice__get_Value__);
    unk_6E3FCBE = 1;
  }
  a24 = 0;
  a25 = 0;
  v28 = &unk_6E4F608;
  v29 = M_Photon_Voice_Codec_var;
  a22 = 0;
  a19 = 0;
  a17 = 0u;
  a18 = 0u;
  v30 = *(_DWORD *)(unk_6E4F6E8 + 228LL);
  a20 = 0u;
  a21 = 0u;
  if ( v30 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v31 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v29, 0);
  if ( *(_DWORD *)(unk_6E4F6A0 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6A0);
  v32 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Enum__GetValues)(v31, 0);
  if ( v32 == 0 )
    goto LABEL_62;
  v33 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Array__GetEnumerator)(v32, 0);
  a25 = v33;
  a12 = 0;
  a13 = &a25;
  a14 = &a24;
  if ( v33 != 0 )
  {
    v28 = &M_System_Collections_IEnumerator_TypeInfo;
    v34 = v33;
    while ( 1 )
    {
      v35 = *(_QWORD *)v34;
      v36 = *(unsigned __int16 *)(*(_QWORD *)v34 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v34 + 302LL) != 0 )
      {
        v37 = (int *)(*(_QWORD *)(v35 + 176) + 8LL);
        while ( *((_QWORD *)v37 - 1) != M_System_Collections_IEnumerator_TypeInfo )
        {
          --v36;
          v37 += 4;
          if ( v36 == 0 )
            goto LABEL_14;
        }
        v38 = v35 + 16LL * *v37 + 312;
      }
      else
      {
LABEL_14:
        v38 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                v34,
                M_System_Collections_IEnumerator_TypeInfo,
                0);
      }
      v39 = (*(__int64 (__fastcall **)(__int64, _QWORD))v38)(v34, *(_QWORD *)(v38 + 8));
      if ( (v39 & 1) == 0 )
        goto LABEL_32;
      v31 = a25;
      if ( a25 == 0 )
        goto LABEL_57;
      v40 = *(_QWORD *)a25;
      v41 = *(unsigned __int16 *)(*(_QWORD *)a25 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)a25 + 302LL) != 0 )
      {
        v42 = (_DWORD *)(*(_QWORD *)(v40 + 176) + 8LL);
        while ( *((_QWORD *)v42 - 1) != M_System_Collections_IEnumerator_TypeInfo )
        {
          --v41;
          v42 += 4;
          if ( v41 == 0 )
            goto LABEL_22;
        }
        v43 = v40 + 16LL * (*v42 + 1) + 312;
      }
      else
      {
LABEL_22:
        v43 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                a25,
                M_System_Collections_IEnumerator_TypeInfo,
                1);
      }
      v44 = (*(__int64 (__fastcall **)(__int64, _QWORD))v43)(v31, *(_QWORD *)(v43 + 8));
      if ( v44 == 0 )
        break;
      if ( *(_QWORD *)(*(_QWORD *)v44 + 64LL) != *(_QWORD *)(M_Photon_Voice_Codec_TypeInfo + 64LL) )
        goto LABEL_59;
      v45 = (unsigned int *)((__int64 (*)(void))unk_2D83AC0)();
      if ( a2 == 0 )
        goto LABEL_58;
      v31 = *v45;
      if ( ((*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(a2 + 24))(
              *(_QWORD *)(a2 + 64),
              (unsigned int)v31,
              *(_QWORD *)(a2 + 40))
          & 1) != 0 )
      {
        v46 = *(_QWORD *)(a1 + 104);
        if ( v46 == 0 )
          goto LABEL_61;
        ((void (*)(void))System_Collections_Generic_Dictionary_Int32Enum__int___set_Item)();
      }
      v34 = a25;
      if ( a25 == 0 )
        goto LABEL_31;
    }
    v39 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_57:
    v45 = (unsigned int *)((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v39);
LABEL_58:
    v44 = ((__int64 (__fastcall *)(unsigned int *))unk_2D83BE0)(v45);
LABEL_59:
    ((void (__fastcall *)(__int64))unk_2D83F60)(v44);
    ((void (__fastcall *)(__int64))unk_2D83BD8)(a1);
LABEL_60:
    v46 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_61:
    v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v46);
LABEL_62:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v32);
    ((void (__fastcall *)(__int64))unk_2D83BD8)(v31);
    goto LABEL_63;
  }
LABEL_31:
  ((void (*)(void))unk_2D83BE0)();
LABEL_32:
  v31 = 0;
  v47 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a25, M_System_IDisposable_TypeInfo);
  a24 = v47;
  if ( v47 != 0 )
  {
    v48 = *(_QWORD *)v47;
    v28 = (_QWORD *)v47;
    v49 = *(unsigned __int16 *)(*(_QWORD *)v47 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v47 + 302LL) != 0 )
    {
      v50 = (int *)(*(_QWORD *)(v48 + 176) + 8LL);
      while ( *((_QWORD *)v50 - 1) != M_System_IDisposable_TypeInfo )
      {
        --v49;
        v50 += 4;
        if ( v49 == 0 )
          goto LABEL_37;
      }
      v51 = v48 + 16LL * *v50 + 312;
    }
    else
    {
LABEL_37:
      v51 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(v47, M_System_IDisposable_TypeInfo, 0);
    }
    (*(void (__fastcall **)(_QWORD *, _QWORD))v51)(v28, *(_QWORD *)(v51 + 8));
  }
  v32 = *(_QWORD *)(a1 + 136);
  if ( v32 == 0 )
    goto LABEL_62;
  v28 = &M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Dictionary_byte__RemoteVoice___Dispose__;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___GetEnumerator)(
    &a12,
    v32,
    M_Method_System_Collections_Generic_Dictionary_int__Dictionary_byte__RemoteVoice___GetEnumerator__);
  a22 = a16;
  a20 = *(_OWORD *)&a12;
  a21 = *(_OWORD *)&a14;
  a10 = 0;
  a11 = &a20;
LABEL_42:
  if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___MoveNext)(
          &a20,
          M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Dictionary_byte__RemoteVoice___MoveNext__)
      & 1) == 0 )
  {
    v25 = a10;
    goto LABEL_54;
  }
  if ( *((_QWORD *)&a21 + 1) == 0 )
    goto LABEL_60;
  ((void (__fastcall *)(__int64 *__return_ptr))System_Collections_Generic_Dictionary_byte__object___GetEnumerator)(&a12);
  v52 = *(_OWORD *)&a12;
  a12 = 0;
  a13 = (__int64 *)&a17;
  a17 = v52;
  a18 = *(_OWORD *)&a14;
  a19 = a16;
  while ( 1 )
  {
    if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext)(
            &a17,
            M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__MoveNext__)
        & 1) == 0 )
    {
      v31 = 5;
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose)(
        &a17,
        M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__Dispose__);
      goto LABEL_42;
    }
    v53 = *((_QWORD *)&a18 + 1);
    if ( *((_QWORD *)&a18 + 1) == 0 || a2 == 0 )
      break;
    if ( ((*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(a2 + 24))(
            *(_QWORD *)(a2 + 64),
            *(unsigned int *)(*((_QWORD *)&a18 + 1) + 24LL),
            *(_QWORD *)(a2 + 40))
        & 1) != 0 )
      *(_DWORD *)(v53 + 156) = v25;
  }
  for ( i = ((__int64 (*)(void))unk_2D83BE0)(); ; i = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v25) )
  {
    v57 = v55;
    v58 = i;
    ((void (__fastcall *)(__int64 *))unk_2CF372C)(&a12);
    if ( v57 != 1 )
      break;
    v25 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v58);
    a10 = v25;
    ((void (*)(void))__cxa_end_catch)();
LABEL_54:
    result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose)(
               a11,
               *v28);
    if ( v25 == 0 )
      return result;
LABEL_63:
    ;
  }
  ((void (__fastcall *)(__int64 *))unk_2CF375C)(&a10);
  v59 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v58);
  v60 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v59);
  return Photon_Voice_VoiceClient___ctor(v60, v61, v62, v63, v64);
}


// ===== Photon.Voice.VoiceClient :: public void .ctor(IVoiceTransport transport, ILogger logger, VoiceClient.CreateOptions opt)
// RVA 0x56D6504-0x56D677C
__int64 __fastcall Photon_Voice_VoiceClient___ctor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int16 a11,
        __int64 a12)
{
  __int64 v16; // x0
  __int64 v17; // x23
  __int64 v18; // x23
  __int64 v19; // x23
  __int64 v20; // x23
  __int64 v21; // x23
  __int64 v22; // x0
  __int64 result; // x0
  unsigned __int64 v24; // x8

  if ( (unk_6E3FCBF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_VoiceClient_CreateOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Dictionary_byte__RemoteVoice____ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Codec__int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__LocalVoice___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__List_LocalVoice____ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_Codec__int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_int__Dictionary_byte__RemoteVoice___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_int__List_LocalVoice___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_byte__LocalVoice__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Random_TypeInfo);
    unk_6E3FCBF = 1;
  }
  v16 = M_System_Collections_Generic_Dictionary_Codec__int__TypeInfo;
  *(_BYTE *)(a1 + 32) = 1;
  v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v16);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__int____ctor)(
    v17,
    M_Method_System_Collections_Generic_Dictionary_Codec__int___ctor__);
  *(_QWORD *)(a1 + 104) = v17;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 104, v17);
  v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_byte__LocalVoice__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object____ctor)(
    v18,
    M_Method_System_Collections_Generic_Dictionary_byte__LocalVoice___ctor__);
  *(_QWORD *)(a1 + 120) = v18;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 120, v18);
  v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_int__List_LocalVoice___TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object____ctor)(
    v19,
    M_Method_System_Collections_Generic_Dictionary_int__List_LocalVoice____ctor__);
  *(_QWORD *)(a1 + 128) = v19;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 128, v19);
  v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_int__Dictionary_byte__RemoteVoice___TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object____ctor)(
    v20,
    M_Method_System_Collections_Generic_Dictionary_int__Dictionary_byte__RemoteVoice____ctor__);
  *(_QWORD *)(a1 + 136) = v20;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 136, v20);
  v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Random_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Random___ctor)(v21, 0);
  *(_QWORD *)(a1 + 144) = v21;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 144, v21);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, a2);
  *(_QWORD *)(a1 + 24) = a3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, a3);
  WORD2(a12) = 0;
  v22 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
          M_Photon_Voice_VoiceClient_CreateOptions_TypeInfo,
          (char *)&a12 + 4);
  a11 = a4;
  a9 = M_Photon_Voice_VoiceClient_CreateOptions_TypeInfo;
  a10 = -1;
  result = ((__int64 (__fastcall *)(__int64 *, __int64, _QWORD))System_ValueType__Equals)(&a9, v22, 0);
  if ( (result & 1) != 0 )
  {
    result = M_Photon_Voice_VoiceClient_CreateOptions_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Voice_VoiceClient_CreateOptions_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      result = M_Photon_Voice_VoiceClient_CreateOptions_TypeInfo;
    }
    LODWORD(a4) = **(unsigned __int16 **)(result + 184);
    LODWORD(v24) = (unsigned int)a4 >> 8;
  }
  else
  {
    v24 = a4 >> 8;
  }
  *(_BYTE *)(a1 + 112) = a4;
  *(_BYTE *)(a1 + 113) = v24;
  *(_BYTE *)(a1 + 114) = v24;
  return result;
}


// ===== Photon.Voice.VoiceClient :: public void Service()
// RVA 0x56D677C-0x56D68C0
__int64 __fastcall Photon_Voice_VoiceClient__Service(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int128 *a10,
        __int128 a11,
        __int128 a12,
        __int64 a13)
{
  _QWORD *v13; // x20
  __int64 v15; // x0
  __int64 result; // x0
  __int64 v17; // x0
  __int64 v18; // x19
  int v19; // w1
  __int64 v20; // x19
  __int64 v21; // x0
  __int64 v22; // x0

  v13 = (_QWORD *)&unk_6E3F000;
  if ( (unk_6E3FCC0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__LocalVoice__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_byte__LocalVoice__get_Value__);
    unk_6E3FCC0 = 1;
  }
  v15 = *(_QWORD *)(a1 + 120);
  a13 = 0;
  a11 = 0u;
  a12 = 0u;
  if ( v15 != 0 )
  {
    v13 = &M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__Dispose__;
    ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___GetEnumerator)(
      &a11,
      v15,
      M_Method_System_Collections_Generic_Dictionary_byte__LocalVoice__GetEnumerator__);
    a9 = 0;
    a10 = &a11;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext)(
              &a11,
              M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose)(
                 &a11,
                 M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__Dispose__);
      if ( *((_QWORD *)&a12 + 1) == 0 )
        break;
      (*(void (**)(void))(**((_QWORD **)&a12 + 1) + 392LL))();
    }
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
  v18 = v17;
  if ( v19 != 1 )
    goto LABEL_14;
  v20 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v17);
  a9 = v20;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose)(
             a10,
             *v13);
  if ( v20 != 0 )
  {
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v20);
LABEL_14:
    ((void (__fastcall *)(__int64 *))unk_2CF36FC)(&a9);
    v21 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v18);
    v22 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v21);
    return Photon_Voice_VoiceClient__createLocalVoice(v22);
  }
  return result;
}


// ===== Photon.Voice.VoiceClient :: private LocalVoice createLocalVoice(int channelId, Func<byte, int, LocalVoice> voiceFactory)
// RVA 0x56D68C0-0x56D6A38
__int64 __fastcall Photon_Voice_VoiceClient__createLocalVoice(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11)
{
  unsigned int NewVoiceId; // w0
  unsigned int v15; // w22
  __int64 v16; // x19
  __int128 v17; // q1
  __int128 v18; // q2
  __int64 *v19; // x20
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x21
  __int64 v25; // x9
  _DWORD *v26; // x10
  __int64 v27; // x0
  __int64 v29; // x0

  if ( (unk_6E3FCC1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__added_enc__);
    unk_6E3FCC1 = 1;
  }
  a10 = 0u;
  a11 = 0u;
  a9 = 0u;
  NewVoiceId = Photon_Voice_VoiceClient__getNewVoiceId(a1);
  if ( (_BYTE)NewVoiceId == 0 )
    return 0;
  if ( a3 == 0 )
    goto LABEL_16;
  v15 = NewVoiceId;
  v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(a3 + 24))(
          *(_QWORD *)(a3 + 64),
          NewVoiceId,
          a2,
          *(_QWORD *)(a3 + 40));
  if ( v16 == 0 )
    return v16;
  Photon_Voice_VoiceClient__addVoice(a1, v15, a2, v16);
  v17 = *(_OWORD *)(v16 + 88);
  v18 = *(_OWORD *)(v16 + 104);
  v19 = *(__int64 **)(a1 + 24);
  v20 = *(_QWORD *)(v16 + 208);
  a9 = *(_OWORD *)(v16 + 72);
  a10 = v17;
  a11 = v18;
  v21 = Photon_Voice_VoiceInfo__ToString(&a9);
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
          v20,
          StringLiteral__added_enc__,
          v21,
          0);
  if ( v19 != nullptr )
  {
    v23 = *v19;
    v24 = v22;
    v25 = *(unsigned __int16 *)(*v19 + 302);
    if ( *(_WORD *)(*v19 + 302) != 0 )
    {
      v26 = (_DWORD *)(*(_QWORD *)(v23 + 176) + 8LL);
      while ( *((_QWORD *)v26 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v25;
        v26 += 4;
        if ( v25 == 0 )
          goto LABEL_11;
      }
      v27 = v23 + 16LL * (*v26 + 1) + 312;
    }
    else
    {
LABEL_11:
      v27 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v19, M_Photon_Voice_ILogger_TypeInfo, 1);
    }
    (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v27)(v19, 3, v24, *(_QWORD *)(v27 + 8));
    return v16;
  }
LABEL_16:
  v29 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_VoiceClient__getNewVoiceId(v29);
}


// ===== Photon.Voice.VoiceClient :: private byte getNewVoiceId()
// RVA 0x56D6A38-0x56D6C48
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Voice_VoiceClient__getNewVoiceId(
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
        __int128 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int128 a15,
        __int128 a16,
        __int64 a17)
{
  _QWORD *v17; // x22
  _QWORD *v19; // x20
  __int64 result; // x0
  __int64 v21; // x0
  __int64 v22; // x8
  int v23; // w8
  int v24; // w9
  __int64 v25; // x0
  __int64 v26; // x21
  int v27; // w1
  __int64 v28; // x21
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x1
  __int64 v32; // x2
  __int64 v33; // x3

  v19 = &M_bool___TypeInfo;
  if ( (unk_6E3FCC4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_bool___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__LocalVoice__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_byte__LocalVoice__get_Value__);
    unk_6E3FCC4 = 1;
  }
  a17 = 0;
  a15 = 0u;
  a16 = 0u;
  result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_bool___TypeInfo, 256);
  if ( *(_QWORD *)(a1 + 120) != 0 )
  {
    v17 = &M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__Dispose__;
    v19 = (_QWORD *)result;
    ((void (__fastcall *)(__int64 *__return_ptr, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object___GetEnumerator)(
      &a10,
      *(_QWORD *)(a1 + 120),
      M_Method_System_Collections_Generic_Dictionary_byte__LocalVoice__GetEnumerator__);
    a17 = a14;
    a15 = *(_OWORD *)&a10;
    a16 = *(_OWORD *)&a12;
    a10 = 0;
    a11 = &a15;
    while ( 1 )
    {
      v21 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext)(
              &a15,
              M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__MoveNext__);
      if ( (v21 & 1) == 0 )
      {
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose)(
          &a15,
          M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__Dispose__);
        goto LABEL_11;
      }
      if ( *((_QWORD *)&a16 + 1) == 0 )
        goto LABEL_25;
      if ( v19 == nullptr )
        goto LABEL_26;
      v22 = *(unsigned __int8 *)(*((_QWORD *)&a16 + 1) + 128LL);
      if ( (unsigned int)v22 >= *((_DWORD *)v19 + 6) )
        break;
      *((_BYTE *)v19 + v22 + 32) = 1;
    }
    v21 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_25:
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
LABEL_26:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
LABEL_27:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    goto LABEL_28;
  }
  while ( 1 )
  {
LABEL_28:
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    v26 = v25;
    if ( v27 != 1 )
      goto LABEL_31;
    v28 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v25);
    a10 = v28;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose)(
      a11,
      *v17);
    if ( v28 != 0 )
      break;
LABEL_11:
    v23 = *(unsigned __int8 *)(a1 + 114);
    v24 = *(unsigned __int8 *)(a1 + 113);
    if ( v24 == v23 )
    {
      result = *(unsigned __int8 *)(a1 + 112);
      if ( (_DWORD)result == v23 )
        return 0;
    }
    else
    {
      result = (unsigned int)(v23 + 1);
    }
    if ( v19 != nullptr )
    {
      while ( *((_DWORD *)v19 + 6) > (unsigned int)(unsigned __int8)result )
      {
        if ( *((_BYTE *)v19 + (unsigned __int8)result + 32) == 0 )
        {
          *(_BYTE *)(a1 + 114) = result;
          return result;
        }
        if ( v24 == (unsigned __int8)result )
          result = *(unsigned __int8 *)(a1 + 112);
        else
          result = (unsigned int)(result + 1);
        if ( v23 == (unsigned __int8)result )
          return 0;
      }
      goto LABEL_27;
    }
  }
  v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v28);
LABEL_31:
  ((void (__fastcall *)(__int64 *))unk_2CF36FC)(&a10);
  v29 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v26);
  v30 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v29);
  return Photon_Voice_VoiceClient__addVoice(v30, v31, v32, v33);
}


// ===== Photon.Voice.VoiceClient :: private void addVoice(byte newId, int channelId, LocalVoice v)
// RVA 0x56D6C48-0x56D6E68
__int64 __fastcall Photon_Voice_VoiceClient__addVoice(
        _QWORD *a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x22
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x10
  __int64 v21; // x8
  __int64 *v22; // x21
  __int64 v23; // x8
  __int64 v24; // x9
  int *v25; // x10
  __int64 v26; // x0
  __int64 result; // x0
  __int64 v28; // x0

  if ( (unk_6E3FCC5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__List_LocalVoice___TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__LocalVoice__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__List_LocalVoice___set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IVoiceTransport_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_LocalVoice__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_LocalVoice___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_LocalVoice__TypeInfo);
    unk_6E3FCC5 = 1;
  }
  v14 = a1[15];
  a10 = 0;
  if ( v14 == 0 )
    goto LABEL_24;
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
    v14,
    a2,
    a4,
    M_Method_System_Collections_Generic_Dictionary_byte__LocalVoice__set_Item__);
  v15 = a1[16];
  if ( v15 == 0 )
    goto LABEL_24;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
          v15,
          a3,
          &a10,
          M_Method_System_Collections_Generic_Dictionary_int__List_LocalVoice___TryGetValue__)
      & 1) == 0 )
  {
    v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_LocalVoice__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
      v16,
      M_Method_System_Collections_Generic_List_LocalVoice___ctor__);
    v17 = a1[16];
    a10 = v16;
    if ( v17 == 0 )
      goto LABEL_24;
    ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___set_Item)(
      v17,
      a3,
      v16,
      M_Method_System_Collections_Generic_Dictionary_int__List_LocalVoice___set_Item__);
  }
  v18 = a10;
  if ( a10 == 0 )
    goto LABEL_24;
  v19 = *(_QWORD *)(a10 + 16);
  ++*(_DWORD *)(a10 + 28);
  if ( v19 == 0 )
    goto LABEL_24;
  v20 = *(int *)(v18 + 24);
  if ( (unsigned int)v20 >= *(_DWORD *)(v19 + 24) )
  {
    ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
  }
  else
  {
    v21 = v19 + 8 * v20;
    *(_DWORD *)(v18 + 24) = v20 + 1;
    *(_QWORD *)(v21 + 32) = a4;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 32, a4);
  }
  v22 = (__int64 *)a1[2];
  if ( v22 == nullptr )
    goto LABEL_24;
  v23 = *v22;
  v24 = *(unsigned __int16 *)(*v22 + 302);
  if ( *(_WORD *)(*v22 + 302) != 0 )
  {
    v25 = (int *)(*(_QWORD *)(v23 + 176) + 8LL);
    while ( *((_QWORD *)v25 - 1) != M_Photon_Voice_IVoiceTransport_TypeInfo )
    {
      --v24;
      v25 += 4;
      if ( v24 == 0 )
        goto LABEL_18;
    }
    v26 = v23 + 16LL * *v25 + 312;
  }
  else
  {
LABEL_18:
    v26 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
            v22,
            M_Photon_Voice_IVoiceTransport_TypeInfo,
            0);
  }
  result = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))v26)(v22, a3, *(_QWORD *)(v26 + 8));
  if ( (result & 1) != 0 )
  {
    if ( a4 != 0 )
      return Photon_Voice_LocalVoice__sendVoiceInfoAndConfigFrame_0(a4, *(_BYTE *)(a4 + 57), *(_QWORD *)(a4 + 64));
LABEL_24:
    v28 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_VoiceClient__CreateLocalVoice(v28);
  }
  return result;
}


// ===== Photon.Voice.VoiceClient :: public LocalVoice CreateLocalVoice(VoiceInfo voiceInfo, int channelId, VoiceCreateOptions options)
// RVA 0x56D6E68-0x56D6F84
__int64 __fastcall Photon_Voice_VoiceClient__CreateLocalVoice(
        __int64 a1,
        __int128 *a2,
        int a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11)
{
  __int64 v15; // x22
  __int64 v16; // x0
  __int128 v17; // q1
  __int128 v18; // q2
  __int128 v19; // q0
  __int128 v20; // q1
  unsigned int v21; // w20
  __int64 v22; // x21
  __int64 v23; // x3
  __int64 v24; // x4
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7
  __int64 v29; // x0

  if ( (unk_6E3FCC2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_byte__int__LocalVoice__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_VoiceClient___c__DisplayClass85_0__CreateLocalVoice_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_VoiceClient___c__DisplayClass85_0_TypeInfo);
    unk_6E3FCC2 = 1;
  }
  v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_VoiceClient___c__DisplayClass85_0_TypeInfo);
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v15, 0);
  if ( v15 != 0 )
  {
    *(_QWORD *)(v15 + 16) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 16, a1);
    v17 = a2[1];
    v18 = *a2;
    *(_OWORD *)(v15 + 56) = a2[2];
    *(_OWORD *)(v15 + 40) = v17;
    *(_OWORD *)(v15 + 24) = v18;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v15 + 64, 0);
    *(_DWORD *)(v15 + 72) = a3;
    v20 = *a4;
    v19 = a4[1];
    *(_QWORD *)(v15 + 112) = *((_QWORD *)a4 + 4);
    *(_OWORD *)(v15 + 80) = v20;
    *(_OWORD *)(v15 + 96) = v19;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v15 + 80, 0);
    v21 = *(_DWORD *)(v15 + 72);
    v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_byte__int__LocalVoice__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_byte__int__object____ctor)(
      v22,
      v15,
      M_Method_Photon_Voice_VoiceClient___c__DisplayClass85_0__CreateLocalVoice_b__0__,
      0);
    return Photon_Voice_VoiceClient__createLocalVoice(a1, v21, v22, v23, v24, v25, v26, v27, a9, a10, a11);
  }
  else
  {
    v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
    return Photon_Voice_VoiceClient___c__DisplayClass85_0___ctor(v29);
  }
}


// ===== VoiceClient.<> :: public void .ctor()
// RVA 0x56D6F84-0x56D6F8C
void Photon_Voice_VoiceClient___c__DisplayClass85_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== Photon.Voice.VoiceClient :: public LocalVoice CreateLocalVoiceAudioFromSource(VoiceInfo voiceInfo, IAudioDesc source, AudioSampleType sampleType, int channelId, VoiceCreateOptions options)
// RVA 0x56D6F8C-0x56D7D2C
__int64 __fastcall Photon_Voice_VoiceClient__CreateLocalVoiceAudioFromSource(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14)
{
  _QWORD *v14; // x26
  __int64 *v15; // x25
  _QWORD *v17; // x20
  __int64 v18; // x24
  __int128 v22; // q1
  __int128 v23; // q2
  __int64 v24; // x0
  __int64 v25; // x0
  __int128 v26; // q1
  __int128 v27; // q2
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x8
  __int64 v31; // x9
  _DWORD *v32; // x10
  __int64 v33; // x0
  __int64 v34; // x8
  __int64 v35; // x9
  _DWORD *v36; // x10
  __int64 v37; // x0
  __int128 v38; // q1
  __int128 v39; // q2
  __int128 v40; // q0
  __int128 v41; // q1
  __int64 v42; // x9
  __int64 v43; // x8
  __int64 v44; // x24
  __int64 v45; // x22
  unsigned int v46; // w23
  __int64 v47; // x0
  __int64 v48; // x8
  __int64 v49; // x24
  __int64 v50; // x9
  int *v51; // x10
  __int64 v52; // x8
  __int64 v53; // x9
  _DWORD *v54; // x10
  __int64 v55; // x0
  __int128 v56; // q1
  __int128 v57; // q2
  __int128 v58; // q0
  __int128 v59; // q1
  __int64 v60; // x9
  __int64 v61; // x8
  __int64 v62; // x0
  __int64 v63; // x9
  __int128 v64; // q1
  __int128 v65; // q2
  __int128 v66; // q0
  __int128 v67; // q1
  __int64 v68; // x9
  unsigned int v69; // w21
  __int64 v70; // x8
  __int64 v71; // x0
  __int64 v72; // x9
  __int64 v73; // x2
  __int128 v74; // q1
  __int128 v75; // q2
  __int128 v76; // q0
  __int128 v77; // q1
  __int64 v78; // x9
  __int128 v79; // q1
  __int128 v80; // q2
  __int128 v81; // q0
  __int128 v82; // q1
  __int64 v83; // x9
  __int64 v84; // x0
  __int128 v85; // q1
  __int128 v86; // q2
  __int128 v87; // q0
  __int128 v88; // q1
  __int64 v89; // x9
  unsigned int v90; // w21
  __int64 v91; // x8
  __int64 v92; // x0
  __int64 v93; // x9
  __int64 v94; // x0
  __int64 v96; // x0
  __int128 v97; // q1
  __int128 v98; // q2
  __int128 v99; // q0
  __int128 v100; // q1
  __int64 v101; // x9
  __int64 v102; // x0
  __int128 v103; // q1
  __int128 v104; // q2
  __int128 v105; // q0
  __int128 v106; // q1
  __int64 v107; // x9
  __int64 v108; // x0
  __int64 v109; // x0

  v15 = (_QWORD *)&unk_6E3F000;
  LODWORD(v17) = a5;
  v18 = a4;
  if ( (unk_6E3FCC3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_float____TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_short____TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_ArrayPoolSet_short___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_ArrayPoolSet_float___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ArrayPoolSet_float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ArrayPoolSet_short__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_BufferReaderPushAdapterAsyncPoolFloatToShort_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_BufferReaderPushAdapterAsyncPoolShortToFloat_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_BufferReaderPushAdapterAsyncPool_short___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_BufferReaderPushAdapterAsyncPool_float___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_BufferReaderPushAdapterAsyncPool_float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_BufferReaderPushAdapterAsyncPool_short__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IAudioPusher_short__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IAudioPusher_float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IAudioReader_short__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IAudioReader_float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_LocalVoiceAudioDummy_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Photon_Voice_LocalVoiceFramed_float__get_BufferFactory__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Photon_Voice_LocalVoiceFramed_short__get_BufferFactory__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Photon_Voice_LocalVoiceFramed_short__get_OptimalSourceFrameSize__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Photon_Voice_LocalVoiceFramed_float__get_OptimalSourceFrameSize__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Platform_CreateDefaultAudioEncoder_short___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Platform_CreateDefaultAudioEncoder_float___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_VoiceClient___c__DisplayClass87_0__CreateLocalVoiceAudioFromSource_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_VoiceClient___c__DisplayClass87_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_VoiceClient___c__DisplayClass87_1__CreateLocalVoiceAudioFromSource_b__1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_VoiceClient___c__DisplayClass87_1_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_VoiceClient___c__DisplayClass87_2__CreateLocalVoiceAudioFromSource_b__2__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_VoiceClient___c__DisplayClass87_2_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_VoiceClient___c__DisplayClass87_3__CreateLocalVoiceAudioFromSource_b__3__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_VoiceClient___c__DisplayClass87_3_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_VoiceClient_CreateLocalVoiceAudio_short___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_VoiceClient_CreateLocalVoiceAudio_float___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Source_Short_To_Float);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__Creating_local_voice_with_source_samples_type_conversio_1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__Creating_local_voice_with_source_samples_type_conversio_0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__Creating_local_voice_with_source_samples_type_conversio);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__CreateLocalVoiceAudioFromSource_does_not_support_Voice_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Source_Float_To_Short);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__Creating_local_voice_with_source_samples_type_conversio_2);
    unk_6E3FCC3 = 1;
  }
  if ( (_DWORD)v18 == 0 )
  {
    if ( ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a3, M_Photon_Voice_IAudioPusher_float__TypeInfo) != 0
      || ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a3, M_Photon_Voice_IAudioReader_float__TypeInfo) != 0 )
    {
      v18 = 2;
    }
    else
    {
      v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a3, M_Photon_Voice_IAudioPusher_short__TypeInfo) != 0
         || ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a3, M_Photon_Voice_IAudioReader_short__TypeInfo) != 0;
    }
  }
  if ( *(_QWORD *)a6 == 0 )
  {
    if ( (_DWORD)v18 == 1 )
    {
      v26 = a2[1];
      v27 = a2[2];
      v28 = *(_QWORD *)(a1 + 24);
      a12 = *a2;
      a13 = v26;
      a14 = v27;
      v25 = ((__int64 (__fastcall *)(__int64, __int128 *, _QWORD))Photon_Voice_Platform__CreateDefaultAudioEncoder_short_)(
              v28,
              &a12,
              M_Method_Photon_Voice_Platform_CreateDefaultAudioEncoder_short___);
    }
    else
    {
      if ( (_DWORD)v18 != 2 )
        goto LABEL_13;
      v22 = a2[1];
      v23 = a2[2];
      v24 = *(_QWORD *)(a1 + 24);
      a12 = *a2;
      a13 = v22;
      a14 = v23;
      v25 = ((__int64 (__fastcall *)(__int64, __int128 *, _QWORD))Photon_Voice_Platform__CreateDefaultAudioEncoder_float_)(
              v24,
              &a12,
              M_Method_Photon_Voice_Platform_CreateDefaultAudioEncoder_float___);
    }
    *(_QWORD *)a6 = v25;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a6, v25);
  }
LABEL_13:
  if ( ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a3, M_Photon_Voice_IAudioPusher_float__TypeInfo) == 0 )
  {
    if ( ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a3, M_Photon_Voice_IAudioPusher_short__TypeInfo) != 0 )
    {
      if ( (_DWORD)v18 == 2 )
      {
        v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_VoiceClient___c__DisplayClass87_2_TypeInfo);
        v29 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v18, 0);
        v15 = *(__int64 **)(a1 + 24);
        if ( v15 != nullptr )
        {
          v34 = *v15;
          v35 = *(unsigned __int16 *)(*v15 + 302);
          v14 = (_QWORD *)StringLiteral__PV__Creating_local_voice_with_source_samples_type_conversio_0;
          if ( *(_WORD *)(*v15 + 302) != 0 )
          {
            v36 = (_DWORD *)(*(_QWORD *)(v34 + 176) + 8LL);
            while ( *((_QWORD *)v36 - 1) != M_Photon_Voice_ILogger_TypeInfo )
            {
              --v35;
              v36 += 4;
              if ( v35 == 0 )
                goto LABEL_28;
            }
            v37 = v34 + 16LL * (*v36 + 1) + 312;
          }
          else
          {
LABEL_28:
            v37 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                    *(_QWORD *)(a1 + 24),
                    M_Photon_Voice_ILogger_TypeInfo,
                    1);
          }
          (*(void (__fastcall **)(__int64 *, __int64, _QWORD *, _QWORD))v37)(v15, 3, v14, *(_QWORD *)(v37 + 8));
          v85 = a2[1];
          v86 = a2[2];
          a12 = *a2;
          a13 = v85;
          v87 = *(_OWORD *)a6;
          v88 = *(_OWORD *)(a6 + 16);
          a14 = v86;
          v89 = *(_QWORD *)(a6 + 32);
          a9 = v87;
          a10 = v88;
          a11 = v89;
          v29 = ((__int64 (__fastcall *)(__int64, __int128 *, __int64, _QWORD, __int128 *, _QWORD))Photon_Voice_VoiceClient__CreateLocalVoiceAudio_float_)(
                  a1,
                  &a12,
                  a3,
                  (unsigned int)v17,
                  &a9,
                  M_Method_Photon_Voice_VoiceClient_CreateLocalVoiceAudio_float___);
          if ( v18 != 0 )
          {
            *(_QWORD *)(v18 + 16) = v29;
            v17 = (_QWORD *)(v18 + 16);
            v29 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 16, v29);
            if ( *(_QWORD *)(v18 + 16) != 0 )
            {
              v90 = *(_DWORD *)(*(_QWORD *)(v18 + 16) + 304LL);
              a2 = (__int128 *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_ArrayPoolSet_short__TypeInfo);
              ((void (__fastcall *)(__int128 *, __int64, _QWORD, _QWORD, __int64, _QWORD))Photon_Voice_ArrayPoolSet_short____ctor)(
                a2,
                1,
                StringLiteral_Source_Short_To_Float,
                v90,
                5,
                M_Method_Photon_Voice_ArrayPoolSet_short___ctor__);
              *(_QWORD *)(v18 + 24) = a2;
              a6 = v18 + 24;
              ((void (__fastcall *)(__int64, __int128 *))unk_2D838E4)(v18 + 24, a2);
              a1 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_short____TypeInfo);
              v29 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
                      a1,
                      v18,
                      M_Method_Photon_Voice_VoiceClient___c__DisplayClass87_2__CreateLocalVoiceAudioFromSource_b__2__,
                      0);
              v91 = *(_QWORD *)(v18 + 16);
              if ( v91 != 0 && a3 != 0 )
              {
                v44 = M_Photon_Voice_IAudioPusher_short__TypeInfo;
                v45 = *(_QWORD *)a6;
                v46 = *(_DWORD *)(v91 + 304);
                if ( ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                       a3,
                       M_Photon_Voice_IAudioPusher_short__TypeInfo) != 0 )
                {
                  v15 = (__int64 *)M_Photon_Voice_IAudioPusher_short__TypeInfo;
                  v92 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                          a3,
                          M_Photon_Voice_IAudioPusher_short__TypeInfo);
                  if ( v92 != 0 )
                  {
                    v48 = *(_QWORD *)v92;
                    v49 = v92;
                    v93 = *(unsigned __int16 *)(*(_QWORD *)v92 + 302LL);
                    if ( *(_WORD *)(*(_QWORD *)v92 + 302LL) != 0 )
                    {
                      v51 = (int *)(*(_QWORD *)(v48 + 176) + 8LL);
                      while ( *((__int64 **)v51 - 1) != v15 )
                      {
                        --v93;
                        v51 += 4;
                        if ( v93 == 0 )
                          goto LABEL_90;
                      }
                      goto LABEL_91;
                    }
                    goto LABEL_90;
                  }
                  goto LABEL_107;
                }
                goto LABEL_106;
              }
            }
          }
        }
      }
      else
      {
        v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_VoiceClient___c__DisplayClass87_3_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v18, 0);
        v56 = a2[1];
        v57 = a2[2];
        a12 = *a2;
        a13 = v56;
        v58 = *(_OWORD *)a6;
        v59 = *(_OWORD *)(a6 + 16);
        a14 = v57;
        v60 = *(_QWORD *)(a6 + 32);
        a9 = v58;
        a10 = v59;
        a11 = v60;
        v29 = ((__int64 (__fastcall *)(__int64, __int128 *, __int64, _QWORD, __int128 *, _QWORD))Photon_Voice_VoiceClient__CreateLocalVoiceAudio_short_)(
                a1,
                &a12,
                a3,
                (unsigned int)v17,
                &a9,
                M_Method_Photon_Voice_VoiceClient_CreateLocalVoiceAudio_short___);
        if ( v18 != 0 )
        {
          *(_QWORD *)(v18 + 16) = v29;
          v17 = (_QWORD *)(v18 + 16);
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 16, v29);
          a1 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_short____TypeInfo);
          v29 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
                  a1,
                  v18,
                  M_Method_Photon_Voice_VoiceClient___c__DisplayClass87_3__CreateLocalVoiceAudioFromSource_b__3__,
                  0);
          v61 = *(_QWORD *)(v18 + 16);
          if ( v61 != 0 && a3 != 0 )
          {
            v44 = M_Photon_Voice_IAudioPusher_short__TypeInfo;
            v45 = *(_QWORD *)(v61 + 312);
            v46 = *(_DWORD *)(v61 + 304);
            if ( ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a3, M_Photon_Voice_IAudioPusher_short__TypeInfo) != 0 )
            {
              v15 = (__int64 *)M_Photon_Voice_IAudioPusher_short__TypeInfo;
              v62 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                      a3,
                      M_Photon_Voice_IAudioPusher_short__TypeInfo);
              if ( v62 != 0 )
              {
                v48 = *(_QWORD *)v62;
                v49 = v62;
                v63 = *(unsigned __int16 *)(*(_QWORD *)v62 + 302LL);
                if ( *(_WORD *)(*(_QWORD *)v62 + 302LL) != 0 )
                {
                  v51 = (int *)(*(_QWORD *)(v48 + 176) + 8LL);
                  while ( *((__int64 **)v51 - 1) != v15 )
                  {
                    --v63;
                    v51 += 4;
                    if ( v63 == 0 )
                      goto LABEL_90;
                  }
                  goto LABEL_91;
                }
                goto LABEL_90;
              }
              goto LABEL_107;
            }
            goto LABEL_106;
          }
        }
      }
      goto LABEL_101;
    }
    v14 = &M_Photon_Voice_IAudioReader_float__TypeInfo;
    v29 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a3, M_Photon_Voice_IAudioReader_float__TypeInfo);
    if ( v29 != 0 )
    {
      if ( (_DWORD)v18 == 1 )
      {
        v18 = *(_QWORD *)(a1 + 24);
        if ( v18 != 0 )
        {
          v52 = *(_QWORD *)v18;
          v53 = *(unsigned __int16 *)(*(_QWORD *)v18 + 302LL);
          v15 = (__int64 *)StringLiteral__PV__Creating_local_voice_with_source_samples_type_conversio_1;
          if ( *(_WORD *)(*(_QWORD *)v18 + 302LL) != 0 )
          {
            v54 = (_DWORD *)(*(_QWORD *)(v52 + 176) + 8LL);
            do
            {
              if ( *((_QWORD *)v54 - 1) == M_Photon_Voice_ILogger_TypeInfo )
                goto LABEL_102;
              --v53;
              v54 += 4;
            }
            while ( v53 != 0 );
          }
          v55 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                  *(_QWORD *)(a1 + 24),
                  M_Photon_Voice_ILogger_TypeInfo,
                  1);
          goto LABEL_103;
        }
        goto LABEL_101;
      }
      v79 = a2[1];
      v80 = a2[2];
      a12 = *a2;
      a13 = v79;
      v81 = *(_OWORD *)a6;
      v82 = *(_OWORD *)(a6 + 16);
      a14 = v80;
      v83 = *(_QWORD *)(a6 + 32);
      a9 = v81;
      a10 = v82;
      a11 = v83;
      v17 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int128 *, __int64, _QWORD, __int128 *, _QWORD))Photon_Voice_VoiceClient__CreateLocalVoiceAudio_float_)(
                        a1,
                        &a12,
                        a3,
                        (unsigned int)v17,
                        &a9,
                        M_Method_Photon_Voice_VoiceClient_CreateLocalVoiceAudio_float___);
      a1 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_BufferReaderPushAdapterAsyncPool_float__TypeInfo);
      v84 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a3, M_Photon_Voice_IAudioReader_float__TypeInfo);
      v29 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))Photon_Voice_BufferReaderPushAdapterAsyncPool_float____ctor)(
              a1,
              v84,
              M_Method_Photon_Voice_BufferReaderPushAdapterAsyncPool_float___ctor__);
      while ( v17 == nullptr )
      {
LABEL_101:
        ((void (__fastcall *)(__int64))unk_2D83BE0)(v29);
LABEL_102:
        v55 = v52 + 16LL * (*v54 + 1) + 312;
LABEL_103:
        (*(void (__fastcall **)(__int64, __int64, __int64 *, _QWORD))v55)(v18, 3, v15, *(_QWORD *)(v55 + 8));
        v103 = a2[1];
        v104 = a2[2];
        a12 = *a2;
        a13 = v103;
        v105 = *(_OWORD *)a6;
        v106 = *(_OWORD *)(a6 + 16);
        a14 = v104;
        v107 = *(_QWORD *)(a6 + 32);
        a9 = v105;
        a10 = v106;
        a11 = v107;
        v17 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int128 *, __int64, _QWORD, __int128 *, _QWORD))Photon_Voice_VoiceClient__CreateLocalVoiceAudio_short_)(
                          a1,
                          &a12,
                          a3,
                          (unsigned int)v17,
                          &a9,
                          M_Method_Photon_Voice_VoiceClient_CreateLocalVoiceAudio_short___);
        a1 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_BufferReaderPushAdapterAsyncPoolFloatToShort_TypeInfo);
        v108 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a3, *v14);
        Photon_Voice_BufferReaderPushAdapterAsyncPoolFloatToShort___ctor(a1, v108);
      }
    }
    else
    {
      v15 = &M_Photon_Voice_IAudioReader_short__TypeInfo;
      v29 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a3, M_Photon_Voice_IAudioReader_short__TypeInfo);
      if ( v29 == 0 )
      {
        v17 = *(_QWORD **)(a1 + 24);
        v29 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
        if ( a3 != 0 )
        {
          a1 = v29;
          v29 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(a3, 0);
          if ( a1 != 0 )
          {
            a3 = v29;
            ((void (__fastcall *)(__int64, __int64))unk_296A450)(a1, v29);
            v29 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_296A484)(a1, 0, a3);
            if ( v17 != nullptr )
            {
              ((void (__fastcall *)(__int64, _QWORD, _QWORD *, __int64, _QWORD, __int64))unk_2CCC68C)(
                2,
                M_Photon_Voice_ILogger_TypeInfo,
                v17,
                1,
                StringLiteral__PV__CreateLocalVoiceAudioFromSource_does_not_support_Voice_,
                a1);
              v96 = M_Photon_Voice_LocalVoiceAudioDummy_TypeInfo;
              if ( *(_DWORD *)(M_Photon_Voice_LocalVoiceAudioDummy_TypeInfo + 228LL) == 0 )
              {
                ((void (*)(void))unk_2D83AB4)();
                v96 = M_Photon_Voice_LocalVoiceAudioDummy_TypeInfo;
              }
              return **(_QWORD **)(v96 + 184);
            }
          }
        }
        goto LABEL_101;
      }
      if ( (_DWORD)v18 == 2 )
      {
        v73 = *(_QWORD *)(a1 + 24);
        if ( v73 == 0 )
          goto LABEL_101;
        ((void (__fastcall *)(__int64, _QWORD, __int64, __int64, _QWORD))unk_299E980)(
          1,
          M_Photon_Voice_ILogger_TypeInfo,
          v73,
          3,
          StringLiteral__PV__Creating_local_voice_with_source_samples_type_conversio_2);
        v74 = a2[1];
        v75 = a2[2];
        a12 = *a2;
        a13 = v74;
        v76 = *(_OWORD *)a6;
        v77 = *(_OWORD *)(a6 + 16);
        a14 = v75;
        v78 = *(_QWORD *)(a6 + 32);
        a9 = v76;
        a10 = v77;
        a11 = v78;
        v17 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int128 *, __int64, _QWORD, __int128 *, _QWORD))Photon_Voice_VoiceClient__CreateLocalVoiceAudio_float_)(
                          a1,
                          &a12,
                          a3,
                          (unsigned int)v17,
                          &a9,
                          M_Method_Photon_Voice_VoiceClient_CreateLocalVoiceAudio_float___);
        a1 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_BufferReaderPushAdapterAsyncPoolShortToFloat_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a3, M_Photon_Voice_IAudioReader_short__TypeInfo);
        Photon_Voice_BufferReaderPushAdapterAsyncPoolShortToFloat___ctor(a1);
        if ( v17 == nullptr )
          goto LABEL_101;
      }
      else
      {
        v97 = a2[1];
        v98 = a2[2];
        a12 = *a2;
        a13 = v97;
        v99 = *(_OWORD *)a6;
        v100 = *(_OWORD *)(a6 + 16);
        a14 = v98;
        v101 = *(_QWORD *)(a6 + 32);
        a9 = v99;
        a10 = v100;
        a11 = v101;
        v17 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int128 *, __int64, _QWORD, __int128 *, _QWORD))Photon_Voice_VoiceClient__CreateLocalVoiceAudio_short_)(
                          a1,
                          &a12,
                          a3,
                          (unsigned int)v17,
                          &a9,
                          M_Method_Photon_Voice_VoiceClient_CreateLocalVoiceAudio_short___);
        a1 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_BufferReaderPushAdapterAsyncPool_short__TypeInfo);
        v102 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a3, M_Photon_Voice_IAudioReader_short__TypeInfo);
        v29 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))Photon_Voice_BufferReaderPushAdapterAsyncPool_short____ctor)(
                a1,
                v102,
                M_Method_Photon_Voice_BufferReaderPushAdapterAsyncPool_short___ctor__);
        if ( v17 == nullptr )
          goto LABEL_101;
      }
    }
    v17[6] = a1;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v17 + 6, a1);
    return (__int64)v17;
  }
  if ( (_DWORD)v18 == 1 )
  {
    v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_VoiceClient___c__DisplayClass87_0_TypeInfo);
    v29 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v18, 0);
    v15 = *(__int64 **)(a1 + 24);
    if ( v15 != nullptr )
    {
      v30 = *v15;
      v31 = *(unsigned __int16 *)(*v15 + 302);
      v14 = (_QWORD *)StringLiteral__PV__Creating_local_voice_with_source_samples_type_conversio;
      if ( *(_WORD *)(*v15 + 302) != 0 )
      {
        v32 = (_DWORD *)(*(_QWORD *)(v30 + 176) + 8LL);
        while ( *((_QWORD *)v32 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v31;
          v32 += 4;
          if ( v31 == 0 )
            goto LABEL_20;
        }
        v33 = v30 + 16LL * (*v32 + 1) + 312;
      }
      else
      {
LABEL_20:
        v33 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                *(_QWORD *)(a1 + 24),
                M_Photon_Voice_ILogger_TypeInfo,
                1);
      }
      (*(void (__fastcall **)(__int64 *, __int64, _QWORD *, _QWORD))v33)(v15, 3, v14, *(_QWORD *)(v33 + 8));
      v64 = a2[1];
      v65 = a2[2];
      a12 = *a2;
      a13 = v64;
      v66 = *(_OWORD *)a6;
      v67 = *(_OWORD *)(a6 + 16);
      a14 = v65;
      v68 = *(_QWORD *)(a6 + 32);
      a9 = v66;
      a10 = v67;
      a11 = v68;
      v29 = ((__int64 (__fastcall *)(__int64, __int128 *, __int64, _QWORD, __int128 *, _QWORD))Photon_Voice_VoiceClient__CreateLocalVoiceAudio_short_)(
              a1,
              &a12,
              a3,
              (unsigned int)v17,
              &a9,
              M_Method_Photon_Voice_VoiceClient_CreateLocalVoiceAudio_short___);
      if ( v18 != 0 )
      {
        *(_QWORD *)(v18 + 16) = v29;
        v17 = (_QWORD *)(v18 + 16);
        v29 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 16, v29);
        if ( *(_QWORD *)(v18 + 16) != 0 )
        {
          v69 = *(_DWORD *)(*(_QWORD *)(v18 + 16) + 304LL);
          a2 = (__int128 *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_ArrayPoolSet_float__TypeInfo);
          ((void (__fastcall *)(__int128 *, __int64, _QWORD, _QWORD, __int64, _QWORD))Photon_Voice_ArrayPoolSet_float____ctor)(
            a2,
            1,
            StringLiteral_Source_Float_To_Short,
            v69,
            5,
            M_Method_Photon_Voice_ArrayPoolSet_float___ctor__);
          *(_QWORD *)(v18 + 24) = a2;
          a6 = v18 + 24;
          ((void (__fastcall *)(__int64, __int128 *))unk_2D838E4)(v18 + 24, a2);
          a1 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_float____TypeInfo);
          v29 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
                  a1,
                  v18,
                  M_Method_Photon_Voice_VoiceClient___c__DisplayClass87_0__CreateLocalVoiceAudioFromSource_b__0__,
                  0);
          v70 = *(_QWORD *)(v18 + 16);
          if ( v70 != 0 && a3 != 0 )
          {
            v44 = M_Photon_Voice_IAudioPusher_float__TypeInfo;
            v45 = *(_QWORD *)a6;
            v46 = *(_DWORD *)(v70 + 304);
            if ( ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a3, M_Photon_Voice_IAudioPusher_float__TypeInfo) != 0 )
            {
              v15 = (__int64 *)M_Photon_Voice_IAudioPusher_float__TypeInfo;
              v71 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                      a3,
                      M_Photon_Voice_IAudioPusher_float__TypeInfo);
              if ( v71 != 0 )
              {
                v48 = *(_QWORD *)v71;
                v49 = v71;
                v72 = *(unsigned __int16 *)(*(_QWORD *)v71 + 302LL);
                if ( *(_WORD *)(*(_QWORD *)v71 + 302LL) != 0 )
                {
                  v51 = (int *)(*(_QWORD *)(v48 + 176) + 8LL);
                  while ( *((__int64 **)v51 - 1) != v15 )
                  {
                    --v72;
                    v51 += 4;
                    if ( v72 == 0 )
                      goto LABEL_90;
                  }
LABEL_91:
                  v94 = v48 + 16LL * *v51 + 312;
                  goto LABEL_92;
                }
                goto LABEL_90;
              }
              goto LABEL_107;
            }
LABEL_106:
            ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(a3, v44);
            goto LABEL_107;
          }
        }
      }
    }
    goto LABEL_101;
  }
  v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_VoiceClient___c__DisplayClass87_1_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v18, 0);
  v38 = a2[1];
  v39 = a2[2];
  a12 = *a2;
  a13 = v38;
  v40 = *(_OWORD *)a6;
  v41 = *(_OWORD *)(a6 + 16);
  a14 = v39;
  v42 = *(_QWORD *)(a6 + 32);
  a9 = v40;
  a10 = v41;
  a11 = v42;
  v29 = ((__int64 (__fastcall *)(__int64, __int128 *, __int64, _QWORD, __int128 *, _QWORD))Photon_Voice_VoiceClient__CreateLocalVoiceAudio_float_)(
          a1,
          &a12,
          a3,
          (unsigned int)v17,
          &a9,
          M_Method_Photon_Voice_VoiceClient_CreateLocalVoiceAudio_float___);
  if ( v18 == 0 )
    goto LABEL_101;
  *(_QWORD *)(v18 + 16) = v29;
  v17 = (_QWORD *)(v18 + 16);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 16, v29);
  a1 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_float____TypeInfo);
  v29 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
          a1,
          v18,
          M_Method_Photon_Voice_VoiceClient___c__DisplayClass87_1__CreateLocalVoiceAudioFromSource_b__1__,
          0);
  v43 = *(_QWORD *)(v18 + 16);
  if ( v43 == 0 || a3 == 0 )
    goto LABEL_101;
  v44 = M_Photon_Voice_IAudioPusher_float__TypeInfo;
  v45 = *(_QWORD *)(v43 + 312);
  v46 = *(_DWORD *)(v43 + 304);
  if ( ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a3, M_Photon_Voice_IAudioPusher_float__TypeInfo) == 0 )
    goto LABEL_106;
  v15 = (__int64 *)M_Photon_Voice_IAudioPusher_float__TypeInfo;
  v47 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a3, M_Photon_Voice_IAudioPusher_float__TypeInfo);
  if ( v47 != 0 )
  {
    v48 = *(_QWORD *)v47;
    v49 = v47;
    v50 = *(unsigned __int16 *)(*(_QWORD *)v47 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v47 + 302LL) != 0 )
    {
      v51 = (int *)(*(_QWORD *)(v48 + 176) + 8LL);
      while ( *((__int64 **)v51 - 1) != v15 )
      {
        --v50;
        v51 += 4;
        if ( v50 == 0 )
          goto LABEL_90;
      }
      goto LABEL_91;
    }
LABEL_90:
    v94 = ((__int64 (__fastcall *)(__int64, __int64 *, _QWORD))unk_2DBCD4C)(v49, v15, 0);
LABEL_92:
    (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD, _QWORD))v94)(v49, a1, v45, v46, *(_QWORD *)(v94 + 8));
    return *v17;
  }
LABEL_107:
  v109 = ((__int64 (__fastcall *)(__int64, __int64 *))unk_2D83F60)(a3, v15);
  return Photon_Voice_VoiceClient___c__DisplayClass87_0___ctor(v109);
}


// ===== VoiceClient.<> :: public void .ctor()
// RVA 0x56D7D2C-0x56D7D34
void Photon_Voice_VoiceClient___c__DisplayClass87_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== VoiceClient.<> :: public void .ctor()
// RVA 0x56D7D34-0x56D7D3C
void Photon_Voice_VoiceClient___c__DisplayClass87_1___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== VoiceClient.<> :: public void .ctor()
// RVA 0x56D7D3C-0x56D7D44
void Photon_Voice_VoiceClient___c__DisplayClass87_2___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== VoiceClient.<> :: public void .ctor()
// RVA 0x56D7D44-0x56D7D4C
void Photon_Voice_VoiceClient___c__DisplayClass87_3___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== Photon.Voice.VoiceClient :: private byte idInc(byte id)
// RVA 0x56D7DD4-0x56D7DF0
__int64 __fastcall Photon_Voice_VoiceClient__idInc(__int64 a1, int a2)
{
  if ( *(unsigned __int8 *)(a1 + 113) == (unsigned __int8)a2 )
    return *(unsigned __int8 *)(a1 + 112);
  else
    return (unsigned int)(a2 + 1);
}


// ===== Photon.Voice.VoiceClient :: private void clearRemoteVoices()
// RVA 0x56D7DF0-0x56D8160
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Voice_VoiceClient__clearRemoteVoices(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int128 *a11,
        __int64 a12,
        __int128 *a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int128 a17,
        __int128 a18,
        __int64 a19,
        __int128 a20,
        __int128 a21,
        __int64 a22)
{
  __int64 *v22; // x22
  __int64 *v23; // x23
  _QWORD *v24; // x24
  _QWORD *v25; // x25
  __int64 v26; // x20
  __int64 v28; // x0
  __int128 v29; // q0
  __int64 v30; // x1
  __int64 v31; // x2
  __int64 v32; // x3
  __int64 v33; // x4
  __int64 v34; // x5
  __int64 v35; // x6
  __int64 v36; // x7
  __int64 v37; // x20
  __int64 v38; // x8
  __int64 i; // x0
  int v40; // w1
  __int64 v41; // x8
  __int64 v42; // x1
  __int64 v43; // x20
  __int64 v44; // x9
  _DWORD *v45; // x10
  __int64 v46; // x0
  int v48; // w21
  __int64 v49; // x20
  __int64 v50; // x0
  __int64 v51; // x0

  v26 = 115601408;
  if ( (unk_6E3FCC7 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Dictionary_byte__RemoteVoice___Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Dictionary_byte__RemoteVoice___GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__RemoteVoice__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Dictionary_byte__RemoteVoice___Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Dictionary_byte__RemoteVoice___MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Dictionary_byte__RemoteVoice___get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__Dictionary_byte__RemoteVoice___get_Value__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_byte__RemoteVoice__get_Value__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__PV__Remote_voices_cleared);
    unk_6E3FCC7 = 1;
  }
  v28 = a1[17];
  a22 = 0;
  a19 = 0;
  a17 = 0u;
  a18 = 0u;
  a20 = 0u;
  a21 = 0u;
  if ( v28 == 0 )
    goto LABEL_27;
  v25 = &M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Dictionary_byte__RemoteVoice___Dispose__;
  v24 = &M_Method_System_Collections_Generic_Dictionary_int__Dictionary_byte__RemoteVoice___Clear__;
  v22 = &M_Photon_Voice_ILogger_TypeInfo;
  v23 = (__int64 *)&StringLiteral__PV__Remote_voices_cleared;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___GetEnumerator)(
    &a12,
    v28,
    M_Method_System_Collections_Generic_Dictionary_int__Dictionary_byte__RemoteVoice___GetEnumerator__);
  a22 = a16;
  a20 = *(_OWORD *)&a12;
  a21 = *(_OWORD *)&a14;
  a10 = 0;
  a11 = &a20;
LABEL_5:
  if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___MoveNext)(
          &a20,
          M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Dictionary_byte__RemoteVoice___MoveNext__)
      & 1) == 0 )
  {
    v26 = a10;
    goto LABEL_16;
  }
  if ( *((_QWORD *)&a21 + 1) == 0 )
  {
    ((void (*)(void))unk_2D83BE0)();
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v26);
    goto LABEL_27;
  }
  ((void (__fastcall *)(__int64 *__return_ptr))System_Collections_Generic_Dictionary_byte__object___GetEnumerator)(&a12);
  v29 = *(_OWORD *)&a12;
  a12 = 0;
  a13 = &a17;
  a17 = v29;
  a18 = *(_OWORD *)&a14;
  a19 = a16;
  while ( 1 )
  {
    if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext)(
            &a17,
            M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__MoveNext__)
        & 1) == 0 )
    {
      v26 = 0;
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose)(
        &a17,
        M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__Dispose__);
      goto LABEL_5;
    }
    v37 = *((_QWORD *)&a18 + 1);
    if ( *((_QWORD *)&a18 + 1) == 0 )
      break;
    v38 = *(_QWORD *)(*((_QWORD *)&a18 + 1) + 72LL);
    if ( v38 != 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(v38 + 24))(*(_QWORD *)(v38 + 64), *(_QWORD *)(v38 + 40));
    Photon_Voice_RemoteVoice__Dispose(v37, v30, v31, v32, v33, v34, v35, v36);
  }
  for ( i = ((__int64 (*)(void))unk_2D83BE0)(); ; i = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v26) )
  {
    v48 = v40;
    v49 = i;
    ((void (__fastcall *)(__int64 *))unk_2CF372C)(&a12);
    if ( v48 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2CF375C)(&a10);
      v50 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v49);
      v51 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v50);
      return Photon_Voice_VoiceClient__clearRemoteVoicesInChannel(v51);
    }
    v26 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v49);
    a10 = v26;
    ((void (*)(void))__cxa_end_catch)();
LABEL_16:
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose)(
      a11,
      *v25);
    if ( v26 == 0 )
      break;
LABEL_28:
    ;
  }
  v28 = a1[17];
  if ( v28 == 0
    || (v28 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object___Clear)(
                v28,
                *v24),
        (a1 = (_QWORD *)a1[3]) == nullptr) )
  {
LABEL_27:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v28);
    goto LABEL_28;
  }
  v41 = *a1;
  v42 = *v22;
  v43 = *v23;
  v44 = *(unsigned __int16 *)(*a1 + 302LL);
  if ( *(_WORD *)(*a1 + 302LL) != 0 )
  {
    v45 = (_DWORD *)(*(_QWORD *)(v41 + 176) + 8LL);
    while ( *((_QWORD *)v45 - 1) != v42 )
    {
      --v44;
      v45 += 4;
      if ( v44 == 0 )
        goto LABEL_23;
    }
    v46 = v41 + 16LL * (*v45 + 1) + 312;
  }
  else
  {
LABEL_23:
    v46 = ((__int64 (__fastcall *)(_QWORD *, __int64, __int64))unk_2DBCD4C)(a1, v42, 1);
  }
  return (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _QWORD))v46)(a1, 3, v43, *(_QWORD *)(v46 + 8));
}


// ===== Photon.Voice.VoiceClient :: private void clearRemoteVoicesInChannel(int channelId)
// RVA 0x56D8160-0x56D8714
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Voice_VoiceClient__clearRemoteVoicesInChannel(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int128 *a12,
        __int128 *a13,
        __int64 a14,
        __int128 *a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int128 a19,
        __int64 a20,
        __int128 a21,
        __int128 a22,
        __int64 a23,
        __int128 a24,
        __int128 a25,
        __int64 a26)
{
  __int64 v26; // x23
  __int128 *v29; // x21
  __int64 v30; // x0
  __int64 v31; // x22
  __int64 v32; // x0
  __int128 v33; // q0
  __int64 v34; // x1
  __int64 v35; // x2
  __int64 v36; // x3
  __int64 v37; // x4
  __int64 v38; // x5
  __int64 v39; // x6
  __int64 v40; // x7
  __int64 v41; // x24
  __int64 v42; // x8
  unsigned int v43; // w23
  __int64 v44; // x0
  __int64 v45; // x8
  __int64 v46; // x9
  __int64 v47; // x10
  __int64 v48; // x0
  __int128 v49; // q0
  __int64 i; // x0
  int v51; // w1
  __int64 v52; // x20
  __int64 v53; // x2
  __int64 v54; // x3
  __int64 v55; // x4
  __int64 v56; // x5
  __int64 v57; // x6
  __int64 v58; // x7
  __int64 v59; // x0
  __int64 v60; // x8
  __int64 v61; // x19
  __int64 v62; // x9
  _DWORD *v63; // x10
  __int64 v64; // x0
  int v66; // w24
  __int64 v67; // x23
  __int64 v68; // x0
  __int64 v69; // x0
  __int64 v70; // [xsp+10h] [xbp+10h]

  v29 = &a24;
  if ( (unk_6E3FCC8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Dictionary_byte__RemoteVoice___GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__RemoteVoice__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__RemoteVoice__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_byte__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Dictionary_byte__RemoteVoice___Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Dictionary_byte__RemoteVoice___MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_byte__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_byte__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Dictionary_byte__RemoteVoice___get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_byte__RemoteVoice__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__Dictionary_byte__RemoteVoice___get_Value__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_byte__RemoteVoice__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_byte__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__cleared);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__Remote_voices_for_channel_);
    unk_6E3FCC8 = 1;
  }
  v30 = *(_QWORD *)(a1 + 136);
  a26 = 0;
  a23 = 0;
  v70 = a1;
  a19 = 0u;
  a24 = 0u;
  a25 = 0u;
  a21 = 0u;
  a22 = 0u;
  a20 = 0;
  if ( v30 == 0 )
    goto LABEL_37;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___GetEnumerator)(
    &a14,
    v30,
    M_Method_System_Collections_Generic_Dictionary_int__Dictionary_byte__RemoteVoice___GetEnumerator__);
  a26 = a18;
  a24 = *(_OWORD *)&a14;
  a25 = *(_OWORD *)&a16;
  a12 = nullptr;
  a13 = &a24;
LABEL_5:
  if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___MoveNext)(
          &a24,
          M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Dictionary_byte__RemoteVoice___MoveNext__)
      & 1) == 0 )
  {
    v52 = v70;
    v29 = a12;
    goto LABEL_26;
  }
  v29 = *((__int128 **)&a25 + 1);
  v31 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_byte__TypeInfo);
  v32 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_byte____ctor)(
          v31,
          M_Method_System_Collections_Generic_List_byte___ctor__);
  if ( v29 == nullptr )
  {
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v32);
    ((void (__fastcall *)(__int64))unk_2D83BD8)(v26);
    v48 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD8)(0);
LABEL_36:
    v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v48);
    goto LABEL_37;
  }
  ((void (__fastcall *)(__int64 *__return_ptr, __int128 *, _QWORD))System_Collections_Generic_Dictionary_byte__object___GetEnumerator)(
    &a14,
    v29,
    M_Method_System_Collections_Generic_Dictionary_byte__RemoteVoice__GetEnumerator__);
  v33 = *(_OWORD *)&a14;
  a14 = 0;
  a15 = &a21;
  a21 = v33;
  a22 = *(_OWORD *)&a16;
  a23 = a18;
  while ( 1 )
  {
    do
    {
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext)(
              &a21,
              M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__MoveNext__)
          & 1) == 0 )
      {
        v26 = 0;
        v48 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose)(
                &a21,
                M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__Dispose__);
        if ( v31 == 0 )
          goto LABEL_36;
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_byte___GetEnumerator)(
          &a14,
          v31,
          M_Method_System_Collections_Generic_List_byte__GetEnumerator__);
        v49 = *(_OWORD *)&a14;
        a14 = 0;
        a15 = &a19;
        a19 = v49;
        a20 = a16;
        while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_byte___MoveNext)(
                   &a19,
                   M_Method_System_Collections_Generic_List_Enumerator_byte__MoveNext__)
               & 1) != 0 )
          ((void (__fastcall *)(__int128 *, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object___Remove)(
            v29,
            (unsigned __int8)a20,
            M_Method_System_Collections_Generic_Dictionary_byte__RemoteVoice__Remove__);
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_byte___Dispose)(
          &a19,
          M_Method_System_Collections_Generic_List_Enumerator_byte__Dispose__);
        goto LABEL_5;
      }
      v41 = *((_QWORD *)&a22 + 1);
      if ( *((_QWORD *)&a22 + 1) == 0 )
      {
        i = ((__int64 (*)(void))unk_2D83BE0)();
        goto LABEL_39;
      }
    }
    while ( *(_DWORD *)(*((_QWORD *)&a22 + 1) + 152LL) != a2 );
    v42 = *(_QWORD *)(*((_QWORD *)&a22 + 1) + 72LL);
    v43 = (unsigned __int8)a22;
    if ( v42 != 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(v42 + 24))(*(_QWORD *)(v42 + 64), *(_QWORD *)(v42 + 40));
    v44 = Photon_Voice_RemoteVoice__Dispose(v41, v34, v35, v36, v37, v38, v39, v40);
    if ( v31 == 0 )
      break;
    v45 = *(_QWORD *)(v31 + 16);
    v46 = M_Method_System_Collections_Generic_List_byte__Add__;
    ++*(_DWORD *)(v31 + 28);
    if ( v45 == 0 )
      break;
    v47 = *(int *)(v31 + 24);
    if ( (unsigned int)v47 >= *(_DWORD *)(v45 + 24) )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_byte___AddWithResize)(
        v31,
        v43,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v46 + 32) + 192LL) + 112LL));
    }
    else
    {
      *(_DWORD *)(v31 + 24) = v47 + 1;
      *(_BYTE *)(v45 + v47 + 32) = v43;
    }
  }
  for ( i = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v44);
        ;
        i = ((__int64 (__fastcall *)(__int128 *))unk_2D83BD8)(v29) )
  {
LABEL_39:
    v66 = v51;
    v67 = i;
    ((void (__fastcall *)(__int64 *))unk_2CF2C08)(&a14);
    v52 = v70;
    if ( v66 != 1 )
    {
      ((void (__fastcall *)(__int128 **))unk_2CF375C)(&a12);
      v68 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v67);
      v69 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v68);
      return Photon_Voice_VoiceClient__clearRemoteVoicesInChannelForPlayer(v69);
    }
    v29 = *(__int128 **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v67);
    a12 = v29;
    ((void (*)(void))__cxa_end_catch)();
LABEL_26:
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose)(
      a13,
      M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Dictionary_byte__RemoteVoice___Dispose__);
    if ( v29 == nullptr )
      break;
LABEL_38:
    ;
  }
  v29 = *(__int128 **)(v52 + 24);
  v59 = Photon_Voice_VoiceClient__channelStr(v52, a2, v53, v54, v55, v56, v57, v58);
  v30 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
          StringLiteral__PV__Remote_voices_for_channel_,
          v59,
          StringLiteral__cleared,
          0);
  if ( v29 == nullptr )
  {
LABEL_37:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v30);
    goto LABEL_38;
  }
  v60 = *(_QWORD *)v29;
  v61 = v30;
  v62 = *(unsigned __int16 *)(*(_QWORD *)v29 + 302LL);
  if ( *(_WORD *)(*(_QWORD *)v29 + 302LL) != 0 )
  {
    v63 = (_DWORD *)(*(_QWORD *)(v60 + 176) + 8LL);
    while ( *((_QWORD *)v63 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v62;
      v63 += 4;
      if ( v62 == 0 )
        goto LABEL_32;
    }
    v64 = v60 + 16LL * (*v63 + 1) + 312;
  }
  else
  {
LABEL_32:
    v64 = ((__int64 (__fastcall *)(__int128 *, _QWORD, __int64))unk_2DBCD4C)(v29, M_Photon_Voice_ILogger_TypeInfo, 1);
  }
  return (*(__int64 (__fastcall **)(__int128 *, __int64, __int64, _QWORD))v64)(v29, 3, v61, *(_QWORD *)(v64 + 8));
}


// ===== Photon.Voice.VoiceClient :: private void clearRemoteVoicesInChannelForPlayer(int channelId, int playerId)
// RVA 0x56D8714-0x56D8AAC
__int64 __fastcall Photon_Voice_VoiceClient__clearRemoteVoicesInChannelForPlayer(
        __int64 a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int128 a15,
        __int128 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20)
{
  __int64 v20; // x20
  __int64 v23; // x0
  __int64 result; // x0
  __int64 v25; // x0
  __int64 v26; // x1
  __int64 v27; // x2
  __int64 v28; // x3
  __int64 v29; // x4
  __int64 v30; // x5
  __int64 v31; // x6
  __int64 v32; // x7
  __int64 v33; // x22
  __int64 v34; // x8
  unsigned int v35; // w21
  __int64 v36; // x0
  __int64 v37; // x8
  __int64 v38; // x9
  __int64 v39; // x10
  __int64 v40; // x0
  __int64 v41; // x19
  int v42; // w1
  __int64 v43; // x19
  __int64 v44; // x0
  __int64 v45; // x0

  v20 = a3;
  if ( (unk_6E3FCC9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__RemoteVoice__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__RemoteVoice__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Dictionary_byte__RemoteVoice___TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_byte__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_byte__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_byte__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_byte__RemoteVoice__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_byte__RemoteVoice__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_byte__TypeInfo);
    unk_6E3FCC9 = 1;
  }
  v23 = *(_QWORD *)(a1 + 136);
  a20 = 0;
  a17 = 0;
  a12 = 0;
  a13 = 0;
  a14 = 0;
  a15 = 0u;
  a16 = 0u;
  if ( v23 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
               v23,
               (unsigned int)v20,
               &a20,
               M_Method_System_Collections_Generic_Dictionary_int__Dictionary_byte__RemoteVoice___TryGetValue__);
    if ( (result & 1) != 0 )
    {
      v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_byte__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_byte____ctor)(
        v20,
        M_Method_System_Collections_Generic_List_byte___ctor__);
      if ( a20 == 0 )
        goto LABEL_28;
      ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___GetEnumerator)(
        &a9,
        a20,
        M_Method_System_Collections_Generic_Dictionary_byte__RemoteVoice__GetEnumerator__);
      a15 = a9;
      a16 = a10;
      a17 = a11;
      *(_QWORD *)&a9 = 0;
      *((_QWORD *)&a9 + 1) = &a15;
      while ( 1 )
      {
        v25 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext)(
                &a15,
                M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__MoveNext__);
        if ( (v25 & 1) == 0 )
        {
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose)(
            &a15,
            M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__Dispose__);
          goto LABEL_18;
        }
        v33 = *((_QWORD *)&a16 + 1);
        if ( *((_QWORD *)&a16 + 1) == 0 )
          break;
        if ( *(_DWORD *)(*((_QWORD *)&a16 + 1) + 152LL) == a2 )
        {
          v34 = *(_QWORD *)(*((_QWORD *)&a16 + 1) + 72LL);
          v35 = (unsigned __int8)a16;
          if ( v34 != 0 )
            (*(void (__fastcall **)(_QWORD, _QWORD))(v34 + 24))(*(_QWORD *)(v34 + 64), *(_QWORD *)(v34 + 40));
          v36 = Photon_Voice_RemoteVoice__Dispose(v33, v26, v27, v28, v29, v30, v31, v32);
          if ( v20 == 0 )
            goto LABEL_27;
          v37 = *(_QWORD *)(v20 + 16);
          v38 = M_Method_System_Collections_Generic_List_byte__Add__;
          ++*(_DWORD *)(v20 + 28);
          if ( v37 == 0 )
            goto LABEL_27;
          v39 = *(int *)(v20 + 24);
          if ( (unsigned int)v39 >= *(_DWORD *)(v37 + 24) )
          {
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_byte___AddWithResize)(
              v20,
              v35,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v38 + 32) + 192LL) + 112LL));
          }
          else
          {
            *(_DWORD *)(v20 + 24) = v39 + 1;
            *(_BYTE *)(v37 + v39 + 32) = v35;
          }
        }
      }
LABEL_26:
      v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
LABEL_27:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v36);
      goto LABEL_28;
    }
  }
  else
  {
LABEL_28:
    while ( 1 )
    {
      v40 = ((__int64 (*)(void))unk_2D83BE0)();
      v41 = v40;
      if ( v42 != 1 )
        break;
      v43 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v40);
      *(_QWORD *)&a9 = v43;
      ((void (*)(void))__cxa_end_catch)();
      ((void (__fastcall *)(_QWORD, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose)(
        *((_QWORD *)&a9 + 1),
        M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__Dispose__);
      if ( v43 != 0 )
      {
        v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v43);
        ((void (__fastcall *)(__int128 *))unk_2CF2C08)(&a9);
        goto LABEL_32;
      }
LABEL_18:
      if ( v20 != 0 )
      {
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_byte___GetEnumerator)(
          &a12,
          v20,
          M_Method_System_Collections_Generic_List_byte__GetEnumerator__);
        v20 = (__int64)&M_Method_System_Collections_Generic_Dictionary_byte__RemoteVoice__Remove__;
        *(_QWORD *)&a9 = 0;
        *((_QWORD *)&a9 + 1) = &a12;
        while ( 1 )
        {
          if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_byte___MoveNext)(
                  &a12,
                  M_Method_System_Collections_Generic_List_Enumerator_byte__MoveNext__)
              & 1) == 0 )
            return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_byte___Dispose)(
                     &a12,
                     M_Method_System_Collections_Generic_List_Enumerator_byte__Dispose__);
          if ( a20 == 0 )
            break;
          ((void (*)(void))System_Collections_Generic_Dictionary_byte__object___Remove)();
        }
        v25 = ((__int64 (*)(void))unk_2D83BE0)();
        goto LABEL_26;
      }
    }
    ((void (__fastcall *)(__int128 *))unk_2CF372C)(&a9);
LABEL_32:
    v44 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v41);
    v45 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v44);
    return Photon_Voice_VoiceClient__onJoinChannel(v45);
  }
  return result;
}


// ===== Photon.Voice.VoiceClient :: public void onJoinChannel(int channelId)
// RVA 0x56D8AAC-0x56D8C1C
// local variable allocation has failed, the output may be wrong!
__int64 Photon_Voice_VoiceClient__onJoinChannel(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        ...)
{
  __int64 v18; // x0
  __int64 result; // x0
  __int64 v20; // x0
  __int64 v21; // x19
  int v22; // w1
  __int64 v23; // x19
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x1
  __int64 v27; // [xsp+0h] [xbp+0h] BYREF
  __va_list_tag *v28; // [xsp+8h] [xbp+8h]
  gcc_va_list va; // [xsp+10h] [xbp+10h] OVERLAPPED BYREF

  if ( (unk_6E3FCCA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__List_LocalVoice___TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_LocalVoice__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_LocalVoice__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_LocalVoice__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_LocalVoice__GetEnumerator__);
    unk_6E3FCCA = 1;
  }
  v18 = *(_QWORD *)(a1 + 128);
  va_start(va, a16);
  if ( v18 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD, int *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
               v18,
               a2,
               &va[0].__gr_offs,
               M_Method_System_Collections_Generic_Dictionary_int__List_LocalVoice___TryGetValue__);
    if ( (result & 1) == 0 )
      return result;
    if ( *(_QWORD *)&va[0].__gr_offs != 0 )
    {
      ((void (__fastcall *)(__va_list_tag *__return_ptr, _QWORD, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        va,
        *(_QWORD *)&va[0].__gr_offs,
        M_Method_System_Collections_Generic_List_LocalVoice__GetEnumerator__);
      v27 = 0;
      v28 = va;
      while ( 1 )
      {
        if ( (((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                va,
                M_Method_System_Collections_Generic_List_Enumerator_LocalVoice__MoveNext__)
            & 1) == 0 )
          return ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                   va,
                   M_Method_System_Collections_Generic_List_Enumerator_LocalVoice__Dispose__);
        if ( va[0].__vr_top == nullptr )
          break;
        Photon_Voice_LocalVoice__sendVoiceInfoAndConfigFrame_0(
          (__int64)va[0].__vr_top,
          *((_BYTE *)va[0].__vr_top + 57),
          *((_QWORD *)va[0].__vr_top + 8));
      }
      ((void (*)(void))unk_2D83BE0)();
    }
  }
  v20 = ((__int64 (*)(void))unk_2D83BE0)();
  v21 = v20;
  if ( v22 != 1 )
  {
LABEL_16:
    ((void (__fastcall *)(__int64 *))unk_2CF378C)(&v27);
    v24 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v21);
    v25 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v24);
    return Photon_Voice_VoiceClient__onJoinAllChannels(v25, v26);
  }
  v23 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v20);
  v27 = v23;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             v28,
             M_Method_System_Collections_Generic_List_Enumerator_LocalVoice__Dispose__);
  if ( v23 != 0 )
  {
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v23);
    goto LABEL_16;
  }
  return result;
}


// ===== Photon.Voice.VoiceClient :: public void onJoinAllChannels()
// RVA 0x56D8C1C-0x56D8D60
__int64 __fastcall Photon_Voice_VoiceClient__onJoinAllChannels(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int128 *a10,
        __int128 a11,
        __int128 a12,
        __int64 a13)
{
  _QWORD *v13; // x20
  __int64 v15; // x0
  __int64 result; // x0
  __int64 v17; // x0
  __int64 v18; // x19
  int v19; // w1
  __int64 v20; // x19
  __int64 v21; // x0
  __int64 v22; // x0

  v13 = (_QWORD *)&unk_6E3F000;
  if ( (unk_6E3FCCB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__LocalVoice__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_byte__LocalVoice__get_Value__);
    unk_6E3FCCB = 1;
  }
  v15 = *(_QWORD *)(a1 + 120);
  a13 = 0;
  a11 = 0u;
  a12 = 0u;
  if ( v15 != 0 )
  {
    v13 = &M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__Dispose__;
    ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___GetEnumerator)(
      &a11,
      v15,
      M_Method_System_Collections_Generic_Dictionary_byte__LocalVoice__GetEnumerator__);
    a9 = 0;
    a10 = &a11;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext)(
              &a11,
              M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose)(
                 &a11,
                 M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__Dispose__);
      if ( *((_QWORD *)&a12 + 1) == 0 )
        break;
      Photon_Voice_LocalVoice__sendVoiceInfoAndConfigFrame_0(
        *((__int64 *)&a12 + 1),
        *(_BYTE *)(*((_QWORD *)&a12 + 1) + 57LL),
        *(_QWORD *)(*((_QWORD *)&a12 + 1) + 64LL));
    }
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
  v18 = v17;
  if ( v19 != 1 )
    goto LABEL_14;
  v20 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v17);
  a9 = v20;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose)(
             a10,
             *v13);
  if ( v20 != 0 )
  {
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v20);
LABEL_14:
    ((void (__fastcall *)(__int64 *))unk_2CF36FC)(&a9);
    v21 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v18);
    v22 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v21);
    return Photon_Voice_VoiceClient__onLeaveChannel(v22);
  }
  return result;
}


// ===== Photon.Voice.VoiceClient :: public void onLeaveChannel(int channel)
// RVA 0x56D8D60-0x56D8D64
// attributes: thunk
__int64 __fastcall Photon_Voice_VoiceClient__onLeaveChannel(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int128 *a12,
        __int128 *a13,
        __int64 a14,
        __int128 *a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int128 a19,
        __int64 a20,
        __int128 a21,
        __int128 a22,
        __int64 a23,
        __int128 a24,
        __int128 a25,
        __int64 a26)
{
  return Photon_Voice_VoiceClient__clearRemoteVoicesInChannel(
           a1,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16,
           a17,
           a18,
           a19,
           a20,
           a21,
           a22,
           a23,
           a24,
           a25,
           a26);
}


// ===== Photon.Voice.VoiceClient :: public void onLeaveAllChannels()
// RVA 0x56D8D64-0x56D8D68
// attributes: thunk
__int64 __fastcall Photon_Voice_VoiceClient__onLeaveAllChannels(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int128 *a11,
        __int64 a12,
        __int128 *a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int128 a17,
        __int128 a18,
        __int64 a19,
        __int128 a20,
        __int128 a21,
        __int64 a22)
{
  return Photon_Voice_VoiceClient__clearRemoteVoices(
           a1,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16,
           a17,
           a18,
           a19,
           a20,
           a21,
           a22);
}


// ===== Photon.Voice.VoiceClient :: public void onPlayerJoin(int channelId, int playerId)
// RVA 0x56D8D68-0x56D8EE4
__int64 __fastcall Photon_Voice_VoiceClient__onPlayerJoin(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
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
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v19; // x0
  __int64 result; // x0
  __int64 v21; // x2
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7
  __int64 v27; // x0
  __int64 v28; // x19
  int v29; // w1
  __int64 v30; // x19
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x1
  __int64 v34; // x2

  if ( (unk_6E3FCCC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__List_LocalVoice___TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_LocalVoice__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_LocalVoice__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_LocalVoice__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_LocalVoice__GetEnumerator__);
    unk_6E3FCCC = 1;
  }
  v19 = *(_QWORD *)(a1 + 128);
  a16 = 0;
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( v19 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
               v19,
               a2,
               &a16,
               M_Method_System_Collections_Generic_Dictionary_int__List_LocalVoice___TryGetValue__);
    if ( (result & 1) == 0 )
      return result;
    if ( a16 != 0 )
    {
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a12,
        a16,
        M_Method_System_Collections_Generic_List_LocalVoice__GetEnumerator__);
      a10 = 0;
      a11 = &a12;
      while ( 1 )
      {
        if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &a12,
                M_Method_System_Collections_Generic_List_Enumerator_LocalVoice__MoveNext__)
            & 1) == 0 )
          return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                   &a12,
                   M_Method_System_Collections_Generic_List_Enumerator_LocalVoice__Dispose__);
        if ( a14 == 0 )
          break;
        Photon_Voice_LocalVoice__onPlayerJoin(a14, a3, v21, v22, v23, v24, v25, v26);
      }
      ((void (*)(void))unk_2D83BE0)();
    }
  }
  v27 = ((__int64 (*)(void))unk_2D83BE0)();
  v28 = v27;
  if ( v29 != 1 )
  {
LABEL_16:
    ((void (__fastcall *)(__int64 *))unk_2CF378C)(&a10);
    v31 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v28);
    v32 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v31);
    return Photon_Voice_VoiceClient__onPlayerJoin_0(v32, v33, v34);
  }
  v30 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v27);
  a10 = v30;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a11,
             M_Method_System_Collections_Generic_List_Enumerator_LocalVoice__Dispose__);
  if ( v30 != 0 )
  {
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v30);
    goto LABEL_16;
  }
  return result;
}


// ===== Photon.Voice.VoiceClient :: public void onPlayerJoin(int playerId)
// RVA 0x56D8EE4-0x56D9030
__int64 __fastcall Photon_Voice_VoiceClient__onPlayerJoin_0(
        _QWORD *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int128 *a10,
        __int128 a11,
        __int128 a12,
        __int64 a13)
{
  __int64 v15; // x0
  __int64 v16; // x2
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  __int64 result; // x0
  __int64 v23; // x0
  __int64 v24; // x19
  int v25; // w1
  __int64 v26; // x19
  __int64 v27; // x0
  __int64 v28; // x0

  if ( (unk_6E3FCCD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__LocalVoice__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_byte__LocalVoice__get_Value__);
    unk_6E3FCCD = 1;
  }
  v15 = a1[15];
  a13 = 0;
  a11 = 0u;
  a12 = 0u;
  if ( v15 != 0 )
  {
    a1 = &M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__Dispose__;
    ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___GetEnumerator)(
      &a11,
      v15,
      M_Method_System_Collections_Generic_Dictionary_byte__LocalVoice__GetEnumerator__);
    a9 = 0;
    a10 = &a11;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext)(
              &a11,
              M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose)(
                 &a11,
                 M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__Dispose__);
      if ( *((_QWORD *)&a12 + 1) == 0 )
        break;
      Photon_Voice_LocalVoice__onPlayerJoin(*((__int64 *)&a12 + 1), a2, v16, v17, v18, v19, v20, v21);
    }
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
  v24 = v23;
  if ( v25 != 1 )
    goto LABEL_14;
  v26 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v23);
  a9 = v26;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose)(
             a10,
             *a1);
  if ( v26 != 0 )
  {
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v26);
LABEL_14:
    ((void (__fastcall *)(__int64 *))unk_2CF36FC)(&a9);
    v27 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v24);
    v28 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v27);
    return Photon_Voice_VoiceClient__onPlayerLeave(v28);
  }
  return result;
}


// ===== Photon.Voice.VoiceClient :: public void onPlayerLeave(int channelId, int playerId)
// RVA 0x56D9030-0x56D9034
// attributes: thunk
__int64 __fastcall Photon_Voice_VoiceClient__onPlayerLeave(
        __int64 a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int128 a15,
        __int128 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20)
{
  return Photon_Voice_VoiceClient__clearRemoteVoicesInChannelForPlayer(
           a1,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16,
           a17,
           a18,
           a19,
           a20);
}


// ===== Photon.Voice.VoiceClient :: public void onPlayerLeave(int playerId)
// RVA 0x56D9034-0x56D93B4
__int64 __fastcall Photon_Voice_VoiceClient__onPlayerLeave_0(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int128 a15,
        __int128 a16,
        __int64 a17,
        __int64 a18)
{
  __int64 v18; // x19
  __int64 v20; // x0
  __int64 result; // x0
  __int64 v22; // x0
  __int64 v23; // x1
  __int64 v24; // x2
  __int64 v25; // x3
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  __int64 v30; // x21
  __int64 v31; // x8
  unsigned int v32; // w20
  __int64 v33; // x0
  __int64 v34; // x8
  __int64 v35; // x9
  __int64 v36; // x10
  __int64 v37; // x0
  __int64 v38; // x20
  int v39; // w1
  __int64 v40; // x20
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x1
  __int64 v44; // x2
  __int64 v45; // x3
  __int64 v46; // x4
  __int64 v47; // x5
  __int64 v48; // x6

  v18 = a2;
  if ( (unk_6E3FCCE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__RemoteVoice__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__RemoteVoice__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Dictionary_byte__RemoteVoice___TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_byte__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_byte__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_byte__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_byte__RemoteVoice__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_byte__RemoteVoice__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_byte__TypeInfo);
    unk_6E3FCCE = 1;
  }
  v20 = *(_QWORD *)(a1 + 136);
  a17 = 0;
  a18 = 0;
  a12 = 0;
  a13 = 0;
  a14 = 0;
  a15 = 0u;
  a16 = 0u;
  if ( v20 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
               v20,
               (unsigned int)v18,
               &a18,
               M_Method_System_Collections_Generic_Dictionary_int__Dictionary_byte__RemoteVoice___TryGetValue__);
    if ( (result & 1) != 0 )
    {
      v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_byte__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_byte____ctor)(
        v18,
        M_Method_System_Collections_Generic_List_byte___ctor__);
      if ( a18 == 0 )
        goto LABEL_27;
      ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___GetEnumerator)(
        &a9,
        a18,
        M_Method_System_Collections_Generic_Dictionary_byte__RemoteVoice__GetEnumerator__);
      a15 = a9;
      a16 = a10;
      a17 = a11;
      *(_QWORD *)&a9 = 0;
      *((_QWORD *)&a9 + 1) = &a15;
      while ( 1 )
      {
        v22 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext)(
                &a15,
                M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__MoveNext__);
        if ( (v22 & 1) == 0 )
        {
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose)(
            &a15,
            M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__Dispose__);
          goto LABEL_17;
        }
        v30 = *((_QWORD *)&a16 + 1);
        if ( *((_QWORD *)&a16 + 1) == 0 )
          goto LABEL_26;
        v31 = *(_QWORD *)(*((_QWORD *)&a16 + 1) + 72LL);
        v32 = (unsigned __int8)a16;
        if ( v31 != 0 )
          (*(void (__fastcall **)(_QWORD, _QWORD))(v31 + 24))(*(_QWORD *)(v31 + 64), *(_QWORD *)(v31 + 40));
        v33 = Photon_Voice_RemoteVoice__Dispose(v30, v23, v24, v25, v26, v27, v28, v29);
        if ( v18 == 0 )
          break;
        v34 = *(_QWORD *)(v18 + 16);
        v35 = M_Method_System_Collections_Generic_List_byte__Add__;
        ++*(_DWORD *)(v18 + 28);
        if ( v34 == 0 )
          break;
        v36 = *(int *)(v18 + 24);
        if ( (unsigned int)v36 >= *(_DWORD *)(v34 + 24) )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_byte___AddWithResize)(
            v18,
            v32,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v35 + 32) + 192LL) + 112LL));
        }
        else
        {
          *(_DWORD *)(v18 + 24) = v36 + 1;
          *(_BYTE *)(v34 + v36 + 32) = v32;
        }
      }
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v33);
LABEL_25:
      v22 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_26:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v22);
      goto LABEL_27;
    }
  }
  else
  {
    do
    {
LABEL_27:
      v37 = ((__int64 (*)(void))unk_2D83BE0)();
      v38 = v37;
      if ( v39 != 1 )
        goto LABEL_30;
      v40 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v37);
      *(_QWORD *)&a9 = v40;
      ((void (*)(void))__cxa_end_catch)();
      ((void (__fastcall *)(_QWORD, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose)(
        *((_QWORD *)&a9 + 1),
        M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__Dispose__);
      if ( v40 != 0 )
      {
        v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v40);
LABEL_30:
        ((void (__fastcall *)(__int128 *))unk_2CF372C)(&a9);
        v41 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v38);
        v42 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v41);
        return Photon_Voice_VoiceClient__onVoiceInfo(v42, v43, v44, v45, v46, v47, v48);
      }
LABEL_17:
      ;
    }
    while ( v18 == 0 );
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_byte___GetEnumerator)(
      &a12,
      v18,
      M_Method_System_Collections_Generic_List_byte__GetEnumerator__);
    v18 = (__int64)&M_Method_System_Collections_Generic_List_Enumerator_byte__MoveNext__;
    *(_QWORD *)&a9 = 0;
    *((_QWORD *)&a9 + 1) = &a12;
    while ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_byte___MoveNext)(
               &a12,
               M_Method_System_Collections_Generic_List_Enumerator_byte__MoveNext__)
           & 1) != 0 )
    {
      if ( a18 == 0 )
        goto LABEL_25;
      ((void (*)(void))System_Collections_Generic_Dictionary_byte__object___Remove)();
    }
    return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_byte___Dispose)(
             &a12,
             M_Method_System_Collections_Generic_List_Enumerator_byte__Dispose__);
  }
  return result;
}


// ===== Photon.Voice.VoiceClient :: public void onVoiceInfo(int channelId, int playerId, byte voiceId, int eventBufferSize, VoiceInfo info)
// RVA 0x56D93B4-0x56D9B50
__int64 __fastcall Photon_Voice_VoiceClient__onVoiceInfo(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        char a4,
        int a5,
        unsigned int *a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int64 a13,
        __int128 a14,
        __int128 a15,
        __int128 a16,
        __int128 a17,
        __int128 a18,
        __int128 a19,
        __int128 a20,
        __int64 a21,
        __int64 a22,
        __int128 a23,
        __int128 a24,
        __int128 a25,
        __int128 a26,
        __int128 a27,
        __int64 a28,
        __int64 a29,
        __int128 a30,
        __int128 a31,
        __int128 a32)
{
  __int64 v36; // x0
  __int64 v37; // x23
  __int64 v38; // x0
  __int64 result; // x0
  __int64 *v40; // x22
  __int64 v41; // x0
  __int64 v42; // x23
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x2
  __int64 v46; // x3
  __int64 v47; // x4
  __int64 v48; // x5
  __int64 v49; // x6
  __int64 v50; // x7
  __int64 v51; // x0
  __int64 v52; // x0
  __int64 v53; // x8
  __int64 v54; // x19
  __int64 v55; // x9
  _DWORD *v56; // x10
  __int64 v57; // x0
  __int64 v58; // x0
  __int64 v59; // x23
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x2
  __int64 v63; // x3
  __int64 v64; // x4
  __int64 v65; // x5
  __int64 v66; // x6
  __int64 v67; // x7
  __int64 v68; // x0
  __int64 v69; // x0
  __int64 *v70; // x24
  __int64 v71; // x23
  __int64 v72; // x0
  __int64 v73; // x25
  __int64 v74; // x0
  __int64 v75; // x0
  __int64 v76; // x0
  __int64 v77; // x8
  __int64 v78; // x25
  __int64 v79; // x9
  _DWORD *v80; // x10
  __int64 v81; // x0
  __int64 v82; // x0
  __int64 v83; // x0
  __int128 v84; // q1
  __int128 v85; // q2
  __int64 v86; // x1
  _QWORD *v87; // x8
  __int128 v88; // q2
  void (__fastcall *v89)(__int64, _QWORD, _QWORD, _QWORD, __int128 *, __int128 *, __int64); // x9
  __int128 v90; // q1
  __int64 v91; // x0
  __int64 v92; // x6
  __int128 v93; // q1
  unsigned int v94; // w24
  unsigned int v95; // w25
  __int64 v96; // x23
  __int64 v97; // x0
  __int64 v98; // x0
  __int64 v99; // x1

  BYTE4(a29) = a4;
  LODWORD(a29) = a5;
  if ( (unk_6E3FCCF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Codec_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__RemoteVoice__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Dictionary_byte__RemoteVoice___TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Codec__int__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__RemoteVoice___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Dictionary_byte__RemoteVoice___set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__RemoteVoice__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_byte__RemoteVoice__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_RemoteVoice_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__evbs_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__v_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Info_received__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__p_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__of_player_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__Remote_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ch_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__Info_duplicate_for_voice__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__at_channel_);
    unk_6E3FCCF = 1;
  }
  v36 = *(_QWORD *)(a1 + 136);
  a28 = 0;
  HIDWORD(a22) = 0;
  a24 = 0u;
  a25 = 0u;
  a26 = 0u;
  a27 = 0u;
  a23 = 0u;
  if ( v36 == 0 )
    goto LABEL_55;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
          v36,
          a3,
          &a28,
          M_Method_System_Collections_Generic_Dictionary_int__Dictionary_byte__RemoteVoice___TryGetValue__)
      & 1) == 0 )
  {
    v37 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_byte__RemoteVoice__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object____ctor)(
      v37,
      M_Method_System_Collections_Generic_Dictionary_byte__RemoteVoice___ctor__);
    v38 = *(_QWORD *)(a1 + 136);
    a28 = v37;
    if ( v38 == 0 )
      goto LABEL_55;
    ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___set_Item)(
      v38,
      a3,
      v37,
      M_Method_System_Collections_Generic_Dictionary_int__Dictionary_byte__RemoteVoice___set_Item__);
  }
  if ( a28 == 0 )
    goto LABEL_55;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object___ContainsKey)(
             a28,
             BYTE4(a29),
             M_Method_System_Collections_Generic_Dictionary_byte__RemoteVoice__ContainsKey__);
  if ( (result & 1) == 0 )
  {
    v58 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 6);
    if ( v58 == 0 )
      goto LABEL_55;
    v59 = v58;
    if ( *(_DWORD *)(v58 + 24) == 0 )
      goto LABEL_54;
    *(_QWORD *)(v58 + 32) = StringLiteral__p_;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v58 + 32);
    v60 = Photon_Voice_VoiceClient__playerStr(a1, a3);
    if ( (*(_DWORD *)(v59 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_54;
    *(_QWORD *)(v59 + 40) = v60;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v59 + 40, v60);
    if ( *(_DWORD *)(v59 + 24) <= 2u )
      goto LABEL_54;
    *(_QWORD *)(v59 + 48) = StringLiteral__v_;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v59 + 48);
    v61 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a29 + 4, 0);
    if ( (*(_DWORD *)(v59 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_54;
    *(_QWORD *)(v59 + 56) = v61;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v59 + 56, v61);
    if ( *(_DWORD *)(v59 + 24) <= 4u )
      goto LABEL_54;
    *(_QWORD *)(v59 + 64) = StringLiteral__ch_;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v59 + 64);
    v68 = Photon_Voice_VoiceClient__channelStr(a1, a2, v62, v63, v64, v65, v66, v67);
    if ( *(_DWORD *)(v59 + 24) <= 5u )
      goto LABEL_54;
    *(_QWORD *)(v59 + 72) = v68;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v59 + 72);
    v69 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v59, 0);
    v70 = *(__int64 **)(a1 + 24);
    v71 = v69;
    v72 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 6);
    if ( v72 == 0 )
      goto LABEL_55;
    v73 = v72;
    if ( *(_DWORD *)(v72 + 24) == 0 )
      goto LABEL_54;
    *(_QWORD *)(v72 + 32) = StringLiteral__PV__;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v72 + 32);
    if ( (*(_DWORD *)(v73 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_54;
    *(_QWORD *)(v73 + 40) = v71;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v73 + 40, v71);
    if ( *(_DWORD *)(v73 + 24) <= 2u )
      goto LABEL_54;
    *(_QWORD *)(v73 + 48) = StringLiteral__Info_received__;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v73 + 48);
    v74 = Photon_Voice_VoiceInfo__ToString(a6);
    if ( (*(_DWORD *)(v73 + 24) & 0xFFFFFFFC) == 0
      || (*(_QWORD *)(v73 + 56) = v74,
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v73 + 56, v74),
          *(_DWORD *)(v73 + 24) <= 4u)
      || (*(_QWORD *)(v73 + 64) = StringLiteral__evbs_,
          ((void (__fastcall *)(__int64))unk_2D838E4)(v73 + 64),
          v75 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a29, 0),
          *(_DWORD *)(v73 + 24) <= 5u) )
    {
LABEL_54:
      ((void (*)(void))unk_2D83BE8)();
      goto LABEL_55;
    }
    *(_QWORD *)(v73 + 72) = v75;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v73 + 72);
    v76 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v73, 0);
    if ( v70 != nullptr )
    {
      v77 = *v70;
      v78 = v76;
      v79 = *(unsigned __int16 *)(*v70 + 302);
      if ( *(_WORD *)(*v70 + 302) != 0 )
      {
        v80 = (_DWORD *)(*(_QWORD *)(v77 + 176) + 8LL);
        while ( *((_QWORD *)v80 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v79;
          v80 += 4;
          if ( v79 == 0 )
            goto LABEL_42;
        }
        v81 = v77 + 16LL * (*v80 + 1) + 312;
      }
      else
      {
LABEL_42:
        v81 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v70, M_Photon_Voice_ILogger_TypeInfo, 1);
      }
      (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v81)(v70, 3, v78, *(_QWORD *)(v81 + 8));
      LODWORD(a31) = *a6;
      *(_QWORD *)&a30 = M_Photon_Voice_Codec_TypeInfo;
      *((_QWORD *)&a30 + 1) = -1;
      v82 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Enum__ToString)(&a30, 0);
      v83 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Concat_4)(
              StringLiteral__PV__Remote_,
              v82,
              v71,
              0);
      v84 = *((_OWORD *)a6 + 1);
      v85 = *((_OWORD *)a6 + 2);
      v86 = *(_QWORD *)(a1 + 24);
      a18 = *(_OWORD *)a6;
      a19 = v84;
      a20 = v85;
      Photon_Voice_RemoteVoiceOptions___ctor((__int64)&a23, v86, v83, &a18);
      v87 = *(_QWORD **)(a1 + 88);
      if ( v87 != nullptr )
      {
        v88 = *((_OWORD *)a6 + 2);
        v89 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, __int128 *, __int128 *, __int64))v87[3];
        v90 = *(_OWORD *)a6;
        v91 = v87[8];
        a31 = *((_OWORD *)a6 + 1);
        a32 = v88;
        v92 = v87[5];
        a30 = v90;
        v89(v91, a2, a3, BYTE4(a29), &a30, &a23, v92);
      }
      ((void (__fastcall *)(__int64 *, __int128 *, __int64))memcpy)(&a13, &a23, 80);
      v93 = *((_OWORD *)a6 + 1);
      v94 = a29;
      v95 = BYTE4(a29);
      a10 = *(_OWORD *)a6;
      a11 = v93;
      a12 = *((_OWORD *)a6 + 2);
      v96 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_RemoteVoice_TypeInfo);
      Photon_Voice_RemoteVoice___ctor(v96, a1, (__int64)&a13, a2, a3, v95, (__int64)&a10, v94);
      if ( a28 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
          a28,
          BYTE4(a29),
          v96,
          M_Method_System_Collections_Generic_Dictionary_byte__RemoteVoice__set_Item__);
        v97 = *(_QWORD *)(a1 + 104);
        if ( v97 != 0 )
        {
          result = ((__int64 (__fastcall *)(__int64, _QWORD, char *, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__int___TryGetValue)(
                     v97,
                     *a6,
                     (char *)&a22 + 4,
                     M_Method_System_Collections_Generic_Dictionary_Codec__int__TryGetValue__);
          if ( (result & 1) == 0 )
            return result;
          if ( v96 != 0 )
          {
            *(_DWORD *)(v96 + 156) = HIDWORD(a22);
            return result;
          }
        }
      }
    }
LABEL_55:
    v98 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_VoiceClient__playerStr(v98, v99);
  }
  if ( *(_BYTE *)(a1 + 84) != 0 )
    return result;
  v40 = *(__int64 **)(a1 + 24);
  v41 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 6);
  if ( v41 == 0 )
    goto LABEL_55;
  v42 = v41;
  if ( *(_DWORD *)(v41 + 24) == 0 )
    goto LABEL_54;
  *(_QWORD *)(v41 + 32) = StringLiteral__PV__Info_duplicate_for_voice__;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v41 + 32);
  v43 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a29 + 4, 0);
  if ( (*(_DWORD *)(v42 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_54;
  *(_QWORD *)(v42 + 40) = v43;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v42 + 40, v43);
  if ( *(_DWORD *)(v42 + 24) <= 2u )
    goto LABEL_54;
  *(_QWORD *)(v42 + 48) = StringLiteral__of_player_;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v42 + 48);
  v44 = Photon_Voice_VoiceClient__playerStr(a1, a3);
  if ( (*(_DWORD *)(v42 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_54;
  *(_QWORD *)(v42 + 56) = v44;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v42 + 56, v44);
  if ( *(_DWORD *)(v42 + 24) <= 4u )
    goto LABEL_54;
  *(_QWORD *)(v42 + 64) = StringLiteral__at_channel_;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v42 + 64);
  v51 = Photon_Voice_VoiceClient__channelStr(a1, a2, v45, v46, v47, v48, v49, v50);
  if ( *(_DWORD *)(v42 + 24) <= 5u )
    goto LABEL_54;
  *(_QWORD *)(v42 + 72) = v51;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v42 + 72);
  v52 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v42, 0);
  if ( v40 == nullptr )
    goto LABEL_55;
  v53 = *v40;
  v54 = v52;
  v55 = *(unsigned __int16 *)(*v40 + 302);
  if ( *(_WORD *)(*v40 + 302) != 0 )
  {
    v56 = (_DWORD *)(*(_QWORD *)(v53 + 176) + 8LL);
    while ( *((_QWORD *)v56 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v55;
      v56 += 4;
      if ( v55 == 0 )
        goto LABEL_22;
    }
    v57 = v53 + 16LL * (*v56 + 1) + 312;
  }
  else
  {
LABEL_22:
    v57 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v40, M_Photon_Voice_ILogger_TypeInfo, 1);
  }
  return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v57)(v40, 2, v54, *(_QWORD *)(v57 + 8));
}


// ===== Photon.Voice.VoiceClient :: internal string playerStr(int playerId)
// RVA 0x56D9B50-0x56D9C5C
__int64 __fastcall Photon_Voice_VoiceClient__playerStr(
        __int64 a1,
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
  __int64 *v12; // x20
  __int64 v13; // x8
  __int64 v14; // x9
  _DWORD *v15; // x10
  __int64 v16; // x0
  __int64 v17; // x19
  __int64 result; // x0
  __int64 v19; // x0
  __int64 v20; // x1
  __int64 v21; // x2
  __int64 v22; // x3

  HIDWORD(a10) = a2;
  if ( (unk_6E3FCD3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IVoiceTransport_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___38);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___39);
    unk_6E3FCD3 = 1;
  }
  v12 = *(__int64 **)(a1 + 16);
  if ( v12 != nullptr )
  {
    v13 = *v12;
    v14 = *(unsigned __int16 *)(*v12 + 302);
    if ( *(_WORD *)(*v12 + 302) != 0 )
    {
      v15 = (_DWORD *)(*(_QWORD *)(v13 + 176) + 8LL);
      while ( *((_QWORD *)v15 - 1) != M_Photon_Voice_IVoiceTransport_TypeInfo )
      {
        --v14;
        v15 += 4;
        if ( v14 == 0 )
          goto LABEL_8;
      }
      v16 = v13 + 16LL * (*v15 + 5) + 312;
    }
    else
    {
LABEL_8:
      v16 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              v12,
              M_Photon_Voice_IVoiceTransport_TypeInfo,
              5);
    }
    v17 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))v16)(v12, a2, *(_QWORD *)(v16 + 8));
    result = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
    if ( v17 != 0 )
      return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))System_String__Concat_5)(
               result,
               StringLiteral___38,
               v17,
               StringLiteral___39,
               0);
  }
  else
  {
    v19 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_VoiceClient__onVoiceRemove(v19, v20, v21, v22);
  }
  return result;
}


// ===== Photon.Voice.VoiceClient :: public void onVoiceRemove(int playerId, byte[] voiceIds)
// RVA 0x56D9C5C-0x56DA1DC
__int64 __fastcall Photon_Voice_VoiceClient__onVoiceRemove(
        __int64 a1,
        unsigned int a2,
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
  __int64 v15; // x0
  __int64 result; // x0
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  __int64 v23; // x8
  unsigned __int64 v24; // x25
  __int64 v25; // x0
  __int64 v26; // x23
  __int64 v27; // x0
  __int64 v28; // x2
  __int64 v29; // x3
  __int64 v30; // x4
  __int64 v31; // x5
  __int64 v32; // x6
  __int64 v33; // x7
  __int64 v34; // x0
  __int64 *v35; // x22
  __int64 v36; // x0
  __int64 v37; // x23
  __int64 v38; // x0
  __int64 v39; // x2
  __int64 v40; // x3
  __int64 v41; // x4
  __int64 v42; // x5
  __int64 v43; // x6
  __int64 v44; // x7
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x8
  __int64 v48; // x23
  __int64 v49; // x9
  _DWORD *v50; // x10
  __int64 v51; // x0
  __int64 *v52; // x20
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // x8
  __int64 v56; // x19
  __int64 v57; // x9
  _DWORD *v58; // x10
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // x1
  __int64 v62; // x2
  __int64 v63; // x3
  __int64 v64; // x4
  __int64 v65; // x5
  __int64 v66; // x6

  if ( (unk_6E3FCD0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__RemoteVoice__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Dictionary_byte__RemoteVoice___TryGetValue__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__RemoteVoice__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__not_found_when_trying_to_remove_voice_s_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__removed);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__Remote_voice_list_of_player_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__Remote_voice__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__of_player_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__not_found_when_trying_to_remove);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__at_channel_);
    unk_6E3FCD0 = 1;
  }
  v15 = *(_QWORD *)(a1 + 136);
  a12 = 0;
  BYTE4(a11) = 0;
  if ( v15 == 0 )
    goto LABEL_44;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
             v15,
             a2,
             &a12,
             M_Method_System_Collections_Generic_Dictionary_int__Dictionary_byte__RemoteVoice___TryGetValue__);
  if ( (result & 1) == 0 )
  {
    v52 = *(__int64 **)(a1 + 24);
    v53 = Photon_Voice_VoiceClient__playerStr(a1, a2, v17, v18, v19, v20, v21, v22);
    v54 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
            StringLiteral__PV__Remote_voice_list_of_player_,
            v53,
            StringLiteral__not_found_when_trying_to_remove_voice_s_,
            0);
    if ( v52 != nullptr )
    {
      v55 = *v52;
      v56 = v54;
      v57 = *(unsigned __int16 *)(*v52 + 302);
      if ( *(_WORD *)(*v52 + 302) != 0 )
      {
        v58 = (_DWORD *)(*(_QWORD *)(v55 + 176) + 8LL);
        while ( *((_QWORD *)v58 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v57;
          v58 += 4;
          if ( v57 == 0 )
            goto LABEL_39;
        }
        v59 = v55 + 16LL * (*v58 + 1) + 312;
      }
      else
      {
LABEL_39:
        v59 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v52, M_Photon_Voice_ILogger_TypeInfo, 1);
      }
      return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v59)(v52, 2, v56, *(_QWORD *)(v59 + 8));
    }
LABEL_44:
    v60 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_VoiceClient__onFrame(v60, v61, v62, v63, v64, v65, v66);
  }
  if ( a3 == 0 )
    goto LABEL_44;
  v23 = *(_QWORD *)(a3 + 24);
  if ( (int)v23 >= 1 )
  {
    v24 = 0;
    while ( 1 )
    {
      if ( v24 >= (unsigned int)v23 )
        goto LABEL_43;
      BYTE4(a11) = *(_BYTE *)(a3 + v24 + 32);
      if ( a12 == 0 )
        goto LABEL_44;
      if ( (((__int64 (*)(void))System_Collections_Generic_Dictionary_byte__object___TryGetValue)() & 1) != 0 )
        break;
      v35 = *(__int64 **)(a1 + 24);
      v36 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
      if ( v36 == 0 )
        goto LABEL_44;
      v37 = v36;
      if ( *(_DWORD *)(v36 + 24) == 0 )
        goto LABEL_43;
      *(_QWORD *)(v36 + 32) = StringLiteral__PV__Remote_voice__;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v36 + 32);
      v38 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a11 + 4, 0);
      if ( (*(_DWORD *)(v37 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_43;
      *(_QWORD *)(v37 + 40) = v38;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v37 + 40, v38);
      if ( *(_DWORD *)(v37 + 24) <= 2u )
        goto LABEL_43;
      *(_QWORD *)(v37 + 48) = StringLiteral__of_player_;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v37 + 48);
      v45 = Photon_Voice_VoiceClient__playerStr(a1, a2, v39, v40, v41, v42, v43, v44);
      if ( (*(_DWORD *)(v37 + 24) & 0xFFFFFFFC) == 0 )
        goto LABEL_43;
      *(_QWORD *)(v37 + 56) = v45;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v37 + 56, v45);
      if ( *(_DWORD *)(v37 + 24) <= 4u )
        goto LABEL_43;
      *(_QWORD *)(v37 + 64) = StringLiteral__not_found_when_trying_to_remove;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v37 + 64);
      v46 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v37, 0);
      if ( v35 == nullptr )
        goto LABEL_44;
      v47 = *v35;
      v48 = v46;
      v49 = *(unsigned __int16 *)(*v35 + 302);
      if ( *(_WORD *)(*v35 + 302) != 0 )
      {
        v50 = (_DWORD *)(*(_QWORD *)(v47 + 176) + 8LL);
        while ( *((_QWORD *)v50 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v49;
          v50 += 4;
          if ( v49 == 0 )
            goto LABEL_30;
        }
        v51 = v47 + 16LL * (*v50 + 1) + 312;
      }
      else
      {
LABEL_30:
        v51 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v35, M_Photon_Voice_ILogger_TypeInfo, 1);
      }
      result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v51)(v35, 2, v48, *(_QWORD *)(v51 + 8));
      LODWORD(v23) = *(_DWORD *)(a3 + 24);
      if ( (__int64)++v24 >= (int)v23 )
        return result;
    }
    if ( a12 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object___Remove)(
        a12,
        BYTE4(a11),
        M_Method_System_Collections_Generic_Dictionary_byte__RemoteVoice__Remove__);
      v25 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 7);
      if ( v25 != 0 )
      {
        v26 = v25;
        if ( *(_DWORD *)(v25 + 24) != 0 )
        {
          *(_QWORD *)(v25 + 32) = StringLiteral__PV__Remote_voice__;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v25 + 32);
          v27 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a11 + 4, 0);
          if ( (*(_DWORD *)(v26 + 24) & 0xFFFFFFFE) != 0 )
          {
            *(_QWORD *)(v26 + 40) = v27;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v26 + 40, v27);
            if ( *(_DWORD *)(v26 + 24) > 2u )
            {
              *(_QWORD *)(v26 + 48) = StringLiteral__of_player_;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v26 + 48);
              v34 = Photon_Voice_VoiceClient__playerStr(a1, a2, v28, v29, v30, v31, v32, v33);
              if ( (*(_DWORD *)(v26 + 24) & 0xFFFFFFFC) != 0 )
              {
                *(_QWORD *)(v26 + 56) = v34;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v26 + 56, v34);
                if ( *(_DWORD *)(v26 + 24) > 4u )
                {
                  *(_QWORD *)(v26 + 64) = StringLiteral__at_channel_;
                  ((void (__fastcall *)(__int64))unk_2D838E4)(v26 + 64);
                  goto LABEL_44;
                }
              }
            }
          }
        }
LABEL_43:
        ((void (*)(void))unk_2D83BE8)();
        goto LABEL_44;
      }
    }
    goto LABEL_44;
  }
  return result;
}


// ===== Photon.Voice.VoiceClient :: public void onFrame(int playerId, byte voiceId, ushort evNumber, ref FrameBuffer receivedBytes, bool isLocalPlayer)
// RVA 0x56DA1DC-0x56DA51C
__int64 __fastcall Photon_Voice_VoiceClient__onFrame(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  int v17; // w8
  __int64 v18; // x0
  __int64 *v19; // x19
  __int64 v20; // x8
  __int64 v21; // x9
  __int64 v22; // x20
  _DWORD *v23; // x10
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x3
  __int64 v27; // x4
  __int64 v28; // x5
  __int64 v29; // x6
  __int64 v30; // x7
  __int64 *v32; // x21
  __int64 v33; // x22
  __int64 v34; // x2
  __int64 v35; // x3
  __int64 v36; // x4
  __int64 v37; // x5
  __int64 v38; // x6
  __int64 v39; // x7
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x8
  __int64 v43; // x19
  __int64 v44; // x9
  __int64 v45; // x1
  _DWORD *v46; // x10
  __int64 v47; // x22
  __int64 v48; // x2
  __int64 v49; // x3
  __int64 v50; // x4
  __int64 v51; // x5
  __int64 v52; // x6
  __int64 v53; // x7
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x9
  __int64 v57; // x0
  __int64 v58; // x0
  __int64 v59; // x1

  BYTE4(a12) = a3;
  if ( (unk_6E3FCD1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Dictionary_byte__RemoteVoice___TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__RemoteVoice__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__of_player_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__Frame_event_for_voice__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__of_not_inited_player_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__Frame_event_for_not_inited_voice__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__Debug_Lost_Sim__1_packet_dropped);
    unk_6E3FCD1 = 1;
  }
  v17 = *(_DWORD *)(a1 + 96);
  a9 = 0;
  a10 = 0;
  if ( v17 >= 1 )
  {
    v18 = *(_QWORD *)(a1 + 144);
    if ( v18 == 0 )
      goto LABEL_34;
    if ( (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v18 + 424LL))(
           v18,
           100,
           *(_QWORD *)(*(_QWORD *)v18 + 432LL)) < *(_DWORD *)(a1 + 96) )
    {
      v19 = *(__int64 **)(a1 + 24);
      if ( v19 == nullptr )
        goto LABEL_34;
      v20 = *v19;
      v21 = *(unsigned __int16 *)(*v19 + 302);
      v22 = StringLiteral__PV__Debug_Lost_Sim__1_packet_dropped;
      if ( *(_WORD *)(*v19 + 302) != 0 )
      {
        v23 = (_DWORD *)(*(_QWORD *)(v20 + 176) + 8LL);
        while ( *((_QWORD *)v23 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v21;
          v23 += 4;
          if ( v21 == 0 )
            goto LABEL_11;
        }
        v24 = v20 + 16LL * (*v23 + 1) + 312;
      }
      else
      {
LABEL_11:
        v24 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v19, M_Photon_Voice_ILogger_TypeInfo, 1);
      }
      return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v24)(v19, 2, v22, *(_QWORD *)(v24 + 8));
    }
  }
  v25 = *(_QWORD *)(a1 + 136);
  ++*(_DWORD *)(a1 + 56);
  if ( v25 == 0 )
    goto LABEL_34;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
          v25,
          a2,
          &a10,
          M_Method_System_Collections_Generic_Dictionary_int__Dictionary_byte__RemoteVoice___TryGetValue__)
      & 1) == 0 )
  {
    v32 = *(__int64 **)(a1 + 24);
    v33 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a12 + 4, 0);
    v40 = Photon_Voice_VoiceClient__playerStr(a1, a2, v34, v35, v36, v37, v38, v39);
    v41 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
            StringLiteral__PV__Frame_event_for_voice__,
            v33,
            StringLiteral__of_not_inited_player_,
            v40,
            0);
    if ( v32 == nullptr )
      goto LABEL_34;
    v42 = *v32;
    v43 = v41;
    v44 = *(unsigned __int16 *)(*v32 + 302);
    v45 = M_Photon_Voice_ILogger_TypeInfo;
    if ( *(_WORD *)(*v32 + 302) != 0 )
    {
      v46 = (_DWORD *)(*(_QWORD *)(v42 + 176) + 8LL);
      while ( *((_QWORD *)v46 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v44;
        v46 += 4;
        if ( v44 == 0 )
          goto LABEL_29;
      }
      goto LABEL_30;
    }
LABEL_29:
    v57 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v32, v45, 1);
    return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v57)(v32, 2, v43, *(_QWORD *)(v57 + 8));
  }
  if ( a10 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_byte__object___TryGetValue)(
            a10,
            a3,
            &a9,
            M_Method_System_Collections_Generic_Dictionary_byte__RemoteVoice__TryGetValue__)
        & 1) != 0 )
    {
      if ( a9 != 0 )
        return Photon_Voice_RemoteVoice__receiveBytes(a9, a5, a4, v26, v27, v28, v29, v30);
      goto LABEL_34;
    }
    v32 = *(__int64 **)(a1 + 24);
    v47 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a12 + 4, 0);
    v54 = Photon_Voice_VoiceClient__playerStr(a1, a2, v48, v49, v50, v51, v52, v53);
    v55 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
            StringLiteral__PV__Frame_event_for_not_inited_voice__,
            v47,
            StringLiteral__of_player_,
            v54,
            0);
    if ( v32 != nullptr )
    {
      v42 = *v32;
      v43 = v55;
      v56 = *(unsigned __int16 *)(*v32 + 302);
      v45 = M_Photon_Voice_ILogger_TypeInfo;
      if ( *(_WORD *)(*v32 + 302) != 0 )
      {
        v46 = (_DWORD *)(*(_QWORD *)(v42 + 176) + 8LL);
        while ( *((_QWORD *)v46 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v56;
          v46 += 4;
          if ( v56 == 0 )
            goto LABEL_29;
        }
LABEL_30:
        v57 = v42 + 16LL * (*v46 + 1) + 312;
        return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v57)(v32, 2, v43, *(_QWORD *)(v57 + 8));
      }
      goto LABEL_29;
    }
  }
LABEL_34:
  v58 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_VoiceClient__Dispose(v58, v59);
}


// ===== Photon.Voice.VoiceClient :: public void Dispose()
// RVA 0x56DA51C-0x56DA8CC
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Voice_VoiceClient__Dispose(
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
        __int128 *a11,
        __int64 a12,
        __int128 *a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int128 a17,
        __int128 a18,
        __int64 a19,
        __int128 a20,
        __int128 a21,
        __int64 a22,
        __int128 a23,
        __int128 a24,
        __int64 a25)
{
  _QWORD *v25; // x21
  __int64 v27; // x0
  __int128 v28; // q0
  __int64 v29; // x1
  __int64 v30; // x2
  __int64 v31; // x3
  __int64 v32; // x4
  __int64 v33; // x5
  __int64 v34; // x6
  __int64 v35; // x7
  __int64 v36; // x0
  int v37; // w1
  __int64 result; // x0
  int v39; // w19
  __int64 v40; // x20
  __int64 v41; // x0
  __int64 v42; // x0

  v25 = (_QWORD *)&unk_6E3F000;
  if ( (unk_6E3FCD4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__LocalVoice__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Dictionary_byte__RemoteVoice___GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__RemoteVoice__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Dictionary_byte__RemoteVoice___Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Dictionary_byte__RemoteVoice___MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Dictionary_byte__RemoteVoice___get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_byte__LocalVoice__get_Value__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__Dictionary_byte__RemoteVoice___get_Value__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_byte__RemoteVoice__get_Value__);
    unk_6E3FCD4 = 1;
  }
  v27 = *(_QWORD *)(a1 + 120);
  a25 = 0;
  a22 = 0;
  a19 = 0;
  a23 = 0u;
  a24 = 0u;
  a17 = 0u;
  a18 = 0u;
  a20 = 0u;
  a21 = 0u;
  if ( v27 != 0 )
  {
    v25 = &M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Dictionary_byte__RemoteVoice___Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___GetEnumerator)(
      &a12,
      v27,
      M_Method_System_Collections_Generic_Dictionary_byte__LocalVoice__GetEnumerator__);
    a25 = a16;
    a23 = *(_OWORD *)&a12;
    a24 = *(_OWORD *)&a14;
    a12 = 0;
    a13 = &a23;
    while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext)(
               &a23,
               M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__MoveNext__)
           & 1) != 0 )
    {
      if ( *((_QWORD *)&a24 + 1) == 0 )
      {
        ((void (*)(void))unk_2D83BE0)();
        ((void (__fastcall *)(__int64))unk_2D83BD8)(a1);
        goto LABEL_22;
      }
      (*(void (**)(void))(**((_QWORD **)&a24 + 1) + 408LL))();
    }
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose)(
      &a23,
      M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__LocalVoice__Dispose__);
    v27 = *(_QWORD *)(a1 + 136);
    if ( v27 == 0 )
      goto LABEL_23;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___GetEnumerator)(
      &a12,
      v27,
      M_Method_System_Collections_Generic_Dictionary_int__Dictionary_byte__RemoteVoice___GetEnumerator__);
    a22 = a16;
    a20 = *(_OWORD *)&a12;
    a21 = *(_OWORD *)&a14;
    a10 = 0;
    a11 = &a20;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___MoveNext)(
              &a20,
              M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Dictionary_byte__RemoteVoice___MoveNext__)
          & 1) == 0 )
      {
        a1 = a10;
        goto LABEL_19;
      }
      if ( *((_QWORD *)&a21 + 1) == 0 )
        break;
      ((void (__fastcall *)(__int64 *__return_ptr))System_Collections_Generic_Dictionary_byte__object___GetEnumerator)(&a12);
      v28 = *(_OWORD *)&a12;
      a12 = 0;
      a13 = &a17;
      a17 = v28;
      a18 = *(_OWORD *)&a14;
      a19 = a16;
      while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext)(
                 &a17,
                 M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__MoveNext__)
             & 1) != 0 )
      {
        if ( *((_QWORD *)&a18 + 1) == 0 )
        {
          v36 = ((__int64 (*)(void))unk_2D83BE0)();
          goto LABEL_25;
        }
        Photon_Voice_RemoteVoice__Dispose(*((__int64 *)&a18 + 1), v29, v30, v31, v32, v33, v34, v35);
      }
      a1 = 0;
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_byte__object___Dispose)(
        &a17,
        M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__Dispose__);
    }
LABEL_22:
    v27 = ((__int64 (*)(void))unk_2D83BE0)();
  }
LABEL_23:
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v27);
  while ( 1 )
  {
    v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a1);
LABEL_25:
    v39 = v37;
    v40 = v36;
    ((void (__fastcall *)(__int64 *))unk_2CF372C)(&a12);
    if ( v39 != 1 )
      break;
    a1 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v40);
    a10 = a1;
    ((void (*)(void))__cxa_end_catch)();
LABEL_19:
    result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose)(
               a11,
               *v25);
    if ( a1 == 0 )
      return result;
  }
  ((void (__fastcall *)(__int64 *))unk_2CF375C)(&a10);
  v41 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v40);
  v42 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v41);
  return Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate___ctor(v42);
}


// ===== VoiceClient.RemoteVoiceInfoDelegate :: public void .ctor(object object, IntPtr method)
// RVA 0x56DA8CC-0x56DA96C
__int64 __fastcall Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate___ctor(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  int v7; // w22
  __int64 result; // x0
  __int64 v9; // x9
  __int64 v10; // x0
  __int64 v11; // x0

  v3 = *(_QWORD *)(a3 + 8);
  a1[5] = a3;
  a1[2] = v3;
  a1[4] = a2;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 4);
  v7 = *(unsigned __int8 *)(a3 + 82);
  a1[8] = a1;
  result = ((__int64 (__fastcall *)(__int64))unk_2D83A3C)(a3);
  if ( (result & 1) != 0 )
  {
    if ( v7 == 5 )
    {
      a1[3] = &unk_2CF384C;
LABEL_6:
      a1[7] = &unk_2CF37BC;
      return result;
    }
LABEL_5:
    v9 = a1[4];
    a1[3] = a1[2];
    a1[8] = v9;
    goto LABEL_6;
  }
  if ( a2 != 0 )
    goto LABEL_5;
  v10 = ((__int64 (__fastcall *)(_QWORD, const char *))unk_2D83BFC)(
          0,
          "Delegate to an instance method cannot have null 'this'.");
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v10, 0);
  return Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate__Invoke(v11);
}


// ===== VoiceClient.RemoteVoiceInfoDelegate :: public virtual void Invoke(int channelId, int playerId, byte voiceId, VoiceInfo voiceInfo, ref RemoteVoiceOptions options)
// RVA 0x56DA96C-0x56DA9A8
__int64 __fastcall Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate__Invoke(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int128 *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11)
{
  __int128 v11; // q1
  __int64 (__fastcall *v12)(__int64, __int64, __int64, __int64, __int128 *, __int64, __int64); // x9
  __int128 v13; // q2
  __int64 v14; // x6
  __int64 v15; // x0

  v11 = a5[1];
  v12 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64, __int128 *, __int64, __int64))a1[3];
  v13 = a5[2];
  v14 = a1[5];
  v15 = a1[8];
  a9 = *a5;
  a10 = v11;
  a11 = v13;
  return v12(v15, a2, a3, a4, &a9, a6, v14);
}


// ===== VoiceClient.RemoteVoiceInfoDelegate :: public virtual IAsyncResult BeginInvoke(int channelId, int playerId, byte voiceId, VoiceInfo voiceInfo, ref RemoteVoiceOptions options, AsyncCallback callback, object object)
// RVA 0x56DA9A8-0x56DAAC0
__int64 __fastcall Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate__BeginInvoke(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        unsigned __int64 a15)
{
  a15 = __PAIR64__(a2, a3);
  BYTE4(a13) = a4;
  if ( (unk_6E3FCD5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_RemoteVoiceOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_VoiceInfo_TypeInfo);
    unk_6E3FCD5 = 1;
  }
  a10 = 0u;
  a11 = 0u;
  a9 = 0u;
  *(_QWORD *)&a9 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a15 + 4);
  *((_QWORD *)&a9 + 1) = ((__int64 (__fastcall *)(_QWORD, unsigned __int64 *))unk_2D83ABC)(unk_6E4F650, &a15);
  *(_QWORD *)&a10 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a13 + 4);
  *((_QWORD *)&a10 + 1) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83ABC)(M_Photon_Voice_VoiceInfo_TypeInfo, a5);
  *(_QWORD *)&a11 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83ABC)(
                      M_Photon_Voice_RemoteVoiceOptions_TypeInfo,
                      a6);
  return ((__int64 (__fastcall *)(__int64, __int128 *, __int64, __int64))unk_2D838F4)(a1, &a9, a7, a8);
}


// ===== VoiceClient.RemoteVoiceInfoDelegate :: public virtual void EndInvoke(ref RemoteVoiceOptions options, IAsyncResult result)
// RVA 0x56DAAC0-0x56DAAD8
__int64 __fastcall Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate__EndInvoke(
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
  *(&a9 - 1) = a2;
  return ((__int64 (__fastcall *)(__int64, __int64 *))unk_2D838F8)(a3, &a10);
}


// ===== VoiceClient.CreateOptions :: private static void .cctor()
// RVA 0x56DAAD8-0x56DAB24
__int64 Photon_Voice_VoiceClient_CreateOptions___cctor()
{
  __int64 result; // x0

  if ( (unk_6E3FCD6 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_VoiceClient_CreateOptions_TypeInfo);
    unk_6E3FCD6 = 1;
  }
  **(_WORD **)(M_Photon_Voice_VoiceClient_CreateOptions_TypeInfo + 184LL) = 3841;
  return result;
}


// ===== VoiceClient.<> :: internal LocalVoice <CreateLocalVoice>b__0(byte vId, int chId)
// RVA 0x56DAB24-0x56DABCC
__int64 __fastcall Photon_Voice_VoiceClient___c__DisplayClass85_0___CreateLocalVoice_b__0(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14)
{
  __int128 v16; // q1
  __int128 v17; // q2
  __int64 v18; // x8
  __int64 v19; // x21
  __int128 v20; // q0
  __int128 v21; // q1
  unsigned int v22; // w20
  __int64 v23; // x22
  __int64 v24; // x6
  __int64 v25; // x7

  if ( (unk_6E3FCD7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_LocalVoice_TypeInfo);
    unk_6E3FCD7 = 1;
  }
  v16 = *(_OWORD *)(a1 + 40);
  v17 = *(_OWORD *)(a1 + 56);
  v18 = *(_QWORD *)(a1 + 112);
  v19 = *(_QWORD *)(a1 + 16);
  a12 = *(_OWORD *)(a1 + 24);
  a13 = v16;
  v20 = *(_OWORD *)(a1 + 80);
  v21 = *(_OWORD *)(a1 + 96);
  v22 = *(_DWORD *)(a1 + 72);
  a14 = v17;
  a11 = v18;
  a9 = v20;
  a10 = v21;
  v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_LocalVoice_TypeInfo);
  Photon_Voice_LocalVoice___ctor_0(v23, v19, a2, (__int64)&a12, v22, (__int64)&a9, v24, v25);
  return v23;
}


// ===== VoiceClient.<> :: internal void <CreateLocalVoiceAudioFromSource>b__0(float[] buf)
// RVA 0x56DABCC-0x56DAD04
__int64 __fastcall Photon_Voice_VoiceClient___c__DisplayClass87_0___CreateLocalVoiceAudioFromSource_b__0(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // x8
  __int64 *v5; // x21
  __int64 v6; // x8
  unsigned int v7; // w22
  __int64 v8; // x9
  _DWORD *v9; // x10
  __int64 v10; // x0
  __int64 v11; // x21
  long double v12; // q0
  __int64 v13; // x0
  __int64 v14; // x0

  if ( (unk_6E3FCD8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_ArrayPoolSet_float__Free__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_LocalVoiceFramed_short__PushDataAsync__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Photon_Voice_LocalVoiceFramed_short__get_BufferFactory__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ObjectFactory_short____int__TypeInfo);
    unk_6E3FCD8 = 1;
  }
  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 != 0 && a2 != 0 )
  {
    v5 = *(__int64 **)(v4 + 312);
    if ( v5 != nullptr )
    {
      v6 = *v5;
      v7 = *(_DWORD *)(a2 + 24);
      v8 = *(unsigned __int16 *)(*v5 + 302);
      if ( *(_WORD *)(*v5 + 302) != 0 )
      {
        v9 = (_DWORD *)(*(_QWORD *)(v6 + 176) + 8LL);
        while ( *((_QWORD *)v9 - 1) != M_Photon_Voice_ObjectFactory_short____int__TypeInfo )
        {
          --v8;
          v9 += 4;
          if ( v8 == 0 )
            goto LABEL_10;
        }
        v10 = v6 + 16LL * (*v9 + 1) + 312;
      }
      else
      {
LABEL_10:
        v10 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                v5,
                M_Photon_Voice_ObjectFactory_short____int__TypeInfo,
                1);
      }
      v11 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))v10)(v5, v7, *(_QWORD *)(v10 + 8));
      Photon_Voice_AudioUtil__Convert(a2, v11, *(_DWORD *)(a2 + 24), v12);
      v13 = *(_QWORD *)(a1 + 24);
      if ( v13 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))Photon_Voice_ArrayPoolSet_float___Free_0)(
          v13,
          a2,
          *(unsigned int *)(a2 + 24),
          M_Method_Photon_Voice_ArrayPoolSet_float__Free__);
        if ( *(_QWORD *)(a1 + 16) != 0 )
          JUMPOUT(0x3CF8FB0);
      }
    }
  }
  v14 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_VoiceClient___c__DisplayClass87_1___CreateLocalVoiceAudioFromSource_b__1(v14);
}


// ===== VoiceClient.<> :: internal void <CreateLocalVoiceAudioFromSource>b__1(float[] buf)
// RVA 0x56DAD04-0x56DAD5C
__int64 __fastcall Photon_Voice_VoiceClient___c__DisplayClass87_1___CreateLocalVoiceAudioFromSource_b__1(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E3FCD9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_LocalVoiceFramed_float__PushDataAsync__);
    unk_6E3FCD9 = 1;
  }
  if ( *(_QWORD *)(a1 + 16) != 0 )
    JUMPOUT(0x3CFB1A4);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_VoiceClient___c__DisplayClass87_2___CreateLocalVoiceAudioFromSource_b__2(v2);
}


// ===== VoiceClient.<> :: internal void <CreateLocalVoiceAudioFromSource>b__2(short[] buf)
// RVA 0x56DAD5C-0x56DAE94
__int64 __fastcall Photon_Voice_VoiceClient___c__DisplayClass87_2___CreateLocalVoiceAudioFromSource_b__2(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // x8
  __int64 *v5; // x21
  __int64 v6; // x8
  unsigned int v7; // w22
  __int64 v8; // x9
  _DWORD *v9; // x10
  __int64 v10; // x0
  __int64 v11; // x21
  long double v12; // q0
  __int64 v13; // x0
  __int64 v14; // x0

  if ( (unk_6E3FCDA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_ArrayPoolSet_short__Free__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_LocalVoiceFramed_float__PushDataAsync__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Photon_Voice_LocalVoiceFramed_float__get_BufferFactory__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ObjectFactory_float____int__TypeInfo);
    unk_6E3FCDA = 1;
  }
  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 != 0 && a2 != 0 )
  {
    v5 = *(__int64 **)(v4 + 312);
    if ( v5 != nullptr )
    {
      v6 = *v5;
      v7 = *(_DWORD *)(a2 + 24);
      v8 = *(unsigned __int16 *)(*v5 + 302);
      if ( *(_WORD *)(*v5 + 302) != 0 )
      {
        v9 = (_DWORD *)(*(_QWORD *)(v6 + 176) + 8LL);
        while ( *((_QWORD *)v9 - 1) != M_Photon_Voice_ObjectFactory_float____int__TypeInfo )
        {
          --v8;
          v9 += 4;
          if ( v8 == 0 )
            goto LABEL_10;
        }
        v10 = v6 + 16LL * (*v9 + 1) + 312;
      }
      else
      {
LABEL_10:
        v10 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                v5,
                M_Photon_Voice_ObjectFactory_float____int__TypeInfo,
                1);
      }
      v11 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))v10)(v5, v7, *(_QWORD *)(v10 + 8));
      Photon_Voice_AudioUtil__Convert_0(a2, v11, *(_DWORD *)(a2 + 24), v12);
      v13 = *(_QWORD *)(a1 + 24);
      if ( v13 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))Photon_Voice_ArrayPoolSet_short___Free_0)(
          v13,
          a2,
          *(unsigned int *)(a2 + 24),
          M_Method_Photon_Voice_ArrayPoolSet_short__Free__);
        if ( *(_QWORD *)(a1 + 16) != 0 )
          JUMPOUT(0x3CFB1A4);
      }
    }
  }
  v14 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_VoiceClient___c__DisplayClass87_3___CreateLocalVoiceAudioFromSource_b__3(v14);
}


// ===== VoiceClient.<> :: internal void <CreateLocalVoiceAudioFromSource>b__3(short[] buf)
// RVA 0x56DAE94-0x56DAEEC
__int64 __fastcall Photon_Voice_VoiceClient___c__DisplayClass87_3___CreateLocalVoiceAudioFromSource_b__3(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E3FCDB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_LocalVoiceFramed_short__PushDataAsync__);
    unk_6E3FCDB = 1;
  }
  if ( *(_QWORD *)(a1 + 16) != 0 )
    JUMPOUT(0x3CF8FB0);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__75__System_IDisposable_Dispose(v2);
}


// ===== VoiceClient.<get_RemoteVoiceInfos> :: private void System.IDisposable.Dispose()
// RVA 0x56DAEEC-0x56DAF98
__int64 __fastcall Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__75__System_IDisposable_Dispose(
        __int64 result,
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
        __int64 a12)
{
  int v12; // w8

  v12 = *(_DWORD *)(result + 16);
  a12 = result;
  if ( (v12 & 0xFFFFFFFE) == 0xFFFFFFFC )
  {
    a10 = 0;
    a11 = &a12;
    if ( v12 != -4 )
      return Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__75____m__Finally1(*a11);
  }
  else
  {
    if ( v12 != 1 )
      return result;
    a10 = 0;
    a11 = &a12;
  }
  Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__75____m__Finally2();
  return Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__75____m__Finally1(*a11);
}


// ===== VoiceClient.<get_RemoteVoiceInfos> :: private bool MoveNext()
// RVA 0x56DAF98-0x56DB2EC
// local variable allocation has failed, the output may be wrong!
void __fastcall Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__75__MoveNext(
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
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int128 a21,
        __int128 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 *a26,
        __int64 a27,
        __int64 a28)
{
  __int64 v28; // x19
  int v29; // w8
  __int64 v30; // x8
  __int64 v31; // x0
  __int128 v32; // q1
  __int64 v33; // x8
  __int64 v34; // x9
  __int64 v35; // x8
  char v36; // w8
  __int64 v37; // x0
  __int128 v38; // q1
  __int64 v39; // x8
  __int64 v40; // x9
  __int64 v41; // x1
  char v42; // w8
  __int64 v43; // x8
  __int64 v44; // x8
  char v45; // w20
  int v46; // w21
  int v47; // w22
  __int64 v48; // x19
  __int64 v49; // x0
  __int64 v50; // x19
  __int64 v51; // x0
  __int64 v52; // x19
  int v53; // w1
  __int64 v54; // x0
  __int64 v55; // x0
  int v56; // w1
  int v57; // w2
  char v58; // w3
  _OWORD *v59; // x4
  __int128 v60; // [xsp+0h] [xbp+0h]
  __int128 v61; // [xsp+10h] [xbp+10h]
  __int128 v62; // [xsp+20h] [xbp+20h]

  a28 = a1;
  v28 = a1;
  if ( (unk_6E3FCDC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Dictionary_byte__RemoteVoice___GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__RemoteVoice__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Dictionary_byte__RemoteVoice___MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Dictionary_byte__RemoteVoice___get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_byte__RemoteVoice__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__Dictionary_byte__RemoteVoice___get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__Dictionary_byte__RemoteVoice___get_Value__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_byte__RemoteVoice__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_RemoteVoiceInfo_TypeInfo);
    unk_6E3FCDC = 1;
  }
  v29 = *(_DWORD *)(v28 + 16);
  a25 = 0;
  a26 = &a28;
  if ( v29 == 1 )
    goto LABEL_14;
  if ( v29 != 0 )
    goto LABEL_19;
  v30 = *(_QWORD *)(v28 + 40);
  *(_DWORD *)(v28 + 16) = -1;
  if ( v30 != 0 )
  {
    v31 = *(_QWORD *)(v30 + 136);
    if ( v31 != 0 )
    {
      ((void (__fastcall *)(__int64 *__return_ptr))System_Collections_Generic_Dictionary_int__object___GetEnumerator)(&a16);
      v32 = *(_OWORD *)&a18;
      v33 = a20;
      v34 = a28;
      a21 = *(_OWORD *)&a16;
      a22 = *(_OWORD *)&a18;
      a23 = a20;
      *(_OWORD *)(a28 + 48) = *(_OWORD *)&a16;
      *(_OWORD *)(v34 + 64) = v32;
      *(_QWORD *)(v34 + 80) = v33;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v34 + 48, 0);
      v35 = a28;
      *(_DWORD *)(a28 + 16) = -3;
      while ( 1 )
      {
        v36 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___MoveNext)(
                v35 + 48,
                M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Dictionary_byte__RemoteVoice___MoveNext__);
        v37 = a28;
        if ( (v36 & 1) == 0 )
        {
          Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__75____m__Finally1(a28);
          v43 = a28;
          *(_QWORD *)(a28 + 80) = 0;
          *(_OWORD *)(v43 + 48) = 0u;
          *(_OWORD *)(v43 + 64) = 0u;
          goto LABEL_19;
        }
        *(_OWORD *)(a28 + 88) = *(_OWORD *)(a28 + 64);
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v37 + 96, 0);
        if ( *(_QWORD *)(a28 + 96) == 0 )
        {
          v31 = ((__int64 (*)(void))unk_2D83BE0)();
          goto LABEL_22;
        }
        ((void (__fastcall *)(__int64 *__return_ptr))System_Collections_Generic_Dictionary_byte__object___GetEnumerator)(&a16);
        v38 = *(_OWORD *)&a18;
        v39 = a20;
        v40 = a28;
        a21 = *(_OWORD *)&a16;
        a22 = *(_OWORD *)&a18;
        a23 = a20;
        *(_OWORD *)(a28 + 104) = *(_OWORD *)&a16;
        *(_OWORD *)(v40 + 120) = v38;
        *(_QWORD *)(v40 + 136) = v39;
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v40 + 104, 0);
        v28 = a28;
LABEL_14:
        v41 = M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__MoveNext__;
        *(_DWORD *)(v28 + 16) = -4;
        v42 = ((__int64 (__fastcall *)(__int64, __int64))System_Collections_Generic_Dictionary_Enumerator_byte__object___MoveNext)(
                v28 + 104,
                v41);
        v31 = a28;
        if ( (v42 & 1) != 0 )
          break;
        Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__75____m__Finally2(a28);
        v35 = a28;
        *(_QWORD *)(a28 + 136) = 0;
        *(_OWORD *)(v35 + 88) = 0u;
        *(_OWORD *)(v35 + 104) = 0u;
        *(_OWORD *)(v35 + 120) = 0u;
      }
      v44 = *(_QWORD *)(a28 + 128);
      if ( v44 == 0 )
        goto LABEL_22;
      v45 = *(_BYTE *)(a28 + 120);
      v46 = *(_DWORD *)(v44 + 152);
      v47 = *(_DWORD *)(a28 + 88);
      v60 = *(_OWORD *)(v44 + 24);
      v61 = *(_OWORD *)(v44 + 40);
      v62 = *(_OWORD *)(v44 + 56);
      v48 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_RemoteVoiceInfo_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v48, 0);
      *(_DWORD *)(v48 + 64) = v46;
      *(_DWORD *)(v48 + 68) = v47;
      *(_BYTE *)(v48 + 72) = v45;
      *(_OWORD *)(v48 + 16) = v60;
      *(_OWORD *)(v48 + 32) = v61;
      *(_OWORD *)(v48 + 48) = v62;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v48 + 56, 0);
      v49 = a28;
      *(_QWORD *)(a28 + 24) = v48;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v49 + 24, v48);
      *(_DWORD *)(a28 + 16) = 1;
LABEL_19:
      v50 = a25;
      if ( a25 == 0 )
        return;
      goto LABEL_24;
    }
  }
  else
  {
    v31 = ((__int64 (*)(void))unk_2D83BE0)();
  }
LABEL_22:
  v51 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v31);
  v52 = v51;
  if ( v53 != 1 )
  {
LABEL_25:
    ((void (__fastcall *)(__int64 *))unk_2CF38BC)(&a25);
    v54 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v52);
    v55 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v54);
    Photon_Voice_RemoteVoiceInfo___ctor(v55, v56, v57, v58, v59);
    return;
  }
  v50 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v51);
  a25 = v50;
  ((void (*)(void))__cxa_end_catch)();
  if ( v50 != 0 )
  {
LABEL_24:
    ((void (__fastcall *)(__int64 **))unk_2CF3E2C)(&a26);
    v52 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v50);
    goto LABEL_25;
  }
}


// ===== VoiceClient.<get_RemoteVoiceInfos> :: private void <>m__Finally2()
// RVA 0x56DB344-0x56DB394
void __fastcall Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__75____m__Finally2(__int64 a1)
{
  if ( (unk_6E3FCDE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_byte__RemoteVoice__Dispose__);
    unk_6E3FCDE = 1;
  }
  *(_DWORD *)(a1 + 16) = -3;
  JUMPOUT(0x4ACDF8C);
}


// ===== VoiceClient.<get_RemoteVoiceInfos> :: private void <>m__Finally1()
// RVA 0x56DB394-0x56DB3E4
void __fastcall Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__75____m__Finally1(__int64 a1)
{
  if ( (unk_6E3FCDD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Dictionary_byte__RemoteVoice___Dispose__);
    unk_6E3FCDD = 1;
  }
  *(_DWORD *)(a1 + 16) = -1;
  JUMPOUT(0x4AF15F0);
}


// ===== VoiceClient.<get_RemoteVoiceInfos> :: private RemoteVoiceInfo System.Collections.Generic.IEnumerator<Photon.Voice.RemoteVoiceInfo>.get_Current()
// RVA 0x56DB3E4-0x56DB3EC
__int64 __fastcall Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__75__System_Collections_Generic_IEnumerator_Photon_Voice_RemoteVoiceInfo__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== VoiceClient.<get_RemoteVoiceInfos> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x56DB3EC-0x56DB424
__int64 Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__75__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__75_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__75__System_Collections_IEnumerator_get_Current(v3);
}


// ===== VoiceClient.<get_RemoteVoiceInfos> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x56DB424-0x56DB42C
__int64 __fastcall Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__75__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== VoiceClient.<get_RemoteVoiceInfos> :: private IEnumerator<RemoteVoiceInfo> System.Collections.Generic.IEnumerable<Photon.Voice.RemoteVoiceInfo>.GetEnumerator()
// RVA 0x56DB42C-0x56DB4D0
__int64 __fastcall Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__75__System_Collections_Generic_IEnumerable_Photon_Voice_RemoteVoiceInfo__GetEnumerator(
        __int64 a1)
{
  int v2; // w20
  __int64 v3; // x20
  int v4; // w0
  __int64 v5; // x1

  if ( (unk_6E3FCDF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__75_TypeInfo);
    unk_6E3FCDF = 1;
  }
  if ( *(_DWORD *)(a1 + 16) == -2
    && (v2 = *(_DWORD *)(a1 + 32)) == (unsigned int)((__int64 (__fastcall *)(_QWORD))System_Environment__get_CurrentManagedThreadId)(0) )
  {
    *(_DWORD *)(a1 + 16) = 0;
  }
  else
  {
    v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__75_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v3, 0);
    *(_DWORD *)(v3 + 16) = 0;
    v4 = ((__int64 (__fastcall *)(_QWORD))System_Environment__get_CurrentManagedThreadId)(0);
    v5 = *(_QWORD *)(a1 + 40);
    *(_DWORD *)(v3 + 32) = v4;
    *(_QWORD *)(v3 + 40) = v5;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v3 + 40);
    return v3;
  }
  return a1;
}


// ===== VoiceClient.<get_RemoteVoiceInfos> :: private IEnumerator System.Collections.IEnumerable.GetEnumerator()
// RVA 0x56DB4D0-0x56DB4D4
// attributes: thunk
__int64 __fastcall Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__75__System_Collections_IEnumerable_GetEnumerator(
        __int64 a1)
{
  return Photon_Voice_VoiceClient__get_RemoteVoiceInfos_d__75__System_Collections_Generic_IEnumerable_Photon_Voice_RemoteVoiceInfo__GetEnumerator(a1);
}


