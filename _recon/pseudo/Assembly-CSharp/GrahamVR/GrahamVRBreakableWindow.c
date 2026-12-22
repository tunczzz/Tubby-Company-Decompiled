// ===== GrahamVR.GrahamVRBreakableWindow :: internal string get_RoomKey()
// RVA 0x3062D60-0x3062DBC
void __fastcall GrahamVR_GrahamVRBreakableWindow__get_RoomKey(__int64 a1)
{
  if ( (unk_6E34F64 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_GW);
    unk_6E34F64 = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(a1 + 32, 0);
  JUMPOUT(0x505998C);
}


// ===== GrahamVR.GrahamVRBreakableWindow :: public bool get_IsBroken()
// RVA 0x3062DBC-0x3062DC4
__int64 __fastcall GrahamVR_GrahamVRBreakableWindow__get_IsBroken(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 188);
}


// ===== GrahamVR.GrahamVRBreakableWindow :: private void Awake()
// RVA 0x3062DC4-0x3062EA4
__int64 __fastcall GrahamVR_GrahamVRBreakableWindow__Awake(__int64 a1)
{
  __int64 v2; // x1
  __int64 v3; // x21
  __int64 v4; // x0

  if ( (unk_6E34F65 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_AudioSource___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_BoxCollider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F65 = 1;
  }
  v2 = M_Method_UnityEngine_Component_GetComponent_BoxCollider___;
  *(_DWORD *)(a1 + 184) = *(_DWORD *)(a1 + 72);
  *(_QWORD *)(a1 + 216) = ((__int64 (__fastcall *)(__int64, __int64))UnityEngine_Component__GetComponent_object_)(
                            a1,
                            v2);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 216);
  v3 = *(_QWORD *)(a1 + 176);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v3, 0, 0) & 1) != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
           a1,
           M_Method_UnityEngine_Component_GetComponent_AudioSource___);
    *(_QWORD *)(a1 + 176) = v4;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 176, v4);
  }
  return GrahamVR_GrahamVRBreakableWindow__ApplyShaderState(a1);
}


// ===== GrahamVR.GrahamVRBreakableWindow :: private void ApplyShaderState()
// RVA 0x3062EA4-0x3063044
__int64 __fastcall GrahamVR_GrahamVRBreakableWindow__ApplyShaderState(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 *v4; // x20
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0

  if ( (unk_6E34F73 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRBreakableWindow_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F73 = 1;
  }
  v2 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    v4 = (__int64 *)(a1 + 208);
    if ( *(_QWORD *)(a1 + 208) == 0 )
    {
      v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v5, 0);
      *v4 = v5;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 208, v5);
    }
    v6 = *(_QWORD *)(a1 + 48);
    if ( v6 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__GetPropertyBlock)(v6, *v4, 0);
      v7 = *v4;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( v7 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, double, double))UnityEngine_MaterialPropertyBlock__SetVector_0)(
          v7,
          *(unsigned int *)(*(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 184LL) + 24LL),
          0,
          *(float *)(a1 + 36),
          *(float *)(a1 + 40),
          0.0,
          0.0);
        v8 = *(_QWORD *)(a1 + 208);
        if ( v8 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_MaterialPropertyBlock__SetVectorArray_1)(
            v8,
            *(unsigned int *)(*(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 184LL) + 28LL),
            *(_QWORD *)(a1 + 192),
            0);
          v9 = *(_QWORD *)(a1 + 208);
          if ( v9 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_MaterialPropertyBlock__SetFloat_0)(
              v9,
              *(unsigned int *)(*(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 184LL) + 32LL),
              0,
              (float)*(int *)(a1 + 200));
            v10 = *(_QWORD *)(a1 + 208);
            if ( v10 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_MaterialPropertyBlock__SetFloat_0)(
                v10,
                *(unsigned int *)(*(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 184LL) + 36LL),
                0,
                *(float *)(a1 + 256));
              if ( *(_QWORD *)(a1 + 48) != 0 )
                JUMPOUT(0x62BB0D4);
            }
          }
        }
      }
    }
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRBreakableWindow__OnEnable(v11);
  }
  return result;
}


// ===== GrahamVR.GrahamVRBreakableWindow :: private void OnEnable()
// RVA 0x3063044-0x3063118
__int64 __fastcall GrahamVR_GrahamVRBreakableWindow__OnEnable(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 result; // x0
  __int64 Instance; // x0
  __int64 v6; // x0

  if ( (unk_6E34F66 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBreakableWindow__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRBreakableWindow_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGlassDirector_TypeInfo);
    unk_6E34F66 = 1;
  }
  v2 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 16LL);
  if ( v3 == 0 )
  {
LABEL_12:
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRBreakableWindow__OnDisable(v6);
  }
  result = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___set_Item)(
             v3,
             *(unsigned int *)(a1 + 32),
             a1,
             M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBreakableWindow__set_Item__);
  if ( *(_BYTE *)(a1 + 56) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Instance = GrahamVR_GrahamVRGlassDirector__get_Instance(0);
    if ( Instance != 0 )
      return GrahamVR_GrahamVRGlassDirector__StartTicking(Instance, a1, 0);
    goto LABEL_12;
  }
  return result;
}


// ===== GrahamVR.GrahamVRBreakableWindow :: private void OnDisable()
// RVA 0x3063118-0x30632C8
__int64 __fastcall GrahamVR_GrahamVRBreakableWindow__OnDisable(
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
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 result; // x0
  __int64 v19; // x0

  if ( (unk_6E34F67 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBreakableWindow__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBreakableWindow__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRBreakableWindow_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGlassDirector_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F67 = 1;
  }
  v11 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
  a10 = 0;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
  }
  v12 = *(_QWORD *)(*(_QWORD *)(v11 + 184) + 16LL);
  if ( v12 == 0 )
    goto LABEL_26;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
          v12,
          *(unsigned int *)(a1 + 32),
          &a10,
          M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBreakableWindow__TryGetValue__)
      & 1) != 0 )
  {
    v13 = a10;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v13, a1, 0) & 1) != 0 )
    {
      v14 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v14 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
      }
      v15 = *(_QWORD *)(*(_QWORD *)(v14 + 184) + 16LL);
      if ( v15 == 0 )
        goto LABEL_26;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___Remove)(
        v15,
        *(unsigned int *)(a1 + 32),
        M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBreakableWindow__Remove__);
    }
  }
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E34F8B == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGlassDirector_TypeInfo);
    unk_6E34F8B = 1;
  }
  v16 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v16 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
  }
  v17 = **(_QWORD **)(v16 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( v17 != 0 )
      return GrahamVR_GrahamVRGlassDirector__StopTicking(v17, a1, 0);
LABEL_26:
    v19 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRBreakableWindow__Start(v19);
  }
  return result;
}


// ===== GrahamVR.GrahamVRBreakableWindow :: private void Start()
// RVA 0x30632C8-0x3063334
__int64 __fastcall GrahamVR_GrahamVRBreakableWindow__Start(__int64 a1)
{
  __int64 result; // x0

  if ( (unk_6E34F68 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34F68 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0);
  if ( (result & 1) != 0 )
    return GrahamVR_GrahamVRBreakableWindow__SyncFromRoom(a1);
  return result;
}


// ===== GrahamVR.GrahamVRBreakableWindow :: internal void SyncFromRoom()
// RVA 0x3063334-0x3063514
__int64 __fastcall GrahamVR_GrahamVRBreakableWindow__SyncFromRoom(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10)
{
  __int64 result; // x0
  __int64 v12; // x20
  __int64 v13; // x0
  int v14; // w21
  float v15; // s8
  float v16; // s0
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x0
  float v20; // s0
  __int64 v21; // x0
  __int64 Instance; // x0
  __int64 v23; // x0

  if ( (unk_6E34F69 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGlassDirector_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34F69 = 1;
  }
  a10 = nullptr;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
  if ( result != 0 )
  {
    v12 = *(_QWORD *)(result + 24);
    if ( v12 != 0 )
    {
      GrahamVR_GrahamVRBreakableWindow__get_RoomKey(a1);
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD **, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
                 v12,
                 v13,
                 &a10,
                 M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
      if ( (result & 1) != 0 )
      {
        result = (__int64)a10;
        if ( a10 != nullptr && *a10 == unk_6E4F650 )
        {
          v14 = *(_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_ServerTimestamp)(0);
          v15 = (float)(result - v14) / 1000.0;
          if ( v15 >= 0.0 )
          {
            v16 = *(float *)(a1 + 96);
            if ( (v16 <= 0.0 || v15 < v16) && *(_BYTE *)(a1 + 188) == 0 )
            {
              v17 = *(_QWORD *)(a1 + 48);
              *(_BYTE *)(a1 + 260) = 0;
              v18 = M_UnityEngine_Object_TypeInfo;
              *(_BYTE *)(a1 + 188) = 1;
              if ( *(_DWORD *)(v18 + 228) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0) & 1) != 0 )
              {
                v19 = *(_QWORD *)(a1 + 48);
                if ( v19 == 0 )
                  goto LABEL_26;
                ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_enabled)(v19, 0, 0);
              }
              GrahamVR_GrahamVRBreakableWindow__UpdateBarrier(a1);
              *(_DWORD *)(a1 + 244) = v14;
              *(_BYTE *)(a1 + 248) = 1;
              v20 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
              v21 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
              *(float *)(a1 + 252) = v20 - v15;
              if ( *(_DWORD *)(v21 + 228) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              Instance = GrahamVR_GrahamVRGlassDirector__get_Instance(0);
              if ( Instance != 0 )
                return GrahamVR_GrahamVRGlassDirector__StartTicking(Instance, a1, 0);
LABEL_26:
              v23 = ((__int64 (*)(void))unk_2D83BE0)();
              return GrahamVR_GrahamVRBreakableWindow__UpdateBarrier(v23);
            }
          }
        }
      }
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRBreakableWindow :: private void UpdateBarrier()
// RVA 0x3063514-0x306360C
__int64 __fastcall GrahamVR_GrahamVRBreakableWindow__UpdateBarrier(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  char v4; // w20
  __int64 v5; // x0
  __int64 v6; // x0

  if ( (unk_6E34F6A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F6A = 1;
  }
  v2 = *(_QWORD *)(a1 + 216);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( *(_BYTE *)(a1 + 188) != 0 )
    {
      if ( *(_BYTE *)(a1 + 56) != 0 )
      {
        if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v4 = GrahamVR_Networking_GrahamVRPlayFab__get_IsVIP(0) ^ 1;
      }
      else
      {
        v4 = 0;
      }
    }
    else
    {
      v4 = 1;
    }
    v5 = *(_QWORD *)(a1 + 216);
    if ( v5 == 0 )
      goto LABEL_18;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_enabled)(v5, 0);
    if ( (v4 & 1) != (result & 1) )
    {
      if ( *(_QWORD *)(a1 + 216) != 0 )
        JUMPOUT(0x6370C04);
LABEL_18:
      v6 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRBreakableWindow__Tick(v6);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRBreakableWindow :: internal void Tick(float dt)
// RVA 0x306360C-0x30637B0
void __fastcall GrahamVR_GrahamVRBreakableWindow__Tick(__int64 a1, float a2)
{
  float v4; // s0
  float v5; // s0
  __int64 v6; // x0
  __int64 Instance; // x0
  __int64 v8; // x0

  if ( (unk_6E34F6B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Rigidbody__float__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGlassDirector_TypeInfo);
    unk_6E34F6B = 1;
  }
  if ( *(_BYTE *)(a1 + 56) != 0
    && (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 264)) > 0.25 )
  {
    *(float *)(a1 + 264) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    GrahamVR_GrahamVRBreakableWindow__UpdateBarrier(a1);
  }
  if ( *(_BYTE *)(a1 + 188) != 0
    && (GrahamVR_GrahamVRBreakableWindow__RepairDue(a1) & 1) != 0
    && (GrahamVR_GrahamVRBreakableWindow__LocalPlayerInOpening(a1) & 1) == 0 )
  {
    GrahamVR_GrahamVRBreakableWindow__Repair(a1);
  }
  if ( *(_BYTE *)(a1 + 260) != 0 )
  {
    v4 = *(float *)(a1 + 100);
    if ( v4 < 0.05 )
      v4 = 0.05;
    v5 = *(float *)(a1 + 256) + (float)(a2 / v4);
    if ( v5 > 1.0 )
      v5 = 1.0;
    *(float *)(a1 + 256) = v5;
    if ( v5 >= 1.0 )
      *(_BYTE *)(a1 + 260) = 0;
    GrahamVR_GrahamVRBreakableWindow__ApplyShaderState(a1);
  }
  v6 = *(_QWORD *)(a1 + 224);
  if ( v6 == 0 )
  {
LABEL_30:
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_GrahamVRBreakableWindow__RepairDue(v8);
    return;
  }
  if ( (int)((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__float___get_Count)(
              v6,
              M_Method_System_Collections_Generic_Dictionary_Rigidbody__float__get_Count__) >= 1
    && (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 268)) > 5.0 )
  {
    *(float *)(a1 + 268) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    GrahamVR_GrahamVRBreakableWindow__CleanHitMap(a1);
  }
  if ( *(_BYTE *)(a1 + 188) == 0 && *(_BYTE *)(a1 + 260) == 0 && *(_BYTE *)(a1 + 56) == 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Instance = GrahamVR_GrahamVRGlassDirector__get_Instance(0);
    if ( Instance != 0 )
    {
      GrahamVR_GrahamVRGlassDirector__StopTicking(Instance, a1, 0);
      return;
    }
    goto LABEL_30;
  }
}


// ===== GrahamVR.GrahamVRBreakableWindow :: private bool RepairDue()
// RVA 0x30637B0-0x3063878
bool __fastcall GrahamVR_GrahamVRBreakableWindow__RepairDue(__int64 a1)
{
  float v2; // s0

  if ( (unk_6E34F6D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34F6D = 1;
  }
  if ( *(float *)(a1 + 96) <= 0.0 )
    return false;
  if ( *(_BYTE *)(a1 + 248) == 0 )
    goto LABEL_12;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v2 = (float)(int)(((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_ServerTimestamp)(0)
                    - *(_DWORD *)(a1 + 244))
       / 1000.0;
  }
  else
  {
LABEL_12:
    v2 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 252);
  }
  return v2 >= *(float *)(a1 + 96);
}


// ===== GrahamVR.GrahamVRBreakableWindow :: private bool LocalPlayerInOpening()
// RVA 0x3063878-0x3063AD8
__int64 __fastcall GrahamVR_GrahamVRBreakableWindow__LocalPlayerInOpening(__int64 a1)
{
  __int64 v2; // x0
  float v3; // s8
  float v4; // s1
  float v5; // s9
  __int64 v6; // x0
  float v7; // s2
  float v8; // s10
  float32x2_t v9; // d11
  __int64 v10; // x20
  __int64 v11; // x0
  long double v12; // q0
  int v13; // w0
  int v14; // w19
  __int64 v15; // x22
  int v16; // w25
  bool v17; // w26
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x0
  __int64 v21; // x20
  __int64 v22; // x20
  __int64 v24; // x0
  long double v25; // [xsp+10h] [xbp+10h]

  if ( (unk_6E34F6E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRPhysicsRig___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRBreakableWindow_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E34F6E = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v2 == 0 )
    goto LABEL_27;
  v3 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v2, 0);
  v5 = v4;
  v6 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
  v8 = v7;
  v9.n64_u64[0] = *(unsigned __int64 *)(a1 + 36);
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v6 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
  }
  v10 = *(_QWORD *)(*(_QWORD *)(v6 + 184) + 8LL);
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v11 == 0 )
  {
LABEL_27:
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_28:
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v18);
    return GrahamVR_GrahamVRBreakableWindow__Repair(v24);
  }
  *(float32x2_t *)&v12 = vmul_f32(v9, (float32x2_t)0x3F0000003F000000LL);
  v25 = v12;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v11, 0);
  if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v13 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, float, float, float, long double, float, float))UnityEngine_Physics__OverlapBoxNonAlloc)(
          v10,
          0xFFFFFFFFLL,
          1,
          0,
          v3,
          v5,
          v8,
          v25,
          *((float *)&v25 + 1),
          0.25);
  if ( v13 >= 1 )
  {
    v14 = v13;
    v15 = 0;
    v16 = v13;
    v17 = true;
    while ( 1 )
    {
      v18 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v18 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
      }
      v19 = *(_QWORD *)(*(_QWORD *)(v18 + 184) + 8LL);
      if ( v19 == 0 )
        goto LABEL_27;
      if ( (unsigned int)v15 >= *(_DWORD *)(v19 + 24) )
        goto LABEL_28;
      v20 = *(_QWORD *)(v19 + 8 * v15 + 32);
      if ( v20 == 0 )
        goto LABEL_27;
      v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_attachedRigidbody)(v20, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v21, 0, 0) & 1) == 0 )
        goto LABEL_31;
      if ( v21 == 0 )
        goto LABEL_27;
      v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
              v21,
              M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRPhysicsRig___);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v22, 0, 0) & 1) == 0 )
      {
LABEL_31:
        v17 = (int)++v15 < v14;
        if ( v16 != (_DWORD)v15 )
          continue;
      }
      return v17;
    }
  }
  return 0;
}


// ===== GrahamVR.GrahamVRBreakableWindow :: public void Repair()
// RVA 0x3063AD8-0x3063DE8
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRBreakableWindow__Repair(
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
        __int128 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int128 a15,
        __int128 a16,
        __int64 a17)
{
  _QWORD *v17; // x21
  unsigned __int64 v18; // x22
  _QWORD *v19; // x23
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x20
  __int64 v24; // x0
  __int64 v25; // x0
  int v26; // s0
  int v27; // w8
  __int64 v28; // x24
  __int64 v29; // x9
  __int64 v30; // x20
  __int64 v31; // x0
  __int64 v32; // x20
  __int64 v33; // x0
  float v34; // s0
  char v35; // w8
  __int64 v37; // x0
  __int64 v38; // x20
  int v39; // w1
  __int64 v40; // x20
  __int64 v41; // x0
  __int64 v42; // x0

  if ( (unk_6E34F75 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRGlassShard__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRGlassShard__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__GrahamVRGlassShard__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__GrahamVRGlassShard__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__GrahamVRGlassShard__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__GrahamVRGlassShard__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F75 = 1;
  }
  v21 = *(_QWORD *)(a1 + 272);
  a17 = 0;
  a15 = 0u;
  a16 = 0u;
  if ( v21 != 0 )
  {
    GrahamVR_GrahamVRBreakableWindow_PendingShatter__Cancel(v21, 0);
    *(_QWORD *)(a1 + 272) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 272, 0);
  }
  v22 = *(_QWORD *)(a1 + 232);
  if ( v22 == 0 )
    goto LABEL_35;
  v17 = &M_UnityEngine_Object_TypeInfo;
  v18 = (unsigned __int64)&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRGlassShard__Clear__;
  v19 = &M_Method_System_Collections_Generic_Dictionary_Enumerator_int__GrahamVRGlassShard__Dispose__;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___GetEnumerator)(
    &a10,
    v22,
    M_Method_System_Collections_Generic_Dictionary_int__GrahamVRGlassShard__GetEnumerator__);
  a17 = a14;
  a15 = *(_OWORD *)&a10;
  a16 = *(_OWORD *)&a12;
  a10 = 0;
  a11 = &a15;
  while ( 1 )
  {
    do
    {
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___MoveNext)(
              &a15,
              M_Method_System_Collections_Generic_Dictionary_Enumerator_int__GrahamVRGlassShard__MoveNext__)
          & 1) == 0 )
      {
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose)(
          &a15,
          M_Method_System_Collections_Generic_Dictionary_Enumerator_int__GrahamVRGlassShard__Dispose__);
        goto LABEL_14;
      }
      v23 = *((_QWORD *)&a16 + 1);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
    }
    while ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v23, 0, 0) & 1) == 0 );
    if ( v23 == 0 )
      break;
    *(_QWORD *)(v23 + 32) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v23 + 32, 0);
    GrahamVR_GrahamVRGlassShard__Recycle(v23, 0);
  }
  while ( 1 )
  {
    v37 = ((__int64 (*)(void))unk_2D83BE0)();
    v38 = v37;
    if ( v39 != 1 )
      break;
    v40 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v37);
    a10 = v40;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose)(
      a11,
      *v19);
    if ( v40 != 0 )
    {
      v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v40);
      break;
    }
LABEL_14:
    v24 = *(_QWORD *)(a1 + 232);
    if ( v24 != 0 )
    {
      v25 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object___Clear)(
              v24,
              *(_QWORD *)v18);
      *(_BYTE *)(a1 + 188) = 0;
      v19 = (_QWORD *)&unk_6E34000;
      v26 = *(_DWORD *)(a1 + 184);
      v27 = unk_6E348C0;
      v18 = 0;
      *(_DWORD *)(a1 + 200) = 0;
      *(_DWORD *)(a1 + 72) = v26;
      while ( 1 )
      {
        v28 = *(_QWORD *)(a1 + 192);
        if ( v27 == 0 )
        {
          v25 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector4_TypeInfo);
          v27 = 1;
          unk_6E348C0 = 1;
        }
        if ( v28 == 0 )
          break;
        if ( v18 >= *(unsigned int *)(v28 + 24) )
          goto LABEL_36;
        v29 = v28 + 16 * v18++;
        *(_OWORD *)(v29 + 32) = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Vector4_TypeInfo + 184LL);
        if ( v18 == 8 )
        {
          v30 = *(_QWORD *)(a1 + 48);
          if ( *(_DWORD *)(*v17 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v30, 0, 0) & 1) != 0 )
          {
            v31 = *(_QWORD *)(a1 + 48);
            if ( v31 == 0 )
              break;
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_enabled)(v31, 1, 0);
          }
          v32 = *(_QWORD *)(a1 + 216);
          if ( *(_DWORD *)(*v17 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v32, 0, 0) & 1) != 0 )
          {
            v33 = *(_QWORD *)(a1 + 216);
            if ( v33 == 0 )
              break;
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Collider__set_enabled)(v33, 1, 0);
          }
          v34 = 1.0;
          if ( *(float *)(a1 + 100) <= 0.0 )
          {
            v35 = 0;
          }
          else
          {
            v34 = 0.0;
            v35 = 1;
          }
          *(_BYTE *)(a1 + 260) = v35;
          *(float *)(a1 + 256) = v34;
          return GrahamVR_GrahamVRBreakableWindow__ApplyShaderState(a1);
        }
      }
    }
LABEL_35:
    v25 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_36:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(v25);
  }
  ((void (__fastcall *)(__int64 *))unk_296CCB4)(&a10);
  v41 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v38);
  v42 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v41);
  return GrahamVR_GrahamVRBreakableWindow__CleanHitMap(v42);
}


// ===== GrahamVR.GrahamVRBreakableWindow :: private void CleanHitMap()
// RVA 0x3063DE8-0x3064214
__int64 __fastcall GrahamVR_GrahamVRBreakableWindow__CleanHitMap(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int128 a15,
        __int128 a16,
        __int64 a17)
{
  _QWORD *v17; // x22
  _QWORD *v18; // x23
  _QWORD *v19; // x25
  _QWORD *v20; // x26
  __int64 v22; // x0
  int v23; // w8
  __int64 v24; // x8
  int v25; // w2
  int v26; // w9
  __int64 v27; // x0
  __int64 v28; // x20
  float v29; // s9
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x8
  __int64 v33; // x10
  __int64 v34; // x8
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 result; // x0
  __int64 v39; // x8
  int v40; // w2
  int v41; // w9
  __int64 v42; // x0
  int v43; // w1
  __int64 v44; // x20
  __int64 v45; // x19
  __int64 v46; // x0
  __int64 v47; // x0

  if ( (unk_6E34F6C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Rigidbody__float__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Rigidbody__float__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_Rigidbody__float__Dispose__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Rigidbody__Dispose__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Rigidbody__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_Rigidbody__float__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Rigidbody__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_Rigidbody__float__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRBreakableWindow_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_Rigidbody__float__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_Rigidbody__float__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F6C = 1;
  }
  v22 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
  a17 = 0;
  a12 = 0;
  a13 = 0;
  v23 = *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL);
  a14 = 0;
  a15 = 0u;
  a16 = 0u;
  if ( v23 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v22 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
  }
  v24 = **(_QWORD **)(v22 + 184);
  if ( v24 != 0 )
  {
    v25 = *(_DWORD *)(v24 + 24);
    v26 = *(_DWORD *)(v24 + 28) + 1;
    *(_DWORD *)(v24 + 24) = 0;
    *(_DWORD *)(v24 + 28) = v26;
    if ( v25 >= 1 )
      ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v24 + 16), 0);
    v27 = *(_QWORD *)(a1 + 224);
    if ( v27 != 0 )
    {
      v19 = &M_Method_System_Collections_Generic_List_Rigidbody__GetEnumerator__;
      v18 = &M_Method_System_Collections_Generic_List_Enumerator_Rigidbody__MoveNext__;
      v17 = &M_Method_System_Collections_Generic_List_Enumerator_Rigidbody__Dispose__;
      v20 = &M_Method_System_Collections_Generic_Dictionary_Enumerator_Rigidbody__float__Dispose__;
      ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_object__float___GetEnumerator)(
        &a9,
        v27,
        M_Method_System_Collections_Generic_Dictionary_Rigidbody__float__GetEnumerator__);
      a17 = a11;
      a15 = a9;
      a16 = a10;
      *(_QWORD *)&a9 = 0;
      *((_QWORD *)&a9 + 1) = &a15;
      while ( 1 )
      {
        do
        {
          if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__float___MoveNext)(
                  &a15,
                  M_Method_System_Collections_Generic_Dictionary_Enumerator_Rigidbody__float__MoveNext__)
              & 1) == 0 )
          {
            ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__float___Dispose)(
              &a15,
              M_Method_System_Collections_Generic_Dictionary_Enumerator_Rigidbody__float__Dispose__);
            goto LABEL_23;
          }
          v28 = a16;
          v29 = *((float *)&a16 + 2);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
        }
        while ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v28, 0, 0) & 1) == 0
             && (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - v29) <= 5.0 );
        v30 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v30 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
        }
        v31 = **(_QWORD **)(v30 + 184);
        if ( v31 == 0 )
          break;
        v32 = *(_QWORD *)(v31 + 16);
        ++*(_DWORD *)(v31 + 28);
        if ( v32 == 0 )
          break;
        v33 = *(int *)(v31 + 24);
        if ( (unsigned int)v33 >= *(_DWORD *)(v32 + 24) )
        {
          ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
        }
        else
        {
          v34 = v32 + 8 * v33;
          *(_DWORD *)(v31 + 24) = v33 + 1;
          *(_QWORD *)(v34 + 32) = v28;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v34 + 32, v28);
        }
      }
      v37 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_37:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v37);
    }
  }
  while ( 1 )
  {
    v42 = ((__int64 (*)(void))unk_2D83BE0)();
    if ( v43 != 1 )
      goto LABEL_41;
    v44 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v42);
    *(_QWORD *)&a9 = v44;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(_QWORD, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__float___Dispose)(
      *((_QWORD *)&a9 + 1),
      *v20);
    if ( v44 != 0 )
    {
      v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v44);
LABEL_41:
      v45 = v42;
      ((void (__fastcall *)(__int128 *))unk_296CC84)(&a9);
      v46 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v45);
      v47 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v46);
      return GrahamVR_GrahamVRBreakableWindow__OnValidate(v47);
    }
LABEL_23:
    v35 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v35 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
    }
    v36 = **(_QWORD **)(v35 + 184);
    if ( v36 != 0 )
    {
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a12,
        v36,
        *v19);
      *(_QWORD *)&a9 = 0;
      *((_QWORD *)&a9 + 1) = &a12;
      while ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                 &a12,
                 *v18)
             & 1) != 0 )
      {
        v37 = *(_QWORD *)(a1 + 224);
        if ( v37 == 0 )
          goto LABEL_37;
        ((void (*)(void))System_Collections_Generic_Dictionary_object__float___Remove)();
      }
      ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(&a12, *v17);
      result = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        result = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
      }
      v39 = **(_QWORD **)(result + 184);
      if ( v39 != 0 )
        break;
    }
  }
  v40 = *(_DWORD *)(v39 + 24);
  v41 = *(_DWORD *)(v39 + 28) + 1;
  *(_DWORD *)(v39 + 24) = 0;
  *(_DWORD *)(v39 + 28) = v41;
  if ( v40 >= 1 )
    return ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v39 + 16), 0);
  return result;
}


// ===== GrahamVR.GrahamVRBreakableWindow :: private void OnValidate()
// RVA 0x3064214-0x306428C
__int64 __fastcall GrahamVR_GrahamVRBreakableWindow__OnValidate(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0

  if ( (unk_6E34F6F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F6F = 1;
  }
  v2 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
    return GrahamVR_GrahamVRBreakableWindow__ApplyShaderState(a1);
  return result;
}


// ===== GrahamVR.GrahamVRBreakableWindow :: private void OnCollisionEnter(Collision c)
// RVA 0x306428C-0x3064694
void __fastcall GrahamVR_GrahamVRBreakableWindow__OnCollisionEnter(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int64 a16,
        __int64 a17)
{
  int v19; // w8
  __int64 v20; // x20
  __int64 v21; // x0
  float v22; // s8
  float v23; // s1
  float v24; // s9
  float v25; // s2
  float v26; // s10
  float v27; // s0
  float v28; // s1
  float v29; // s2
  __int64 v30; // x22
  __int64 v31; // x22
  __int64 v32; // x0
  __int64 v33; // x0
  float v34; // s10
  float v35; // s1
  float v36; // s11
  float v37; // s2
  float v38; // s12
  float v39; // s0
  float v40; // s13
  long double v41; // q0
  __int64 v42; // x0

  if ( (unk_6E34F70 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRPhysicsRig___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Rigidbody__float__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Rigidbody__float__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_hand);
    unk_6E34F70 = 1;
  }
  v19 = *(unsigned __int8 *)(a1 + 188);
  HIDWORD(a17) = 0;
  a14 = 0u;
  a15 = 0u;
  a13 = 0u;
  if ( v19 == 0 )
  {
    if ( a2 == 0 )
      goto LABEL_33;
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collision__get_rigidbody)(a2, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v20, 0, 0) & 1) == 0 )
    {
      if ( v20 != 0 )
      {
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v20, 0) & 1) != 0 )
          return;
        v21 = *(_QWORD *)(a1 + 224);
        if ( v21 != 0 )
        {
          if ( (((__int64 (__fastcall *)(__int64, __int64, char *, _QWORD))System_Collections_Generic_Dictionary_object__float___TryGetValue)(
                  v21,
                  v20,
                  (char *)&a17 + 4,
                  M_Method_System_Collections_Generic_Dictionary_Rigidbody__float__TryGetValue__)
              & 1) != 0
            && (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *((float *)&a17 + 1)) < 0.2 )
          {
            return;
          }
          ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD, _QWORD))UnityEngine_Collision__GetContact)(
            &a10,
            a2,
            0,
            0);
          a13 = a10;
          a14 = a11;
          a15 = a12;
          v22 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Collision__get_relativeVelocity)(a2, 0);
          v24 = v23;
          v26 = v25;
          v27 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_ContactPoint__get_normal)(&a13, 0);
          if ( fabsf((float)(v26 * v29) + (float)((float)(v22 * v27) + (float)(v24 * v28))) < 0.5 )
            return;
          v30 = *(_QWORD *)(a1 + 224);
          ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
          if ( v30 != 0 )
          {
            ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__float___set_Item)(
              v30,
              v20,
              M_Method_System_Collections_Generic_Dictionary_Rigidbody__float__set_Item__);
            v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
                    v20,
                    M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRPhysicsRig___);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v31, 0, 0) & 1) == 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_mass)(v20, 0);
              goto LABEL_22;
            }
            v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v20, 0);
            if ( v32 != 0 )
            {
              v33 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToLowerInvariant)(v32, 0);
              if ( v33 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Contains)(v33, StringLiteral_hand, 0);
LABEL_22:
                v34 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Collision__get_relativeVelocity)(a2, 0);
                v36 = v35;
                v38 = v37;
                if ( byte_6E3446D[0] == 0 )
                {
                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                  byte_6E3446D[0] = 1;
                }
                if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                v39 = sqrtf((float)(v38 * v38) + (float)((float)(v34 * v34) + (float)(v36 * v36)));
                if ( v39 <= 0.00001 )
                {
                  if ( byte_6E343DF[0] == 0 )
                  {
                    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                    byte_6E343DF[0] = 1;
                  }
                  v40 = **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                }
                else
                {
                  v40 = v34 / v39;
                }
                ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_ContactPoint__get_point)(&a13, 0);
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_worldCenterOfMass)(v20, 0);
                *(float *)&v41 = -v40;
                ((void (__fastcall *)(__int128 *, _QWORD, long double))UnityEngine_ContactPoint__get_point)(
                  &a13,
                  0,
                  v41);
                GrahamVR_GrahamVRBreakableWindow__Hit(a1);
                return;
              }
            }
          }
        }
      }
LABEL_33:
      v42 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_GrahamVRBreakableWindow__Hit(v42);
    }
  }
}


// ===== GrahamVR.GrahamVRBreakableWindow :: public void Hit(Vector3 worldPoint, float damage, Vector3 worldDir, float speed)
// RVA 0x3064694-0x3064984
__int64 __fastcall GrahamVR_GrahamVRBreakableWindow__Hit(
        __int64 result,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9)
{
  __int64 v15; // x19
  long double v18; // q0
  long double v19; // q2
  __int64 v20; // x0
  float v21; // s10
  int v22; // s1
  int v23; // s11
  __int64 v24; // x0
  float v25; // s12
  int v26; // s1
  int v27; // s13
  int v28; // s2
  int v29; // s14
  unsigned int v30; // w20
  char v31; // w22
  long double v32; // q0
  long double v33; // q1
  long double v34; // q2
  long double v35; // q3
  long double v36; // q4
  long double v37; // q5
  long double v38; // q6
  float v39; // s15
  unsigned int v40; // w21
  __int64 Instance; // x0
  long double v42; // q0
  long double v43; // q1
  long double v44; // q2
  long double v45; // q3
  long double v46; // q4
  long double v47; // q5
  long double v48; // q6
  __int64 v49; // x22
  __int64 v50; // x0
  __int64 v51; // x20
  float v52; // s0
  float v53; // s1
  bool v54; // nf
  float v55; // s8
  long double v56; // q0
  __int64 v57; // x0

  v15 = result;
  if ( (unk_6E34F72 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGlassDirector_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34F72 = 1;
  }
  if ( *(_BYTE *)(v15 + 188) == 0 )
  {
    if ( *(_BYTE *)(v15 + 56) == 0 )
      goto LABEL_9;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (GrahamVR_Networking_GrahamVRPlayFab__get_IsVIP(0) & 1) != 0 )
    {
LABEL_9:
      v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v15, 0);
      if ( v20 != 0 )
      {
        v21 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__InverseTransformPoint)(
                v20,
                0,
                a2,
                a3,
                a4);
        v23 = v22;
        v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v15, 0);
        if ( v24 != 0 )
        {
          v25 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__InverseTransformDirection)(
                  v24,
                  0,
                  a6,
                  a7,
                  a8);
          v27 = v26;
          v29 = v28;
          v30 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Random__Range_0)(1, 100000, 0);
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
          v31 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0);
          v39 = *(float *)(v15 + 72) - a5;
          if ( (v31 & 1) != 0 )
          {
            if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v40 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_ServerTimestamp)(0);
          }
          else
          {
            v40 = 0;
          }
          *(float *)&v32 = v21;
          LODWORD(v33) = v23;
          *(float *)&v34 = a5;
          *(float *)&v35 = v25;
          LODWORD(v36) = v27;
          LODWORD(v37) = v29;
          *(float *)&v38 = a9;
          result = GrahamVR_GrahamVRBreakableWindow__ApplyHit(
                     v15,
                     v30,
                     v39 <= 0.0,
                     v40,
                     v31 & 1,
                     v32,
                     v33,
                     v34,
                     v35,
                     v36,
                     v37,
                     v38);
          if ( (v31 & 1) == 0 )
            return result;
          if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          Instance = GrahamVR_GrahamVRGlassDirector__get_Instance(0);
          if ( Instance != 0 )
          {
            *(float *)&v42 = v21;
            LODWORD(v43) = v23;
            *(float *)&v44 = a5;
            *(float *)&v45 = v25;
            LODWORD(v46) = v27;
            LODWORD(v47) = v29;
            *(float *)&v48 = a9;
            v49 = Instance;
            result = GrahamVR_GrahamVRGlassDirector__SendHit(v42, v43, v44, v45, v46, v47, v48);
            if ( v39 <= 0.0 )
            {
              GrahamVR_GrahamVRBreakableWindow__get_RoomKey(v15);
              return GrahamVR_GrahamVRGlassDirector__SetRoomProperty(v49, v50, v40, 0);
            }
            return result;
          }
        }
      }
      v57 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRBreakableWindow__TakeDamage(v57);
    }
    *(_QWORD *)&v19 = 0;
    v51 = *(_QWORD *)(v15 + 152);
    v52 = (float)(a9 * 0.2) + 0.25;
    v53 = 1.0;
    if ( v52 <= 1.0 )
      v53 = (float)(a9 * 0.2) + 0.25;
    v54 = v52 < 0.0;
    LODWORD(v18) = 1062836634;
    if ( v54 )
      v55 = 0.0;
    else
      v55 = v53;
    v56 = ((long double (__fastcall *)(_QWORD, long double, float, long double))UnityEngine_Random__Range)(
            0,
            v18,
            1.05,
            v19);
    return GrahamVR_GrahamVRBreakableWindow__PlayOneOf(v15, v51, v55, *(float *)&v56);
  }
  return result;
}


// ===== GrahamVR.GrahamVRBreakableWindow :: public void TakeDamage(float amount, Vector3 point)
// RVA 0x3064984-0x3064B90
__int64 __fastcall GrahamVR_GrahamVRBreakableWindow__TakeDamage(__int64 result, float a2, float a3, float a4, float a5)
{
  __int64 v9; // x19
  float v10; // s15
  __int64 v11; // x20
  __int64 v12; // x0
  float v13; // s12
  float v14; // s1
  float v15; // s13
  float v16; // s2
  float v17; // s14
  __int64 v18; // x0
  float v19; // s1
  float v20; // s2
  float v21; // s11
  float v22; // s0
  float v23; // s4
  float v24; // s5
  float v25; // s6
  float *v26; // x8
  float v27; // s1
  float v28; // s7
  __int64 v29; // x0
  __int64 v30; // x1
  float v31; // s0
  float v32; // s1

  v9 = result;
  if ( (unk_6E34F71 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F71 = 1;
  }
  if ( a2 > 0.0 && *(_BYTE *)(v9 + 188) == 0 )
  {
    v10 = *(float *)(v9 + 92);
    v11 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v11, 0, 0) & 1) != 0 )
    {
      if ( v11 != 0 )
      {
        v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v11, 0);
        if ( v12 != 0 )
        {
          v13 = a3 - ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v12, 0);
          v15 = a4 - v14;
          v17 = a5 - v16;
LABEL_14:
          if ( byte_6E3446D[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            byte_6E3446D[0] = 1;
          }
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v21 = v10 * a2;
          v22 = sqrtf((float)(v17 * v17) + (float)((float)(v13 * v13) + (float)(v15 * v15)));
          if ( v22 <= 0.00001 )
          {
            if ( byte_6E343DF[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343DF[0] = 1;
            }
            v26 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            v23 = *v26;
            v24 = v26[1];
            v25 = v26[2];
          }
          else
          {
            v23 = v13 / v22;
            v24 = v15 / v22;
            v25 = v17 / v22;
          }
          v27 = 12.0;
          if ( (float)(v21 * 0.15) <= 12.0 )
            v27 = v21 * 0.15;
          if ( (float)(v21 * 0.15) >= 3.0 )
            v28 = v27;
          else
            v28 = 3.0;
          return GrahamVR_GrahamVRBreakableWindow__Hit(v9, a3, a4, a5, v21, v23, v24, v25, v28);
        }
      }
    }
    else
    {
      v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v9, 0);
      if ( v18 != 0 )
      {
        v13 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v18, 0);
        v15 = v19;
        v17 = v20;
        goto LABEL_14;
      }
    }
    v29 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRBreakableWindow__PlayOneOf(v29, v30, v31, v32);
  }
  return result;
}


// ===== GrahamVR.GrahamVRBreakableWindow :: private void PlayOneOf(AudioClip[] clips, float volume, float pitch)
// RVA 0x3064B90-0x3064CB4
__int64 __fastcall GrahamVR_GrahamVRBreakableWindow__PlayOneOf(__int64 result, __int64 a2)
{
  __int64 v3; // x19
  __int64 v4; // x1
  unsigned int v5; // w0
  __int64 v6; // x20
  __int64 Instance; // x21
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x1
  __int64 v11; // x2
  __int64 v12; // x3
  __int64 v13; // x4
  long double v14; // q0
  long double v15; // q1
  long double v16; // q2
  long double v17; // q3
  long double v18; // q4
  long double v19; // q5
  long double v20; // q6

  v3 = result;
  if ( (unk_6E34F7E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGlassDirector_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F7E = 1;
  }
  if ( a2 != 0 )
  {
    v4 = *(_QWORD *)(a2 + 24);
    if ( v4 != 0 )
    {
      v5 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Random__Range_0)(0, v4, 0);
      if ( v5 >= *(_DWORD *)(a2 + 24) )
      {
        v8 = ((__int64 (*)(void))unk_2D83BE8)();
      }
      else
      {
        v6 = *(_QWORD *)(a2 + 8LL * (int)v5 + 32);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v6, 0, 0);
        if ( (result & 1) != 0 )
          return result;
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        Instance = GrahamVR_GrahamVRGlassDirector__get_Instance(0);
        v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v3, 0);
        if ( v8 != 0 )
        {
          v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v8, 0);
          if ( Instance != 0 )
            return GrahamVR_GrahamVRGlassDirector__PlayAt(Instance, v6, *(_QWORD *)(v3 + 176), 0);
        }
      }
      v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v8);
      return GrahamVR_GrahamVRBreakableWindow__ApplyHit(v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRBreakableWindow :: internal void ApplyHit(Vector2 p, float damage, Vector3 localDir, float speed, int seed, bool breaks, int stamp, bool stamped)
// RVA 0x3064CB4-0x3064F38
__int64 __fastcall GrahamVR_GrahamVRBreakableWindow__ApplyHit(
        __int64 a1,
        unsigned int a2,
        char a3,
        int a4,
        char a5,
        long double a6,
        float a7,
        long double a8,
        float a9,
        float a10,
        float a11,
        float a12)
{
  float v17; // s10
  __int64 result; // x0
  __int64 v23; // x1
  __int64 v24; // x2
  __int64 v25; // x3
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  float32x2_t v30; // d5
  int8x8_t v31; // d4
  int8x8_t v32; // d1
  long double v33; // q0
  float v34; // s2
  float v35; // s1
  __int64 v36; // x20
  long double v37; // q2
  __int64 v38; // x20
  long double v39; // q0
  __int64 v40; // x20
  float v41; // [xsp+0h] [xbp+0h]
  long double v42; // [xsp+10h] [xbp+10h]
  __int64 v43; // [xsp+10h] [xbp+10h]

  v17 = *(float *)&a8;
  if ( *(_BYTE *)(a1 + 188) == 0 )
    goto LABEL_6;
  v41 = a7;
  v42 = a6;
  result = GrahamVR_GrahamVRBreakableWindow__RepairDue(a1);
  if ( (result & 1) != 0 )
    result = GrahamVR_GrahamVRBreakableWindow__Repair(a1, v23, v24, v25, v26, v27, v28, v29);
  a7 = v41;
  a6 = v42;
  if ( *(_BYTE *)(a1 + 188) == 0 )
  {
LABEL_6:
    v30.n64_u64[0] = *(unsigned __int64 *)(a1 + 36);
    *((float *)&a6 + 1) = a7;
    v31.n64_u64[0] = vmul_f32(v30, (float32x2_t)0x3F0000003F000000LL).n64_u64[0];
    v32.n64_u64[0] = vmul_f32(v30, (float32x2_t)0xBF000000BF000000LL).n64_u64[0];
    *(int8x8_t *)&a6 = vbsl_s8(
                         vcgt_f32(v32, *(float32x2_t *)&a6),
                         v32,
                         vbsl_s8(vcgt_f32(*(float32x2_t *)&a6, v31), v31, *(int8x8_t *)&a6));
    if ( (a3 & 1) != 0 )
    {
      *(_DWORD *)(a1 + 244) = a4;
      *(_BYTE *)(a1 + 248) = a5 & 1;
      v43 = *(_QWORD *)&a6;
      v33 = ((long double (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
      *(_DWORD *)(a1 + 252) = LODWORD(v33);
      return GrahamVR_GrahamVRBreakableWindow__Shatter(
               a1,
               a2,
               *(float *)&v43,
               *((float *)&v43 + 1),
               a9,
               a10,
               a11,
               fmaxf(a12, 2.0));
    }
    else
    {
      v34 = *(float *)(a1 + 72) - v17;
      v35 = *(float *)(a1 + 88);
      if ( v34 < 1.0 )
        v34 = 1.0;
      *(float *)(a1 + 72) = v34;
      if ( v35 <= v17 )
      {
        GrahamVR_GrahamVRBreakableWindow__AddImpact(a1, a2, a6, *((float *)&a6 + 1), v17);
        *(_QWORD *)&v37 = 0;
        v38 = *(_QWORD *)(a1 + 144);
        LODWORD(v39) = 1064011039;
        ((void (__fastcall *)(_QWORD, long double, float, long double))UnityEngine_Random__Range)(0, v39, 1.08, v37);
        result = GrahamVR_GrahamVRBreakableWindow__PlayOneOf(a1, v38);
        if ( *(float *)(a1 + 72) < (float)(*(float *)(a1 + 184) * 0.4) )
        {
          v40 = *(_QWORD *)(a1 + 152);
          ((void (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.7, 0.8);
          return GrahamVR_GrahamVRBreakableWindow__PlayOneOf(a1, v40);
        }
      }
      else
      {
        *(_QWORD *)&a8 = 0;
        v36 = *(_QWORD *)(a1 + 152);
        LODWORD(a6) = 1063675494;
        ((void (__fastcall *)(_QWORD, long double, float, long double))UnityEngine_Random__Range)(0, a6, 1.12, a8);
        return GrahamVR_GrahamVRBreakableWindow__PlayOneOf(a1, v36);
      }
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRBreakableWindow :: private void Shatter(Vector2 p, Vector3 localDir, float speed, int seed)
// RVA 0x3064F38-0x3065328
__int64 __fastcall GrahamVR_GrahamVRBreakableWindow__Shatter(
        __int64 a1,
        unsigned int a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14)
{
  __int64 v26; // x0
  __int64 v27; // x21
  int v28; // w9
  __int64 v29; // x0
  __int64 Instance; // x0
  __int64 v31; // x21
  __int64 v32; // x22
  __int64 v33; // x22
  int v34; // w8
  float v35; // s12
  float v36; // s14
  float v37; // s1
  float v38; // s8
  float v39; // s2
  float v40; // s15
  __int64 v41; // x0
  float v42; // s9
  float v43; // s1
  float v44; // s10
  float v45; // s2
  float v46; // s11
  float v47; // s0
  int *v48; // x8
  int v49; // w8
  int v50; // w23
  float v51; // s8
  float v52; // s9
  double v53; // d8
  double v54; // d0
  float v55; // s9
  double v56; // d0
  double v57; // d1
  double v58; // d1
  int v59; // w22
  int v60; // w8
  unsigned int v61; // w22
  __int64 v62; // x23
  __int64 v64; // x0
  __int64 v65; // x1
  long double v66; // q0
  float v67; // s1
  float v68; // s2
  float v69; // [xsp+8h] [xbp+8h]
  float v70; // [xsp+Ch] [xbp+Ch]
  float v71; // [xsp+10h] [xbp+10h]
  float v72; // [xsp+14h] [xbp+14h]

  if ( (unk_6E34F74 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGlassDirector_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRBreakableWindow_PendingShatter_TypeInfo);
    unk_6E34F74 = 1;
  }
  v26 = M_UnityEngine_Object_TypeInfo;
  v27 = *(_QWORD *)(a1 + 48);
  *(_BYTE *)(a1 + 188) = 1;
  v28 = *(_DWORD *)(v26 + 228);
  *(_BYTE *)(a1 + 260) = 0;
  if ( v28 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v27, 0, 0) & 1) != 0 )
  {
    v29 = *(_QWORD *)(a1 + 48);
    if ( v29 == 0 )
    {
LABEL_48:
      v64 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRBreakableWindow__AddImpact(v64, v65, v66, v67, v68);
    }
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_enabled)(v29, 0, 0);
  }
  GrahamVR_GrahamVRBreakableWindow__UpdateBarrier(a1);
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Instance = GrahamVR_GrahamVRGlassDirector__get_Instance(0);
  if ( Instance == 0 )
    goto LABEL_48;
  v31 = Instance;
  GrahamVR_GrahamVRGlassDirector__StartTicking(Instance, a1, 0);
  if ( (GrahamVR_GrahamVRGlassDirector__WantShatterSound(v31, 0) & 1) != 0 )
  {
    v32 = *(_QWORD *)(a1 + 128);
    ((void (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.94, 1.04);
    GrahamVR_GrahamVRBreakableWindow__PlayOneOf(a1, v32);
    v33 = *(_QWORD *)(a1 + 136);
    ((void (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.9, 1.05);
    GrahamVR_GrahamVRBreakableWindow__PlayOneOf(a1, v33);
  }
  v70 = a4;
  v71 = a5;
  v72 = a6;
  v34 = *(_DWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 228LL);
  v69 = a7;
  *(_DWORD *)(a1 + 240) = 7;
  if ( v34 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v35 = a8;
  v36 = GrahamVR_GrahamVRGlassDirector__ListenerPosition(0);
  v38 = v37;
  v40 = v39;
  v41 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v41 == 0 )
    goto LABEL_48;
  v42 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v41, 0);
  v44 = v43;
  v46 = v45;
  if ( byte_6E343DF[1] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[1] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v47 = sqrtf(
          (float)((float)(v40 - v46) * (float)(v40 - v46))
        + (float)((float)((float)(v36 - v42) * (float)(v36 - v42)) + (float)((float)(v38 - v44) * (float)(v38 - v44))));
  if ( v47 >= 10.0 )
  {
    if ( v47 >= 22.0 )
      v48 = (int *)(a1 + 124);
    else
      v48 = (int *)(a1 + 120);
  }
  else
  {
    v48 = (int *)(a1 + 116);
  }
  v49 = *v48;
  if ( v49 <= 0 )
    v50 = 1000;
  else
    v50 = v49;
  v51 = GrahamVR_GrahamVRGlassDirector__BreakBudgetScale(v31, 0);
  if ( byte_6E346A5[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E346A5[0] = 1;
  }
  v52 = v51 * (float)v50;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v53 = v52;
  ((void (__fastcall *)(double *, double))modf)(&a14, v52);
  if ( v52 >= 0.0 )
  {
    v55 = v35;
    if ( v54 == 0.5 )
    {
      v57 = 1.0;
      v56 = a14;
LABEL_37:
      v58 = v56 + v57;
      if ( ((__int64)v56 & 1) != 0 )
        v56 = v58;
      goto LABEL_42;
    }
    v56 = floor(v53 + 0.5);
  }
  else
  {
    v55 = v35;
    if ( v54 == -0.5 )
    {
      v56 = a14;
      v57 = -1.0;
      goto LABEL_37;
    }
    v56 = ceil(v53 + -0.5);
  }
LABEL_42:
  if ( v56 == INFINITY )
    v59 = 0x80000000;
  else
    v59 = (int)v56;
  v60 = 360 - GrahamVR_GrahamVRGlassDirector__get_LiveShards(v31, 0);
  if ( v59 < v60 )
    v60 = v59;
  v61 = v60 & ~(v60 >> 31);
  v62 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRBreakableWindow_PendingShatter_TypeInfo);
  GrahamVR_GrahamVRBreakableWindow_PendingShatter___ctor(v62, a1, a2, v61, 0, a3, v70, v71, v72, v69, v55);
  *(_QWORD *)(a1 + 272) = v62;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 272, v62);
  return GrahamVR_GrahamVRGlassDirector__Enqueue(v31, *(_QWORD *)(a1 + 272), 0);
}


// ===== GrahamVR.GrahamVRBreakableWindow :: private void AddImpact(Vector2 p, float damage, int seed)
// RVA 0x3065328-0x30655AC
__int64 __fastcall GrahamVR_GrahamVRBreakableWindow__AddImpact(__int64 a1, int a2, float a3, float a4, float a5)
{
  float v5; // s3
  float v6; // s4
  __int64 v7; // x19
  float v9; // s2
  float v10; // s6
  float v11; // s2
  float v12; // s11
  signed __int64 v13; // x8
  float v14; // s3
  float v15; // s4
  float v16; // s5
  float v17; // s9
  float v18; // s10
  float v19; // s8
  __int64 v20; // x22
  unsigned __int64 v21; // x23
  __int64 v22; // x8
  __int64 v23; // x8
  float v24; // s13
  float v25; // s14
  float v26; // s0
  __int64 v27; // x9
  unsigned int v28; // w10
  __int64 v29; // x13
  __int64 v30; // x14
  __int64 v31; // x12
  float v32; // s1
  float *v33; // x8
  __int64 v34; // x8
  __int64 v35; // x8
  float v36; // s0
  __int64 v38; // x0

  v5 = *(float *)(a1 + 36);
  v6 = *(float *)(a1 + 40);
  v7 = a1;
  v9 = a5 * 0.011;
  if ( v5 <= v6 )
    v10 = *(float *)(a1 + 40);
  else
    v10 = *(float *)(a1 + 36);
  v11 = v9 + 0.12;
  v12 = v10 * 0.9;
  LODWORD(v13) = *(_DWORD *)(a1 + 200);
  v14 = v5 * 0.5;
  v15 = v6 * 0.5;
  if ( v11 <= (float)(v10 * 0.9) )
    v16 = v11;
  else
    v16 = v10 * 0.9;
  v17 = a3 + v14;
  v18 = a4 + v15;
  if ( v11 >= 0.1 )
    v19 = v16;
  else
    v19 = 0.1;
  if ( (int)v13 > 0 )
  {
    v20 = 0;
    v21 = 0;
    while ( 1 )
    {
      v22 = *(_QWORD *)(v7 + 192);
      if ( v22 == 0 )
        goto LABEL_43;
      if ( v21 >= *(unsigned int *)(v22 + 24) )
        goto LABEL_42;
      v23 = v22 + v20;
      v24 = *(float *)(v23 + 32);
      v25 = *(float *)(v23 + 36);
      if ( byte_6E343E2[1] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E343E2[1] = 1;
      }
      a1 = M_System_Math_TypeInfo;
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        a1 = ((__int64 (*)(void))unk_2D83AB4)();
      if ( sqrtf((float)((float)(v24 - v17) * (float)(v24 - v17)) + (float)((float)(v25 - v18) * (float)(v25 - v18))) < 0.08 )
      {
        v34 = *(_QWORD *)(v7 + 192);
        if ( v34 == 0 )
          goto LABEL_43;
        if ( (unsigned int)v21 < *(_DWORD *)(v34 + 24) )
        {
          v35 = v34 + v20;
          v36 = (float)(v19 * 0.6) + *(float *)(v35 + 40);
          if ( v12 < v36 )
            v36 = v12;
          *(float *)(v35 + 40) = v36;
          return GrahamVR_GrahamVRBreakableWindow__ApplyShaderState(v7);
        }
        goto LABEL_42;
      }
      v13 = *(int *)(v7 + 200);
      ++v21;
      v20 += 16;
      if ( (__int64)v21 >= v13 )
      {
        v26 = (float)(a2 % 997) * 0.731;
        if ( (int)v13 < 8 )
          goto LABEL_32;
        v27 = *(_QWORD *)(v7 + 192);
        if ( v27 != 0 )
        {
          v28 = *(_DWORD *)(v27 + 24);
          LODWORD(v13) = 0;
          v29 = 1;
          v30 = 56;
          if ( v28 <= 1 )
            v31 = 1;
          else
            v31 = v28;
          while ( v31 != v29 && (unsigned int)v13 < v28 )
          {
            v32 = *(float *)(v27 + v30);
            v30 += 16;
            if ( v32 < *(float *)(v27 + 32 + 16LL * (int)v13 + 8) )
              LODWORD(v13) = v29;
            if ( ++v29 == 8 )
              goto LABEL_34;
          }
          goto LABEL_42;
        }
        goto LABEL_43;
      }
    }
  }
  v26 = (float)(a2 % 997) * 0.731;
LABEL_32:
  v27 = *(_QWORD *)(v7 + 192);
  *(_DWORD *)(v7 + 200) = v13 + 1;
  if ( v27 == 0 )
  {
LABEL_43:
    v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
    return GrahamVR_GrahamVRBreakableWindow__get_ShardMaterial(v38);
  }
  v28 = *(_DWORD *)(v27 + 24);
LABEL_34:
  if ( (unsigned int)v13 >= v28 )
  {
LABEL_42:
    a1 = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_43;
  }
  v33 = (float *)(v27 + 16LL * (int)v13);
  v33[8] = v17;
  v33[9] = v18;
  v33[10] = v19;
  v33[11] = v26;
  return GrahamVR_GrahamVRBreakableWindow__ApplyShaderState(v7);
}


// ===== GrahamVR.GrahamVRBreakableWindow :: private Material get_ShardMaterial()
// RVA 0x30655AC-0x3065668
__int64 __fastcall GrahamVR_GrahamVRBreakableWindow__get_ShardMaterial(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x20
  char v5; // w8
  __int64 v6; // x0

  if ( (unk_6E34F76 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F76 = 1;
  }
  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
    return *(_QWORD *)(a1 + 64);
  v4 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0);
  result = 0;
  if ( (v5 & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 48) != 0 )
      JUMPOUT(0x62BC540);
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRBreakableWindow__MakeShard(v6);
  }
  return result;
}


// ===== GrahamVR.GrahamVRBreakableWindow :: internal GrahamVRGlassShard MakeShard(List<Vector2> poly, int index, int generation, bool stays)
// RVA 0x3065668-0x3065948
float __fastcall GrahamVR_GrahamVRBreakableWindow__MakeShard(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        char a5)
{
  __int64 Instance; // x0
  __int64 v11; // x24
  __int64 v12; // x25
  float v13; // s8
  float v14; // s1
  float v15; // s9
  __int64 v16; // x26
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x26
  __int64 v20; // x0
  __int64 v21; // x26
  __int64 v22; // x0
  float v23; // s10
  float v24; // s1
  float v25; // s11
  float v26; // s2
  float v27; // s12
  __int64 v28; // x0
  float v29; // s0
  float v30; // s1
  float v31; // s2
  float v32; // s3
  __int64 ShardMaterial; // x0
  __int64 v34; // x0
  float result; // s0
  __int64 v36; // x0

  if ( (unk_6E34F77 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRGlassShard__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRBreakableWindow_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGlassDirector_TypeInfo);
    unk_6E34F77 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Instance = GrahamVR_GrahamVRGlassDirector__get_Instance(0);
  if ( Instance == 0 )
    goto LABEL_26;
  v11 = Instance;
  v12 = GrahamVR_GrahamVRGlassDirector__RentShard(Instance, 0);
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo);
  v13 = GrahamVR_GrahamVRBreakableWindow__PolyCentroid(a2);
  v15 = v14;
  if ( (a5 & 1) != 0 )
  {
    if ( v12 == 0 )
      goto LABEL_26;
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v12, 0);
    v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v16 == 0 )
      goto LABEL_26;
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v16, v17, 0, 0);
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v12, 0);
    if ( v18 == 0 )
      goto LABEL_26;
    ((void (__fastcall *)(__int64, _QWORD, float, float, double))UnityEngine_Transform__set_localPosition)(
      v18,
      0,
      v13,
      v15,
      0.0);
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v12, 0);
    if ( unk_6E343E4 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
      unk_6E343E4 = 1;
    }
    if ( v19 == 0 )
      goto LABEL_26;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_localRotation)(
      v19,
      0,
      **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 4LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 8LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 12LL));
  }
  else
  {
    if ( v12 == 0 )
      goto LABEL_26;
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v12, 0);
    if ( v20 == 0 )
      goto LABEL_26;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v20, 0, 0, 0);
    v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v12, 0);
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v22 == 0 )
      goto LABEL_26;
    v23 = ((float (__fastcall *)(__int64, _QWORD, float, float, double))UnityEngine_Transform__TransformPoint)(
            v22,
            0,
            v13,
            v15,
            0.0);
    v25 = v24;
    v27 = v26;
    v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v28 == 0 )
      goto LABEL_26;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v28, 0);
    if ( v21 == 0 )
      goto LABEL_26;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
      v21,
      0,
      v23,
      v25,
      v27,
      v29,
      v30,
      v31,
      v32);
  }
  ShardMaterial = GrahamVR_GrahamVRBreakableWindow__get_ShardMaterial(a1);
  GrahamVR_GrahamVRGlassShard__Setup(v12, a1, a2, a3, a4, a5 & 1, ShardMaterial, 0, v13, v15, *(float *)(a1 + 44));
  v34 = *(_QWORD *)(a1 + 232);
  *(_DWORD *)(v12 + 40) = *(_DWORD *)(a1 + 104);
  if ( v34 == 0 )
  {
LABEL_26:
    v36 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRBreakableWindow__PolyCentroid(v36);
  }
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___set_Item)(
    v34,
    a3,
    v12,
    M_Method_System_Collections_Generic_Dictionary_int__GrahamVRGlassShard__set_Item__);
  if ( (a5 & 1) == 0 )
    GrahamVR_GrahamVRGlassDirector__Track(v11, v12, 0);
  return result;
}


// ===== GrahamVR.GrahamVRBreakableWindow :: public static Vector2 PolyCentroid(List<Vector2> p)
// RVA 0x3065948-0x3065AD0
__int64 __fastcall GrahamVR_GrahamVRBreakableWindow__PolyCentroid(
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
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        float32x2_t a14)
{
  _QWORD *v14; // x21
  float32x2_t v16; // d8
  __int64 result; // x0
  __int64 v18; // x0
  __int64 v19; // x20
  int v20; // w1
  __int64 v21; // x20
  __int64 v22; // x0
  __int64 v23; // x0

  if ( (unk_6E34F85 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Vector2__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Vector2__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Vector2__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__get_Count__);
    unk_6E34F85 = 1;
  }
  a12 = 0;
  a13 = 0;
  a14.n64_u64[0] = 0;
  if ( byte_6E343DF[2] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
    byte_6E343DF[2] = 1;
  }
  if ( a1 == 0 )
  {
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    v19 = v18;
    if ( v20 == 1 )
    {
      v21 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v18);
      a10 = v21;
      ((void (*)(void))__cxa_end_catch)();
      result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_Vector2___Dispose)(
                 a11,
                 *v14);
      if ( v21 == 0 )
        return result;
      v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v21);
    }
    ((void (__fastcall *)(__int64 *))unk_296CCE4)(&a10);
    v22 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v19);
    v23 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v22);
    return GrahamVR_GrahamVRBreakableWindow__SpawnChildShard(v23);
  }
  v16.n64_u64[0] = (*(float32x2_t **)(M_UnityEngine_Vector2_TypeInfo + 184LL))->n64_u64[0];
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_Vector2___GetEnumerator)(
    &a12,
    a1,
    M_Method_System_Collections_Generic_List_Vector2__GetEnumerator__);
  a10 = 0;
  a11 = &a12;
  while ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_Vector2___MoveNext)(
             &a12,
             M_Method_System_Collections_Generic_List_Enumerator_Vector2__MoveNext__)
         & 1) != 0 )
    v16.n64_u64[0] = vadd_f32(v16, a14).n64_u64[0];
  return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_Vector2___Dispose)(
           &a12,
           M_Method_System_Collections_Generic_List_Enumerator_Vector2__Dispose__);
}


// ===== GrahamVR.GrahamVRBreakableWindow :: internal void SpawnChildShard(List<Vector2> poly, GrahamVRGlassShard parent, int index, int generation, Random rng)
// RVA 0x3065AD0-0x3065F38
__int64 __fastcall GrahamVR_GrahamVRBreakableWindow__SpawnChildShard(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6)
{
  __int64 Instance; // x0
  __int64 v13; // x26
  __int64 result; // x0
  __int64 v15; // x1
  __int64 v16; // x2
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  __int64 v22; // x20
  float v23; // s0
  float v24; // s1
  float v25; // s10
  float v26; // s11
  float v27; // s8
  float v28; // s9
  __int64 v29; // x0
  __int64 v30; // x27
  __int64 v31; // x0
  float v32; // s10
  float v33; // s1
  float v34; // s11
  float v35; // s2
  float v36; // s12
  __int64 v37; // x0
  float v38; // s0
  float v39; // s1
  float v40; // s2
  float v41; // s3
  __int64 ShardMaterial; // x0
  __int64 v43; // x0
  __int64 v44; // x0
  float v45; // s8
  float v46; // s1
  float v47; // s9
  float v48; // s2
  float v49; // s10
  __int64 v50; // x0
  float v51; // s8
  float v52; // s1
  float v53; // s9
  float v54; // s2
  float v55; // s10
  float v56; // s11
  long double v57; // q0
  float v58; // s2
  float v59; // s8
  float v60; // s1
  float v61; // s0
  float v62; // s1
  float *v63; // x8
  float v64; // s0
  float v65; // s0
  float v66; // s8
  float32x2_t v67; // d9
  float32x2_t *v68; // x8
  float v69; // s8
  long double v70; // q0
  float v71; // s1
  float v72; // s2
  __int64 v73; // x0
  float v74; // [xsp+0h] [xbp+0h]
  float v75; // [xsp+10h] [xbp+10h]
  unsigned __int64 v76; // [xsp+10h] [xbp+10h]

  if ( (unk_6E34F78 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRGlassShard__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRBreakableWindow_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGlassDirector_TypeInfo);
    unk_6E34F78 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Instance = GrahamVR_GrahamVRGlassDirector__get_Instance(0);
  if ( Instance != 0 )
  {
    v13 = Instance;
    result = GrahamVR_GrahamVRGlassDirector__get_LiveShards(Instance, 0);
    if ( (int)result > 359 )
      return result;
    v22 = GrahamVR_GrahamVRGlassDirector__RentShard(v13, 0);
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo);
    GrahamVR_GrahamVRBreakableWindow__PolyCentroid(a2, v15, v16, v17, v18, v19, v20, v21);
    if ( a3 != 0 && v22 != 0 )
    {
      v25 = *(float *)(a3 + 112);
      v26 = *(float *)(a3 + 116);
      v27 = v23;
      v28 = v24;
      v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v22, 0);
      if ( v29 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v29, 0, 0, 0);
        v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v22, 0);
        v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a3, 0);
        if ( v31 != 0 )
        {
          v32 = ((float (__fastcall *)(__int64, _QWORD, float, float, double))UnityEngine_Transform__TransformPoint)(
                  v31,
                  0,
                  v27 - v25,
                  v28 - v26,
                  0.0);
          v34 = v33;
          v36 = v35;
          v37 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a3, 0);
          if ( v37 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v37, 0);
            if ( v30 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
                v30,
                0,
                v32,
                v34,
                v36,
                v38,
                v39,
                v40,
                v41);
              ShardMaterial = GrahamVR_GrahamVRBreakableWindow__get_ShardMaterial(a1);
              GrahamVR_GrahamVRGlassShard__Setup(
                v22,
                a1,
                a2,
                a4,
                a5,
                0,
                ShardMaterial,
                0,
                v27,
                v28,
                *(float *)(a1 + 44));
              v43 = *(_QWORD *)(a1 + 232);
              *(float *)(v22 + 40) = *(float *)(a1 + 104) * 0.7;
              if ( v43 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___set_Item)(
                  v43,
                  a4,
                  v22,
                  M_Method_System_Collections_Generic_Dictionary_int__GrahamVRGlassShard__set_Item__);
                GrahamVR_GrahamVRGlassDirector__Track(v13, v22, 0);
                v44 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v22, 0);
                if ( v44 != 0 )
                {
                  v45 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v44, 0);
                  v47 = v46;
                  v49 = v48;
                  v50 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a3, 0);
                  if ( v50 != 0 )
                  {
                    v51 = v45 - ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v50, 0);
                    v53 = v47 - v52;
                    v55 = v49 - v54;
                    v56 = (float)(v55 * v55) + (float)((float)(v51 * v51) + (float)(v53 * v53));
                    if ( v56 >= 0.0001 )
                    {
                      if ( byte_6E3446D[0] == 0 )
                      {
                        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                        byte_6E3446D[0] = 1;
                      }
                      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                        ((void (*)(void))unk_2D83AB4)();
                      v61 = sqrtf(v56);
                      if ( v61 <= 0.00001 )
                      {
                        if ( byte_6E343DF[0] == 0 )
                        {
                          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                          byte_6E343DF[0] = 1;
                        }
                        v63 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                        v75 = *v63;
                        v59 = v63[2];
                        v74 = v63[1];
                      }
                      else
                      {
                        v62 = v51 / v61;
                        v59 = v55 / v61;
                        v75 = v62;
                        v74 = v53 / v61;
                      }
                    }
                    else
                    {
                      v57 = ((long double (__fastcall *)(_QWORD))UnityEngine_Random__get_onUnitSphere)(0);
                      v59 = v58;
                      v74 = v60;
                      v75 = *(float *)&v57;
                    }
                    if ( a6 != 0 )
                    {
                      v64 = (*(double (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a6 + 440LL))(
                              a6,
                              *(_QWORD *)(*(_QWORD *)a6 + 448LL));
                      v65 = (float)(v64 * 1.2) + 0.8;
                      v66 = v59 * v65;
                      v67.n64_u64[0] = vmul_n_f32((float32x2_t)__PAIR64__(LODWORD(v74), LODWORD(v75)), v65).n64_u64[0];
                      if ( byte_6E343E6[0] == 0 )
                      {
                        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                        byte_6E343E6[0] = 1;
                      }
                      v68 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                      v69 = v66 + (float)(v68[4].n64_f32[0] * 0.9);
                      v76 = vadd_f32(v67, vmul_f32(v68[3], vdup_n_s32(0x3F666666u))).n64_u64[0];
                      v70 = ((long double (__fastcall *)(_QWORD))UnityEngine_Random__get_onUnitSphere)(0);
                      return GrahamVR_GrahamVRGlassShard__Launch(
                               v22,
                               0,
                               *(float *)&v76,
                               *((float *)&v76 + 1),
                               v69,
                               *(float *)&v70 * 9.0,
                               v71 * 9.0,
                               v72 * 9.0);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v73 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRBreakableWindow__ForgetShard(v73);
}


// ===== GrahamVR.GrahamVRBreakableWindow :: internal void ForgetShard(GrahamVRGlassShard s)
// RVA 0x3065F38-0x3066034
__int64 __fastcall GrahamVR_GrahamVRBreakableWindow__ForgetShard(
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
  __int64 result; // x0
  __int64 v13; // x0
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v16; // x0

  if ( (unk_6E34F79 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRGlassShard__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRGlassShard__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F79 = 1;
  }
  a10 = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( a2 == 0 )
      goto LABEL_15;
    v13 = *(_QWORD *)(a1 + 232);
    if ( v13 == 0 )
      goto LABEL_15;
    result = ((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
               v13,
               *(unsigned int *)(a2 + 44),
               &a10,
               M_Method_System_Collections_Generic_Dictionary_int__GrahamVRGlassShard__TryGetValue__);
    if ( (result & 1) != 0 )
    {
      v14 = a10;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v14, a2, 0);
      if ( (result & 1) != 0 )
      {
        v15 = *(_QWORD *)(a1 + 232);
        if ( v15 != 0 )
          return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___Remove)(
                   v15,
                   *(unsigned int *)(a2 + 44),
                   M_Method_System_Collections_Generic_Dictionary_int__GrahamVRGlassShard__Remove__);
LABEL_15:
        v16 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_GrahamVRBreakableWindow__ShardBroke(v16);
      }
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRBreakableWindow :: internal void ShardBroke(Vector3 at, bool splits, int generation)
// RVA 0x3066034-0x3066184
__int64 __fastcall GrahamVR_GrahamVRBreakableWindow__ShardBroke(__int64 result, __int64 a2, int a3)
{
  _QWORD *v4; // x20
  __int64 v5; // x22
  __int64 v6; // x1
  unsigned int v7; // w0
  float v8; // s1
  __int64 v9; // x21
  __int64 Instance; // x0
  __int64 v11; // x0

  v4 = (_QWORD *)result;
  if ( (unk_6E34F7A & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGlassDirector_TypeInfo);
    unk_6E34F7A = 1;
  }
  v5 = v4[21];
  if ( v5 != 0 && *(_QWORD *)(v5 + 24) != 0 || (v5 = v4[18]) != 0 )
  {
    v6 = *(_QWORD *)(v5 + 24);
    if ( v6 != 0 )
    {
      v7 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Random__Range_0)(0, v6, 0);
      if ( v7 >= *(_DWORD *)(v5 + 24) )
      {
        Instance = ((__int64 (*)(void))unk_2D83BE8)();
      }
      else
      {
        v8 = (float)a3 * 0.12;
        v9 = *(_QWORD *)(v5 + 8LL * (int)v7 + 32);
        ((void (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, v8 + 0.95, v8 + 1.12);
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        Instance = GrahamVR_GrahamVRGlassDirector__get_Instance(0);
        if ( Instance != 0 )
          return GrahamVR_GrahamVRGlassDirector__PlayAt(Instance, v9, v4[22], 0);
      }
      v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Instance);
      return GrahamVR_GrahamVRBreakableWindow__ReportShardBreak(v11);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRBreakableWindow :: internal void ReportShardBreak(int shardIndex, int seed)
// RVA 0x3066184-0x3066244
__int64 __fastcall GrahamVR_GrahamVRBreakableWindow__ReportShardBreak(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 result; // x0
  __int64 Instance; // x0
  __int64 v8; // x0

  if ( (unk_6E34F7B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGlassDirector_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34F7B = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Instance = GrahamVR_GrahamVRGlassDirector__get_Instance(0);
    if ( Instance != 0 )
    {
      return GrahamVR_GrahamVRGlassDirector__SendShardBreak(Instance, *(unsigned int *)(a1 + 32), a2, a3, 0);
    }
    else
    {
      v8 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRBreakableWindow__ApplyShardBreak(v8);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRBreakableWindow :: internal void ApplyShardBreak(int shardIndex, int seed)
// RVA 0x3066244-0x3066308
__int64 __fastcall GrahamVR_GrahamVRBreakableWindow__ApplyShardBreak(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v13; // x0
  __int64 result; // x0
  __int64 v15; // x20
  __int64 v16; // x0

  if ( (unk_6E34F7C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRGlassShard__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F7C = 1;
  }
  v13 = *(_QWORD *)(a1 + 232);
  a10 = 0;
  if ( v13 == 0 )
    goto LABEL_11;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
             v13,
             a2,
             &a10,
             M_Method_System_Collections_Generic_Dictionary_int__GrahamVRGlassShard__TryGetValue__);
  if ( (result & 1) != 0 )
  {
    v15 = a10;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v15, 0, 0);
    if ( (result & 1) != 0 )
    {
      if ( a10 != 0 )
        return GrahamVR_GrahamVRGlassShard__Break(a10, a3, 0);
LABEL_11:
      v16 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRBreakableWindow__ShardLanded(v16);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRBreakableWindow :: internal void ShardLanded(Vector3 pos, float speed)
// RVA 0x3066308-0x306644C
__int64 __fastcall GrahamVR_GrahamVRBreakableWindow__ShardLanded(__int64 result)
{
  __int64 v1; // x19
  int v2; // w8
  bool v3; // vf
  int v4; // w8
  __int64 v5; // x20
  __int64 v6; // x1
  unsigned int v7; // w0
  __int64 v8; // x20
  __int64 Instance; // x21
  __int64 v10; // x0
  __int64 v11; // x0

  v1 = result;
  if ( (unk_6E34F7D & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGlassDirector_TypeInfo);
    unk_6E34F7D = 1;
  }
  v2 = *(_DWORD *)(v1 + 240);
  v3 = __OFSUB__(v2, 1);
  v4 = v2 - 1;
  if ( v4 < 0 == v3 )
  {
    v5 = *(_QWORD *)(v1 + 160);
    if ( v5 != 0 )
    {
      v6 = *(_QWORD *)(v5 + 24);
      if ( v6 != 0 )
      {
        *(_DWORD *)(v1 + 240) = v4;
        v7 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Random__Range_0)(0, v6, 0);
        if ( v7 >= *(_DWORD *)(v5 + 24) )
        {
          v10 = ((__int64 (*)(void))unk_2D83BE8)();
        }
        else
        {
          v8 = *(_QWORD *)(v5 + 8LL * (int)v7 + 32);
          if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          Instance = GrahamVR_GrahamVRGlassDirector__get_Instance(0);
          v10 = ((__int64 (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.95, 1.25);
          if ( Instance != 0 )
            return GrahamVR_GrahamVRGlassDirector__PlayAt(Instance, v8, *(_QWORD *)(v1 + 176), 0);
        }
        v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v10);
        return GrahamVR_GrahamVRBreakableWindow__Rand01(v11);
      }
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRBreakableWindow :: private static float Rand01(int seed, int index, int salt)
// RVA 0x306644C-0x3066498
float __fastcall GrahamVR_GrahamVRBreakableWindow__Rand01(int a1, int a2, int a3)
{
  unsigned int v3; // w8

  v3 = 1540483477
     * ((19349663 * a2)
      ^ (73856093 * a1)
      ^ (83492791 * a3)
      ^ (((19349663 * a2) ^ (73856093 * a1) ^ (unsigned int)(83492791 * a3)) >> 13));
  return vcvts_n_f32_u32(v3 & 0xFFFFFF ^ (v3 >> 15), 0x18u);
}


// ===== GrahamVR.GrahamVRBreakableWindow :: private static Vector2[] Corners(Vector2 size)
// RVA 0x3066498-0x3066540
__int64 __fastcall GrahamVR_GrahamVRBreakableWindow__Corners(float a1, float a2)
{
  __int64 result; // x0
  unsigned int v5; // w8
  float v6; // s0
  float v7; // s2
  __int64 v8; // x0

  if ( (unk_6E34F7F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2___TypeInfo);
    unk_6E34F7F = 1;
  }
  result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector2___TypeInfo, 4);
  if ( result != 0 )
  {
    v5 = *(_DWORD *)(result + 24);
    if ( v5 != 0 )
    {
      v6 = -(float)(a1 * 0.5);
      v7 = -(float)(a2 * 0.5);
      *(float *)(result + 32) = v6;
      *(float *)(result + 36) = v7;
      if ( v5 != 1 )
      {
        *(float *)(result + 40) = a1 * 0.5;
        *(float *)(result + 44) = v7;
        if ( v5 > 2 )
        {
          *(float *)(result + 48) = a1 * 0.5;
          *(float *)(result + 52) = a2 * 0.5;
          if ( v5 != 3 )
          {
            *(float *)(result + 56) = v6;
            *(float *)(result + 60) = a2 * 0.5;
            return result;
          }
        }
      }
    }
    result = ((__int64 (*)(void))unk_2D83BE8)();
  }
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
  return GrahamVR_GrahamVRBreakableWindow__Fracture(v8);
}


// ===== GrahamVR.GrahamVRBreakableWindow :: private static List<List<Vector2>> Fracture(Vector2 hit, Vector2 size, Random rng)
// RVA 0x3066540-0x3067014
__int64 __fastcall GrahamVR_GrahamVRBreakableWindow__Fracture(
        __int64 a1,
        float a2,
        long double a3,
        float a4,
        long double a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        unsigned __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26)
{
  __int64 v27; // x0
  long double v28; // q0
  long double v29; // q1
  long double v30; // q2
  __int64 v31; // x19
  __int64 v32; // x8
  float v33; // s9
  unsigned __int64 v34; // x21
  float32x2_t v35; // d8
  __int64 v36; // x29
  double v37; // d8
  __int64 v38; // x0
  __int64 v39; // x20
  unsigned __int64 v40; // x19
  __int64 v41; // x21
  float v42; // s0
  float v43; // s8
  float v44; // s0
  __int64 v45; // x23
  __int64 v46; // x8
  __int64 v47; // x9
  __int64 v48; // x10
  float v49; // s9
  float i; // s8
  __int64 v51; // x8
  __int64 v52; // x9
  __int64 v53; // x10
  __int64 v54; // x8
  __int64 v55; // x9
  __int64 v56; // x10
  float v57; // s0
  int v58; // w19
  __int64 v59; // x21
  unsigned __int64 v60; // x25
  __int64 v61; // x24
  float v62; // s8
  unsigned int *v63; // x8
  __int64 v64; // x8
  __int64 v65; // x8
  __int64 v66; // x22
  long double v67; // q2
  unsigned __int64 v68; // x24
  __int64 v69; // x19
  float v70; // s10
  __int64 v71; // x29
  unsigned __int64 v72; // x25
  __int64 v73; // x26
  __int64 v74; // x23
  unsigned int *v75; // x8
  __int64 v76; // x8
  unsigned __int64 v77; // x9
  __int64 v78; // x8
  float32x2_t v79; // d0
  __int64 v80; // x10
  float32x2_t v81; // d0
  __int64 v82; // x8
  __int64 v83; // x9
  __int64 v84; // x10
  unsigned int *v85; // x8
  __int64 v86; // x8
  unsigned __int64 v87; // x9
  __int64 v88; // x8
  float32x2_t v89; // d0
  __int64 v90; // x10
  float32x2_t v91; // d0
  __int64 v92; // x8
  __int64 v93; // x8
  unsigned __int64 v94; // x9
  __int64 v95; // x8
  float32x2_t v96; // d0
  __int64 v97; // x10
  float32x2_t v98; // d0
  __int64 v99; // x8
  __int64 v100; // x8
  int v101; // w10
  unsigned __int64 v102; // x9
  __int64 v103; // x8
  unsigned int *v104; // x8
  __int64 v105; // x8
  unsigned __int64 v106; // x9
  __int64 v107; // x8
  float32x2_t v108; // d0
  __int64 v109; // x10
  float32x2_t v110; // d0
  __int64 v111; // x8
  __int64 v112; // x8
  __int64 v113; // x9
  __int64 v114; // x9
  __int64 v115; // x10
  float32x2_t v116; // d0
  __int64 v117; // x0
  __int64 v118; // x1
  __int64 v119; // x8
  __int64 v120; // x9
  __int64 v121; // x10
  __int64 v122; // x0
  __int64 v124; // x0
  long double v125; // q0
  float v126; // s1
  long double v127; // q2
  float v128; // s3
  __int64 v129; // [xsp+8h] [xbp+8h]
  unsigned __int64 v131; // [xsp+10h] [xbp+10h]
  long double v133; // [xsp+20h] [xbp+20h]
  long double v134; // [xsp+30h] [xbp+30h]
  long double v135; // [xsp+30h] [xbp+30h]
  float v136; // [xsp+40h] [xbp+40h]
  long double v137; // [xsp+40h] [xbp+40h]

  v134 = a5;
  v136 = a4;
  if ( (unk_6E34F80 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRBreakableWindow_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_List_Vector2___Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_float__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_List_Vector2____ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_float___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_float__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_float__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_List_Vector2___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector2__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float____TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2___TypeInfo);
    LODWORD(a5) = LODWORD(v134);
    a4 = v136;
    unk_6E34F80 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    LODWORD(a5) = LODWORD(v134);
    a4 = v136;
  }
  v27 = GrahamVR_GrahamVRBreakableWindow__Corners(a4, *(float *)&a5);
  if ( v27 == 0 )
    goto LABEL_122;
  *((_QWORD *)&v28 + 1) = *((_QWORD *)&v134 + 1);
  v31 = v27;
  *(float32x2_t *)&v30 = vmul_f32(
                           (float32x2_t)__PAIR64__(LODWORD(v134), LODWORD(v136)),
                           (float32x2_t)0x3F0000003F000000LL);
  *((_QWORD *)&v29 + 1) = *((_QWORD *)&a3 + 1);
  *(float32x2_t *)&v28 = vadd_f32(*(float32x2_t *)&v30, vdup_n_s32(0xBCA3D70A));
  v135 = v30;
  v32 = *(_QWORD *)(v27 + 24);
  *(float32x2_t *)&v29 = vsub_f32(vdup_n_s32(0x3CA3D70Au), *(float32x2_t *)&v30);
  *(int8x8_t *)&v28 = vbsl_s8(
                        vcgt_f32(*(float32x2_t *)&v29, (float32x2_t)__PAIR64__(LODWORD(a3), LODWORD(a2))),
                        *(int8x8_t *)&v29,
                        vbsl_s8(
                          vcgt_f32((float32x2_t)__PAIR64__(LODWORD(a3), LODWORD(a2)), *(float32x2_t *)&v28),
                          *(int8x8_t *)&v28,
                          (int8x8_t)__PAIR64__(LODWORD(a3), LODWORD(a2))));
  v137 = v28;
  if ( (int)v32 >= 1 )
  {
    v33 = 0.0;
    v34 = 0;
    do
    {
      if ( v34 >= (unsigned int)v32 )
      {
LABEL_121:
        v28 = ((long double (*)(void))unk_2D83BE8)();
        goto LABEL_122;
      }
      v35.n64_u64[0] = *(unsigned __int64 *)(v31 + 32 + 8 * v34);
      if ( byte_6E343E2[1] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E343E2[1] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      *((_QWORD *)&v28 + 1) = *((_QWORD *)&v137 + 1);
      LODWORD(v32) = *(_DWORD *)(v31 + 24);
      ++v34;
      *(float32x2_t *)&v28 = vsub_f32(v35, *(float32x2_t *)&v137);
      *(float32x2_t *)&v28 = vmul_f32(*(float32x2_t *)&v28, *(float32x2_t *)&v28);
      *(float *)&v28 = sqrtf(vaddv_f32(*(float32x2_t *)&v28));
      if ( v33 <= *(float *)&v28 )
        v33 = *(float *)&v28;
    }
    while ( (__int64)v34 < (int)v32 );
    if ( a1 != 0 )
      goto LABEL_19;
    goto LABEL_122;
  }
  v33 = 0.0;
  if ( a1 == 0 )
    goto LABEL_122;
LABEL_19:
  v36 = (*(unsigned int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 424LL))(
          a1,
          5,
          *(_QWORD *)(*(_QWORD *)a1 + 432LL))
      + 10;
  v37 = (*(double (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 440LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 448LL));
  v38 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Vector2___TypeInfo, (unsigned int)v36);
  v39 = v38;
  if ( (int)v36 >= 1 )
  {
    v40 = 0;
    v41 = v38 + 36;
    v42 = v37;
    v43 = (float)(v42 * 3.1416) + (float)(v42 * 3.1416);
    do
    {
      v44 = (*(double (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 440LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 448LL));
      ((void (__fastcall *)(char *, __int64 *, float))sincosf)(
        (char *)&a26 + 4,
        &a26,
        (float)(v43 + (float)((float)(6.2832 / (float)(int)v36) * (float)(int)v40))
      + (float)((float)((float)(6.2832 / (float)(int)v36) * (float)(v44 + -0.5)) * 0.6));
      if ( v39 == 0 )
        goto LABEL_122;
      if ( v40 >= *(unsigned int *)(v39 + 24) )
        goto LABEL_121;
      ++v40;
      *(_QWORD *)(v41 - 4) = a26;
      v41 += 8;
    }
    while ( v36 != v40 );
  }
  v45 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_float__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_float____ctor)(
    v45,
    M_Method_System_Collections_Generic_List_float___ctor__);
  if ( v45 == 0 )
    goto LABEL_122;
  v46 = *(_QWORD *)(v45 + 16);
  v47 = M_Method_System_Collections_Generic_List_float__Add__;
  ++*(_DWORD *)(v45 + 28);
  if ( v46 == 0 )
    goto LABEL_122;
  v48 = *(int *)(v45 + 24);
  v49 = v33 + 0.1;
  if ( (unsigned int)v48 >= *(_DWORD *)(v46 + 24) )
  {
    ((void (__fastcall *)(__int64, _QWORD, double))System_Collections_Generic_List_float___AddWithResize)(
      v45,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v47 + 32) + 192LL) + 112LL),
      0.0);
  }
  else
  {
    *(_DWORD *)(v45 + 24) = v48 + 1;
    *(_DWORD *)(v46 + 4 * v48 + 32) = 0;
  }
  *(double *)&v28 = (*(double (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 440LL))(
                      a1,
                      *(_QWORD *)(*(_QWORD *)a1 + 448LL));
  *(float *)&v28 = *(double *)&v28;
  *(float *)&v28 = *(float *)&v28 * 0.04;
  LODWORD(v29) = 1028443341;
  for ( i = *(float *)&v28 + 0.05; i < v49; i = i * *(float *)&v28 )
  {
    v51 = *(_QWORD *)(v45 + 16);
    v52 = M_Method_System_Collections_Generic_List_float__Add__;
    ++*(_DWORD *)(v45 + 28);
    if ( v51 == 0 )
      goto LABEL_122;
    v53 = *(int *)(v45 + 24);
    if ( (unsigned int)v53 >= *(_DWORD *)(v51 + 24) )
    {
      ((void (__fastcall *)(__int64, _QWORD, float))System_Collections_Generic_List_float___AddWithResize)(
        v45,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v52 + 32) + 192LL) + 112LL),
        i);
    }
    else
    {
      *(_DWORD *)(v45 + 24) = v53 + 1;
      *(float *)(v51 + 4 * v53 + 32) = i;
    }
    *(double *)&v28 = (*(double (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 440LL))(
                        a1,
                        *(_QWORD *)(*(_QWORD *)a1 + 448LL));
    *(float *)&v28 = *(double *)&v28;
    *(float *)&v28 = (float)(*(float *)&v28 * 0.45) + 1.55;
  }
  v54 = *(_QWORD *)(v45 + 16);
  v55 = M_Method_System_Collections_Generic_List_float__Add__;
  ++*(_DWORD *)(v45 + 28);
  if ( v54 == 0 )
  {
LABEL_122:
    v124 = ((__int64 (__fastcall *)(long double, long double))unk_2D83BE0)(v28, v29);
    return GrahamVR_GrahamVRBreakableWindow__ClipToRect(v124, v125, v126, v127, v128);
  }
  v56 = *(int *)(v45 + 24);
  v57 = v49 * 1.6;
  if ( (unsigned int)v56 >= *(_DWORD *)(v54 + 24) )
  {
    ((void (__fastcall *)(__int64, _QWORD, float))System_Collections_Generic_List_float___AddWithResize)(
      v45,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v55 + 32) + 192LL) + 112LL),
      v57);
    v58 = *(_DWORD *)(v45 + 24);
  }
  else
  {
    v58 = v56 + 1;
    *(_DWORD *)(v45 + 24) = v56 + 1;
    *(float *)(v54 + 4 * v56 + 32) = v57;
  }
  a23 = (int)v36;
  a24 = v58;
  v59 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83A2C)(M_float____TypeInfo, &a23);
  if ( (int)v36 >= 1 )
  {
    v60 = 0;
    while ( v58 < 1 )
    {
LABEL_50:
      if ( ++v60 == v36 )
        goto LABEL_51;
    }
    v61 = 0;
    while ( 1 )
    {
      *(float *)&v28 = ((float (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_float___get_Item)(
                         v45,
                         (unsigned int)v61,
                         M_Method_System_Collections_Generic_List_float__get_Item__);
      v62 = *(float *)&v28;
      if ( (_DWORD)v61 != 0 && (_DWORD)v61 - v58 != -1 )
      {
        *(double *)&v28 = (*(double (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 440LL))(
                            a1,
                            *(_QWORD *)(*(_QWORD *)a1 + 448LL));
        *(float *)&v28 = *(double *)&v28;
        *(float *)&v28 = (float)(*(float *)&v28 * 0.3) + 0.85;
        v62 = v62 * *(float *)&v28;
      }
      if ( v59 == 0 )
        goto LABEL_122;
      v63 = *(unsigned int **)(v59 + 16);
      if ( v60 >= *v63 )
        goto LABEL_121;
      v64 = *((_QWORD *)v63 + 2);
      if ( (unsigned int)v61 >= (unsigned int)v64 )
        goto LABEL_121;
      v65 = v61 + v60 * v64;
      ++v61;
      *(float *)(v59 + 4 * v65 + 32) = v62;
      if ( (_DWORD)v61 == v58 )
        goto LABEL_50;
    }
  }
LABEL_51:
  v66 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_List_Vector2___TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v66,
    M_Method_System_Collections_Generic_List_List_Vector2____ctor__);
  if ( (int)v36 >= 1 )
  {
    v68 = 0;
    v69 = (unsigned int)(v58 - 1);
    *(float32x2_t *)&v67 = vneg_f32(*(float32x2_t *)&v135);
    v70 = *((float *)&v67 + 1);
    v133 = v67;
    v129 = v36;
    do
    {
      v131 = v68 + 1;
      if ( v68 + 1 == v36 )
        v71 = 0;
      else
        v71 = (unsigned int)(v68 + 1);
      if ( (int)v69 >= 1 )
      {
        v72 = 0;
        v73 = v39 + 32;
        do
        {
          v74 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector2__TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector2____ctor)(
            v74,
            M_Method_System_Collections_Generic_List_Vector2___ctor__);
          if ( v72 != 0 )
          {
            if ( v39 == 0 )
              goto LABEL_122;
            if ( v68 >= *(unsigned int *)(v39 + 24) )
              goto LABEL_121;
            if ( v59 == 0 )
              goto LABEL_122;
            v75 = *(unsigned int **)(v59 + 16);
            if ( v68 >= *v75 )
              goto LABEL_121;
            v76 = *((_QWORD *)v75 + 2);
            if ( v72 >= (unsigned int)v76 )
              goto LABEL_121;
            if ( v74 == 0 )
              goto LABEL_122;
            *(_QWORD *)&v28 = *(_QWORD *)(v73 + 8 * v68);
            ++*(_DWORD *)(v74 + 28);
            v77 = v59 + 4 * (v72 + v68 * v76);
            v78 = *(_QWORD *)(v74 + 16);
            LODWORD(v29) = *(_DWORD *)(v77 + 32);
            if ( v78 == 0 )
              goto LABEL_122;
            v79.n64_u64[0] = vmul_n_f32(*(float32x2_t *)&v28, *(float *)&v29).n64_u64[0];
            v29 = v137;
            v80 = *(int *)(v74 + 24);
            v81.n64_u64[0] = vadd_f32(*(float32x2_t *)&v137, v79).n64_u64[0];
            if ( (unsigned int)v80 >= *(_DWORD *)(v78 + 24) )
            {
              ((void (__fastcall *)(__int64, _QWORD, double, float))System_Collections_Generic_List_Vector2___AddWithResize)(
                v74,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(M_Method_System_Collections_Generic_List_Vector2__Add__ + 32LL)
                                      + 192LL)
                          + 112LL),
                v81.n64_f64[0],
                v81.n64_f32[1]);
            }
            else
            {
              *(_DWORD *)(v74 + 24) = v80 + 1;
              *(float32x2_t *)(v78 + 8 * v80 + 32) = v81;
            }
            if ( v68 >= *(unsigned int *)(v39 + 24) )
              goto LABEL_121;
            v85 = *(unsigned int **)(v59 + 16);
            if ( v68 >= *v85 )
              goto LABEL_121;
            v86 = *((_QWORD *)v85 + 2);
            if ( v72 + 1 >= (unsigned int)v86 )
              goto LABEL_121;
            *(_QWORD *)&v28 = *(_QWORD *)(v73 + 8 * v68);
            ++*(_DWORD *)(v74 + 28);
            v87 = v59 + 4 * (v72 + v68 * v86);
            v88 = *(_QWORD *)(v74 + 16);
            LODWORD(v29) = *(_DWORD *)(v87 + 36);
            if ( v88 == 0 )
              goto LABEL_122;
            v89.n64_u64[0] = vmul_n_f32(*(float32x2_t *)&v28, *(float *)&v29).n64_u64[0];
            v29 = v137;
            v90 = *(int *)(v74 + 24);
            v91.n64_u64[0] = vadd_f32(*(float32x2_t *)&v137, v89).n64_u64[0];
            if ( (unsigned int)v90 >= *(_DWORD *)(v88 + 24) )
            {
              ((void (__fastcall *)(__int64, _QWORD, double, float))System_Collections_Generic_List_Vector2___AddWithResize)(
                v74,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(M_Method_System_Collections_Generic_List_Vector2__Add__ + 32LL)
                                      + 192LL)
                          + 112LL),
                v91.n64_f64[0],
                v91.n64_f32[1]);
            }
            else
            {
              *(_DWORD *)(v74 + 24) = v90 + 1;
              *(float32x2_t *)(v88 + 8 * v90 + 32) = v91;
            }
            if ( (unsigned int)v71 >= *(_DWORD *)(v39 + 24) )
              goto LABEL_121;
            v92 = *(_QWORD *)(v59 + 16);
            if ( (unsigned int)v71 >= *(_DWORD *)v92 )
              goto LABEL_121;
            v93 = *(_QWORD *)(v92 + 16);
            if ( v72 + 1 >= (unsigned int)v93 )
              goto LABEL_121;
            *(_QWORD *)&v28 = *(_QWORD *)(v73 + 8LL * (unsigned int)v71);
            ++*(_DWORD *)(v74 + 28);
            v94 = v59 + 4 * (v72 + v93 * v71);
            v95 = *(_QWORD *)(v74 + 16);
            LODWORD(v29) = *(_DWORD *)(v94 + 36);
            if ( v95 == 0 )
              goto LABEL_122;
            v96.n64_u64[0] = vmul_n_f32(*(float32x2_t *)&v28, *(float *)&v29).n64_u64[0];
            v29 = v137;
            v97 = *(int *)(v74 + 24);
            v98.n64_u64[0] = vadd_f32(*(float32x2_t *)&v137, v96).n64_u64[0];
            if ( (unsigned int)v97 >= *(_DWORD *)(v95 + 24) )
            {
              ((void (__fastcall *)(__int64, _QWORD, double, float))System_Collections_Generic_List_Vector2___AddWithResize)(
                v74,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(M_Method_System_Collections_Generic_List_Vector2__Add__ + 32LL)
                                      + 192LL)
                          + 112LL),
                v98.n64_f64[0],
                v98.n64_f32[1]);
            }
            else
            {
              *(_DWORD *)(v74 + 24) = v97 + 1;
              *(float32x2_t *)(v95 + 8 * v97 + 32) = v98;
            }
            if ( (unsigned int)v71 >= *(_DWORD *)(v39 + 24) )
              goto LABEL_121;
            v99 = *(_QWORD *)(v59 + 16);
            if ( (unsigned int)v71 >= *(_DWORD *)v99 )
              goto LABEL_121;
            v100 = *(_QWORD *)(v99 + 16);
            if ( v72 >= (unsigned int)v100 )
              goto LABEL_121;
            v101 = *(_DWORD *)(v74 + 28);
            *(_QWORD *)&v28 = *(_QWORD *)(v73 + 8LL * (unsigned int)v71);
            v102 = v59 + 4 * (v72 + v100 * v71);
            v103 = *(_QWORD *)(v74 + 16);
            LODWORD(v29) = *(_DWORD *)(v102 + 32);
          }
          else
          {
            if ( v74 == 0 )
              goto LABEL_122;
            v82 = *(_QWORD *)(v74 + 16);
            v83 = M_Method_System_Collections_Generic_List_Vector2__Add__;
            ++*(_DWORD *)(v74 + 28);
            if ( v82 == 0 )
              goto LABEL_122;
            v84 = *(int *)(v74 + 24);
            if ( (unsigned int)v84 >= *(_DWORD *)(v82 + 24) )
            {
              ((void (__fastcall *)(__int64, _QWORD, long double, float))System_Collections_Generic_List_Vector2___AddWithResize)(
                v74,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v83 + 32) + 192LL) + 112LL),
                v137,
                *((float *)&v137 + 1));
            }
            else
            {
              v28 = v137;
              *(_DWORD *)(v74 + 24) = v84 + 1;
              *(_QWORD *)(v82 + 8 * v84 + 32) = *(_QWORD *)&v137;
            }
            if ( v39 == 0 )
              goto LABEL_122;
            if ( v68 >= *(unsigned int *)(v39 + 24) )
              goto LABEL_121;
            if ( v59 == 0 )
              goto LABEL_122;
            v104 = *(unsigned int **)(v59 + 16);
            if ( v68 >= *v104 )
              goto LABEL_121;
            v105 = *((_QWORD *)v104 + 2);
            if ( (v105 & 0xFFFFFFFE) == 0 )
              goto LABEL_121;
            *(_QWORD *)&v28 = *(_QWORD *)(v73 + 8 * v68);
            ++*(_DWORD *)(v74 + 28);
            v106 = v59 + 4 * v105 * v68;
            v107 = *(_QWORD *)(v74 + 16);
            LODWORD(v29) = *(_DWORD *)(v106 + 36);
            if ( v107 == 0 )
              goto LABEL_122;
            v108.n64_u64[0] = vmul_n_f32(*(float32x2_t *)&v28, *(float *)&v29).n64_u64[0];
            v29 = v137;
            v109 = *(int *)(v74 + 24);
            v110.n64_u64[0] = vadd_f32(*(float32x2_t *)&v137, v108).n64_u64[0];
            if ( (unsigned int)v109 >= *(_DWORD *)(v107 + 24) )
            {
              ((void (__fastcall *)(__int64, _QWORD, double, float))System_Collections_Generic_List_Vector2___AddWithResize)(
                v74,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(M_Method_System_Collections_Generic_List_Vector2__Add__ + 32LL)
                                      + 192LL)
                          + 112LL),
                v110.n64_f64[0],
                v110.n64_f32[1]);
            }
            else
            {
              *(_DWORD *)(v74 + 24) = v109 + 1;
              *(float32x2_t *)(v107 + 8 * v109 + 32) = v110;
            }
            if ( (unsigned int)v71 >= *(_DWORD *)(v39 + 24) )
              goto LABEL_121;
            v111 = *(_QWORD *)(v59 + 16);
            if ( (unsigned int)v71 >= *(_DWORD *)v111 )
              goto LABEL_121;
            v112 = *(_QWORD *)(v111 + 16);
            if ( (v112 & 0xFFFFFFFE) == 0 )
              goto LABEL_121;
            v101 = *(_DWORD *)(v74 + 28);
            *(_QWORD *)&v28 = *(_QWORD *)(v73 + 8LL * (unsigned int)v71);
            v113 = v59 + 4 * v112 * v71;
            v103 = *(_QWORD *)(v74 + 16);
            LODWORD(v29) = *(_DWORD *)(v113 + 36);
          }
          v114 = M_Method_System_Collections_Generic_List_Vector2__Add__;
          *(_DWORD *)(v74 + 28) = v101 + 1;
          if ( v103 == 0 )
            goto LABEL_122;
          v115 = *(int *)(v74 + 24);
          v116.n64_u64[0] = vadd_f32(*(float32x2_t *)&v137, vmul_n_f32(*(float32x2_t *)&v28, *(float *)&v29)).n64_u64[0];
          if ( (unsigned int)v115 >= *(_DWORD *)(v103 + 24) )
          {
            ((void (__fastcall *)(__int64, _QWORD, double, float))System_Collections_Generic_List_Vector2___AddWithResize)(
              v74,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v114 + 32) + 192LL) + 112LL),
              v116.n64_f64[0],
              v116.n64_f32[1]);
          }
          else
          {
            *(_DWORD *)(v74 + 24) = v115 + 1;
            *(float32x2_t *)(v103 + 8 * v115 + 32) = v116;
          }
          if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v117 = GrahamVR_GrahamVRBreakableWindow__ClipToRect(v74, v133, v70, v135, *((float *)&v135 + 1));
          if ( v117 == 0 )
            goto LABEL_122;
          v118 = v117;
          if ( *(int *)(v117 + 24) >= 3 )
          {
            if ( v66 == 0 )
              goto LABEL_122;
            v119 = *(_QWORD *)(v66 + 16);
            v120 = M_Method_System_Collections_Generic_List_List_Vector2___Add__;
            ++*(_DWORD *)(v66 + 28);
            if ( v119 == 0 )
              goto LABEL_122;
            v121 = *(int *)(v66 + 24);
            if ( (unsigned int)v121 >= *(_DWORD *)(v119 + 24) )
            {
              ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                v66,
                v117,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v120 + 32) + 192LL) + 112LL));
            }
            else
            {
              v122 = v119 + 8 * v121;
              *(_DWORD *)(v66 + 24) = v121 + 1;
              *(_QWORD *)(v122 + 32) = v118;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v122 + 32);
            }
          }
          ++v72;
        }
        while ( v69 != v72 );
      }
      v36 = v129;
      ++v68;
    }
    while ( v131 != v129 );
  }
  return v66;
}


// ===== GrahamVR.GrahamVRBreakableWindow :: private static List<Vector2> ClipToRect(List<Vector2> poly, Vector2 min, Vector2 max)
// RVA 0x3067014-0x30672D8
__int64 __fastcall GrahamVR_GrahamVRBreakableWindow__ClipToRect(__int64 a1, float a2, float a3, float a4, float a5)
{
  float *v10; // x19
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x21
  __int64 v14; // x22
  __int64 v15; // x20
  __int64 v16; // x21
  __int64 v17; // x22
  __int64 v18; // x20
  __int64 v19; // x21
  __int64 v20; // x22
  __int64 v21; // x20
  __int64 v22; // x21
  __int64 v23; // x22
  __int64 v24; // x0
  __int64 v25; // x1
  __int64 v26; // x2

  if ( (unk_6E34F81 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_Vector2__float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_Vector2__Vector2__Vector2__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRBreakableWindow_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRBreakableWindow___c__DisplayClass91_0__ClipToRect_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRBreakableWindow___c__DisplayClass91_0__ClipToRect_b__1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRBreakableWindow___c__DisplayClass91_0__ClipToRect_b__2__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRBreakableWindow___c__DisplayClass91_0__ClipToRect_b__3__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRBreakableWindow___c__DisplayClass91_0__ClipToRect_b__4__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRBreakableWindow___c__DisplayClass91_0__ClipToRect_b__5__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRBreakableWindow___c__DisplayClass91_0__ClipToRect_b__6__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRBreakableWindow___c__DisplayClass91_0__ClipToRect_b__7__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRBreakableWindow___c__DisplayClass91_0_TypeInfo);
    unk_6E34F81 = 1;
  }
  v10 = (float *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRBreakableWindow___c__DisplayClass91_0_TypeInfo);
  v11 = GrahamVR_GrahamVRBreakableWindow___c__DisplayClass91_0___ctor(v10, 0);
  if ( v10 != nullptr )
  {
    v12 = M_System_Func_Vector2__float__TypeInfo;
    v10[4] = a2;
    v10[5] = a3;
    v10[6] = a4;
    v10[7] = a5;
    v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v12);
    ((void (__fastcall *)(__int64, float *, _QWORD, _QWORD))System_Func_Vector2__float____ctor)(
      v13,
      v10,
      M_Method_GrahamVR_GrahamVRBreakableWindow___c__DisplayClass91_0__ClipToRect_b__0__,
      0);
    v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_Vector2__Vector2__Vector2__TypeInfo);
    ((void (__fastcall *)(__int64, float *, _QWORD, _QWORD))System_Func_Vector2__Vector2__Vector2____ctor)(
      v14,
      v10,
      M_Method_GrahamVR_GrahamVRBreakableWindow___c__DisplayClass91_0__ClipToRect_b__1__,
      0);
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v15 = GrahamVR_GrahamVRBreakableWindow__ClipEdge(a1, v13, v14);
    v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_Vector2__float__TypeInfo);
    ((void (__fastcall *)(__int64, float *, _QWORD, _QWORD))System_Func_Vector2__float____ctor)(
      v16,
      v10,
      M_Method_GrahamVR_GrahamVRBreakableWindow___c__DisplayClass91_0__ClipToRect_b__2__,
      0);
    v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_Vector2__Vector2__Vector2__TypeInfo);
    ((void (__fastcall *)(__int64, float *, _QWORD, _QWORD))System_Func_Vector2__Vector2__Vector2____ctor)(
      v17,
      v10,
      M_Method_GrahamVR_GrahamVRBreakableWindow___c__DisplayClass91_0__ClipToRect_b__3__,
      0);
    v18 = GrahamVR_GrahamVRBreakableWindow__ClipEdge(v15, v16, v17);
    v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_Vector2__float__TypeInfo);
    ((void (__fastcall *)(__int64, float *, _QWORD, _QWORD))System_Func_Vector2__float____ctor)(
      v19,
      v10,
      M_Method_GrahamVR_GrahamVRBreakableWindow___c__DisplayClass91_0__ClipToRect_b__4__,
      0);
    v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_Vector2__Vector2__Vector2__TypeInfo);
    ((void (__fastcall *)(__int64, float *, _QWORD, _QWORD))System_Func_Vector2__Vector2__Vector2____ctor)(
      v20,
      v10,
      M_Method_GrahamVR_GrahamVRBreakableWindow___c__DisplayClass91_0__ClipToRect_b__5__,
      0);
    v21 = GrahamVR_GrahamVRBreakableWindow__ClipEdge(v18, v19, v20);
    v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_Vector2__float__TypeInfo);
    ((void (__fastcall *)(__int64, float *, _QWORD, _QWORD))System_Func_Vector2__float____ctor)(
      v22,
      v10,
      M_Method_GrahamVR_GrahamVRBreakableWindow___c__DisplayClass91_0__ClipToRect_b__6__,
      0);
    v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_Vector2__Vector2__Vector2__TypeInfo);
    ((void (__fastcall *)(__int64, float *, _QWORD, _QWORD))System_Func_Vector2__Vector2__Vector2____ctor)(
      v23,
      v10,
      M_Method_GrahamVR_GrahamVRBreakableWindow___c__DisplayClass91_0__ClipToRect_b__7__,
      0);
    v24 = v21;
    v25 = v22;
    v26 = v23;
  }
  else
  {
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v11);
  }
  return GrahamVR_GrahamVRBreakableWindow__ClipEdge(v24, v25, v26);
}


// ===== GrahamVR.GrahamVRBreakableWindow :: private static List<Vector2> ClipEdge(List<Vector2> poly, Func<Vector2, float> inside, Func<Vector2, Vector2, Vector2> cross)
// RVA 0x30672D8-0x306753C
__int64 __fastcall GrahamVR_GrahamVRBreakableWindow__ClipEdge(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // x22
  __int64 v7; // x0
  signed int v8; // w23
  float v9; // s0
  float v10; // s8
  float v11; // s1
  float v12; // s9
  float v13; // s0
  float v14; // s1
  float v15; // s10
  float v16; // s11
  long double v17; // q0
  float v18; // s12
  float v19; // s0
  bool v20; // nf
  float v21; // s12
  int v22; // w8
  __int64 v23; // x8
  __int64 v24; // x9
  __int64 v25; // x10
  __int64 v26; // x8
  int v27; // s0
  int v28; // s1
  __int64 v29; // x8
  __int64 v30; // x9
  __int64 v31; // x10
  __int64 v32; // x8
  __int64 v34; // x0

  if ( (unk_6E34F82 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector2__TypeInfo);
    unk_6E34F82 = 1;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector2__TypeInfo);
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector2____ctor)(
         v6,
         M_Method_System_Collections_Generic_List_Vector2___ctor__);
  if ( a1 != 0 )
  {
    if ( *(int *)(a1 + 24) < 1 )
      return v6;
    v8 = 0;
    while ( 1 )
    {
      v9 = ((float (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector2___get_Item)(
             a1,
             (unsigned int)v8++,
             M_Method_System_Collections_Generic_List_Vector2__get_Item__);
      v10 = v9;
      v12 = v11;
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector2___get_Item)(
             a1,
             (unsigned int)(v8 % *(_DWORD *)(a1 + 24)),
             M_Method_System_Collections_Generic_List_Vector2__get_Item__);
      if ( a2 == nullptr )
        break;
      v15 = v13;
      v16 = v14;
      v17 = ((long double (__fastcall *)(_QWORD, _QWORD, float, float))a2[3])(a2[8], a2[5], v10, v12);
      v18 = *(float *)&v17;
      v19 = ((float (__fastcall *)(_QWORD, _QWORD, float, float))a2[3])(a2[8], a2[5], v15, v16);
      v20 = v18 < 0.0;
      v21 = v19;
      if ( v20 )
      {
        v22 = 0;
      }
      else
      {
        if ( v6 == 0 )
          break;
        v23 = *(_QWORD *)(v6 + 16);
        v24 = M_Method_System_Collections_Generic_List_Vector2__Add__;
        ++*(_DWORD *)(v6 + 28);
        if ( v23 == 0 )
          break;
        v25 = *(int *)(v6 + 24);
        if ( (unsigned int)v25 >= *(_DWORD *)(v23 + 24) )
        {
          v7 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float))System_Collections_Generic_List_Vector2___AddWithResize)(
                 v6,
                 *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v24 + 32) + 192LL) + 112LL),
                 v10,
                 v12);
        }
        else
        {
          v26 = v23 + 8 * v25;
          *(_DWORD *)(v6 + 24) = v25 + 1;
          *(float *)(v26 + 32) = v10;
          *(float *)(v26 + 36) = v12;
        }
        v22 = 1;
      }
      if ( v22 != v21 >= 0.0 )
      {
        if ( a3 == 0 )
          break;
        v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, float, float, float, float))(a3 + 24))(
               *(_QWORD *)(a3 + 64),
               *(_QWORD *)(a3 + 40),
               v10,
               v12,
               v15,
               v16);
        if ( v6 == 0 )
          break;
        v29 = *(_QWORD *)(v6 + 16);
        v30 = M_Method_System_Collections_Generic_List_Vector2__Add__;
        ++*(_DWORD *)(v6 + 28);
        if ( v29 == 0 )
          break;
        v31 = *(int *)(v6 + 24);
        if ( (unsigned int)v31 >= *(_DWORD *)(v29 + 24) )
        {
          ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector2___AddWithResize)(
            v6,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v30 + 32) + 192LL) + 112LL));
        }
        else
        {
          v32 = v29 + 8 * v31;
          *(_DWORD *)(v6 + 24) = v31 + 1;
          *(_DWORD *)(v32 + 32) = v27;
          *(_DWORD *)(v32 + 36) = v28;
        }
      }
      if ( v8 >= *(_DWORD *)(a1 + 24) )
        return v6;
    }
  }
  v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
  return GrahamVR_GrahamVRBreakableWindow__Lerp(v34);
}


// ===== GrahamVR.GrahamVRBreakableWindow :: private static Vector2 Lerp(Vector2 a, Vector2 b, float t)
// RVA 0x306753C-0x3067558
float __fastcall GrahamVR_GrahamVRBreakableWindow__Lerp(float a1, double a2, float a3, double a4, float a5)
{
  return a1 + (float)((float)(a3 - a1) * a5);
}


// ===== GrahamVR.GrahamVRBreakableWindow :: public static List<Vector2> HalfPlane(List<Vector2> poly, Vector2 point, Vector2 normal)
// RVA 0x3067558-0x30676A8
__int64 __fastcall GrahamVR_GrahamVRBreakableWindow__HalfPlane(__int64 a1, float a2, float a3, float a4, float a5)
{
  float *v10; // x20
  __int64 v11; // x0
  __int64 v12; // x0
  _QWORD *v13; // x21
  __int64 v14; // x22
  __int64 v16; // x0

  if ( (unk_6E34F83 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_Vector2__float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_Vector2__Vector2__Vector2__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRBreakableWindow_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRBreakableWindow___c__DisplayClass94_0__HalfPlane_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRBreakableWindow___c__DisplayClass94_0__HalfPlane_b__1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRBreakableWindow___c__DisplayClass94_0_TypeInfo);
    unk_6E34F83 = 1;
  }
  v10 = (float *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRBreakableWindow___c__DisplayClass94_0_TypeInfo);
  v11 = GrahamVR_GrahamVRBreakableWindow___c__DisplayClass94_0___ctor(v10, 0);
  if ( v10 != nullptr )
  {
    v10[4] = a2;
    v12 = M_System_Func_Vector2__float__TypeInfo;
    v10[5] = a3;
    v10[6] = a4;
    v10[7] = a5;
    v13 = (_QWORD *)((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v12);
    ((void (__fastcall *)(_QWORD *, float *, _QWORD, _QWORD))System_Func_Vector2__float____ctor)(
      v13,
      v10,
      M_Method_GrahamVR_GrahamVRBreakableWindow___c__DisplayClass94_0__HalfPlane_b__0__,
      0);
    v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_Vector2__Vector2__Vector2__TypeInfo);
    ((void (__fastcall *)(__int64, float *, _QWORD, _QWORD))System_Func_Vector2__Vector2__Vector2____ctor)(
      v14,
      v10,
      M_Method_GrahamVR_GrahamVRBreakableWindow___c__DisplayClass94_0__HalfPlane_b__1__,
      0);
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return GrahamVR_GrahamVRBreakableWindow__ClipEdge(a1, v13, v14);
  }
  else
  {
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v11);
    return GrahamVR_GrahamVRBreakableWindow__PolyArea(v16);
  }
}


// ===== GrahamVR.GrahamVRBreakableWindow :: public static float PolyArea(List<Vector2> p)
// RVA 0x30676A8-0x306777C
void __fastcall GrahamVR_GrahamVRBreakableWindow__PolyArea(__int64 a1)
{
  float v2; // s10
  signed int v3; // w20
  float v4; // s0
  float v5; // s8
  float v6; // s1
  float v7; // s9
  float v8; // s0
  float v9; // s1
  __int64 v10; // x0

  if ( (unk_6E34F84 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__get_Item__);
    unk_6E34F84 = 1;
  }
  if ( a1 != 0 )
  {
    v2 = 0.0;
    if ( *(int *)(a1 + 24) >= 1 )
    {
      v3 = 0;
      do
      {
        v4 = ((float (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector2___get_Item)(
               a1,
               (unsigned int)v3++,
               M_Method_System_Collections_Generic_List_Vector2__get_Item__);
        v5 = v4;
        v7 = v6;
        v8 = ((float (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector2___get_Item)(
               a1,
               (unsigned int)(v3 % *(_DWORD *)(a1 + 24)),
               M_Method_System_Collections_Generic_List_Vector2__get_Item__);
        v2 = v2 + (float)((float)(v5 * v9) - (float)(v7 * v8));
      }
      while ( v3 < *(_DWORD *)(a1 + 24) );
    }
  }
  else
  {
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_GrahamVRBreakableWindow__TouchesEdge(v10);
  }
}


// ===== GrahamVR.GrahamVRBreakableWindow :: private static bool TouchesEdge(List<Vector2> p, Vector2 size)
// RVA 0x306777C-0x30678E8
__int64 __fastcall GrahamVR_GrahamVRBreakableWindow__TouchesEdge(
        __int64 a1,
        float a2,
        float a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 *a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  float v19; // s9
  float v20; // s8
  __int64 v21; // x19
  __int64 v23; // x0
  __int64 v24; // x19
  int v25; // w1
  __int64 v26; // x0
  __int64 v27; // x0

  if ( (unk_6E34F86 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Vector2__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Vector2__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Vector2__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__GetEnumerator__);
    unk_6E34F86 = 1;
  }
  a14 = 0;
  a15 = 0;
  a16 = 0;
  if ( a1 != 0 )
  {
    v19 = a2 * 0.5;
    v20 = a3 * 0.5;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_Vector2___GetEnumerator)(
      &a14,
      a1,
      M_Method_System_Collections_Generic_List_Vector2__GetEnumerator__);
    a12 = 0;
    a13 = &a14;
    do
      LOBYTE(v21) = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_Vector2___MoveNext)(
                      &a14,
                      M_Method_System_Collections_Generic_List_Enumerator_Vector2__MoveNext__);
    while ( (v21 & 1) != 0
         && vabds_f32(fabsf(*(float *)&a16), v19) >= 0.01
         && vabds_f32(fabsf(*((float *)&a16 + 1)), v20) >= 0.01 );
    ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_Vector2___Dispose)(
      &a14,
      M_Method_System_Collections_Generic_List_Enumerator_Vector2__Dispose__);
    return v21 & 1;
  }
  v23 = ((__int64 (*)(void))unk_2D83BE0)();
  v24 = v23;
  if ( v25 == 1 )
  {
    v21 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v23);
    a12 = v21;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_Vector2___Dispose)(
      a13,
      unk_6E34000);
    if ( v21 == 0 )
      return v21 & 1;
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v21);
  }
  ((void (__fastcall *)(__int64 *))unk_296CCE4)(&a12);
  v26 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v24);
  v27 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v26);
  return GrahamVR_GrahamVRBreakableWindow__BuildPrism(v27);
}


// ===== GrahamVR.GrahamVRBreakableWindow :: public static Mesh BuildPrism(List<Vector2> poly, Vector2 origin, Vector2 paneSize, float thick)
// RVA 0x30678E8-0x30679DC
__int64 GrahamVR_GrahamVRBreakableWindow__BuildPrism()
{
  __int64 v0; // x20
  __int64 v1; // x0
  __int64 v3; // x0

  if ( (unk_6E34F87 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRBreakableWindow_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mesh_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Glass_Piece);
    unk_6E34F87 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Mesh_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh___ctor)(v0, 0);
  if ( v0 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(v0, StringLiteral_Glass_Piece, 0);
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_GrahamVRBreakableWindow__BuildPrismInto(v0);
    return v0;
  }
  else
  {
    v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v1);
    return GrahamVR_GrahamVRBreakableWindow__BuildPrismInto(v3);
  }
}


// ===== GrahamVR.GrahamVRBreakableWindow :: public static void BuildPrismInto(Mesh m, List<Vector2> poly, Vector2 origin, Vector2 paneSize, float thick)
// RVA 0x30679DC-0x3068EBC
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRBreakableWindow__BuildPrismInto(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int128 *a24,
        __int64 a25,
        __int128 a26,
        __int64 a27)
{
  __int64 v34; // x23
  __int64 v35; // x0
  __int64 v36; // x1
  __int64 v37; // x2
  __int64 v38; // x3
  __int64 v39; // x4
  __int64 v40; // x5
  __int64 v41; // x6
  __int64 v42; // x7
  float v43; // s13
  signed int v44; // w21
  float v45; // s0
  float v46; // s11
  float v47; // s1
  float v48; // s12
  float v49; // s0
  float v50; // s1
  __int64 v51; // x21
  _QWORD *v52; // x8
  __int64 v53; // x9
  int v54; // w10
  __int64 v55; // x9
  int v56; // w10
  __int64 v57; // x9
  int v58; // w10
  __int64 v59; // x9
  int v60; // w10
  __int64 v61; // x8
  _QWORD *v62; // x26
  int v63; // w9
  float v64; // s0
  float v65; // s12
  float v66; // s1
  float v67; // s13
  __int64 v68; // x21
  int v69; // w19
  float v70; // s14
  float *v71; // x10
  float *v72; // x8
  float *v73; // x9
  float *v74; // x10
  float *v75; // x10
  __int64 v76; // x0
  float v77; // s15
  float v78; // s12
  float v79; // s13
  unsigned int v80; // w23
  __int64 v81; // x8
  float *v82; // x8
  __int64 v83; // x8
  unsigned int v84; // w10
  float *v85; // x8
  __int64 v86; // x24
  int v87; // s0
  int v88; // s1
  __int64 v89; // x8
  __int64 v90; // x9
  __int64 v91; // x10
  __int64 v92; // x8
  __int64 v93; // x8
  __int64 v94; // x10
  __int64 v95; // x0
  __int64 v96; // kr00_8
  __int64 v97; // x0
  __int64 v98; // x8
  float v99; // s0
  float v100; // s1
  unsigned int v101; // w10
  float *v102; // x8
  __int64 v103; // x0
  __int64 v104; // x8
  unsigned int v105; // w10
  float *v106; // x8
  __int64 v107; // x24
  int v108; // s0
  int v109; // s1
  __int64 v110; // x8
  __int64 v111; // x9
  __int64 v112; // x10
  __int64 v113; // x8
  __int64 v114; // x0
  __int64 v115; // x8
  __int64 v116; // x10
  int v117; // w8
  _QWORD *v118; // x20
  int v119; // w26
  __int64 v120; // x0
  unsigned int v121; // w24
  int v122; // w9
  int v123; // w8
  int v124; // w25
  __int64 v125; // x8
  __int64 v126; // x10
  __int64 v127; // x8
  __int64 v128; // x10
  __int64 v129; // x8
  __int64 v130; // x10
  __int64 v131; // x8
  __int64 v132; // x10
  __int64 v133; // x8
  __int64 v134; // x10
  __int64 v135; // x8
  __int64 v136; // x10
  __int64 v138; // x0
  signed int v139; // w24
  float v140; // s0
  float v141; // s11
  float v142; // s1
  float v143; // s13
  float v144; // s14
  float v145; // s1
  float v146; // s15
  float v147; // s0
  float v148; // s1
  float v149; // s2
  float v150; // s3
  float v151; // s10
  float *v152; // x8
  __int64 v153; // x0
  float v154; // s12
  unsigned int v155; // w25
  __int64 v156; // x8
  float v157; // s9
  float v158; // s8
  float v159; // s12
  float *v160; // x8
  float v161; // s0
  float v162; // s11
  __int64 v163; // x8
  float v164; // s11
  float v165; // s15
  unsigned int v166; // w10
  float v167; // s14
  float *v168; // x8
  __int64 v169; // x9
  unsigned int v170; // w10
  float *v171; // x8
  __int64 v172; // x8
  unsigned int v173; // w10
  float *v174; // x8
  float v175; // s11
  int v176; // w26
  __int64 v177; // x0
  __int64 v178; // x8
  unsigned int v179; // w10
  __int64 v180; // x8
  __int64 v181; // x8
  __int64 v182; // x10
  __int64 v183; // x0
  __int64 v184; // x26
  int v185; // s0
  int v186; // s1
  __int64 v187; // x8
  __int64 v188; // x9
  __int64 v189; // x10
  __int64 v190; // x8
  __int64 v191; // x26
  int v192; // s0
  int v193; // s1
  __int64 v194; // x8
  __int64 v195; // x9
  __int64 v196; // x10
  __int64 v197; // x8
  __int64 v198; // x26
  int v199; // s0
  int v200; // s1
  __int64 v201; // x8
  __int64 v202; // x9
  __int64 v203; // x10
  __int64 v204; // x8
  __int64 v205; // x26
  int v206; // s0
  int v207; // s1
  __int64 v208; // x8
  __int64 v209; // x9
  __int64 v210; // x10
  __int64 v211; // x8
  __int64 v212; // x8
  __int64 v213; // x10
  __int64 v214; // x8
  __int64 v215; // x10
  unsigned int v216; // w26
  __int64 v217; // x8
  __int64 v218; // x10
  __int64 v219; // x8
  __int64 v220; // x10
  __int64 v221; // x8
  __int64 v222; // x10
  unsigned int v223; // w1
  __int64 v224; // x8
  __int64 v225; // x10
  __int64 v226; // x0
  __int64 v228; // x24
  __int64 v229; // x0
  __int64 v230; // x0
  float v231; // [xsp+14h] [xbp+14h]
  float v232; // [xsp+18h] [xbp+18h]
  float v233; // [xsp+1Ch] [xbp+1Ch]
  float v234; // [xsp+1Ch] [xbp+1Ch]
  float v235; // [xsp+20h] [xbp+20h]
  float v236; // [xsp+20h] [xbp+20h]
  float v237; // [xsp+24h] [xbp+24h]
  float v238; // [xsp+28h] [xbp+28h]
  float v239; // [xsp+2Ch] [xbp+2Ch]
  float v240; // [xsp+30h] [xbp+30h]
  __int64 v241; // [xsp+40h] [xbp+40h]

  if ( (unk_6E34F88 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Vector2__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Vector2__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Vector2__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_Vector2__Vector2__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRBreakableWindow_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Color__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Color__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__Reverse__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2___ctor___0);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector2__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRBreakableWindow___c__DisplayClass104_0__BuildPrismInto_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRBreakableWindow___c__DisplayClass104_0_TypeInfo);
    unk_6E34F88 = 1;
  }
  a26 = 0u;
  a27 = 0;
  v34 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRBreakableWindow___c__DisplayClass104_0_TypeInfo);
  v35 = GrahamVR_GrahamVRBreakableWindow___c__DisplayClass104_0___ctor(v34, 0);
  if ( v34 != 0 )
  {
    *(float *)(v34 + 16) = a5;
    *(float *)(v34 + 20) = a6;
    if ( a2 != 0 )
    {
      v43 = 0.0;
      if ( *(int *)(a2 + 24) >= 1 )
      {
        v44 = 0;
        do
        {
          v45 = ((float (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector2___get_Item)(
                  a2,
                  (unsigned int)v44++,
                  M_Method_System_Collections_Generic_List_Vector2__get_Item__);
          v46 = v45;
          v48 = v47;
          v49 = ((float (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector2___get_Item)(
                  a2,
                  (unsigned int)(v44 % *(_DWORD *)(a2 + 24)),
                  M_Method_System_Collections_Generic_List_Vector2__get_Item__);
          v43 = v43 + (float)((float)(v46 * v50) - (float)(v48 * v49));
        }
        while ( v44 < *(_DWORD *)(a2 + 24) );
      }
      if ( v43 < 0.0 )
      {
        v51 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector2__TypeInfo);
        v35 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_Vector2____ctor_1)(
                v51,
                a2,
                M_Method_System_Collections_Generic_List_Vector2___ctor___0);
        if ( v51 == 0 )
          goto LABEL_214;
        ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector2___Reverse)(
          v51,
          M_Method_System_Collections_Generic_List_Vector2__Reverse__);
        a2 = v51;
      }
      v35 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v35 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
      }
      v52 = *(_QWORD **)(v35 + 184);
      v53 = v52[5];
      if ( v53 != 0 )
      {
        v54 = *(_DWORD *)(v53 + 28) + 1;
        *(_DWORD *)(v53 + 24) = 0;
        *(_DWORD *)(v53 + 28) = v54;
        v55 = v52[6];
        if ( v55 != 0 )
        {
          v56 = *(_DWORD *)(v55 + 28) + 1;
          *(_DWORD *)(v55 + 24) = 0;
          *(_DWORD *)(v55 + 28) = v56;
          v57 = v52[7];
          if ( v57 != 0 )
          {
            v58 = *(_DWORD *)(v57 + 28) + 1;
            *(_DWORD *)(v57 + 24) = 0;
            *(_DWORD *)(v57 + 28) = v58;
            v59 = v52[8];
            if ( v59 != 0 )
            {
              v60 = *(_DWORD *)(v59 + 28) + 1;
              *(_DWORD *)(v59 + 24) = 0;
              *(_DWORD *)(v59 + 28) = v60;
              v61 = v52[9];
              if ( v61 != 0 )
              {
                v62 = &M_Method_System_Collections_Generic_List_Color__Add__;
                v63 = *(_DWORD *)(v61 + 28) + 1;
                v238 = a7 * 0.5;
                *(_DWORD *)(v61 + 24) = 0;
                *(_DWORD *)(v61 + 28) = v63;
                GrahamVR_GrahamVRBreakableWindow__PolyCentroid(a2, v36, v37, v38, v39, v40, v41, v42);
                v65 = v64;
                v67 = v66;
                v68 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_Vector2__Vector2__TypeInfo);
                ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_Vector2__Vector2____ctor)(
                  v68,
                  v34,
                  M_Method_GrahamVR_GrahamVRBreakableWindow___c__DisplayClass104_0__BuildPrismInto_b__0__,
                  0);
                v69 = 0;
                v231 = v67;
                v232 = v65;
                v241 = a2;
                v239 = -(float)(a7 * 0.5);
                v233 = v67 - a4;
                v235 = v65 - a3;
                while ( 1 )
                {
                  v70 = v69 != 0 ? a7 * 0.5 : -(float)(a7 * 0.5);
                  if ( v69 != 0 )
                  {
                    if ( unk_6E343E5 == 0 )
                    {
                      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                      unk_6E343E5 = 1;
                    }
                    v71 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                    v72 = v71 + 18;
                    v73 = v71 + 19;
                    v74 = v71 + 20;
                  }
                  else
                  {
                    if ( byte_6E3446D[1] == 0 )
                    {
                      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                      byte_6E3446D[1] = 1;
                    }
                    v75 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                    v72 = v75 + 21;
                    v73 = v75 + 22;
                    v74 = v75 + 23;
                  }
                  v76 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
                  v77 = *v74;
                  v78 = *v73;
                  v79 = *v72;
                  if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
                  {
                    ((void (*)(void))unk_2D83AB4)();
                    v76 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
                  }
                  v35 = *(_QWORD *)(*(_QWORD *)(v76 + 184) + 40LL);
                  if ( v35 == 0 )
                    break;
                  v80 = *(_DWORD *)(v35 + 24);
                  v81 = *(_QWORD *)(v35 + 16);
                  ++*(_DWORD *)(v35 + 28);
                  if ( v81 == 0 )
                    break;
                  if ( v80 >= *(_DWORD *)(v81 + 24) )
                  {
                    ((void (__fastcall *)(float, float, float))System_Collections_Generic_List_Vector3___AddWithResize)(
                      v235,
                      v233,
                      v70);
                  }
                  else
                  {
                    v82 = (float *)(v81 + 12LL * (int)v80);
                    *(_DWORD *)(v35 + 24) = v80 + 1;
                    v82[8] = v235;
                    v82[9] = v233;
                    v82[10] = v70;
                  }
                  v35 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 184LL) + 48LL);
                  if ( v35 == 0 )
                    break;
                  v83 = *(_QWORD *)(v35 + 16);
                  ++*(_DWORD *)(v35 + 28);
                  if ( v83 == 0 )
                    break;
                  v84 = *(_DWORD *)(v35 + 24);
                  if ( v84 >= *(_DWORD *)(v83 + 24) )
                  {
                    v35 = ((__int64 (__fastcall *)(float, float, float))System_Collections_Generic_List_Vector3___AddWithResize)(
                            v79,
                            v78,
                            v77);
                  }
                  else
                  {
                    v85 = (float *)(v83 + 12LL * (int)v84);
                    *(_DWORD *)(v35 + 24) = v84 + 1;
                    v85[8] = v79;
                    v85[9] = v78;
                    v85[10] = v77;
                  }
                  if ( v68 == 0 )
                    break;
                  v86 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 184LL) + 56LL);
                  v35 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, float, float))(v68 + 24))(
                          *(_QWORD *)(v68 + 64),
                          *(_QWORD *)(v68 + 40),
                          v232,
                          v231);
                  if ( v86 == 0 )
                    break;
                  v89 = *(_QWORD *)(v86 + 16);
                  v90 = M_Method_System_Collections_Generic_List_Vector2__Add__;
                  ++*(_DWORD *)(v86 + 28);
                  if ( v89 == 0 )
                    break;
                  v91 = *(int *)(v86 + 24);
                  if ( (unsigned int)v91 >= *(_DWORD *)(v89 + 24) )
                  {
                    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector2___AddWithResize)(
                      v86,
                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v90 + 32) + 192LL) + 112LL));
                  }
                  else
                  {
                    v92 = v89 + 8 * v91;
                    *(_DWORD *)(v86 + 24) = v91 + 1;
                    *(_DWORD *)(v92 + 32) = v87;
                    *(_DWORD *)(v92 + 36) = v88;
                  }
                  v35 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 184LL) + 64LL);
                  if ( v35 == 0 )
                    break;
                  v93 = *(_QWORD *)(v35 + 16);
                  ++*(_DWORD *)(v35 + 28);
                  if ( v93 == 0 )
                    break;
                  v94 = *(int *)(v35 + 24);
                  if ( (unsigned int)v94 >= *(_DWORD *)(v93 + 24) )
                  {
                    ((void (__fastcall *)(double, double, double, float))System_Collections_Generic_List_Color___AddWithResize)(
                      0.0,
                      0.0,
                      0.0,
                      1.0);
                  }
                  else
                  {
                    *(_DWORD *)(v35 + 24) = v94 + 1;
                    *(_OWORD *)(v93 + 16 * v94 + 32) = unk_1131F70;
                  }
                  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_Vector2___GetEnumerator)(
                    &a23,
                    a2,
                    M_Method_System_Collections_Generic_List_Vector2__GetEnumerator__);
                  a27 = a25;
                  a26 = *(_OWORD *)&a23;
                  a23 = 0;
                  a24 = &a26;
                  while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_Vector2___MoveNext)(
                             &a26,
                             M_Method_System_Collections_Generic_List_Enumerator_Vector2__MoveNext__)
                         & 1) != 0 )
                  {
                    v95 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
                    v96 = a27;
                    if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
                    {
                      ((void (*)(void))unk_2D83AB4)();
                      v95 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
                    }
                    v97 = *(_QWORD *)(*(_QWORD *)(v95 + 184) + 40LL);
                    if ( v97 == 0 )
                      goto LABEL_114;
                    v98 = *(_QWORD *)(v97 + 16);
                    ++*(_DWORD *)(v97 + 28);
                    if ( v98 == 0 )
                      goto LABEL_114;
                    v99 = *(float *)&v96 - a3;
                    v100 = *((float *)&v96 + 1) - a4;
                    v101 = *(_DWORD *)(v97 + 24);
                    if ( v101 >= *(_DWORD *)(v98 + 24) )
                    {
                      ((void (__fastcall *)(float, float, float))System_Collections_Generic_List_Vector3___AddWithResize)(
                        v99,
                        v100,
                        v70);
                    }
                    else
                    {
                      v102 = (float *)(v98 + 12LL * (int)v101);
                      *(_DWORD *)(v97 + 24) = v101 + 1;
                      v102[8] = v99;
                      v102[9] = v100;
                      v102[10] = v70;
                    }
                    v103 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 184LL) + 48LL);
                    if ( v103 == 0 )
                      goto LABEL_114;
                    v104 = *(_QWORD *)(v103 + 16);
                    ++*(_DWORD *)(v103 + 28);
                    if ( v104 == 0 )
                      goto LABEL_114;
                    v105 = *(_DWORD *)(v103 + 24);
                    if ( v105 >= *(_DWORD *)(v104 + 24) )
                    {
                      ((void (__fastcall *)(float, float, float))System_Collections_Generic_List_Vector3___AddWithResize)(
                        v79,
                        v78,
                        v77);
                    }
                    else
                    {
                      v106 = (float *)(v104 + 12LL * (int)v105);
                      *(_DWORD *)(v103 + 24) = v105 + 1;
                      v106[8] = v79;
                      v106[9] = v78;
                      v106[10] = v77;
                    }
                    v107 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 184LL) + 56LL);
                    v35 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, float, float))(v68 + 24))(
                            *(_QWORD *)(v68 + 64),
                            *(_QWORD *)(v68 + 40),
                            *(float *)&v96,
                            *((float *)&v96 + 1));
                    if ( v107 == 0 )
                      goto LABEL_214;
                    v110 = *(_QWORD *)(v107 + 16);
                    v111 = M_Method_System_Collections_Generic_List_Vector2__Add__;
                    ++*(_DWORD *)(v107 + 28);
                    if ( v110 == 0 )
                      goto LABEL_214;
                    v112 = *(int *)(v107 + 24);
                    if ( (unsigned int)v112 >= *(_DWORD *)(v110 + 24) )
                    {
                      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector2___AddWithResize)(
                        v107,
                        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v111 + 32) + 192LL) + 112LL));
                    }
                    else
                    {
                      v113 = v110 + 8 * v112;
                      *(_DWORD *)(v107 + 24) = v112 + 1;
                      *(_DWORD *)(v113 + 32) = v108;
                      *(_DWORD *)(v113 + 36) = v109;
                    }
                    v114 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 184LL) + 64LL);
                    if ( v114 == 0 || (v115 = *(_QWORD *)(v114 + 16), ++*(_DWORD *)(v114 + 28), v115 == 0) )
                    {
LABEL_114:
                      v138 = ((__int64 (*)(void))unk_2D83BE0)();
                      goto LABEL_215;
                    }
                    v116 = *(int *)(v114 + 24);
                    if ( (unsigned int)v116 >= *(_DWORD *)(v115 + 24) )
                    {
                      ((void (__fastcall *)(double, double, double, float))System_Collections_Generic_List_Color___AddWithResize)(
                        0.0,
                        0.0,
                        0.0,
                        1.0);
                    }
                    else
                    {
                      *(_DWORD *)(v114 + 24) = v116 + 1;
                      *(_OWORD *)(v115 + 16 * v116 + 32) = unk_1131F70;
                    }
                  }
                  v35 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_Vector2___Dispose)(
                          &a26,
                          M_Method_System_Collections_Generic_List_Enumerator_Vector2__Dispose__);
                  v117 = *(_DWORD *)(a2 + 24);
                  v118 = v62;
                  if ( v117 >= 1 )
                  {
                    v119 = 1;
                    do
                    {
                      v120 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
                      v121 = v80 + v119;
                      v122 = v119 % v117;
                      v123 = *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL);
                      v124 = v122 + v80 + 1;
                      if ( v69 != 0 )
                      {
                        if ( v123 == 0 )
                        {
                          ((void (*)(void))unk_2D83AB4)();
                          v120 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
                        }
                        v35 = *(_QWORD *)(*(_QWORD *)(v120 + 184) + 72LL);
                        if ( v35 == 0 )
                          goto LABEL_214;
                        v125 = *(_QWORD *)(v35 + 16);
                        ++*(_DWORD *)(v35 + 28);
                        if ( v125 == 0 )
                          goto LABEL_214;
                        v126 = *(int *)(v35 + 24);
                        if ( (unsigned int)v126 >= *(_DWORD *)(v125 + 24) )
                        {
                          ((void (*)(void))System_Collections_Generic_List_int___AddWithResize)();
                          v35 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 184LL) + 72LL);
                          if ( v35 == 0 )
                            goto LABEL_214;
                        }
                        else
                        {
                          *(_DWORD *)(v35 + 24) = v126 + 1;
                          *(_DWORD *)(v125 + 4 * v126 + 32) = v80;
                        }
                        v129 = *(_QWORD *)(v35 + 16);
                        ++*(_DWORD *)(v35 + 28);
                        if ( v129 == 0 )
                          goto LABEL_214;
                        v130 = *(int *)(v35 + 24);
                        if ( (unsigned int)v130 >= *(_DWORD *)(v129 + 24) )
                        {
                          ((void (*)(void))System_Collections_Generic_List_int___AddWithResize)();
                          v35 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 184LL) + 72LL);
                          if ( v35 == 0 )
                            goto LABEL_214;
                        }
                        else
                        {
                          *(_DWORD *)(v35 + 24) = v130 + 1;
                          *(_DWORD *)(v129 + 4 * v130 + 32) = v121;
                        }
                        v131 = *(_QWORD *)(v35 + 16);
                        ++*(_DWORD *)(v35 + 28);
                        if ( v131 == 0 )
                          goto LABEL_214;
                        v132 = *(int *)(v35 + 24);
                        if ( (unsigned int)v132 >= *(_DWORD *)(v131 + 24) )
                        {
                          v35 = ((__int64 (*)(void))System_Collections_Generic_List_int___AddWithResize)();
                        }
                        else
                        {
                          *(_DWORD *)(v35 + 24) = v132 + 1;
                          *(_DWORD *)(v131 + 4 * v132 + 32) = v124;
                        }
                        a2 = v241;
                      }
                      else
                      {
                        if ( v123 == 0 )
                        {
                          ((void (*)(void))unk_2D83AB4)();
                          v120 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
                        }
                        v35 = *(_QWORD *)(*(_QWORD *)(v120 + 184) + 72LL);
                        if ( v35 == 0 )
                          goto LABEL_214;
                        v127 = *(_QWORD *)(v35 + 16);
                        ++*(_DWORD *)(v35 + 28);
                        if ( v127 == 0 )
                          goto LABEL_214;
                        v128 = *(int *)(v35 + 24);
                        if ( (unsigned int)v128 >= *(_DWORD *)(v127 + 24) )
                        {
                          ((void (*)(void))System_Collections_Generic_List_int___AddWithResize)();
                          v35 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 184LL) + 72LL);
                          if ( v35 == 0 )
                            goto LABEL_214;
                        }
                        else
                        {
                          *(_DWORD *)(v35 + 24) = v128 + 1;
                          *(_DWORD *)(v127 + 4 * v128 + 32) = v80;
                        }
                        v133 = *(_QWORD *)(v35 + 16);
                        ++*(_DWORD *)(v35 + 28);
                        if ( v133 == 0 )
                          goto LABEL_214;
                        v134 = *(int *)(v35 + 24);
                        if ( (unsigned int)v134 >= *(_DWORD *)(v133 + 24) )
                        {
                          ((void (*)(void))System_Collections_Generic_List_int___AddWithResize)();
                          v35 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 184LL) + 72LL);
                          if ( v35 == 0 )
                            goto LABEL_214;
                        }
                        else
                        {
                          *(_DWORD *)(v35 + 24) = v134 + 1;
                          *(_DWORD *)(v133 + 4 * v134 + 32) = v124;
                        }
                        v135 = *(_QWORD *)(v35 + 16);
                        a2 = v241;
                        ++*(_DWORD *)(v35 + 28);
                        if ( v135 == 0 )
                          goto LABEL_214;
                        v136 = *(int *)(v35 + 24);
                        if ( (unsigned int)v136 >= *(_DWORD *)(v135 + 24) )
                        {
                          v35 = ((__int64 (*)(void))System_Collections_Generic_List_int___AddWithResize)();
                        }
                        else
                        {
                          *(_DWORD *)(v35 + 24) = v136 + 1;
                          *(_DWORD *)(v135 + 4 * v136 + 32) = v121;
                        }
                      }
                      v117 = *(_DWORD *)(a2 + 24);
                    }
                    while ( v119++ < v117 );
                  }
                  ++v69;
                  v62 = v118;
                  if ( v69 == 2 )
                  {
                    if ( v117 >= 1 )
                    {
                      v139 = 0;
                      v237 = a3;
LABEL_117:
                      v140 = ((float (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector2___get_Item)(
                               a2,
                               (unsigned int)v139++,
                               M_Method_System_Collections_Generic_List_Vector2__get_Item__);
                      v141 = v140;
                      v143 = v142;
                      v144 = ((float (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector2___get_Item)(
                               a2,
                               (unsigned int)(v139 % *(_DWORD *)(a2 + 24)),
                               M_Method_System_Collections_Generic_List_Vector2__get_Item__);
                      v146 = v145;
                      if ( unk_6E345ED == 0 )
                      {
                        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                        unk_6E345ED = 1;
                      }
                      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                        ((void (*)(void))unk_2D83AB4)();
                      v147 = v144 - v141;
                      v148 = v146 - v143;
                      v149 = sqrtf((float)(v147 * v147) + (float)(v148 * v148));
                      if ( v149 <= 0.00001 )
                      {
                        if ( byte_6E343DF[2] == 0 )
                        {
                          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
                          byte_6E343DF[2] = 1;
                        }
                        v152 = *(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL);
                        v150 = *v152;
                        v151 = v152[1];
                      }
                      else
                      {
                        v150 = v147 / v149;
                        v151 = v148 / v149;
                      }
                      v153 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
                      if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
                      {
                        v154 = v150;
                        ((void (*)(void))unk_2D83AB4)();
                        v150 = v154;
                        v153 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
                      }
                      v35 = *(_QWORD *)(*(_QWORD *)(v153 + 184) + 40LL);
                      if ( v35 != 0 )
                      {
                        v155 = *(_DWORD *)(v35 + 24);
                        v156 = *(_QWORD *)(v35 + 16);
                        ++*(_DWORD *)(v35 + 28);
                        if ( v156 != 0 )
                        {
                          v157 = a4;
                          v234 = v141;
                          v158 = v141 - v237;
                          v159 = v143 - v157;
                          if ( v155 >= *(_DWORD *)(v156 + 24) )
                          {
                            v161 = v141 - v237;
                            v162 = v150;
                            ((void (__fastcall *)(float, float, float))System_Collections_Generic_List_Vector3___AddWithResize)(
                              v161,
                              v143 - v157,
                              v239);
                            v150 = v162;
                          }
                          else
                          {
                            v160 = (float *)(v156 + 12LL * (int)v155);
                            *(_DWORD *)(v35 + 24) = v155 + 1;
                            v160[8] = v158;
                            v160[9] = v159;
                            v160[10] = v239;
                          }
                          v35 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 184LL) + 40LL);
                          if ( v35 != 0 )
                          {
                            v163 = *(_QWORD *)(v35 + 16);
                            ++*(_DWORD *)(v35 + 28);
                            if ( v163 != 0 )
                            {
                              v164 = v150;
                              v240 = v144;
                              v236 = v146;
                              v165 = v146 - v157;
                              v166 = *(_DWORD *)(v35 + 24);
                              v167 = v144 - v237;
                              if ( v166 >= *(_DWORD *)(v163 + 24) )
                              {
                                ((void (__fastcall *)(float, float, float))System_Collections_Generic_List_Vector3___AddWithResize)(
                                  v167,
                                  v165,
                                  v239);
                              }
                              else
                              {
                                v168 = (float *)(v163 + 12LL * (int)v166);
                                *(_DWORD *)(v35 + 24) = v166 + 1;
                                v168[8] = v167;
                                v168[9] = v165;
                                v168[10] = v239;
                              }
                              v35 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 184LL) + 40LL);
                              if ( v35 != 0 )
                              {
                                v169 = *(_QWORD *)(v35 + 16);
                                ++*(_DWORD *)(v35 + 28);
                                if ( v169 != 0 )
                                {
                                  v170 = *(_DWORD *)(v35 + 24);
                                  if ( v170 >= *(_DWORD *)(v169 + 24) )
                                  {
                                    ((void (__fastcall *)(float, float, float))System_Collections_Generic_List_Vector3___AddWithResize)(
                                      v167,
                                      v165,
                                      v238);
                                  }
                                  else
                                  {
                                    v171 = (float *)(v169 + 12LL * (int)v170);
                                    *(_DWORD *)(v35 + 24) = v170 + 1;
                                    v171[8] = v167;
                                    v171[9] = v165;
                                    v171[10] = v238;
                                  }
                                  v35 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 184LL)
                                                  + 40LL);
                                  if ( v35 != 0 )
                                  {
                                    v172 = *(_QWORD *)(v35 + 16);
                                    ++*(_DWORD *)(v35 + 28);
                                    if ( v172 != 0 )
                                    {
                                      v173 = *(_DWORD *)(v35 + 24);
                                      if ( v173 >= *(_DWORD *)(v172 + 24) )
                                      {
                                        ((void (__fastcall *)(float, float, float))System_Collections_Generic_List_Vector3___AddWithResize)(
                                          v158,
                                          v143 - v157,
                                          v238);
                                      }
                                      else
                                      {
                                        v174 = (float *)(v172 + 12LL * (int)v173);
                                        *(_DWORD *)(v35 + 24) = v173 + 1;
                                        v174[8] = v158;
                                        v174[9] = v159;
                                        v174[10] = v238;
                                      }
                                      v175 = -v164;
                                      a4 = v157;
                                      v176 = 4;
                                      while ( 1 )
                                      {
                                        v177 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
                                        if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
                                        {
                                          ((void (*)(void))unk_2D83AB4)();
                                          v177 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
                                        }
                                        v35 = *(_QWORD *)(*(_QWORD *)(v177 + 184) + 48LL);
                                        if ( v35 == 0 )
                                          break;
                                        v178 = *(_QWORD *)(v35 + 16);
                                        ++*(_DWORD *)(v35 + 28);
                                        if ( v178 == 0 )
                                          break;
                                        v179 = *(_DWORD *)(v35 + 24);
                                        if ( v179 >= *(_DWORD *)(v178 + 24) )
                                        {
                                          ((void (__fastcall *)(float, float, double))System_Collections_Generic_List_Vector3___AddWithResize)(
                                            v151,
                                            v175,
                                            0.0);
                                        }
                                        else
                                        {
                                          v180 = v178 + 12LL * (int)v179;
                                          *(_DWORD *)(v35 + 24) = v179 + 1;
                                          *(float *)(v180 + 32) = v151;
                                          *(float *)(v180 + 36) = v175;
                                          *(_DWORD *)(v180 + 40) = 0;
                                        }
                                        v35 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 184LL)
                                                        + 64LL);
                                        if ( v35 == 0 )
                                          break;
                                        v181 = *(_QWORD *)(v35 + 16);
                                        ++*(_DWORD *)(v35 + 28);
                                        if ( v181 == 0 )
                                          break;
                                        v182 = *(int *)(v35 + 24);
                                        if ( (unsigned int)v182 >= *(_DWORD *)(v181 + 24) )
                                        {
                                          ((void (__fastcall *)(float, double, double, float))System_Collections_Generic_List_Color___AddWithResize)(
                                            1.0,
                                            0.0,
                                            0.0,
                                            1.0);
                                        }
                                        else
                                        {
                                          *(_DWORD *)(v35 + 24) = v182 + 1;
                                          *(long double *)(v181 + 16 * v182 + 32) = byte_11352C0;
                                        }
                                        if ( --v176 == 0 )
                                        {
                                          v183 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
                                          if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
                                          {
                                            ((void (*)(void))unk_2D83AB4)();
                                            v183 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
                                          }
                                          v184 = *(_QWORD *)(*(_QWORD *)(v183 + 184) + 56LL);
                                          v35 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, float, float))(v68 + 24))(
                                                  *(_QWORD *)(v68 + 64),
                                                  *(_QWORD *)(v68 + 40),
                                                  v234,
                                                  v143);
                                          if ( v184 == 0 )
                                            goto LABEL_214;
                                          v187 = *(_QWORD *)(v184 + 16);
                                          v188 = M_Method_System_Collections_Generic_List_Vector2__Add__;
                                          ++*(_DWORD *)(v184 + 28);
                                          if ( v187 == 0 )
                                            goto LABEL_214;
                                          v189 = *(int *)(v184 + 24);
                                          if ( (unsigned int)v189 >= *(_DWORD *)(v187 + 24) )
                                          {
                                            ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector2___AddWithResize)(
                                              v184,
                                              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v188 + 32) + 192LL) + 112LL));
                                          }
                                          else
                                          {
                                            v190 = v187 + 8 * v189;
                                            *(_DWORD *)(v184 + 24) = v189 + 1;
                                            *(_DWORD *)(v190 + 32) = v185;
                                            *(_DWORD *)(v190 + 36) = v186;
                                          }
                                          v191 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo
                                                                       + 184LL)
                                                           + 56LL);
                                          v35 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, float, float))(v68 + 24))(
                                                  *(_QWORD *)(v68 + 64),
                                                  *(_QWORD *)(v68 + 40),
                                                  v240,
                                                  v236);
                                          if ( v191 == 0 )
                                            goto LABEL_214;
                                          v194 = *(_QWORD *)(v191 + 16);
                                          v195 = M_Method_System_Collections_Generic_List_Vector2__Add__;
                                          ++*(_DWORD *)(v191 + 28);
                                          if ( v194 == 0 )
                                            goto LABEL_214;
                                          v196 = *(int *)(v191 + 24);
                                          if ( (unsigned int)v196 >= *(_DWORD *)(v194 + 24) )
                                          {
                                            ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector2___AddWithResize)(
                                              v191,
                                              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v195 + 32) + 192LL) + 112LL));
                                          }
                                          else
                                          {
                                            v197 = v194 + 8 * v196;
                                            *(_DWORD *)(v191 + 24) = v196 + 1;
                                            *(_DWORD *)(v197 + 32) = v192;
                                            *(_DWORD *)(v197 + 36) = v193;
                                          }
                                          v198 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo
                                                                       + 184LL)
                                                           + 56LL);
                                          v35 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, float, float))(v68 + 24))(
                                                  *(_QWORD *)(v68 + 64),
                                                  *(_QWORD *)(v68 + 40),
                                                  v240,
                                                  v236);
                                          if ( v198 == 0 )
                                            goto LABEL_214;
                                          v201 = *(_QWORD *)(v198 + 16);
                                          v202 = M_Method_System_Collections_Generic_List_Vector2__Add__;
                                          ++*(_DWORD *)(v198 + 28);
                                          if ( v201 == 0 )
                                            goto LABEL_214;
                                          v203 = *(int *)(v198 + 24);
                                          if ( (unsigned int)v203 >= *(_DWORD *)(v201 + 24) )
                                          {
                                            ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector2___AddWithResize)(
                                              v198,
                                              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v202 + 32) + 192LL) + 112LL));
                                          }
                                          else
                                          {
                                            v204 = v201 + 8 * v203;
                                            *(_DWORD *)(v198 + 24) = v203 + 1;
                                            *(_DWORD *)(v204 + 32) = v199;
                                            *(_DWORD *)(v204 + 36) = v200;
                                          }
                                          v205 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo
                                                                       + 184LL)
                                                           + 56LL);
                                          v35 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, float, float))(v68 + 24))(
                                                  *(_QWORD *)(v68 + 64),
                                                  *(_QWORD *)(v68 + 40),
                                                  v234,
                                                  v143);
                                          if ( v205 == 0 )
                                            goto LABEL_214;
                                          v208 = *(_QWORD *)(v205 + 16);
                                          v209 = M_Method_System_Collections_Generic_List_Vector2__Add__;
                                          ++*(_DWORD *)(v205 + 28);
                                          if ( v208 == 0 )
                                            goto LABEL_214;
                                          v210 = *(int *)(v205 + 24);
                                          if ( (unsigned int)v210 >= *(_DWORD *)(v208 + 24) )
                                          {
                                            ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector2___AddWithResize)(
                                              v205,
                                              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v209 + 32) + 192LL) + 112LL));
                                          }
                                          else
                                          {
                                            v211 = v208 + 8 * v210;
                                            *(_DWORD *)(v205 + 24) = v210 + 1;
                                            *(_DWORD *)(v211 + 32) = v206;
                                            *(_DWORD *)(v211 + 36) = v207;
                                          }
                                          v35 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo
                                                                      + 184LL)
                                                          + 72LL);
                                          if ( v35 == 0 )
                                            goto LABEL_214;
                                          v212 = *(_QWORD *)(v35 + 16);
                                          ++*(_DWORD *)(v35 + 28);
                                          if ( v212 == 0 )
                                            goto LABEL_214;
                                          v213 = *(int *)(v35 + 24);
                                          if ( (unsigned int)v213 >= *(_DWORD *)(v212 + 24) )
                                          {
                                            ((void (*)(void))System_Collections_Generic_List_int___AddWithResize)();
                                            v35 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo
                                                                        + 184LL)
                                                            + 72LL);
                                            if ( v35 == 0 )
                                              goto LABEL_214;
                                          }
                                          else
                                          {
                                            *(_DWORD *)(v35 + 24) = v213 + 1;
                                            *(_DWORD *)(v212 + 4 * v213 + 32) = v155;
                                          }
                                          v214 = *(_QWORD *)(v35 + 16);
                                          ++*(_DWORD *)(v35 + 28);
                                          if ( v214 == 0 )
                                            goto LABEL_214;
                                          v215 = *(int *)(v35 + 24);
                                          v216 = v155 + 2;
                                          if ( (unsigned int)v215 >= *(_DWORD *)(v214 + 24) )
                                          {
                                            ((void (*)(void))System_Collections_Generic_List_int___AddWithResize)();
                                            v35 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo
                                                                        + 184LL)
                                                            + 72LL);
                                            if ( v35 == 0 )
                                              goto LABEL_214;
                                          }
                                          else
                                          {
                                            *(_DWORD *)(v35 + 24) = v215 + 1;
                                            *(_DWORD *)(v214 + 4 * v215 + 32) = v216;
                                          }
                                          v217 = *(_QWORD *)(v35 + 16);
                                          ++*(_DWORD *)(v35 + 28);
                                          if ( v217 == 0 )
                                            goto LABEL_214;
                                          v218 = *(int *)(v35 + 24);
                                          if ( (unsigned int)v218 >= *(_DWORD *)(v217 + 24) )
                                          {
                                            ((void (*)(void))System_Collections_Generic_List_int___AddWithResize)();
                                            v35 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo
                                                                        + 184LL)
                                                            + 72LL);
                                            if ( v35 == 0 )
                                              goto LABEL_214;
                                          }
                                          else
                                          {
                                            *(_DWORD *)(v35 + 24) = v218 + 1;
                                            *(_DWORD *)(v217 + 4 * v218 + 32) = v155 + 1;
                                          }
                                          v219 = *(_QWORD *)(v35 + 16);
                                          ++*(_DWORD *)(v35 + 28);
                                          if ( v219 == 0 )
                                            goto LABEL_214;
                                          v220 = *(int *)(v35 + 24);
                                          if ( (unsigned int)v220 >= *(_DWORD *)(v219 + 24) )
                                          {
                                            ((void (*)(void))System_Collections_Generic_List_int___AddWithResize)();
                                            v35 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo
                                                                        + 184LL)
                                                            + 72LL);
                                            if ( v35 == 0 )
                                              goto LABEL_214;
                                          }
                                          else
                                          {
                                            *(_DWORD *)(v35 + 24) = v220 + 1;
                                            *(_DWORD *)(v219 + 4 * v220 + 32) = v155;
                                          }
                                          v221 = *(_QWORD *)(v35 + 16);
                                          ++*(_DWORD *)(v35 + 28);
                                          if ( v221 == 0 )
                                            goto LABEL_214;
                                          v222 = *(int *)(v35 + 24);
                                          v223 = v155 + 3;
                                          if ( (unsigned int)v222 >= *(_DWORD *)(v221 + 24) )
                                          {
                                            ((void (*)(void))System_Collections_Generic_List_int___AddWithResize)();
                                            a2 = v241;
                                            v35 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo
                                                                        + 184LL)
                                                            + 72LL);
                                            if ( v35 == 0 )
                                              goto LABEL_214;
                                          }
                                          else
                                          {
                                            a2 = v241;
                                            *(_DWORD *)(v35 + 24) = v222 + 1;
                                            *(_DWORD *)(v221 + 4 * v222 + 32) = v223;
                                          }
                                          v224 = *(_QWORD *)(v35 + 16);
                                          ++*(_DWORD *)(v35 + 28);
                                          if ( v224 == 0 )
                                            goto LABEL_214;
                                          v225 = *(int *)(v35 + 24);
                                          if ( (unsigned int)v225 >= *(_DWORD *)(v224 + 24) )
                                          {
                                            v35 = ((__int64 (*)(void))System_Collections_Generic_List_int___AddWithResize)();
                                          }
                                          else
                                          {
                                            *(_DWORD *)(v35 + 24) = v225 + 1;
                                            *(_DWORD *)(v224 + 4 * v225 + 32) = v216;
                                          }
                                          if ( v139 < *(_DWORD *)(a2 + 24) )
                                            goto LABEL_117;
                                          goto LABEL_210;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      break;
                    }
LABEL_210:
                    if ( a1 == 0 )
                      break;
                    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Mesh__Clear)(a1, 0, 0);
                    v226 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
                    if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
                    {
                      ((void (*)(void))unk_2D83AB4)();
                      v226 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
                    }
                    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Mesh__SetVertices)(
                      a1,
                      *(_QWORD *)(*(_QWORD *)(v226 + 184) + 40LL),
                      0);
                    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Mesh__SetNormals)(
                      a1,
                      *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 184LL) + 48LL),
                      0);
                    ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_Mesh__SetUVs)(
                      a1,
                      0,
                      *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 184LL) + 56LL),
                      0);
                    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Mesh__SetColors)(
                      a1,
                      *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 184LL) + 64LL),
                      0);
                    ((void (__fastcall *)(__int64, _QWORD, _QWORD, __int64, _QWORD))UnityEngine_Mesh__SetTriangles_3)(
                      a1,
                      *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 184LL) + 72LL),
                      0,
                      1,
                      0);
                    return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__RecalculateBounds)(a1, 0);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_214:
  v138 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v35);
LABEL_215:
  v228 = v138;
  ((void (__fastcall *)(__int64 *))unk_296CCE4)(&a23);
  v229 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v228);
  v230 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v229);
  return GrahamVR_GrahamVRBreakableWindow___ctor(v230);
}


// ===== GrahamVR.GrahamVRBreakableWindow :: public void .ctor()
// RVA 0x3068EBC-0x3069018
void __fastcall GrahamVR_GrahamVRBreakableWindow___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x20

  if ( (unk_6E34F89 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRGlassShard___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Rigidbody__float___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_Rigidbody__float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_int__GrahamVRGlassShard__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector4___TypeInfo);
    unk_6E34F89 = 1;
  }
  v2 = M_UnityEngine_Vector4___TypeInfo;
  *(_OWORD *)(a1 + 72) = unk_1130A20;
  *(long double *)(a1 + 88) = byte_1132210[6];
  *(_DWORD *)(a1 + 44) = 1006834287;
  *(_DWORD *)(a1 + 112) = 9;
  *(_QWORD *)(a1 + 104) = 0x3F0CCCCD40E00000LL;
  *(_QWORD *)(a1 + 36) = 0x4000000040000000LL;
  *(_DWORD *)(a1 + 124) = 24;
  *(_QWORD *)(a1 + 192) = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v2, 8);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 192);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_Rigidbody__float__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__float____ctor)(
    v3,
    M_Method_System_Collections_Generic_Dictionary_Rigidbody__float___ctor__);
  *(_QWORD *)(a1 + 224) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 224, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_int__GrahamVRGlassShard__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object____ctor)(
    v4,
    M_Method_System_Collections_Generic_Dictionary_int__GrahamVRGlassShard___ctor__);
  *(_QWORD *)(a1 + 232) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 232, v4);
  *(_DWORD *)(a1 + 256) = 1065353216;
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.GrahamVRBreakableWindow :: private static void .cctor()
// RVA 0x3069018-0x3069378
void GrahamVR_GrahamVRBreakableWindow___cctor()
{
  __int64 v0; // x19
  __int64 v1; // x0
  __int64 v2; // x8
  __int64 v3; // x19
  __int64 v4; // x0
  int v5; // w0
  __int64 v6; // x8
  int v7; // w0
  __int64 v8; // x8
  __int64 v9; // x19
  __int64 v10; // x0
  __int64 v11; // x19
  __int64 v12; // x0
  __int64 v13; // x19
  __int64 v14; // x0
  __int64 v15; // x19
  __int64 v16; // x0
  __int64 v17; // x19

  if ( (unk_6E34F8A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Collider___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBreakableWindow___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_int__GrahamVRBreakableWindow__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRBreakableWindow_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Color___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Color__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Rigidbody__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector3__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector2__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ImpactCount);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Impacts);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Respawn);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PaneSize);
    unk_6E34F8A = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Rigidbody__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v0,
    M_Method_System_Collections_Generic_List_Rigidbody___ctor__);
  **(_QWORD **)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 184LL) = v0;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
    *(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 184LL),
    v0);
  v1 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Collider___TypeInfo, 16);
  v2 = *(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 184LL);
  *(_QWORD *)(v2 + 8) = v1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 8, v1);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_int__GrahamVRBreakableWindow__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object____ctor)(
    v3,
    M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBreakableWindow___ctor__);
  v4 = *(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 184LL);
  *(_QWORD *)(v4 + 16) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 16, v3);
  v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(StringLiteral__PaneSize, 0);
  v6 = StringLiteral__Impacts;
  *(_DWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 184LL) + 24LL) = v5;
  *(_DWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 184LL) + 28LL) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Shader__PropertyToID)(
                                                                                           v6,
                                                                                           0);
  *(_DWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 184LL) + 32LL) = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(
                                                                                           StringLiteral__ImpactCount,
                                                                                           0);
  v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(StringLiteral__Respawn, 0);
  v8 = M_System_Collections_Generic_List_Vector3__TypeInfo;
  *(_DWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 184LL) + 36LL) = v7;
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v8);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector3____ctor)(
    v9,
    M_Method_System_Collections_Generic_List_Vector3___ctor__);
  v10 = *(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 184LL);
  *(_QWORD *)(v10 + 40) = v9;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v10 + 40, v9);
  v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector3__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector3____ctor)(
    v11,
    M_Method_System_Collections_Generic_List_Vector3___ctor__);
  v12 = *(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 184LL);
  *(_QWORD *)(v12 + 48) = v11;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 48, v11);
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector2__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector2____ctor)(
    v13,
    M_Method_System_Collections_Generic_List_Vector2___ctor__);
  v14 = *(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 184LL);
  *(_QWORD *)(v14 + 56) = v13;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 56, v13);
  v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Color__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Color____ctor)(
    v15,
    M_Method_System_Collections_Generic_List_Color___ctor__);
  v16 = *(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 184LL);
  *(_QWORD *)(v16 + 64) = v15;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 64, v15);
  v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int____ctor)(
    v17,
    M_Method_System_Collections_Generic_List_int___ctor__);
  *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 184LL) + 72LL) = v17;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRBreakableWindow.PendingShatter :: public bool get_Finished()
// RVA 0x3069378-0x30693D4
__int64 __fastcall GrahamVR_GrahamVRBreakableWindow_PendingShatter__get_Finished(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x8
  __int64 v12; // x0
  __int64 v13; // x1
  __int64 v14; // x2
  __int64 v15; // x3
  __int64 v16; // x4
  float v17; // s0
  float v18; // s1
  float v19; // s2
  float v20; // s3
  float v21; // s4
  float v22; // s5

  if ( *(_BYTE *)(a1 + 92) == 0 )
  {
    v10 = *(_QWORD *)(a1 + 32);
    if ( v10 == 0 )
    {
      *(&a9 - 2) = v9;
      v12 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRBreakableWindow_PendingShatter___ctor(
               v12,
               v13,
               v14,
               v15,
               v16,
               v17,
               v18,
               v19,
               v20,
               v21,
               v22);
    }
    if ( *(_DWORD *)(a1 + 80) < *(_DWORD *)(v10 + 24) )
      return *(_DWORD *)(a1 + 84) >= *(_DWORD *)(a1 + 72) && *(_DWORD *)(a1 + 88) >= *(_DWORD *)(a1 + 76);
  }
  return 1;
}


// ===== GrahamVRBreakableWindow.PendingShatter :: public void .ctor(GrahamVRBreakableWindow window, Vector2 p, Vector3 localDir, float hitSpeed, int breakSeed, int shardBudget)
// RVA 0x30693D4-0x3069968
__int64 __fastcall GrahamVR_GrahamVRBreakableWindow_PendingShatter___ctor(
        float32x2_t *a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        float a5,
        float a6,
        double a7,
        double a8,
        float a9,
        float a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v16; // x27
  __int64 *v17; // x28
  __int64 *v23; // x20
  __int64 v26; // x0
  int v27; // w8
  int v28; // w8
  int v29; // w8
  __int64 v30; // x22
  __int64 v31; // x2
  __int64 v32; // x3
  __int64 v33; // x4
  __int64 v34; // x5
  __int64 v35; // x6
  __int64 v36; // x7
  __int64 v37; // x0
  float32x2_t *v38; // x22
  __int64 v39; // x0
  unsigned __int64 v40; // x8
  unsigned __int64 v41; // x8
  unsigned __int64 v42; // x25
  unsigned __int64 v43; // x1
  __int64 v44; // x2
  __int64 v45; // x2
  __int64 v46; // x3
  __int64 v47; // x4
  __int64 v48; // x5
  __int64 v49; // x6
  __int64 v50; // x7
  __int64 v51; // x26
  float v52; // s0
  float v53; // s11
  float v54; // s1
  float v55; // s12
  unsigned __int64 v56; // x9
  __int64 v57; // x0
  float v58; // s11
  float v59; // s12
  __int64 v60; // x8
  __int64 v61; // x21
  unsigned __int64 v62; // x22
  float *v63; // x23
  float v64; // s12
  float v65; // s13
  float v66; // s11
  float v67; // s0
  int32x2_t v68; // d0
  int32x2_t v69; // d1
  float v70; // s9
  float v71; // s0
  float32x2_t v72; // d9
  float32x2_t *v73; // x8
  __int64 v74; // x8
  float v75; // s1
  float v76; // s2
  float v77; // s1
  float v78; // s8
  __int64 result; // x0
  float32x2_t v80; // d0
  float v81; // s1
  float32x2_t v82; // d0
  __int64 v83; // x8
  __int64 v84; // x0
  __int64 v85; // x1

  v23 = (__int64 *)a3;
  if ( (unk_6E34F8C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Sort_float__int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRBreakableWindow_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_List_Vector2___get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_List_Vector2___get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Random_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    unk_6E34F8C = 1;
  }
  ((void (__fastcall *)(float32x2_t *, _QWORD))System_Object___ctor)(a1, 0);
  a1[2].n64_u64[0] = a2;
  v26 = ((__int64 (__fastcall *)(float32x2_t *, __int64))unk_2D838E4)(&a1[2], a2);
  a1[5].n64_f32[0] = a5;
  a1[5].n64_f32[1] = a6;
  a1[7].n64_f32[1] = a10;
  a1[8].n64_u32[1] = (unsigned int)v23;
  a1[9].n64_u32[0] = a4;
  if ( a4 <= 99 )
  {
    if ( a4 >= 0 )
      v28 = a4;
    else
      v28 = a4 + 1;
    v29 = v28 >> 1;
    if ( v29 >= 14 )
      v29 = 14;
    if ( v29 <= -2 )
      v29 = -2;
    v27 = v29 + 2;
  }
  else
  {
    v27 = 0x7FFFFFFF;
  }
  a1[9].n64_u32[1] = v27;
  if ( a2 != 0 )
  {
    v17 = &M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
    v30 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Random_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Random___ctor_0)(v30, (unsigned int)v23, 0);
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v37 = GrahamVR_GrahamVRBreakableWindow__Fracture(v30, 0, v31, v32, v33, v34, v35, v36);
    a1[3].n64_u64[0] = v37;
    v38 = a1 + 3;
    v26 = ((__int64 (__fastcall *)(float32x2_t *, __int64))unk_2D838E4)(&a1[3], v37);
    if ( a1[3].n64_u64[0] != 0 )
    {
      a16 = a2;
      v39 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
              M_int___TypeInfo,
              *(unsigned int *)(a1[3].n64_u64[0] + 24));
      a1[4].n64_u64[0] = v39;
      v26 = ((__int64 (__fastcall *)(float32x2_t *, __int64))unk_2D838E4)(&a1[4], v39);
      v40 = a1[3].n64_u64[0];
      if ( v40 != 0 )
      {
        v26 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_float___TypeInfo, *(unsigned int *)(v40 + 24));
        v41 = v38->n64_u64[0];
        if ( v38->n64_u64[0] != 0 )
        {
          a2 = v26;
          v23 = &M_System_Math_TypeInfo;
          v42 = 0;
          v16 = 115556352;
          do
          {
            v43 = a1[4].n64_u64[0];
            if ( (__int64)v42 >= *(int *)(v41 + 24) )
              goto LABEL_33;
            if ( v43 == 0 )
              break;
            if ( v42 >= *(unsigned int *)(v43 + 24) )
              goto LABEL_74;
            v44 = M_Method_System_Collections_Generic_List_List_Vector2___get_Item__;
            *(_DWORD *)(v43 + 4 * v42 + 32) = v42;
            v51 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, __int64))System_Collections_Generic_List_object___get_Item)(
                    v41,
                    (unsigned int)v42,
                    v44);
            if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo);
            GrahamVR_GrahamVRBreakableWindow__PolyCentroid(v51, 0, v45, v46, v47, v48, v49, v50);
            v53 = v52;
            v55 = v54;
            if ( byte_6E343E2[1] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
              byte_6E343E2[1] = 1;
            }
            v26 = M_System_Math_TypeInfo;
            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
              v26 = ((__int64 (*)(void))unk_2D83AB4)();
            if ( a2 == 0 )
              break;
            if ( v42 >= *(unsigned int *)(a2 + 24) )
              goto LABEL_74;
            v56 = a2 + 4 * v42;
            v41 = v38->n64_u64[0];
            ++v42;
            *(float *)(v56 + 32) = sqrtf(
                                     (float)((float)(v53 - a5) * (float)(v53 - a5))
                                   + (float)((float)(v55 - a6) * (float)(v55 - a6)));
          }
          while ( v41 != 0 );
        }
      }
    }
  }
  do
  {
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v26);
LABEL_33:
    ((void (__fastcall *)(__int64, unsigned __int64, _QWORD))System_Array__Sort_float__int_)(
      a2,
      v43,
      M_Method_System_Array_Sort_float__int___);
    v57 = *v17;
    a1[8].n64_u32[0] = 0;
    v58 = *(float *)(a16 + 36);
    v59 = *(float *)(a16 + 40);
    if ( *(_DWORD *)(v57 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v26 = GrahamVR_GrahamVRBreakableWindow__Corners(v58, v59);
  }
  while ( v26 == 0 );
  v60 = *(_QWORD *)(v26 + 24);
  v61 = v26;
  if ( (int)v60 < 1 )
  {
LABEL_46:
    v69.n64_f64[0] = a8;
    v68.n64_f64[0] = a7;
    v70 = (float)(a9 * a9)
        + (float)((float)(v68.n64_f32[0] * v68.n64_f32[0]) + (float)(v69.n64_f32[0] * v69.n64_f32[0]));
    if ( v70 <= 0.01 )
    {
      if ( unk_6E343E5 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        unk_6E343E5 = 1;
      }
      v73 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v72.n64_u64[0] = v73[9].n64_u64[0];
      v71 = v73[10].n64_f32[0];
    }
    else
    {
      if ( byte_6E3446D[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E3446D[0] = 1;
      }
      if ( *(_DWORD *)(*v23 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v68.n64_f32[0] = sqrtf(v70);
      if ( v68.n64_f32[0] <= 0.00001 )
      {
        if ( byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        v74 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v72.n64_u64[0] = *(unsigned __int64 *)v74;
        v71 = *(float *)(v74 + 8);
      }
      else
      {
        v69.n64_u64[0] = vdup_lane_s32(v68, 0).n64_u64[0];
        v71 = a9 / v68.n64_f32[0];
        v72.n64_u64[0] = vdiv_f32((float32x2_t)__PAIR64__(LODWORD(a8), LODWORD(a7)), v69).n64_u64[0];
      }
    }
    v75 = 1.0;
    v76 = fabsf(v71);
    if ( v71 != 0.0 )
      v75 = v71;
    v77 = flt_11300B0[v75 < 0.0];
    if ( v76 >= 0.2 )
      v78 = v71;
    else
      v78 = v77;
    if ( byte_6E3446D[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E3446D[0] = 1;
    }
    result = *v23;
    if ( *(_DWORD *)(*v23 + 228) == 0 )
      result = ((__int64 (*)(void))unk_2D83AB4)();
    v69.n64_f32[0] = sqrtf(vaddv_f32(vmul_f32(v72, v72)) + (float)(v78 * v78));
    if ( v69.n64_f32[0] <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v83 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v82.n64_u64[0] = *(unsigned __int64 *)v83;
      v81 = *(float *)(v83 + 8);
    }
    else
    {
      v80.n64_u64[0] = vdup_lane_s32(v69, 0).n64_u64[0];
      v81 = v78 / v69.n64_f32[0];
      v82.n64_u64[0] = vdiv_f32(v72, v80).n64_u64[0];
    }
    a1[6].n64_u64[0] = v82.n64_u64[0];
    a1[7].n64_f32[0] = v81;
  }
  else
  {
    v62 = 0;
    v63 = (float *)(v26 + 36);
    while ( v62 < (unsigned int)v60 )
    {
      v64 = *(v63 - 1);
      v65 = *v63;
      v66 = a1[8].n64_f32[0];
      if ( *(_BYTE *)(v16 + 995) == 0 )
      {
        ((void (__fastcall *)(__int64 *))unk_2D83938)(v23);
        *(_BYTE *)(v16 + 995) = 1;
      }
      if ( *(_DWORD *)(*v23 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      LODWORD(v60) = *(_DWORD *)(v61 + 24);
      ++v62;
      v63 += 2;
      v67 = sqrtf((float)((float)(v64 - a5) * (float)(v64 - a5)) + (float)((float)(v65 - a6) * (float)(v65 - a6)));
      if ( v66 > v67 )
        v67 = v66;
      a1[8].n64_f32[0] = v67;
      if ( (__int64)v62 >= (int)v60 )
        goto LABEL_46;
    }
LABEL_74:
    v84 = ((__int64 (*)(void))unk_2D83BE8)();
    return GrahamVR_GrahamVRBreakableWindow_PendingShatter__Cancel(v84, v85);
  }
  return result;
}


// ===== GrahamVRBreakableWindow.PendingShatter :: public void Cancel()
// RVA 0x3069968-0x3069974
__int64 __fastcall GrahamVR_GrahamVRBreakableWindow_PendingShatter__Cancel(__int64 result)
{
  *(_BYTE *)(result + 92) = 1;
  return result;
}


// ===== GrahamVRBreakableWindow.PendingShatter :: public void SpawnNext()
// RVA 0x3069974-0x3069E2C
void __fastcall GrahamVR_GrahamVRBreakableWindow_PendingShatter__SpawnNext(float32x2_t *a1)
{
  __int64 v1; // x22
  _QWORD *v2; // x24
  float v3; // s9
  unsigned int v4; // w20
  unsigned __int64 v6; // x8
  unsigned __int64 v7; // x8
  __int64 v8; // x9
  int v9; // w10
  unsigned __int64 v10; // x0
  __int64 v11; // x2
  __int64 v12; // x3
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7
  float v17; // s0
  float v18; // s8
  __int64 v19; // x2
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  float v25; // s0
  float v26; // s1
  float v27; // s10
  float v28; // s14
  float v29; // s15
  float v30; // s0
  char v31; // w0
  int v32; // w23
  float v33; // s0
  __int64 v34; // x0
  __int64 v35; // x0
  float v36; // s1
  __int64 v37; // x0
  __int64 v38; // x21
  float32x2_t v39; // d10
  float v40; // s0
  float v41; // s12
  int v42; // w9
  float v43; // s0
  float v44; // s11
  float v45; // s0
  unsigned __int64 v46; // x0
  float v47; // s8
  __int64 v48; // x0
  float v49; // s0
  float v50; // s5
  double v51; // d0
  float v52; // s8
  float v53; // s1
  float v54; // s2
  float v55; // s10
  float v56; // s11
  float v57; // s12
  __int64 v58; // x1
  float v59; // s0
  unsigned __int64 v60; // x8
  float v61; // s8
  __int64 v62; // x0
  __int64 v63; // x1
  float v64; // s0
  float v65; // s1
  float v66; // s2
  float v67; // s3
  float v68; // s4
  float v69; // s5
  float v70; // [xsp+0h] [xbp+0h]
  float v71; // [xsp+10h] [xbp+10h]

  v4 = 115556352;
  if ( (unk_6E34F8D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRBreakableWindow_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_List_Vector2___get_Item__);
    unk_6E34F8D = 1;
  }
  if ( a1[11].n64_u8[4] != 0 )
  {
    v6 = a1[4].n64_u64[0];
    if ( v6 != 0 )
    {
      a1[10].n64_u32[0] = *(_QWORD *)(v6 + 24);
      return;
    }
    goto LABEL_37;
  }
  v7 = a1[4].n64_u64[0];
  if ( v7 == 0 )
  {
    while ( 1 )
    {
LABEL_37:
      ((void (*)(void))unk_2D83BE0)();
LABEL_38:
      v35 = a1[2].n64_i64[0];
      if ( v35 != 0 )
      {
        GrahamVR_GrahamVRBreakableWindow__MakeShard(v35, v1, v4, 0, 0);
        v36 = 1.0;
        v38 = v37;
        v39.n64_u64[0] = a1[6].n64_u64[0];
        v1 = a1[8].n64_u32[1];
        v40 = v3 * 1.6;
        v3 = a1[7].n64_f32[0];
        v41 = a1[7].n64_f32[1];
        v42 = *(_DWORD *)(*v2 + 228LL);
        ++a1[10].n64_u32[1];
        if ( v40 <= 1.0 )
          v36 = v40;
        v43 = v40 >= 0.0 ? v36 : 0.0;
        v44 = v43 >= 0.0 ? v43 : 0.0;
        if ( v42 == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v71 = GrahamVR_GrahamVRBreakableWindow__Rand01(v1, v4, 1);
        v70 = GrahamVR_GrahamVRBreakableWindow__Rand01(a1[8].n64_i32[1], v4, 2);
        v45 = GrahamVR_GrahamVRBreakableWindow__Rand01(a1[8].n64_i32[1], v4, 3);
        v46 = a1[2].n64_u64[0];
        if ( v46 != 0 )
        {
          v47 = v45;
          v48 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Component__get_transform)(v46, 0);
          if ( v48 != 0 )
          {
            v49 = (float)(v41 * 0.9) + (float)(v44 * (float)(0.25 - (float)(v41 * 0.9)));
            v50 = v3 * v49;
            v51 = vadd_f32(
                    vmul_n_f32(v39, v49),
                    vmul_f32(
                      vadd_f32((float32x2_t)__PAIR64__(LODWORD(v70), LODWORD(v71)), (float32x2_t)0xBE99999ABF000000LL),
                      (float32x2_t)0x3F19999A3F4CCCCDLL)).n64_f64[0];
            v52 = ((float (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Transform__TransformDirection)(
                    v48,
                    0,
                    v51,
                    *((float *)&v51 + 1),
                    v50 + (float)((float)(v47 + -0.5) * 0.5));
            v3 = v53;
            v55 = v54;
            v56 = GrahamVR_GrahamVRBreakableWindow__Rand01(a1[8].n64_i32[1], v4, 4);
            v57 = GrahamVR_GrahamVRBreakableWindow__Rand01(a1[8].n64_i32[1], v4, 5);
            v59 = GrahamVR_GrahamVRBreakableWindow__Rand01(a1[8].n64_i32[1], v4, 6);
            if ( v38 != 0 )
            {
              GrahamVR_GrahamVRGlassShard__Launch(
                v38,
                v58,
                v52,
                v3,
                v55,
                (float)(v56 + -0.5) * 8.0,
                (float)(v57 + -0.5) * 8.0,
                (float)(v59 + -0.5) * 8.0);
              v60 = a1[2].n64_u64[0];
              if ( v60 != 0 )
                break;
            }
          }
        }
      }
    }
    v61 = *(float *)(v60 + 104);
    *(float *)(v38 + 40) = v61
                         * (float)((float)(GrahamVR_GrahamVRBreakableWindow__Rand01(a1[8].n64_i32[1], v4, 7) * 0.4) + 0.8);
    return;
  }
  v2 = &M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
  while ( 1 )
  {
    v8 = a1[10].n64_i32[0];
    v9 = *(_DWORD *)(v7 + 24);
    if ( (int)v8 >= v9
      || (signed __int32)a1[10].n64_u32[1] >= (signed __int32)a1[9].n64_u32[0]
      && (signed __int32)a1[11].n64_u32[0] >= (signed __int32)a1[9].n64_u32[1] )
    {
      break;
    }
    a1[10].n64_u32[0] = v8 + 1;
    if ( (unsigned int)v8 >= v9 )
    {
      v62 = ((__int64 (*)(void))unk_2D83BE8)();
      GrahamVR_GrahamVRGlassShard__Launch(v62, v63, v64, v65, v66, v67, v68, v69);
      return;
    }
    v10 = a1[3].n64_u64[0];
    if ( v10 == 0 )
      goto LABEL_37;
    v4 = *(_DWORD *)(v7 + 4 * v8 + 32);
    v1 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
           v10,
           v4,
           M_Method_System_Collections_Generic_List_List_Vector2___get_Item__);
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo);
    GrahamVR_GrahamVRBreakableWindow__PolyArea(v1);
    if ( v17 >= 0.00015 )
    {
      v18 = v17;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_GrahamVRBreakableWindow__PolyCentroid(v1, 0, v11, v12, v13, v14, v15, v16);
      v3 = v25;
      v27 = v26;
      v29 = a1[5].n64_f32[0];
      v28 = a1[5].n64_f32[1];
      if ( byte_6E343E2[1] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E343E2[1] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v30 = a1[8].n64_f32[0];
      if ( v30 < 0.01 )
        v30 = 0.01;
      if ( a1[2].n64_u64[0] == 0 )
        goto LABEL_37;
      v3 = sqrtf((float)((float)(v3 - v29) * (float)(v3 - v29)) + (float)((float)(v27 - v28) * (float)(v27 - v28)))
         / v30;
      v31 = GrahamVR_GrahamVRBreakableWindow__TouchesEdge(v1, 0, v19, v20, v21, v22, v23, v24);
      if ( v18 >= 0.18 || v3 <= 0.35 || (v31 & 1) == 0 )
        goto LABEL_35;
      v32 = a1[8].n64_i32[1];
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v33 = GrahamVR_GrahamVRBreakableWindow__Rand01(v32, v4, 11);
      v34 = a1[2].n64_i64[0];
      if ( v34 == 0 )
        goto LABEL_37;
      if ( v33 < *(float *)(v34 + 108) )
      {
        if ( (signed __int32)a1[11].n64_u32[0] < (signed __int32)a1[9].n64_u32[1] )
        {
          GrahamVR_GrahamVRBreakableWindow__MakeShard(v34, v1, v4, 0, 1);
          ++a1[11].n64_u32[0];
          return;
        }
      }
      else
      {
LABEL_35:
        if ( (signed __int32)a1[10].n64_u32[1] < (signed __int32)a1[9].n64_u32[0] )
          goto LABEL_38;
      }
    }
    v7 = a1[4].n64_u64[0];
    if ( v7 == 0 )
      goto LABEL_37;
  }
}


// ===== GrahamVRBreakableWindow.<> :: public void .ctor()
// RVA 0x3069EC0-0x3069EC8
void GrahamVR_GrahamVRBreakableWindow___c__DisplayClass104_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRBreakableWindow.<> :: internal Vector2 <BuildPrismInto>b__0(Vector2 v)
// RVA 0x3069EC8-0x3069EE8
float32x2_t __fastcall GrahamVR_GrahamVRBreakableWindow___c__DisplayClass104_0___BuildPrismInto_b__0(
        float32x2_t *a1,
        float32x2_t a2,
        float a3)
{
  a2.n64_f32[1] = a3;
  return vdiv_f32(vadd_f32(a2, vmul_f32(a1[2], (float32x2_t)0x3F0000003F000000LL)), a1[2]);
}


// ===== GrahamVRBreakableWindow.<> :: public void .ctor()
// RVA 0x3069EE8-0x3069EF0
void GrahamVR_GrahamVRBreakableWindow___c__DisplayClass91_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRBreakableWindow.<> :: internal float <ClipToRect>b__0(Vector2 v)
// RVA 0x3069EF0-0x3069EFC
float __fastcall GrahamVR_GrahamVRBreakableWindow___c__DisplayClass91_0___ClipToRect_b__0(__int64 a1, float a2)
{
  return a2 - *(float *)(a1 + 16);
}


// ===== GrahamVRBreakableWindow.<> :: internal Vector2 <ClipToRect>b__1(Vector2 a, Vector2 b)
// RVA 0x3069EFC-0x3069F98
float __fastcall GrahamVR_GrahamVRBreakableWindow___c__DisplayClass91_0___ClipToRect_b__1(
        __int64 a1,
        float a2,
        double a3,
        float a4,
        double a5)
{
  int v5; // s8
  int v7; // s10
  float v10; // s12

  v5 = LODWORD(a5);
  v7 = LODWORD(a3);
  if ( (unk_6E34F8E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRBreakableWindow_TypeInfo);
    unk_6E34F8E = 1;
  }
  v10 = *(float *)(a1 + 16);
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  LODWORD(a5) = v5;
  LODWORD(a3) = v7;
  return GrahamVR_GrahamVRBreakableWindow__Lerp(a2, a3, a4, a5, (float)(v10 - a2) / (float)(a4 - a2));
}


// ===== GrahamVRBreakableWindow.<> :: internal float <ClipToRect>b__2(Vector2 v)
// RVA 0x3069F98-0x3069FA4
float __fastcall GrahamVR_GrahamVRBreakableWindow___c__DisplayClass91_0___ClipToRect_b__2(__int64 a1, float a2)
{
  return *(float *)(a1 + 24) - a2;
}


// ===== GrahamVRBreakableWindow.<> :: internal Vector2 <ClipToRect>b__3(Vector2 a, Vector2 b)
// RVA 0x3069FA4-0x306A040
float __fastcall GrahamVR_GrahamVRBreakableWindow___c__DisplayClass91_0___ClipToRect_b__3(
        __int64 a1,
        float a2,
        double a3,
        float a4,
        double a5)
{
  int v5; // s8
  int v7; // s10
  float v10; // s12

  v5 = LODWORD(a5);
  v7 = LODWORD(a3);
  if ( (unk_6E34F8F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRBreakableWindow_TypeInfo);
    unk_6E34F8F = 1;
  }
  v10 = *(float *)(a1 + 24);
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  LODWORD(a5) = v5;
  LODWORD(a3) = v7;
  return GrahamVR_GrahamVRBreakableWindow__Lerp(a2, a3, a4, a5, (float)(v10 - a2) / (float)(a4 - a2));
}


// ===== GrahamVRBreakableWindow.<> :: internal float <ClipToRect>b__4(Vector2 v)
// RVA 0x306A040-0x306A04C
float __fastcall GrahamVR_GrahamVRBreakableWindow___c__DisplayClass91_0___ClipToRect_b__4(
        __int64 a1,
        double a2,
        float a3)
{
  return a3 - *(float *)(a1 + 20);
}


// ===== GrahamVRBreakableWindow.<> :: internal Vector2 <ClipToRect>b__5(Vector2 a, Vector2 b)
// RVA 0x306A04C-0x306A0E8
float __fastcall GrahamVR_GrahamVRBreakableWindow___c__DisplayClass91_0___ClipToRect_b__5(
        __int64 a1,
        float a2,
        double a3,
        float a4,
        double a5)
{
  float v5; // s8
  float v7; // s10
  float v10; // s12

  v5 = *(float *)&a5;
  v7 = *(float *)&a3;
  if ( (unk_6E34F90 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRBreakableWindow_TypeInfo);
    unk_6E34F90 = 1;
  }
  v10 = *(float *)(a1 + 20);
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  *(float *)&a5 = v5;
  *(float *)&a3 = v7;
  return GrahamVR_GrahamVRBreakableWindow__Lerp(a2, a3, a4, a5, (float)(v10 - v7) / (float)(v5 - v7));
}


// ===== GrahamVRBreakableWindow.<> :: internal float <ClipToRect>b__6(Vector2 v)
// RVA 0x306A0E8-0x306A0F4
float __fastcall GrahamVR_GrahamVRBreakableWindow___c__DisplayClass91_0___ClipToRect_b__6(
        __int64 a1,
        double a2,
        float a3)
{
  return *(float *)(a1 + 28) - a3;
}


// ===== GrahamVRBreakableWindow.<> :: internal Vector2 <ClipToRect>b__7(Vector2 a, Vector2 b)
// RVA 0x306A0F4-0x306A190
float __fastcall GrahamVR_GrahamVRBreakableWindow___c__DisplayClass91_0___ClipToRect_b__7(
        __int64 a1,
        float a2,
        double a3,
        float a4,
        double a5)
{
  float v5; // s8
  float v7; // s10
  float v10; // s12

  v5 = *(float *)&a5;
  v7 = *(float *)&a3;
  if ( (unk_6E34F91 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRBreakableWindow_TypeInfo);
    unk_6E34F91 = 1;
  }
  v10 = *(float *)(a1 + 28);
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  *(float *)&a5 = v5;
  *(float *)&a3 = v7;
  return GrahamVR_GrahamVRBreakableWindow__Lerp(a2, a3, a4, a5, (float)(v10 - v7) / (float)(v5 - v7));
}


// ===== GrahamVRBreakableWindow.<> :: public void .ctor()
// RVA 0x306A190-0x306A198
void GrahamVR_GrahamVRBreakableWindow___c__DisplayClass94_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRBreakableWindow.<> :: internal float <HalfPlane>b__0(Vector2 v)
// RVA 0x306A198-0x306A1B0
float __fastcall GrahamVR_GrahamVRBreakableWindow___c__DisplayClass94_0___HalfPlane_b__0(
        float32x2_t *a1,
        double a2,
        float a3)
{
  *((float *)&a2 + 1) = a3;
  *(float *)&a2 = vaddv_f32(vmul_f32(vsub_f32(*(float32x2_t *)&a2, a1[2]), a1[3]));
  return *(float *)&a2;
}


// ===== GrahamVRBreakableWindow.<> :: internal Vector2 <HalfPlane>b__1(Vector2 a, Vector2 b)
// RVA 0x306A1B0-0x306A2F0
float __fastcall GrahamVR_GrahamVRBreakableWindow___c__DisplayClass94_0___HalfPlane_b__1(
        float *a1,
        float a2,
        double a3,
        float a4,
        double a5)
{
  float v5; // s8
  float v7; // s10
  float v10; // s0
  float v11; // s1
  float v12; // s4
  float v13; // s5
  float v14; // s13
  float v15; // s14
  float v16; // s0
  float v17; // s1
  float v18; // s12
  float v19; // s2
  float v20; // s0

  v5 = *(float *)&a5;
  v7 = *(float *)&a3;
  if ( (unk_6E34F92 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRBreakableWindow_TypeInfo);
    unk_6E34F92 = 1;
  }
  v10 = a1[4];
  v11 = a1[5];
  v12 = a1[6];
  v13 = a1[7];
  v14 = (float)((float)(a2 - v10) * v12) + (float)((float)(v7 - v11) * v13);
  v15 = (float)((float)(a4 - v10) * v12) + (float)((float)(v5 - v11) * v13);
  if ( byte_6E346A5[72] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
    byte_6E346A5[72] = 1;
  }
  v16 = fabsf(v14);
  v17 = fabsf(v15);
  v18 = 0.5;
  if ( v16 <= v17 )
    v16 = v17;
  v19 = **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL);
  v20 = v16 * 0.000001;
  if ( v20 <= (float)(v19 * 8.0) )
    v20 = v19 * 8.0;
  if ( vabds_f32(v15, v14) >= v20 )
    v18 = v14 / (float)(v14 - v15);
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  *(float *)&a3 = v7;
  *(float *)&a5 = v5;
  return GrahamVR_GrahamVRBreakableWindow__Lerp(a2, a3, a4, a5, v18);
}


