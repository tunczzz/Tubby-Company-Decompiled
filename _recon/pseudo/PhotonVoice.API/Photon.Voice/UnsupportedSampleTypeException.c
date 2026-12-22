// ===== Photon.Voice.UnsupportedSampleTypeException :: public void .ctor(Type t)
// RVA 0x56DB4D4-0x56DB588
void __fastcall Photon_Voice_UnsupportedSampleTypeException___ctor(__int64 a1, __int64 a2)
{
  __int64 v3; // x21
  __int64 v4; // x1

  if ( (unk_6E3FCE0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Exception_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__unsupported_sample_type__);
    unk_6E3FCE0 = 1;
  }
  v3 = StringLiteral__PV__unsupported_sample_type__;
  if ( a2 != 0 )
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 360LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 368LL));
  else
    v4 = 0;
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v3, v4, 0);
  if ( *(_DWORD *)(M_System_Exception_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Exception_TypeInfo);
  JUMPOUT(0x522D5A0);
}


