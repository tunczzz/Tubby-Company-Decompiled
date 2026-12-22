// ===== Liv.Lck.Tablet.LckBaseNotification :: public void SetSpawnedGameObject(GameObject go)
// RVA 0x4E7215C-0x4E72164
void __fastcall Liv_Lck_Tablet_LckBaseNotification__SetSpawnedGameObject(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 40) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.Tablet.LckBaseNotification :: public bool get_RemainOnScreen()
// RVA 0x4E78E24-0x4E78E2C
__int64 __fastcall Liv_Lck_Tablet_LckBaseNotification__get_RemainOnScreen(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 32);
}


// ===== Liv.Lck.Tablet.LckBaseNotification :: private void set_RemainOnScreen(bool value)
// RVA 0x4E78E2C-0x4E78E34
__int64 __fastcall Liv_Lck_Tablet_LckBaseNotification__set_RemainOnScreen(__int64 result, char a2)
{
  *(_BYTE *)(result + 32) = a2;
  return result;
}


// ===== Liv.Lck.Tablet.LckBaseNotification :: public float get_ShowDuration()
// RVA 0x4E78E34-0x4E78E3C
float __fastcall Liv_Lck_Tablet_LckBaseNotification__get_ShowDuration(__int64 a1)
{
  return *(float *)(a1 + 36);
}


// ===== Liv.Lck.Tablet.LckBaseNotification :: private void set_ShowDuration(float value)
// RVA 0x4E78E3C-0x4E78E44
__int64 __fastcall Liv_Lck_Tablet_LckBaseNotification__set_ShowDuration(__int64 result, float a2)
{
  *(float *)(result + 36) = a2;
  return result;
}


// ===== Liv.Lck.Tablet.LckBaseNotification :: public GameObject get_SpawnedGameObject()
// RVA 0x4E78E44-0x4E78E4C
__int64 __fastcall Liv_Lck_Tablet_LckBaseNotification__get_SpawnedGameObject(__int64 a1)
{
  return *(_QWORD *)(a1 + 40);
}


// ===== Liv.Lck.Tablet.LckBaseNotification :: private void set_SpawnedGameObject(GameObject value)
// RVA 0x4E78E4C-0x4E78E54
void __fastcall Liv_Lck_Tablet_LckBaseNotification__set_SpawnedGameObject(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 40) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.Tablet.LckBaseNotification :: public virtual void ShowNotification()
// RVA 0x4E78E54-0x4E78EDC
__int64 __fastcall Liv_Lck_Tablet_LckBaseNotification__ShowNotification(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0

  if ( (byte_6E38B37[2119] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[2119] = 1;
  }
  v2 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 40) != 0 )
      JUMPOUT(0x62F1A18);
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Tablet_LckBaseNotification__HideNotification(v4);
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckBaseNotification :: public virtual void HideNotification()
// RVA 0x4E78EDC-0x4E78F64
__int64 __fastcall Liv_Lck_Tablet_LckBaseNotification__HideNotification(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0

  if ( (byte_6E38B37[2120] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[2120] = 1;
  }
  v2 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 40) != 0 )
      JUMPOUT(0x62F1A18);
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Tablet_LckBaseNotification___ctor(v4);
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckBaseNotification :: protected void .ctor()
// RVA 0x4E78F64-0x4E78F74
void __fastcall Liv_Lck_Tablet_LckBaseNotification___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 36) = 1077936128;
  JUMPOUT(0x62F49EC);
}


