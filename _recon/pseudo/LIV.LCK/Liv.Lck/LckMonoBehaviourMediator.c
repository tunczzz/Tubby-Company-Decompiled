// ===== Liv.Lck.LckMonoBehaviourMediator :: public static void add_OnApplicationLifecycleEvent(LckMonoBehaviourMediator.LckApplicationLifecycleEventDelegate value)
// RVA 0x4E1E8B8-0x4E1E994
__int64 __fastcall Liv_Lck_LckMonoBehaviourMediator__add_OnApplicationLifecycleEvent(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  _QWORD *v4; // x0
  _QWORD *v5; // x21
  __int64 v6; // x0
  __int64 result; // x0
  bool v8; // zf
  __int64 v9; // x0
  __int64 v10; // x1

  if ( (byte_6E38B37[787] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_LckApplicationLifecycleEventDelegate_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
    byte_6E38B37[787] = 1;
  }
  v2 = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 16LL);
  while ( 1 )
  {
    v4 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v3, a1, 0);
    v5 = v4;
    if ( v4 != nullptr && *v4 != M_Liv_Lck_LckMonoBehaviourMediator_LckApplicationLifecycleEventDelegate_TypeInfo )
      break;
    v6 = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
    if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v6 = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))unk_2DBC578)(*(_QWORD *)(v6 + 184) + 16LL, v5, v3);
    v8 = result == v3;
    v3 = result;
    if ( v8 )
      return result;
  }
  v9 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v4);
  return Liv_Lck_LckMonoBehaviourMediator__remove_OnApplicationLifecycleEvent(v9, v10);
}


// ===== Liv.Lck.LckMonoBehaviourMediator :: public static void remove_OnApplicationLifecycleEvent(LckMonoBehaviourMediator.LckApplicationLifecycleEventDelegate value)
// RVA 0x4E1E994-0x4E1EA70
__int64 __fastcall Liv_Lck_LckMonoBehaviourMediator__remove_OnApplicationLifecycleEvent(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  _QWORD *v4; // x0
  _QWORD *v5; // x21
  __int64 v6; // x0
  __int64 result; // x0
  bool v8; // zf
  __int64 v9; // x0

  if ( (byte_6E38B37[788] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_LckApplicationLifecycleEventDelegate_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
    byte_6E38B37[788] = 1;
  }
  v2 = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 16LL);
  while ( 1 )
  {
    v4 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v3, a1, 0);
    v5 = v4;
    if ( v4 != nullptr && *v4 != M_Liv_Lck_LckMonoBehaviourMediator_LckApplicationLifecycleEventDelegate_TypeInfo )
      break;
    v6 = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
    if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v6 = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))unk_2DBC578)(*(_QWORD *)(v6 + 184) + 16LL, v5, v3);
    v8 = result == v3;
    v3 = result;
    if ( v8 )
      return result;
  }
  v9 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v4);
  return Liv_Lck_LckMonoBehaviourMediator__get_Instance(v9);
}


// ===== Liv.Lck.LckMonoBehaviourMediator :: public static LckMonoBehaviourMediator get_Instance()
// RVA 0x4E1EA70-0x4E1EBD8
__int64 Liv_Lck_LckMonoBehaviourMediator__get_Instance()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v10; // x0

  if ( (byte_6E38B37[789] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_LckMonoBehaviourMediator___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LckMonoBehaviourMediator);
    byte_6E38B37[789] = 1;
  }
  v0 = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v1, 0, 0) & 1) != 0 )
  {
    v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
           v2,
           StringLiteral_LckMonoBehaviourMediator,
           0);
    if ( v2 == 0 )
    {
      v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
      return Liv_Lck_LckMonoBehaviourMediator__Awake(v10);
    }
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
           v2,
           M_Method_UnityEngine_GameObject_AddComponent_LckMonoBehaviourMediator___);
    v5 = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
    v6 = v4;
    if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
      v5 = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
    }
    v7 = *(_QWORD *)(v5 + 184);
    *(_QWORD *)(v7 + 8) = v6;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v7 + 8, v6);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__DontDestroyOnLoad)(v2, 0);
  }
  v8 = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v8 = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
  }
  return *(_QWORD *)(*(_QWORD *)(v8 + 184) + 8LL);
}


// ===== Liv.Lck.LckMonoBehaviourMediator :: private void Awake()
// RVA 0x4E1EBD8-0x4E1ED48
void __fastcall Liv_Lck_LckMonoBehaviourMediator__Awake(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x0

  if ( (byte_6E38B37[790] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[790] = 1;
  }
  v2 = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 8LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0) & 1) != 0 )
  {
    v4 = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
    if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v4 = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
    }
    v5 = *(_QWORD *)(*(_QWORD *)(v4 + 184) + 8LL);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v5, a1, 0) & 1) != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      JUMPOUT(0x62F80BC);
    }
  }
  v6 = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v6 = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
  }
  v7 = *(_QWORD *)(v6 + 184);
  *(_QWORD *)(v7 + 8) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v7 + 8, a1);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  JUMPOUT(0x62F83F8);
}


// ===== Liv.Lck.LckMonoBehaviourMediator :: private void OnApplicationPause(bool pauseStatus)
// RVA 0x4E1ED48-0x4E1EDCC
__int64 __fastcall Liv_Lck_LckMonoBehaviourMediator__OnApplicationPause(__int64 a1, char a2)
{
  __int64 result; // x0
  __int64 v4; // x8
  __int64 v5; // x1

  if ( (byte_6E38B37[791] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
    byte_6E38B37[791] = 1;
  }
  result = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
  }
  v4 = *(_QWORD *)(*(_QWORD *)(result + 184) + 16LL);
  if ( v4 != 0 )
  {
    if ( (a2 & 1) != 0 )
      v5 = 1;
    else
      v5 = 2;
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v4 + 24))(
             *(_QWORD *)(v4 + 64),
             v5,
             *(_QWORD *)(v4 + 40));
  }
  return result;
}


// ===== Liv.Lck.LckMonoBehaviourMediator :: private void OnApplicationQuit()
// RVA 0x4E1EDCC-0x4E1EE44
__int64 Liv_Lck_LckMonoBehaviourMediator__OnApplicationQuit()
{
  __int64 result; // x0
  __int64 v1; // x8

  if ( (byte_6E38B37[792] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
    byte_6E38B37[792] = 1;
  }
  result = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(result + 184) + 16LL);
  if ( v1 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v1 + 24))(*(_QWORD *)(v1 + 64), 0, *(_QWORD *)(v1 + 40));
  return result;
}


// ===== Liv.Lck.LckMonoBehaviourMediator :: private void Update()
// RVA 0x4E1EE44-0x4E1EE9C
__int64 __fastcall Liv_Lck_LckMonoBehaviourMediator__Update(__int64 a1)
{
  if ( (byte_6E38B37[793] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
    byte_6E38B37[793] = 1;
  }
  Liv_Lck_LckMonoBehaviourMediator__HMDMountedOnHeadStateChange(a1);
  if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Liv_Lck_LckMonoBehaviourMediator__ProcessExectionQueue();
}


// ===== Liv.Lck.LckMonoBehaviourMediator :: private void HMDMountedOnHeadStateChange()
// RVA 0x4E1EE9C-0x4E1F1D0
void __fastcall Liv_Lck_LckMonoBehaviourMediator__HMDMountedOnHeadStateChange(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int128 *a10,
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14)
{
  int v15; // w8
  __int64 v16; // x0
  float v17; // s8
  float32x2_t v18; // d9
  unsigned __int64 v19; // d1
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 v22; // x20
  __int64 v23; // x0
  __int128 v24; // q0
  float v25; // s8
  float v26; // s0
  __int64 v27; // x0
  __int64 v28; // x8
  __int64 v29; // x0
  __int64 v30; // x19
  int v31; // w1
  __int64 v32; // x19
  __int64 v33; // x0
  __int64 v34; // x0

  if ( (byte_6E38B37[794] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_InputDevice__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_InputDevice__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_InputDevice__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_InputDevice__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_InputDevice___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_InputDevice__TypeInfo_0);
    byte_6E38B37[794] = 1;
  }
  v15 = *(unsigned __int8 *)(a1 + 48);
  DWORD2(a14) = 0;
  *(_QWORD *)&a14 = 0;
  a11 = 0u;
  a12 = 0u;
  a13 = 0u;
  if ( v15 != 0 )
  {
    v16 = M_UnityEngine_XR_CommonUsages_TypeInfo;
    if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v16 = M_UnityEngine_XR_CommonUsages_TypeInfo;
    }
    ((void (__fastcall *)(__int64, _QWORD, __int128 *, _QWORD))UnityEngine_XR_InputDevice__TryGetFeatureValue_3)(
      a1 + 56,
      *(_QWORD *)(*(_QWORD *)(v16 + 184) + 192LL),
      &a14,
      0);
    if ( byte_6E343DF[3] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[3] = 1;
    }
    v17 = *(float *)&a14;
    v18.n64_u64[0] = *(unsigned __int64 *)((char *)&a14 + 4);
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v19 = vmul_f32(v18, v18).n64_u64[0];
    if ( sqrtf((float)((float)(v17 * v17) + *(float *)&v19) + *((float *)&v19 + 1)) <= 0.01 )
    {
      if ( *(_BYTE *)(a1 + 49) != 0 )
      {
        v25 = *(float *)(a1 + 32);
        v26 = v25 + ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
        *(float *)(a1 + 32) = v26;
        if ( v26 >= 10.0 )
        {
          *(_BYTE *)(a1 + 50) = 1;
          v27 = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
          if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v27 = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
          }
          v28 = *(_QWORD *)(*(_QWORD *)(v27 + 184) + 16LL);
          if ( v28 != 0 )
            (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v28 + 24))(
              *(_QWORD *)(v28 + 64),
              3,
              *(_QWORD *)(v28 + 40));
          *(_BYTE *)(a1 + 49) = 0;
        }
      }
    }
    else
    {
      if ( *(_BYTE *)(a1 + 50) != 0 )
      {
        *(_BYTE *)(a1 + 50) = 0;
        v20 = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
        if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v20 = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
        }
        v21 = *(_QWORD *)(*(_QWORD *)(v20 + 184) + 16LL);
        if ( v21 != 0 )
          (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v21 + 24))(*(_QWORD *)(v21 + 64), 4, *(_QWORD *)(v21 + 40));
      }
      *(_DWORD *)(a1 + 32) = 0;
      *(_BYTE *)(a1 + 49) = 1;
    }
  }
  else
  {
    v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_InputDevice__TypeInfo_0);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_InputDevice____ctor)(
      v22,
      M_Method_System_Collections_Generic_List_InputDevice___ctor___0);
    v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevices__GetDevices)(v22, 0);
    if ( v22 == 0 )
    {
      v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
      v30 = v29;
      if ( v31 == 1 )
      {
        v32 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v29);
        a9 = v32;
        ((void (*)(void))__cxa_end_catch)();
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_InputDevice___Dispose)(
          a10,
          M_Method_System_Collections_Generic_List_Enumerator_InputDevice__Dispose__);
        if ( v32 == 0 )
          return;
        v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v32);
      }
      ((void (__fastcall *)(__int64 *))unk_296B22C)(&a9);
      v33 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v30);
      v34 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v33);
      Liv_Lck_LckMonoBehaviourMediator__ProcessExectionQueue(v34);
      return;
    }
    ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_InputDevice___GetEnumerator)(
      &a12,
      v22,
      M_Method_System_Collections_Generic_List_InputDevice__GetEnumerator__);
    a9 = 0;
    a10 = &a12;
    while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_InputDevice___MoveNext)(
               &a12,
               M_Method_System_Collections_Generic_List_Enumerator_InputDevice__MoveNext__)
           & 1) != 0 )
    {
      a11 = a13;
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_XR_InputDevice__get_characteristics)(&a11, 0) & 1) != 0 )
      {
        v24 = a11;
        *(_BYTE *)(a1 + 48) = 1;
        *(_OWORD *)(a1 + 56) = v24;
      }
    }
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_InputDevice___Dispose)(
      &a12,
      M_Method_System_Collections_Generic_List_Enumerator_InputDevice__Dispose__);
  }
}


// ===== Liv.Lck.LckMonoBehaviourMediator :: private static void ProcessExectionQueue()
// RVA 0x4E1F1D0-0x4E1F370
__int64 __fastcall Liv_Lck_LckMonoBehaviourMediator__ProcessExectionQueue(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9,
        char *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  _QWORD *v14; // x19
  __int64 v15; // x0
  __int64 *v16; // x8
  __int64 v17; // x0
  __int64 result; // x0
  __int64 v19; // x8
  __int64 v20; // x0
  __int64 v21; // x0
  _BYTE *v22; // x8
  __int64 v23; // x0
  int v24; // w1
  __int64 v25; // x19
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x1
  __int64 v29; // x2

  v14 = &M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
  if ( (byte_6E38B37[795] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_Action__Dequeue__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_Action__get_Count__);
    byte_6E38B37[795] = 1;
  }
  v15 = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
  a14 = 0;
  BYTE4(a12) = 0;
  if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v15 = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
  }
  v16 = *(__int64 **)(v15 + 184);
  BYTE4(a12) = 0;
  a9 = nullptr;
  a10 = (char *)&a12 + 4;
  v17 = *v16;
  a11 = &a14;
  a14 = v17;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  while ( 1 )
  {
    result = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
    if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      result = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
    }
    v19 = **(_QWORD **)(result + 184);
    if ( v19 == 0 )
      break;
    if ( *(int *)(v19 + 32) <= 0 )
    {
      v14 = nullptr;
      v22 = (char *)&a12 + 4;
      goto LABEL_15;
    }
    if ( *(_DWORD *)(result + 228) == 0 )
    {
      v20 = ((__int64 (*)(void))unk_2D83AB4)();
      v19 = **(_QWORD **)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 184LL);
      if ( v19 == 0 )
        goto LABEL_21;
    }
    v21 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Queue_object___Dequeue)(
            v19,
            M_Method_System_Collections_Generic_Queue_Action__Dequeue__);
    if ( v21 == 0 )
      goto LABEL_20;
    (*(void (__fastcall **)(_QWORD, _QWORD))(v21 + 24))(*(_QWORD *)(v21 + 64), *(_QWORD *)(v21 + 40));
  }
  v21 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_20:
  v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
LABEL_21:
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v20);
  while ( 1 )
  {
    v23 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BD8)(v14);
    if ( v24 != 1 )
      break;
    v14 = *(_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v23);
    a9 = v14;
    result = ((__int64 (*)(void))__cxa_end_catch)();
    v22 = a10;
LABEL_15:
    if ( *v22 != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
    if ( v14 == nullptr )
      return result;
  }
  v25 = v23;
  ((void (__fastcall *)(_QWORD **))unk_2972FFC)(&a9);
  v26 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
  v27 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v26);
  return Liv_Lck_LckMonoBehaviourMediator__StartCoroutine(v27, v28, v29);
}


// ===== Liv.Lck.LckMonoBehaviourMediator :: public static Coroutine StartCoroutine(string coroutineName, IEnumerator routine)
// RVA 0x4E1F370-0x4E1F3E0
__int64 Liv_Lck_LckMonoBehaviourMediator__StartCoroutine()
{
  if ( (byte_6E38B37[796] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
    byte_6E38B37[796] = 1;
  }
  if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( Liv_Lck_LckMonoBehaviourMediator__get_Instance() == 0 )
    ((void (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckMonoBehaviourMediator__StartCoroutineInternal();
}


// ===== Liv.Lck.LckMonoBehaviourMediator :: private Coroutine StartCoroutineInternal(string coroutineName, IEnumerator routine)
// RVA 0x4E1F3E0-0x4E1F4A0
__int64 __fastcall Liv_Lck_LckMonoBehaviourMediator__StartCoroutineInternal(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x20
  __int64 v11; // x0
  __int64 v12; // x1

  if ( (byte_6E38B37[800] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Coroutine__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Coroutine__set_Item__);
    byte_6E38B37[800] = 1;
  }
  v6 = *(_QWORD *)(a1 + 40);
  if ( v6 == 0 )
    goto LABEL_8;
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
          v6,
          a2,
          M_Method_System_Collections_Generic_Dictionary_string__Coroutine__ContainsKey__)
      & 1) != 0 )
    Liv_Lck_LckMonoBehaviourMediator__StopCoroutineInternal(a1, a2);
  v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(a1, a3, 0);
  v8 = *(_QWORD *)(a1 + 40);
  if ( v8 != 0 )
  {
    v9 = v7;
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
      v8,
      a2,
      v7,
      M_Method_System_Collections_Generic_Dictionary_string__Coroutine__set_Item__);
    return v9;
  }
  else
  {
LABEL_8:
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckMonoBehaviourMediator__StopCoroutineByName(v11, v12);
  }
}


// ===== Liv.Lck.LckMonoBehaviourMediator :: public static void StopCoroutineByName(string coroutineName)
// RVA 0x4E1F4A0-0x4E1F564
__int64 __fastcall Liv_Lck_LckMonoBehaviourMediator__StopCoroutineByName(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 result; // x0
  __int64 Instance; // x0
  __int64 v6; // x1

  if ( (byte_6E38B37[797] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[797] = 1;
  }
  v2 = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 8LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Instance = Liv_Lck_LckMonoBehaviourMediator__get_Instance();
    if ( Instance != 0 )
      v6 = a1;
    else
      Instance = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckMonoBehaviourMediator__StopCoroutineInternal(Instance, v6);
  }
  return result;
}


// ===== Liv.Lck.LckMonoBehaviourMediator :: private void StopCoroutineInternal(string coroutineName)
// RVA 0x4E1F564-0x4E1F6A4
__int64 __fastcall Liv_Lck_LckMonoBehaviourMediator__StopCoroutineInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v14; // x0
  __int64 result; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  int v18; // w1
  _QWORD **v19; // x21
  __int64 v20; // x0
  int v21; // w22
  __int64 v22; // x0
  __int64 v23; // x0

  if ( (byte_6E38B37[801] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Coroutine__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Coroutine__TryGetValue__);
    byte_6E38B37[801] = 1;
  }
  v14 = *(_QWORD *)(a1 + 40);
  a12 = 0;
  a10 = 0;
  if ( v14 == 0 )
    goto LABEL_9;
  result = ((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
             v14,
             a2,
             &a12,
             M_Method_System_Collections_Generic_Dictionary_string__Coroutine__TryGetValue__);
  if ( (result & 1) != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MonoBehaviour__StopCoroutine_0)(a1, a12, 0);
    while ( 1 )
    {
      v16 = *(_QWORD *)(a1 + 40);
      if ( v16 != 0 )
        return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Remove)(
                 v16,
                 a2,
                 M_Method_System_Collections_Generic_Dictionary_string__Coroutine__Remove__);
LABEL_9:
      v17 = ((__int64 (*)(void))unk_2D83BE0)();
      if ( v18 != 1 )
        break;
      v19 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v17);
      v20 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v20, **v19) & 1) == 0 )
      {
        *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v19;
        ((void (__noreturn *)(void))__cxa_throw)();
      }
      v21 = a10;
      *(&a9 + a10) = (__int64)*v19;
      a10 = v21 + 1;
      ((void (*)(void))__cxa_end_catch)();
      a10 = v21;
    }
    v22 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v17);
    v23 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v22);
    return Liv_Lck_LckMonoBehaviourMediator__StopAllActiveCoroutines(v23);
  }
  return result;
}


// ===== Liv.Lck.LckMonoBehaviourMediator :: public static void StopAllActiveCoroutines()
// RVA 0x4E1F6A4-0x4E1F760
__int64 Liv_Lck_LckMonoBehaviourMediator__StopAllActiveCoroutines()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 result; // x0

  if ( (byte_6E38B37[798] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[798] = 1;
  }
  v0 = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v1, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( Liv_Lck_LckMonoBehaviourMediator__get_Instance() == 0 )
      ((void (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckMonoBehaviourMediator__StopAllCoroutinesInternal();
  }
  return result;
}


// ===== Liv.Lck.LckMonoBehaviourMediator :: private void StopAllCoroutinesInternal()
// RVA 0x4E1F760-0x4E1F7BC
__int64 __fastcall Liv_Lck_LckMonoBehaviourMediator__StopAllCoroutinesInternal(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x1
  __int64 v4; // x2

  if ( (byte_6E38B37[802] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Coroutine__Clear__);
    byte_6E38B37[802] = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MonoBehaviour__StopAllCoroutines)(a1, 0);
  if ( *(_QWORD *)(a1 + 40) != 0 )
    JUMPOUT(0x48A93E4);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckMonoBehaviourMediator__EnqueueMainThreadAction(v2, v3, v4);
}


// ===== Liv.Lck.LckMonoBehaviourMediator :: public void EnqueueMainThreadAction(Action action)
// RVA 0x4E1F7BC-0x4E1F900
__int64 __fastcall Liv_Lck_LckMonoBehaviourMediator__EnqueueMainThreadAction(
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
        char *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v14; // x0
  __int64 *v15; // x8
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 result; // x0
  __int64 v19; // x19
  _BYTE *i; // x8
  __int64 v21; // x0
  __int64 v22; // x19
  int v23; // w1
  __int64 v24; // x0
  __int64 v25; // x0

  if ( (byte_6E38B37[799] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_Action__Enqueue__);
    byte_6E38B37[799] = 1;
  }
  v14 = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
  a14 = 0;
  BYTE4(a13) = 0;
  if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v14 = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
  }
  v15 = *(__int64 **)(v14 + 184);
  BYTE4(a13) = 0;
  a10 = 0;
  a11 = (char *)&a13 + 4;
  v16 = *v15;
  a12 = &a14;
  a14 = v16;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v17 = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v17 = M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo;
  }
  if ( **(_QWORD **)(v17 + 184) == 0 )
    goto LABEL_13;
  result = ((__int64 (*)(void))System_Collections_Generic_Queue_object___Enqueue)();
  v19 = 0;
  for ( i = (char *)&a13 + 4; ; i = a11 )
  {
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( v19 == 0 )
      break;
    ((void (__fastcall *)(__int64))unk_2D83BD8)(v19);
LABEL_13:
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
    v22 = v21;
    if ( v23 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
      v24 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v22);
      v25 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v24);
      return Liv_Lck_LckMonoBehaviourMediator__OnDestroy(v25);
    }
    v19 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v21);
    a10 = v19;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== Liv.Lck.LckMonoBehaviourMediator :: private void OnDestroy()
// RVA 0x4E1F900-0x4E1F904
// attributes: thunk
__int64 __fastcall Liv_Lck_LckMonoBehaviourMediator__OnDestroy(__int64 a1)
{
  return Liv_Lck_LckMonoBehaviourMediator__StopAllCoroutinesInternal(a1);
}


// ===== Liv.Lck.LckMonoBehaviourMediator :: public void .ctor()
// RVA 0x4E1F904-0x4E1F98C
void __fastcall Liv_Lck_LckMonoBehaviourMediator___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E38B37[803] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Coroutine___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__Coroutine__TypeInfo);
    byte_6E38B37[803] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__Coroutine__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v2,
    M_Method_System_Collections_Generic_Dictionary_string__Coroutine___ctor__);
  *(_QWORD *)(a1 + 40) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v2);
  JUMPOUT(0x62F49EC);
}


// ===== Liv.Lck.LckMonoBehaviourMediator :: private static void .cctor()
// RVA 0x4E1F98C-0x4E1FA24
void Liv_Lck_LckMonoBehaviourMediator___cctor()
{
  __int64 v0; // x19

  if ( (byte_6E38B37[804] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_Action___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Queue_Action__TypeInfo);
    byte_6E38B37[804] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Queue_Action__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Queue_object____ctor)(
    v0,
    M_Method_System_Collections_Generic_Queue_Action___ctor__);
  **(_QWORD **)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== LckMonoBehaviourMediator.LckApplicationLifecycleEventDelegate :: public void .ctor(object object, IntPtr method)
// RVA 0x4E1FA24-0x4E1FAC4
__int64 __fastcall Liv_Lck_LckMonoBehaviourMediator_LckApplicationLifecycleEventDelegate___ctor(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // x8
  int v7; // w22
  __int64 result; // x0
  __int64 v9; // x9
  __int64 v10; // x0
  __int64 v11; // x0

  v3 = *(_QWORD *)(a3 + 8);
  a1[5] = a3;
  a1[2] = v3;
  a1[4] = a2;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 4);
  v7 = *(unsigned __int8 *)(a3 + 82);
  a1[8] = a1;
  result = ((__int64 (__fastcall *)(__int64))unk_2D83A3C)(a3);
  if ( (result & 1) != 0 )
  {
    if ( v7 == 1 )
    {
      a1[3] = &unk_2CB1944;
LABEL_6:
      a1[7] = &unk_2CB18FC;
      return result;
    }
LABEL_5:
    v9 = a1[4];
    a1[3] = a1[2];
    a1[8] = v9;
    goto LABEL_6;
  }
  if ( a2 != 0 )
    goto LABEL_5;
  v10 = ((__int64 (__fastcall *)(_QWORD, const char *))unk_2D83BFC)(
          0,
          "Delegate to an instance method cannot have null 'this'.");
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v10, 0);
  return Liv_Lck_LckMonoBehaviourMediator_LckApplicationLifecycleEventDelegate__Invoke(v11);
}


// ===== LckMonoBehaviourMediator.LckApplicationLifecycleEventDelegate :: public virtual void Invoke(LckMonoBehaviourMediator.ApplicationLifecycleEventType applicationLifecycleEventType)
// RVA 0x4E1FAC4-0x4E1FAD8
__int64 __fastcall Liv_Lck_LckMonoBehaviourMediator_LckApplicationLifecycleEventDelegate__Invoke(
        __int64 a1,
        __int64 a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(a1 + 24))(*(_QWORD *)(a1 + 64), a2, *(_QWORD *)(a1 + 40));
}


// ===== LckMonoBehaviourMediator.LckApplicationLifecycleEventDelegate :: public virtual IAsyncResult BeginInvoke(LckMonoBehaviourMediator.ApplicationLifecycleEventType applicationLifecycleEventType, AsyncCallback callback, object object)
// RVA 0x4E1FAD8-0x4E1FB5C
__int64 __fastcall Liv_Lck_LckMonoBehaviourMediator_LckApplicationLifecycleEventDelegate__BeginInvoke(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  HIDWORD(a12) = a2;
  if ( (byte_6E38B37[805] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_ApplicationLifecycleEventType_TypeInfo);
    byte_6E38B37[805] = 1;
  }
  a10 = 0;
  a11 = 0;
  a10 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
          M_Liv_Lck_LckMonoBehaviourMediator_ApplicationLifecycleEventType_TypeInfo,
          (char *)&a12 + 4);
  return ((__int64 (__fastcall *)(__int64, __int64 *, __int64, __int64))unk_2D838F4)(a1, &a10, a3, a4);
}


// ===== LckMonoBehaviourMediator.LckApplicationLifecycleEventDelegate :: public virtual void EndInvoke(IAsyncResult result)
// RVA 0x4E1FB5C-0x4E1FB68
void Liv_Lck_LckMonoBehaviourMediator_LckApplicationLifecycleEventDelegate__EndInvoke()
{
  JUMPOUT(0x2D838F8);
}


