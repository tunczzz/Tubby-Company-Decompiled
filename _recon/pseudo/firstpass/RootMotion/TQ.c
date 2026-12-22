// ===== RootMotion.TQ :: public void .ctor()
// RVA 0x2E83410-0x2E83418
void RootMotion_TQ___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== RootMotion.TQ :: public void .ctor(Vector3 translation, Quaternion rotation)
// RVA 0x2E83418-0x2E8347C
__int64 __fastcall RootMotion_TQ___ctor_0(
        float *a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(float *, _QWORD))System_Object___ctor)(a1, 0);
  a1[4] = a2;
  a1[5] = a3;
  a1[6] = a4;
  a1[7] = a5;
  a1[8] = a6;
  a1[9] = a7;
  a1[10] = a8;
  return result;
}


