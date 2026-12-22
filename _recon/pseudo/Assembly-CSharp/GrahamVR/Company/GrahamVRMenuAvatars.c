// ===== GrahamVR.Company.GrahamVRMenuAvatars :: public void .ctor(MonoBehaviour host)
// RVA 0x2FF2120-0x2FF2210
void __fastcall GrahamVR_Company_GrahamVRMenuAvatars___ctor(_QWORD *a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x21

  if ( (unk_6E34CE1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__float___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Sprite___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__Sprite__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__float__TypeInfo);
    unk_6E34CE1 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__Sprite__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v4,
    M_Method_System_Collections_Generic_Dictionary_string__Sprite___ctor__);
  a1[3] = v4;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 3, v4);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__float__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__float____ctor)(
    v5,
    M_Method_System_Collections_Generic_Dictionary_string__float___ctor__);
  a1[4] = v5;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 4, v5);
  ((void (__fastcall *)(_QWORD *, _QWORD))System_Object___ctor)(a1, 0);
  a1[2] = a2;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Company.GrahamVRMenuAvatars :: public Sprite Get(string url)
// RVA 0x2FF2210-0x2FF2344
__int64 __fastcall GrahamVR_Company_GrahamVRMenuAvatars__Get(
        _QWORD *a1,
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
  char v12; // w8
  __int64 result; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  float v16; // s0
  __int64 v17; // x0
  __int64 v18; // x21
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x1

  if ( (unk_6E34CE2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__float__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Sprite__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__float__set_Item__);
    unk_6E34CE2 = 1;
  }
  a10 = 0;
  HIDWORD(a9) = 0;
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0);
  result = 0;
  if ( (v12 & 1) == 0 )
  {
    v14 = a1[3];
    if ( v14 == 0 )
      goto LABEL_14;
    if ( (((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
            v14,
            a2,
            &a10,
            M_Method_System_Collections_Generic_Dictionary_string__Sprite__TryGetValue__)
        & 1) != 0 )
      return a10;
    v15 = a1[4];
    if ( v15 == 0 )
      goto LABEL_14;
    if ( (((__int64 (__fastcall *)(__int64, __int64, char *, _QWORD))System_Collections_Generic_Dictionary_object__float___TryGetValue)(
            v15,
            a2,
            (char *)&a9 + 4,
            M_Method_System_Collections_Generic_Dictionary_string__float__TryGetValue__)
        & 1) == 0
      || (v16 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0),
          result = 0,
          v16 >= *((float *)&a9 + 1)) )
    {
      v17 = a1[4];
      if ( v17 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD, float))System_Collections_Generic_Dictionary_object__float___set_Item)(
          v17,
          a2,
          M_Method_System_Collections_Generic_Dictionary_string__float__set_Item__,
          3.4028e38);
        v18 = a1[2];
        v19 = GrahamVR_Company_GrahamVRMenuAvatars__Download(a1, a2);
        if ( v18 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(v18, v19, 0);
          return 0;
        }
      }
LABEL_14:
      v20 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Company_GrahamVRMenuAvatars__Download(v20, v21);
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenuAvatars :: private IEnumerator Download(string url)
// RVA 0x2FF2344-0x2FF23CC
__int64 __fastcall GrahamVR_Company_GrahamVRMenuAvatars__Download(__int64 a1, __int64 a2)
{
  __int64 v4; // x21

  if ( (unk_6E34CE3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuAvatars__Download_d__7_TypeInfo);
    unk_6E34CE3 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Company_GrahamVRMenuAvatars__Download_d__7_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  *(_DWORD *)(v4 + 16) = 0;
  *(_QWORD *)(v4 + 40) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 40, a1);
  *(_QWORD *)(v4 + 32) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 32, a2);
  return v4;
}


// ===== GrahamVRMenuAvatars.<Download> :: public void .ctor(int <>1__state)
// RVA 0x2FF23CC-0x2FF23F4
__int64 __fastcall GrahamVR_Company_GrahamVRMenuAvatars__Download_d__7___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenuAvatars :: private static Texture2D MakeCircle(Texture2D source)
// RVA 0x2FF23F4-0x2FF26F8
__int64 __fastcall GrahamVR_Company_GrahamVRMenuAvatars__MakeCircle(__int64 a1)
{
  int v2; // w20
  int v3; // w0
  int v4; // w24
  int v5; // w20
  int v6; // w20
  float v7; // s11
  __int64 v8; // x20
  __int64 v9; // x23
  __int64 v10; // x24
  __int64 v11; // x25
  __int64 v12; // x26
  __int64 v13; // x0
  __int64 v14; // x19
  __int64 v16; // x0
  __int64 v17; // x1
  float v18; // [xsp+Ch] [xbp+Ch]
  float v19; // [xsp+58h] [xbp+58h]
  float v20; // [xsp+5Ch] [xbp+5Ch]

  if ( (unk_6E34CE4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Color32___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Texture2D_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamMenu_Avatar);
    unk_6E34CE4 = 1;
  }
  if ( a1 != 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 392LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 400LL));
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 424LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 432LL));
    if ( v2 >= v3 )
      v4 = v3;
    else
      v4 = v2;
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 392LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 400LL));
    v20 = vcvts_n_f32_s32(v5 - v4, 1u)
        / (float)(*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 392LL))(
                   a1,
                   *(_QWORD *)(*(_QWORD *)a1 + 400LL));
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 424LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 432LL));
    v19 = vcvts_n_f32_s32(v6 - v4, 1u)
        / (float)(*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 424LL))(
                   a1,
                   *(_QWORD *)(*(_QWORD *)a1 + 432LL));
    v7 = (float)v4
       / (float)(*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 392LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 400LL));
    v18 = (float)v4
        / (float)(*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 424LL))(
                   a1,
                   *(_QWORD *)(*(_QWORD *)a1 + 432LL));
    v8 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Color32___TypeInfo, 0x4000);
    v9 = 0;
    v10 = 0;
    v11 = v8 + 32;
LABEL_8:
    v12 = 0;
    while ( 1 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_Texture2D__GetPixelBilinear)(
        a1,
        0,
        v20 + (float)(v7 * (float)((float)((float)(int)v12 + 0.5) * 0.0078125)),
        v19 + (float)(v18 * (float)((float)((float)(int)v10 + 0.5) * 0.0078125)));
      v13 = ((__int64 (__fastcall *)(_QWORD))loc_2FA3010)(0);
      if ( v8 == 0 )
        break;
      if ( v9 + v12 >= (unsigned __int64)*(unsigned int *)(v8 + 24) )
        goto LABEL_16;
      *(_DWORD *)(v11 + 4 * v12++) = v13;
      if ( v12 == 128 )
      {
        ++v10;
        v9 += 128;
        v11 += 512;
        if ( v10 != 128 )
          goto LABEL_8;
        v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Texture2D_TypeInfo);
        ((void (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD, _QWORD))UnityEngine_Texture2D___ctor_5)(
          v14,
          128,
          128,
          4,
          0,
          0);
        if ( v14 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(
            v14,
            StringLiteral_GrahamMenu_Avatar,
            0);
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Texture__set_wrapMode)(v14, 1, 0);
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Texture__set_filterMode)(v14, 1, 0);
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Texture2D__SetPixels32_0)(v14, v8, 0);
          ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_Texture2D__Apply)(v14, 0, 1, 0);
          return v14;
        }
        break;
      }
    }
  }
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_16:
  v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v13);
  return GrahamVR_Company_GrahamVRMenuAvatars__Clear(v16, v17);
}


// ===== GrahamVR.Company.GrahamVRMenuAvatars :: public void Clear()
// RVA 0x2FF26F8-0x2FF292C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Company_GrahamVRMenuAvatars__Clear(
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
        __int128 a13,
        __int64 a14)
{
  _QWORD *v14; // x22
  _QWORD *v15; // x23
  _QWORD *v16; // x24
  __int64 v18; // x0
  __int64 v19; // x20
  __int64 v20; // x21
  __int64 v22; // x0
  __int64 v23; // x20
  int v24; // w1
  __int64 v25; // x20
  __int64 v26; // x0
  __int64 v27; // x0

  if ( (unk_6E34CE5 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__float__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Sprite__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Sprite__get_Values__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_string__Sprite__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_string__Sprite__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_string__Sprite__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_string__Sprite__GetEnumerator__);
    unk_6E34CE5 = 1;
  }
  v18 = *(_QWORD *)(a1 + 24);
  a13 = 0u;
  a14 = 0;
  if ( v18 != 0 )
  {
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Values)(
            v18,
            M_Method_System_Collections_Generic_Dictionary_string__Sprite__get_Values__);
    if ( v18 != 0 )
    {
      v15 = &M_Method_System_Collections_Generic_Dictionary_string__Sprite__Clear__;
      v14 = &M_Method_System_Collections_Generic_Dictionary_string__float__Clear__;
      v16 = &M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_string__Sprite__Dispose__;
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_object__object___GetEnumerator)(
        &a10,
        v18,
        M_Method_System_Collections_Generic_Dictionary_ValueCollection_string__Sprite__GetEnumerator__);
      a14 = a12;
      a13 = *(_OWORD *)&a10;
      a10 = 0;
      a11 = &a13;
      while ( 1 )
      {
        do
        {
          if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___MoveNext)(
                  &a13,
                  M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_string__Sprite__MoveNext__)
              & 1) == 0 )
          {
            ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___Dispose)(
              &a13,
              M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_string__Sprite__Dispose__);
            goto LABEL_15;
          }
          v19 = a14;
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
        }
        while ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v19, 0, 0) & 1) != 0 );
        if ( v19 == 0 )
          break;
        v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Sprite__get_texture)(v19, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v20, 0);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v19, 0);
      }
      v18 = ((__int64 (*)(void))unk_2D83BE0)();
    }
  }
  while ( 1 )
  {
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
    v23 = v22;
    if ( v24 != 1 )
      break;
    v25 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v22);
    a10 = v25;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_object__object___Dispose)(
      a11,
      *v16);
    if ( v25 != 0 )
    {
      v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v25);
      break;
    }
LABEL_15:
    v18 = *(_QWORD *)(a1 + 24);
    if ( v18 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Clear)(v18, *v15);
      v18 = *(_QWORD *)(a1 + 32);
      if ( v18 != 0 )
        return ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__float___Clear)(
                 v18,
                 *v14);
    }
  }
  ((void (__fastcall *)(__int64 *))unk_296C4D4)(&a10);
  v26 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v23);
  v27 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v26);
  return GrahamVR_Company_GrahamVRMenuAvatars__Download_d__7__System_IDisposable_Dispose(v27);
}


// ===== GrahamVRMenuAvatars.<Download> :: private void System.IDisposable.Dispose()
// RVA 0x2FF292C-0x2FF2948
__int64 __fastcall GrahamVR_Company_GrahamVRMenuAvatars__Download_d__7__System_IDisposable_Dispose(__int64 result)
{
  int v1; // w8

  v1 = *(_DWORD *)(result + 16);
  if ( v1 == 1 || v1 == -3 )
    return GrahamVR_Company_GrahamVRMenuAvatars__Download_d__7____m__Finally1();
  return result;
}


// ===== GrahamVRMenuAvatars.<Download> :: private bool MoveNext()
// RVA 0x2FF2948-0x2FF2CB0
__int64 __fastcall GrahamVR_Company_GrahamVRMenuAvatars__Download_d__7__MoveNext(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int64 a11,
        __int64 a12)
{
  int v13; // w8
  __int64 v14; // x0
  __int64 v15; // x1
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x1
  __int64 v20; // x0
  __int64 v22; // x0
  __int64 v23; // x22
  __int64 v24; // x0
  __int64 v25; // x20
  __int64 Circle; // x19
  __int64 v27; // x0
  long double v28; // q2
  long double v29; // q3
  __int64 v30; // x20
  __int64 v31; // x21
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x19
  __int64 v36; // x20
  __int64 v37; // x0
  float v38; // s0
  __int64 v39; // x0
  __int64 v40; // x1
  __int64 v41; // x19
  __int64 v42; // x0
  __int64 v43; // x19
  int v44; // w1
  __int64 v45; // x19
  __int64 v46; // x0
  __int64 v47; // x0

  a12 = a1;
  if ( (unk_6E34CE6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__float__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__float__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Sprite__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GrahamMenu__Couldn_t_download_a_profile_picture__);
    unk_6E34CE6 = 1;
  }
  v13 = *(_DWORD *)(a1 + 16);
  a9 = 0;
  a10 = &a12;
  if ( v13 != 1 )
  {
    if ( v13 != 0 )
      return 0;
    v14 = *(_QWORD *)(a1 + 32);
    *(_DWORD *)(a1 + 16) = -1;
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Networking_UnityWebRequestTexture__GetTexture_0)(
            v14,
            0,
            0);
    v16 = a12;
    *(_QWORD *)(a12 + 48) = v15;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 48);
    v17 = *(_QWORD *)(a12 + 48);
    *(_DWORD *)(a12 + 16) = -3;
    if ( v17 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Networking_UnityWebRequest__set_timeout)(v17, 15, 0);
      v18 = *(_QWORD *)(a12 + 48);
      if ( v18 != 0 )
      {
        v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Networking_UnityWebRequest__SendWebRequest)(v18, 0);
        v20 = a12;
        *(_QWORD *)(a12 + 24) = v19;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v20 + 24);
        *(_DWORD *)(a12 + 16) = 1;
        return 1;
      }
      goto LABEL_26;
    }
LABEL_25:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
LABEL_26:
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
    goto LABEL_27;
  }
  v23 = *(_QWORD *)(a1 + 40);
  v22 = *(_QWORD *)(a1 + 48);
  *(_DWORD *)(a1 + 16) = -3;
  if ( v22 == 0 )
  {
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_25;
  }
  v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Networking_UnityWebRequest__get_result)(v22, 0);
  if ( (_DWORD)v24 != 1 )
  {
    if ( v23 != 0 )
    {
      v35 = *(_QWORD *)(v23 + 32);
      v36 = *(_QWORD *)(a12 + 32);
      v37 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
      if ( v35 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD, float))System_Collections_Generic_Dictionary_object__float___set_Item)(
          v35,
          v36,
          M_Method_System_Collections_Generic_Dictionary_string__float__set_Item__,
          v38 + 60.0);
        v39 = *(_QWORD *)(a12 + 48);
        if ( v39 != 0 )
        {
          v40 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Networking_UnityWebRequest__get_error)(v39, 0);
          v41 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                  StringLiteral__GrahamMenu__Couldn_t_download_a_profile_picture__,
                  v40,
                  0);
          if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v41, 0);
          GrahamVR_Company_GrahamVRMenuAvatars__Download_d__7____m__Finally1(a12);
          return 0;
        }
        goto LABEL_30;
      }
      goto LABEL_28;
    }
LABEL_27:
    v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
LABEL_28:
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v37);
LABEL_29:
    v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v27);
LABEL_30:
    v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v39);
    goto LABEL_31;
  }
  v25 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Networking_DownloadHandlerTexture__GetContent)(
          *(_QWORD *)(a12 + 48),
          0);
  Circle = GrahamVR_Company_GrahamVRMenuAvatars__MakeCircle(v25);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v25, 0);
  if ( v23 == 0 )
    goto LABEL_29;
  v30 = *(_QWORD *)(v23 + 24);
  v31 = *(_QWORD *)(a12 + 32);
  *(_QWORD *)&v28 = 0x4300000043000000LL;
  *(_QWORD *)&v29 = 0x4300000043000000LL;
  v32 = ((__int64 (__fastcall *)(__int64, _QWORD, double, double, long double, long double, float, float, float))UnityEngine_Sprite__Create_4)(
          Circle,
          0,
          0.0,
          0.0,
          v28,
          v29,
          0.5,
          0.5,
          100.0);
  if ( v30 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
      v30,
      v31,
      v32,
      M_Method_System_Collections_Generic_Dictionary_string__Sprite__set_Item__);
    v33 = *(_QWORD *)(v23 + 32);
    if ( v33 != 0 )
    {
      ((void (*)(void))System_Collections_Generic_Dictionary_object__float___Remove)();
      GrahamVR_Company_GrahamVRMenuAvatars__Download_d__7____m__Finally1(a12);
      v34 = a12;
      *(_QWORD *)(a12 + 48) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v34 + 48, 0);
      return 0;
    }
    goto LABEL_32;
  }
LABEL_31:
  v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v32);
LABEL_32:
  v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v33);
  v43 = v42;
  if ( v44 != 1 )
  {
LABEL_35:
    ((void (__fastcall *)(__int64 *))unk_296C504)(&a9);
    v46 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v43);
    v47 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v46);
    return GrahamVR_Company_GrahamVRMenuAvatars__Download_d__7____m__Finally1(v47);
  }
  v45 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v42);
  a9 = v45;
  ((void (*)(void))__cxa_end_catch)();
  if ( v45 != 0 )
  {
    ((void (__fastcall *)(__int64 **))unk_296C528)(&a10);
    v43 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v45);
    goto LABEL_35;
  }
  return 0;
}


// ===== GrahamVRMenuAvatars.<Download> :: private void <>m__Finally1()
// RVA 0x2FF2CB0-0x2FF2D60
__int64 __fastcall GrahamVR_Company_GrahamVRMenuAvatars__Download_d__7____m__Finally1(__int64 result)
{
  __int64 v1; // x20
  __int64 *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x9
  int *v5; // x10
  __int64 v6; // x0

  v1 = result;
  if ( (unk_6E34CE7 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    unk_6E34CE7 = 1;
  }
  v2 = *(__int64 **)(v1 + 48);
  *(_DWORD *)(v1 + 16) = -1;
  if ( v2 != nullptr )
  {
    v3 = *v2;
    v4 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v5 = (int *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v5 - 1) != M_System_IDisposable_TypeInfo )
      {
        --v4;
        v5 += 4;
        if ( v4 == 0 )
          goto LABEL_8;
      }
      v6 = v3 + 16LL * *v5 + 312;
    }
    else
    {
LABEL_8:
      v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v2, M_System_IDisposable_TypeInfo, 0);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8));
  }
  return result;
}


// ===== GrahamVRMenuAvatars.<Download> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x2FF2D60-0x2FF2D68
__int64 __fastcall GrahamVR_Company_GrahamVRMenuAvatars__Download_d__7__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRMenuAvatars.<Download> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x2FF2D68-0x2FF2DA0
__int64 GrahamVR_Company_GrahamVRMenuAvatars__Download_d__7__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Company_GrahamVRMenuAvatars__Download_d__7_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Company_GrahamVRMenuAvatars__Download_d__7__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRMenuAvatars.<Download> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x2FF2DA0-0x2FF2DA8
__int64 __fastcall GrahamVR_Company_GrahamVRMenuAvatars__Download_d__7__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


