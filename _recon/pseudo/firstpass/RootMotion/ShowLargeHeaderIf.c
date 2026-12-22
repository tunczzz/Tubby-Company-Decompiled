// ===== RootMotion.ShowLargeHeaderIf :: public void .ctor(string name, string propertyName, object propertyValue, object otherPropertyValue, bool indent = False, ShowIfMode mode = 1)
// RVA 0x2E903CC-0x2E90488
void __fastcall RootMotion_ShowLargeHeaderIf___ctor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        int a7)
{
  if ( (byte_6E343DF[66] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_white);
    byte_6E343DF[66] = 1;
  }
  *(_QWORD *)(a1 + 64) = StringLiteral_white;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
  RootMotion_ShowIfAttribute___ctor(a1, a3, a4, a5, a6 & 1, a7);
  *(_QWORD *)(a1 + 56) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, a2);
  *(_QWORD *)(a1 + 64) = StringLiteral_white;
  JUMPOUT(0x2D838E4);
}


// ===== RootMotion.ShowLargeHeaderIf :: public void .ctor(string name, string color, string propertyName, object propertyValue, object otherPropertyValue, bool indent = False, ShowIfMode mode = 1)
// RVA 0x2E90488-0x2E90550
void __fastcall RootMotion_ShowLargeHeaderIf___ctor_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        int a8)
{
  if ( (byte_6E343DF[67] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_white);
    byte_6E343DF[67] = 1;
  }
  *(_QWORD *)(a1 + 64) = StringLiteral_white;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
  RootMotion_ShowIfAttribute___ctor(a1, a4, a5, a6, a7 & 1, a8);
  *(_QWORD *)(a1 + 56) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, a2);
  *(_QWORD *)(a1 + 64) = a3;
  JUMPOUT(0x2D838E4);
}


