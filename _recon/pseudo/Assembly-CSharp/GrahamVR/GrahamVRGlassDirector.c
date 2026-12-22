// ===== GrahamVR.GrahamVRGlassDirector :: public static GrahamVRGlassDirector get_Instance()
// RVA 0x306A2F0-0x306A470
__int64 GrahamVR_GrahamVRGlassDirector__get_Instance()
{
  __int64 v0; // x0
  __int64 v1; // x19
  char v2; // w8
  __int64 v3; // x0
  __int64 v4; // x19
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 v8; // x19
  __int64 v10; // x0

  if ( (unk_6E34F93 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRGlassDirector___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGlassDirector_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Glass_Director);
    unk_6E34F93 = 1;
  }
  v0 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
  }
  v1 = **(_QWORD **)(v0 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v1, 0, 0);
  v3 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
  if ( (v2 & 1) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v3 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
    }
    if ( *(_BYTE *)(*(_QWORD *)(v3 + 184) + 8LL) == 0 )
    {
      v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
             v4,
             StringLiteral_Glass_Director,
             0);
      if ( v4 == 0 )
      {
        v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
        return GrahamVR_GrahamVRGlassDirector__get_Existing(v10);
      }
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_hideFlags)(v4, 52, 0);
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
             v4,
             M_Method_UnityEngine_GameObject_AddComponent_GrahamVRGlassDirector___);
      v7 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
      v8 = v6;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 228LL) == 0 )
      {
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo);
        v7 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
      }
      **(_QWORD **)(v7 + 184) = v8;
      ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
        *(_QWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 184LL),
        v8);
      v3 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
    }
  }
  if ( *(_DWORD *)(v3 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v3 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
  }
  return **(_QWORD **)(v3 + 184);
}


// ===== GrahamVR.GrahamVRGlassDirector :: public static GrahamVRGlassDirector get_Existing()
// RVA 0x306A470-0x306A4C8
__int64 GrahamVR_GrahamVRGlassDirector__get_Existing()
{
  __int64 v0; // x0

  if ( (unk_6E34F94 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGlassDirector_TypeInfo);
    unk_6E34F94 = 1;
  }
  v0 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
  }
  return **(_QWORD **)(v0 + 184);
}


// ===== GrahamVR.GrahamVRGlassDirector :: private static void ResetStatics()
// RVA 0x306A4C8-0x306A59C
__int64 GrahamVR_GrahamVRGlassDirector__ResetStatics()
{
  __int64 v0; // x0
  __int64 v1; // x0
  __int64 v2; // x8
  __int64 v3; // x9
  int v4; // w10
  __int64 v5; // x8
  int v6; // w10
  int v7; // w9
  __int64 v8; // x0

  if ( (unk_6E34F95 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGlassDirector_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_float__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__Clear__);
    unk_6E34F95 = 1;
  }
  v0 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
  }
  **(_QWORD **)(v0 + 184) = 0;
  ((void (__fastcall *)(_QWORD, _QWORD))unk_2D838E4)(*(_QWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 184LL), 0);
  v1 = *(_QWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 184LL);
  v2 = *(_QWORD *)(v1 + 16);
  *(_BYTE *)(v1 + 8) = 0;
  if ( v2 != 0 )
  {
    v3 = *(_QWORD *)(v1 + 24);
    v4 = *(_DWORD *)(v2 + 28) + 1;
    *(_DWORD *)(v2 + 24) = 0;
    *(_DWORD *)(v2 + 28) = v4;
    if ( v3 != 0 )
    {
      v5 = *(_QWORD *)(v1 + 32);
      v6 = *(_DWORD *)(v3 + 28) + 1;
      *(_DWORD *)(v3 + 24) = 0;
      *(_DWORD *)(v3 + 28) = v6;
      if ( v5 != 0 )
      {
        v7 = *(_DWORD *)(v5 + 28);
        *(_QWORD *)(v1 + 40) = 0;
        *(_DWORD *)(v5 + 24) = 0;
        *(_DWORD *)(v5 + 28) = v7 + 1;
        JUMPOUT(0x2D838E4);
      }
    }
  }
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGlassDirector__Awake(v8);
}


// ===== GrahamVR.GrahamVRGlassDirector :: private void Awake()
// RVA 0x306A59C-0x306A6E4
void __fastcall GrahamVR_GrahamVRGlassDirector__Awake(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x0

  if ( (unk_6E34F96 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGlassDirector_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F96 = 1;
  }
  v2 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
  }
  v3 = **(_QWORD **)(v2 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0) & 1) != 0 )
  {
    v4 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v4 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
    }
    v5 = **(_QWORD **)(v4 + 184);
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
  v6 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v6 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
  }
  **(_QWORD **)(v6 + 184) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.GrahamVRGlassDirector :: private void OnApplicationQuit()
// RVA 0x306A6E4-0x306A740
__int64 GrahamVR_GrahamVRGlassDirector__OnApplicationQuit()
{
  __int64 result; // x0

  if ( (unk_6E34F97 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGlassDirector_TypeInfo);
    unk_6E34F97 = 1;
  }
  result = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
  }
  *(_BYTE *)(*(_QWORD *)(result + 184) + 8LL) = 1;
  return result;
}


// ===== GrahamVR.GrahamVRGlassDirector :: public static Vector3 ListenerPosition()
// RVA 0x306A740-0x306A84C
__int64 GrahamVR_GrahamVRGlassDirector__ListenerPosition()
{
  __int64 v0; // x19
  __int64 result; // x0
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x1
  __int64 v5; // x2

  if ( (unk_6E34F98 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindAnyObjectByType_AudioListener___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F98 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v0, 0, 0) & 1) != 0 )
    goto LABEL_18;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v0 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Object__FindAnyObjectByType_object_)(M_Method_UnityEngine_Object_FindAnyObjectByType_AudioListener___);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v0, 0, 0);
  if ( (result & 1) != 0 )
  {
LABEL_18:
    if ( v0 != 0 && (v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v0, 0)) != 0 )
    {
      return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v2, 0);
    }
    else
    {
      v3 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRGlassDirector__StartTicking(v3, v4, v5);
    }
  }
  else if ( byte_6E343DF[0] == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  return result;
}


// ===== GrahamVR.GrahamVRGlassDirector :: public void StartTicking(GrahamVRBreakableWindow w)
// RVA 0x306A84C-0x306A978
__int64 __fastcall GrahamVR_GrahamVRGlassDirector__StartTicking(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x11
  __int64 v9; // x0
  __int64 v10; // x1
  __int64 v11; // x2

  if ( (unk_6E34F99 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBreakableWindow__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBreakableWindow__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F99 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 40);
    if ( v5 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Contains)(
                 v5,
                 a2,
                 M_Method_System_Collections_Generic_List_GrahamVRBreakableWindow__Contains__);
      if ( (result & 1) != 0 )
        return result;
      v6 = *(_QWORD *)(a1 + 40);
      if ( v6 != 0 )
      {
        v7 = *(_QWORD *)(v6 + 16);
        ++*(_DWORD *)(v6 + 28);
        if ( v7 != 0 )
        {
          v8 = *(int *)(v6 + 24);
          if ( (unsigned int)v8 < *(_DWORD *)(v7 + 24) )
          {
            *(_DWORD *)(v6 + 24) = v8 + 1;
            *(_QWORD *)(v7 + 8 * v8 + 32) = a2;
            JUMPOUT(0x2D838E4);
          }
          JUMPOUT(0x3B01FFC);
        }
      }
    }
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRGlassDirector__StopTicking(v9, v10, v11);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGlassDirector :: public void StopTicking(GrahamVRBreakableWindow w)
// RVA 0x306A978-0x306A9D0
__int64 __fastcall GrahamVR_GrahamVRGlassDirector__StopTicking(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x1

  if ( (unk_6E34F9A & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBreakableWindow__Remove__);
    unk_6E34F9A = 1;
  }
  if ( *(_QWORD *)(a1 + 40) != 0 )
    JUMPOUT(0x3B0333C);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGlassDirector__get_LiveShards(v2, v3);
}


// ===== GrahamVR.GrahamVRGlassDirector :: public int get_LiveShards()
// RVA 0x306A9D0-0x306AA18
__int64 __fastcall GrahamVR_GrahamVRGlassDirector__get_LiveShards(__int64 a1)
{
  __int64 v2; // x8
  __int64 v4; // x0
  __int64 v5; // x1
  __int64 v6; // x2

  if ( (unk_6E34F9B & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGlassShard__get_Count__);
    unk_6E34F9B = 1;
  }
  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 != 0 )
    return *(unsigned int *)(v2 + 24);
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGlassDirector__Enqueue(v4, v5, v6);
}


// ===== GrahamVR.GrahamVRGlassDirector :: public void Enqueue(GrahamVRBreakableWindow.PendingShatter p)
// RVA 0x306AA18-0x306AA80
__int64 __fastcall GrahamVR_GrahamVRGlassDirector__Enqueue(__int64 result, __int64 a2)
{
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x1
  __int64 v6; // x2

  v3 = result;
  if ( (unk_6E34F9C & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_GrahamVRBreakableWindow_PendingShatter__Enqueue__);
    unk_6E34F9C = 1;
  }
  if ( a2 != 0 )
  {
    if ( *(_QWORD *)(v3 + 48) != 0 )
      JUMPOUT(0x3FA6308);
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRGlassDirector__Track(v4, v5, v6);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGlassDirector :: public void Track(GrahamVRGlassShard s)
// RVA 0x306AA80-0x306AC1C
__int64 __fastcall GrahamVR_GrahamVRGlassDirector__Track(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x10
  __int64 v8; // x8
  int v9; // w20
  int v10; // w24
  __int64 v11; // x21
  __int64 v12; // x0

  if ( (unk_6E34F9D & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGlassShard__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGlassShard__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGlassShard__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F9D = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0);
  if ( (result & 1) == 0 )
  {
    v5 = *(_QWORD *)(a1 + 56);
    if ( v5 == 0 )
      goto LABEL_23;
    v6 = *(_QWORD *)(v5 + 16);
    ++*(_DWORD *)(v5 + 28);
    if ( v6 == 0 )
      goto LABEL_23;
    v7 = *(int *)(v5 + 24);
    if ( (unsigned int)v7 >= *(_DWORD *)(v6 + 24) )
    {
      ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
    }
    else
    {
      v8 = v6 + 8 * v7;
      *(_DWORD *)(v5 + 24) = v7 + 1;
      *(_QWORD *)(v8 + 32) = a2;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v8 + 32, a2);
    }
    result = *(_QWORD *)(a1 + 56);
    if ( result != 0 )
    {
      v9 = 0;
      v10 = *(_DWORD *)(result + 24) - 360;
      while ( v9 < *(_DWORD *)(result + 24) && v10 > 0 )
      {
        v11 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v11, 0, 0) & 1) == 0 )
        {
          if ( v11 == 0 )
            goto LABEL_23;
          if ( *(_BYTE *)(v11 + 129) == 0 )
          {
            --v10;
            *(_BYTE *)(v11 + 129) = 1;
            *(_DWORD *)(v11 + 132) = 0;
          }
        }
        result = *(_QWORD *)(a1 + 56);
        ++v9;
        if ( result == 0 )
          goto LABEL_23;
      }
    }
    else
    {
LABEL_23:
      v12 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRGlassShard__Retire(v12);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGlassDirector :: public void Untrack(GrahamVRGlassShard s)
// RVA 0x306AC38-0x306AC90
__int64 __fastcall GrahamVR_GrahamVRGlassDirector__Untrack(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E34F9E & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGlassShard__Remove__);
    unk_6E34F9E = 1;
  }
  if ( *(_QWORD *)(a1 + 56) != 0 )
    JUMPOUT(0x3B0333C);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGlassDirector__Update(v2);
}


// ===== GrahamVR.GrahamVRGlassDirector :: private void Update()
// RVA 0x306AC90-0x306AEE8
void __fastcall GrahamVR_GrahamVRGlassDirector__Update(_QWORD *a1)
{
  __int64 v2; // x8
  int v3; // w20
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  float v7; // s0
  unsigned int v8; // w26
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x1
  __int64 v12; // x2
  __int64 v13; // x3
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  float32x2_t *v18; // x20
  __int64 v19; // x0
  __int64 v21; // x8
  int v22; // w20
  __int64 v23; // x0
  __int64 v24; // x21
  __int64 v25; // x0
  __int64 v26; // x0

  if ( (unk_6E34F9F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGlassShard__RemoveAt__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBreakableWindow__RemoveAt__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBreakableWindow__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGlassShard__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGlassShard__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBreakableWindow__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_GrahamVRBreakableWindow_PendingShatter__Dequeue__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_GrahamVRBreakableWindow_PendingShatter__Peek__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_GrahamVRBreakableWindow_PendingShatter__get_Count__);
    unk_6E34F9F = 1;
  }
  v2 = a1[5];
  a1[11] = 0;
  if ( v2 != 0 )
  {
    v3 = *(_DWORD *)(v2 + 24);
    if ( v3 - 1 < 0 )
    {
LABEL_14:
      v8 = 10;
      while ( 1 )
      {
        v9 = a1[6];
        if ( v9 == 0 )
          break;
        if ( *(int *)(v9 + 32) <= 0 )
          goto LABEL_22;
        v10 = ((__int64 (*)(void))System_Collections_Generic_Queue_object___Peek)();
        if ( v10 == 0 )
          break;
        v18 = (float32x2_t *)v10;
        if ( (GrahamVR_GrahamVRBreakableWindow_PendingShatter__get_Finished(v10, v11, v12, v13, v14, v15, v16, v17) & 1) != 0 )
        {
          v19 = a1[6];
          if ( v19 == 0 )
            break;
          ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Queue_object___Dequeue)(
            v19,
            M_Method_System_Collections_Generic_Queue_GrahamVRBreakableWindow_PendingShatter__Dequeue__);
        }
        else
        {
          GrahamVR_GrahamVRBreakableWindow_PendingShatter__SpawnNext(v18);
          if ( v8-- < 2 )
          {
LABEL_22:
            v21 = a1[7];
            if ( v21 == 0 )
              break;
            v22 = *(_DWORD *)(v21 + 24);
            if ( v22 - 1 >= 0 )
            {
              while ( 1 )
              {
                v23 = a1[7];
                if ( v23 == 0 )
                  goto LABEL_32;
                v24 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                        v23,
                        (unsigned int)--v22,
                        M_Method_System_Collections_Generic_List_GrahamVRGlassShard__get_Item__);
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v24, 0, 0) & 1) != 0 )
                {
                  v25 = a1[7];
                  if ( v25 == 0 )
                    goto LABEL_32;
                  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___RemoveAt)(
                    v25,
                    (unsigned int)v22,
                    M_Method_System_Collections_Generic_List_GrahamVRGlassShard__RemoveAt__);
                }
                if ( v22 <= 0 )
                  return;
              }
            }
            return;
          }
        }
      }
    }
    else
    {
      while ( 1 )
      {
        v4 = a1[5];
        if ( v4 == 0 )
          break;
        v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
               v4,
               (unsigned int)--v3,
               M_Method_System_Collections_Generic_List_GrahamVRBreakableWindow__get_Item__);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0) & 1) != 0 )
        {
          v6 = a1[5];
          if ( v6 == 0 )
            break;
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___RemoveAt)(
            v6,
            (unsigned int)v3,
            M_Method_System_Collections_Generic_List_GrahamVRBreakableWindow__RemoveAt__);
        }
        else
        {
          ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
          if ( v5 == 0 )
            break;
          GrahamVR_GrahamVRBreakableWindow__Tick(v5, v7);
        }
        if ( v3 <= 0 )
          goto LABEL_14;
      }
    }
  }
LABEL_32:
  v26 = ((__int64 (*)(void))unk_2D83BE0)();
  GrahamVR_GrahamVRGlassDirector__LateUpdate(v26);
}


// ===== GrahamVR.GrahamVRGlassDirector :: private void LateUpdate()
// RVA 0x306AEE8-0x306AEEC
// attributes: thunk
__int64 __fastcall GrahamVR_GrahamVRGlassDirector__LateUpdate(__int64 a1)
{
  return GrahamVR_GrahamVRGlassDirector__FlushNetwork(a1);
}


// ===== GrahamVR.GrahamVRGlassDirector :: private void FlushNetwork()
// RVA 0x306AEEC-0x306B388
__int64 GrahamVR_GrahamVRGlassDirector__FlushNetwork()
{
  __int64 result; // x0
  _QWORD *v1; // x8
  __int64 v2; // x9
  __int64 v3; // x9
  char v4; // w8
  int v5; // w9
  __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x8
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v11; // x19
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x20
  __int64 v19; // x20
  __int64 v20; // x0
  __int64 v21; // x21
  _QWORD *v22; // x8
  __int64 v23; // x10
  __int64 v24; // x9
  int v25; // w11
  __int64 v26; // x8
  int v27; // w10
  int v28; // w9
  __int64 v29; // x19
  __int64 v30; // x0
  _QWORD *v31; // x0
  __int64 v32; // x9
  __int64 v33; // x8
  int v34; // w10
  __int64 v35; // x9
  int v36; // w10
  int v37; // w8
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x1

  if ( (unk_6E34FA7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGlassDirector_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_float__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_float__ToArray__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RaiseEventOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    unk_6E34FA7 = 1;
  }
  result = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
  }
  v1 = *(_QWORD **)(result + 184);
  v2 = v1[2];
  if ( v2 == 0 )
    goto LABEL_72;
  if ( *(_DWORD *)(v2 + 24) == 0 )
  {
    if ( *(_DWORD *)(result + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      result = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
      v1 = *(_QWORD **)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 184LL);
    }
    v3 = v1[4];
    if ( v3 == 0 )
      goto LABEL_72;
    if ( *(_DWORD *)(v3 + 24) == 0 )
    {
      if ( *(_DWORD *)(result + 228) == 0 )
      {
        result = ((__int64 (*)(void))unk_2D83AB4)();
        v1 = *(_QWORD **)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 184LL);
      }
      if ( v1[5] == 0 )
        return result;
    }
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v4 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0);
  result = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
  v5 = *(_DWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 228LL);
  if ( (v4 & 1) == 0 )
  {
    if ( v5 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      result = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
    }
    v31 = *(_QWORD **)(result + 184);
    v32 = v31[2];
    if ( v32 != 0 )
    {
      v33 = v31[3];
      v34 = *(_DWORD *)(v32 + 28) + 1;
      *(_DWORD *)(v32 + 24) = 0;
      *(_DWORD *)(v32 + 28) = v34;
      if ( v33 != 0 )
      {
        v35 = v31[4];
        v36 = *(_DWORD *)(v33 + 28) + 1;
        *(_DWORD *)(v33 + 24) = 0;
        *(_DWORD *)(v33 + 28) = v36;
        if ( v35 != 0 )
        {
          v37 = *(_DWORD *)(v35 + 28) + 1;
          *(_DWORD *)(v35 + 24) = 0;
          *(_DWORD *)(v35 + 28) = v37;
          goto LABEL_70;
        }
      }
    }
    goto LABEL_72;
  }
  if ( v5 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
  }
  v6 = *(_QWORD *)(result + 184);
  v7 = *(_QWORD *)(v6 + 16);
  if ( v7 == 0 )
    goto LABEL_72;
  if ( *(int *)(v7 + 24) <= 0 )
  {
    if ( *(_DWORD *)(result + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      result = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
      v6 = *(_QWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 184LL);
    }
    v8 = *(_QWORD *)(v6 + 32);
    if ( v8 == 0 )
      goto LABEL_72;
    if ( *(int *)(v8 + 24) < 1 )
      goto LABEL_49;
  }
  v9 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
  v10 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
  v11 = v9;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo);
    v10 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
  }
  v12 = *(_QWORD *)(*(_QWORD *)(v10 + 184) + 16LL);
  if ( v12 == 0 )
    goto LABEL_72;
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int___ToArray)(
          v12,
          M_Method_System_Collections_Generic_List_int__ToArray__);
  if ( v11 == 0 )
    goto LABEL_72;
  v14 = v13;
  if ( v13 != 0 )
  {
    v13 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v13, *(_QWORD *)(*(_QWORD *)v11 + 64LL));
    if ( v13 == 0 )
      goto LABEL_74;
  }
  if ( *(_DWORD *)(v11 + 24) == 0 )
    goto LABEL_73;
  *(_QWORD *)(v11 + 32) = v14;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 32, v14);
  v15 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 184LL) + 24LL);
  if ( v15 == 0 )
    goto LABEL_72;
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_float___ToArray)(
          v15,
          M_Method_System_Collections_Generic_List_float__ToArray__);
  v16 = v13;
  if ( v13 != 0 )
  {
    v13 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v13, *(_QWORD *)(*(_QWORD *)v11 + 64LL));
    if ( v13 == 0 )
      goto LABEL_74;
  }
  if ( (*(_DWORD *)(v11 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_73;
  *(_QWORD *)(v11 + 40) = v16;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 40, v16);
  v17 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 184LL) + 32LL);
  if ( v17 == 0 )
    goto LABEL_72;
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int___ToArray)(
          v17,
          M_Method_System_Collections_Generic_List_int__ToArray__);
  v18 = v13;
  if ( v13 != 0 )
  {
    v13 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v13, *(_QWORD *)(*(_QWORD *)v11 + 64LL));
    if ( v13 == 0 )
      goto LABEL_74;
  }
  if ( *(_DWORD *)(v11 + 24) <= 2u )
  {
LABEL_73:
    v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v13);
LABEL_74:
    v38 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v13);
    v39 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v38, 0);
    return GrahamVR_GrahamVRGlassDirector__RentShard(v39, v40);
  }
  *(_QWORD *)(v11 + 48) = v18;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 48, v18);
  v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RaiseEventOptions_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))Photon_Realtime_RaiseEventOptions___ctor)(v19, 0);
  if ( v19 == 0 )
    goto LABEL_72;
  *(_BYTE *)(v19 + 32) = 0;
  v20 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v20 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
  }
  v21 = **(_QWORD **)(v20 + 184);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))Photon_Pun_PhotonNetwork__RaiseEvent)(
    153,
    v11,
    v19,
    v21,
    0);
  result = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
  v22 = *(_QWORD **)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 184LL);
  v23 = v22[2];
  if ( v23 == 0 )
    goto LABEL_72;
  v24 = v22[3];
  v25 = *(_DWORD *)(v23 + 28) + 1;
  *(_DWORD *)(v23 + 24) = 0;
  *(_DWORD *)(v23 + 28) = v25;
  if ( v24 == 0
    || (v26 = v22[4], v27 = *(_DWORD *)(v24 + 28) + 1, *(_DWORD *)(v24 + 24) = 0, *(_DWORD *)(v24 + 28) = v27, v26 == 0) )
  {
LABEL_72:
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_73;
  }
  v28 = *(_DWORD *)(v26 + 28) + 1;
  *(_DWORD *)(v26 + 24) = 0;
  *(_DWORD *)(v26 + 28) = v28;
LABEL_49:
  if ( *(_DWORD *)(result + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
  }
  if ( *(_QWORD *)(*(_QWORD *)(result + 184) + 40LL) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0) == 0 )
      goto LABEL_61;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v29 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo);
    if ( v29 != 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v29 + 392LL))(
        v29,
        *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 184LL) + 40LL),
        0,
        0,
        *(_QWORD *)(*(_QWORD *)v29 + 400LL));
LABEL_61:
      v30 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v30 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
      }
      v31 = *(_QWORD **)(v30 + 184);
LABEL_70:
      v31[5] = 0;
      JUMPOUT(0x2D838E4);
    }
    goto LABEL_72;
  }
  return result;
}


// ===== GrahamVR.GrahamVRGlassDirector :: public GrahamVRGlassShard RentShard()
// RVA 0x306B388-0x306B494
__int64 __fastcall GrahamVR_GrahamVRGlassDirector__RentShard(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0

  if ( (unk_6E34FA0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGlassShard_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Stack_GrahamVRGlassShard__Pop__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Stack_GrahamVRGlassShard__get_Count__);
    unk_6E34FA0 = 1;
  }
  while ( 1 )
  {
    v2 = *(_QWORD *)(a1 + 64);
    if ( v2 == 0 )
      goto LABEL_14;
    if ( *(int *)(v2 + 24) <= 0 )
      break;
    v3 = ((__int64 (*)(void))System_Collections_Generic_Stack_object___Pop)();
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0) & 1) != 0 )
    {
      if ( v3 != 0 )
      {
        v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v3, 0);
        if ( v4 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v4, 1, 0);
          return v3;
        }
      }
LABEL_14:
      ((void (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRGlassShard__CreatePooled();
    }
  }
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassShard_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_GrahamVRGlassShard__CreatePooled();
}


// ===== GrahamVR.GrahamVRGlassDirector :: public void ReturnShard(GrahamVRGlassShard s)
// RVA 0x306B828-0x306B9C4
__int64 __fastcall GrahamVR_GrahamVRGlassDirector__ReturnShard(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x1

  if ( (unk_6E34FA1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGlassDirector_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Stack_GrahamVRGlassShard__Push__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Stack_GrahamVRGlassShard__get_Count__);
    unk_6E34FA1 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0);
  if ( (result & 1) == 0 )
  {
    GrahamVR_GrahamVRGlassDirector__Untrack(a1);
    v5 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v5 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
    }
    if ( *(_BYTE *)(*(_QWORD *)(v5 + 184) + 8LL) == 0 )
    {
      v6 = *(_QWORD *)(a1 + 64);
      if ( v6 == 0 )
      {
LABEL_20:
        v10 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_GrahamVRGlassDirector__WantShatterSound(v10, v11);
      }
      if ( *(int *)(v6 + 24) < 321 )
      {
        if ( a2 != 0 )
        {
          v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a2, 0);
          v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
          if ( v7 != 0 )
          {
            ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v7, v8, 0, 0);
            v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a2, 0);
            if ( v9 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v9, 0, 0);
              if ( *(_QWORD *)(a1 + 64) != 0 )
                JUMPOUT(0x41D2F58);
            }
          }
        }
        goto LABEL_20;
      }
    }
    if ( a2 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a2, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      JUMPOUT(0x62F80BC);
    }
    goto LABEL_20;
  }
  return result;
}


// ===== GrahamVR.GrahamVRGlassDirector :: public bool WantShatterSound()
// RVA 0x306B9C4-0x306B9E4
bool __fastcall GrahamVR_GrahamVRGlassDirector__WantShatterSound(__int64 a1)
{
  int v1; // w8

  v1 = *(_DWORD *)(a1 + 88);
  if ( v1 <= 2 )
    *(_DWORD *)(a1 + 88) = v1 + 1;
  return v1 < 3;
}


// ===== GrahamVR.GrahamVRGlassDirector :: public float BreakBudgetScale()
// RVA 0x306B9E4-0x306BA10
float __fastcall GrahamVR_GrahamVRGlassDirector__BreakBudgetScale(__int64 a1)
{
  int v1; // w8

  v1 = *(_DWORD *)(a1 + 92);
  *(_DWORD *)(a1 + 92) = v1 + 1;
  return 1.0 / (float)((float)((float)v1 * 0.6) + 1.0);
}


// ===== GrahamVR.GrahamVRGlassDirector :: public void PlayAt(AudioClip clip, Vector3 pos, float volume, float pitch, AudioSource template)
// RVA 0x306BA10-0x306BE40
__int64 __fastcall GrahamVR_GrahamVRGlassDirector__PlayAt(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  __int64 v10; // x22
  __int64 result; // x0
  __int64 v18; // x8
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x23
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x1
  __int64 v28; // x0
  __int64 v29; // x8
  __int64 v30; // x9
  __int64 v31; // x11

  v10 = 115556352;
  if ( (unk_6E34FA2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_AudioSource__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Stack_AudioSource__Pop__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Stack_AudioSource__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Glass_Sound);
    unk_6E34FA2 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0);
  if ( (result & 1) == 0 )
  {
    v18 = *(_QWORD *)(a1 + 72);
    if ( v18 != 0 )
    {
      v10 = 0;
      do
      {
        if ( *(int *)(v18 + 24) < 1 )
          goto LABEL_15;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v10, 0, 0) & 1) == 0 )
          goto LABEL_15;
        v19 = *(_QWORD *)(a1 + 72);
        if ( v19 == 0 )
          break;
        v20 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Stack_object___Pop)(
                v19,
                M_Method_System_Collections_Generic_Stack_AudioSource__Pop__);
        v18 = *(_QWORD *)(a1 + 72);
        v10 = v20;
      }
      while ( v18 != 0 );
    }
    while ( 1 )
    {
      while ( 1 )
      {
        ((void (*)(void))unk_2D83BE0)();
LABEL_15:
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v10, 0, 0) & 1) == 0 )
          break;
        v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(v10, StringLiteral_Glass_Sound, 0);
        if ( v10 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_hideFlags)(v10, 52, 0);
          v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v10, 0);
          v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
          if ( v21 != 0 )
          {
            ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v21, v22, 0, 0);
            v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                    v10,
                    M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
            if ( v23 != 0 )
            {
              v10 = v23;
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AudioSource__set_playOnAwake)(v23, 0, 0);
              goto LABEL_23;
            }
          }
        }
      }
      if ( v10 != 0 )
      {
LABEL_23:
        v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v10, 0);
        if ( v24 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v24, 0, 0, 0);
          v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v10, 0);
          if ( v25 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
              v25,
              0,
              a4,
              a5,
              a6);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a3, 0, 0) & 1) != 0 )
            {
              if ( a3 != 0 )
              {
                v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_outputAudioMixerGroup)(
                        a3,
                        0);
                ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AudioSource__set_outputAudioMixerGroup)(
                  v10,
                  v26,
                  0);
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_minDistance)(a3, 0);
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__set_minDistance)(v10, 0);
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_maxDistance)(a3, 0);
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__set_maxDistance)(v10, 0);
                v27 = (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_rolloffMode)(
                                      a3,
                                      0);
                goto LABEL_31;
              }
            }
            else
            {
              ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_minDistance)(v10, 0, 1.5);
              ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_maxDistance)(v10, 0, 35.0);
              v27 = 0;
LABEL_31:
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AudioSource__set_rolloffMode)(v10, v27, 0);
              ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_spatialBlend)(v10, 0, 1.0);
              ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_AudioSource__set_dopplerLevel)(v10, 0, 0.0);
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AudioSource__set_clip)(v10, a2, 0);
              ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_volume)(v10, 0, a7);
              ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_pitch)(v10, 0, a8);
              v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v10, 0);
              if ( v28 != 0 )
              {
                ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v28, 1, 0);
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__Play_0)(v10, 0);
                v29 = *(_QWORD *)(a1 + 80);
                if ( v29 != 0 )
                {
                  v30 = *(_QWORD *)(v29 + 16);
                  ++*(_DWORD *)(v29 + 28);
                  if ( v30 != 0 )
                  {
                    v31 = *(int *)(v29 + 24);
                    if ( (unsigned int)v31 < *(_DWORD *)(v30 + 24) )
                    {
                      *(_QWORD *)(v30 + 8 * v31 + 32) = v10;
                      *(_DWORD *)(v29 + 24) = v31 + 1;
                      JUMPOUT(0x2D838E4);
                    }
                    JUMPOUT(0x3B01FFC);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGlassDirector :: private void FixedUpdate()
// RVA 0x306BE40-0x306C028
__int64 __fastcall GrahamVR_GrahamVRGlassDirector__FixedUpdate(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  int v3; // w20
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x22
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x21
  long double v12; // q0
  long double v13; // q1
  long double v14; // q2
  long double v15; // q3
  long double v16; // q4
  long double v17; // q5
  long double v18; // q6

  v1 = result;
  if ( (unk_6E34FA3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_AudioSource__RemoveAt__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_AudioSource__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_AudioSource__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Stack_AudioSource__Push__);
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Stack_AudioSource__get_Count__);
    unk_6E34FA3 = 1;
  }
  v2 = *(_QWORD *)(v1 + 80);
  if ( v2 == 0 )
  {
LABEL_23:
    v12 = ((long double (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRGlassDirector__SendHit(v12, v13, v14, v15, v16, v17, v18);
  }
  v3 = *(_DWORD *)(v2 + 24);
  if ( v3 - 1 >= 0 )
  {
    while ( 1 )
    {
      v4 = *(_QWORD *)(v1 + 80);
      if ( v4 == 0 )
        goto LABEL_23;
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
             v4,
             (unsigned int)--v3,
             M_Method_System_Collections_Generic_List_AudioSource__get_Item__);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0) & 1) != 0 )
      {
        v6 = *(_QWORD *)(v1 + 80);
        if ( v6 == 0 )
          goto LABEL_23;
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___RemoveAt)(
                   v6,
                   (unsigned int)v3,
                   M_Method_System_Collections_Generic_List_AudioSource__RemoveAt__);
      }
      else
      {
        if ( v5 == 0 )
          goto LABEL_23;
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_isPlaying)(v5, 0);
        if ( (result & 1) == 0 )
        {
          v7 = *(_QWORD *)(v1 + 80);
          if ( v7 == 0 )
            goto LABEL_23;
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___RemoveAt)(
            v7,
            (unsigned int)v3,
            M_Method_System_Collections_Generic_List_AudioSource__RemoveAt__);
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AudioSource__set_clip)(v5, 0, 0);
          v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v5, 0);
          v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v1, 0);
          if ( v8 == 0 )
            goto LABEL_23;
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v8, v9, 0, 0);
          v10 = *(_QWORD *)(v1 + 72);
          if ( v10 == 0 )
            goto LABEL_23;
          if ( *(int *)(v10 + 24) <= 23 )
          {
            result = ((__int64 (*)(void))System_Collections_Generic_Stack_object___Push)();
          }
          else
          {
            v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v5, 0);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
            result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v11, 0);
          }
        }
      }
      if ( v3 <= 0 )
        return result;
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGlassDirector :: public void SendHit(int windowId, Vector2 local, float damage, Vector3 localDir, float speed, int seed, bool breaks, int stamp)
// RVA 0x306C028-0x306C558
__int64 __fastcall GrahamVR_GrahamVRGlassDirector__SendHit(
        float a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        __int64 a8,
        unsigned int a9,
        unsigned int a10,
        char a11,
        unsigned int a12)
{
  __int64 v23; // x0
  __int64 v24; // x8
  __int64 v25; // x9
  __int64 v26; // x10
  __int64 v27; // x11
  __int64 v28; // x9
  __int64 v29; // x10
  __int64 v30; // x11
  __int64 v31; // x9
  __int64 v32; // x10
  __int64 v33; // x11
  __int64 v34; // x9
  __int64 v35; // x10
  __int64 v36; // x11
  __int64 v37; // x1
  __int64 result; // x0
  __int64 v39; // x8
  __int64 v40; // x10
  __int64 v41; // x8
  __int64 v42; // x10
  __int64 v43; // x8
  __int64 v44; // x10
  __int64 v45; // x8
  __int64 v46; // x10
  __int64 v47; // x8
  __int64 v48; // x10
  __int64 v49; // x8
  __int64 v50; // x10
  __int64 v51; // x8
  __int64 v52; // x10
  __int64 v53; // x0
  __int64 v54; // x1
  __int64 v55; // x2
  __int64 v56; // x3
  __int64 v57; // x4

  if ( (unk_6E34FA4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGlassDirector_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_float__Add__);
    unk_6E34FA4 = 1;
  }
  v23 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v23 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
  }
  v24 = *(_QWORD *)(*(_QWORD *)(v23 + 184) + 16LL);
  if ( v24 == 0 )
    goto LABEL_53;
  v25 = *(_QWORD *)(v24 + 16);
  v26 = M_Method_System_Collections_Generic_List_int__Add__;
  ++*(_DWORD *)(v24 + 28);
  if ( v25 == 0 )
    goto LABEL_53;
  v27 = *(int *)(v24 + 24);
  if ( (unsigned int)v27 >= *(_DWORD *)(v25 + 24) )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
      v24,
      a9,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 32) + 192LL) + 112LL));
    v23 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
    v24 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 184LL) + 16LL);
    if ( v24 == 0 )
      goto LABEL_53;
  }
  else
  {
    *(_DWORD *)(v24 + 24) = v27 + 1;
    *(_DWORD *)(v25 + 4 * v27 + 32) = a9;
  }
  v28 = *(_QWORD *)(v24 + 16);
  v29 = M_Method_System_Collections_Generic_List_int__Add__;
  ++*(_DWORD *)(v24 + 28);
  if ( v28 == 0 )
    goto LABEL_53;
  v30 = *(int *)(v24 + 24);
  if ( (unsigned int)v30 >= *(_DWORD *)(v28 + 24) )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
      v24,
      a10,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 32) + 192LL) + 112LL));
    v23 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
    v24 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 184LL) + 16LL);
    if ( v24 == 0 )
      goto LABEL_53;
  }
  else
  {
    *(_DWORD *)(v24 + 24) = v30 + 1;
    *(_DWORD *)(v28 + 4 * v30 + 32) = a10;
  }
  v31 = *(_QWORD *)(v24 + 16);
  v32 = M_Method_System_Collections_Generic_List_int__Add__;
  ++*(_DWORD *)(v24 + 28);
  if ( v31 == 0 )
    goto LABEL_53;
  v33 = *(int *)(v24 + 24);
  if ( (unsigned int)v33 >= *(_DWORD *)(v31 + 24) )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
      v24,
      a12,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v32 + 32) + 192LL) + 112LL));
    v23 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
    v24 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 184LL) + 16LL);
    if ( v24 == 0 )
      goto LABEL_53;
  }
  else
  {
    *(_DWORD *)(v24 + 24) = v33 + 1;
    *(_DWORD *)(v31 + 4 * v33 + 32) = a12;
  }
  v34 = *(_QWORD *)(v24 + 16);
  v35 = M_Method_System_Collections_Generic_List_int__Add__;
  ++*(_DWORD *)(v24 + 28);
  if ( v34 == 0 )
    goto LABEL_53;
  v36 = *(int *)(v24 + 24);
  v37 = a11 & 1;
  if ( (unsigned int)v36 >= *(_DWORD *)(v34 + 24) )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
      v24,
      v37,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v35 + 32) + 192LL) + 112LL));
    v23 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
  }
  else
  {
    *(_DWORD *)(v24 + 24) = v36 + 1;
    *(_DWORD *)(v34 + 4 * v36 + 32) = v37;
  }
  if ( *(_DWORD *)(v23 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v23 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
  }
  result = *(_QWORD *)(*(_QWORD *)(v23 + 184) + 24LL);
  if ( result == 0 )
    goto LABEL_53;
  v39 = *(_QWORD *)(result + 16);
  ++*(_DWORD *)(result + 28);
  if ( v39 == 0 )
    goto LABEL_53;
  v40 = *(int *)(result + 24);
  if ( (unsigned int)v40 >= *(_DWORD *)(v39 + 24) )
  {
    ((void (__fastcall *)(float))System_Collections_Generic_List_float___AddWithResize)(a1);
    result = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 184LL) + 24LL);
    if ( result == 0 )
      goto LABEL_53;
  }
  else
  {
    *(_DWORD *)(result + 24) = v40 + 1;
    *(float *)(v39 + 4 * v40 + 32) = a1;
  }
  v41 = *(_QWORD *)(result + 16);
  ++*(_DWORD *)(result + 28);
  if ( v41 == 0 )
    goto LABEL_53;
  v42 = *(int *)(result + 24);
  if ( (unsigned int)v42 >= *(_DWORD *)(v41 + 24) )
  {
    ((void (__fastcall *)(float))System_Collections_Generic_List_float___AddWithResize)(a2);
    result = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 184LL) + 24LL);
    if ( result == 0 )
      goto LABEL_53;
  }
  else
  {
    *(_DWORD *)(result + 24) = v42 + 1;
    *(float *)(v41 + 4 * v42 + 32) = a2;
  }
  v43 = *(_QWORD *)(result + 16);
  ++*(_DWORD *)(result + 28);
  if ( v43 == 0 )
    goto LABEL_53;
  v44 = *(int *)(result + 24);
  if ( (unsigned int)v44 >= *(_DWORD *)(v43 + 24) )
  {
    ((void (__fastcall *)(float))System_Collections_Generic_List_float___AddWithResize)(a3);
    result = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 184LL) + 24LL);
    if ( result == 0 )
      goto LABEL_53;
  }
  else
  {
    *(_DWORD *)(result + 24) = v44 + 1;
    *(float *)(v43 + 4 * v44 + 32) = a3;
  }
  v45 = *(_QWORD *)(result + 16);
  ++*(_DWORD *)(result + 28);
  if ( v45 == 0 )
    goto LABEL_53;
  v46 = *(int *)(result + 24);
  if ( (unsigned int)v46 >= *(_DWORD *)(v45 + 24) )
  {
    ((void (__fastcall *)(float))System_Collections_Generic_List_float___AddWithResize)(a4);
    result = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 184LL) + 24LL);
    if ( result == 0 )
      goto LABEL_53;
  }
  else
  {
    *(_DWORD *)(result + 24) = v46 + 1;
    *(float *)(v45 + 4 * v46 + 32) = a4;
  }
  v47 = *(_QWORD *)(result + 16);
  ++*(_DWORD *)(result + 28);
  if ( v47 == 0 )
    goto LABEL_53;
  v48 = *(int *)(result + 24);
  if ( (unsigned int)v48 >= *(_DWORD *)(v47 + 24) )
  {
    ((void (__fastcall *)(float))System_Collections_Generic_List_float___AddWithResize)(a5);
    result = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 184LL) + 24LL);
    if ( result == 0 )
      goto LABEL_53;
  }
  else
  {
    *(_DWORD *)(result + 24) = v48 + 1;
    *(float *)(v47 + 4 * v48 + 32) = a5;
  }
  v49 = *(_QWORD *)(result + 16);
  ++*(_DWORD *)(result + 28);
  if ( v49 == 0 )
    goto LABEL_53;
  v50 = *(int *)(result + 24);
  if ( (unsigned int)v50 < *(_DWORD *)(v49 + 24) )
  {
    *(_DWORD *)(result + 24) = v50 + 1;
    *(float *)(v49 + 4 * v50 + 32) = a6;
    goto LABEL_49;
  }
  ((void (__fastcall *)(float))System_Collections_Generic_List_float___AddWithResize)(a6);
  result = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 184LL) + 24LL);
  if ( result == 0 )
  {
LABEL_53:
    v53 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRGlassDirector__SendShardBreak(v53, v54, v55, v56, v57);
  }
LABEL_49:
  v51 = *(_QWORD *)(result + 16);
  ++*(_DWORD *)(result + 28);
  if ( v51 == 0 )
    goto LABEL_53;
  v52 = *(int *)(result + 24);
  if ( (unsigned int)v52 >= *(_DWORD *)(v51 + 24) )
    JUMPOUT(0x3B6BC60);
  *(float *)(v51 + 4 * v52 + 32) = a7;
  *(_DWORD *)(result + 24) = v52 + 1;
  return result;
}


// ===== GrahamVR.GrahamVRGlassDirector :: public void SendShardBreak(int windowId, int shardIndex, int seed)
// RVA 0x306C558-0x306C734
__int64 __fastcall GrahamVR_GrahamVRGlassDirector__SendShardBreak(__int64 a1, int a2, int a3, int a4)
{
  __int64 v7; // x8
  __int64 result; // x0
  __int64 v9; // x8
  __int64 v10; // x10
  __int64 v11; // x8
  __int64 v12; // x10
  __int64 v13; // x8
  __int64 v14; // x10
  __int64 v15; // x0
  __int64 v16; // x1
  __int64 v17; // x2
  __int64 v18; // x3

  if ( (unk_6E34FA5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGlassDirector_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__get_Count__);
    unk_6E34FA5 = 1;
  }
  v7 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo);
    v7 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
  }
  result = *(_QWORD *)(*(_QWORD *)(v7 + 184) + 32LL);
  if ( result == 0 )
    goto LABEL_22;
  if ( *(int *)(result + 24) > 89 )
    return result;
  if ( *(_DWORD *)(v7 + 228) == 0 )
  {
    ((void (__fastcall *)(__int64))unk_2D83AB4)(v7);
    result = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 184LL) + 32LL);
    if ( result == 0 )
      goto LABEL_22;
  }
  v9 = *(_QWORD *)(result + 16);
  ++*(_DWORD *)(result + 28);
  if ( v9 == 0 )
    goto LABEL_22;
  v10 = *(int *)(result + 24);
  if ( (unsigned int)v10 >= *(_DWORD *)(v9 + 24) )
  {
    ((void (*)(void))System_Collections_Generic_List_int___AddWithResize)();
    result = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 184LL) + 32LL);
    if ( result == 0 )
      goto LABEL_22;
  }
  else
  {
    *(_DWORD *)(result + 24) = v10 + 1;
    *(_DWORD *)(v9 + 4 * v10 + 32) = a2;
  }
  v11 = *(_QWORD *)(result + 16);
  ++*(_DWORD *)(result + 28);
  if ( v11 == 0 )
    goto LABEL_22;
  v12 = *(int *)(result + 24);
  if ( (unsigned int)v12 < *(_DWORD *)(v11 + 24) )
  {
    *(_DWORD *)(result + 24) = v12 + 1;
    *(_DWORD *)(v11 + 4 * v12 + 32) = a3;
    goto LABEL_17;
  }
  ((void (*)(void))System_Collections_Generic_List_int___AddWithResize)();
  result = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 184LL) + 32LL);
  if ( result == 0 )
  {
LABEL_22:
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRGlassDirector__SetRoomProperty(v15, v16, v17, v18);
  }
LABEL_17:
  v13 = *(_QWORD *)(result + 16);
  ++*(_DWORD *)(result + 28);
  if ( v13 == 0 )
    goto LABEL_22;
  v14 = *(int *)(result + 24);
  if ( (unsigned int)v14 >= *(_DWORD *)(v13 + 24) )
    JUMPOUT(0x3AAC558);
  *(_DWORD *)(result + 24) = v14 + 1;
  *(_DWORD *)(v13 + 4 * v14 + 32) = a4;
  return result;
}


// ===== GrahamVR.GrahamVRGlassDirector :: public void SetRoomProperty(string key, int stamp)
// RVA 0x306C734-0x306C83C
__int64 __fastcall GrahamVR_GrahamVRGlassDirector__SetRoomProperty(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // x0
  __int64 v13; // x21
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x21
  __int64 v18; // x0
  __int64 v20; // x0

  if ( (unk_6E34FA6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGlassDirector_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    unk_6E34FA6 = 1;
  }
  v12 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v12 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
  }
  if ( *(_QWORD *)(*(_QWORD *)(v12 + 184) + 40LL) == 0 )
  {
    v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_Hashtable___ctor)(v13, 0);
    v14 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v14 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
    }
    v15 = *(_QWORD *)(v14 + 184);
    *(_QWORD *)(v15 + 40) = v13;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 40, v13);
    v12 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
  }
  if ( *(_DWORD *)(v12 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v12 = M_GrahamVR_GrahamVRGlassDirector_TypeInfo;
  }
  v16 = *(_QWORD *)(v12 + 184);
  HIDWORD(a10) = a3;
  v17 = *(_QWORD *)(v16 + 40);
  v18 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
  if ( v17 != 0 )
    return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
             v17,
             a2,
             v18,
             0);
  v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
  return GrahamVR_GrahamVRGlassDirector__OnEvent(v20);
}


// ===== GrahamVR.GrahamVRGlassDirector :: public void OnEvent(EventData e)
// RVA 0x306C83C-0x306CC70
void __fastcall GrahamVR_GrahamVRGlassDirector__OnEvent(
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
  __int64 v13; // x19
  __int64 v14; // x0
  __int64 v15; // x20
  __int64 v16; // x0
  int v17; // w10
  __int64 v18; // x21
  int v19; // w9
  int v20; // w9
  int v21; // w8
  _QWORD *v22; // x22
  unsigned __int64 v23; // x24
  __int64 v24; // x29
  unsigned __int64 v25; // x25
  __int64 v26; // x26
  _DWORD *v27; // x27
  __int64 v28; // x0
  __int64 v29; // x0
  _QWORD *v30; // x23
  __int64 v31; // x22
  char v32; // w0
  long double v33; // q0
  long double v34; // q2
  unsigned __int64 v35; // x8
  unsigned __int64 v36; // x8
  __int64 v37; // x0
  __int64 v38; // x8
  __int64 v39; // x19
  int v40; // w24
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x20
  __int64 v44; // x4
  __int64 v45; // x5
  __int64 v46; // x6
  __int64 v47; // x7
  unsigned int v48; // w9
  __int64 v49; // x0

  if ( (unk_6E34FA8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBreakableWindow__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRBreakableWindow_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    unk_6E34FA8 = 1;
  }
  a9 = 0;
  a10 = 0;
  if ( a2 == 0 )
    goto LABEL_55;
  if ( *(unsigned __int8 *)(a2 + 16) != 153 )
    return;
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_EventData__get_CustomData)(a2, 0);
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v11, M_object___TypeInfo);
  if ( v12 == 0 )
    return;
  v13 = v12;
  if ( *(int *)(v12 + 24) < 3 )
    return;
  v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(*(_QWORD *)(v12 + 32), M_int___TypeInfo);
  if ( v14 != 0 )
  {
    if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFE) == 0 )
    {
LABEL_54:
      ((void (*)(void))unk_2D83BE8)();
LABEL_55:
      v49 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_GrahamVRGlassDirector__OnJoinedRoom(v49);
      return;
    }
    v15 = v14;
    v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(*(_QWORD *)(v13 + 40), M_float___TypeInfo);
    if ( v16 != 0 )
    {
      v17 = *(_DWORD *)(v15 + 24);
      v18 = v16;
      v19 = v17 + 3;
      if ( v17 >= 0 )
        v19 = *(_DWORD *)(v15 + 24);
      v20 = v19 >> 2;
      v21 = *(_DWORD *)(v16 + 24) / 7;
      if ( v20 < v21 )
        v21 = v20;
      if ( v21 >= 1 )
      {
        v22 = &M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBreakableWindow__TryGetValue__;
        v23 = 0;
        v24 = 7LL * (unsigned int)v21;
        v25 = 0;
        v26 = 0;
        v27 = (_DWORD *)(v15 + 44);
        do
        {
          v28 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
          if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v28 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
          }
          if ( v23 >= *(unsigned int *)(v15 + 24) )
            goto LABEL_54;
          v29 = *(_QWORD *)(*(_QWORD *)(v28 + 184) + 16LL);
          if ( v29 == 0 )
            goto LABEL_55;
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
                  v29,
                  (unsigned int)*(v27 - 3),
                  &a10,
                  *v22)
              & 1) != 0 )
          {
            v30 = v22;
            v31 = a10;
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v32 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v31, 0, 0);
            v22 = v30;
            if ( (v32 & 1) == 0 )
            {
              v35 = *(unsigned int *)(v18 + 24);
              if ( v25 >= v35 )
                goto LABEL_54;
              if ( v25 + 1 >= v35 )
                goto LABEL_54;
              if ( v25 + 2 >= v35 )
                goto LABEL_54;
              if ( v25 + 3 >= v35 )
                goto LABEL_54;
              if ( v25 + 4 >= v35 )
                goto LABEL_54;
              if ( v25 + 5 >= v35 )
                goto LABEL_54;
              if ( v25 + 6 >= v35 )
                goto LABEL_54;
              v36 = *(unsigned int *)(v15 + 24);
              if ( v23 + 1 >= v36 || v23 + 3 >= v36 )
                goto LABEL_54;
              if ( a10 == 0 )
                goto LABEL_55;
              LODWORD(v33) = *(_DWORD *)(v18 + (v26 >> 30) + 32);
              LODWORD(v34) = *(_DWORD *)(v18 + ((v26 + 0x200000000LL) >> 30) + 32);
              GrahamVR_GrahamVRBreakableWindow__ApplyHit(
                a10,
                *(v27 - 2),
                *v27 != 0,
                *(v27 - 1),
                1,
                v33,
                *(float *)(v18 + ((v26 + 0x100000000LL) >> 30) + 32),
                v34,
                *(float *)(v18 + ((v26 + 0x300000000LL) >> 30) + 32),
                *(float *)(v18 + ((v26 + 0x400000000LL) >> 30) + 32),
                *(float *)(v18 + ((v26 + 0x500000000LL) >> 30) + 32),
                *(float *)(v18 + ((v26 + 0x600000000LL) >> 30) + 32));
            }
          }
          v25 += 7LL;
          v26 += 0x700000000LL;
          v23 += 4LL;
          v27 += 4;
        }
        while ( v24 != v25 );
      }
    }
  }
  if ( *(_DWORD *)(v13 + 24) <= 2u )
    goto LABEL_54;
  v37 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(*(_QWORD *)(v13 + 48), M_int___TypeInfo);
  if ( v37 != 0 )
  {
    v38 = *(_QWORD *)(v37 + 24);
    v39 = v37;
    if ( (int)v38 >= 3 )
    {
      v40 = 2;
      while ( 1 )
      {
        v41 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v41 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
          v38 = *(_QWORD *)(v39 + 24);
        }
        if ( v40 - 2 >= (unsigned int)v38 )
          goto LABEL_54;
        v42 = *(_QWORD *)(*(_QWORD *)(v41 + 184) + 16LL);
        if ( v42 == 0 )
          goto LABEL_55;
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
                v42,
                *(unsigned int *)(v39 + 4LL * (v40 - 2) + 32),
                &a9,
                M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBreakableWindow__TryGetValue__)
            & 1) != 0 )
        {
          v43 = a9;
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v43, 0, 0) & 1) != 0 )
          {
            v48 = *(_DWORD *)(v39 + 24);
            if ( v40 - 1 >= v48 || v40 >= v48 )
              goto LABEL_54;
            if ( a9 == 0 )
              goto LABEL_55;
            GrahamVR_GrahamVRBreakableWindow__ApplyShardBreak(
              a9,
              *(unsigned int *)(v39 + 4LL * (v40 - 1) + 32),
              *(unsigned int *)(v39 + 4LL * v40 + 32),
              0,
              v44,
              v45,
              v46,
              v47);
          }
        }
        v38 = *(_QWORD *)(v39 + 24);
        v40 += 3;
        if ( v40 >= (int)v38 )
          return;
      }
    }
  }
}


// ===== GrahamVR.GrahamVRGlassDirector :: public override void OnJoinedRoom()
// RVA 0x306CC70-0x306CE34
__int64 __fastcall GrahamVR_GrahamVRGlassDirector__OnJoinedRoom(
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
        __int64 a14)
{
  _QWORD *v14; // x20
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x19
  __int64 v18; // x2
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 result; // x0
  __int64 v25; // x0
  __int64 v26; // x19
  int v27; // w1
  __int64 v28; // x19
  __int64 v29; // x0
  __int64 v30; // x0

  v14 = (_QWORD *)&unk_6E34000;
  if ( (unk_6E34FA9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBreakableWindow__get_Values__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GrahamVRBreakableWindow__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GrahamVRBreakableWindow__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GrahamVRBreakableWindow__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRBreakableWindow_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_int__GrahamVRBreakableWindow__GetEnumerator__);
    unk_6E34FA9 = 1;
  }
  v15 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v15 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
  }
  v16 = *(_QWORD *)(*(_QWORD *)(v15 + 184) + 16LL);
  if ( v16 != 0 )
  {
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Values)(
            v16,
            M_Method_System_Collections_Generic_Dictionary_int__GrahamVRBreakableWindow__get_Values__);
    if ( v16 != 0 )
    {
      v14 = &M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GrahamVRBreakableWindow__Dispose__;
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_int__object___GetEnumerator)(
        &a12,
        v16,
        M_Method_System_Collections_Generic_Dictionary_ValueCollection_int__GrahamVRBreakableWindow__GetEnumerator__);
      a10 = 0;
      a11 = &a12;
      while ( 1 )
      {
        do
        {
          if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__object___MoveNext)(
                  &a12,
                  M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GrahamVRBreakableWindow__MoveNext__)
              & 1) == 0 )
            return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__object___Dispose)(
                     &a12,
                     M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__GrahamVRBreakableWindow__Dispose__);
          v17 = a14;
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
        }
        while ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0) & 1) == 0 );
        if ( v17 == 0 )
          break;
        GrahamVR_GrahamVRBreakableWindow__SyncFromRoom(v17, 0, v18, v19, v20, v21, v22, v23);
      }
      v16 = ((__int64 (*)(void))unk_2D83BE0)();
    }
  }
  v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
  v26 = v25;
  if ( v27 != 1 )
    goto LABEL_20;
  v28 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v25);
  a10 = v28;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__object___Dispose)(
             a11,
             *v14);
  if ( v28 != 0 )
  {
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v28);
LABEL_20:
    ((void (__fastcall *)(__int64 *))unk_296CD14)(&a10);
    v29 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v26);
    v30 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v29);
    return GrahamVR_GrahamVRGlassDirector___ctor(v30);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGlassDirector :: public void .ctor()
// RVA 0x306CE34-0x306D050
void __fastcall GrahamVR_GrahamVRGlassDirector___ctor(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x20

  if ( (unk_6E34FAA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_AudioSource___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBreakableWindow___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGlassShard___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_AudioSource__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRGlassShard__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRBreakableWindow__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_GrahamVRBreakableWindow_PendingShatter___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Queue_GrahamVRBreakableWindow_PendingShatter__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Stack_GrahamVRGlassShard___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Stack_AudioSource___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Stack_AudioSource__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Stack_GrahamVRGlassShard__TypeInfo);
    unk_6E34FAA = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRBreakableWindow__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_GrahamVRBreakableWindow___ctor__);
  a1[5] = v2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 5, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Queue_GrahamVRBreakableWindow_PendingShatter__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Queue_object____ctor)(
    v3,
    M_Method_System_Collections_Generic_Queue_GrahamVRBreakableWindow_PendingShatter___ctor__);
  a1[6] = v3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 6, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRGlassShard__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v4,
    M_Method_System_Collections_Generic_List_GrahamVRGlassShard___ctor__);
  a1[7] = v4;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 7, v4);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Stack_GrahamVRGlassShard__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Stack_object____ctor)(
    v5,
    M_Method_System_Collections_Generic_Stack_GrahamVRGlassShard___ctor__);
  a1[8] = v5;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 8, v5);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Stack_AudioSource__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Stack_object____ctor)(
    v6,
    M_Method_System_Collections_Generic_Stack_AudioSource___ctor__);
  a1[9] = v6;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 9, v6);
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_AudioSource__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v7,
    M_Method_System_Collections_Generic_List_AudioSource___ctor__);
  a1[10] = v7;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 10, v7);
  JUMPOUT(0x568A860);
}


// ===== GrahamVR.GrahamVRGlassDirector :: private static void .cctor()
// RVA 0x306D050-0x306D160
void GrahamVR_GrahamVRGlassDirector___cctor()
{
  __int64 v0; // x19
  __int64 v1; // x0
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x19

  if ( (unk_6E34FAB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGlassDirector_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_float___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_float__TypeInfo);
    unk_6E34FAB = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int____ctor)(
    v0,
    M_Method_System_Collections_Generic_List_int___ctor__);
  v1 = *(_QWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 184LL);
  *(_QWORD *)(v1 + 16) = v0;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v1 + 16, v0);
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_float__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_float____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_float___ctor__);
  v3 = *(_QWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 184LL);
  *(_QWORD *)(v3 + 24) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 24, v2);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int____ctor)(
    v4,
    M_Method_System_Collections_Generic_List_int___ctor__);
  *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 184LL) + 32LL) = v4;
  JUMPOUT(0x2D838E4);
}


