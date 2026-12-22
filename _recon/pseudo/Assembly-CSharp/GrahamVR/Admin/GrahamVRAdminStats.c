// ===== GrahamVR.Admin.GrahamVRAdminStats :: public Color FpsColor(GrahamVRAdminStyle style)
// RVA 0x2FA47D4-0x2FA4868
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminStats__FpsColor(__int64 result, __int64 a2)
{
  float v2; // s0
  float v3; // s1
  __int64 v4; // x0
  float *v5; // x1
  float *v6; // x2
  __int64 v7; // x3
  __int64 v8; // x4
  __int64 v9; // x5
  __int64 v10; // x6
  __int64 v11; // x7
  float v12; // s0
  float v13; // s1
  float v14; // s2
  float v15; // s3
  float v16; // s4

  v2 = *(float *)(result + 60);
  v3 = *(float *)(result + 48);
  if ( v3 < (float)(v2 * 0.95) )
  {
    if ( v3 >= (float)(v2 * 0.8) )
    {
      if ( a2 != 0 )
        return result;
    }
    else if ( a2 != 0 )
    {
      return result;
    }
LABEL_8:
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminHud__Row(v4, v5, v6, v12, v13, v14, v15, v16, v7, v8, v9, v10, v11);
  }
  if ( a2 == 0 )
    goto LABEL_8;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminStats :: public void .ctor()
// RVA 0x2FAAF08-0x2FAAF78
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminStats___ctor(__int64 a1)
{
  __int64 result; // x0

  if ( (unk_6E34ADC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    unk_6E34ADC = 1;
  }
  *(_QWORD *)(a1 + 16) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 120);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 16);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 60) = 1116733440;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminStats :: public void Sample(float deltaTime)
// RVA 0x2FACEE8-0x2FACFFC
void __fastcall GrahamVR_Admin_GrahamVRAdminStats__Sample(__int64 a1, float a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x19
  int v5; // w10
  __int64 v6; // x11
  __int64 v7; // x9
  int v8; // w8
  float v9; // s1
  float v10; // s2
  float v11; // s0
  int v12; // w8
  __int64 v13; // x0

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 == 0 )
  {
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_13;
  }
  v3 = *(int *)(a1 + 24);
  v4 = a1;
  if ( (unsigned int)v3 >= *(_DWORD *)(v2 + 24) )
  {
LABEL_13:
    v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
    GrahamVR_Admin_GrahamVRAdminPanel__FixedUpdate(v13);
    return;
  }
  v5 = v3 + 1;
  v6 = -2004318071LL * ((int)v3 + 1);
  v7 = v2 + 4 * v3;
  v8 = *(_DWORD *)(a1 + 44);
  v9 = a2 * 1000.0;
  *(float *)(v7 + 32) = a2 * 1000.0;
  *(_DWORD *)(a1 + 24) = v5 - 120 * (((HIDWORD(v6) + v5) >> 6) + ((unsigned int)(HIDWORD(v6) + v5) >> 31));
  if ( v8 <= 119 )
    *(_DWORD *)(a1 + 44) = v8 + 1;
  v10 = *(float *)(a1 + 36);
  v11 = *(float *)(a1 + 28) + a2;
  v12 = *(_DWORD *)(a1 + 32) + 1;
  *(_DWORD *)(a1 + 32) = v12;
  *(float *)(a1 + 28) = v11;
  if ( v9 > v10 )
  {
    v10 = v9;
    *(float *)(a1 + 36) = v9;
  }
  if ( v11 >= 0.5 )
  {
    *(_QWORD *)(a1 + 28) = 0;
    *(_DWORD *)(a1 + 36) = 0;
    *(float *)(a1 + 48) = (float)v12 / v11;
    *(float *)(a1 + 52) = (float)(v11 * 1000.0) / (float)v12;
    *(float *)(a1 + 56) = v10;
  }
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 40) )
  {
    *(float *)(v4 + 40) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) + 2.0;
    *(float *)(v4 + 60) = GrahamVR_Admin_GrahamVRAdminStats__ReadTargetFps();
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminStats :: public int get_Count()
// RVA 0x2FB2EB8-0x2FB2EC0
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminStats__get_Count(__int64 a1)
{
  return *(unsigned int *)(a1 + 44);
}


// ===== GrahamVR.Admin.GrahamVRAdminStats :: private void set_Count(int value)
// RVA 0x2FB2EC0-0x2FB2EC8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminStats__set_Count(__int64 result, int a2)
{
  *(_DWORD *)(result + 44) = a2;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminStats :: public float get_Fps()
// RVA 0x2FB2EC8-0x2FB2ED0
float __fastcall GrahamVR_Admin_GrahamVRAdminStats__get_Fps(__int64 a1)
{
  return *(float *)(a1 + 48);
}


// ===== GrahamVR.Admin.GrahamVRAdminStats :: private void set_Fps(float value)
// RVA 0x2FB2ED0-0x2FB2ED8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminStats__set_Fps(__int64 result, float a2)
{
  *(float *)(result + 48) = a2;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminStats :: public float get_AverageMs()
// RVA 0x2FB2ED8-0x2FB2EE0
float __fastcall GrahamVR_Admin_GrahamVRAdminStats__get_AverageMs(__int64 a1)
{
  return *(float *)(a1 + 52);
}


// ===== GrahamVR.Admin.GrahamVRAdminStats :: private void set_AverageMs(float value)
// RVA 0x2FB2EE0-0x2FB2EE8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminStats__set_AverageMs(__int64 result, float a2)
{
  *(float *)(result + 52) = a2;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminStats :: public float get_WorstMs()
// RVA 0x2FB2EE8-0x2FB2EF0
float __fastcall GrahamVR_Admin_GrahamVRAdminStats__get_WorstMs(__int64 a1)
{
  return *(float *)(a1 + 56);
}


// ===== GrahamVR.Admin.GrahamVRAdminStats :: private void set_WorstMs(float value)
// RVA 0x2FB2EF0-0x2FB2EF8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminStats__set_WorstMs(__int64 result, float a2)
{
  *(float *)(result + 56) = a2;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminStats :: public float get_TargetFps()
// RVA 0x2FB2EF8-0x2FB2F00
float __fastcall GrahamVR_Admin_GrahamVRAdminStats__get_TargetFps(__int64 a1)
{
  return *(float *)(a1 + 60);
}


// ===== GrahamVR.Admin.GrahamVRAdminStats :: private void set_TargetFps(float value)
// RVA 0x2FB2F00-0x2FB2F08
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminStats__set_TargetFps(__int64 result, float a2)
{
  *(float *)(result + 60) = a2;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminStats :: public int get_Oldest()
// RVA 0x2FB2F08-0x2FB2F24
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminStats__get_Oldest(__int64 a1)
{
  if ( *(int *)(a1 + 44) >= 120 )
    return *(unsigned int *)(a1 + 24);
  else
    return 0;
}


// ===== GrahamVR.Admin.GrahamVRAdminStats :: private static float ReadTargetFps()
// RVA 0x2FB2F24-0x2FB3048
float __fastcall GrahamVR_Admin_GrahamVRAdminStats__ReadTargetFps(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  unsigned __int8 v14; // w0
  float result; // s0
  __int64 v16; // x1
  __int64 v17; // x0
  double v18; // d0
  float v19; // s2
  bool v20; // cc

  HIDWORD(a14) = 0;
  a11 = 0;
  if ( (((__int64 (__fastcall *)(_QWORD))UnityEngine_XR_XRSettings__get_isDeviceActive)(0) & 1) == 0
    || (v14 = ((__int64 (__fastcall *)(char *, _QWORD))Unity_XR_Oculus_Performance__TryGetDisplayRefreshRate)(
                (char *)&a14 + 4,
                0),
        result = *((float *)&a14 + 1),
        (v14 & (*((float *)&a14 + 1) > 1.0)) == 0) )
  {
    a11 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Screen__get_currentResolution)(0);
    a12 = v16;
    v17 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_Resolution__get_refreshRateRatio)(&a11, 0);
    v18 = (double)(unsigned int)v17 / (double)HIDWORD(v17);
    v19 = v18;
    v20 = v18 <= 1.0;
    result = 60.0;
    if ( !v20 )
      return v19;
  }
  return result;
}


