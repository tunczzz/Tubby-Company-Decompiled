// ===== VolumeTestScene2 :: private void SwapRooms()
// RVA 0x30E247C-0x30E2500
__int64 __fastcall VolumeTestScene2__SwapRooms(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x0

  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v2, 0);
    v3 = *(_QWORD *)(a1 + 56);
    if ( v3 != 0 )
    {
      v4 = *(_QWORD *)(a1 + 64);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v3, 0);
      if ( v4 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_position)(v4, 0);
        if ( *(_QWORD *)(a1 + 56) != 0 )
          JUMPOUT(0x630131C);
      }
    }
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return VolumeTestScene2__UpdateRooms(v5);
}


// ===== VolumeTestScene2 :: private void UpdateRooms()
// RVA 0x30E2500-0x30E255C
void __fastcall VolumeTestScene2__UpdateRooms(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x20
  int v4; // w9
  __int64 v5; // x0
  __int64 v6; // x0

  v1 = *(_QWORD *)(a1 + 40);
  if ( v1 != 0 )
  {
    v3 = 0;
    while ( 1 )
    {
      v4 = *(_DWORD *)(v1 + 24);
      if ( (int)v3 >= v4 )
        break;
      if ( (unsigned int)v3 >= v4 )
      {
        v6 = ((__int64 (*)(void))unk_2D83BE8)();
        VolumeTestScene2__Start(v6);
        return;
      }
      v5 = *(_QWORD *)(v1 + 8 * v3 + 32);
      if ( v5 != 0 )
      {
        BakeryVolumeTrigger__UpdateBounds(v5);
        v1 = *(_QWORD *)(a1 + 40);
        ++v3;
        if ( v1 != 0 )
          continue;
      }
      goto LABEL_7;
    }
  }
  else
  {
LABEL_7:
    ((void (*)(void))unk_2D83BE0)();
  }
}


// ===== VolumeTestScene2 :: private void Start()
// RVA 0x30E255C-0x30E2634
void __fastcall VolumeTestScene2__Start(__int64 a1)
{
  __int64 v1; // x19
  __int64 v2; // x20
  float v3; // s8
  float v4; // s1
  float v5; // s9
  float v6; // s2
  float v7; // s10
  __int64 v8; // x0

  v1 = a1;
  if ( *(_BYTE *)(a1 + 52) != 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Random__Range_0)(0, 2, 0);
    if ( (_DWORD)a1 == 1 )
      a1 = VolumeTestScene2__SwapRooms(v1);
  }
  v2 = *(_QWORD *)(v1 + 32);
  if ( v2 != 0 )
  {
    v3 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(*(_QWORD *)(v1 + 32), 0);
    v5 = v4;
    v7 = v6;
    if ( byte_6E343DF[7] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[7] = 1;
    }
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
      v2,
      0,
      v3 + (float)(*(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL) * *(float *)(v1 + 48)),
      v5 + (float)(*(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL) * *(float *)(v1 + 48)),
      v7 + (float)(*(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL) * *(float *)(v1 + 48)));
    VolumeTestScene2__UpdateRooms(v1);
  }
  else
  {
    v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
    VolumeTestScene2__Update(v8);
  }
}


// ===== VolumeTestScene2 :: private void Update()
// RVA 0x30E2634-0x30E2668
void __fastcall VolumeTestScene2__Update(__int64 a1)
{
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKeyDown)(32, 0) & 1) != 0 )
  {
    VolumeTestScene2__SwapRooms(a1);
    VolumeTestScene2__UpdateRooms(a1);
  }
}


// ===== VolumeTestScene2 :: public void .ctor()
// RVA 0x30E2668-0x30E2670
void VolumeTestScene2___ctor()
{
  JUMPOUT(0x62F49EC);
}


