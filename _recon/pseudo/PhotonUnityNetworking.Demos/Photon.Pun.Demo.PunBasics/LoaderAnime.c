// ===== Photon.Pun.Demo.PunBasics.LoaderAnime :: public void StartLoaderAnimation()
// RVA 0x56A0AF8-0x56A0B94
__int64 __fastcall Photon_Pun_Demo_PunBasics_LoaderAnime__StartLoaderAnimation(__int64 a1)
{
  int v2; // s0
  __int64 v3; // x0
  __int64 v4; // x20
  int v5; // w8
  __int64 result; // x0
  __int64 v7; // x0
  __int64 v8; // x1

  if ( (unk_6E3FA61 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FA61 = 1;
  }
  v2 = *(_DWORD *)(a1 + 36);
  v3 = M_UnityEngine_Object_TypeInfo;
  *(_DWORD *)(a1 + 52) = 0;
  *(_DWORD *)(a1 + 56) = 0;
  v4 = *(_QWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 48) = v2;
  v5 = *(_DWORD *)(v3 + 228);
  *(_BYTE *)(a1 + 80) = 1;
  if ( v5 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 40) != 0 )
      JUMPOUT(0x62F1A18);
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_PunBasics_Launcher__LogFeedback(v7, v8);
  }
  return result;
}


// ===== Photon.Pun.Demo.PunBasics.LoaderAnime :: public void StopLoaderAnimation()
// RVA 0x56A0F68-0x56A0FF0
__int64 __fastcall Photon_Pun_Demo_PunBasics_LoaderAnime__StopLoaderAnimation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v11; // x20
  __int64 result; // x0
  __int64 v13; // x0
  __int64 v14; // x1
  __int64 v15; // x2
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7

  if ( (unk_6E3FA62 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FA62 = 1;
  }
  v11 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v11, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 40) != 0 )
      JUMPOUT(0x62F1A18);
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_PunBasics_Launcher__OnJoinedRoom(v13, v14, v15, v16, v17, v18, v19, v20, a9, a10);
  }
  return result;
}


// ===== Photon.Pun.Demo.PunBasics.LoaderAnime :: private void Awake()
// RVA 0x56A11E8-0x56A1278
__int64 __fastcall Photon_Pun_Demo_PunBasics_LoaderAnime__Awake(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  if ( (unk_6E3FA60 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Transform___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Transform___);
    unk_6E3FA60 = 1;
  }
  v2 = a1[5];
  if ( v2 != 0 )
  {
    a1[9] = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
              v2,
              M_Method_UnityEngine_GameObject_GetComponent_Transform___);
    ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 9);
    a1[8] = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponent_object_)(
              a1,
              M_Method_UnityEngine_Component_GetComponent_Transform___);
    JUMPOUT(0x2D838E4);
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_PunBasics_LoaderAnime__Update(v3);
}


// ===== Photon.Pun.Demo.PunBasics.LoaderAnime :: private void Update()
// RVA 0x56A1278-0x56A141C
__int64 __fastcall Photon_Pun_Demo_PunBasics_LoaderAnime__Update(__int64 result)
{
  __int64 v1; // x20
  __int64 v2; // x19
  float v3; // s8
  __int64 v4; // x0
  float v5; // s0
  float v6; // s0
  float v7; // s11
  float v8; // s12
  float v9; // s13
  float v10; // s8
  float v11; // s1
  float v12; // s10
  float v13; // s2
  float v14; // s15
  float v15; // s14
  float v16; // s10
  float v17; // s14
  __int64 v18; // x0

  if ( *(_BYTE *)(result + 80) != 0 )
  {
    v1 = result;
    v2 = *(_QWORD *)(result + 64);
    v3 = *(float *)(result + 32);
    v4 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    if ( v2 != 0 )
    {
      v4 = ((__int64 (__fastcall *)(__int64, _QWORD, double, double, float))UnityEngine_Transform__Rotate_2)(
             v2,
             0,
             0.0,
             0.0,
             v3 * v5);
      if ( *(_QWORD *)(v1 + 72) != 0 )
      {
        v6 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_localPosition)(*(_QWORD *)(v1 + 72), 0);
        v7 = *(float *)(v1 + 48);
        v8 = *(float *)(v1 + 52);
        v9 = *(float *)(v1 + 56);
        v10 = v6;
        v12 = v11;
        v14 = v13;
        v15 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
        if ( unk_6E34A74 == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          unk_6E34A74 = 1;
        }
        v16 = (float)((float)(v9 - v14) * (float)(v9 - v14))
            + (float)((float)((float)(v7 - v10) * (float)(v7 - v10)) + (float)((float)(v8 - v12) * (float)(v8 - v12)));
        if ( v16 != 0.0 )
        {
          v17 = v15 * 0.5;
          if ( (v17 < 0.0 || v16 > (float)(v17 * v17)) && *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
        }
        JUMPOUT(0x630085C);
      }
    }
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
    return Photon_Pun_Demo_PunBasics_LoaderAnime___ctor(v18);
  }
  return result;
}


// ===== Photon.Pun.Demo.PunBasics.LoaderAnime :: public void .ctor()
// RVA 0x56A141C-0x56A1430
void __fastcall Photon_Pun_Demo_PunBasics_LoaderAnime___ctor(__int64 a1)
{
  *(_QWORD *)(a1 + 32) = 0x3F80000043340000LL;
  JUMPOUT(0x62F49EC);
}


