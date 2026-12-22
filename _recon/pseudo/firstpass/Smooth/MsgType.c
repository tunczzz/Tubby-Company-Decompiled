// ===== Smooth.MsgType :: public void .ctor()
// RVA 0x2E7ABF4-0x2E7ABFC
void Smooth_MsgType___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== Smooth.MsgType :: private static void .cctor()
// RVA 0x2E7ABFC-0x2E7AC4C
__int64 Smooth_MsgType___cctor()
{
  __int64 result; // x0

  if ( (unk_6E343AD & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Smooth_MsgType_TypeInfo);
    unk_6E343AD = 1;
  }
  **(_DWORD **)(M_Smooth_MsgType_TypeInfo + 184LL) = 2147385341;
  return result;
}


