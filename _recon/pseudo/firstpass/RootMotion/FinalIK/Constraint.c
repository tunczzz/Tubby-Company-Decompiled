// ===== RootMotion.FinalIK.Constraint :: public bool get_isValid()
// RVA 0x2E96040-0x2E960A0
void RootMotion_FinalIK_Constraint__get_isValid()
{
  if ( (byte_6E343DF[92] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[92] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62F1388);
}


// ===== RootMotion.FinalIK.Constraint :: protected void .ctor()
// RVA 0x2E960A0-0x2E960A8
void RootMotion_FinalIK_Constraint___ctor()
{
  JUMPOUT(0x5238978);
}


