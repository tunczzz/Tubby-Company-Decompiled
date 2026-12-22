// ===== GrahamVR.Networking.GrahamVRIAPSounds :: public static void Play(Func<GrahamVRIAPSounds, AudioSource> which, Vector3 at)
// RVA 0x30C6588-0x30C6714
void __fastcall GrahamVR_Networking_GrahamVRIAPSounds__Play(__int64 a1, float a2, float a3, float a4)
{
  __int64 v8; // x19
  __int64 v9; // x20
  __int64 v10; // x21
  __int64 v11; // x0
  __int64 v12; // x0

  if ( (unk_6E35231 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35231 = 1;
  }
  if ( unk_6E352B1 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRIAPSounds_TypeInfo);
    unk_6E352B1 = 1;
  }
  v8 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRIAPSounds_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v8, 0, 0) & 1) == 0 )
  {
    if ( a1 == 0 )
      goto LABEL_20;
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(a1 + 24))(*(_QWORD *)(a1 + 64), v8, *(_QWORD *)(a1 + 40));
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v9, 0, 0) & 1) == 0 )
    {
      if ( v9 != 0 )
      {
        v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_clip)(v9, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v10, 0, 0) & 1) != 0 )
          return;
        if ( v8 != 0 )
        {
          v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v8, 0);
          if ( v11 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
              v11,
              0,
              a2,
              a3,
              a4);
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_clip)(v9, 0);
            JUMPOUT(0x6297488);
          }
        }
      }
LABEL_20:
      v12 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_Networking_GrahamVRATM___ctor(v12);
    }
  }
}


// ===== GrahamVR.Networking.GrahamVRIAPSounds :: public static GrahamVRIAPSounds get_Instance()
// RVA 0x30D06B4-0x30D06FC
__int64 GrahamVR_Networking_GrahamVRIAPSounds__get_Instance()
{
  if ( (unk_6E3522E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRIAPSounds_TypeInfo);
    unk_6E3522E = 1;
  }
  return **(_QWORD **)(M_GrahamVR_Networking_GrahamVRIAPSounds_TypeInfo + 184LL);
}


// ===== GrahamVR.Networking.GrahamVRIAPSounds :: private static void set_Instance(GrahamVRIAPSounds value)
// RVA 0x30D06FC-0x30D0754
void __fastcall GrahamVR_Networking_GrahamVRIAPSounds__set_Instance(__int64 a1)
{
  if ( (unk_6E3522F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRIAPSounds_TypeInfo);
    unk_6E3522F = 1;
  }
  **(_QWORD **)(M_GrahamVR_Networking_GrahamVRIAPSounds_TypeInfo + 184LL) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Networking.GrahamVRIAPSounds :: private void Awake()
// RVA 0x30D0754-0x30D07AC
void __fastcall GrahamVR_Networking_GrahamVRIAPSounds__Awake(__int64 a1)
{
  if ( unk_6E352B0 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRIAPSounds_TypeInfo);
    unk_6E352B0 = 1;
  }
  **(_QWORD **)(M_GrahamVR_Networking_GrahamVRIAPSounds_TypeInfo + 184LL) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Networking.GrahamVRIAPSounds :: private void OnDestroy()
// RVA 0x30D07AC-0x30D0888
__int64 __fastcall GrahamVR_Networking_GrahamVRIAPSounds__OnDestroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0

  if ( (unk_6E35230 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35230 = 1;
  }
  if ( unk_6E352B1 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRIAPSounds_TypeInfo);
    unk_6E352B1 = 1;
  }
  v2 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRIAPSounds_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v2, a1, 0);
  if ( (result & 1) != 0 )
  {
    if ( unk_6E352B0 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRIAPSounds_TypeInfo);
      unk_6E352B0 = 1;
    }
    **(_QWORD **)(M_GrahamVR_Networking_GrahamVRIAPSounds_TypeInfo + 184LL) = 0;
    JUMPOUT(0x2D838E4);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRIAPSounds :: public void .ctor()
// RVA 0x30D0888-0x30D0890
void GrahamVR_Networking_GrahamVRIAPSounds___ctor()
{
  JUMPOUT(0x62F49EC);
}


