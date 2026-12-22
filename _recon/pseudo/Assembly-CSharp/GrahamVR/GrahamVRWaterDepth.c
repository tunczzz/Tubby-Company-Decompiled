// ===== GrahamVR.GrahamVRWaterDepth :: private void OnEnable()
// RVA 0x30557B8-0x30557BC
// attributes: thunk
__int64 __fastcall GrahamVR_GrahamVRWaterDepth__OnEnable(__int64 a1)
{
  return GrahamVR_GrahamVRWaterDepth__Apply(a1);
}


// ===== GrahamVR.GrahamVRWaterDepth :: private static void Apply()
// RVA 0x30557BC-0x3055840
__int64 GrahamVR_GrahamVRWaterDepth__Apply()
{
  __int64 result; // x0
  int v1; // w8
  __int64 v2; // x19
  __int64 v3; // x21
  __int64 v4; // x20
  int v5; // w0
  __int64 v6; // x0

  result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_allCameras)(0);
  if ( result == 0 )
  {
LABEL_8:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_9:
    v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return GrahamVR_GrahamVRWaterDepth__Update(v6);
  }
  v1 = *(_DWORD *)(result + 24);
  v2 = result;
  if ( v1 >= 1 )
  {
    v3 = 0;
    while ( (unsigned int)v3 < v1 )
    {
      v4 = *(_QWORD *)(v2 + 32 + 8 * v3);
      if ( v4 == 0 )
        goto LABEL_8;
      v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Camera__get_depthTextureMode)(
             *(_QWORD *)(v2 + 32 + 8 * v3),
             0);
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Camera__set_depthTextureMode)(
                 v4,
                 v5 | 1u,
                 0);
      v1 = *(_DWORD *)(v2 + 24);
      if ( (int)++v3 >= v1 )
        return result;
    }
    goto LABEL_9;
  }
  return result;
}


// ===== GrahamVR.GrahamVRWaterDepth :: private void Update()
// RVA 0x3055840-0x3055884
__int64 GrahamVR_GrahamVRWaterDepth__Update()
{
  __int64 result; // x0
  unsigned __int64 v1; // t2

  result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_frameCount)(0);
  HIDWORD(v1) = -286331153 * result + 143165576;
  LODWORD(v1) = HIDWORD(v1);
  if ( (unsigned int)(v1 >> 3) <= 0x2222222 )
    return GrahamVR_GrahamVRWaterDepth__Apply();
  return result;
}


// ===== GrahamVR.GrahamVRWaterDepth :: public void .ctor()
// RVA 0x3055884-0x305588C
void GrahamVR_GrahamVRWaterDepth___ctor()
{
  JUMPOUT(0x62F49EC);
}


