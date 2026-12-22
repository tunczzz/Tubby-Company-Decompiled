// ===== Liv.Lck.Streaming.NullLckStreamer :: public LckResult<bool> IsPaused()
// RVA 0x4E59318-0x4E59374
void Liv_Lck_Streaming_NullLckStreamer__IsPaused()
{
  if ( (byte_6E38B37[1601] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__NewError__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LCK__No_valid_streamer_module_has_been_loaded__Ensure_tv_liv);
    byte_6E38B37[1601] = 1;
  }
  JUMPOUT(0x3981E5C);
}


// ===== Liv.Lck.Streaming.NullLckStreamer :: public LckCaptureState get_CurrentCaptureState()
// RVA 0x4E59374-0x4E5937C
__int64 Liv_Lck_Streaming_NullLckStreamer__get_CurrentCaptureState()
{
  return 0;
}


// ===== Liv.Lck.Streaming.NullLckStreamer :: public void .ctor()
// RVA 0x4E5937C-0x4E59384
void Liv_Lck_Streaming_NullLckStreamer___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== Liv.Lck.Streaming.NullLckStreamer :: public void Dispose()
// RVA 0x4E59384-0x4E59388
void Liv_Lck_Streaming_NullLckStreamer__Dispose()
{
  ;
}


// ===== Liv.Lck.Streaming.NullLckStreamer :: public bool get_IsStreaming()
// RVA 0x4E59388-0x4E59390
__int64 Liv_Lck_Streaming_NullLckStreamer__get_IsStreaming()
{
  return 0;
}


// ===== Liv.Lck.Streaming.NullLckStreamer :: public LckResult StartStreaming()
// RVA 0x4E59390-0x4E593D8
__int64 Liv_Lck_Streaming_NullLckStreamer__StartStreaming()
{
  if ( (byte_6E38B37[1602] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK__No_valid_streamer_module_has_been_loaded__Ensure_tv_liv);
    byte_6E38B37[1602] = 1;
  }
  return Liv_Lck_LckResult__NewError(19, StringLiteral_LCK__No_valid_streamer_module_has_been_loaded__Ensure_tv_liv, 0);
}


// ===== Liv.Lck.Streaming.NullLckStreamer :: public LckResult StopStreaming(LckService.StopReason stopReason)
// RVA 0x4E593D8-0x4E59420
__int64 Liv_Lck_Streaming_NullLckStreamer__StopStreaming()
{
  if ( (byte_6E38B37[1603] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK__No_valid_streamer_module_has_been_loaded__Ensure_tv_liv);
    byte_6E38B37[1603] = 1;
  }
  return Liv_Lck_LckResult__NewError(19, StringLiteral_LCK__No_valid_streamer_module_has_been_loaded__Ensure_tv_liv, 0);
}


// ===== Liv.Lck.Streaming.NullLckStreamer :: public LckResult<TimeSpan> GetStreamDuration()
// RVA 0x4E59420-0x4E5947C
void Liv_Lck_Streaming_NullLckStreamer__GetStreamDuration()
{
  if ( (byte_6E38B37[1604] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_TimeSpan__NewError__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK__No_valid_streamer_module_has_been_loaded__Ensure_tv_liv);
    byte_6E38B37[1604] = 1;
  }
  JUMPOUT(0x3982E4C);
}


// ===== Liv.Lck.Streaming.NullLckStreamer :: public void SetLogLevel(LogLevel logLevel)
// RVA 0x4E5947C-0x4E59480
void Liv_Lck_Streaming_NullLckStreamer__SetLogLevel()
{
  ;
}


