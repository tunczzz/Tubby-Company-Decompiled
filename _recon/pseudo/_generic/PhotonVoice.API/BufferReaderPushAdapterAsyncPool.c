// ===== Photon.Voice.BufferReaderPushAdapterAsyncPool<T> :: public void .ctor(IDataReader<T> reader)   [BufferReaderPushAdapterAsyncPool<short>..ctor]
// RVA 0x44E2648-0x44E2678
void __fastcall Photon_Voice_BufferReaderPushAdapterAsyncPool_short____ctor(__int64 a1, __int64 a2)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.BufferReaderPushAdapterAsyncPool<T> :: public override void Service(LocalVoice localVoice)   [BufferReaderPushAdapterAsyncPool<short>.Service]
// RVA 0x44E2678-0x44E2934
__int64 __fastcall Photon_Voice_BufferReaderPushAdapterAsyncPool_short___Service(__int64 a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v3; // x22
  __int64 v6; // x21
  __int64 v7; // x1
  __int64 v8; // x9
  __int64 v9; // x1
  __int64 v10; // x8
  __int64 v11; // x9
  int *v12; // x10
  __int64 v13; // x0
  __int64 *v14; // x23
  __int64 v15; // x1
  __int64 v16; // x8
  __int64 v17; // x9
  int *v18; // x10
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x1
  __int64 v22; // x8
  __int64 v23; // x9
  int *v24; // x10
  __int64 v25; // x0
  __int64 v26; // x1
  __int64 v27; // x8
  __int64 v28; // x20
  __int64 v29; // x9
  _DWORD *v30; // x10
  __int64 v31; // x0

  v6 = a1;
  v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 24LL);
  if ( (*(_WORD *)(v7 + 309) & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 24LL));
    v7 = a1;
  }
  if ( a2 != nullptr )
  {
    v8 = *(unsigned __int8 *)(v7 + 304);
    if ( *(unsigned __int8 *)(*a2 + 304LL) < (unsigned int)v8
      || *(_QWORD *)(*(_QWORD *)(*a2 + 200LL) + 8 * v8 - 8) != v7 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83F60)(a2);
      JUMPOUT(0x44E2934);
    }
    v3 = (_QWORD *)a2[39];
    if ( v3 != nullptr )
    {
      v9 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 40LL);
      if ( (*(_WORD *)(v9 + 309) & 1) == 0 )
        v9 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 40LL));
      v10 = *v3;
      v11 = *(unsigned __int16 *)(*v3 + 302LL);
      if ( *(_WORD *)(*v3 + 302LL) != 0 )
      {
        v12 = (int *)(*(_QWORD *)(v10 + 176) + 8LL);
        while ( *((_QWORD *)v12 - 1) != v9 )
        {
          --v11;
          v12 += 4;
          if ( v11 == 0 )
            goto LABEL_13;
        }
        v13 = v10 + 16LL * *v12 + 312;
      }
      else
      {
LABEL_13:
        v13 = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD))unk_2DBCD4C)(v3, v9, 0);
      }
      a1 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))v13)(v3, *(_QWORD *)(v13 + 8));
      v14 = *(__int64 **)(v6 + 16);
      if ( v14 != nullptr )
      {
        v3 = (_QWORD *)a1;
        do
        {
          v15 = **(_QWORD **)(*(_QWORD *)(a3 + 32) + 192LL);
          if ( (*(_WORD *)(v15 + 309) & 1) == 0 )
            v15 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(**(_QWORD **)(*(_QWORD *)(a3 + 32) + 192LL));
          v16 = *v14;
          v17 = *(unsigned __int16 *)(*v14 + 302);
          if ( *(_WORD *)(*v14 + 302) != 0 )
          {
            v18 = (int *)(*(_QWORD *)(v16 + 176) + 8LL);
            while ( *((_QWORD *)v18 - 1) != v15 )
            {
              --v17;
              v18 += 4;
              if ( v17 == 0 )
                goto LABEL_23;
            }
            v19 = v16 + 16LL * *v18 + 312;
          }
          else
          {
LABEL_23:
            v19 = ((__int64 (__fastcall *)(__int64 *, __int64, _QWORD))unk_2DBCD4C)(v14, v15, 0);
          }
          a1 = (*(__int64 (__fastcall **)(__int64 *, _QWORD *, _QWORD))v19)(v14, v3, *(_QWORD *)(v19 + 8));
          v20 = *(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL);
          if ( (a1 & 1) == 0 )
            goto LABEL_37;
          a1 = Photon_Voice_LocalVoiceFramed_short___PushDataAsync(a2, v3, *(_QWORD *)(v20 + 64));
          v3 = (_QWORD *)a2[39];
          if ( v3 == nullptr )
            break;
          v21 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 40LL);
          if ( (*(_WORD *)(v21 + 309) & 1) == 0 )
            v21 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL)
                                                                          + 40LL));
          v22 = *v3;
          v23 = *(unsigned __int16 *)(*v3 + 302LL);
          if ( *(_WORD *)(*v3 + 302LL) != 0 )
          {
            v24 = (int *)(*(_QWORD *)(v22 + 176) + 8LL);
            while ( *((_QWORD *)v24 - 1) != v21 )
            {
              --v23;
              v24 += 4;
              if ( v23 == 0 )
                goto LABEL_33;
            }
            v25 = v22 + 16LL * *v24 + 312;
          }
          else
          {
LABEL_33:
            v25 = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD))unk_2DBCD4C)(v3, v21, 0);
          }
          a1 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))v25)(v3, *(_QWORD *)(v25 + 8));
          v14 = *(__int64 **)(v6 + 16);
          v3 = (_QWORD *)a1;
        }
        while ( v14 != nullptr );
      }
    }
  }
  while ( 1 )
  {
    a1 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(a1, v7);
LABEL_37:
    if ( v3 != nullptr )
    {
      a2 = (_QWORD *)a2[39];
      if ( a2 != nullptr )
        break;
    }
  }
  v26 = *(_QWORD *)(v20 + 40);
  if ( (*(_WORD *)(v26 + 309) & 1) == 0 )
    v26 = ((__int64 (__fastcall *)(__int64))unk_2DBCA18)(v26);
  v27 = *a2;
  v28 = v3[3];
  v29 = *(unsigned __int16 *)(*a2 + 302LL);
  if ( *(_WORD *)(*a2 + 302LL) != 0 )
  {
    v30 = (_DWORD *)(*(_QWORD *)(v27 + 176) + 8LL);
    while ( *((_QWORD *)v30 - 1) != v26 )
    {
      --v29;
      v30 += 4;
      if ( v29 == 0 )
        goto LABEL_45;
    }
    v31 = v27 + 16LL * (*v30 + 3) + 312;
  }
  else
  {
LABEL_45:
    v31 = ((__int64 (__fastcall *)(_QWORD *, __int64, __int64))unk_2DBCD4C)(a2, v26, 3);
  }
  return (*(__int64 (__fastcall **)(_QWORD *, _QWORD *, _QWORD, _QWORD))v31)(
           a2,
           v3,
           (unsigned int)v28,
           *(_QWORD *)(v31 + 8));
}


