// ===== RootMotion.ShowRangeIfAttribute :: public float get_min()
// RVA 0x2E90384-0x2E9038C
float __fastcall RootMotion_ShowRangeIfAttribute__get_min(__int64 a1)
{
  return *(float *)(a1 + 56);
}


// ===== RootMotion.ShowRangeIfAttribute :: private void set_min(float value)
// RVA 0x2E9038C-0x2E90394
__int64 __fastcall RootMotion_ShowRangeIfAttribute__set_min(__int64 result, float a2)
{
  *(float *)(result + 56) = a2;
  return result;
}


// ===== RootMotion.ShowRangeIfAttribute :: public float get_max()
// RVA 0x2E90394-0x2E9039C
float __fastcall RootMotion_ShowRangeIfAttribute__get_max(__int64 a1)
{
  return *(float *)(a1 + 60);
}


// ===== RootMotion.ShowRangeIfAttribute :: private void set_max(float value)
// RVA 0x2E9039C-0x2E903A4
__int64 __fastcall RootMotion_ShowRangeIfAttribute__set_max(__int64 result, float a2)
{
  *(float *)(result + 60) = a2;
  return result;
}


// ===== RootMotion.ShowRangeIfAttribute :: public void .ctor(float min, float max, string propertyName, object propertyValue, object otherPropertyValue, bool indent = False, ShowIfMode mode = 1)
// RVA 0x2E903A4-0x2E903CC
__int64 __fastcall RootMotion_ShowRangeIfAttribute___ctor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        int a6,
        float a7,
        float a8)
{
  __int64 result; // x0

  result = RootMotion_ShowIfAttribute___ctor(a1, a2, a3, a4, a5, a6);
  *(float *)(a1 + 56) = a7;
  *(float *)(a1 + 60) = a8;
  return result;
}


