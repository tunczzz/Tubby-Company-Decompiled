// ===== Photon.Voice.BufferReaderPushAdapterAsyncPoolFloatToShort :: public void .ctor(IDataReader<float> reader)
// RVA 0x56D7D4C-0x56D7DD4
void __fastcall Photon_Voice_BufferReaderPushAdapterAsyncPoolFloatToShort___ctor(__int64 a1, __int64 a2)
{
  if ( (unk_6E3FCF0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_BufferReaderPushAdapterBase_float___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    unk_6E3FCF0 = 1;
  }
  ((void (__fastcall *)(__int64, __int64, _QWORD))Photon_Voice_BufferReaderPushAdapterBase_float____ctor)(
    a1,
    a2,
    M_Method_Photon_Voice_BufferReaderPushAdapterBase_float___ctor__);
  *(_QWORD *)(a1 + 24) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_float___TypeInfo, 0);
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.BufferReaderPushAdapterAsyncPoolFloatToShort :: public override void Service(LocalVoice localVoice)
// RVA 0x56DCA70-0x56DCD6C
__int64 __fastcall Photon_Voice_BufferReaderPushAdapterAsyncPoolFloatToShort__Service(__int64 a1, _QWORD *a2)
{
  int *v2; // x22
  __int64 *v3; // x25
  __int64 v6; // x9
  __int64 *v7; // x21
  __int64 v8; // x8
  __int64 v9; // x9
  int *v10; // x10
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x8
  __int64 *v14; // x21
  __int64 v15; // x0
  __int64 *i; // x23
  __int64 v17; // x8
  __int64 v18; // x24
  __int64 v19; // x9
  int *v20; // x10
  __int64 v21; // x0
  long double v22; // q0
  __int64 v23; // x8
  __int64 v24; // x9
  int *v25; // x10
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x8
  __int64 v29; // x1
  __int64 v30; // x20
  __int64 v31; // x9
  _DWORD *v32; // x10
  __int64 v33; // x0
  __int64 v35; // x0

  if ( (unk_6E3FCF1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IDataReader_float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_LocalVoiceFramed_short__PushDataAsync__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Photon_Voice_LocalVoiceFramed_short__get_BufferFactory__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_LocalVoiceFramed_short__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ObjectFactory_short____int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    unk_6E3FCF1 = 1;
  }
  if ( a2 != nullptr )
  {
    v6 = *(unsigned __int8 *)(M_Photon_Voice_LocalVoiceFramed_short__TypeInfo + 304LL);
    if ( *(unsigned __int8 *)(*a2 + 304LL) < (unsigned int)v6
      || *(_QWORD *)(*(_QWORD *)(*a2 + 200LL) + 8 * v6 - 8) != M_Photon_Voice_LocalVoiceFramed_short__TypeInfo )
    {
      v35 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(a2);
      return Photon_Voice_BufferReaderPushAdapterAsyncPoolShortToFloat___ctor(v35);
    }
    v7 = (__int64 *)a2[39];
    if ( v7 != nullptr )
    {
      v8 = *v7;
      v3 = &M_Photon_Voice_ObjectFactory_short____int__TypeInfo;
      v9 = *(unsigned __int16 *)(*v7 + 302);
      if ( *(_WORD *)(*v7 + 302) != 0 )
      {
        v10 = (int *)(*(_QWORD *)(v8 + 176) + 8LL);
        while ( *((_QWORD *)v10 - 1) != M_Photon_Voice_ObjectFactory_short____int__TypeInfo )
        {
          --v9;
          v10 += 4;
          if ( v9 == 0 )
            goto LABEL_11;
        }
        v11 = v8 + 16LL * *v10 + 312;
      }
      else
      {
LABEL_11:
        v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
                a2[39],
                M_Photon_Voice_ObjectFactory_short____int__TypeInfo,
                0);
      }
      v12 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v11)(v7, *(_QWORD *)(v11 + 8));
      v14 = (__int64 *)(a1 + 24);
      v13 = *(_QWORD *)(a1 + 24);
      if ( v13 != 0 )
      {
        v2 = (int *)v12;
        if ( v12 != 0 )
        {
          if ( *(_DWORD *)(v13 + 24) != *(_DWORD *)(v12 + 24) )
          {
            v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83A24)(M_float___TypeInfo);
            *v14 = v15;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v15);
          }
          for ( i = *(__int64 **)(a1 + 16); i != nullptr; v2 = (int *)v27 )
          {
            v17 = *i;
            v18 = *v14;
            v19 = *(unsigned __int16 *)(*i + 302);
            if ( *(_WORD *)(*i + 302) != 0 )
            {
              v20 = (int *)(*(_QWORD *)(v17 + 176) + 8LL);
              while ( *((_QWORD *)v20 - 1) != M_Photon_Voice_IDataReader_float__TypeInfo )
              {
                --v19;
                v20 += 4;
                if ( v19 == 0 )
                  goto LABEL_22;
              }
              v21 = v17 + 16LL * *v20 + 312;
            }
            else
            {
LABEL_22:
              v21 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                      i,
                      M_Photon_Voice_IDataReader_float__TypeInfo,
                      0);
            }
            if ( ((*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v21)(i, v18, *(_QWORD *)(v21 + 8)) & 1) == 0 )
              goto LABEL_35;
            if ( v2 == nullptr )
              break;
            Photon_Voice_AudioUtil__Convert(*v14, (__int64)v2, v2[6], v22);
            ((void (__fastcall *)(_QWORD *, int *, _QWORD))Photon_Voice_LocalVoiceFramed_short___PushDataAsync)(
              a2,
              v2,
              M_Method_Photon_Voice_LocalVoiceFramed_short__PushDataAsync__);
            v2 = (int *)a2[39];
            if ( v2 == nullptr )
              break;
            v23 = *(_QWORD *)v2;
            v24 = *(unsigned __int16 *)(*(_QWORD *)v2 + 302LL);
            if ( *(_WORD *)(*(_QWORD *)v2 + 302LL) != 0 )
            {
              v25 = (int *)(*(_QWORD *)(v23 + 176) + 8LL);
              while ( *((_QWORD *)v25 - 1) != M_Photon_Voice_ObjectFactory_short____int__TypeInfo )
              {
                --v24;
                v25 += 4;
                if ( v24 == 0 )
                  goto LABEL_31;
              }
              v26 = v23 + 16LL * *v25 + 312;
            }
            else
            {
LABEL_31:
              v26 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
                      a2[39],
                      M_Photon_Voice_ObjectFactory_short____int__TypeInfo,
                      0);
            }
            v27 = (*(__int64 (__fastcall **)(int *, _QWORD))v26)(v2, *(_QWORD *)(v26 + 8));
            i = *(__int64 **)(a1 + 16);
          }
        }
      }
    }
  }
  while ( 1 )
  {
    ((void (*)(void))unk_2D83BE0)();
LABEL_35:
    if ( v2 != nullptr )
    {
      a2 = (_QWORD *)a2[39];
      if ( a2 != nullptr )
        break;
    }
  }
  v28 = *a2;
  v29 = *v3;
  v30 = *((_QWORD *)v2 + 3);
  v31 = *(unsigned __int16 *)(*a2 + 302LL);
  if ( *(_WORD *)(*a2 + 302LL) != 0 )
  {
    v32 = (_DWORD *)(*(_QWORD *)(v28 + 176) + 8LL);
    while ( *((_QWORD *)v32 - 1) != v29 )
    {
      --v31;
      v32 += 4;
      if ( v31 == 0 )
        goto LABEL_41;
    }
    v33 = v28 + 16LL * (*v32 + 3) + 312;
  }
  else
  {
LABEL_41:
    v33 = ((__int64 (__fastcall *)(_QWORD *, __int64, __int64))unk_2DBCD4C)(a2, v29, 3);
  }
  return (*(__int64 (__fastcall **)(_QWORD *, int *, _QWORD, _QWORD))v33)(
           a2,
           v2,
           (unsigned int)v30,
           *(_QWORD *)(v33 + 8));
}


