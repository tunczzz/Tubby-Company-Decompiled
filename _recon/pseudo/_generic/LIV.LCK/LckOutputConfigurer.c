// ===== Liv.Lck.LckOutputConfigurer :: private static LckResult<T> NewUnknownCaptureTypeError<T>()   [LckOutputConfigurer.NewUnknownCaptureTypeError<CameraTrackDescriptor>]
// RVA 0x35379F4-0x3537A40
void __fastcall Liv_Lck_LckOutputConfigurer__NewUnknownCaptureTypeError_CameraTrackDescriptor_(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 56) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Unknown_capture_type);
    if ( *(_QWORD *)(a1 + 56) == 0 )
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a1);
  }
  JUMPOUT(0x3982270);
}


