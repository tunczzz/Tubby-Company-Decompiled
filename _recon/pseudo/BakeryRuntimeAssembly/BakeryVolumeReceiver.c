// ===== BakeryVolumeReceiver :: private void Awake()
// RVA 0x30E1A18-0x30E1AC4
__int64 __fastcall BakeryVolumeReceiver__Awake(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x20

  v1 = result;
  if ( (unk_6E352D0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer___);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    unk_6E352D0 = 1;
  }
  if ( *(_QWORD *)(v1 + 48) == 0 )
  {
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
           v1,
           M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer___);
    *(_QWORD *)(v1 + 48) = v2;
    result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v1 + 48, v2);
  }
  if ( *(_BYTE *)(v1 + 32) != 0 )
  {
    v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v3, 0);
    return BakeryVolumeReceiver__SetPropertyBlock(v1, v3);
  }
  return result;
}


// ===== BakeryVolumeReceiver :: public void SetPropertyBlock(MaterialPropertyBlock mb)
// RVA 0x30E1AC4-0x30E1B90
__int64 __fastcall BakeryVolumeReceiver__SetPropertyBlock(__int64 a1, __int64 a2)
{
  __int64 v4; // x8
  __int64 *v5; // x21
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x22
  int v9; // w9
  __int64 v10; // x0

  if ( (unk_6E352D1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer___);
    unk_6E352D1 = 1;
  }
  v5 = (__int64 *)(a1 + 48);
  v4 = *(_QWORD *)(a1 + 48);
  if ( v4 == 0 )
  {
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
           a1,
           M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer___);
    *(_QWORD *)(a1 + 48) = v6;
    v7 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v6);
    v4 = *(_QWORD *)(a1 + 48);
    if ( v4 == 0 )
    {
LABEL_10:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v7);
LABEL_11:
      *(_QWORD *)(a1 + 56) = a2;
      JUMPOUT(0x2D838E4);
    }
  }
  v8 = 0;
  while ( 1 )
  {
    v9 = *(_DWORD *)(v4 + 24);
    if ( (int)v8 >= v9 )
      goto LABEL_11;
    if ( (unsigned int)v8 >= v9 )
      break;
    v7 = *(_QWORD *)(v4 + 8 * v8 + 32);
    if ( v7 != 0 )
    {
      v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__SetPropertyBlock)(v7, a2, 0);
      v4 = *v5;
      ++v8;
      if ( *v5 != 0 )
        continue;
    }
    goto LABEL_10;
  }
  v10 = ((__int64 (*)(void))unk_2D83BE8)();
  return BakeryVolumeReceiver__LateUpdate(v10);
}


// ===== BakeryVolumeReceiver :: private void LateUpdate()
// RVA 0x30E1B90-0x30E1C1C
__int64 __fastcall BakeryVolumeReceiver__LateUpdate(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (unk_6E352D2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E352D2 = 1;
  }
  v2 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 40);
    if ( v4 != 0 )
    {
      BakeryVolumeTrigger__UpdateBounds(v4);
      return BakeryVolumeReceiver__SetPropertyBlock(a1, *(_QWORD *)(a1 + 56));
    }
    else
    {
      v5 = ((__int64 (*)(void))unk_2D83BE0)();
      return BakeryVolumeTrigger__UpdateBounds(v5);
    }
  }
  return result;
}


// ===== BakeryVolumeReceiver :: public void .ctor()
// RVA 0x30E1CF0-0x30E1CF8
void BakeryVolumeReceiver___ctor()
{
  JUMPOUT(0x62F49EC);
}


