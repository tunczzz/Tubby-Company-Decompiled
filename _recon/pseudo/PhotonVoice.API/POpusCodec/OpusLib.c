// ===== POpusCodec.OpusLib :: public static string get_Version()
// RVA 0x56C4D10-0x56C4DC4
__int64 POpusCodec_OpusLib__get_Version()
{
  __int64 version_string; // x19
  __int64 v1; // x0
  __int64 v2; // x19

  if ( (unk_6E3FBAF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_InteropServices_Marshal_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___51);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E3FBAF = 1;
  }
  version_string = POpusCodec_Wrapper__opus_get_version_string();
  if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Runtime_InteropServices_Marshal_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Runtime_InteropServices_Marshal__PtrToStringAnsi)(
         version_string,
         0);
  if ( v1 == 0
    || (v2 = v1,
        (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v1, StringLiteral_, 0) & 1) != 0) )
  {
    v2 = StringLiteral___51;
  }
  if ( v2 != 0 )
    return v2;
  else
    return StringLiteral_;
}


