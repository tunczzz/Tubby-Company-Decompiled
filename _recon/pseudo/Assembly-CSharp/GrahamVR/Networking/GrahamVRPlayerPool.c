// ===== GrahamVR.Networking.GrahamVRPlayerPool :: public static GrahamVRPlayerPool get_Instance()
// RVA 0x2F2C884-0x2F2C8CC
__int64 GrahamVR_Networking_GrahamVRPlayerPool__get_Instance()
{
  if ( (byte_6E346A5[172] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayerPool_TypeInfo);
    byte_6E346A5[172] = 1;
  }
  return **(_QWORD **)(M_GrahamVR_Networking_GrahamVRPlayerPool_TypeInfo + 184LL);
}


// ===== GrahamVR.Networking.GrahamVRPlayerPool :: private static void set_Instance(GrahamVRPlayerPool value)
// RVA 0x2F2C8CC-0x2F2C924
void __fastcall GrahamVR_Networking_GrahamVRPlayerPool__set_Instance(__int64 a1)
{
  if ( (byte_6E346A5[173] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayerPool_TypeInfo);
    byte_6E346A5[173] = 1;
  }
  **(_QWORD **)(M_GrahamVR_Networking_GrahamVRPlayerPool_TypeInfo + 184LL) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Networking.GrahamVRPlayerPool :: private void Awake()
// RVA 0x2F2C924-0x2F2CA9C
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayerPool__Awake(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x1

  if ( (byte_6E346A5[174] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    byte_6E346A5[174] = 1;
  }
  if ( byte_6E346A5[315] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayerPool_TypeInfo);
    byte_6E346A5[315] = 1;
  }
  v2 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRPlayerPool_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
  {
    if ( byte_6E346A5[315] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayerPool_TypeInfo);
      byte_6E346A5[315] = 1;
    }
    v3 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRPlayerPool_TypeInfo + 184LL);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v3, a1, 0) & 1) != 0 )
    {
      v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
      return GrahamVR_Networking_GrahamVRPlayerPool__Destroy(a1, v4);
    }
  }
  if ( byte_6E346A5[316] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayerPool_TypeInfo);
    byte_6E346A5[316] = 1;
  }
  **(_QWORD **)(M_GrahamVR_Networking_GrahamVRPlayerPool_TypeInfo + 184LL) = a1;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
    *(_QWORD *)(M_GrahamVR_Networking_GrahamVRPlayerPool_TypeInfo + 184LL),
    a1);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x5677050);
}


// ===== GrahamVR.Networking.GrahamVRPlayerPool :: public void Destroy(GameObject obj)
// RVA 0x2F2CA9C-0x2F2CC1C
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayerPool__Destroy(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x21
  __int64 v6; // x22
  __int64 v7; // x0
  __int64 v8; // x0

  if ( (byte_6E346A5[177] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_GrahamVRPooledObject___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_GameObject__Enqueue__);
    byte_6E346A5[177] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( a2 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(a2, 0, 0);
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
             a2,
             M_Method_UnityEngine_GameObject_GetComponent_GrahamVRPooledObject___);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0) & 1) != 0 )
        goto LABEL_15;
      if ( v5 != 0 )
      {
        if ( (GrahamVR_Networking_GrahamVRPlayerPool__IsPooled(a1, *(_QWORD *)(v5 + 32)) & 1) != 0 )
        {
          v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(a2, 0);
          v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
          if ( v6 != 0 )
          {
            ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v6, v7, 0, 0);
            if ( GrahamVR_Networking_GrahamVRPlayerPool__QueueFor(a1, *(_QWORD *)(v5 + 32)) != 0 )
              JUMPOUT(0x3FA6308);
          }
          goto LABEL_18;
        }
LABEL_15:
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        JUMPOUT(0x62F80BC);
      }
    }
LABEL_18:
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRPlayerPool__OnJoinedRoom(v8);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRPlayerPool :: public override void OnJoinedRoom()
// RVA 0x2F2CC1C-0x2F2CDF4
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayerPool__OnJoinedRoom(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x9
  __int64 v3; // x8
  unsigned __int64 v4; // x26
  __int64 v5; // x27
  __int64 v6; // x22
  int v7; // w28
  int v8; // w8
  __int64 v9; // x23
  float *v10; // x8
  float v11; // s8
  float v12; // s9
  float v13; // s10
  __int64 v14; // x24
  __int64 v15; // x0
  __int64 v16; // x1

  v1 = result;
  if ( (byte_6E346A5[175] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_GameObject__Enqueue__);
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_GameObject__get_Count__);
    byte_6E346A5[175] = 1;
  }
  if ( *(_BYTE *)(v1 + 72) == 0 )
  {
    v2 = *(_QWORD *)(v1 + 40);
    *(_BYTE *)(v1 + 72) = 1;
    if ( v2 == 0 )
    {
LABEL_21:
      result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_22:
      v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      return GrahamVR_Networking_GrahamVRPlayerPool__QueueFor(v15, v16);
    }
    v3 = *(_QWORD *)(v2 + 24);
    if ( (int)v3 >= 1 )
    {
      v4 = 0;
      while ( v4 < (unsigned int)v3 )
      {
        v5 = v2;
        v6 = *(_QWORD *)(v2 + 8 * v4 + 32);
        result = GrahamVR_Networking_GrahamVRPlayerPool__QueueFor(v1, v6);
        if ( result == 0 )
          goto LABEL_21;
        v7 = *(_DWORD *)(result + 32);
        v8 = *(_DWORD *)(v1 + 48);
        v9 = result;
        while ( v7 < v8 )
        {
          if ( byte_6E343DF[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343DF[0] = 1;
          }
          v10 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          v11 = *v10;
          v12 = v10[1];
          v13 = v10[2];
          if ( unk_6E343E4 == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
            unk_6E343E4 = 1;
          }
          v14 = GrahamVR_Networking_GrahamVRPlayerPool__Create(
                  v1,
                  v6,
                  v11,
                  v12,
                  v13,
                  **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL),
                  *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 4LL),
                  *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 8LL),
                  *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 12LL));
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v14, 0, 0);
          if ( (result & 1) != 0 )
            break;
          result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Queue_object___Enqueue)(
                     v9,
                     v14,
                     M_Method_System_Collections_Generic_Queue_GameObject__Enqueue__);
          v8 = *(_DWORD *)(v1 + 48);
          ++v7;
        }
        LODWORD(v3) = *(_DWORD *)(v5 + 24);
        ++v4;
        v2 = v5;
        if ( (__int64)v4 >= (int)v3 )
          return result;
      }
      goto LABEL_22;
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRPlayerPool :: private Queue<GameObject> QueueFor(string id)
// RVA 0x2F2CDF4-0x2F2CED8
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayerPool__QueueFor(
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
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 v14; // x21
  __int64 v16; // x0
  __int64 v17; // x1
  float v18; // s0
  float v19; // s1
  float v20; // s2
  float v21; // s3
  float v22; // s4
  float v23; // s5
  float v24; // s6

  if ( (byte_6E346A5[179] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Queue_GameObject___TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Queue_GameObject___set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_GameObject___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Queue_GameObject__TypeInfo);
    byte_6E346A5[179] = 1;
  }
  v12 = *(_QWORD *)(a1 + 56);
  a10 = 0;
  if ( v12 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
            v12,
            a2,
            &a10,
            M_Method_System_Collections_Generic_Dictionary_string__Queue_GameObject___TryGetValue__)
        & 1) != 0 )
      return a10;
    v13 = *(_QWORD *)(a1 + 56);
    v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Queue_GameObject__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Queue_object____ctor)(
      v14,
      M_Method_System_Collections_Generic_Queue_GameObject___ctor__);
    a10 = v14;
    if ( v13 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
        v13,
        a2,
        v14,
        M_Method_System_Collections_Generic_Dictionary_string__Queue_GameObject___set_Item__);
      return a10;
    }
  }
  v16 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRPlayerPool__Create(v16, v17, v18, v19, v20, v21, v22, v23, v24);
}


// ===== GrahamVR.Networking.GrahamVRPlayerPool :: private GameObject Create(string prefabId, Vector3 position, Quaternion rotation)
// RVA 0x2F2CED8-0x2F2D234
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayerPool__Create(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17)
{
  __int64 v26; // x0
  __int64 v27; // x21
  __int64 v28; // x19
  __int64 v29; // x20
  __int64 v30; // x0
  char v31; // w21
  char IsPooled; // w0
  __int64 v33; // x22
  __int64 v34; // x20
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x21
  __int64 v39; // x0

  if ( (byte_6E346A5[180] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__GameObject__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__GameObject__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRPooledObject___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_GrahamVRPooledObject___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_GameObject____2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_GameObject____3);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Resources_Load_GameObject___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Graham_Networking__Can_t_find_Resources_);
    byte_6E346A5[180] = 1;
  }
  v26 = *(_QWORD *)(a1 + 64);
  a17 = 0;
  if ( v26 == 0 )
    goto LABEL_36;
  if ( (((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
          v26,
          a2,
          &a17,
          M_Method_System_Collections_Generic_Dictionary_string__GameObject__TryGetValue__)
      & 1) == 0 )
  {
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Resources__Load_object_)(
            a2,
            M_Method_UnityEngine_Resources_Load_GameObject___);
    a17 = v27;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v27, 0, 0) & 1) != 0 )
    {
      v28 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
              StringLiteral__Graham_Networking__Can_t_find_Resources_,
              a2,
              0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v28, 0);
      return 0;
    }
    v30 = *(_QWORD *)(a1 + 64);
    if ( v30 == 0 )
      goto LABEL_36;
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
      v30,
      a2,
      a17,
      M_Method_System_Collections_Generic_Dictionary_string__GameObject__set_Item__);
  }
  if ( a17 != 0 )
  {
    v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(a17, 0);
    if ( (v31 & 1) != 0 )
    {
      if ( a17 == 0 )
        goto LABEL_36;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(a17, 0, 0);
    }
    IsPooled = GrahamVR_Networking_GrahamVRPlayerPool__IsPooled(a1, a2);
    v33 = a17;
    if ( (IsPooled & 1) != 0 )
    {
      v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      v35 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Object__Instantiate_object__3)(
              v33,
              v34,
              M_Method_UnityEngine_Object_Instantiate_GameObject____3,
              a3,
              a4,
              a5,
              a6,
              a7,
              a8,
              a9);
    }
    else
    {
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v35 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Object__Instantiate_object__2)(
              v33,
              M_Method_UnityEngine_Object_Instantiate_GameObject____2,
              a3,
              a4,
              a5,
              a6,
              a7,
              a8,
              a9);
    }
    v29 = v35;
    if ( (v31 & 1) != 0 )
    {
      if ( a17 == 0 )
        goto LABEL_36;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(a17, 1, 0);
    }
    if ( a17 != 0 )
    {
      v36 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a17, 0);
      if ( v29 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_name)(v29, v36, 0);
        v37 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                v29,
                M_Method_UnityEngine_GameObject_GetComponent_GrahamVRPooledObject___);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v37, 0, 0) & 1) != 0 )
          v37 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                  v29,
                  M_Method_UnityEngine_GameObject_AddComponent_GrahamVRPooledObject___);
        if ( v37 != 0 )
        {
          *(_QWORD *)(v37 + 32) = a2;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v37 + 32, a2);
          return v29;
        }
      }
    }
  }
LABEL_36:
  v39 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRPlayerPool__Instantiate(v39);
}


// ===== GrahamVR.Networking.GrahamVRPlayerPool :: public GameObject Instantiate(string prefabId, Vector3 position, Quaternion rotation)
// RVA 0x2F2D234-0x2F2D3D4
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayerPool__Instantiate(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17)
{
  __int64 v26; // x2
  __int64 v27; // x3
  __int64 v28; // x4
  __int64 v29; // x5
  __int64 v30; // x6
  __int64 v31; // x7
  __int64 v32; // x0
  __int64 v33; // x22
  __int64 v34; // x21
  __int64 v35; // x0
  __int64 v37; // x0
  __int64 v38; // x1

  if ( (byte_6E346A5[176] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_GameObject__Dequeue__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_GameObject__get_Count__);
    byte_6E346A5[176] = 1;
  }
  if ( (GrahamVR_Networking_GrahamVRPlayerPool__IsPooled(a1, a2) & 1) == 0 )
    return GrahamVR_Networking_GrahamVRPlayerPool__Create(
             a1,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8,
             a9,
             v26,
             v27,
             v28,
             v29,
             v30,
             v31,
             a16,
             a17);
  v32 = GrahamVR_Networking_GrahamVRPlayerPool__QueueFor(a1, a2, v26, v27, v28, v29, v30, v31);
  if ( v32 != 0 )
  {
    v33 = v32;
    while ( *(int *)(v33 + 32) > 0 )
    {
      v34 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Queue_object___Dequeue)(
              v33,
              M_Method_System_Collections_Generic_Queue_GameObject__Dequeue__);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v34, 0, 0) & 1) == 0 )
      {
        if ( v34 != 0 )
        {
          v35 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v34, 0);
          if ( v35 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
              v35,
              0,
              a3,
              a4,
              a5,
              a6,
              a7,
              a8,
              a9);
            return v34;
          }
        }
        goto LABEL_14;
      }
    }
    return GrahamVR_Networking_GrahamVRPlayerPool__Create(
             a1,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8,
             a9,
             v26,
             v27,
             v28,
             v29,
             v30,
             v31,
             a16,
             a17);
  }
LABEL_14:
  v37 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRPlayerPool__IsPooled(v37, v38);
}


// ===== GrahamVR.Networking.GrahamVRPlayerPool :: private bool IsPooled(string id)
// RVA 0x2F2D3D4-0x2F2D434
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayerPool__IsPooled(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  if ( (byte_6E346A5[178] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_string___);
    byte_6E346A5[178] = 1;
  }
  result = *(_QWORD *)(a1 + 40);
  if ( result != 0 )
    return (int)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Array__IndexOf_object_)(
                  result,
                  a2,
                  M_Method_System_Array_IndexOf_string___) >= 0;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRPlayerPool :: public void .ctor()
// RVA 0x2F2D434-0x2F2D584
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayerPool___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x0

  if ( (byte_6E346A5[181] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Queue_GameObject____ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__GameObject___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__GameObject__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__Queue_GameObject___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamNetworking_NetworkTubby);
    byte_6E346A5[181] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 1);
  if ( v2 != 0 )
  {
    v3 = v2;
    if ( *(_DWORD *)(v2 + 24) != 0 )
    {
      *(_QWORD *)(v2 + 32) = StringLiteral_GrahamNetworking_NetworkTubby;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 32);
      *(_QWORD *)(a1 + 40) = v3;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v3);
      v4 = M_System_Collections_Generic_Dictionary_string__Queue_GameObject___TypeInfo;
      *(_DWORD *)(a1 + 48) = 4;
      v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v4);
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
        v5,
        M_Method_System_Collections_Generic_Dictionary_string__Queue_GameObject____ctor__);
      *(_QWORD *)(a1 + 56) = v5;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v5);
      v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__GameObject__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
        v6,
        M_Method_System_Collections_Generic_Dictionary_string__GameObject___ctor__);
      *(_QWORD *)(a1 + 64) = v6;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v6);
      JUMPOUT(0x568A860);
    }
  }
  else
  {
    v2 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v2);
  return GrahamVR_Networking_GrahamVRPlayerSpawner__get_Instance(v7);
}


