// ===== Liv.Lck.LckEvents :: public void .ctor()
// RVA 0x4E1AA6C-0x4E1AA74
void Liv_Lck_LckEvents___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== LckEvents.EncoderStartedEvent :: public LckResult get_Result()
// RVA 0x4E1AA74-0x4E1AA7C
__int64 __fastcall Liv_Lck_LckEvents_EncoderStartedEvent__get_Result(__int64 a1)
{
  return *(_QWORD *)a1;
}


// ===== LckEvents.EncoderStartedEvent :: public void .ctor(LckResult result)
// RVA 0x4E1AA7C-0x4E1AA84
void __fastcall Liv_Lck_LckEvents_EncoderStartedEvent___ctor(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  JUMPOUT(0x2D838E4);
}


// ===== LckEvents.EncoderStoppedEvent :: public LckResult get_Result()
// RVA 0x4E1AA84-0x4E1AA8C
__int64 __fastcall Liv_Lck_LckEvents_EncoderStoppedEvent__get_Result(__int64 a1)
{
  return *(_QWORD *)a1;
}


// ===== LckEvents.EncoderStoppedEvent :: public void .ctor(LckResult result)
// RVA 0x4E1AA8C-0x4E1AA94
void __fastcall Liv_Lck_LckEvents_EncoderStoppedEvent___ctor(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  JUMPOUT(0x2D838E4);
}


// ===== LckEvents.RecordingStartedEvent :: public LckResult get_Result()
// RVA 0x4E1AA94-0x4E1AA9C
__int64 __fastcall Liv_Lck_LckEvents_RecordingStartedEvent__get_Result(__int64 a1)
{
  return *(_QWORD *)a1;
}


// ===== LckEvents.RecordingStartedEvent :: public void .ctor(LckResult result)
// RVA 0x4E1AA9C-0x4E1AAA4
void __fastcall Liv_Lck_LckEvents_RecordingStartedEvent___ctor(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  JUMPOUT(0x2D838E4);
}


// ===== LckEvents.RecordingPausedEvent :: public LckResult get_Result()
// RVA 0x4E1AAA4-0x4E1AAAC
__int64 __fastcall Liv_Lck_LckEvents_RecordingPausedEvent__get_Result(__int64 a1)
{
  return *(_QWORD *)a1;
}


// ===== LckEvents.RecordingPausedEvent :: public void .ctor(LckResult result)
// RVA 0x4E1AAAC-0x4E1AAB4
void __fastcall Liv_Lck_LckEvents_RecordingPausedEvent___ctor(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  JUMPOUT(0x2D838E4);
}


// ===== LckEvents.RecordingResumedEvent :: public LckResult get_Result()
// RVA 0x4E1AAB4-0x4E1AABC
__int64 __fastcall Liv_Lck_LckEvents_RecordingResumedEvent__get_Result(__int64 a1)
{
  return *(_QWORD *)a1;
}


// ===== LckEvents.RecordingResumedEvent :: public void .ctor(LckResult result)
// RVA 0x4E1AABC-0x4E1AAC4
void __fastcall Liv_Lck_LckEvents_RecordingResumedEvent___ctor(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  JUMPOUT(0x2D838E4);
}


// ===== LckEvents.RecordingStoppedEvent :: public LckResult get_Result()
// RVA 0x4E1AAC4-0x4E1AACC
__int64 __fastcall Liv_Lck_LckEvents_RecordingStoppedEvent__get_Result(__int64 a1)
{
  return *(_QWORD *)a1;
}


// ===== LckEvents.RecordingStoppedEvent :: public void .ctor(LckResult result)
// RVA 0x4E1AACC-0x4E1AAD4
void __fastcall Liv_Lck_LckEvents_RecordingStoppedEvent___ctor(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  JUMPOUT(0x2D838E4);
}


// ===== LckEvents.RecordingSavedEvent :: public LckResult<RecordingData> get_SaveResult()
// RVA 0x4E1AAD4-0x4E1AADC
__int64 __fastcall Liv_Lck_LckEvents_RecordingSavedEvent__get_SaveResult(__int64 a1)
{
  return *(_QWORD *)a1;
}


// ===== LckEvents.RecordingSavedEvent :: public LckResult<RecordingData> get_Result()
// RVA 0x4E1AADC-0x4E1AAE4
__int64 __fastcall Liv_Lck_LckEvents_RecordingSavedEvent__get_Result(__int64 a1)
{
  return *(_QWORD *)a1;
}


// ===== LckEvents.RecordingSavedEvent :: public void .ctor(LckResult<RecordingData> saveResult)
// RVA 0x4E1AAE4-0x4E1AAEC
void __fastcall Liv_Lck_LckEvents_RecordingSavedEvent___ctor(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  JUMPOUT(0x2D838E4);
}


// ===== LckEvents.EchoSavedEvent :: public LckResult<RecordingData> get_SaveResult()
// RVA 0x4E1AAEC-0x4E1AAF4
__int64 __fastcall Liv_Lck_LckEvents_EchoSavedEvent__get_SaveResult(__int64 a1)
{
  return *(_QWORD *)a1;
}


// ===== LckEvents.EchoSavedEvent :: public LckResult<RecordingData> get_Result()
// RVA 0x4E1AAF4-0x4E1AAFC
__int64 __fastcall Liv_Lck_LckEvents_EchoSavedEvent__get_Result(__int64 a1)
{
  return *(_QWORD *)a1;
}


// ===== LckEvents.EchoSavedEvent :: public void .ctor(LckResult<RecordingData> saveResult)
// RVA 0x4E1AAFC-0x4E1AB04
void __fastcall Liv_Lck_LckEvents_EchoSavedEvent___ctor(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  JUMPOUT(0x2D838E4);
}


// ===== LckEvents.EchoEnabledEvent :: public LckResult get_Result()
// RVA 0x4E1AB04-0x4E1AB0C
__int64 __fastcall Liv_Lck_LckEvents_EchoEnabledEvent__get_Result(__int64 a1)
{
  return *(_QWORD *)a1;
}


// ===== LckEvents.EchoEnabledEvent :: public void .ctor(LckResult result)
// RVA 0x4E1AB0C-0x4E1AB14
void __fastcall Liv_Lck_LckEvents_EchoEnabledEvent___ctor(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  JUMPOUT(0x2D838E4);
}


// ===== LckEvents.EchoDisabledEvent :: public LckResult get_Result()
// RVA 0x4E1AB14-0x4E1AB1C
__int64 __fastcall Liv_Lck_LckEvents_EchoDisabledEvent__get_Result(__int64 a1)
{
  return *(_QWORD *)a1;
}


// ===== LckEvents.EchoDisabledEvent :: public EchoDisableReason get_Reason()
// RVA 0x4E1AB1C-0x4E1AB24
__int64 __fastcall Liv_Lck_LckEvents_EchoDisabledEvent__get_Reason(__int64 a1)
{
  return *(unsigned int *)(a1 + 8);
}


// ===== LckEvents.EchoDisabledEvent :: public void .ctor(LckResult result, EchoDisableReason reason = 0)
// RVA 0x4E1AB24-0x4E1AB4C
__int64 __fastcall Liv_Lck_LckEvents_EchoDisabledEvent___ctor(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // x0

  *(_QWORD *)a1 = a2;
  result = ((__int64 (*)(void))unk_2D838E4)();
  *(_DWORD *)(a1 + 8) = a3;
  return result;
}


// ===== LckEvents.StreamingStartedEvent :: public LckResult get_Result()
// RVA 0x4E1AB4C-0x4E1AB54
__int64 __fastcall Liv_Lck_LckEvents_StreamingStartedEvent__get_Result(__int64 a1)
{
  return *(_QWORD *)a1;
}


// ===== LckEvents.StreamingStartedEvent :: public void .ctor(LckResult result)
// RVA 0x4E1AB54-0x4E1AB5C
void __fastcall Liv_Lck_LckEvents_StreamingStartedEvent___ctor(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  JUMPOUT(0x2D838E4);
}


// ===== LckEvents.StreamingStoppedEvent :: public LckResult get_Result()
// RVA 0x4E1AB5C-0x4E1AB64
__int64 __fastcall Liv_Lck_LckEvents_StreamingStoppedEvent__get_Result(__int64 a1)
{
  return *(_QWORD *)a1;
}


// ===== LckEvents.StreamingStoppedEvent :: public void .ctor(LckResult result)
// RVA 0x4E1AB64-0x4E1AB6C
void __fastcall Liv_Lck_LckEvents_StreamingStoppedEvent___ctor(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  JUMPOUT(0x2D838E4);
}


// ===== LckEvents.PhotoCaptureSavedEvent :: public LckResult get_Result()
// RVA 0x4E1AB6C-0x4E1AB74
__int64 __fastcall Liv_Lck_LckEvents_PhotoCaptureSavedEvent__get_Result(__int64 a1)
{
  return *(_QWORD *)a1;
}


// ===== LckEvents.PhotoCaptureSavedEvent :: public void .ctor(LckResult result)
// RVA 0x4E1AB74-0x4E1AB7C
void __fastcall Liv_Lck_LckEvents_PhotoCaptureSavedEvent___ctor(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  JUMPOUT(0x2D838E4);
}


// ===== LckEvents.LowStorageSpaceDetectedEvent :: public LckResult get_Result()
// RVA 0x4E1AB7C-0x4E1AB84
__int64 __fastcall Liv_Lck_LckEvents_LowStorageSpaceDetectedEvent__get_Result(__int64 a1)
{
  return *(_QWORD *)a1;
}


// ===== LckEvents.LowStorageSpaceDetectedEvent :: public void .ctor(LckResult result)
// RVA 0x4E1AB84-0x4E1AB8C
void __fastcall Liv_Lck_LckEvents_LowStorageSpaceDetectedEvent___ctor(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  JUMPOUT(0x2D838E4);
}


// ===== LckEvents.ActiveCameraChangedEvent :: public LckResult<ILckCamera> get_CameraResult()
// RVA 0x4E1AB8C-0x4E1AB94
__int64 __fastcall Liv_Lck_LckEvents_ActiveCameraChangedEvent__get_CameraResult(__int64 a1)
{
  return *(_QWORD *)a1;
}


// ===== LckEvents.ActiveCameraChangedEvent :: public LckResult<ILckCamera> get_Result()
// RVA 0x4E1AB94-0x4E1AB9C
__int64 __fastcall Liv_Lck_LckEvents_ActiveCameraChangedEvent__get_Result(__int64 a1)
{
  return *(_QWORD *)a1;
}


// ===== LckEvents.ActiveCameraChangedEvent :: public void .ctor(LckResult<ILckCamera> cameraResult)
// RVA 0x4E1AB9C-0x4E1ABA4
void __fastcall Liv_Lck_LckEvents_ActiveCameraChangedEvent___ctor(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  JUMPOUT(0x2D838E4);
}


// ===== LckEvents.ActiveCameraTrackTextureChangedEvent :: public LckResult<RenderTexture> get_CameraTrackTextureResult()
// RVA 0x4E1ABA4-0x4E1ABAC
__int64 __fastcall Liv_Lck_LckEvents_ActiveCameraTrackTextureChangedEvent__get_CameraTrackTextureResult(__int64 a1)
{
  return *(_QWORD *)a1;
}


// ===== LckEvents.ActiveCameraTrackTextureChangedEvent :: public LckResult<RenderTexture> get_Result()
// RVA 0x4E1ABAC-0x4E1ABB4
__int64 __fastcall Liv_Lck_LckEvents_ActiveCameraTrackTextureChangedEvent__get_Result(__int64 a1)
{
  return *(_QWORD *)a1;
}


// ===== LckEvents.ActiveCameraTrackTextureChangedEvent :: public void .ctor(LckResult<RenderTexture> cameraTrackTextureResult)
// RVA 0x4E1ABB4-0x4E1ABBC
void __fastcall Liv_Lck_LckEvents_ActiveCameraTrackTextureChangedEvent___ctor(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  JUMPOUT(0x2D838E4);
}


// ===== LckEvents.CameraResolutionChangedEvent :: public LckResult<CameraResolutionDescriptor> get_Result()
// RVA 0x4E1ABBC-0x4E1ABC4
__int64 __fastcall Liv_Lck_LckEvents_CameraResolutionChangedEvent__get_Result(__int64 a1)
{
  return *(_QWORD *)a1;
}


// ===== LckEvents.CameraResolutionChangedEvent :: public void .ctor(LckResult<CameraResolutionDescriptor> cameraResult)
// RVA 0x4E1ABC4-0x4E1ABCC
void __fastcall Liv_Lck_LckEvents_CameraResolutionChangedEvent___ctor(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  JUMPOUT(0x2D838E4);
}


// ===== LckEvents.CameraFramerateChangedEvent :: public LckResult<uint> get_Result()
// RVA 0x4E1ABCC-0x4E1ABD4
__int64 __fastcall Liv_Lck_LckEvents_CameraFramerateChangedEvent__get_Result(__int64 a1)
{
  return *(_QWORD *)a1;
}


// ===== LckEvents.CameraFramerateChangedEvent :: public void .ctor(LckResult<uint> result)
// RVA 0x4E1ABD4-0x4E1ABDC
void __fastcall Liv_Lck_LckEvents_CameraFramerateChangedEvent___ctor(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  JUMPOUT(0x2D838E4);
}


// ===== LckEvents.CaptureErrorEvent :: public LckCaptureError get_Error()
// RVA 0x4E1ABDC-0x4E1ABE8
__int64 __fastcall Liv_Lck_LckEvents_CaptureErrorEvent__get_Error(__int64 a1)
{
  return *(_QWORD *)a1;
}


// ===== LckEvents.CaptureErrorEvent :: public void .ctor(LckCaptureError error)
// RVA 0x4E1ABE8-0x4E1ABF8
void __fastcall Liv_Lck_LckEvents_CaptureErrorEvent___ctor(_QWORD *a1, __int64 a2, __int64 a3)
{
  *a1 = a2;
  a1[1] = a3;
  JUMPOUT(0x2D838E4);
}


