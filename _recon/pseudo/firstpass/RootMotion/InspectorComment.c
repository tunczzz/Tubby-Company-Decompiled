// ===== RootMotion.InspectorComment :: public void .ctor(string name)
// RVA 0x2E8F114-0x2E8F19C
void __fastcall RootMotion_InspectorComment___ctor(__int64 a1, __int64 a2)
{
  if ( (byte_6E343DF[61] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_white);
    byte_6E343DF[61] = 1;
  }
  *(_QWORD *)(a1 + 32) = StringLiteral_white;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_PropertyAttribute___ctor)(a1, 0);
  *(_QWORD *)(a1 + 24) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, a2);
  *(_QWORD *)(a1 + 32) = StringLiteral_white;
  JUMPOUT(0x2D838E4);
}


// ===== RootMotion.InspectorComment :: public void .ctor(string name, string color)
// RVA 0x2E8F19C-0x2E8F228
void __fastcall RootMotion_InspectorComment___ctor_0(__int64 a1, __int64 a2, __int64 a3)
{
  if ( (byte_6E343DF[62] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_white);
    byte_6E343DF[62] = 1;
  }
  *(_QWORD *)(a1 + 32) = StringLiteral_white;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_PropertyAttribute___ctor)(a1, 0);
  *(_QWORD *)(a1 + 24) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, a2);
  *(_QWORD *)(a1 + 32) = a3;
  JUMPOUT(0x2D838E4);
}


