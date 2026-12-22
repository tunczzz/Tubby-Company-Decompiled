// ===== Photon.Voice.BufferReaderPushAdapterBase<T> :: public void .ctor(IDataReader<T> reader)   [BufferReaderPushAdapterBase<short>..ctor]
// RVA 0x44E2F70-0x44E2FA0
void __fastcall Photon_Voice_BufferReaderPushAdapterBase_short____ctor(__int64 a1, __int64 a2)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.BufferReaderPushAdapterBase<T> :: public void Dispose()   [BufferReaderPushAdapterBase<short>.Dispose]
// RVA 0x44E2FA0-0x44E3040
__int64 __fastcall Photon_Voice_BufferReaderPushAdapterBase_short___Dispose(__int64 a1)
{
  __int64 *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x9
  int *v5; // x10
  __int64 v6; // x0

  if ( (unk_6E3786B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    unk_6E3786B = 1;
  }
  v2 = *(__int64 **)(a1 + 16);
  if ( v2 == nullptr )
  {
    ((void (*)(void))unk_2D83BE0)();
    JUMPOUT(0x44E3040);
  }
  v3 = *v2;
  v4 = *(unsigned __int16 *)(*v2 + 302);
  if ( *(_WORD *)(*v2 + 302) != 0 )
  {
    v5 = (int *)(*(_QWORD *)(v3 + 176) + 8LL);
    while ( *((_QWORD *)v5 - 1) != M_System_IDisposable_TypeInfo )
    {
      --v4;
      v5 += 4;
      if ( v4 == 0 )
        goto LABEL_8;
    }
    v6 = v3 + 16LL * *v5 + 312;
  }
  else
  {
LABEL_8:
    v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v2, M_System_IDisposable_TypeInfo, 0);
  }
  return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8));
}


