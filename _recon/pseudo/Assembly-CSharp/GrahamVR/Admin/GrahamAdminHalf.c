// ===== GrahamVR.Admin.GrahamAdminHalf :: public static ushort FromFloat(float value)
// RVA 0x2F9CA4C-0x2F9CAB8
__int64 __fastcall GrahamVR_Admin_GrahamAdminHalf__FromFloat(float a1)
{
  __int64 result; // x0
  unsigned int v2; // w9
  unsigned int v3; // w8
  unsigned int v4; // w10
  unsigned int v5; // w8

  if ( a1 == 0.0 )
    return 0;
  v2 = (unsigned __int8)(LODWORD(a1) >> 23);
  v3 = LODWORD(a1) & 0x7FFFFF;
  v4 = v2 - 112;
  result = HIWORD(LODWORD(a1)) & 0x8000;
  if ( v2 <= 0x70 )
  {
    if ( v2 <= 0x65 )
      return result;
    v5 = (v3 | 0x800000) >> (126 - v2);
  }
  else
  {
    if ( v4 >= 0x1F )
      return (unsigned int)result | 0x7BFF;
    v5 = (v3 >> 13) | (v4 << 10);
  }
  return v5 | (unsigned int)result;
}


// ===== GrahamVR.Admin.GrahamAdminHalf :: public static float ToFloat(ushort half)
// RVA 0x2F9CC0C-0x2F9CC68
double __fastcall GrahamVR_Admin_GrahamAdminHalf__ToFloat(unsigned int a1)
{
  int v1; // w10
  unsigned int v2; // w9
  unsigned int v3; // w8
  double result; // d0
  float v5; // s2

  v1 = (a1 >> 10) & 0x1F;
  v2 = a1 & 0x3FF;
  v3 = (a1 << 16) & 0x80000000;
  if ( v1 != 0 )
  {
    LODWORD(result) = (((v2 << 13) | (v1 << 23)) + 939524096) | v3;
  }
  else if ( (a1 & 0x3FF) != 0 )
  {
    v5 = vcvts_n_f32_u32(v2, 0xAu) * 0.000061035;
    *(float *)&result = -v5;
    if ( v3 == 0 )
      *(float *)&result = v5;
  }
  else
  {
    return 0.0;
  }
  return result;
}


