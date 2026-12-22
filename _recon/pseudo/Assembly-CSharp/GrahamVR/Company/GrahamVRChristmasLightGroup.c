// ===== GrahamVR.Company.GrahamVRChristmasLightGroup :: private void Start()
// RVA 0x2FDAF44-0x2FDB064
__int64 __fastcall GrahamVR_Company_GrahamVRChristmasLightGroup__Start(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x0
  int v4; // w8
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x0

  if ( (unk_6E34C3C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_GrahamVRChristmasLightString___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_StaticBatchingUtility_TypeInfo);
    unk_6E34C3C = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isPlaying)(0);
  if ( (result & 1) != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
           a1,
           1,
           M_Method_UnityEngine_Component_GetComponentsInChildren_GrahamVRChristmasLightString___);
    if ( v3 != 0 )
    {
      v4 = *(_DWORD *)(v3 + 24);
      v5 = v3;
      if ( v4 < 1 )
      {
LABEL_12:
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
        if ( *(_DWORD *)(M_UnityEngine_StaticBatchingUtility_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_StaticBatchingUtility_TypeInfo);
        JUMPOUT(0x62FBA30);
      }
      v6 = 0;
      while ( (unsigned int)v6 < v4 )
      {
        v7 = *(_QWORD *)(v5 + 32 + 8 * v6);
        if ( v7 == 0 )
          goto LABEL_16;
        v3 = GrahamVR_Company_GrahamVRChristmasLightString__ClearLightmap(v7);
        v4 = *(_DWORD *)(v5 + 24);
        if ( (int)++v6 >= v4 )
          goto LABEL_12;
      }
    }
    else
    {
LABEL_16:
      v3 = ((__int64 (*)(void))unk_2D83BE0)();
    }
    v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v3);
    return GrahamVR_Company_GrahamVRChristmasLightString__ClearLightmap(v8);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRChristmasLightGroup :: public void .ctor()
// RVA 0x2FDB12C-0x2FDB134
void GrahamVR_Company_GrahamVRChristmasLightGroup___ctor()
{
  JUMPOUT(0x62F49EC);
}


