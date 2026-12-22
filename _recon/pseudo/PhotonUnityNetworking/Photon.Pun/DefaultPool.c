// ===== Photon.Pun.DefaultPool :: public GameObject Instantiate(string prefabId, Vector3 position, Quaternion rotation)
// RVA 0x56BEDA4-0x56BEFFC
__int64 __fastcall Photon_Pun_DefaultPool__Instantiate(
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
  __int64 v29; // x0
  char v30; // w19
  __int64 v31; // x20
  __int64 v32; // x20
  __int64 v34; // x0

  if ( (unk_6E3FB7C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__GameObject__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__GameObject__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_GameObject____2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Resources_Load_GameObject___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____Make_sure_it_s_in_a__Resources__folder__Or_use_a_custom_I);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_DefaultPool_failed_to_load__);
    unk_6E3FB7C = 1;
  }
  v26 = *(_QWORD *)(a1 + 16);
  a17 = 0;
  if ( v26 == 0 )
    goto LABEL_23;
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
      v28 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
              StringLiteral_DefaultPool_failed_to_load__,
              a2,
              StringLiteral____Make_sure_it_s_in_a__Resources__folder__Or_use_a_custom_I,
              0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v28, 0);
    }
    else
    {
      v29 = *(_QWORD *)(a1 + 16);
      if ( v29 == 0 )
        goto LABEL_23;
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
        v29,
        a2,
        a17,
        M_Method_System_Collections_Generic_Dictionary_string__GameObject__Add__);
    }
  }
  if ( a17 != 0 )
  {
    v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(a17, 0);
    if ( (v30 & 1) != 0 )
    {
      if ( a17 == 0 )
        goto LABEL_23;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(a17, 0, 0);
    }
    v31 = a17;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v32 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Object__Instantiate_object__2)(
            v31,
            M_Method_UnityEngine_Object_Instantiate_GameObject____2,
            a3,
            a4,
            a5,
            a6,
            a7,
            a8,
            a9);
    if ( (v30 & 1) == 0 )
      return v32;
    if ( a17 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(a17, 1, 0);
      return v32;
    }
  }
LABEL_23:
  v34 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_DefaultPool__Destroy(v34);
}


// ===== Photon.Pun.DefaultPool :: public void Destroy(GameObject gameObject)
// RVA 0x56BEFFC-0x56BF054
void Photon_Pun_DefaultPool__Destroy()
{
  if ( (unk_6E3FB7D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FB7D = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62F80BC);
}


// ===== Photon.Pun.DefaultPool :: public void .ctor()
// RVA 0x56BF054-0x56BF0DC
void __fastcall Photon_Pun_DefaultPool___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3FB7E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__GameObject___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__GameObject__TypeInfo);
    unk_6E3FB7E = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__GameObject__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v2,
    M_Method_System_Collections_Generic_Dictionary_string__GameObject___ctor__);
  *(_QWORD *)(a1 + 16) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, v2);
  JUMPOUT(0x5238978);
}


