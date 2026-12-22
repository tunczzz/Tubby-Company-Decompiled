// ===== GrahamVR.Networking.GrahamVRArmHolster :: public bool get_Held()
// RVA 0x30C8BAC-0x30C8BB4
__int64 __fastcall GrahamVR_Networking_GrahamVRArmHolster__get_Held(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 136);
}


// ===== GrahamVR.Networking.GrahamVRArmHolster :: private void set_Held(bool value)
// RVA 0x30C8BB4-0x30C8BBC
__int64 __fastcall GrahamVR_Networking_GrahamVRArmHolster__set_Held(__int64 result, char a2)
{
  *(_BYTE *)(result + 136) = a2;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRArmHolster :: private void Awake()
// RVA 0x30C8BBC-0x30C8EAC
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_Networking_GrahamVRArmHolster__Awake(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        ...)
{
  __int64 v17; // x20
  __int64 v18; // x0
  unsigned int v19; // w0
  __int64 v20; // x0
  unsigned __int64 v21; // x21
  __int64 v22; // x24
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x25
  __int64 v26; // x22
  float v27; // s8
  float v28; // s1
  float v29; // s9
  float v30; // s2
  float v31; // s10
  long double v32; // q0
  float v33; // s1
  float v34; // s2
  float v35; // s3
  __int64 v36; // x0
  void *vr_top; // x10
  __int64 v38; // x9
  __int128 v39; // q0
  __int64 v40; // x20
  char v41; // w8
  __int64 *v42; // x0
  __int64 v43; // x0
  __int64 v44; // x20
  __int64 v45; // x0
  __int64 v46; // x21
  __int64 v47; // x0
  __int64 v49; // x0
  gcc_va_list va; // [xsp+0h] [xbp+0h] OVERLAPPED BYREF

  if ( (unk_6E351E7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_AudioSource___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Pose___TypeInfo);
    unk_6E351E7 = 1;
  }
  v17 = a1[6];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0) & 1) == 0 )
    goto LABEL_16;
  v18 = a1[6];
  if ( v18 != 0 )
  {
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_childCount)(v18, 0);
    v20 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Pose___TypeInfo, v19);
    a1[18] = v20;
    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a1 + 18, v20);
    if ( a1[6] != 0 )
    {
      v21 = 0;
      v22 = 32;
      while ( 1 )
      {
        if ( (__int64)v21 >= (int)((__int64 (*)(void))UnityEngine_Transform__get_childCount)() )
          goto LABEL_16;
        v23 = a1[6];
        if ( v23 == 0 )
          break;
        v24 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__GetChild)(
                v23,
                (unsigned int)v21,
                0);
        if ( v24 == 0 )
          break;
        v25 = a1[18];
        v26 = v24;
        v27 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v24, 0);
        v29 = v28;
        v31 = v30;
        v32 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v26, 0);
        va_start(va, a16);
        v36 = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD, float, float, float, float, float, float, float))UnityEngine_Pose___ctor)(
                va,
                0,
                v27,
                v29,
                v31,
                *(float *)&v32,
                v33,
                v34,
                v35);
        if ( v25 == 0 )
          break;
        if ( v21 >= *(unsigned int *)(v25 + 24) )
        {
          v49 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v36);
          return GrahamVR_Networking_GrahamVRArmHolster__OnEnable(v49);
        }
        vr_top = va[0].__vr_top;
        v38 = v25 + v22;
        v39 = *(_OWORD *)&va[0].__stack;
        v22 += 28;
        ++v21;
        *(_DWORD *)(v38 + 24) = va[0].__gr_offs;
        *(_QWORD *)(v38 + 16) = vr_top;
        *(_OWORD *)v38 = v39;
        if ( a1[6] == 0 )
          goto LABEL_15;
      }
    }
  }
  while ( 1 )
  {
LABEL_15:
    ((void (*)(void))unk_2D83BE0)();
LABEL_16:
    v40 = a1[5];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v41 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v40, 0, 0);
    v42 = a1;
    if ( (v41 & 1) != 0 )
    {
      v42 = (__int64 *)a1[5];
      if ( v42 == nullptr )
        continue;
    }
    v43 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_Component__get_gameObject)(v42, 0);
    if ( v43 != 0 )
    {
      v44 = v43;
      v45 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
              v43,
              M_Method_UnityEngine_GameObject_GetComponent_AudioSource___);
      a1[19] = v45;
      a1 += 19;
      ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a1, v45);
      v46 = *a1;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v46, 0, 0) & 1) != 0 )
      {
        v47 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                v44,
                M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
        *a1 = v47;
        ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a1, v47);
      }
      if ( *a1 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AudioSource__set_playOnAwake)(*a1, 0, 0);
        if ( *a1 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_spatialBlend)(*a1, 0, 1.0);
          if ( *a1 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_minDistance)(*a1, 0, 0.5);
            if ( *a1 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_maxDistance)(*a1, 0, 12.0);
              if ( *a1 != 0 )
                break;
            }
          }
        }
      }
    }
  }
  return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AudioSource__set_rolloffMode)(*a1, 1, 0);
}


// ===== GrahamVR.Networking.GrahamVRArmHolster :: public override void OnEnable()
// RVA 0x30C8EAC-0x30C8ED0
__int64 __fastcall GrahamVR_Networking_GrahamVRArmHolster__OnEnable(__int64 a1)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPunCallbacks__OnEnable)(a1, 0);
  *(_BYTE *)(a1 + 136) = 0;
  *(_BYTE *)(a1 + 160) = 1;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRArmHolster :: private bool get_IsOwner()
// RVA 0x30C8ED0-0x30C8F54
__int64 __fastcall GrahamVR_Networking_GrahamVRArmHolster__get_IsOwner(__int64 a1)
{
  __int64 v2; // x0
  __int64 v4; // x0

  if ( (unk_6E351E8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E351E8 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
    return 1;
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
  if ( v2 != 0 )
    return *(_BYTE *)(v2 + 104) != 0;
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRArmHolster__get_ActiveItem(v4);
}


// ===== GrahamVR.Networking.GrahamVRArmHolster :: private Transform get_ActiveItem()
// RVA 0x30C8F54-0x30C9264
__int64 __fastcall GrahamVR_Networking_GrahamVRArmHolster__get_ActiveItem(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10,
        __int64 *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v15; // x19
  char v16; // w0
  __int64 v17; // x19
  __int64 v18; // x0
  __int64 v19; // x19
  __int64 v20; // x8
  __int64 v21; // x9
  int *v22; // x10
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x19
  __int64 v26; // x8
  __int64 v27; // x9
  _DWORD *v28; // x10
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x9
  __int64 v32; // x0
  __int64 *v33; // x8
  __int64 *v34; // x22
  __int64 v35; // x0
  __int64 v36; // x8
  __int64 v37; // x21
  __int64 v38; // x9
  int *v39; // x10
  __int64 v40; // x0
  __int64 v42; // x0
  __int64 v43; // x19
  int v44; // w1
  __int64 v45; // x0
  __int64 v46; // x0

  if ( (unk_6E351E9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform_TypeInfo);
    unk_6E351E9 = 1;
  }
  v15 = a1[6];
  a13 = 0;
  a14 = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v15, 0, 0);
  v17 = 0;
  if ( (v16 & 1) == 0 )
  {
    v18 = a1[6];
    if ( v18 == 0 )
      goto LABEL_46;
    a14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__GetEnumerator)(v18, 0);
    a10 = nullptr;
    a11 = &a14;
    a1 = &M_System_Collections_IEnumerator_TypeInfo;
    a12 = &a13;
    while ( 1 )
    {
      v19 = a14;
      if ( a14 == 0 )
        goto LABEL_42;
      v20 = *(_QWORD *)a14;
      v21 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
      {
        v22 = (int *)(*(_QWORD *)(v20 + 176) + 8LL);
        while ( *((_QWORD *)v22 - 1) != M_System_Collections_IEnumerator_TypeInfo )
        {
          --v21;
          v22 += 4;
          if ( v21 == 0 )
            goto LABEL_13;
        }
        v23 = v20 + 16LL * *v22 + 312;
      }
      else
      {
LABEL_13:
        v23 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                a14,
                M_System_Collections_IEnumerator_TypeInfo,
                0);
      }
      v24 = (*(__int64 (__fastcall **)(__int64, _QWORD))v23)(v19, *(_QWORD *)(v23 + 8));
      if ( (v24 & 1) == 0 )
        break;
      v25 = a14;
      if ( a14 == 0 )
        goto LABEL_43;
      v26 = *(_QWORD *)a14;
      v27 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
      {
        v28 = (_DWORD *)(*(_QWORD *)(v26 + 176) + 8LL);
        while ( *((_QWORD *)v28 - 1) != M_System_Collections_IEnumerator_TypeInfo )
        {
          --v27;
          v28 += 4;
          if ( v27 == 0 )
            goto LABEL_21;
        }
        v29 = v26 + 16LL * (*v28 + 1) + 312;
      }
      else
      {
LABEL_21:
        v29 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                a14,
                M_System_Collections_IEnumerator_TypeInfo,
                1);
      }
      v30 = (*(__int64 (__fastcall **)(__int64, _QWORD))v29)(v25, *(_QWORD *)(v29 + 8));
      v17 = v30;
      if ( v30 == 0 )
        goto LABEL_45;
      v31 = *(unsigned __int8 *)(M_UnityEngine_Transform_TypeInfo + 304LL);
      if ( *(unsigned __int8 *)(*(_QWORD *)v30 + 304LL) < (unsigned int)v31
        || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v30 + 200LL) + 8 * v31 - 8) != M_UnityEngine_Transform_TypeInfo )
      {
        ((void (__fastcall *)(__int64))unk_2D83F60)(v30);
LABEL_42:
        v24 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_43:
        v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
LABEL_44:
        v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v32);
LABEL_45:
        v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
LABEL_46:
        ((void (__fastcall *)(__int64))unk_2D83BE0)(v18);
        goto LABEL_47;
      }
      v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v30, 0);
      if ( v32 == 0 )
        goto LABEL_44;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v32, 0) & 1) != 0 )
      {
        a1 = nullptr;
        goto LABEL_30;
      }
    }
    a1 = nullptr;
    v17 = 0;
LABEL_30:
    v33 = &a14;
    v34 = &a13;
    while ( 1 )
    {
      v35 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(*v33, M_System_IDisposable_TypeInfo);
      *v34 = v35;
      if ( v35 != 0 )
      {
        v36 = *(_QWORD *)v35;
        v37 = v35;
        v38 = *(unsigned __int16 *)(*(_QWORD *)v35 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v35 + 302LL) != 0 )
        {
          v39 = (int *)(*(_QWORD *)(v36 + 176) + 8LL);
          while ( *((_QWORD *)v39 - 1) != M_System_IDisposable_TypeInfo )
          {
            --v38;
            v39 += 4;
            if ( v38 == 0 )
              goto LABEL_36;
          }
          v40 = v36 + 16LL * *v39 + 312;
        }
        else
        {
LABEL_36:
          v40 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(v35, M_System_IDisposable_TypeInfo, 0);
        }
        (*(void (__fastcall **)(__int64, _QWORD))v40)(v37, *(_QWORD *)(v40 + 8));
      }
      if ( a1 == nullptr )
        break;
LABEL_47:
      v42 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BD8)(a1);
      v43 = v42;
      if ( v44 != 1 )
      {
        ((void (__fastcall *)(_QWORD **))unk_296B638)(&a10);
        v45 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v43);
        v46 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v45);
        return GrahamVR_Networking_GrahamVRArmHolster__get_ArmWorldPoint(v46);
      }
      a1 = *(_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v42);
      a10 = a1;
      ((void (*)(void))__cxa_end_catch)();
      v33 = a11;
      v34 = a12;
      v17 = 0;
    }
  }
  return v17;
}


// ===== GrahamVR.Networking.GrahamVRArmHolster :: private Vector3 get_ArmWorldPoint()
// RVA 0x30C9264-0x30C9288
__int64 __fastcall GrahamVR_Networking_GrahamVRArmHolster__get_ArmWorldPoint(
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
  __int64 v10; // x0

  if ( *(_QWORD *)(a1 + 40) != 0 )
    JUMPOUT(0x62FF3C8);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRArmHolster__Update(v10);
}


// ===== GrahamVR.Networking.GrahamVRArmHolster :: private void Update()
// RVA 0x30C9288-0x30C9444
void __fastcall GrahamVR_Networking_GrahamVRArmHolster__Update(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x1
  __int64 v5; // x2
  __int64 v6; // x3
  __int64 v7; // x4
  __int64 v8; // x5
  __int64 v9; // x6
  __int64 v10; // x7
  __int64 ActiveItem; // x20
  float v12; // s0
  float v13; // s8
  __int64 v14; // x8
  float v15; // s12
  bool v16; // w21
  char v17; // w0
  int v18; // w8
  __int64 v19; // x0
  float v20; // s0
  float v21; // s1
  float v22; // s2
  __int64 v23; // x0
  float v24; // s10
  float v25; // s11
  float v26; // s9
  long double v27; // q0
  float v28; // s1
  float v29; // s2
  __int64 v30; // x1
  __int64 v31; // x0

  if ( (unk_6E351EA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E351EA = 1;
  }
  if ( (GrahamVR_Networking_GrahamVRArmHolster__get_IsOwner(a1) & 1) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 40);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) == 0 )
    {
      v3 = *(_QWORD *)(a1 + 56);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v3, 0, 0) & 1) == 0 )
      {
        ActiveItem = GrahamVR_Networking_GrahamVRArmHolster__get_ActiveItem(a1, v4, v5, v6, v7, v8, v9, v10);
        v12 = ((float (*)(void))GrahamVR_Networking_GrahamVRArmHolster__ReadGrip)();
        v13 = v12;
        v14 = 72;
        if ( *(_BYTE *)(a1 + 160) == 0 )
          v14 = 68;
        v15 = *(float *)(a1 + v14);
        v16 = v12 > v15;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(ActiveItem, 0, 0);
        v18 = *(unsigned __int8 *)(a1 + 136);
        if ( (v17 & 1) != 0 )
        {
          if ( *(_BYTE *)(a1 + 136) == 0 )
            goto LABEL_28;
        }
        else
        {
          if ( v13 > v15 && *(_BYTE *)(a1 + 136) == 0 )
          {
            if ( *(_BYTE *)(a1 + 160) != 0 )
            {
LABEL_28:
              *(_BYTE *)(a1 + 160) = v16;
              return;
            }
            v19 = *(_QWORD *)(a1 + 56);
            if ( v19 == 0
              || (((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v19, 0),
                  (v23 = *(_QWORD *)(a1 + 40)) == 0) )
            {
              v31 = ((__int64 (*)(void))unk_2D83BE0)();
              GrahamVR_Networking_GrahamVRArmHolster__ReadGrip(v31);
              return;
            }
            v24 = v21;
            v25 = v22;
            v26 = v20;
            v27 = ((long double (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformPoint)(
                    v23,
                    0,
                    *(float *)(a1 + 100),
                    *(float *)(a1 + 104),
                    *(float *)(a1 + 108));
            if ( ((float (__fastcall *)(_QWORD, float, float, float, float, float, float))loc_2F8D260)(
                   0,
                   v26,
                   v24,
                   v25,
                   *(float *)&v27,
                   v28,
                   v29) <= *(float *)(a1 + 64) )
            {
              v30 = 1;
              goto LABEL_27;
            }
            v18 = *(unsigned __int8 *)(a1 + 136);
          }
          if ( v18 == 0 || v13 > v15 )
            goto LABEL_28;
        }
        v30 = 0;
LABEL_27:
        GrahamVR_Networking_GrahamVRArmHolster__SetHeld(a1, v30, 1);
        goto LABEL_28;
      }
    }
  }
}


// ===== GrahamVR.Networking.GrahamVRArmHolster :: private static float ReadGrip()
// RVA 0x30C9444-0x30C9538
float __fastcall GrahamVR_Networking_GrahamVRArmHolster__ReadGrip(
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
        __int64 a11,
        __int64 a12)
{
  __int64 v12; // x1
  float v13; // s8
  __int64 v14; // x0
  __int64 v15; // x0

  if ( (unk_6E351EB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    unk_6E351EB = 1;
  }
  a9 = 0;
  a10 = 0;
  HIDWORD(a12) = 0;
  LOBYTE(a12) = 0;
  a9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(5, 0);
  a10 = v12;
  v13 = 0.0;
  if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(&a9, 0) & 1) != 0 )
  {
    v14 = M_UnityEngine_XR_CommonUsages_TypeInfo;
    if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v14 = M_UnityEngine_XR_CommonUsages_TypeInfo;
    }
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD, char *, _QWORD))UnityEngine_XR_InputDevice__TryGetFeatureValue_1)(
            &a9,
            *(_QWORD *)(*(_QWORD *)(v14 + 184) + 128LL),
            (char *)&a12 + 4,
            0)
        & 1) != 0 )
    {
      return *((float *)&a12 + 1);
    }
    else
    {
      v15 = M_UnityEngine_XR_CommonUsages_TypeInfo;
      if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v15 = M_UnityEngine_XR_CommonUsages_TypeInfo;
      }
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD, __int64 *, _QWORD))UnityEngine_XR_InputDevice__TryGetFeatureValue)(
              &a9,
              *(_QWORD *)(*(_QWORD *)(v15 + 184) + 40LL),
              &a12,
              0)
          & 1) != 0 )
      {
        if ( (_BYTE)a12 != 0 )
          return 1.0;
        else
          return 0.0;
      }
    }
  }
  return v13;
}


// ===== GrahamVR.Networking.GrahamVRArmHolster :: private void SetHeld(bool held, bool tellOthers)
// RVA 0x30C9538-0x30C96BC
__int64 __fastcall GrahamVR_Networking_GrahamVRArmHolster__SetHeld(
        __int64 result,
        char a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // x19
  int v13; // w22
  __int64 v14; // x19
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x21
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x1

  v12 = result;
  v13 = a2 & 1;
  if ( (unk_6E351EC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RPC_ArmHolster);
    unk_6E351EC = 1;
  }
  if ( (*(_BYTE *)(v12 + 136) != 0) != v13 )
  {
    *(_BYTE *)(v12 + 136) = v13;
    result = GrahamVR_Networking_GrahamVRArmHolster__PlayFeedback(v12, a2 & 1);
    if ( (a3 & 1) != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0);
      if ( (result & 1) != 0 )
      {
        result = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v12, 0);
        if ( result != 0 )
        {
          if ( *(_BYTE *)(result + 104) == 0 )
            return result;
          v14 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v12, 0);
          v15 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
          BYTE4(a10) = v13;
          v16 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
          if ( v15 != 0 )
          {
            v17 = v16;
            if ( v16 != 0 )
            {
              v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v16, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
              if ( v16 == 0 )
                goto LABEL_19;
            }
            if ( *(_DWORD *)(v15 + 24) == 0 )
            {
LABEL_18:
              v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v16);
LABEL_19:
              v18 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v16);
              v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v18, 0);
              return GrahamVR_Networking_GrahamVRArmHolster__PlayFeedback(v19, v20);
            }
            *(_QWORD *)(v15 + 32) = v17;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 32, v17);
            if ( v14 != 0 )
              return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, _QWORD))Photon_Pun_PhotonView__RPC)(
                       v14,
                       StringLiteral_RPC_ArmHolster,
                       1,
                       v15,
                       0);
          }
        }
        v16 = ((__int64 (*)(void))unk_2D83BE0)();
        goto LABEL_18;
      }
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRArmHolster :: private void PlayFeedback(bool grabbed)
// RVA 0x30C96BC-0x30C9848
__int64 __fastcall GrahamVR_Networking_GrahamVRArmHolster__PlayFeedback(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // x8
  __int64 v13; // x21
  __int64 v14; // x20
  unsigned int v15; // w0
  __int64 v16; // x20
  __int64 v17; // x21
  __int64 v18; // x0
  __int64 result; // x0
  __int64 v20; // x1
  __int64 v21; // x0

  if ( (unk_6E351EE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E351EE = 1;
  }
  v12 = 120;
  if ( (a2 & 1) != 0 )
    v12 = 112;
  a9 = 0;
  a10 = 0;
  v13 = *(_QWORD *)(a1 + v12);
  if ( v13 == 0 || *(_QWORD *)(v13 + 24) == 0 )
    goto LABEL_17;
  v14 = *(_QWORD *)(a1 + 152);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v14, 0, 0) & 1) == 0 )
    goto LABEL_17;
  v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Random__Range_0)(0, *(unsigned int *)(v13 + 24), 0);
  if ( v15 >= *(_DWORD *)(v13 + 24) )
  {
    v18 = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_23;
  }
  v16 = *(_QWORD *)(v13 + 8LL * (int)v15 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v16, 0, 0) & 1) == 0 )
    goto LABEL_17;
  v17 = *(_QWORD *)(a1 + 152);
  v18 = ((__int64 (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.93, 1.07);
  if ( v17 == 0
    || (((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__set_pitch)(v17, 0),
        (v18 = *(_QWORD *)(a1 + 152)) == 0) )
  {
LABEL_23:
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
    return GrahamVR_Networking_GrahamVRArmHolster__RPC_ArmHolster(v21);
  }
  ((void (__fastcall *)(__int64, __int64, _QWORD, float))UnityEngine_AudioSource__PlayOneShot_0)(
    v18,
    v16,
    0,
    *(float *)(a1 + 128));
LABEL_17:
  result = GrahamVR_Networking_GrahamVRArmHolster__get_IsOwner(a1);
  if ( (result & 1) != 0 && *(float *)(a1 + 132) > 0.0 )
  {
    a9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(5, 0);
    a10 = v20;
    result = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(&a9, 0);
    if ( (result & 1) != 0 )
      return ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD, float, float))UnityEngine_XR_InputDevice__SendHapticImpulse)(
               &a9,
               0,
               0,
               *(float *)(a1 + 132),
               0.08);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRArmHolster :: private void RPC_ArmHolster(bool held, PhotonMessageInfo info)
// RVA 0x30C9848-0x30C98A4
__int64 __fastcall GrahamVR_Networking_GrahamVRArmHolster__RPC_ArmHolster(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v10; // x21
  __int64 result; // x0
  __int64 v14; // x0

  v10 = *(_QWORD *)(a3 + 8);
  if ( v10 == 0 )
    return GrahamVR_Networking_GrahamVRArmHolster__SetHeld(a1, a2 & 1, 0, a4, a5, a6, a7, a8, a9, a10);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
  if ( result != 0 )
  {
    if ( v10 != *(_QWORD *)(result + 128) )
      return result;
    return GrahamVR_Networking_GrahamVRArmHolster__SetHeld(a1, a2 & 1, 0, a4, a5, a6, a7, a8, a9, a10);
  }
  v14 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRArmHolster__OnPlayerEnteredRoom(v14);
}


// ===== GrahamVR.Networking.GrahamVRArmHolster :: public override void OnPlayerEnteredRoom(Player newPlayer)
// RVA 0x30C98A4-0x30C99CC
__int64 __fastcall GrahamVR_Networking_GrahamVRArmHolster__OnPlayerEnteredRoom(
        __int64 result,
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
  __int64 v12; // x20
  __int64 v13; // x21
  __int64 v14; // x0
  __int64 v15; // x22
  __int64 v16; // x0
  __int64 v17; // x0

  v11 = result;
  if ( (unk_6E351ED & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RPC_ArmHolster);
    unk_6E351ED = 1;
  }
  if ( *(_BYTE *)(v11 + 136) != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v11, 0);
    if ( result != 0 )
    {
      if ( *(_BYTE *)(result + 104) == 0 )
        return result;
      v12 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v11, 0);
      v13 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
      BYTE4(a10) = 1;
      v14 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
      if ( v13 != 0 )
      {
        v15 = v14;
        if ( v14 != 0 )
        {
          v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v14, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
          if ( v14 == 0 )
            goto LABEL_15;
        }
        if ( *(_DWORD *)(v13 + 24) == 0 )
        {
LABEL_14:
          v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v14);
LABEL_15:
          v16 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v14);
          v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v16, 0);
          return GrahamVR_Networking_GrahamVRArmHolster__LateUpdate(v17);
        }
        *(_QWORD *)(v13 + 32) = v15;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 32, v15);
        if ( v12 != 0 )
          return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, _QWORD))Photon_Pun_PhotonView__RPC_0)(
                   v12,
                   StringLiteral_RPC_ArmHolster,
                   a2,
                   v13,
                   0);
      }
    }
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_14;
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRArmHolster :: private void LateUpdate()
// RVA 0x30C99CC-0x30C9C54
__int64 __fastcall GrahamVR_Networking_GrahamVRArmHolster__LateUpdate(float32x2_t *a1)
{
  unsigned __int64 v2; // x20
  __int64 result; // x0
  unsigned __int64 v4; // x0
  unsigned __int64 v5; // x8
  int v6; // w8
  __int64 v7; // x24
  unsigned __int64 v8; // x20
  __int64 v9; // x25
  unsigned __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x21
  __int64 v13; // x0
  unsigned __int64 v14; // x22
  __int64 v15; // x1
  __int64 v16; // x2
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  unsigned __int64 v22; // x8
  float *v23; // x8
  float v24; // s0
  float v25; // s1
  float v26; // s2
  unsigned __int64 v27; // x0
  float v28; // s8
  float v29; // s9
  float v30; // s10
  float v31; // s11
  float v32; // s1
  float v33; // s12
  float v34; // s2
  float v35; // s13
  float v36; // s3
  float v37; // s14
  double v38; // d0
  long double v39; // q0
  float v40; // s3
  float v41; // s2
  float v42; // s1
  __int64 v43; // x0
  int32x2_t v44; // [xsp+8h] [xbp+8h]

  if ( (unk_6E351EF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E351EF = 1;
  }
  v2 = a1[6].n64_u64[0];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 && a1[18].n64_u64[0] != 0 )
  {
    v4 = a1[6].n64_u64[0];
    if ( v4 != 0 )
    {
      result = ((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Transform__get_childCount)(v4, 0);
      v5 = a1[18].n64_u64[0];
      if ( v5 != 0 )
      {
        v6 = *(_DWORD *)(v5 + 24);
        if ( (int)result >= v6 )
          v7 = (unsigned int)v6;
        else
          v7 = (unsigned int)result;
        if ( (int)v7 < 1 )
          return result;
        v8 = 0;
        v9 = 32;
        v44.n64_u64[0] = vdup_n_s32(0x3C8EFA35u).n64_u64[0];
        while ( 1 )
        {
          v10 = a1[6].n64_u64[0];
          if ( v10 == 0 )
            break;
          v11 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Transform__GetChild)(
                  v10,
                  (unsigned int)v8,
                  0);
          if ( v11 == 0 )
            break;
          v12 = v11;
          v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v11, 0);
          if ( v13 == 0 )
            break;
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v13, 0);
          if ( (result & 1) != 0 )
          {
            if ( a1[17].n64_u8[0] != 0 )
              goto LABEL_22;
            v14 = a1[5].n64_u64[0];
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            result = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(
                       v14,
                       0,
                       0);
            if ( (result & 1) != 0 )
            {
LABEL_22:
              v22 = a1[18].n64_u64[0];
              if ( v22 == 0 )
                break;
              if ( v8 >= *(unsigned int *)(v22 + 24) )
                goto LABEL_31;
              v23 = (float *)(v22 + v9);
              result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetLocalPositionAndRotation)(
                         v12,
                         0,
                         *v23,
                         v23[1],
                         v23[2],
                         v23[3],
                         v23[4],
                         v23[5],
                         v23[6]);
            }
            else
            {
              GrahamVR_Networking_GrahamVRArmHolster__get_ArmWorldPoint((__int64)a1, v15, v16, v17, v18, v19, v20, v21);
              v27 = a1[5].n64_u64[0];
              if ( v27 == 0 )
                break;
              v28 = v24;
              v29 = v25;
              v30 = v26;
              v31 = ((__n128 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Transform__get_rotation)(v27, 0).n128_f32[0];
              v33 = v32;
              v35 = v34;
              v37 = v36;
              v38 = vmul_f32(a1[11], v44).n64_f64[0];
              v39 = ((long double (__fastcall *)(_QWORD, double, float, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
                      0,
                      v38,
                      *((float *)&v38 + 1),
                      a1[12].n64_f32[0] * 0.017453);
              result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
                         v12,
                         0,
                         v28,
                         v29,
                         v30,
                         (float)((float)(v33 * v41) + (float)((float)(v37 * *(float *)&v39) + (float)(v31 * v40)))
                       - (float)(v35 * v42),
                         (float)((float)(v35 * *(float *)&v39) + (float)((float)(v37 * v42) + (float)(v33 * v40)))
                       - (float)(v31 * v41),
                         (float)((float)(v31 * v42) + (float)((float)(v37 * v41) + (float)(v35 * v40)))
                       - (float)(v33 * *(float *)&v39),
                         (float)((float)((float)(v37 * v40) - (float)(v31 * *(float *)&v39)) - (float)(v33 * v42))
                       - (float)(v35 * v41));
            }
          }
          ++v8;
          v9 += 28;
          if ( v7 == v8 )
            return result;
        }
      }
    }
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_31:
    v43 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return GrahamVR_Networking_GrahamVRArmHolster__OnDrawGizmosSelected(v43);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRArmHolster :: private void OnDrawGizmosSelected()
// RVA 0x30C9C54-0x30C9D10
__int64 __fastcall GrahamVR_Networking_GrahamVRArmHolster__OnDrawGizmosSelected(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (unk_6E351F0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E351F0 = 1;
  }
  v2 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Gizmos__set_color)(0, 0.2, 1.0, 0.8, 0.6);
    v4 = *(_QWORD *)(a1 + 40);
    if ( v4 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformPoint)(
        v4,
        0,
        *(float *)(a1 + 100),
        *(float *)(a1 + 104),
        *(float *)(a1 + 108));
      JUMPOUT(0x62B03A4);
    }
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRArmHolster___ctor(v5);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRArmHolster :: public void .ctor()
// RVA 0x30C9D10-0x30C9E18
void __fastcall GrahamVR_Networking_GrahamVRArmHolster___ctor(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x9
  int v6; // s1
  __int64 *v7; // x8
  __int64 v8; // d1
  int v9; // s2

  if ( (unk_6E351F1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AudioClip___TypeInfo);
    unk_6E351F1 = 1;
  }
  v2 = byte_6E343DF[0];
  *(_QWORD *)(a1 + 64) = 0x3F19999A3E23D70ALL;
  *(_DWORD *)(a1 + 72) = 1051931443;
  if ( v2 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v3 = M_UnityEngine_AudioClip___TypeInfo;
  v4 = M_UnityEngine_Vector3_TypeInfo;
  v5 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v6 = *(_DWORD *)(v5 + 8);
  *(_QWORD *)(a1 + 76) = *(_QWORD *)v5;
  *(_DWORD *)(a1 + 84) = v6;
  v7 = *(__int64 **)(v4 + 184);
  v8 = *v7;
  v9 = *((_DWORD *)v7 + 2);
  *(_QWORD *)(a1 + 100) = 0x3E2E147B3DB851ECLL;
  *(_DWORD *)(a1 + 108) = 0;
  *(_QWORD *)(a1 + 88) = v8;
  *(_DWORD *)(a1 + 96) = v9;
  *(_QWORD *)(a1 + 112) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v3, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 112);
  *(_QWORD *)(a1 + 120) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_AudioClip___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 120);
  *(_QWORD *)(a1 + 128) = 0x3EB333333F4CCCCDLL;
  JUMPOUT(0x568A860);
}


