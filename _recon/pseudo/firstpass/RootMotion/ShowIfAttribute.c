// ===== RootMotion.ShowIfAttribute :: public string get_propName()
// RVA 0x2E902B8-0x2E902C0
__int64 __fastcall RootMotion_ShowIfAttribute__get_propName(__int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== RootMotion.ShowIfAttribute :: protected void set_propName(string value)
// RVA 0x2E902C0-0x2E902C8
void __fastcall RootMotion_ShowIfAttribute__set_propName(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 24) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== RootMotion.ShowIfAttribute :: public object get_propValue()
// RVA 0x2E902C8-0x2E902D0
__int64 __fastcall RootMotion_ShowIfAttribute__get_propValue(__int64 a1)
{
  return *(_QWORD *)(a1 + 32);
}


// ===== RootMotion.ShowIfAttribute :: protected void set_propValue(object value)
// RVA 0x2E902D0-0x2E902D8
void __fastcall RootMotion_ShowIfAttribute__set_propValue(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 32) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== RootMotion.ShowIfAttribute :: public object get_otherPropValue()
// RVA 0x2E902D8-0x2E902E0
__int64 __fastcall RootMotion_ShowIfAttribute__get_otherPropValue(__int64 a1)
{
  return *(_QWORD *)(a1 + 40);
}


// ===== RootMotion.ShowIfAttribute :: protected void set_otherPropValue(object value)
// RVA 0x2E902E0-0x2E902E8
void __fastcall RootMotion_ShowIfAttribute__set_otherPropValue(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 40) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== RootMotion.ShowIfAttribute :: public bool get_indent()
// RVA 0x2E902E8-0x2E902F0
__int64 __fastcall RootMotion_ShowIfAttribute__get_indent(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 48);
}


// ===== RootMotion.ShowIfAttribute :: private void set_indent(bool value)
// RVA 0x2E902F0-0x2E902F8
__int64 __fastcall RootMotion_ShowIfAttribute__set_indent(__int64 result, char a2)
{
  *(_BYTE *)(result + 48) = a2;
  return result;
}


// ===== RootMotion.ShowIfAttribute :: public ShowIfMode get_mode()
// RVA 0x2E902F8-0x2E90300
__int64 __fastcall RootMotion_ShowIfAttribute__get_mode(__int64 a1)
{
  return *(unsigned int *)(a1 + 52);
}


// ===== RootMotion.ShowIfAttribute :: protected void set_mode(ShowIfMode value)
// RVA 0x2E90300-0x2E90308
__int64 __fastcall RootMotion_ShowIfAttribute__set_mode(__int64 result, int a2)
{
  *(_DWORD *)(result + 52) = a2;
  return result;
}


// ===== RootMotion.ShowIfAttribute :: public void .ctor(string propertyName, object propertyValue, object otherPropertyValue, bool indent = False, ShowIfMode mode = 1)
// RVA 0x2E90308-0x2E90384
__int64 __fastcall RootMotion_ShowIfAttribute___ctor(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, int a6)
{
  __int64 v11; // x24
  __int64 result; // x0

  v11 = a1;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_PropertyAttribute___ctor)(a1, 0);
  *(_QWORD *)(v11 + 24) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 24, a2);
  *(_QWORD *)(v11 + 32) = a3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 32, a3);
  *(_QWORD *)(v11 + 40) = a4;
  v11 += 40;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v11, a4);
  *(_BYTE *)(v11 + 8) = a5;
  *(_DWORD *)(v11 + 12) = a6;
  return result;
}


