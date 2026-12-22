// ===== Photon.Realtime.ErrorInfo :: public void .ctor(EventData eventData)
// RVA 0x5660810-0x5660888
__int64 __fastcall Photon_Realtime_ErrorInfo___ctor(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x3
  __int64 v6; // x4
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7
  _QWORD *Item; // x0
  _QWORD *v11; // x9
  __int64 v12; // x0

  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  if ( a2 != 0 )
  {
    Item = (_QWORD *)ExitGames_Client_Photon_EventData__get_Item(a2, 218, 0, v5, v6, v7, v8, v9);
    if ( Item != nullptr )
    {
      if ( *Item == unk_6E4F698 )
        v11 = Item;
      else
        v11 = nullptr;
      *(_QWORD *)(a1 + 16) = v11;
    }
    else
    {
      *(_QWORD *)(a1 + 16) = 0;
    }
    JUMPOUT(0x2D838E4);
  }
  v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
  return Photon_Realtime_ErrorInfoCallbacksContainer__OnErrorInfo(v12);
}


// ===== Photon.Realtime.ErrorInfo :: public override string ToString()
// RVA 0x56613F0-0x566143C
void Photon_Realtime_ErrorInfo__ToString()
{
  if ( (unk_6E3F7A5 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_ErrorInfo___0_);
    unk_6E3F7A5 = 1;
  }
  JUMPOUT(0x505D854);
}


