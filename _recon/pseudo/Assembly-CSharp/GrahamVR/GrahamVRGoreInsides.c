// ===== GrahamVR.GrahamVRGoreInsides :: public static GrahamVRGoreInsidesKit get_Kit()
// RVA 0x2F0FE3C-0x2F0FFA4
__int64 GrahamVR_GrahamVRGoreInsides__get_Kit()
{
  __int64 v0; // x0
  __int64 *v1; // x8
  __int64 v2; // x19
  __int64 v3; // x8
  __int64 v4; // x0
  __int64 v5; // x1
  __int64 v6; // x0
  __int64 v7; // x0

  if ( (byte_6E346A5[4] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreInsides_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Resources_Load_GrahamVRGoreInsidesKit___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Gore_GoreInsidesKit);
    byte_6E346A5[4] = 1;
  }
  v0 = M_GrahamVR_GrahamVRGoreInsides_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_GrahamVRGoreInsides_TypeInfo;
  }
  v1 = *(__int64 **)(v0 + 184);
  if ( *((_BYTE *)v1 + 8) == 0 )
    goto LABEL_15;
  if ( *(_DWORD *)(v0 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v1 = *(__int64 **)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 184LL);
  }
  v2 = *v1;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isPlaying)(0) & 1) == 0 )
    {
      v0 = M_GrahamVR_GrahamVRGoreInsides_TypeInfo;
LABEL_15:
      if ( *(_DWORD *)(v0 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v0 = M_GrahamVR_GrahamVRGoreInsides_TypeInfo;
      }
      v3 = *(_QWORD *)(v0 + 184);
      v4 = StringLiteral_Gore_GoreInsidesKit;
      v5 = M_Method_UnityEngine_Resources_Load_GrahamVRGoreInsidesKit___;
      *(_BYTE *)(v3 + 8) = 1;
      v6 = ((__int64 (__fastcall *)(__int64, __int64))UnityEngine_Resources__Load_object_)(v4, v5);
      **(_QWORD **)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 184LL) = v6;
      ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
        *(_QWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 184LL),
        v6);
    }
  }
  v7 = M_GrahamVR_GrahamVRGoreInsides_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v7 = M_GrahamVR_GrahamVRGoreInsides_TypeInfo;
  }
  return **(_QWORD **)(v7 + 184);
}


// ===== GrahamVR.GrahamVRGoreInsides :: public static bool get_Ready()
// RVA 0x2F0FFA4-0x2F10114
__int64 GrahamVR_GrahamVRGoreInsides__get_Ready()
{
  __int64 Kit; // x19
  __int64 v1; // x0
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x19
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 v9; // x0

  if ( (byte_6E346A5[5] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreInsides_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[5] = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Kit = GrahamVR_GrahamVRGoreInsides__get_Kit();
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Kit, 0, 0) & 1) == 0 )
    return 0;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v1 = GrahamVR_GrahamVRGoreInsides__get_Kit();
  if ( v1 != 0 )
  {
    v2 = *(_QWORD *)(v1 + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) == 0 )
      return 0;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v3 = GrahamVR_GrahamVRGoreInsides__get_Kit();
    if ( v3 != 0 )
    {
      v4 = *(_QWORD *)(v3 + 40);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) == 0 )
        return 0;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v5 = GrahamVR_GrahamVRGoreInsides__get_Kit();
      if ( v5 != 0 )
      {
        if ( *(_QWORD *)(v5 + 24) != 0 )
        {
          if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v6 = GrahamVR_GrahamVRGoreInsides__get_Kit();
          if ( v6 != 0 )
          {
            v7 = *(_QWORD *)(v6 + 24);
            if ( v7 != 0 )
              return *(_DWORD *)(v7 + 24) != 0;
          }
          goto LABEL_30;
        }
        return 0;
      }
    }
  }
LABEL_30:
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGoreInsides__get_CapMaterial(v9);
}


// ===== GrahamVR.GrahamVRGoreInsides :: public static Material get_CapMaterial()
// RVA 0x2F10114-0x2F102D0
__int64 GrahamVR_GrahamVRGoreInsides__get_CapMaterial()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 Kit; // x0
  __int64 v3; // x20
  __int64 v4; // x19
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v10; // x0

  if ( (byte_6E346A5[6] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreInsides_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Material_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__MainTex);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__VertexPaint);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Gore_Cap__runtime_);
    byte_6E346A5[6] = 1;
  }
  v0 = M_GrahamVR_GrahamVRGoreInsides_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_GrahamVRGoreInsides_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 16LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v1, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (GrahamVR_GrahamVRGoreInsides__get_Ready() & 1) != 0 )
    {
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Kit = GrahamVR_GrahamVRGoreInsides__get_Kit();
      if ( Kit == 0 )
        goto LABEL_21;
      v3 = *(_QWORD *)(Kit + 40);
      v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Material_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Material___ctor_0)(v4, v3, 0);
      if ( v4 == 0
        || (((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(
              v4,
              StringLiteral_Gore_Cap__runtime_,
              0),
            v5 = *(_QWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 184LL),
            *(_QWORD *)(v5 + 16) = v4,
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 16, v4),
            (v6 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 184LL) + 16LL)) == 0)
        || (((void (__fastcall *)(__int64, _QWORD, _QWORD, double))UnityEngine_Material__SetFloat)(
              v6,
              StringLiteral__VertexPaint,
              0,
              0.0),
            (v7 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 184LL) + 16LL)) == 0) )
      {
LABEL_21:
        v10 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_GrahamVRGoreInsides__Source(v10);
      }
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float))UnityEngine_Material__SetTextureScale)(
        v7,
        StringLiteral__MainTex,
        0,
        2.0,
        2.0);
    }
  }
  v8 = M_GrahamVR_GrahamVRGoreInsides_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v8 = M_GrahamVR_GrahamVRGoreInsides_TypeInfo;
  }
  return *(_QWORD *)(*(_QWORD *)(v8 + 184) + 16LL);
}


// ===== GrahamVR.GrahamVRGoreInsides :: private static GrahamVRGoreInsides.Src Source(Mesh m)
// RVA 0x2F102D0-0x2F105B0
__int64 __fastcall GrahamVR_GrahamVRGoreInsides__Source(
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
  char v11; // w8
  __int64 result; // x0
  char v13; // w8
  __int64 v14; // x0
  _QWORD *v15; // x21
  _QWORD *v16; // x22
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 *v19; // x20
  __int64 v20; // x0
  _QWORD *v21; // x23
  __int64 v22; // x8
  int v23; // w1
  __int64 v24; // x0
  _QWORD *v25; // x10
  _QWORD *v26; // x8
  unsigned __int64 i; // x9
  __int64 v28; // x10
  unsigned __int64 v29; // x11
  __int64 v30; // x10
  __int64 v31; // x0
  __int64 v32; // x0

  if ( (byte_6E346A5[7] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Mesh__GrahamVRGoreInsides_Src__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Mesh__GrahamVRGoreInsides_Src__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreInsides_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreInsides_Src_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector4___TypeInfo);
    byte_6E346A5[7] = 1;
  }
  a10 = nullptr;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0);
  result = 0;
  if ( (v11 & 1) != 0 )
    return result;
  if ( a1 != 0 )
  {
    v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_isReadable)(a1, 0);
    result = 0;
    if ( (v13 & 1) == 0 )
      return result;
    v14 = M_GrahamVR_GrahamVRGoreInsides_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v14 = M_GrahamVR_GrahamVRGoreInsides_TypeInfo;
    }
    result = *(_QWORD *)(*(_QWORD *)(v14 + 184) + 56LL);
    if ( result != 0 )
    {
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD **, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
              result,
              a1,
              &a10,
              M_Method_System_Collections_Generic_Dictionary_Mesh__GrahamVRGoreInsides_Src__TryGetValue__)
          & 1) != 0 )
        return (__int64)a10;
      v15 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGoreInsides_Src_TypeInfo);
      ((void (__fastcall *)(_QWORD *, _QWORD))System_Object___ctor)(v15, 0);
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_vertices)(a1, 0);
      if ( v15 != nullptr )
      {
        v15[2] = result;
        v16 = v15 + 2;
        ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v15 + 2, result);
        v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_normals)(a1, 0);
        v15[3] = v17;
        ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v15 + 3, v17);
        v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_tangents)(a1, 0);
        v15[4] = v18;
        v19 = v15 + 4;
        ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v15 + 4, v18);
        v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_uv)(a1, 0);
        v15[5] = v20;
        v21 = v15 + 5;
        ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v15 + 5, v20);
        v15[6] = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_triangles)(a1, 0);
        result = ((__int64 (__fastcall *)(_QWORD *))unk_2D838E4)(v15 + 6);
        v22 = v15[3];
        a10 = v15;
        if ( v22 != 0 && *v16 != 0 )
        {
          v23 = *(_DWORD *)(v22 + 24);
          if ( v23 != *(_DWORD *)(*v16 + 24LL) )
            goto LABEL_26;
          if ( *v21 == 0 )
            goto LABEL_33;
          if ( *(_DWORD *)(*v21 + 24LL) == v23 )
          {
            if ( *v19 == 0 )
              goto LABEL_33;
            if ( *(_DWORD *)(*v19 + 24) != v23 )
            {
              v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83A24)(M_UnityEngine_Vector4___TypeInfo);
              *v19 = v24;
              result = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v15 + 4, v24);
              v25 = a10;
              if ( a10 != nullptr )
              {
                v26 = a10;
                for ( i = 0; ; ++i )
                {
                  v28 = v25[4];
                  if ( v28 == 0 )
                    break;
                  v29 = *(unsigned int *)(v28 + 24);
                  if ( (__int64)i >= (int)v29 )
                    goto LABEL_27;
                  if ( i >= v29 )
                    goto LABEL_34;
                  v30 = v28 + 16 * i;
                  *(long double *)(v30 + 32) = byte_11352C0;
                  v25 = v26;
                }
              }
              goto LABEL_33;
            }
          }
          else
          {
LABEL_26:
            a10 = nullptr;
          }
LABEL_27:
          v31 = M_GrahamVR_GrahamVRGoreInsides_TypeInfo;
          if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v31 = M_GrahamVR_GrahamVRGoreInsides_TypeInfo;
          }
          result = *(_QWORD *)(*(_QWORD *)(v31 + 184) + 56LL);
          if ( result != 0 )
          {
            ((void (__fastcall *)(__int64, __int64, _QWORD *, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
              result,
              a1,
              a10,
              M_Method_System_Collections_Generic_Dictionary_Mesh__GrahamVRGoreInsides_Src__set_Item__);
            return (__int64)a10;
          }
        }
      }
    }
  }
LABEL_33:
  result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_34:
  v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
  return GrahamVR_GrahamVRGoreInsides_Src___ctor(v32);
}


// ===== GrahamVRGoreInsides.Src :: public void .ctor()
// RVA 0x2F105B0-0x2F105B8
void GrahamVR_GrahamVRGoreInsides_Src___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.GrahamVRGoreInsides :: private static Matrix4x4 Basis(Vector3 pos, Vector3 kx, Vector3 ky, Vector3 kz, Vector3 scale)
// RVA 0x2F105B8-0x2F10728
long double __usercall GrahamVR_GrahamVRGoreInsides__Basis@<Q0>(
        long double *a1@<X8>,
        float a2@<S0>,
        unsigned int a3@<S1>,
        unsigned int a4@<S2>,
        float a5@<S3>,
        float a6@<S4>,
        float a7@<S5>,
        __int128 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        long double a12,
        __int128 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        unsigned __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        float a27,
        __int64 a28,
        float a29,
        __int64 a30,
        float a31)
{
  float v31; // s10
  float v32; // s14
  float v34; // s8
  float v35; // s13
  float v36; // s11
  float v37; // s9
  float v38; // s12
  float v39; // s15
  float v40; // s9
  float v41; // s8
  float v42; // s2
  float v43; // s1
  long double *v44; // x8
  __int128 v45; // q5
  __int128 v46; // q4
  __int128 v47; // q6
  __int128 v48; // q1
  long double result; // q0
  __int128 v50; // q2
  float v51; // [xsp+Ch] [xbp+Ch]
  __int64 v52; // [xsp+10h] [xbp+10h]
  float v53; // [xsp+18h] [xbp+18h]

  a23 = __PAIR64__(a4, a3);
  v31 = *((float *)&a30 + 1);
  v32 = a31;
  v34 = *((float *)&a26 + 1);
  v35 = a27;
  v36 = *(float *)&a30;
  v53 = a29;
  v37 = *(float *)&a26;
  a10 = 0u;
  a11 = 0u;
  v52 = a28;
  *(_OWORD *)&a12 = 0u;
  a13 = 0u;
  if ( byte_6E346A5[71] == 0 )
  {
    v38 = a7;
    v39 = a6;
    v40 = *((float *)&a26 + 1);
    v51 = *(float *)&a26;
    v41 = a5;
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Matrix4x4_TypeInfo);
    a5 = v41;
    v34 = v40;
    v37 = v51;
    a6 = v39;
    a7 = v38;
    byte_6E346A5[71] = 1;
  }
  v42 = a7 * v36;
  v43 = a6 * v36;
  v44 = *(long double **)(M_UnityEngine_Matrix4x4_TypeInfo + 184LL);
  v45 = *((_OWORD *)v44 + 7);
  v47 = *((_OWORD *)v44 + 4);
  v46 = *((_OWORD *)v44 + 5);
  a12 = v44[6];
  a13 = v45;
  a10 = v47;
  a11 = v46;
  ((void (__fastcall *)(__int128 *, _QWORD, _QWORD, float, float, float, double))UnityEngine_Matrix4x4__SetColumn)(
    &a10,
    0,
    0,
    a5 * v36,
    v43,
    v42,
    0.0);
  ((void (__fastcall *)(__int128 *, __int64, _QWORD, float, float, float, double))UnityEngine_Matrix4x4__SetColumn)(
    &a10,
    1,
    0,
    v37 * v31,
    v34 * v31,
    v35 * v31,
    0.0);
  ((void (__fastcall *)(__int128 *, __int64, _QWORD, float, float, float, double))UnityEngine_Matrix4x4__SetColumn)(
    &a10,
    2,
    0,
    *(float *)&v52 * v32,
    *((float *)&v52 + 1) * v32,
    v53 * v32,
    0.0);
  ((void (__fastcall *)(__int128 *, __int64, _QWORD, float, float, float, float))UnityEngine_Matrix4x4__SetColumn)(
    &a10,
    3,
    0,
    a2,
    *(float *)&a23,
    *((float *)&a23 + 1),
    1.0);
  v48 = a11;
  *(_OWORD *)a1 = a10;
  *((_OWORD *)a1 + 1) = v48;
  result = a12;
  v50 = a13;
  a1[2] = a12;
  *((_OWORD *)a1 + 3) = v50;
  return result;
}


// ===== GrahamVR.GrahamVRGoreInsides :: private static Matrix4x4 Upright(GrahamVRGoreInsides.Cavity cv, Vector3 pos, float scale, Quaternion turn)
// RVA 0x2F10728-0x2F1093C
__int64 __usercall GrahamVR_GrahamVRGoreInsides__Upright@<X0>(
        __int64 a1@<X0>,
        _OWORD *a2@<X8>,
        float a3@<S4>,
        float a4@<S5>,
        float a5@<S6>,
        float a6@<S7>,
        __int128 a7,
        __int128 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15)
{
  __int64 v21; // x1
  __int64 v22; // x2
  __int64 v23; // x3
  __int64 v24; // x4
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7
  __int64 v28; // x0
  __int64 result; // x0
  __int64 v30; // x0

  if ( (byte_6E346A5[8] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreInsides_TypeInfo);
    byte_6E346A5[8] = 1;
  }
  if ( unk_6E343E5 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E343E5 = 1;
  }
  ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
    0,
    a3,
    a4,
    a5,
    a6,
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 72LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 76LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 80LL));
  if ( a1 != 0 )
  {
    ((void (__fastcall *)(_QWORD, float, float, float, float, float, double, double))UnityEngine_Quaternion__op_Multiply_0)(
      0,
      a3,
      a4,
      a5,
      a6,
      *(float *)(a1 + 36),
      0.0,
      0.0);
    if ( byte_6E343E6[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343E6[0] = 1;
    }
    ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
      0,
      a3,
      a4,
      a5,
      a6,
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
    if ( unk_6E34639 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E34639 = 1;
    }
    v28 = M_GrahamVR_GrahamVRGoreInsides_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
      v28 = ((__int64 (*)(void))unk_2D83AB4)();
    result = GrahamVR_GrahamVRGoreInsides__Basis(v28, v21, v22, v23, v24, v25, v26, v27);
    *a2 = a12;
    a2[1] = a13;
    a2[2] = a14;
    a2[3] = a15;
  }
  else
  {
    v30 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRGoreInsides__Stained(v30);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreInsides :: private static Color32 Stained(float a)
// RVA 0x2F1093C-0x2F1097C
__int64 __fastcall GrahamVR_GrahamVRGoreInsides__Stained(float a1)
{
  float v1; // s1
  float v2; // s1
  float v3; // s0

  v1 = 1.0;
  if ( a1 <= 1.0 )
    v1 = a1;
  v2 = v1 * 255.0;
  if ( a1 >= 0.0 )
    v3 = v2;
  else
    v3 = 0.0;
  return ((int)v3 << 24) | 0xFF056Eu;
}


// ===== GrahamVR.GrahamVRGoreInsides :: private static Color32 Shade(float a)
// RVA 0x2F1097C-0x2F109B8
__int64 __fastcall GrahamVR_GrahamVRGoreInsides__Shade(float a1)
{
  float v1; // s1
  float v2; // s1
  float v3; // s0

  v1 = 1.0;
  if ( a1 <= 1.0 )
    v1 = a1;
  v2 = v1 * 255.0;
  if ( a1 >= 0.0 )
    v3 = v2;
  else
    v3 = 0.0;
  return ((int)v3 << 24) | 0xAu;
}


// ===== GrahamVR.GrahamVRGoreInsides :: public static Transform Build(Rigidbody half, Transform cap, Vector3 centre, Vector3 normal, Vector3 up, Vector3 front, int seed, bool heart)
// RVA 0x2F109B8-0x2F1346C
__int64 __fastcall GrahamVR_GrahamVRGoreInsides__Build(
        __int64 a1,
        __int64 a2,
        int a3,
        char a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        float a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int128 a15,
        __int128 a16,
        __int128 a17,
        __int128 a18,
        __int128 a19,
        __int128 a20,
        __int128 a21,
        __int128 a22,
        __int128 a23,
        __int128 a24,
        __int128 a25,
        __int128 a26,
        __int128 a27,
        __int128 a28,
        __int128 a29,
        __int128 a30,
        __int128 a31,
        __int128 a32,
        __int128 a33,
        __int128 a34,
        __int128 a35,
        __int128 a36,
        __int128 a37,
        __int128 a38,
        __int128 a39,
        __int128 a40,
        __int128 a41,
        __int128 a42,
        __int128 a43,
        __int128 a44,
        __int128 a45,
        __int128 a46)
{
  __int64 *v52; // x25
  __int64 v57; // x0
  int v58; // w8
  char v59; // w8
  __int64 result; // x0
  char v61; // w8
  __int64 v62; // x23
  char v63; // w8
  __int64 v64; // x24
  char v65; // w8
  char v66; // w8
  __int64 v67; // x24
  __int64 v68; // x0
  unsigned __int64 v69; // x24
  float v70; // s15
  float v71; // s14
  unsigned __int64 v72; // x24
  float v73; // s0
  float v74; // s1
  float v75; // s2
  float v76; // s3
  float v77; // s0
  float v78; // s1
  float v79; // s2
  __int64 v80; // x24
  __int64 v81; // x0
  __int64 v82; // x1
  __int64 v83; // x22
  float v84; // s8
  float v85; // s9
  float v86; // s10
  float v87; // s0
  float v88; // s1
  float v89; // s2
  float v90; // s0
  __int64 v91; // x23
  long double v92; // q0
  long double v93; // q1
  __int64 v94; // x8
  __int64 v95; // x22
  unsigned __int64 v96; // x20
  float v97; // s9
  float v98; // s8
  float *v99; // x28
  _DWORD *v100; // x26
  float v101; // s11
  float v102; // s10
  unsigned __int64 v103; // x24
  unsigned __int64 v104; // x8
  __int64 v105; // x8
  unsigned __int64 v106; // x20
  float32x2_t *v107; // x19
  __int64 *v108; // x28
  unsigned __int64 v109; // x27
  float v110; // s2
  bool v111; // nf
  int v112; // w8
  unsigned int v113; // w25
  unsigned __int64 v114; // x19
  _DWORD *v115; // x19
  float v116; // t1
  float v117; // s11
  int v118; // w8
  unsigned __int64 v119; // x9
  __int64 v120; // x10
  __int64 v121; // x13
  __int64 v122; // x11
  unsigned __int64 v123; // x12
  unsigned int v124; // w9
  __int64 v125; // x10
  int v126; // w22
  unsigned __int64 v127; // x8
  __int64 v128; // x10
  __int64 v129; // x13
  unsigned int v130; // w12
  unsigned __int64 v131; // x11
  unsigned __int64 v132; // x8
  __int64 v133; // x11
  __int64 v134; // x10
  __int64 v135; // x9
  __int64 v136; // x11
  __int64 v137; // x10
  float v138; // s1
  __int64 v139; // x19
  float v140; // s0
  float v141; // s1
  __int64 v142; // x1
  float v143; // s0
  __int64 v144; // x0
  unsigned __int64 v145; // x21
  __int64 v146; // x21
  __int64 v147; // x22
  __int64 v148; // x21
  float v149; // s0
  unsigned __int64 v150; // x8
  int v151; // s1
  int v152; // s2
  float v153; // s0
  float v154; // s1
  float v155; // s2
  __int64 v156; // x21
  float v157; // s11
  int v158; // w24
  double v159; // d0
  float v160; // s0
  float v161; // s15
  float v162; // s8
  float v163; // s0
  double v164; // d0
  float v165; // s0
  float v166; // s8
  long double v167; // q0
  float v168; // s0
  float v169; // s1
  float v170; // s2
  float v171; // s3
  unsigned __int64 v172; // x22
  float v173; // s13
  float v174; // s14
  float v175; // s9
  float v176; // s11
  __int64 v177; // x23
  __int64 v178; // x1
  __int64 v179; // x2
  __int64 v180; // x3
  __int64 v181; // x4
  __int64 v182; // x5
  __int64 v183; // x6
  __int64 v184; // x7
  __int64 v185; // x0
  double v186; // d0
  float v187; // s0
  unsigned int v188; // w0
  __int128 v189; // q1
  __int128 v190; // q2
  __int128 v191; // q0
  unsigned __int64 v192; // x21
  __int64 v193; // x22
  __int64 v194; // x1
  __int64 v195; // x2
  __int64 v196; // x3
  __int64 v197; // x4
  __int64 v198; // x5
  __int64 v199; // x6
  __int64 v200; // x7
  __int128 v201; // q1
  __int128 v202; // q2
  __int128 v203; // q0
  __int64 v204; // x1
  __int64 v205; // x22
  unsigned __int64 v206; // x21
  __int64 v207; // x1
  __int64 v208; // x2
  __int64 v209; // x3
  __int64 v210; // x4
  __int64 v211; // x5
  __int64 v212; // x6
  __int64 v213; // x7
  __int128 v214; // q1
  __int128 v215; // q2
  __int128 v216; // q0
  __int64 v217; // x1
  __int64 v218; // x22
  unsigned __int64 v219; // x21
  __int64 v220; // x1
  __int64 v221; // x2
  __int64 v222; // x3
  __int64 v223; // x4
  __int64 v224; // x5
  __int64 v225; // x6
  __int64 v226; // x7
  __int128 v227; // q1
  __int128 v228; // q2
  __int128 v229; // q0
  __int64 v230; // x1
  __int64 v231; // x22
  unsigned __int64 v232; // x21
  __int64 v233; // x1
  __int64 v234; // x2
  __int64 v235; // x3
  __int64 v236; // x4
  __int64 v237; // x5
  __int64 v238; // x6
  __int64 v239; // x7
  __int128 v240; // q1
  unsigned __int64 *v241; // x2
  unsigned __int64 v242; // x0
  __int64 v243; // x3
  __int128 v244; // q0
  __int64 v245; // x1
  __int64 v246; // x1
  __int64 v247; // x2
  __int64 v248; // x3
  __int64 v249; // x4
  __int64 v250; // x5
  __int64 v251; // x6
  __int64 v252; // x7
  __int128 v253; // q1
  __int128 v254; // q2
  __int128 v255; // q0
  __int64 v256; // x1
  __int64 v257; // x22
  unsigned __int64 v258; // x21
  __int64 v259; // x1
  __int64 v260; // x2
  __int64 v261; // x3
  __int64 v262; // x4
  __int64 v263; // x5
  __int64 v264; // x6
  __int64 v265; // x7
  __int128 v266; // q1
  __int128 v267; // q2
  __int128 v268; // q0
  __int64 v269; // x1
  __int64 v270; // x22
  unsigned __int64 v271; // x21
  __int64 v272; // x1
  __int64 v273; // x2
  __int64 v274; // x3
  __int64 v275; // x4
  __int64 v276; // x5
  __int64 v277; // x6
  __int64 v278; // x7
  __int128 v279; // q1
  __int128 v280; // q2
  __int128 v281; // q0
  __int64 v282; // x1
  __int64 v283; // x22
  unsigned __int64 v284; // x21
  __int64 v285; // x1
  __int64 v286; // x2
  __int64 v287; // x3
  __int64 v288; // x4
  __int64 v289; // x5
  __int64 v290; // x6
  __int64 v291; // x7
  __int128 v292; // q1
  __int128 v293; // q0
  __int64 v294; // x1
  __int64 v295; // x22
  unsigned __int64 v296; // x21
  long double v297; // q0
  float v298; // s1
  float v299; // s12
  float v300; // s2
  float v301; // s13
  float v302; // s11
  float v303; // s3
  float v304; // s14
  long double v305; // q0
  float v306; // s1
  float v307; // s2
  float v308; // s3
  __int64 v309; // x1
  __int64 v310; // x2
  __int64 v311; // x3
  __int64 v312; // x4
  __int64 v313; // x5
  __int64 v314; // x6
  __int64 v315; // x7
  __int128 v316; // q1
  __int128 v317; // q0
  __int64 v318; // x21
  int v319; // w26
  int v320; // w8
  float v321; // s8
  int v322; // w27
  unsigned int v323; // w29
  int v324; // w28
  double v325; // d0
  unsigned __int64 v326; // x22
  float v327; // s11
  double v328; // d8
  double v329; // d0
  float v330; // s1
  float v331; // s0
  float v332; // s8
  float v333; // s9
  float v334; // s0
  double v335; // d0
  double v336; // d9
  double v337; // d0
  unsigned __int64 v338; // x8
  float v339; // s1
  float v340; // s0
  float v341; // s14
  float v342; // s9
  float v343; // s13
  long double v344; // q0
  unsigned __int64 v345; // x22
  __int64 v346; // x24
  __int64 *v347; // x8
  __int64 v348; // x23
  __int64 v349; // x1
  __int64 v350; // x2
  __int64 v351; // x3
  __int64 v352; // x4
  __int64 v353; // x5
  __int64 v354; // x6
  __int64 v355; // x7
  double v356; // d0
  float v357; // s0
  float v358; // s0
  float v359; // s1
  float v360; // s1
  __int128 v361; // q2
  float v362; // s0
  __int128 v363; // q1
  int v364; // w8
  __int128 v365; // q0
  int v366; // w20
  _QWORD *v367; // x8
  __int64 v368; // x22
  double v369; // d0
  double v370; // d10
  double v371; // d0
  double v372; // d12
  double v373; // d0
  double v374; // d9
  double v375; // d0
  double v376; // d13
  double v377; // d14
  float v378; // s0
  float v379; // s2
  float v380; // s3
  float v381; // s1
  float v382; // s4
  float v383; // s0
  int v384; // w20
  _QWORD *v385; // x8
  __int64 v386; // x22
  double v387; // d0
  double v388; // d10
  double v389; // d0
  double v390; // d12
  double v391; // d0
  double v392; // d9
  double v393; // d0
  double v394; // d13
  double v395; // d14
  float v396; // s0
  float v397; // s2
  float v398; // s3
  float v399; // s1
  float v400; // s4
  float v401; // s0
  unsigned int v402; // w24
  unsigned __int64 v403; // x22
  double v404; // d0
  double v405; // d8
  double v406; // d0
  float v407; // s1
  float v408; // s0
  float v409; // s8
  float v410; // s9
  float v411; // s0
  float v412; // s1
  long double v413; // q0
  float v414; // s0
  float v415; // s1
  float v416; // s2
  float v417; // s3
  float v418; // s14
  float v419; // s15
  float v420; // s8
  float v421; // s10
  double v422; // d0
  float v423; // s0
  float v424; // s11
  long double v425; // q0
  float v426; // s13
  float v427; // s1
  float v428; // s12
  float v429; // s2
  float v430; // s9
  float v431; // s3
  float v432; // s11
  float v433; // s17
  float v434; // s3
  float v435; // s4
  float v436; // s5
  float v437; // s9
  float v438; // s11
  float v439; // s12
  float v440; // s13
  __int64 v441; // x1
  __int64 v442; // x2
  __int64 v443; // x3
  __int64 v444; // x4
  __int64 v445; // x5
  __int64 v446; // x6
  __int64 v447; // x7
  __int64 *v448; // x8
  unsigned __int64 v449; // x22
  __int64 v450; // x23
  __int64 v451; // x0
  __int128 v452; // q1
  __int128 v453; // q2
  int v454; // w23
  float v455; // s13
  float v456; // s1
  float v457; // s14
  float v458; // s2
  float v459; // s9
  float v460; // s8
  float v461; // s2
  float v462; // s15
  float v463; // s1
  float v464; // s0
  float v465; // s2
  float v466; // s1
  float v467; // s14
  float v468; // s11
  float v469; // s12
  float v470; // s13
  float32x2_t v471; // d0
  unsigned __int32 v472; // s1
  float v473; // s2
  float v474; // s1
  float v475; // s0
  float v476; // s1
  float v477; // s2
  float v478; // s3
  __int64 v479; // x1
  __int64 v480; // x2
  __int64 v481; // x3
  __int64 v482; // x4
  __int64 v483; // x5
  __int64 v484; // x6
  __int64 v485; // x7
  __int64 v486; // x0
  unsigned __int64 v487; // x22
  __int128 v488; // q1
  __int128 v489; // q2
  int v490; // w23
  __int64 v491; // x22
  unsigned __int64 v492; // x21
  double v493; // d0
  float v494; // s0
  float v495; // s8
  float v496; // s0
  double v497; // d0
  double v498; // d9
  double v499; // d0
  float v500; // s1
  float v501; // s0
  float v502; // s9
  float v503; // s10
  long double v504; // q0
  __int64 v505; // x1
  __int64 v506; // x2
  __int64 v507; // x3
  __int64 v508; // x4
  __int64 v509; // x5
  __int64 v510; // x6
  __int64 v511; // x7
  __int128 v512; // q1
  __int128 v513; // q2
  __int64 v514; // x21
  __int64 v515; // x22
  __int64 v516; // x20
  __int64 v517; // x21
  long double v518; // q0
  float v519; // s2
  float v520; // s13
  float v521; // s11
  float v522; // s1
  float v523; // s12
  float v524; // s3
  float v525; // s14
  long double v526; // q0
  float v527; // s1
  float v528; // s2
  float v529; // s3
  __int64 v530; // x1
  __int64 v531; // x2
  __int64 v532; // x3
  __int64 v533; // x4
  __int64 v534; // x5
  __int64 v535; // x6
  __int64 v536; // x7
  __int128 v537; // q1
  __int128 v538; // q2
  __int128 v539; // q0
  __int64 v540; // x20
  __int64 v541; // x21
  __int64 v542; // x8
  __int64 v543; // x20
  __int64 *v544; // x8
  __int64 v545; // x21
  __int64 v546; // x22
  __int64 v547; // x0
  __int64 v548; // x0
  __int64 v549; // x0
  __int64 v550; // [xsp+38h] [xbp+38h]
  char v551; // [xsp+40h] [xbp+40h]
  float v552; // [xsp+5Ch] [xbp+5Ch]
  float v553; // [xsp+60h] [xbp+60h]
  float v554; // [xsp+64h] [xbp+64h]
  float v555; // [xsp+68h] [xbp+68h]
  int32x2_t v556; // [xsp+68h] [xbp+68h]
  int v557; // [xsp+74h] [xbp+74h]
  float v558; // [xsp+98h] [xbp+98h]
  float v559; // [xsp+B0h] [xbp+B0h]
  long double v560; // [xsp+B0h] [xbp+B0h]

  v52 = &M_GrahamVR_GrahamVRGoreInsides_TypeInfo;
  if ( (byte_6E346A5[9] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreInsides_Buf_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreInsides_Cavity_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamGoreDebris___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_MeshFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamGoreOrgan___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreInsides_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__RemoveAll__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_Transform__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Random_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRGoreInsides___c__Build_b__24_2__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreInsides___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ins_SheetC);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ins_RibB);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ins_RibC);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Gore_Insides);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ins_LungB);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ins_Trachea);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ins_VesselsB);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Ins_StubA);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Wall);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ins_Liver);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ins_SheetB);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ins_Shard);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ins_SheetD);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ins_SheetA);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Pieces);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Gore_Heart);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ins_VesselsA);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Heart);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ins_Strap);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Ins_WebA);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Ins_WebB);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ins_LungA);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Ins_StubB);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ins_Heart);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ins_RibA);
    byte_6E346A5[9] = 1;
  }
  v57 = M_GrahamVR_GrahamVRGoreInsides_TypeInfo;
  STACK[0x5E8] = 0;
  STACK[0x5E0] = 0;
  v58 = *(_DWORD *)(v57 + 228);
  STACK[0x5D8] = 0;
  LODWORD(STACK[0x5D0]) = 0;
  *(_OWORD *)&STACK[0x610] = 0u;
  *(_OWORD *)&STACK[0x600] = 0u;
  *(_OWORD *)&STACK[0x5F0] = 0u;
  STACK[0x5C8] = 0;
  STACK[0x5C0] = 0;
  if ( v58 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (GrahamVR_GrahamVRGoreInsides__get_Ready() & 1) == 0 )
    return 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v59 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0);
  result = 0;
  if ( (v59 & 1) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v61 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0);
    result = 0;
    if ( (v61 & 1) == 0 )
    {
      if ( a2 == 0 )
        goto LABEL_341;
      v62 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
              a2,
              M_Method_UnityEngine_Component_GetComponent_MeshFilter___);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      v63 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v62, 0, 0);
      result = 0;
      if ( (v63 & 1) == 0 )
      {
        if ( v62 == 0 )
          goto LABEL_341;
        v64 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MeshFilter__get_sharedMesh)(v62, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        v65 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v64, 0, 0);
        result = 0;
        if ( (v65 & 1) == 0 )
        {
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MeshFilter__get_sharedMesh)(v62, 0);
          if ( result == 0 )
            goto LABEL_341;
          v66 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_isReadable)(result, 0);
          result = 0;
          if ( (v66 & 1) != 0 )
          {
            v67 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
            result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
                       v67,
                       StringLiteral_Gore_Insides,
                       0);
            if ( v67 != 0 )
            {
              v68 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v67, 0);
              STACK[0x5F0] = v68;
              result = ((__int64 (__fastcall *)(unsigned __int64 *, __int64))unk_2D838E4)(&STACK[0x5F0], v68);
              if ( a1 != 0 )
              {
                v69 = STACK[0x5F0];
                result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
                if ( v69 != 0 )
                {
                  v70 = *(float *)&STACK[0x6C4];
                  v71 = *(float *)&STACK[0x6C0];
                  v559 = *(float *)&STACK[0x6C8];
                  ((void (__fastcall *)(unsigned __int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(
                    v69,
                    result,
                    0,
                    0);
                  v72 = STACK[0x5F0];
                  result = ((__int64 (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
                             0,
                             a8,
                             a9,
                             a10,
                             v71,
                             v70,
                             v559);
                  if ( v72 != 0 )
                  {
                    ((void (__fastcall *)(unsigned __int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
                      v72,
                      0,
                      a5,
                      a6,
                      a7,
                      v73,
                      v74,
                      v75,
                      v76);
                    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
                    if ( result != 0 )
                    {
                      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(result, 0);
                      result = STACK[0x5F0];
                      if ( STACK[0x5F0] != 0 )
                      {
                        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
                          result,
                          0,
                          1.0 / fmaxf(v77, 0.0001),
                          1.0 / fmaxf(v78, 0.0001),
                          1.0 / fmaxf(v79, 0.0001));
                        v80 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGoreInsides_Cavity_TypeInfo);
                        ((void (*)(void))GrahamVR_GrahamVRGoreInsides_Cavity___ctor)();
                        v81 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Random_TypeInfo);
                        v82 = (unsigned int)(7919 * a3 + 17);
                        v83 = v81;
                        result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Random___ctor_0)(v81, v82, 0);
                        if ( v80 != 0 )
                        {
                          *(_QWORD *)(v80 + 48) = v83;
                          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v80 + 48, v83);
                          result = STACK[0x5F0];
                          if ( STACK[0x5F0] != 0 )
                          {
                            v84 = *(float *)&STACK[0x6D8];
                            v85 = *(float *)&STACK[0x6D4];
                            v86 = *(float *)&STACK[0x6D0];
                            v87 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_right)(result, 0);
                            STACK[0x600] = v80;
                            v90 = (float)((float)(v84 * v89) + (float)((float)(v86 * v87) + (float)(v85 * v88))) >= 0.0
                                ? 1.0
                                : -1.0;
                            *(float *)(v80 + 36) = v90;
                            ((void (__fastcall *)(unsigned __int64 *, __int64))unk_2D838E4)(&STACK[0x600], v80);
                            result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MeshFilter__get_sharedMesh)(
                                       v62,
                                       0);
                            if ( result != 0 )
                            {
                              result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_vertices)(
                                         result,
                                         0);
                              if ( result != 0 )
                              {
                                v551 = a4;
                                v91 = result;
                                result = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                                           M_UnityEngine_Vector2___TypeInfo,
                                           *(unsigned int *)(result + 24));
                                v94 = *(_QWORD *)(v91 + 24);
                                v95 = result;
                                if ( (int)v94 < 1 )
                                {
                                  v101 = -3.4028e38;
                                  v102 = 3.4028e38;
                                  v97 = 3.4028e38;
                                  v98 = -3.4028e38;
LABEL_53:
                                  v104 = STACK[0x600];
                                  if ( STACK[0x600] == 0 )
                                    goto LABEL_341;
                                  v550 = a2;
                                  *(float *)&v92 = (float)(v97 + v101) * 0.5;
                                  *(_DWORD *)(v104 + 24) = LODWORD(v92);
                                  *(float *)(v104 + 28) = (float)(v102 + v98) * 0.5;
                                  *(float *)(v104 + 40) = (float)(v98 - v102) * 0.5;
                                  if ( v95 == 0 )
                                    goto LABEL_341;
                                  v105 = *(_QWORD *)(v95 + 24);
                                  if ( (int)v105 < 1 )
                                  {
LABEL_79:
                                    v118 = 0;
LABEL_80:
                                    v119 = 0;
                                    while ( STACK[0x600] != 0 )
                                    {
                                      v120 = *(_QWORD *)(STACK[0x600] + 16);
                                      if ( v120 == 0 )
                                        break;
                                      v121 = *(_QWORD *)(v120 + 24);
                                      if ( v119 >= (unsigned int)v121 )
                                        goto LABEL_340;
                                      v122 = v120 + 4 * v119;
                                      v123 = v119 + 1;
                                      LODWORD(v92) = *(_DWORD *)(v122 + 32);
                                      if ( *(float *)&v92 <= 0.0 )
                                      {
                                        if ( (((_BYTE)v119 + 1) & 0x3Fu) >= (unsigned int)v121 )
                                          goto LABEL_340;
                                        v124 = ((_BYTE)v119 - 1) & 0x3F;
                                        if ( v124 >= (unsigned int)v121 )
                                          goto LABEL_340;
                                        v125 = v120 + 32;
                                        LODWORD(v92) = *(_DWORD *)(v125 + 4 * (v123 & 0x3F));
                                        if ( *(float *)&v92 <= *(float *)(v125 + 4LL * v124) )
                                          LODWORD(v92) = *(_DWORD *)(v125 + 4LL * v124);
                                        *(_DWORD *)(v122 + 32) = LODWORD(v92);
                                      }
                                      v119 = v123;
                                      if ( v123 == 64 )
                                      {
                                        if ( ++v118 != 64 )
                                          goto LABEL_80;
                                        v126 = 0;
LABEL_93:
                                        result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                                                   M_float___TypeInfo,
                                                   64);
                                        v127 = 0;
                                        while ( STACK[0x600] != 0 )
                                        {
                                          v128 = *(_QWORD *)(STACK[0x600] + 16);
                                          if ( v128 == 0 )
                                            break;
                                          v129 = *(_QWORD *)(v128 + 24);
                                          v130 = (v127 - 1) & 0x3F;
                                          if ( v130 >= (unsigned int)v129 )
                                            goto LABEL_340;
                                          if ( v127 >= (unsigned int)*(_QWORD *)(v128 + 24) )
                                            goto LABEL_340;
                                          v131 = v127 + 1;
                                          if ( (((_DWORD)v127 + 1) & 0x3Fu) >= (unsigned int)v129 )
                                            goto LABEL_340;
                                          if ( result == 0 )
                                            goto LABEL_341;
                                          if ( v127 >= *(unsigned int *)(result + 24) )
                                            goto LABEL_340;
                                          *(float *)&v92 = (float)((float)(*(float *)(v128 + 4LL * v130 + 32)
                                                                         + (float)(*(float *)(v128 + 4 * v127 + 32)
                                                                                 + *(float *)(v128 + 4 * v127 + 32)))
                                                                 + *(float *)(v128 + 4 * (v131 & 0x3F) + 32))
                                                         * 0.25;
                                          *(_DWORD *)(result + 32 + 4 * v127++) = LODWORD(v92);
                                          if ( v131 == 64 )
                                          {
                                            if ( STACK[0x600] == 0 )
                                              goto LABEL_341;
                                            result = ((__int64 (*)(void))System_Array__Copy_1)();
                                            if ( ++v126 != 2 )
                                              goto LABEL_93;
                                            v132 = STACK[0x600];
                                            if ( STACK[0x600] == 0 )
                                              goto LABEL_341;
                                            v133 = *(_QWORD *)(v132 + 16);
                                            if ( v133 == 0 )
                                              goto LABEL_341;
                                            v134 = *(_QWORD *)(v133 + 24);
                                            v135 = 0;
                                            LODWORD(v92) = 2139095039;
                                            v136 = v133 + 32;
                                            v137 = (unsigned int)v134 & 0xFFFFFFC0;
                                            while ( v137 != 0 )
                                            {
                                              v138 = *(float *)(v136 + v135);
                                              v135 += 4;
                                              if ( *(float *)&v92 >= v138 )
                                                *(float *)&v92 = v138;
                                              if ( v135 == 256 )
                                              {
                                                if ( *(float *)&v92 >= 0.05 && *(float *)(v132 + 40) >= 0.08 )
                                                {
                                                  v140 = (float)(*(float *)&v92 + -0.034) * 0.95;
                                                  v141 = 0.2;
                                                  v142 = M_Method_UnityEngine_Component_GetComponent_GrahamGoreDebris___;
                                                  if ( v140 <= 0.2 )
                                                    v141 = v140;
                                                  if ( v140 >= 0.05 )
                                                    v143 = v141;
                                                  else
                                                    v143 = 0.05;
                                                  *(float *)(v132 + 32) = v143;
                                                  v144 = ((__int64 (__fastcall *)(__int64, __int64))UnityEngine_Component__GetComponent_object_)(
                                                           a1,
                                                           v142);
                                                  STACK[0x5F8] = v144;
                                                  ((void (__fastcall *)(unsigned __int64 *, __int64))unk_2D838E4)(
                                                    &STACK[0x5F8],
                                                    v144);
                                                  v145 = STACK[0x600];
                                                  if ( *(_DWORD *)(*v52 + 228) == 0 )
                                                    ((void (*)(void))unk_2D83AB4)();
                                                  v146 = GrahamVR_GrahamVRGoreInsides__Wall(v145);
                                                  result = GrahamVR_GrahamVRGoreInsides__get_Kit();
                                                  if ( result != 0 )
                                                  {
                                                    v147 = *(_QWORD *)(result + 40);
                                                    ((void (__fastcall *)(_QWORD))unk_2EB189C)(0);
                                                    GrahamVR_GrahamVRGoreInsides___Build_g__Show_24_0(
                                                      StringLiteral_Wall,
                                                      v146,
                                                      v147,
                                                      &STACK[0x5E8],
                                                      &STACK[0x5F0]);
                                                    v148 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGoreInsides_Buf_TypeInfo);
                                                    GrahamVR_GrahamVRGoreInsides_Buf___ctor();
                                                    STACK[0x618] = v148;
                                                    ((void (__fastcall *)(unsigned __int64 *, __int64))unk_2D838E4)(
                                                      &STACK[0x618],
                                                      v148);
                                                    v149 = ((float (__fastcall *)(_QWORD))unk_2EE99E4)(0);
                                                    v150 = STACK[0x600];
                                                    *(float *)&STACK[0x608] = v149;
                                                    LODWORD(STACK[0x60C]) = v151;
                                                    LODWORD(STACK[0x610]) = v152;
                                                    if ( v150 != 0 )
                                                    {
                                                      v555 = *(float *)(v150 + 36);
                                                      v153 = ((float (__fastcall *)(_QWORD))unk_2E9DD4C)(0);
                                                      v553 = v154;
                                                      v554 = v153;
                                                      v552 = v155;
                                                      result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                                                                 M_string___TypeInfo,
                                                                 3);
                                                      if ( result != 0 )
                                                      {
                                                        v156 = result;
                                                        ((void (__fastcall *)(__int64, _QWORD, _QWORD))unk_296A484)(
                                                          result,
                                                          0,
                                                          StringLiteral_Ins_RibA);
                                                        ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(
                                                          v156,
                                                          1,
                                                          StringLiteral_Ins_RibB);
                                                        result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(
                                                                   v156,
                                                                   2,
                                                                   StringLiteral_Ins_RibC);
                                                        v157 = 0.5;
                                                        v158 = 0;
                                                        while ( STACK[0x600] != 0 )
                                                        {
                                                          result = *(_QWORD *)(STACK[0x600] + 48);
                                                          if ( result == 0 )
                                                            break;
                                                          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result
                                                                                                  + 440LL))(
                                                            result,
                                                            *(_QWORD *)(*(_QWORD *)result + 448LL));
                                                          result = STACK[0x600];
                                                          if ( STACK[0x600] == 0 )
                                                            break;
                                                          v160 = v159;
                                                          v161 = *(float *)(result + 28)
                                                               + (float)((float)((float)((float)((float)v158 * -0.135)
                                                                                       + 0.66)
                                                                               + (float)((float)(v160 * 0.04) + -0.02))
                                                                       * *(float *)(result + 40));
                                                          GrahamVR_GrahamVRGoreInsides_Cavity__Span(v161);
                                                          result = STACK[0x600];
                                                          if ( STACK[0x600] == 0 )
                                                            break;
                                                          v162 = (float)((float)(*(float *)&STACK[0x5E0]
                                                                               - *(float *)&STACK[0x5E4])
                                                                       * v157)
                                                               + -0.0272;
                                                          result = GrahamVR_GrahamVRGoreInsides_Cavity__Depth(
                                                                     (float)(*(float *)&STACK[0x5E4]
                                                                           + *(float *)&STACK[0x5E0])
                                                                   * v157,
                                                                     v161);
                                                          if ( v162 >= 0.05 && v163 >= 0.03 )
                                                          {
                                                            if ( STACK[0x600] == 0 )
                                                              goto LABEL_341;
                                                            result = *(_QWORD *)(STACK[0x600] + 48);
                                                            if ( result == 0 )
                                                              goto LABEL_341;
                                                            result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 440LL))(
                                                                       result,
                                                                       *(_QWORD *)(*(_QWORD *)result + 448LL));
                                                            if ( STACK[0x600] == 0 )
                                                              goto LABEL_341;
                                                            result = *(_QWORD *)(STACK[0x600] + 48);
                                                            if ( result == 0 )
                                                              goto LABEL_341;
                                                            v165 = v164;
                                                            v166 = (float)(v165 * 10.0) + -5.0;
                                                            v167 = ((long double (__fastcall *)(__int64, _QWORD))*(_QWORD *)(*(_QWORD *)result + 440LL))(
                                                                     result,
                                                                     *(_QWORD *)(*(_QWORD *)result + 448LL));
                                                            *(float *)&v167 = *(double *)&v167;
                                                            result = ((__int64 (__fastcall *)(_QWORD, float, double, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
                                                                       0,
                                                                       v166 * 0.017453,
                                                                       0.0,
                                                                       (float)((float)(*(float *)&v167 * 8.0) + -4.0)
                                                                     * 0.017453);
                                                            if ( STACK[0x600] == 0 )
                                                              goto LABEL_341;
                                                            result = *(_QWORD *)(STACK[0x600] + 48);
                                                            if ( result == 0 )
                                                              goto LABEL_341;
                                                            v172 = STACK[0x618];
                                                            v173 = v168;
                                                            v174 = v169;
                                                            v175 = v170;
                                                            v176 = v171;
                                                            result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)result + 424LL))(
                                                                       result,
                                                                       3,
                                                                       *(_QWORD *)(*(_QWORD *)result + 432LL));
                                                            if ( (unsigned int)result >= *(_DWORD *)(v156 + 24) )
                                                              goto LABEL_340;
                                                            v177 = *(_QWORD *)(v156 + 8LL * (int)result + 32);
                                                            ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                                                              0,
                                                              v173,
                                                              v174,
                                                              v175,
                                                              v176,
                                                              *(float *)&STACK[0x608],
                                                              *(float *)&STACK[0x60C],
                                                              *(float *)&STACK[0x610]);
                                                            ((void (__fastcall *)(_QWORD, float, float, float, float, float, double, double))UnityEngine_Quaternion__op_Multiply_0)(
                                                              0,
                                                              v173,
                                                              v174,
                                                              v175,
                                                              v176,
                                                              v555,
                                                              0.0,
                                                              0.0);
                                                            ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                                                              0,
                                                              v173,
                                                              v174,
                                                              v175,
                                                              v176,
                                                              v554,
                                                              v553,
                                                              v552);
                                                            v185 = *v52;
                                                            if ( *(_DWORD *)(*v52 + 228) == 0 )
                                                              v185 = ((__int64 (*)(void))unk_2D83AB4)();
                                                            result = GrahamVR_GrahamVRGoreInsides__Basis(
                                                                       v185,
                                                                       v178,
                                                                       v179,
                                                                       v180,
                                                                       v181,
                                                                       v182,
                                                                       v183,
                                                                       v184);
                                                            if ( STACK[0x600] == 0 )
                                                              goto LABEL_341;
                                                            v157 = 0.5;
                                                            result = *(_QWORD *)(STACK[0x600] + 48);
                                                            if ( result == 0 )
                                                              goto LABEL_341;
                                                            result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 440LL))(
                                                                       result,
                                                                       *(_QWORD *)(*(_QWORD *)result + 448LL));
                                                            if ( v172 == 0 )
                                                              goto LABEL_341;
                                                            v187 = v186;
                                                            v188 = GrahamVR_GrahamVRGoreInsides__Stained((float)(v187 * 0.17) + 0.05);
                                                            v189 = *(_OWORD *)&STACK[0x590];
                                                            v190 = *(_OWORD *)&STACK[0x5B0];
                                                            *(_OWORD *)&STACK[0x540] = *(_OWORD *)&STACK[0x580];
                                                            v191 = *(_OWORD *)&STACK[0x5A0];
                                                            *(_OWORD *)&STACK[0x550] = v189;
                                                            *(_OWORD *)&STACK[0x560] = v191;
                                                            *(_OWORD *)&STACK[0x570] = v190;
                                                            result = GrahamVR_GrahamVRGoreInsides_Buf__Add(
                                                                       v172,
                                                                       v177,
                                                                       &STACK[0x540],
                                                                       v188);
                                                          }
                                                          if ( ++v158 == 7 )
                                                          {
                                                            v192 = STACK[0x618];
                                                            v193 = STACK[0x600];
                                                            if ( (v551 & 1) != 0 )
                                                            {
                                                              if ( v193 == 0 )
                                                                goto LABEL_341;
                                                              GrahamVR_GrahamVRGoreInsides_Cavity__P(
                                                                STACK[0x600],
                                                                -0.2,
                                                                0.34,
                                                                0.8);
                                                              ((void (__fastcall *)(_QWORD, double, double, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
                                                                0,
                                                                0.0,
                                                                0.0,
                                                                0.13963);
                                                              if ( *(_DWORD *)(*v52 + 228) == 0 )
                                                                ((void (*)(void))unk_2D83AB4)();
                                                              result = GrahamVR_GrahamVRGoreInsides__Upright(
                                                                         v193,
                                                                         v194,
                                                                         v195,
                                                                         v196,
                                                                         v197,
                                                                         v198,
                                                                         v199,
                                                                         v200);
                                                              if ( v192 == 0 )
                                                                goto LABEL_341;
                                                              v201 = *(_OWORD *)&STACK[0x590];
                                                              v202 = *(_OWORD *)&STACK[0x5A0];
                                                              *(_OWORD *)&STACK[0x500] = *(_OWORD *)&STACK[0x580];
                                                              v203 = *(_OWORD *)&STACK[0x5B0];
                                                              v204 = StringLiteral_Ins_LungB;
                                                              *(_OWORD *)&STACK[0x510] = v201;
                                                              *(_OWORD *)&STACK[0x520] = v202;
                                                              *(_OWORD *)&STACK[0x530] = v203;
                                                              result = GrahamVR_GrahamVRGoreInsides_Buf__Add(
                                                                         v192,
                                                                         v204,
                                                                         &STACK[0x500],
                                                                         855638026);
                                                              v205 = STACK[0x600];
                                                              if ( STACK[0x600] == 0 )
                                                                goto LABEL_341;
                                                              v206 = STACK[0x618];
                                                              GrahamVR_GrahamVRGoreInsides_Cavity__P(
                                                                STACK[0x600],
                                                                -0.5,
                                                                0.0,
                                                                0.55);
                                                              ((void (__fastcall *)(_QWORD, float, double, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
                                                                0,
                                                                0.17453,
                                                                0.0,
                                                                -0.20944);
                                                              result = GrahamVR_GrahamVRGoreInsides__Upright(
                                                                         v205,
                                                                         v207,
                                                                         v208,
                                                                         v209,
                                                                         v210,
                                                                         v211,
                                                                         v212,
                                                                         v213);
                                                              if ( v206 == 0 )
                                                                goto LABEL_341;
                                                              v214 = *(_OWORD *)&STACK[0x4D0];
                                                              v215 = *(_OWORD *)&STACK[0x4E0];
                                                              *(_OWORD *)&STACK[0x480] = *(_OWORD *)&STACK[0x4C0];
                                                              v216 = *(_OWORD *)&STACK[0x4F0];
                                                              v217 = StringLiteral_Ins_VesselsB;
                                                              *(_OWORD *)&STACK[0x490] = v214;
                                                              *(_OWORD *)&STACK[0x4A0] = v215;
                                                              *(_OWORD *)&STACK[0x4B0] = v216;
                                                              result = GrahamVR_GrahamVRGoreInsides_Buf__Add(
                                                                         v206,
                                                                         v217,
                                                                         &STACK[0x480],
                                                                         419430410);
                                                              v218 = STACK[0x600];
                                                              if ( STACK[0x600] == 0 )
                                                                goto LABEL_341;
                                                              v219 = STACK[0x618];
                                                              GrahamVR_GrahamVRGoreInsides_Cavity__P(
                                                                STACK[0x600],
                                                                0.35,
                                                                -0.45,
                                                                0.5);
                                                              ((void (__fastcall *)(_QWORD, double, float, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
                                                                0,
                                                                0.0,
                                                                0.69813,
                                                                0.5236);
                                                              result = GrahamVR_GrahamVRGoreInsides__Upright(
                                                                         v218,
                                                                         v220,
                                                                         v221,
                                                                         v222,
                                                                         v223,
                                                                         v224,
                                                                         v225,
                                                                         v226);
                                                              if ( v219 == 0 )
                                                                goto LABEL_341;
                                                              v227 = *(_OWORD *)&STACK[0x450];
                                                              v228 = *(_OWORD *)&STACK[0x460];
                                                              *(_OWORD *)&STACK[0x400] = *(_OWORD *)&STACK[0x440];
                                                              v229 = *(_OWORD *)&STACK[0x470];
                                                              v230 = StringLiteral_Ins_VesselsA;
                                                              *(_OWORD *)&STACK[0x410] = v227;
                                                              *(_OWORD *)&STACK[0x420] = v228;
                                                              *(_OWORD *)&STACK[0x430] = v229;
                                                              result = GrahamVR_GrahamVRGoreInsides_Buf__Add(
                                                                         v219,
                                                                         v230,
                                                                         &STACK[0x400],
                                                                         637534218);
                                                              v231 = STACK[0x600];
                                                              if ( STACK[0x600] == 0 )
                                                                goto LABEL_341;
                                                              v232 = STACK[0x618];
                                                              GrahamVR_GrahamVRGoreInsides_Cavity__P(
                                                                STACK[0x600],
                                                                0.1,
                                                                -0.3,
                                                                0.75);
                                                              ((void (__fastcall *)(_QWORD, double, double, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
                                                                0,
                                                                0.0,
                                                                0.0,
                                                                3.4907);
                                                              result = GrahamVR_GrahamVRGoreInsides__Upright(
                                                                         v231,
                                                                         v233,
                                                                         v234,
                                                                         v235,
                                                                         v236,
                                                                         v237,
                                                                         v238,
                                                                         v239);
                                                              if ( v232 == 0 )
                                                                goto LABEL_341;
                                                              v240 = *(_OWORD *)&STACK[0x3D0];
                                                              v241 = &STACK[0x380];
                                                              v242 = v232;
                                                              v243 = 855638026;
                                                              *(_OWORD *)&STACK[0x380] = *(_OWORD *)&STACK[0x3C0];
                                                              *(_OWORD *)&STACK[0x390] = v240;
                                                              v244 = *(_OWORD *)&STACK[0x3F0];
                                                              v245 = StringLiteral_Ins_Liver;
                                                              *(_OWORD *)&STACK[0x3A0] = *(_OWORD *)&STACK[0x3E0];
                                                              *(_OWORD *)&STACK[0x3B0] = v244;
                                                            }
                                                            else
                                                            {
                                                              if ( v193 == 0 )
                                                                goto LABEL_341;
                                                              GrahamVR_GrahamVRGoreInsides_Cavity__P(
                                                                STACK[0x600],
                                                                -0.1,
                                                                0.3,
                                                                0.8);
                                                              ((void (__fastcall *)(_QWORD, double, double))UnityEngine_Quaternion__Internal_FromEulerRad)(
                                                                0,
                                                                0.0,
                                                                0.0);
                                                              if ( *(_DWORD *)(*v52 + 228) == 0 )
                                                                ((void (*)(void))unk_2D83AB4)();
                                                              result = GrahamVR_GrahamVRGoreInsides__Upright(
                                                                         v193,
                                                                         v246,
                                                                         v247,
                                                                         v248,
                                                                         v249,
                                                                         v250,
                                                                         v251,
                                                                         v252);
                                                              if ( v192 == 0 )
                                                                goto LABEL_341;
                                                              v253 = *(_OWORD *)&STACK[0x590];
                                                              v254 = *(_OWORD *)&STACK[0x5A0];
                                                              *(_OWORD *)&STACK[0x340] = *(_OWORD *)&STACK[0x580];
                                                              *(_OWORD *)&STACK[0x350] = v253;
                                                              v255 = *(_OWORD *)&STACK[0x5B0];
                                                              v256 = StringLiteral_Ins_LungA;
                                                              *(_OWORD *)&STACK[0x360] = v254;
                                                              *(_OWORD *)&STACK[0x370] = v255;
                                                              result = GrahamVR_GrahamVRGoreInsides_Buf__Add(
                                                                         v192,
                                                                         v256,
                                                                         &STACK[0x340],
                                                                         855638026);
                                                              v257 = STACK[0x600];
                                                              if ( STACK[0x600] == 0 )
                                                                goto LABEL_341;
                                                              v258 = STACK[0x618];
                                                              GrahamVR_GrahamVRGoreInsides_Cavity__P(
                                                                STACK[0x600],
                                                                0.2,
                                                                -0.28,
                                                                0.7);
                                                              ((void (__fastcall *)(_QWORD, double, double, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
                                                                0,
                                                                0.0,
                                                                0.0,
                                                                0.34907);
                                                              result = GrahamVR_GrahamVRGoreInsides__Upright(
                                                                         v257,
                                                                         v259,
                                                                         v260,
                                                                         v261,
                                                                         v262,
                                                                         v263,
                                                                         v264,
                                                                         v265);
                                                              if ( v258 == 0 )
                                                                goto LABEL_341;
                                                              v266 = *(_OWORD *)&STACK[0x4D0];
                                                              v267 = *(_OWORD *)&STACK[0x4E0];
                                                              *(_OWORD *)&STACK[0x300] = *(_OWORD *)&STACK[0x4C0];
                                                              *(_OWORD *)&STACK[0x310] = v266;
                                                              v268 = *(_OWORD *)&STACK[0x4F0];
                                                              v269 = StringLiteral_Ins_Liver;
                                                              *(_OWORD *)&STACK[0x320] = v267;
                                                              *(_OWORD *)&STACK[0x330] = v268;
                                                              result = GrahamVR_GrahamVRGoreInsides_Buf__Add(
                                                                         v258,
                                                                         v269,
                                                                         &STACK[0x300],
                                                                         637534218);
                                                              v270 = STACK[0x600];
                                                              if ( STACK[0x600] == 0 )
                                                                goto LABEL_341;
                                                              v271 = STACK[0x618];
                                                              GrahamVR_GrahamVRGoreInsides_Cavity__P(
                                                                STACK[0x600],
                                                                -0.55,
                                                                0.1,
                                                                0.5);
                                                              ((void (__fastcall *)(_QWORD, double, double, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
                                                                0,
                                                                0.0,
                                                                0.0,
                                                                0.13963);
                                                              result = GrahamVR_GrahamVRGoreInsides__Upright(
                                                                         v270,
                                                                         v272,
                                                                         v273,
                                                                         v274,
                                                                         v275,
                                                                         v276,
                                                                         v277,
                                                                         v278);
                                                              if ( v271 == 0 )
                                                                goto LABEL_341;
                                                              v279 = *(_OWORD *)&STACK[0x450];
                                                              v280 = *(_OWORD *)&STACK[0x460];
                                                              *(_OWORD *)&STACK[0x2C0] = *(_OWORD *)&STACK[0x440];
                                                              *(_OWORD *)&STACK[0x2D0] = v279;
                                                              v281 = *(_OWORD *)&STACK[0x470];
                                                              v282 = StringLiteral_Ins_VesselsA;
                                                              *(_OWORD *)&STACK[0x2E0] = v280;
                                                              *(_OWORD *)&STACK[0x2F0] = v281;
                                                              result = GrahamVR_GrahamVRGoreInsides_Buf__Add(
                                                                         v271,
                                                                         v282,
                                                                         &STACK[0x2C0],
                                                                         419430410);
                                                              v283 = STACK[0x600];
                                                              if ( STACK[0x600] == 0 )
                                                                goto LABEL_341;
                                                              v284 = STACK[0x618];
                                                              GrahamVR_GrahamVRGoreInsides_Cavity__P(
                                                                STACK[0x600],
                                                                0.4,
                                                                -0.5,
                                                                0.45);
                                                              ((void (__fastcall *)(_QWORD, double, float, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
                                                                0,
                                                                0.0,
                                                                -0.5236,
                                                                -0.43633);
                                                              result = GrahamVR_GrahamVRGoreInsides__Upright(
                                                                         v283,
                                                                         v285,
                                                                         v286,
                                                                         v287,
                                                                         v288,
                                                                         v289,
                                                                         v290,
                                                                         v291);
                                                              if ( v284 == 0 )
                                                                goto LABEL_341;
                                                              v292 = *(_OWORD *)&STACK[0x3D0];
                                                              *(_OWORD *)&STACK[0x280] = *(_OWORD *)&STACK[0x3C0];
                                                              *(_OWORD *)&STACK[0x290] = v292;
                                                              v293 = *(_OWORD *)&STACK[0x3F0];
                                                              v294 = StringLiteral_Ins_VesselsB;
                                                              *(_OWORD *)&STACK[0x2A0] = *(_OWORD *)&STACK[0x3E0];
                                                              *(_OWORD *)&STACK[0x2B0] = v293;
                                                              result = GrahamVR_GrahamVRGoreInsides_Buf__Add(
                                                                         v284,
                                                                         v294,
                                                                         &STACK[0x280],
                                                                         637534218);
                                                              v295 = STACK[0x600];
                                                              if ( STACK[0x600] == 0 )
                                                                goto LABEL_341;
                                                              v296 = STACK[0x618];
                                                              GrahamVR_GrahamVRGoreInsides_Cavity__P(
                                                                STACK[0x600],
                                                                -0.25,
                                                                0.56,
                                                                0.3);
                                                              if ( STACK[0x600] == 0 )
                                                                goto LABEL_341;
                                                              v297 = ((long double (__fastcall *)(_QWORD, double, double, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
                                                                       0,
                                                                       0.0,
                                                                       0.0,
                                                                       (float)(*(float *)(STACK[0x600] + 36) * 7.0)
                                                                     * 0.017453);
                                                              v299 = v298;
                                                              v301 = v300;
                                                              v302 = *(float *)&v297;
                                                              v304 = v303;
                                                              v305 = ((long double (__fastcall *)(_QWORD, float, double, double))UnityEngine_Quaternion__Internal_FromEulerRad)(
                                                                       0,
                                                                       -0.10472,
                                                                       0.0,
                                                                       0.0);
                                                              ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))unk_2E9DD90)(
                                                                0,
                                                                v302,
                                                                v299,
                                                                v301,
                                                                v304,
                                                                *(float *)&v305,
                                                                v306,
                                                                v307,
                                                                v308);
                                                              result = GrahamVR_GrahamVRGoreInsides__Upright(
                                                                         v295,
                                                                         v309,
                                                                         v310,
                                                                         v311,
                                                                         v312,
                                                                         v313,
                                                                         v314,
                                                                         v315);
                                                              if ( v296 == 0 )
                                                                goto LABEL_341;
                                                              v316 = *(_OWORD *)&STACK[0x250];
                                                              v241 = &STACK[0x200];
                                                              v242 = v296;
                                                              v243 = 10;
                                                              *(_OWORD *)&STACK[0x200] = *(_OWORD *)&STACK[0x240];
                                                              *(_OWORD *)&STACK[0x210] = v316;
                                                              v317 = *(_OWORD *)&STACK[0x270];
                                                              v245 = StringLiteral_Ins_Trachea;
                                                              *(_OWORD *)&STACK[0x220] = *(_OWORD *)&STACK[0x260];
                                                              *(_OWORD *)&STACK[0x230] = v317;
                                                            }
                                                            GrahamVR_GrahamVRGoreInsides_Buf__Add(
                                                              v242,
                                                              v245,
                                                              v241,
                                                              v243);
                                                            result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                                                                       M_string___TypeInfo,
                                                                       4);
                                                            if ( result != 0 )
                                                            {
                                                              v318 = result;
                                                              ((void (__fastcall *)(__int64, _QWORD, _QWORD))unk_296A484)(
                                                                result,
                                                                0,
                                                                StringLiteral_Ins_SheetA);
                                                              ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(
                                                                v318,
                                                                1,
                                                                StringLiteral_Ins_SheetB);
                                                              ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(
                                                                v318,
                                                                2,
                                                                StringLiteral_Ins_SheetC);
                                                              ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(
                                                                v318,
                                                                3,
                                                                StringLiteral_Ins_SheetD);
                                                              if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
                                                                ((void (*)(void))unk_2D83AB4)();
                                                              result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isMobilePlatform)(0);
                                                              if ( (result & 1) != 0 )
                                                                v319 = 5;
                                                              else
                                                                v319 = 7;
                                                              if ( (result & 1) != 0 )
                                                                v320 = 8;
                                                              else
                                                                v320 = 11;
                                                              v321 = 1.0;
                                                              v557 = v320;
                                                              v322 = 0;
                                                              v323 = 0;
                                                              v324 = v319;
                                                              while ( STACK[0x600] != 0 )
                                                              {
                                                                result = *(_QWORD *)(STACK[0x600] + 48);
                                                                if ( result == 0 )
                                                                  break;
                                                                result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 440LL))(
                                                                           result,
                                                                           *(_QWORD *)(*(_QWORD *)result + 448LL));
                                                                v326 = STACK[0x600];
                                                                v327 = v322 + 3 * (v323 / 3) != 0 ? v321 : -1.0;
                                                                if ( v326 == 0 )
                                                                  break;
                                                                result = *(_QWORD *)(v326 + 48);
                                                                if ( result == 0 )
                                                                  break;
                                                                v328 = v325;
                                                                result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 440LL))(
                                                                           result,
                                                                           *(_QWORD *)(*(_QWORD *)result + 448LL));
                                                                if ( STACK[0x600] == 0 )
                                                                  break;
                                                                result = *(_QWORD *)(STACK[0x600] + 48);
                                                                if ( result == 0 )
                                                                  break;
                                                                v330 = v328;
                                                                v331 = v329;
                                                                v332 = (float)(v330 * 0.78) + -0.1;
                                                                v333 = (float)(v331 * 0.33) + 0.55;
                                                                v334 = (*(double (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 440LL))(
                                                                         result,
                                                                         *(_QWORD *)(*(_QWORD *)result + 448LL));
                                                                GrahamVR_GrahamVRGoreInsides_Cavity__P(
                                                                  v326,
                                                                  v327 * v333,
                                                                  v332,
                                                                  (float)(v334 * 0.4) + 0.1);
                                                                if ( STACK[0x600] == 0 )
                                                                  break;
                                                                result = *(_QWORD *)(STACK[0x600] + 48);
                                                                if ( result == 0 )
                                                                  break;
                                                                result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 440LL))(
                                                                           result,
                                                                           *(_QWORD *)(*(_QWORD *)result + 448LL));
                                                                if ( STACK[0x600] == 0 )
                                                                  break;
                                                                result = *(_QWORD *)(STACK[0x600] + 48);
                                                                if ( result == 0 )
                                                                  break;
                                                                v336 = v335;
                                                                result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 440LL))(
                                                                           result,
                                                                           *(_QWORD *)(*(_QWORD *)result + 448LL));
                                                                v338 = STACK[0x600];
                                                                if ( STACK[0x600] == 0 )
                                                                  break;
                                                                result = *(_QWORD *)(v338 + 48);
                                                                if ( result == 0 )
                                                                  break;
                                                                v339 = v336;
                                                                v340 = v337;
                                                                v341 = *(float *)(v338 + 36);
                                                                v342 = (float)(v339 * 50.0) + -25.0;
                                                                v343 = (float)(v340 * 60.0) + -30.0;
                                                                v344 = ((long double (__fastcall *)(__int64, _QWORD))*(_QWORD *)(*(_QWORD *)result + 440LL))(
                                                                         result,
                                                                         *(_QWORD *)(*(_QWORD *)result + 448LL));
                                                                *(float *)&v344 = *(double *)&v344;
                                                                result = ((__int64 (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
                                                                           0,
                                                                           v342 * 0.017453,
                                                                           (float)(v343
                                                                                 + (float)((float)(v327 * v341) * -25.0))
                                                                         * 0.017453,
                                                                           (float)((float)(*(float *)&v344 * 360.0) + 0.0)
                                                                         * 0.017453);
                                                                if ( STACK[0x600] == 0 )
                                                                  break;
                                                                result = *(_QWORD *)(STACK[0x600] + 48);
                                                                if ( result == 0 )
                                                                  break;
                                                                v345 = STACK[0x618];
                                                                result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)result + 424LL))(
                                                                           result,
                                                                           2,
                                                                           *(_QWORD *)(*(_QWORD *)result + 432LL));
                                                                v346 = STACK[0x600];
                                                                v347 = (__int64 *)&StringLiteral_Ins_StubA;
                                                                if ( (_DWORD)result != 0 )
                                                                  v347 = (__int64 *)&StringLiteral_Ins_StubB;
                                                                if ( v346 == 0 )
                                                                  break;
                                                                result = *(_QWORD *)(v346 + 48);
                                                                if ( result == 0 )
                                                                  break;
                                                                v348 = *v347;
                                                                (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 440LL))(
                                                                  result,
                                                                  *(_QWORD *)(*(_QWORD *)result + 448LL));
                                                                if ( *(_DWORD *)(*v52 + 228) == 0 )
                                                                  ((void (*)(void))unk_2D83AB4)();
                                                                result = GrahamVR_GrahamVRGoreInsides__Upright(
                                                                           v346,
                                                                           v349,
                                                                           v350,
                                                                           v351,
                                                                           v352,
                                                                           v353,
                                                                           v354,
                                                                           v355);
                                                                if ( STACK[0x600] == 0 )
                                                                  break;
                                                                v321 = 1.0;
                                                                result = *(_QWORD *)(STACK[0x600] + 48);
                                                                if ( result == 0 )
                                                                  break;
                                                                result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 440LL))(
                                                                           result,
                                                                           *(_QWORD *)(*(_QWORD *)result + 448LL));
                                                                if ( v345 == 0 )
                                                                  break;
                                                                v357 = v356;
                                                                v358 = (float)(v357 * 0.15) + 0.0;
                                                                if ( v358 <= 1.0 )
                                                                  v359 = v358;
                                                                else
                                                                  v359 = 1.0;
                                                                v360 = v359 * 255.0;
                                                                v361 = *(_OWORD *)&STACK[0x5A0];
                                                                if ( v358 >= 0.0 )
                                                                  v362 = v360;
                                                                else
                                                                  v362 = 0.0;
                                                                v363 = *(_OWORD *)&STACK[0x590];
                                                                v364 = (int)v362;
                                                                a43 = *(_OWORD *)&STACK[0x580];
                                                                a44 = v363;
                                                                v365 = *(_OWORD *)&STACK[0x5B0];
                                                                a45 = v361;
                                                                a46 = v365;
                                                                result = GrahamVR_GrahamVRGoreInsides_Buf__Add(
                                                                           v345,
                                                                           v348,
                                                                           &a43,
                                                                           (v364 << 24) | 0xFF056Eu);
                                                                --v324;
                                                                ++v323;
                                                                --v322;
                                                                if ( v324 == 0 )
                                                                {
                                                                  v366 = 0;
                                                                  while ( STACK[0x600] != 0 )
                                                                  {
                                                                    result = *(_QWORD *)(STACK[0x600] + 48);
                                                                    if ( result == 0 )
                                                                      break;
                                                                    result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)result + 424LL))(
                                                                               result,
                                                                               4,
                                                                               *(_QWORD *)(*(_QWORD *)result + 432LL));
                                                                    if ( (unsigned int)result >= *(_DWORD *)(v318 + 24) )
                                                                      goto LABEL_340;
                                                                    if ( STACK[0x600] == 0 )
                                                                      break;
                                                                    v367 = *(_QWORD **)(STACK[0x600] + 48);
                                                                    if ( v367 == nullptr )
                                                                      break;
                                                                    v368 = *(_QWORD *)(v318 + 8LL * (int)result + 32);
                                                                    result = (__int64)(*(_QWORD *(__fastcall **)(_QWORD *__return_ptr, _QWORD *, _QWORD))(*v367 + 440LL))(
                                                                                        v367,
                                                                                        v367,
                                                                                        *(_QWORD *)(*v367 + 448LL));
                                                                    if ( STACK[0x600] == 0 )
                                                                      break;
                                                                    result = *(_QWORD *)(STACK[0x600] + 48);
                                                                    if ( result == 0 )
                                                                      break;
                                                                    v370 = v369;
                                                                    result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 440LL))(
                                                                               result,
                                                                               *(_QWORD *)(*(_QWORD *)result + 448LL));
                                                                    if ( STACK[0x600] == 0 )
                                                                      break;
                                                                    result = *(_QWORD *)(STACK[0x600] + 48);
                                                                    if ( result == 0 )
                                                                      break;
                                                                    v372 = v371;
                                                                    result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 440LL))(
                                                                               result,
                                                                               *(_QWORD *)(*(_QWORD *)result + 448LL));
                                                                    if ( STACK[0x600] == 0 )
                                                                      break;
                                                                    result = *(_QWORD *)(STACK[0x600] + 48);
                                                                    if ( result == 0 )
                                                                      break;
                                                                    v374 = v373;
                                                                    result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 440LL))(
                                                                               result,
                                                                               *(_QWORD *)(*(_QWORD *)result + 448LL));
                                                                    if ( STACK[0x600] == 0 )
                                                                      break;
                                                                    result = *(_QWORD *)(STACK[0x600] + 48);
                                                                    if ( result == 0 )
                                                                      break;
                                                                    v376 = v375;
                                                                    v377 = (*(double (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 440LL))(
                                                                             result,
                                                                             *(_QWORD *)(*(_QWORD *)result + 448LL));
                                                                    if ( *(_DWORD *)(*v52 + 228) == 0 )
                                                                      ((void (*)(void))unk_2D83AB4)();
                                                                    v378 = v370;
                                                                    v379 = v374;
                                                                    v380 = v376;
                                                                    v381 = v372;
                                                                    v382 = v377;
                                                                    v383 = (float)((float)((float)(v378 + 0.0)
                                                                                         + (float)v366)
                                                                                 / (float)v319)
                                                                         * 3.1416;
                                                                    result = GrahamVR_GrahamVRGoreInsides___Build_g__Petal_24_1(
                                                                               v368,
                                                                               &STACK[0x5F0],
                                                                               v383 + v383,
                                                                               (float)((float)(v381 * 0.06) + 0.05)
                                                                             + 0.034,
                                                                               0.006,
                                                                               (float)(v379 * 18.0) + 4.0,
                                                                               (float)(v380 * 0.5) + 1.0,
                                                                               (float)(v382 * 0.25) + 0.25,
                                                                               0.15);
                                                                    if ( v319 == ++v366 )
                                                                    {
                                                                      v384 = 0;
                                                                      while ( STACK[0x600] != 0 )
                                                                      {
                                                                        result = *(_QWORD *)(STACK[0x600] + 48);
                                                                        if ( result == 0 )
                                                                          break;
                                                                        result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)result + 424LL))(
                                                                                   result,
                                                                                   4,
                                                                                   *(_QWORD *)(*(_QWORD *)result + 432LL));
                                                                        if ( (unsigned int)result >= *(_DWORD *)(v318 + 24) )
                                                                          goto LABEL_340;
                                                                        if ( STACK[0x600] == 0 )
                                                                          break;
                                                                        v385 = *(_QWORD **)(STACK[0x600] + 48);
                                                                        if ( v385 == nullptr )
                                                                          break;
                                                                        v386 = *(_QWORD *)(v318 + 8LL * (int)result + 32);
                                                                        result = (__int64)(*(_QWORD *(__fastcall **)(_QWORD *__return_ptr, _QWORD *, _QWORD))(*v385 + 440LL))(
                                                                                            v385,
                                                                                            v385,
                                                                                            *(_QWORD *)(*v385 + 448LL));
                                                                        if ( STACK[0x600] == 0 )
                                                                          break;
                                                                        result = *(_QWORD *)(STACK[0x600] + 48);
                                                                        if ( result == 0 )
                                                                          break;
                                                                        v388 = v387;
                                                                        result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 440LL))(
                                                                                   result,
                                                                                   *(_QWORD *)(*(_QWORD *)result + 448LL));
                                                                        if ( STACK[0x600] == 0 )
                                                                          break;
                                                                        result = *(_QWORD *)(STACK[0x600] + 48);
                                                                        if ( result == 0 )
                                                                          break;
                                                                        v390 = v389;
                                                                        result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 440LL))(
                                                                                   result,
                                                                                   *(_QWORD *)(*(_QWORD *)result + 448LL));
                                                                        if ( STACK[0x600] == 0 )
                                                                          break;
                                                                        result = *(_QWORD *)(STACK[0x600] + 48);
                                                                        if ( result == 0 )
                                                                          break;
                                                                        v392 = v391;
                                                                        result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 440LL))(
                                                                                   result,
                                                                                   *(_QWORD *)(*(_QWORD *)result + 448LL));
                                                                        if ( STACK[0x600] == 0 )
                                                                          break;
                                                                        result = *(_QWORD *)(STACK[0x600] + 48);
                                                                        if ( result == 0 )
                                                                          break;
                                                                        v394 = v393;
                                                                        v395 = (*(double (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 440LL))(
                                                                                 result,
                                                                                 *(_QWORD *)(*(_QWORD *)result + 448LL));
                                                                        if ( *(_DWORD *)(*v52 + 228) == 0 )
                                                                          ((void (*)(void))unk_2D83AB4)();
                                                                        v396 = v388;
                                                                        v397 = v392;
                                                                        v398 = v394;
                                                                        v399 = v390;
                                                                        v400 = v395;
                                                                        v401 = (float)((float)((float)(v396 + 0.0)
                                                                                             + (float)v384)
                                                                                     / (float)v557)
                                                                             * 3.1416;
                                                                        result = GrahamVR_GrahamVRGoreInsides___Build_g__Petal_24_1(
                                                                                   v386,
                                                                                   &STACK[0x5F0],
                                                                                   v401 + v401,
                                                                                   (float)((float)(v399 * 0.028) + -0.008)
                                                                                 + 0.034,
                                                                                   0.004,
                                                                                   (float)(v397 * 44.0) + 18.0,
                                                                                   (float)(v398 * 0.55) + 0.8,
                                                                                   (float)(v400 * 0.2) + 0.0,
                                                                                   0.35);
                                                                        if ( v557 == ++v384 )
                                                                        {
                                                                          v402 = 0;
                                                                          while ( 1 )
                                                                          {
                                                                            v403 = STACK[0x600];
                                                                            if ( STACK[0x600] == 0 )
                                                                              goto LABEL_341;
                                                                            result = *(_QWORD *)(v403 + 48);
                                                                            if ( result == 0 )
                                                                              goto LABEL_341;
                                                                            result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 440LL))(
                                                                                       result,
                                                                                       *(_QWORD *)(*(_QWORD *)result
                                                                                                 + 448LL));
                                                                            if ( STACK[0x600] == 0 )
                                                                              goto LABEL_341;
                                                                            result = *(_QWORD *)(STACK[0x600] + 48);
                                                                            if ( result == 0 )
                                                                              goto LABEL_341;
                                                                            v405 = v404;
                                                                            result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 440LL))(
                                                                                       result,
                                                                                       *(_QWORD *)(*(_QWORD *)result
                                                                                                 + 448LL));
                                                                            if ( STACK[0x600] == 0 )
                                                                              goto LABEL_341;
                                                                            result = *(_QWORD *)(STACK[0x600] + 48);
                                                                            if ( result == 0 )
                                                                              goto LABEL_341;
                                                                            v407 = v405;
                                                                            v408 = v406;
                                                                            v409 = (float)(v407 * 0.7) + -0.35;
                                                                            v410 = (float)(v408 * 0.16) + -0.08;
                                                                            v411 = (*(double (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 440LL))(
                                                                                     result,
                                                                                     *(_QWORD *)(*(_QWORD *)result
                                                                                               + 448LL));
                                                                            GrahamVR_GrahamVRGoreInsides_Cavity__P(
                                                                              v403,
                                                                              v409,
                                                                              (float)(0.5 - vcvts_n_f32_s32(v402, 1u))
                                                                            + v410,
                                                                              (float)(v411 * 0.3) + 0.25);
                                                                            result = STACK[0x600];
                                                                            if ( STACK[0x600] == 0 )
                                                                              goto LABEL_341;
                                                                            result = GrahamVR_GrahamVRGoreInsides_Cavity__Span(v412);
                                                                            if ( STACK[0x600] == 0 )
                                                                              goto LABEL_341;
                                                                            result = *(_QWORD *)(STACK[0x600] + 48);
                                                                            if ( result == 0 )
                                                                              goto LABEL_341;
                                                                            v413 = ((long double (__fastcall *)(__int64, _QWORD))*(_QWORD *)(*(_QWORD *)result + 440LL))(
                                                                                     result,
                                                                                     *(_QWORD *)(*(_QWORD *)result
                                                                                               + 448LL));
                                                                            *(float *)&v413 = *(double *)&v413;
                                                                            result = ((__int64 (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
                                                                                       0,
                                                                                       (float)(*(float *)&v413 * 360.0)
                                                                                     + 0.0,
                                                                                       *(float *)&STACK[0x608],
                                                                                       *(float *)&STACK[0x60C],
                                                                                       *(float *)&STACK[0x610]);
                                                                            if ( STACK[0x600] == 0 )
                                                                              goto LABEL_341;
                                                                            result = *(_QWORD *)(STACK[0x600] + 48);
                                                                            if ( result == 0 )
                                                                              goto LABEL_341;
                                                                            v418 = v414;
                                                                            v419 = v415;
                                                                            v420 = v416;
                                                                            v421 = v417;
                                                                            result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 440LL))(
                                                                                       result,
                                                                                       *(_QWORD *)(*(_QWORD *)result
                                                                                                 + 448LL));
                                                                            if ( STACK[0x600] == 0 )
                                                                              goto LABEL_341;
                                                                            result = *(_QWORD *)(STACK[0x600] + 48);
                                                                            if ( result == 0 )
                                                                              goto LABEL_341;
                                                                            v423 = v422;
                                                                            v424 = (float)(v423 * 40.0) + -20.0;
                                                                            v425 = ((long double (__fastcall *)(__int64, _QWORD))*(_QWORD *)(*(_QWORD *)result + 440LL))(
                                                                                     result,
                                                                                     *(_QWORD *)(*(_QWORD *)result
                                                                                               + 448LL));
                                                                            *(float *)&v425 = *(double *)&v425;
                                                                            v426 = ((float (__fastcall *)(_QWORD, float, float, double))UnityEngine_Quaternion__Internal_FromEulerRad)(
                                                                                     0,
                                                                                     v424 * 0.017453,
                                                                                     (float)((float)(*(float *)&v425 * 40.0)
                                                                                           + -20.0)
                                                                                   * 0.017453,
                                                                                     0.0);
                                                                            v428 = v427;
                                                                            v430 = v429;
                                                                            v432 = v431;
                                                                            if ( unk_6E343DE == 0 )
                                                                            {
                                                                              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                                                                              unk_6E343DE = 1;
                                                                            }
                                                                            v433 = v418 * v430;
                                                                            v434 = v420 * v430;
                                                                            v435 = (float)(v418 * v428)
                                                                                 + (float)((float)(v421 * v430)
                                                                                         + (float)(v420 * v432));
                                                                            v436 = (float)((float)(v421 * v432)
                                                                                         - (float)(v418 * v426))
                                                                                 - (float)(v419 * v428);
                                                                            v437 = (float)((float)(v419 * v430)
                                                                                         + (float)((float)(v421 * v426)
                                                                                                 + (float)(v418 * v432)))
                                                                                 - (float)(v420 * v428);
                                                                            v438 = (float)((float)(v420 * v426)
                                                                                         + (float)((float)(v421 * v428)
                                                                                                 + (float)(v419 * v432)))
                                                                                 - v433;
                                                                            v439 = v435 - (float)(v419 * v426);
                                                                            v440 = v436 - v434;
                                                                            ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                                                                              0,
                                                                              v437,
                                                                              v438,
                                                                              v439,
                                                                              v436 - v434,
                                                                              *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL)
                                                                                       + 60LL),
                                                                              *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL)
                                                                                       + 64LL),
                                                                              *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL)
                                                                                       + 68LL));
                                                                            ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                                                                              0,
                                                                              v437,
                                                                              v438,
                                                                              v439,
                                                                              v440,
                                                                              *(float *)&STACK[0x608],
                                                                              *(float *)&STACK[0x60C],
                                                                              *(float *)&STACK[0x610]);
                                                                            if ( (v402 & 1) != 0 )
                                                                              v448 = (__int64 *)&StringLiteral_Ins_WebB;
                                                                            else
                                                                              v448 = (__int64 *)&StringLiteral_Ins_WebA;
                                                                            v449 = STACK[0x618];
                                                                            v450 = *v448;
                                                                            if ( unk_6E34639 == 0 )
                                                                            {
                                                                              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                                                                              unk_6E34639 = 1;
                                                                            }
                                                                            v451 = *v52;
                                                                            if ( *(_DWORD *)(*v52 + 228) == 0 )
                                                                              v451 = ((__int64 (*)(void))unk_2D83AB4)();
                                                                            result = GrahamVR_GrahamVRGoreInsides__Basis(
                                                                                       v451,
                                                                                       v441,
                                                                                       v442,
                                                                                       v443,
                                                                                       v444,
                                                                                       v445,
                                                                                       v446,
                                                                                       v447);
                                                                            if ( v449 == 0 )
                                                                              goto LABEL_341;
                                                                            v452 = *(_OWORD *)&STACK[0x590];
                                                                            v453 = *(_OWORD *)&STACK[0x5B0];
                                                                            a39 = *(_OWORD *)&STACK[0x580];
                                                                            a40 = v452;
                                                                            a41 = *(_OWORD *)&STACK[0x5A0];
                                                                            a42 = v453;
                                                                            result = GrahamVR_GrahamVRGoreInsides_Buf__Add(
                                                                                       v449,
                                                                                       v450,
                                                                                       &a39,
                                                                                       201326602);
                                                                            if ( ++v402 == 3 )
                                                                            {
                                                                              v454 = 3;
                                                                              v556.n64_u64[0] = vdup_n_s32(0x3F19999Au).n64_u64[0];
                                                                              while ( STACK[0x600] != 0 )
                                                                              {
                                                                                result = *(_QWORD *)(STACK[0x600] + 48);
                                                                                if ( result == 0 )
                                                                                  break;
                                                                                result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 440LL))(
                                                                                           result,
                                                                                           *(_QWORD *)(*(_QWORD *)result + 448LL));
                                                                                if ( STACK[0x600] == 0 )
                                                                                  break;
                                                                                result = *(_QWORD *)(STACK[0x600] + 48);
                                                                                if ( result == 0 )
                                                                                  break;
                                                                                (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 440LL))(
                                                                                  result,
                                                                                  *(_QWORD *)(*(_QWORD *)result + 448LL));
                                                                                if ( *(_DWORD *)(*v52 + 228) == 0 )
                                                                                  ((void (*)(void))unk_2D83AB4)();
                                                                                v455 = GrahamVR_GrahamVRGoreInsides___Build_g__End_24_3(&STACK[0x5F0]);
                                                                                v457 = v456;
                                                                                v459 = v458;
                                                                                v460 = GrahamVR_GrahamVRGoreInsides___Build_g__End_24_3(&STACK[0x5F0]);
                                                                                v462 = v461;
                                                                                v558 = v463;
                                                                                if ( byte_6E343E2[0] == 0 )
                                                                                {
                                                                                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                                                                                  byte_6E343E2[0] = 1;
                                                                                }
                                                                                result = M_System_Math_TypeInfo;
                                                                                if ( *(_DWORD *)(M_System_Math_TypeInfo
                                                                                               + 228LL) == 0 )
                                                                                  result = ((__int64 (*)(void))unk_2D83AB4)();
                                                                                v464 = v460 - v455;
                                                                                v465 = v462 - v459;
                                                                                v466 = v558 - v457;
                                                                                v467 = sqrtf(
                                                                                         (float)(v465 * v465)
                                                                                       + (float)((float)(v464 * v464)
                                                                                               + (float)(v466 * v466)));
                                                                                if ( v467 >= 0.08 )
                                                                                {
                                                                                  v468 = v464 / v467;
                                                                                  v469 = v466 / v467;
                                                                                  v470 = v465 / v467;
                                                                                  v471.n64_f32[0] = ((float (__fastcall *)(_QWORD))loc_2F0D2A4)(0);
                                                                                  v471.n64_u32[1] = v472;
                                                                                  v474 = (float)(v473 * 0.6)
                                                                                       - *(float *)&STACK[0x610];
                                                                                  STACK[0x5C8] = vsub_f32(
                                                                                                   vmul_f32(v471, v556),
                                                                                                   (float32x2_t)STACK[0x608]).n64_u64[0];
                                                                                  *(float *)&STACK[0x5D0] = v474;
                                                                                  v475 = ((float (__fastcall *)(unsigned __int64 *, _QWORD))unk_2EC4750)(
                                                                                           &STACK[0x5C8],
                                                                                           0);
                                                                                  v478 = (float)(v470 * v477)
                                                                                       + (float)((float)(v468 * v475)
                                                                                               + (float)(v469 * v476));
                                                                                  *(float *)&STACK[0x5C8] = v475 - (float)(v468 * v478);
                                                                                  *(float *)&STACK[0x5CC] = v476 - (float)(v469 * v478);
                                                                                  *(float *)&STACK[0x5D0] = v477 - (float)(v470 * v478);
                                                                                  ((void (__fastcall *)(unsigned __int64 *, _QWORD))unk_2EC4750)(
                                                                                    &STACK[0x5C8],
                                                                                    0);
                                                                                  v486 = *v52;
                                                                                  v487 = STACK[0x618];
                                                                                  if ( *(_DWORD *)(*v52 + 228) == 0 )
                                                                                    v486 = ((__int64 (*)(void))unk_2D83AB4)();
                                                                                  result = GrahamVR_GrahamVRGoreInsides__Basis(
                                                                                             v486,
                                                                                             v479,
                                                                                             v480,
                                                                                             v481,
                                                                                             v482,
                                                                                             v483,
                                                                                             v484,
                                                                                             v485);
                                                                                  if ( v487 == 0 )
                                                                                    goto LABEL_341;
                                                                                  v488 = *(_OWORD *)&STACK[0x590];
                                                                                  v489 = *(_OWORD *)&STACK[0x5B0];
                                                                                  a35 = *(_OWORD *)&STACK[0x580];
                                                                                  a36 = v488;
                                                                                  a37 = *(_OWORD *)&STACK[0x5A0];
                                                                                  a38 = v489;
                                                                                  result = GrahamVR_GrahamVRGoreInsides_Buf__Add(
                                                                                             v487,
                                                                                             StringLiteral_Ins_Strap,
                                                                                             &a35,
                                                                                             201326602);
                                                                                }
                                                                                if ( --v454 == 0 )
                                                                                {
                                                                                  v490 = 3;
                                                                                  while ( 1 )
                                                                                  {
                                                                                    v491 = STACK[0x600];
                                                                                    if ( STACK[0x600] == 0 )
                                                                                      goto LABEL_341;
                                                                                    result = *(_QWORD *)(v491 + 48);
                                                                                    if ( result == 0 )
                                                                                      goto LABEL_341;
                                                                                    v492 = STACK[0x618];
                                                                                    result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 440LL))(
                                                                                               result,
                                                                                               *(_QWORD *)(*(_QWORD *)result + 448LL));
                                                                                    if ( STACK[0x600] == 0 )
                                                                                      goto LABEL_341;
                                                                                    result = *(_QWORD *)(STACK[0x600] + 48);
                                                                                    if ( result == 0 )
                                                                                      goto LABEL_341;
                                                                                    v494 = v493;
                                                                                    v495 = (float)(v494 * 0.2) + 0.7;
                                                                                    v496 = (*(double (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 440LL))(
                                                                                             result,
                                                                                             *(_QWORD *)(*(_QWORD *)result + 448LL));
                                                                                    GrahamVR_GrahamVRGoreInsides_Cavity__P(
                                                                                      v491,
                                                                                      v495,
                                                                                      (float)(v496 * 0.55) + 0.0,
                                                                                      0.05);
                                                                                    if ( STACK[0x600] == 0 )
                                                                                      goto LABEL_341;
                                                                                    result = *(_QWORD *)(STACK[0x600] + 48);
                                                                                    if ( result == 0 )
                                                                                      goto LABEL_341;
                                                                                    result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 440LL))(
                                                                                               result,
                                                                                               *(_QWORD *)(*(_QWORD *)result + 448LL));
                                                                                    if ( STACK[0x600] == 0 )
                                                                                      goto LABEL_341;
                                                                                    result = *(_QWORD *)(STACK[0x600] + 48);
                                                                                    if ( result == 0 )
                                                                                      goto LABEL_341;
                                                                                    result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 440LL))(
                                                                                               result,
                                                                                               *(_QWORD *)(*(_QWORD *)result + 448LL));
                                                                                    if ( STACK[0x600] == 0 )
                                                                                      goto LABEL_341;
                                                                                    result = *(_QWORD *)(STACK[0x600] + 48);
                                                                                    if ( result == 0 )
                                                                                      goto LABEL_341;
                                                                                    v498 = v497;
                                                                                    result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 440LL))(
                                                                                               result,
                                                                                               *(_QWORD *)(*(_QWORD *)result + 448LL));
                                                                                    if ( STACK[0x600] == 0 )
                                                                                      goto LABEL_341;
                                                                                    result = *(_QWORD *)(STACK[0x600] + 48);
                                                                                    if ( result == 0 )
                                                                                      goto LABEL_341;
                                                                                    v500 = v498;
                                                                                    v501 = v499;
                                                                                    v502 = (float)(v500 * 80.0) + -40.0;
                                                                                    v503 = (float)(v501 * 120.0) + -60.0;
                                                                                    v504 = ((long double (__fastcall *)(__int64, _QWORD))*(_QWORD *)(*(_QWORD *)result + 440LL))(
                                                                                             result,
                                                                                             *(_QWORD *)(*(_QWORD *)result + 448LL));
                                                                                    *(float *)&v504 = *(double *)&v504;
                                                                                    ((void (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
                                                                                      0,
                                                                                      v502 * 0.017453,
                                                                                      v503 * 0.017453,
                                                                                      (float)((float)(*(float *)&v504 * 60.0)
                                                                                            + -30.0)
                                                                                    * 0.017453);
                                                                                    if ( *(_DWORD *)(*v52 + 228) == 0 )
                                                                                      ((void (*)(void))unk_2D83AB4)();
                                                                                    result = GrahamVR_GrahamVRGoreInsides__Upright(
                                                                                               v491,
                                                                                               v505,
                                                                                               v506,
                                                                                               v507,
                                                                                               v508,
                                                                                               v509,
                                                                                               v510,
                                                                                               v511);
                                                                                    if ( v492 == 0 )
                                                                                      goto LABEL_341;
                                                                                    v512 = *(_OWORD *)&STACK[0x590];
                                                                                    v513 = *(_OWORD *)&STACK[0x5B0];
                                                                                    a31 = *(_OWORD *)&STACK[0x580];
                                                                                    a32 = v512;
                                                                                    a33 = *(_OWORD *)&STACK[0x5A0];
                                                                                    a34 = v513;
                                                                                    result = GrahamVR_GrahamVRGoreInsides_Buf__Add(
                                                                                               v492,
                                                                                               StringLiteral_Ins_Shard,
                                                                                               &a31,
                                                                                               654247278);
                                                                                    if ( --v490 == 0 )
                                                                                    {
                                                                                      result = STACK[0x618];
                                                                                      if ( STACK[0x618] != 0 )
                                                                                      {
                                                                                        v514 = GrahamVR_GrahamVRGoreInsides_Buf__ToMesh(
                                                                                                 result,
                                                                                                 StringLiteral_Gore_Insides);
                                                                                        if ( *(_DWORD *)(*v52 + 228) == 0 )
                                                                                          ((void (__fastcall *)(__int64))unk_2D83AB4)(*v52);
                                                                                        result = GrahamVR_GrahamVRGoreInsides__get_Kit();
                                                                                        if ( result != 0 )
                                                                                        {
                                                                                          v515 = *(_QWORD *)(result + 32);
                                                                                          ((void (__fastcall *)(_QWORD))unk_2EB189C)(0);
                                                                                          GrahamVR_GrahamVRGoreInsides___Build_g__Show_24_0(
                                                                                            StringLiteral_Pieces,
                                                                                            v514,
                                                                                            v515,
                                                                                            &STACK[0x5E8],
                                                                                            &STACK[0x5F0]);
                                                                                          if ( (v551 & 1) != 0 )
                                                                                          {
                                                                                            v516 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGoreInsides_Buf_TypeInfo);
                                                                                            GrahamVR_GrahamVRGoreInsides_Buf___ctor();
                                                                                            v517 = STACK[0x600];
                                                                                            result = ((__int64 (__fastcall *)(_QWORD))unk_2EB189C)(0);
                                                                                            if ( STACK[0x600] == 0 )
                                                                                              goto LABEL_341;
                                                                                            v518 = ((long double (__fastcall *)(_QWORD, double, double, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
                                                                                                     0,
                                                                                                     0.0,
                                                                                                     0.0,
                                                                                                     (float)(*(float *)(STACK[0x600] + 36) * -18.0) * 0.017453);
                                                                                            v520 = v519;
                                                                                            v521 = *(float *)&v518;
                                                                                            v523 = v522;
                                                                                            v525 = v524;
                                                                                            v526 = ((long double (__fastcall *)(_QWORD, float, float, double))UnityEngine_Quaternion__Internal_FromEulerRad)(
                                                                                                     0,
                                                                                                     -0.17453,
                                                                                                     0.34907,
                                                                                                     0.0);
                                                                                            ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))unk_2E9DD90)(
                                                                                              0,
                                                                                              v521,
                                                                                              v523,
                                                                                              v520,
                                                                                              v525,
                                                                                              *(float *)&v526,
                                                                                              v527,
                                                                                              v528,
                                                                                              v529);
                                                                                            if ( *(_DWORD *)(*v52 + 228) == 0 )
                                                                                              ((void (*)(void))unk_2D83AB4)();
                                                                                            result = GrahamVR_GrahamVRGoreInsides__Upright(v517, v530, v531, v532, v533, v534, v535, v536);
                                                                                            if ( v516 == 0 )
                                                                                              goto LABEL_341;
                                                                                            v537 = *(_OWORD *)&STACK[0x590];
                                                                                            v538 = *(_OWORD *)&STACK[0x5A0];
                                                                                            a27 = *(_OWORD *)&STACK[0x580];
                                                                                            a28 = v537;
                                                                                            v539 = *(_OWORD *)&STACK[0x5B0];
                                                                                            a29 = v538;
                                                                                            a30 = v539;
                                                                                            GrahamVR_GrahamVRGoreInsides_Buf__Add(
                                                                                              v516,
                                                                                              StringLiteral_Ins_Heart,
                                                                                              &a27,
                                                                                              10);
                                                                                            v540 = GrahamVR_GrahamVRGoreInsides_Buf__ToMesh(
                                                                                                     v516,
                                                                                                     StringLiteral_Gore_Heart);
                                                                                            result = GrahamVR_GrahamVRGoreInsides__get_Kit();
                                                                                            if ( result == 0 )
                                                                                              goto LABEL_341;
                                                                                            if ( STACK[0x600] == 0 )
                                                                                              goto LABEL_341;
                                                                                            v541 = *(_QWORD *)(result + 32);
                                                                                            GrahamVR_GrahamVRGoreInsides_Cavity__P(
                                                                                              STACK[0x600],
                                                                                              0.3,
                                                                                              0.16,
                                                                                              0.22);
                                                                                            GrahamVR_GrahamVRGoreInsides___Build_g__Show_24_0(
                                                                                              StringLiteral_Heart,
                                                                                              v540,
                                                                                              v541,
                                                                                              &STACK[0x5C0],
                                                                                              &STACK[0x5F0]);
                                                                                            result = STACK[0x5C0];
                                                                                            if ( STACK[0x5C0] == 0 )
                                                                                              goto LABEL_341;
                                                                                            result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(result, M_Method_UnityEngine_GameObject_AddComponent_GrahamGoreOrgan___);
                                                                                            if ( result == 0 )
                                                                                              goto LABEL_341;
                                                                                            *(_DWORD *)(result + 32) = 1096810496;
                                                                                          }
                                                                                          v542 = *v52;
                                                                                          if ( *(_DWORD *)(*v52 + 228) == 0 )
                                                                                          {
                                                                                            ((void (__fastcall *)(__int64))unk_2D83AB4)(*v52);
                                                                                            v542 = *v52;
                                                                                          }
                                                                                          result = M_GrahamVR_GrahamVRGoreInsides___c_TypeInfo;
                                                                                          v543 = *(_QWORD *)(*(_QWORD *)(v542 + 184) + 24LL);
                                                                                          if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides___c_TypeInfo + 228LL) == 0 )
                                                                                          {
                                                                                            ((void (*)(void))unk_2D83AB4)();
                                                                                            result = M_GrahamVR_GrahamVRGoreInsides___c_TypeInfo;
                                                                                          }
                                                                                          v544 = *(__int64 **)(result + 184);
                                                                                          v545 = v544[1];
                                                                                          if ( v545 == 0 )
                                                                                          {
                                                                                            if ( *(_DWORD *)(result + 228) == 0 )
                                                                                            {
                                                                                              ((void (*)(void))unk_2D83AB4)();
                                                                                              v544 = *(__int64 **)(M_GrahamVR_GrahamVRGoreInsides___c_TypeInfo + 184LL);
                                                                                            }
                                                                                            v546 = *v544;
                                                                                            v545 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Predicate_Transform__TypeInfo);
                                                                                            ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Predicate_object____ctor)(
                                                                                              v545,
                                                                                              v546,
                                                                                              M_Method_GrahamVR_GrahamVRGoreInsides___c__Build_b__24_2__,
                                                                                              0);
                                                                                            v547 = *(_QWORD *)(M_GrahamVR_GrahamVRGoreInsides___c_TypeInfo + 184LL);
                                                                                            *(_QWORD *)(v547 + 8) = v545;
                                                                                            result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v547 + 8, v545);
                                                                                          }
                                                                                          if ( v543 != 0 )
                                                                                          {
                                                                                            ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___RemoveAll)(
                                                                                              v543,
                                                                                              v545,
                                                                                              M_Method_System_Collections_Generic_List_Transform__RemoveAll__);
                                                                                            v548 = *v52;
                                                                                            if ( *(_DWORD *)(*v52 + 228) == 0 )
                                                                                            {
                                                                                              ((void (*)(void))unk_2D83AB4)();
                                                                                              v548 = *v52;
                                                                                            }
                                                                                            result = *(_QWORD *)(*(_QWORD *)(v548 + 184) + 24LL);
                                                                                            if ( result != 0 )
                                                                                            {
                                                                                              ((void (__fastcall *)(__int64, unsigned __int64, _QWORD))unk_296AE3C)(
                                                                                                result,
                                                                                                STACK[0x5F0],
                                                                                                M_Method_System_Collections_Generic_List_Transform__Add__);
                                                                                              result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v550, 0);
                                                                                              if ( result != 0 )
                                                                                              {
                                                                                                ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(
                                                                                                  result,
                                                                                                  0,
                                                                                                  0);
                                                                                                return STACK[0x5F0];
                                                                                              }
                                                                                            }
                                                                                          }
                                                                                        }
                                                                                      }
                                                                                      goto LABEL_341;
                                                                                    }
                                                                                  }
                                                                                }
                                                                              }
                                                                              goto LABEL_341;
                                                                            }
                                                                          }
                                                                        }
                                                                      }
                                                                      goto LABEL_341;
                                                                    }
                                                                  }
                                                                  goto LABEL_341;
                                                                }
                                                              }
                                                            }
                                                            goto LABEL_341;
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  goto LABEL_341;
                                                }
                                                result = STACK[0x5F0];
                                                if ( STACK[0x5F0] == 0 )
                                                  goto LABEL_341;
                                                v139 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(
                                                         result,
                                                         0);
                                                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                                                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                                                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(
                                                  v139,
                                                  0);
                                                return 0;
                                              }
                                            }
                                            goto LABEL_340;
                                          }
                                        }
                                        goto LABEL_341;
                                      }
                                    }
                                    goto LABEL_341;
                                  }
                                  v106 = 0;
                                  while ( v106 < (unsigned int)v105 )
                                  {
                                    v107 = (float32x2_t *)STACK[0x600];
                                    if ( STACK[0x600] == 0 )
                                      goto LABEL_341;
                                    v108 = v52;
                                    *(float32x2_t *)&v93 = vsub_f32(*(float32x2_t *)(v95 + 32 + 8 * v106), v107[3]);
                                    v560 = v93;
                                    *(float *)&v92 = ((float (__fastcall *)(__int64, float))atan2f)(
                                                       result,
                                                       *((float *)&v93 + 1));
                                    v109 = v107[2].n64_u64[0];
                                    *(float *)&v92 = (float)(*(float *)&v92 / 6.2832) - floorf(*(float *)&v92 / 6.2832);
                                    if ( *(float *)&v92 <= 1.0 )
                                      v110 = *(float *)&v92;
                                    else
                                      v110 = 1.0;
                                    v111 = *(float *)&v92 < 0.0;
                                    *(float *)&v92 = (float)(v110 * 64.0) + 0.5;
                                    if ( v111 )
                                      *(float *)&v92 = 0.5;
                                    v112 = (int)*(float *)&v92 & 0x3F;
                                    if ( (int)*(float *)&v92 <= 0 )
                                      v112 = -(-(int)*(float *)&v92 & 0x3F);
                                    v113 = *(float *)&v92 == INFINITY ? 0 : v112;
                                    if ( v109 == 0 )
                                      goto LABEL_341;
                                    if ( v113 >= *(_DWORD *)(v109 + 24) )
                                      break;
                                    v114 = v109 + 4LL * (int)v113;
                                    v116 = *(float *)(v114 + 32);
                                    v115 = (_DWORD *)(v114 + 32);
                                    v117 = v116;
                                    if ( unk_6E345ED == 0 )
                                    {
                                      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                                      unk_6E345ED = 1;
                                    }
                                    result = M_System_Math_TypeInfo;
                                    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                                      result = ((__int64 (*)(void))unk_2D83AB4)();
                                    if ( v113 >= *(_DWORD *)(v109 + 24) )
                                      break;
                                    v92 = v560;
                                    ++v106;
                                    v52 = v108;
                                    *(float32x2_t *)&v92 = vmul_f32(*(float32x2_t *)&v92, *(float32x2_t *)&v92);
                                    *(float *)&v92 = sqrtf(vaddv_f32(*(float32x2_t *)&v92));
                                    if ( v117 > *(float *)&v92 )
                                      *(float *)&v92 = v117;
                                    *v115 = LODWORD(v92);
                                    LODWORD(v105) = *(_DWORD *)(v95 + 24);
                                    if ( (__int64)v106 >= (int)v105 )
                                      goto LABEL_79;
                                  }
                                }
                                else
                                {
                                  v96 = 0;
                                  v97 = 3.4028e38;
                                  v98 = -3.4028e38;
                                  v99 = (float *)(v91 + 40);
                                  v100 = (_DWORD *)(result + 36);
                                  v101 = -3.4028e38;
                                  v102 = 3.4028e38;
                                  while ( v96 < (unsigned int)v94 )
                                  {
                                    v103 = STACK[0x5F0];
                                    result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformPoint)(
                                               a2,
                                               0,
                                               *(v99 - 2),
                                               *(v99 - 1),
                                               *v99);
                                    if ( v103 == 0 )
                                      goto LABEL_341;
                                    result = ((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Transform__InverseTransformPoint)(
                                               v103,
                                               0);
                                    if ( v95 == 0 )
                                      goto LABEL_341;
                                    if ( v96 >= *(unsigned int *)(v95 + 24) )
                                      break;
                                    *(v100 - 1) = LODWORD(v92);
                                    *v100 = LODWORD(v93);
                                    if ( v96 >= *(unsigned int *)(v95 + 24) )
                                      break;
                                    LODWORD(v94) = *(_DWORD *)(v91 + 24);
                                    ++v96;
                                    v99 += 3;
                                    v100 += 2;
                                    if ( v97 >= *(float *)&v92 )
                                      v97 = *(float *)&v92;
                                    if ( v102 >= *(float *)&v93 )
                                      v102 = *(float *)&v93;
                                    if ( v101 <= *(float *)&v92 )
                                      v101 = *(float *)&v92;
                                    if ( v98 <= *(float *)&v93 )
                                      v98 = *(float *)&v93;
                                    if ( (__int64)v96 >= (int)v94 )
                                      goto LABEL_53;
                                  }
                                }
LABEL_340:
                                result = ((__int64 (__fastcall *)(__int64, long double))unk_2D83BE8)(result, v92);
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
LABEL_341:
            v549 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
            return GrahamVR_GrahamVRGoreInsides_Cavity___ctor(v549);
          }
        }
      }
    }
  }
  return result;
}


// ===== GrahamVRGoreInsides.Cavity :: public void .ctor()
// RVA 0x2F1346C-0x2F134D0
void __fastcall GrahamVR_GrahamVRGoreInsides_Cavity___ctor(__int64 a1)
{
  if ( (byte_6E346A5[23] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    byte_6E346A5[23] = 1;
  }
  *(_QWORD *)(a1 + 16) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 64);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 16);
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.GrahamVRGoreInsides :: private static Mesh Wall(GrahamVRGoreInsides.Cavity cv)
// RVA 0x2F134D0-0x2F14250
__int64 __fastcall GrahamVR_GrahamVRGoreInsides__Wall(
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
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20)
{
  __int64 v21; // x0
  __int64 v22; // x9
  __int64 v23; // x8
  __int64 v24; // x9
  int v25; // w28
  int v26; // w29
  __int64 v27; // x19
  __int64 v28; // x20
  __int64 v29; // x21
  __int64 v30; // x22
  __int64 v31; // x0
  double v32; // d0
  __int64 v33; // x0
  double v34; // d8
  __int64 v35; // x0
  double v36; // d0
  float v37; // s0
  float v38; // s1
  float v39; // s12
  unsigned __int64 v40; // x27
  float v41; // s11
  float v42; // s14
  unsigned __int64 v43; // x25
  __int64 v44; // x8
  float v45; // s13
  __int64 v46; // kr00_8
  long double v47; // q0
  float v48; // s8
  float v49; // s0
  float v50; // s9
  _QWORD *v51; // x8
  __int64 v52; // x9
  int v53; // w10
  float v54; // s12
  float v55; // s9
  __int64 v56; // x8
  float v57; // s13
  float v58; // s0
  float v59; // s9
  __int64 v60; // x8
  unsigned int v61; // w9
  float v62; // s0
  float v63; // s1
  float v64; // s2
  float v65; // s2
  float v66; // s0
  unsigned int v67; // w28
  float v68; // s0
  float v69; // s1
  __int64 v70; // x8
  __int64 v71; // x9
  unsigned int v72; // w10
  float v73; // s8
  float v74; // s10
  float *v75; // x8
  __int64 v76; // x8
  __int64 v77; // x9
  __int64 v78; // x10
  __int64 v79; // x8
  __int64 v80; // x9
  __int64 v81; // x10
  float v82; // s0
  float v83; // s1
  __int64 v84; // x8
  float v85; // s1
  __int64 v86; // x8
  __int64 v87; // x10
  float v88; // s2
  float v89; // s0
  unsigned int v90; // w9
  float *v91; // x8
  __int64 v92; // x8
  __int64 v93; // x9
  __int64 v94; // x10
  __int64 v95; // x8
  float v96; // s0
  float v97; // s1
  float v98; // s2
  __int64 v99; // x10
  float v100; // s0
  float v101; // s1
  __int64 v102; // x8
  __int64 v103; // x8
  int v104; // w26
  int v105; // w10
  int v106; // w28
  int v107; // w29
  __int64 v108; // x9
  __int64 v109; // x10
  unsigned int v110; // w23
  __int64 v111; // x10
  int v112; // w27
  unsigned int v113; // w24
  __int64 v114; // x10
  unsigned int v115; // w24
  __int64 v116; // x10
  __int64 v117; // x10
  __int64 v118; // x10
  __int64 v119; // x1
  int v120; // w29
  unsigned int v121; // w23
  __int64 v122; // x8
  __int64 v123; // x9
  __int64 v124; // x10
  __int64 v125; // x1
  __int64 v126; // x10
  __int64 v127; // x1
  __int64 v128; // x10
  __int64 v130; // x23
  __int64 v132; // x0
  __int64 v133; // x1
  __int64 v134; // x2
  __int64 v135; // x3
  __int64 v136; // x4
  int v137; // [xsp+8h] [xbp+8h]
  int v138; // [xsp+Ch] [xbp+Ch]
  __int64 v139; // [xsp+18h] [xbp+18h]
  int v140; // [xsp+24h] [xbp+24h]
  int v141; // [xsp+54h] [xbp+54h]

  if ( (byte_6E346A5[10] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreInsides_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Color32__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3___ctor___1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Color32___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Color32__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector3__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector2__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mesh_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Gore_Wall);
    byte_6E346A5[10] = 1;
  }
  v21 = M_GrahamVR_GrahamVRGoreInsides_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v21 = M_GrahamVR_GrahamVRGoreInsides_TypeInfo;
  }
  v22 = *(_QWORD *)(v21 + 184);
  v23 = *(_QWORD *)(v22 + 32);
  if ( v23 != 0 )
  {
    v24 = *(_QWORD *)(v22 + 48);
    if ( v24 != 0 )
    {
      v25 = *(_DWORD *)(v23 + 24);
      v26 = *(_DWORD *)(v24 + 24);
      v139 = (unsigned int)(v26 + v25);
      v27 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector3__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector3____ctor_0)(
        v27,
        ((v26 + v25) << 6) | 1u,
        M_Method_System_Collections_Generic_List_Vector3___ctor___1);
      v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Color32__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Color32____ctor)(
        v28,
        M_Method_System_Collections_Generic_List_Color32___ctor__);
      v29 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector2__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector2____ctor)(
        v29,
        M_Method_System_Collections_Generic_List_Vector2___ctor__);
      v30 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int____ctor)(
        v30,
        M_Method_System_Collections_Generic_List_int___ctor__);
      if ( a1 != 0 )
      {
        v31 = *(_QWORD *)(a1 + 48);
        if ( v31 != 0 )
        {
          v137 = v26;
          v138 = v25;
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v31 + 440LL))(v31, *(_QWORD *)(*(_QWORD *)v31 + 448LL));
          v33 = *(_QWORD *)(a1 + 48);
          if ( v33 != 0 )
          {
            v34 = v32;
            v35 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v33 + 440LL))(
                    v33,
                    *(_QWORD *)(*(_QWORD *)v33 + 448LL));
            v140 = v139 - 1;
            if ( (int)v139 >= 1 )
            {
              v37 = v36;
              v38 = v34;
              v39 = 4.0;
              v40 = 0;
              v41 = (float)(v37 * 50.0) + 0.0;
              v42 = (float)(v38 * 50.0) + 0.0;
LABEL_12:
              v43 = 0;
              while ( 1 )
              {
                v44 = *(_QWORD *)(a1 + 16);
                if ( v44 == 0 )
                  goto LABEL_134;
                if ( v43 >= *(unsigned int *)(v44 + 24) )
                  goto LABEL_135;
                v45 = *(float *)(v44 + 4 * v43 + 32);
                ((void (__fastcall *)(char *, __int64 *, float))sincosf)(
                  (char *)&a20 + 4,
                  &a20,
                  (float)((float)((float)(int)v43 * 3.1416) + (float)((float)(int)v43 * 3.1416)) * 0.015625);
                v46 = a20;
                v47 = ((long double (__fastcall *)(_QWORD, float, float))UnityEngine_Mathf__PerlinNoise)(
                        0,
                        (float)((float)(int)v40 * 1.7) + (float)(v42 + (float)(*(float *)&a20 * v39)),
                        v41 + (float)(*((float *)&a20 + 1) * v39));
                v48 = *(float *)&v47;
                v49 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Mathf__PerlinNoise)(
                        0,
                        v41 + (float)(*(float *)&v46 * 11.0),
                        (float)((float)(int)v40 * 3.1) + (float)(v42 + (float)(*((float *)&v46 + 1) * 11.0)));
                v35 = M_GrahamVR_GrahamVRGoreInsides_TypeInfo;
                v50 = v49;
                if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
                {
                  ((void (*)(void))unk_2D83AB4)();
                  v35 = M_GrahamVR_GrahamVRGoreInsides_TypeInfo;
                }
                v51 = *(_QWORD **)(v35 + 184);
                v52 = v51[4];
                if ( v52 == 0 )
                  goto LABEL_134;
                v53 = *(_DWORD *)(v35 + 228);
                if ( (__int64)v40 >= *(int *)(v52 + 24) )
                {
                  if ( v53 == 0 )
                  {
                    v35 = ((__int64 (*)(void))unk_2D83AB4)();
                    v51 = *(_QWORD **)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 184LL);
                    v52 = v51[4];
                    if ( v52 == 0 )
                      goto LABEL_134;
                  }
                  v60 = v51[6];
                  if ( v60 == 0 )
                    goto LABEL_134;
                  v61 = v40 - *(_DWORD *)(v52 + 24);
                  if ( v61 >= *(_DWORD *)(v60 + 24) )
                    goto LABEL_135;
                  v57 = (float)(v45 + -0.034) * *(float *)(v60 + 4LL * (int)v61 + 32);
                  v35 = GrahamVR_GrahamVRGoreInsides_Cavity__Depth(
                          *(float *)(a1 + 24) + (float)(*(float *)&v46 * v57),
                          *(float *)(a1 + 28) + (float)(*((float *)&v46 + 1) * v57));
                  v63 = (float)((float)(v62 * 0.5) / *(float *)(a1 + 32)) + 0.1;
                  v64 = 1.0;
                  if ( v63 <= 1.0 )
                    v64 = (float)((float)(v62 * 0.5) / *(float *)(a1 + 32)) + 0.1;
                  v65 = v64 * 255.0;
                  v66 = (float)((float)(v48 + -0.5) * 0.022) - v62;
                  if ( v63 < 0.0 )
                    v65 = 0.0;
                  v59 = (float)((float)(v50 + -0.5) * 0.008) + v66;
                  v67 = ((int)v65 << 24) | 0xA;
                  if ( v27 == 0 )
                    goto LABEL_134;
                  goto LABEL_57;
                }
                if ( v53 == 0 )
                {
                  ((void (*)(void))unk_2D83AB4)();
                  v35 = M_GrahamVR_GrahamVRGoreInsides_TypeInfo;
                  v51 = *(_QWORD **)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 184LL);
                  v52 = v51[4];
                  if ( v52 == 0 )
                    goto LABEL_134;
                }
                if ( v40 >= *(unsigned int *)(v52 + 24) )
                  goto LABEL_135;
                v54 = *(float *)(v52 + 4 * v40 + 32);
                if ( v40 != 0 )
                  v55 = (float)(v50 * 0.6) + 0.7;
                else
                  v55 = 1.0;
                if ( *(_DWORD *)(v35 + 228) == 0 )
                {
                  v35 = ((__int64 (*)(void))unk_2D83AB4)();
                  v51 = *(_QWORD **)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 184LL);
                }
                v56 = v51[5];
                if ( v56 == 0 )
                  goto LABEL_134;
                if ( v40 >= *(unsigned int *)(v56 + 24) )
                  goto LABEL_135;
                v57 = v45 - (float)(v55 * v54);
                v58 = *(float *)(v56 + 4 * v40 + 32);
                if ( (_DWORD)v40 == 1 )
                {
                  v39 = 4.0;
                  v59 = (float)((float)(v48 + -0.5) * 0.014) + v58;
                  if ( v48 <= 0.62 )
                    v67 = -939521898;
                  else
                    v67 = 2013268118;
                  if ( v27 == 0 )
                    goto LABEL_134;
                  goto LABEL_57;
                }
                v39 = 4.0;
                if ( (_DWORD)v40 == 2 )
                  break;
                v59 = v58 + 0.0;
                if ( v40 != 0 )
                  goto LABEL_48;
                v67 = -352319930;
                if ( v27 == 0 )
                  goto LABEL_134;
LABEL_57:
                v68 = *(float *)(a1 + 24);
                v69 = *(float *)(a1 + 28);
                v70 = *(_QWORD *)(v27 + 16);
                v71 = M_Method_System_Collections_Generic_List_Vector3__Add__;
                ++*(_DWORD *)(v27 + 28);
                if ( v70 == 0 )
                  goto LABEL_134;
                v72 = *(_DWORD *)(v27 + 24);
                v73 = v68 + (float)(*(float *)&v46 * v57);
                v74 = (float)(*((float *)&v46 + 1) * v57) + v69;
                if ( v72 >= *(_DWORD *)(v70 + 24) )
                {
                  v35 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))System_Collections_Generic_List_Vector3___AddWithResize)(
                          v27,
                          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v71 + 32) + 192LL) + 112LL),
                          v73,
                          (float)(*((float *)&v46 + 1) * v57) + v69,
                          v59);
                }
                else
                {
                  v75 = (float *)(v70 + 12LL * (int)v72);
                  *(_DWORD *)(v27 + 24) = v72 + 1;
                  v75[8] = v73;
                  v75[9] = v74;
                  v75[10] = v59;
                }
                if ( v28 == 0 )
                  goto LABEL_134;
                v76 = *(_QWORD *)(v28 + 16);
                v77 = M_Method_System_Collections_Generic_List_Color32__Add__;
                ++*(_DWORD *)(v28 + 28);
                if ( v76 == 0 )
                  goto LABEL_134;
                v78 = *(int *)(v28 + 24);
                if ( (unsigned int)v78 >= *(_DWORD *)(v76 + 24) )
                {
                  v35 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Color32___AddWithResize)(
                          v28,
                          v67,
                          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v77 + 32) + 192LL) + 112LL));
                }
                else
                {
                  *(_DWORD *)(v28 + 24) = v78 + 1;
                  *(_DWORD *)(v76 + 4 * v78 + 32) = v67;
                }
                if ( v29 == 0 )
                  goto LABEL_134;
                v79 = *(_QWORD *)(v29 + 16);
                v80 = M_Method_System_Collections_Generic_List_Vector2__Add__;
                ++*(_DWORD *)(v29 + 28);
                if ( v79 == 0 )
                  goto LABEL_134;
                v81 = *(int *)(v29 + 24);
                v82 = v73 * 3.5;
                v83 = (float)((float)(v59 * 0.8) + v74) * 3.5;
                if ( (unsigned int)v81 >= *(_DWORD *)(v79 + 24) )
                {
                  v35 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float))System_Collections_Generic_List_Vector2___AddWithResize)(
                          v29,
                          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v80 + 32) + 192LL) + 112LL),
                          v82,
                          v83);
                }
                else
                {
                  v84 = v79 + 8 * v81;
                  *(_DWORD *)(v29 + 24) = v81 + 1;
                  *(float *)(v84 + 32) = v82;
                  *(float *)(v84 + 36) = v83;
                }
                if ( ++v43 == 64 )
                {
                  if ( ++v40 != v139 )
                    goto LABEL_12;
                  goto LABEL_75;
                }
              }
              v59 = (float)((float)(v48 + -0.5) * 0.014) + v58;
LABEL_48:
              if ( v40 == 2 )
              {
                if ( v48 <= 0.62 )
                  v67 = 2013267300;
                else
                  v67 = 671090020;
                if ( v27 == 0 )
                  goto LABEL_134;
              }
              else
              {
                v67 = 503316490;
                if ( v27 == 0 )
                  goto LABEL_134;
              }
              goto LABEL_57;
            }
            if ( v27 != 0 )
            {
LABEL_75:
              v85 = *(float *)(a1 + 28);
              v86 = *(_QWORD *)(v27 + 16);
              v87 = M_Method_System_Collections_Generic_List_Vector3__Add__;
              v88 = -*(float *)(a1 + 32);
              v89 = *(float *)(a1 + 24);
              ++*(_DWORD *)(v27 + 28);
              if ( v86 != 0 )
              {
                v90 = *(_DWORD *)(v27 + 24);
                if ( v90 >= *(_DWORD *)(v86 + 24) )
                {
                  ((void (__fastcall *)(__int64, _QWORD, float, float, float))System_Collections_Generic_List_Vector3___AddWithResize)(
                    v27,
                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v87 + 32) + 192LL) + 112LL),
                    v89,
                    v85,
                    v88);
                }
                else
                {
                  v91 = (float *)(v86 + 12LL * (int)v90);
                  *(_DWORD *)(v27 + 24) = v90 + 1;
                  v91[8] = v89;
                  v91[9] = v85;
                  v91[10] = v88;
                }
                if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                if ( v28 != 0 )
                {
                  v92 = *(_QWORD *)(v28 + 16);
                  v93 = M_Method_System_Collections_Generic_List_Color32__Add__;
                  ++*(_DWORD *)(v28 + 28);
                  if ( v92 != 0 )
                  {
                    v94 = *(int *)(v28 + 24);
                    if ( (unsigned int)v94 >= *(_DWORD *)(v92 + 24) )
                    {
                      ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_Color32___AddWithResize)(
                        v28,
                        2566914058LL,
                        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v93 + 32) + 192LL) + 112LL));
                    }
                    else
                    {
                      *(_DWORD *)(v28 + 24) = v94 + 1;
                      *(_DWORD *)(v92 + 4 * v94 + 32) = -1728053238;
                    }
                    if ( v29 != 0 )
                    {
                      v95 = *(_QWORD *)(v29 + 16);
                      v96 = *(float *)(a1 + 24);
                      v97 = *(float *)(a1 + 28);
                      v98 = *(float *)(a1 + 32);
                      ++*(_DWORD *)(v29 + 28);
                      if ( v95 != 0 )
                      {
                        v99 = *(int *)(v29 + 24);
                        v100 = v96 * 3.5;
                        v101 = (float)(v97 + (float)(v98 * -0.8)) * 3.5;
                        if ( (unsigned int)v99 >= *(_DWORD *)(v95 + 24) )
                        {
                          ((void (__fastcall *)(__int64, _QWORD, float, float))System_Collections_Generic_List_Vector2___AddWithResize)(
                            v29,
                            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(M_Method_System_Collections_Generic_List_Vector2__Add__
                                                              + 32LL)
                                                  + 192LL)
                                      + 112LL),
                            v100,
                            v101);
                        }
                        else
                        {
                          v102 = v95 + 8 * v99;
                          *(_DWORD *)(v29 + 24) = v99 + 1;
                          *(float *)(v102 + 32) = v100;
                          *(float *)(v102 + 36) = v101;
                        }
                        if ( v140 < 1 )
                        {
                          if ( v30 != 0 )
                          {
LABEL_118:
                            v120 = -64;
                            v121 = *(_DWORD *)(v27 + 24) - 1;
                            v122 = M_Method_System_Collections_Generic_List_int__Add__;
                            while ( 1 )
                            {
                              v123 = *(_QWORD *)(v30 + 16);
                              ++*(_DWORD *)(v30 + 28);
                              if ( v123 == 0 )
                                break;
                              v124 = *(int *)(v30 + 24);
                              v125 = (unsigned int)(((v137 + v138) << 6) + v120);
                              if ( (unsigned int)v124 >= *(_DWORD *)(v123 + 24) )
                              {
                                ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                                  v30,
                                  v125,
                                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v122 + 32) + 192LL) + 112LL));
                                v122 = M_Method_System_Collections_Generic_List_int__Add__;
                                v123 = *(_QWORD *)(v30 + 16);
                              }
                              else
                              {
                                *(_DWORD *)(v30 + 24) = v124 + 1;
                                *(_DWORD *)(v123 + 4 * v124 + 32) = v125;
                              }
                              ++*(_DWORD *)(v30 + 28);
                              if ( v123 == 0 )
                                break;
                              v126 = *(int *)(v30 + 24);
                              v127 = ((_BYTE)v120 + 65) & 0x3F | (unsigned int)(v140 << 6);
                              if ( (unsigned int)v126 >= *(_DWORD *)(v123 + 24) )
                              {
                                ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                                  v30,
                                  v127,
                                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v122 + 32) + 192LL) + 112LL));
                                v123 = *(_QWORD *)(v30 + 16);
                                v122 = M_Method_System_Collections_Generic_List_int__Add__;
                                ++*(_DWORD *)(v30 + 28);
                                if ( v123 == 0 )
                                  break;
                              }
                              else
                              {
                                *(_DWORD *)(v30 + 24) = v126 + 1;
                                *(_DWORD *)(v123 + 4 * v126 + 32) = v127;
                                ++*(_DWORD *)(v30 + 28);
                              }
                              v128 = *(int *)(v30 + 24);
                              if ( (unsigned int)v128 >= *(_DWORD *)(v123 + 24) )
                              {
                                ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                                  v30,
                                  v121,
                                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v122 + 32) + 192LL) + 112LL));
                                v122 = M_Method_System_Collections_Generic_List_int__Add__;
                              }
                              else
                              {
                                *(_DWORD *)(v30 + 24) = v128 + 1;
                                *(_DWORD *)(v123 + 4 * v128 + 32) = v121;
                              }
                              if ( __CFADD__(v120++, 1) )
                              {
                                v130 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Mesh_TypeInfo);
                                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh___ctor)(v130, 0);
                                if ( v130 == 0 )
                                  break;
                                ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(
                                  v130,
                                  StringLiteral_Gore_Wall,
                                  0);
                                ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__SetVertices)(
                                  v130,
                                  v27,
                                  0);
                                ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__SetColors_5)(
                                  v130,
                                  v28,
                                  0);
                                ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_Mesh__SetUVs)(
                                  v130,
                                  0,
                                  v29,
                                  0);
                                ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Mesh__SetTriangles_2)(
                                  v130,
                                  v30,
                                  0,
                                  0);
                                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__RecalculateNormals)(v130, 0);
                                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__RecalculateTangents)(v130, 0);
                                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__RecalculateBounds)(v130, 0);
                                ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__UploadMeshData)(
                                  v130,
                                  1,
                                  0);
                                return v130;
                              }
                            }
                          }
                        }
                        else if ( v30 != 0 )
                        {
                          v103 = M_Method_System_Collections_Generic_List_int__Add__;
                          v104 = 0;
                          v105 = 0;
LABEL_94:
                          v106 = v105 << 6;
                          v107 = 0;
                          v141 = v105;
                          while ( 1 )
                          {
                            v108 = *(_QWORD *)(v30 + 16);
                            ++*(_DWORD *)(v30 + 28);
                            if ( v108 == 0 )
                              break;
                            v109 = *(int *)(v30 + 24);
                            v110 = v104 + v107;
                            if ( (unsigned int)v109 >= *(_DWORD *)(v108 + 24) )
                            {
                              ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                                v30,
                                v110,
                                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v103 + 32) + 192LL) + 112LL));
                              v108 = *(_QWORD *)(v30 + 16);
                              v103 = M_Method_System_Collections_Generic_List_int__Add__;
                              ++*(_DWORD *)(v30 + 28);
                              if ( v108 == 0 )
                                break;
                            }
                            else
                            {
                              *(_DWORD *)(v30 + 24) = v109 + 1;
                              *(_DWORD *)(v108 + 4 * v109 + 32) = v110;
                              ++*(_DWORD *)(v30 + 28);
                            }
                            v111 = *(int *)(v30 + 24);
                            v112 = v107 + 1;
                            v113 = (v107 + 1) & 0x3F | v106;
                            if ( (unsigned int)v111 >= *(_DWORD *)(v108 + 24) )
                            {
                              ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                                v30,
                                v113,
                                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v103 + 32) + 192LL) + 112LL));
                              v108 = *(_QWORD *)(v30 + 16);
                              v103 = M_Method_System_Collections_Generic_List_int__Add__;
                              ++*(_DWORD *)(v30 + 28);
                              if ( v108 == 0 )
                                break;
                            }
                            else
                            {
                              *(_DWORD *)(v30 + 24) = v111 + 1;
                              *(_DWORD *)(v108 + 4 * v111 + 32) = v113;
                              ++*(_DWORD *)(v30 + 28);
                            }
                            v114 = *(int *)(v30 + 24);
                            v115 = v113 + 64;
                            if ( (unsigned int)v114 >= *(_DWORD *)(v108 + 24) )
                            {
                              ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                                v30,
                                v115,
                                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v103 + 32) + 192LL) + 112LL));
                              v108 = *(_QWORD *)(v30 + 16);
                              v103 = M_Method_System_Collections_Generic_List_int__Add__;
                              ++*(_DWORD *)(v30 + 28);
                              if ( v108 == 0 )
                                break;
                            }
                            else
                            {
                              *(_DWORD *)(v30 + 24) = v114 + 1;
                              *(_DWORD *)(v108 + 4 * v114 + 32) = v115;
                              ++*(_DWORD *)(v30 + 28);
                            }
                            v116 = *(int *)(v30 + 24);
                            if ( (unsigned int)v116 >= *(_DWORD *)(v108 + 24) )
                            {
                              ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                                v30,
                                v110,
                                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v103 + 32) + 192LL) + 112LL));
                              v108 = *(_QWORD *)(v30 + 16);
                              v103 = M_Method_System_Collections_Generic_List_int__Add__;
                              ++*(_DWORD *)(v30 + 28);
                              if ( v108 == 0 )
                                break;
                            }
                            else
                            {
                              *(_DWORD *)(v30 + 24) = v116 + 1;
                              *(_DWORD *)(v108 + 4 * v116 + 32) = v110;
                              ++*(_DWORD *)(v30 + 28);
                            }
                            v117 = *(int *)(v30 + 24);
                            if ( (unsigned int)v117 >= *(_DWORD *)(v108 + 24) )
                            {
                              ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                                v30,
                                v115,
                                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v103 + 32) + 192LL) + 112LL));
                              v108 = *(_QWORD *)(v30 + 16);
                              v103 = M_Method_System_Collections_Generic_List_int__Add__;
                              ++*(_DWORD *)(v30 + 28);
                              if ( v108 == 0 )
                                break;
                            }
                            else
                            {
                              *(_DWORD *)(v30 + 24) = v117 + 1;
                              *(_DWORD *)(v108 + 4 * v117 + 32) = v115;
                              ++*(_DWORD *)(v30 + 28);
                            }
                            v118 = *(int *)(v30 + 24);
                            v119 = (unsigned int)(v104 + v107 + 64);
                            if ( (unsigned int)v118 >= *(_DWORD *)(v108 + 24) )
                            {
                              ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                                v30,
                                v119,
                                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v103 + 32) + 192LL) + 112LL));
                              v103 = M_Method_System_Collections_Generic_List_int__Add__;
                            }
                            else
                            {
                              *(_DWORD *)(v30 + 24) = v118 + 1;
                              *(_DWORD *)(v108 + 4 * v118 + 32) = v119;
                            }
                            ++v107;
                            if ( v112 == 64 )
                            {
                              v104 += 64;
                              v105 = v141 + 1;
                              if ( v141 + 1 != v140 )
                                goto LABEL_94;
                              goto LABEL_118;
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
        }
      }
    }
  }
LABEL_134:
  v35 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_135:
  v132 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v35);
  return GrahamVR_GrahamVRGoreInsides___Build_g__Show_24_0(v132, v133, v134, v135, v136);
}


// ===== GrahamVR.GrahamVRGoreInsides :: internal static void <Build>g__Show|24_0(string name, Mesh mesh, Material mat, Vector3 at, out GameObject go, ref GrahamVRGoreInsides.<>c__DisplayClass24_0 )
// RVA 0x2F14250-0x2F144CC
__int64 __fastcall GrahamVR_GrahamVRGoreInsides___Build_g__Show_24_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        _QWORD *a5,
        float a6,
        float a7,
        float a8)
{
  __int64 v16; // x24
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x23
  __int64 v22; // x22
  __int64 v23; // x8
  __int64 v24; // x8
  __int64 v25; // x9
  __int64 v26; // x11
  __int64 v27; // x0
  __int64 v28; // x0

  if ( (byte_6E346A5[14] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamGoreOwnedMesh___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Mesh__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[14] = 1;
  }
  v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v16, a1, 0);
  *a4 = v16;
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a4, v16);
  if ( *a4 != 0 )
  {
    v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(*a4, 0);
    if ( v17 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v17, *a5, 0, 0);
      if ( *a4 != 0 )
      {
        v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(*a4, 0);
        if ( v18 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
            v18,
            0,
            a6,
            a7,
            a8);
          if ( *a4 != 0 )
          {
            v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                    *a4,
                    M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
            if ( v19 != 0 )
            {
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MeshFilter__set_sharedMesh)(v19, a2, 0);
              if ( *a4 != 0 )
              {
                v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                        *a4,
                        M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
                if ( v20 != 0 )
                {
                  v21 = v20;
                  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_sharedMaterial)(v20, a3, 0);
                  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_shadowCastingMode)(v21, 0, 0);
                  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_receiveShadows)(v21, 0, 0);
                  v22 = a5[1];
                  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v22, 0, 0)
                      & 1) != 0 )
                  {
                    v23 = a5[1];
                    if ( v23 != 0 )
                    {
                      v24 = *(_QWORD *)(v23 + 40);
                      if ( v24 != 0 )
                      {
                        v25 = *(_QWORD *)(v24 + 16);
                        ++*(_DWORD *)(v24 + 28);
                        if ( v25 != 0 )
                        {
                          v26 = *(int *)(v24 + 24);
                          if ( (unsigned int)v26 >= *(_DWORD *)(v25 + 24) )
                            JUMPOUT(0x3B01FFC);
                          v27 = v25 + 8 * v26;
                          *(_DWORD *)(v24 + 24) = v26 + 1;
LABEL_21:
                          *(_QWORD *)(v27 + 32) = a2;
                          JUMPOUT(0x2D838E4);
                        }
                      }
                    }
                  }
                  else if ( *a4 != 0 )
                  {
                    v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                            *a4,
                            M_Method_UnityEngine_GameObject_AddComponent_GrahamGoreOwnedMesh___);
                    if ( v27 != 0 )
                      goto LABEL_21;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v28 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGoreInsides_Buf___ctor(v28);
}


// ===== GrahamVRGoreInsides.Buf :: public void .ctor()
// RVA 0x2F144CC-0x2F146C0
void __fastcall GrahamVR_GrahamVRGoreInsides_Buf___ctor(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x20

  if ( (byte_6E346A5[21] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector4___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Color32___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Color32__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector3__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector2__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector4__TypeInfo);
    byte_6E346A5[21] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector3__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector3____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_Vector3___ctor__);
  a1[2] = v2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 2, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector3__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector3____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_Vector3___ctor__);
  a1[3] = v3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 3, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector4__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector4____ctor)(
    v4,
    M_Method_System_Collections_Generic_List_Vector4___ctor__);
  a1[4] = v4;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 4, v4);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector2__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector2____ctor)(
    v5,
    M_Method_System_Collections_Generic_List_Vector2___ctor__);
  a1[5] = v5;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 5, v5);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Color32__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Color32____ctor)(
    v6,
    M_Method_System_Collections_Generic_List_Color32___ctor__);
  a1[6] = v6;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 6, v6);
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int____ctor)(
    v7,
    M_Method_System_Collections_Generic_List_int___ctor__);
  a1[7] = v7;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 7, v7);
  JUMPOUT(0x5238978);
}


// ===== GrahamVRGoreInsides.Cavity :: public float Rand(float a, float b)
// RVA 0x2F146C0-0x2F14704
void __fastcall GrahamVR_GrahamVRGoreInsides_Cavity__Rand(__int64 a1)
{
  __int64 v1; // x0
  float v2; // s0

  v1 = *(_QWORD *)(a1 + 48);
  if ( v1 != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v1 + 440LL))(v1, *(_QWORD *)(*(_QWORD *)v1 + 448LL));
  }
  else
  {
    v2 = ((float (*)(void))unk_2D83BE0)();
    GrahamVR_GrahamVRGoreInsides_Cavity__Span(v2);
  }
}


// ===== GrahamVRGoreInsides.Cavity :: public void Span(float y, out float x0, out float x1)
// RVA 0x2F14704-0x2F1496C
__int64 __fastcall GrahamVR_GrahamVRGoreInsides_Cavity__Span(
        __int64 a1,
        float *a2,
        float *a3,
        float a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13)
{
  float v13; // s9
  unsigned __int64 v17; // x26
  float v18; // s12
  float v19; // s15
  __int64 v20; // x0
  __int64 v21; // x27
  int v22; // w8
  unsigned __int64 v23; // x9
  unsigned __int64 v24; // x25
  float v25; // s11
  float v26; // s10
  float v27; // s8
  __int64 v28; // x26
  float v29; // s13
  __int64 result; // x0
  float v31; // s9
  float v32; // s12
  float v33; // s3
  float v34; // s14
  float v35; // s0
  float v36; // s1
  float *v37; // x8
  float v38; // s0
  float v39; // s2
  float v40; // s3
  float v41; // s0
  float v42; // s1
  float v43; // s2
  bool v44; // nf
  float v45; // s0
  float v46; // s0
  float v47; // s1
  float v48; // s0
  float v49; // s1

  *a2 = 3.4028e38;
  *a3 = -3.4028e38;
  v13 = 3.1416;
  v17 = 0;
  do
  {
    v19 = *(float *)(a1 + 24);
    v18 = *(float *)(a1 + 28);
    v20 = ((__int64 (__fastcall *)(char *, __int64 *, float))sincosf)(
            (char *)&a13 + 4,
            &a13,
            (float)((float)((float)(int)v17 * v13) + (float)((float)(int)v17 * v13)) * 0.015625);
    v21 = *(_QWORD *)(a1 + 16);
    if ( v21 == 0 )
      goto LABEL_27;
    v22 = v17 + 1;
    v23 = *(unsigned int *)(v21 + 24);
    v24 = v17;
    if ( v17 >= v23 || (v22 & 0x3Fu) >= (unsigned int)v23 )
    {
      v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v20);
LABEL_27:
      v48 = ((float (__fastcall *)(__int64))unk_2D83BE0)(v20);
      return GrahamVR_GrahamVRGoreInsides_Cavity__Depth(v48, v49);
    }
    v25 = *(float *)&a13;
    v26 = *(float *)(v21 + 4 * v17 + 32);
    v27 = v13;
    v28 = v22 & 0x3F;
    v29 = v18 + (float)(*((float *)&a13 + 1) * v26);
    result = ((__int64 (__fastcall *)(char *, __int64 *, float))sincosf)(
               (char *)&a12 + 4,
               &a12,
               (float)((float)((float)v22 * v13) + (float)((float)v22 * v13)) * 0.015625);
    v31 = *(float *)(v21 + 4 * v28 + 32);
    v32 = v18 + (float)(*((float *)&a12 + 1) * v31);
    if ( (float)((float)(v29 - a4) * (float)(v32 - a4)) <= 0.0 )
    {
      v33 = *(float *)&a12;
      if ( byte_6E346A5[72] == 0 )
      {
        v34 = *(float *)&a12;
        result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
        v33 = v34;
        byte_6E346A5[72] = 1;
      }
      v35 = fabsf(v29);
      v36 = fabsf(v32);
      v37 = *(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL);
      if ( v35 <= v36 )
        v35 = v36;
      v38 = v35 * 0.000001;
      if ( v38 <= (float)(*v37 * 8.0) )
        v38 = *v37 * 8.0;
      if ( vabds_f32(v32, v29) >= v38 )
      {
        v39 = v33 * v31;
        v40 = 1.0;
        v41 = (float)(a4 - v29) / (float)(v32 - v29);
        v42 = v19 + (float)(v25 * v26);
        v43 = (float)(v19 + v39) - v42;
        if ( v41 <= 1.0 )
          v40 = (float)(a4 - v29) / (float)(v32 - v29);
        v44 = v41 < 0.0;
        v45 = 0.0;
        if ( !v44 )
          v45 = v40;
        v46 = v42 + (float)(v43 * v45);
        v47 = *a2;
        if ( *a2 >= v46 )
          v47 = v46;
        *a2 = v47;
        if ( *a3 > v46 )
          v46 = *a3;
        *a3 = v46;
      }
    }
    v13 = v27;
    v17 = v24 + 1;
  }
  while ( v24 != 63 );
  if ( *a2 > *a3 )
  {
    *a2 = *(float *)(a1 + 24) + -0.05;
    *a3 = *(float *)(a1 + 24) + 0.05;
  }
  return result;
}


// ===== GrahamVRGoreInsides.Cavity :: public float Depth(float x, float y)
// RVA 0x2F1496C-0x2F14A3C
void __fastcall GrahamVR_GrahamVRGoreInsides_Cavity__Depth(float *a1, float a2, float a3)
{
  float v6; // s9
  float v7; // s8
  float v8; // s8
  float v9; // s9

  if ( (byte_6E346A5[22] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E346A5[22] = 1;
  }
  v6 = a2 - a1[6];
  v7 = a3 - a1[7];
  ((void (__fastcall *)(float, float))atan2f)(v7, v6);
  v8 = (float)(GrahamVR_GrahamVRGoreInsides_Cavity__R(a1) - sqrtf((float)(v6 * v6) + (float)(v7 * v7))) + -0.034;
  if ( v8 > 0.0 )
  {
    v9 = a1[8];
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(double))unk_2D83AB4)(0.0);
    ((void (__fastcall *)(double))tanh)((float)((float)(v8 / v9) * 1.3));
  }
}


// ===== GrahamVRGoreInsides.Buf :: public void Add(string name, Matrix4x4 place, Color32 paint)
// RVA 0x2F14A3C-0x2F15220
__n128 __fastcall GrahamVR_GrahamVRGoreInsides_Buf__Add(
        _QWORD *a1,
        __int64 a2,
        __int128 *a3,
        unsigned __int64 a4,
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
        __int128 a16,
        __int128 a17,
        __int128 a18,
        __int128 a19,
        __int128 a20,
        __int128 a21,
        __int128 a22,
        __int128 a23,
        __int128 a24,
        __int128 a25,
        __int128 a26,
        __int128 a27,
        __int128 a28,
        __int128 a29,
        __int128 a30,
        __int128 a31,
        __int128 a32,
        __int128 a33,
        __int128 a34,
        __int128 a35,
        __int128 a36,
        __int128 a37,
        __int128 a38,
        __int128 a39,
        __int128 a40)
{
  int v43; // w8
  __int64 Kit; // x0
  __n128 result; // q0
  long double v46; // q1
  __int64 v47; // x0
  __int64 v48; // x1
  __int64 v49; // x2
  __int64 v50; // x3
  __int64 v51; // x4
  __int64 v52; // x5
  __int64 v53; // x6
  __int64 v54; // x7
  __int64 v55; // x0
  __int128 v56; // q1
  _QWORD *v57; // x20
  __int128 v58; // q0
  int v59; // w8
  _OWORD *v60; // x0
  __int128 v61; // q0
  __int128 v62; // q1
  __int128 v63; // q2
  __int128 v64; // q3
  __int128 v65; // q1
  __int128 v66; // q2
  __int128 v67; // q1
  __int128 v68; // q2
  __int64 v69; // x0
  __int64 v70; // x9
  __int64 v71; // x8
  float v72; // s8
  int v73; // w26
  __int64 v74; // x27
  __int64 v75; // x28
  unsigned __int64 v76; // x29
  __int64 v77; // x21
  unsigned __int64 v78; // x9
  __int64 v79; // x24
  int v80; // s2
  __int64 v81; // x9
  __int64 v82; // x8
  unsigned int v83; // w10
  _DWORD *v84; // x8
  __int64 v85; // x8
  __int64 v86; // x24
  long double v87; // q2
  float v88; // s9
  float v89; // s10
  float v90; // s11
  float v91; // s2
  unsigned __int32 *v92; // x8
  __int64 v93; // x8
  __int64 v94; // x9
  unsigned int v95; // w10
  _DWORD *v96; // x8
  __int64 v97; // x8
  long double v98; // q2
  long double v99; // q3
  float v100; // s9
  float v101; // s10
  float v102; // s11
  float v103; // s2
  unsigned __int32 *v104; // x8
  __int64 v105; // x8
  __int64 v106; // x9
  __int64 v107; // x10
  _DWORD *v108; // x9
  __int64 v109; // x8
  __int64 v110; // x0
  __int64 v111; // x9
  __int64 v112; // x8
  __int64 v113; // x10
  __int64 v114; // x8
  __int64 v115; // x8
  __int64 v116; // x10
  __int64 v117; // x8
  unsigned int v118; // w21
  int v119; // w22
  int v120; // w23
  unsigned int v121; // w9
  __int64 v122; // x9
  int v123; // w11
  __int64 v124; // x12
  __int64 v125; // x9
  int v126; // w11
  __int64 v127; // x12
  __int64 v128; // x9
  int v129; // w11
  __int64 v130; // x12
  __int64 v131; // x0
  float v132; // s0
  float v133; // s1
  float v134; // s2

  STACK[0x298] = a4;
  if ( (byte_6E346A5[19] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreInsides_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Color32__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector4__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__get_Count__);
    byte_6E346A5[19] = 1;
  }
  v43 = *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL);
  a38 = 0u;
  a39 = 0u;
  a40 = 0u;
  *(_OWORD *)&STACK[0x200] = 0u;
  *(_OWORD *)&STACK[0x210] = 0u;
  *(_OWORD *)&STACK[0x220] = 0u;
  *(_OWORD *)&STACK[0x230] = 0u;
  *(_OWORD *)&STACK[0x240] = 0u;
  *(_OWORD *)&STACK[0x250] = 0u;
  *(_OWORD *)&STACK[0x260] = 0u;
  *(_OWORD *)&STACK[0x270] = 0u;
  *(_OWORD *)&STACK[0x280] = 0u;
  if ( v43 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Kit = GrahamVR_GrahamVRGoreInsides__get_Kit();
  if ( Kit == 0 )
    goto LABEL_102;
  v47 = GrahamVR_GrahamVRGoreInsidesKit__Get(Kit, a2);
  v55 = GrahamVR_GrahamVRGoreInsides__Source(v47, v48, v49, v50, v51, v52, v53, v54);
  if ( v55 == 0 )
    return result;
  v56 = a3[1];
  v57 = (_QWORD *)v55;
  a34 = *a3;
  a35 = v56;
  v58 = a3[3];
  v59 = *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL);
  a36 = a3[2];
  a37 = v58;
  if ( v59 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v60 = (_OWORD *)GrahamVR_GrahamVRGoreInsides__get_Kit();
  if ( v60 == nullptr )
    goto LABEL_102;
  v61 = v60[3];
  v62 = v60[4];
  v63 = v60[5];
  v64 = v60[6];
  a22 = a34;
  a23 = a35;
  a18 = v61;
  a19 = v62;
  a20 = v63;
  a21 = v64;
  a24 = a36;
  a25 = a37;
  a30 = v61;
  a31 = v62;
  a32 = v63;
  a33 = v64;
  ((void (__fastcall *)(__int128 *__return_ptr, __int128 *, __int128 *, _QWORD))UnityEngine_Matrix4x4__op_Multiply)(
    &a26,
    &a22,
    &a18,
    0);
  v65 = a27;
  *(_OWORD *)&STACK[0x250] = a26;
  *(_OWORD *)&STACK[0x260] = v65;
  v66 = a29;
  *(_OWORD *)&STACK[0x270] = a28;
  *(_OWORD *)&STACK[0x280] = v66;
  ((void (__fastcall *)(__int128 *__return_ptr, unsigned __int64 *, _QWORD))UnityEngine_Matrix4x4__get_inverse)(
    &a14,
    &STACK[0x250],
    0);
  a38 = a14;
  a39 = a15;
  a40 = a16;
  *(_OWORD *)&STACK[0x200] = a17;
  ((void (__fastcall *)(__int128 *__return_ptr, __int128 *, _QWORD))UnityEngine_Matrix4x4__get_transpose)(&a10, &a38, 0);
  v67 = a11;
  *(_OWORD *)&STACK[0x210] = a10;
  *(_OWORD *)&STACK[0x220] = v67;
  v68 = a13;
  *(_OWORD *)&STACK[0x230] = a12;
  *(_OWORD *)&STACK[0x240] = v68;
  v69 = ((__int64 (__fastcall *)(unsigned __int64 *, _QWORD))UnityEngine_Matrix4x4__get_determinant)(&STACK[0x250], 0);
  v70 = a1[2];
  if ( v70 == 0 )
    goto LABEL_102;
  v71 = v57[2];
  if ( v71 != 0 )
  {
    v72 = result.n128_f32[0];
    v73 = *(_DWORD *)(v70 + 24);
    v74 = 0;
    v75 = 0;
    v76 = 0;
    v77 = 40;
    while ( 1 )
    {
      v78 = *(unsigned int *)(v71 + 24);
      if ( (__int64)v76 >= (int)v78 )
        break;
      if ( v76 >= v78 )
        goto LABEL_104;
      v79 = a1[2];
      v69 = ((__int64 (__fastcall *)(unsigned __int64 *, _QWORD, float, float, float))UnityEngine_Matrix4x4__MultiplyPoint3x4)(
              &STACK[0x250],
              0,
              *(float *)(v71 + v77 - 8),
              *(float *)(v71 + v77 - 4),
              *(float *)(v71 + v77));
      if ( v79 == 0 )
        goto LABEL_102;
      v81 = *(_QWORD *)(v79 + 16);
      v82 = M_Method_System_Collections_Generic_List_Vector3__Add__;
      ++*(_DWORD *)(v79 + 28);
      if ( v81 == 0 )
        goto LABEL_102;
      v83 = *(_DWORD *)(v79 + 24);
      if ( v83 >= *(_DWORD *)(v81 + 24) )
      {
        v69 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector3___AddWithResize)(
                v79,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v82 + 32) + 192LL) + 112LL));
      }
      else
      {
        v84 = (_DWORD *)(v81 + 12LL * (int)v83);
        *(_DWORD *)(v79 + 24) = v83 + 1;
        v84[8] = result.n128_u32[0];
        v84[9] = LODWORD(v46);
        v84[10] = v80;
      }
      v85 = v57[3];
      if ( v85 == 0 )
        goto LABEL_102;
      if ( v76 >= *(unsigned int *)(v85 + 24) )
        goto LABEL_104;
      v86 = a1[3];
      v88 = ((float (__fastcall *)(unsigned __int64 *, _QWORD, float, float, float))UnityEngine_Matrix4x4__MultiplyVector)(
              &STACK[0x210],
              0,
              *(float *)(v85 + v77 - 8),
              *(float *)(v85 + v77 - 4),
              *(float *)(v85 + v77));
      v89 = *(float *)&v46;
      v90 = *(float *)&v87;
      if ( byte_6E3446D[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E3446D[0] = 1;
      }
      v69 = M_System_Math_TypeInfo;
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        v69 = ((__int64 (*)(void))unk_2D83AB4)();
      v91 = sqrtf((float)(v90 * v90) + (float)((float)(v88 * v88) + (float)(v89 * v89)));
      if ( v91 <= 0.00001 )
      {
        if ( byte_6E343DF[0] == 0 )
        {
          v69 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        v92 = *(unsigned __int32 **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        result.n128_u32[0] = *v92;
        LODWORD(v46) = v92[1];
        LODWORD(v87) = v92[2];
      }
      else
      {
        result.n128_f32[0] = v88 / v91;
        *(float *)&v46 = v89 / v91;
        *(float *)&v87 = v90 / v91;
      }
      if ( v86 == 0 )
        goto LABEL_102;
      v93 = *(_QWORD *)(v86 + 16);
      v94 = M_Method_System_Collections_Generic_List_Vector3__Add__;
      ++*(_DWORD *)(v86 + 28);
      if ( v93 == 0 )
        goto LABEL_102;
      v95 = *(_DWORD *)(v86 + 24);
      if ( v95 >= *(_DWORD *)(v93 + 24) )
      {
        v69 = ((__int64 (__fastcall *)(__int64, _QWORD, long double, long double, long double))System_Collections_Generic_List_Vector3___AddWithResize)(
                v86,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v94 + 32) + 192LL) + 112LL),
                *(long double *)&result,
                v46,
                v87);
      }
      else
      {
        v96 = (_DWORD *)(v93 + 12LL * (int)v95);
        *(_DWORD *)(v86 + 24) = v95 + 1;
        v96[8] = result.n128_u32[0];
        v96[9] = LODWORD(v46);
        v96[10] = LODWORD(v87);
      }
      v97 = v57[4];
      if ( v97 == 0 )
        goto LABEL_102;
      if ( v76 >= *(unsigned int *)(v97 + 24) )
        goto LABEL_104;
      v100 = ((float (__fastcall *)(unsigned __int64 *, _QWORD, float, float, float))UnityEngine_Matrix4x4__MultiplyVector)(
               &STACK[0x250],
               0,
               *(float *)(v97 + v75 + 32),
               *(float *)(v97 + v75 + 36),
               *(float *)(v97 + v75 + 40));
      v101 = *(float *)&v46;
      v102 = *(float *)&v98;
      if ( byte_6E3446D[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E3446D[0] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v103 = sqrtf((float)(v102 * v102) + (float)((float)(v100 * v100) + (float)(v101 * v101)));
      if ( v103 <= 0.00001 )
      {
        if ( byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        v104 = *(unsigned __int32 **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        result.n128_u32[0] = *v104;
        LODWORD(v46) = v104[1];
        LODWORD(v98) = v104[2];
      }
      else
      {
        result.n128_f32[0] = v100 / v103;
        *(float *)&v46 = v101 / v103;
        *(float *)&v98 = v102 / v103;
      }
      v69 = a1[4];
      v105 = v57[4];
      if ( v72 >= 0.0 )
      {
        if ( v105 == 0 )
          goto LABEL_102;
        if ( v76 >= *(unsigned int *)(v105 + 24) )
          goto LABEL_104;
        LODWORD(v99) = *(_DWORD *)(v105 + v75 + 44);
      }
      else
      {
        if ( v105 == 0 )
          goto LABEL_102;
        if ( v76 >= *(unsigned int *)(v105 + 24) )
          goto LABEL_104;
        *(float *)&v99 = -*(float *)(v105 + v75 + 44);
      }
      if ( v69 == 0 )
        goto LABEL_102;
      v106 = *(_QWORD *)(v69 + 16);
      ++*(_DWORD *)(v69 + 28);
      if ( v106 == 0 )
        goto LABEL_102;
      v107 = *(int *)(v69 + 24);
      if ( (unsigned int)v107 >= *(_DWORD *)(v106 + 24) )
      {
        v69 = ((__int64 (__fastcall *)(long double, long double, long double, long double))System_Collections_Generic_List_Vector4___AddWithResize)(
                *(long double *)&result,
                v46,
                v98,
                v99);
      }
      else
      {
        v108 = (_DWORD *)(v106 + 16 * v107);
        *(_DWORD *)(v69 + 24) = v107 + 1;
        v108[8] = result.n128_u32[0];
        v108[9] = LODWORD(v46);
        v108[10] = LODWORD(v98);
        v108[11] = LODWORD(v99);
      }
      v109 = v57[5];
      if ( v109 == 0 )
        goto LABEL_102;
      if ( v76 >= *(unsigned int *)(v109 + 24) )
      {
LABEL_104:
        v131 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v69);
        return GrahamVR_GrahamVRGoreInsides_Cavity__P(v131, v132, v133, v134);
      }
      v110 = a1[5];
      if ( v110 != 0 )
      {
        v111 = v109 + v74;
        v112 = *(_QWORD *)(v110 + 16);
        result.n128_u32[0] = *(_DWORD *)(v111 + 32);
        LODWORD(v46) = *(_DWORD *)(v111 + 36);
        ++*(_DWORD *)(v110 + 28);
        if ( v112 != 0 )
        {
          v113 = *(int *)(v110 + 24);
          if ( (unsigned int)v113 >= *(_DWORD *)(v112 + 24) )
          {
            ((void (__fastcall *)(float, float))System_Collections_Generic_List_Vector2___AddWithResize)(
              result.n128_f32[0],
              *(float *)&v46);
          }
          else
          {
            v114 = v112 + 8 * v113;
            *(_DWORD *)(v110 + 24) = v113 + 1;
            *(_DWORD *)(v114 + 32) = result.n128_u32[0];
            *(_DWORD *)(v114 + 36) = LODWORD(v46);
          }
          v69 = a1[6];
          if ( v69 != 0 )
          {
            v115 = *(_QWORD *)(v69 + 16);
            ++*(_DWORD *)(v69 + 28);
            if ( v115 != 0 )
            {
              v116 = *(int *)(v69 + 24);
              if ( (unsigned int)v116 >= *(_DWORD *)(v115 + 24) )
              {
                v69 = ((__int64 (*)(void))System_Collections_Generic_List_Color32___AddWithResize)();
              }
              else
              {
                *(_DWORD *)(v69 + 24) = v116 + 1;
                *(_DWORD *)(v115 + 4 * v116 + 32) = STACK[0x298];
              }
              v71 = v57[2];
              ++v76;
              v77 += 12;
              v75 += 16;
              v74 += 8;
              if ( v71 != 0 )
                continue;
            }
          }
        }
      }
      goto LABEL_102;
    }
    v117 = v57[6];
    if ( v117 == 0 )
      goto LABEL_102;
    v118 = 0;
    if ( v72 >= 0.0 )
      v119 = 1;
    else
      v119 = 2;
    if ( v72 < 0.0 )
      v120 = 1;
    else
      v120 = 2;
    while ( 1 )
    {
      v121 = *(_DWORD *)(v117 + 24);
      if ( (int)v118 >= (int)v121 )
        break;
      if ( v118 >= v121 )
        goto LABEL_104;
      v69 = a1[7];
      if ( v69 == 0 )
        goto LABEL_102;
      v122 = *(_QWORD *)(v69 + 16);
      v123 = *(_DWORD *)(v117 + 4LL * (int)v118 + 32);
      ++*(_DWORD *)(v69 + 28);
      if ( v122 == 0 )
        goto LABEL_102;
      v124 = *(int *)(v69 + 24);
      if ( (unsigned int)v124 >= *(_DWORD *)(v122 + 24) )
      {
        ((void (*)(void))System_Collections_Generic_List_int___AddWithResize)();
        v117 = v57[6];
        if ( v117 == 0 )
          goto LABEL_102;
        v69 = a1[7];
      }
      else
      {
        *(_DWORD *)(v69 + 24) = v124 + 1;
        *(_DWORD *)(v122 + 4 * v124 + 32) = v123 + v73;
      }
      if ( v119 + v118 >= *(_DWORD *)(v117 + 24) )
        goto LABEL_104;
      if ( v69 == 0 )
        goto LABEL_102;
      v125 = *(_QWORD *)(v69 + 16);
      v126 = *(_DWORD *)(v117 + 4LL * (int)(v119 + v118) + 32);
      ++*(_DWORD *)(v69 + 28);
      if ( v125 == 0 )
        goto LABEL_102;
      v127 = *(int *)(v69 + 24);
      if ( (unsigned int)v127 >= *(_DWORD *)(v125 + 24) )
      {
        ((void (*)(void))System_Collections_Generic_List_int___AddWithResize)();
        v117 = v57[6];
        if ( v117 == 0 )
          goto LABEL_102;
        v69 = a1[7];
      }
      else
      {
        *(_DWORD *)(v69 + 24) = v127 + 1;
        *(_DWORD *)(v125 + 4 * v127 + 32) = v126 + v73;
      }
      if ( v120 + v118 >= *(_DWORD *)(v117 + 24) )
        goto LABEL_104;
      if ( v69 != 0 )
      {
        v128 = *(_QWORD *)(v69 + 16);
        v129 = *(_DWORD *)(v117 + 4LL * (int)(v120 + v118) + 32);
        ++*(_DWORD *)(v69 + 28);
        if ( v128 != 0 )
        {
          v130 = *(int *)(v69 + 24);
          if ( (unsigned int)v130 >= *(_DWORD *)(v128 + 24) )
          {
            v69 = ((__int64 (*)(void))System_Collections_Generic_List_int___AddWithResize)();
            v117 = v57[6];
          }
          else
          {
            *(_DWORD *)(v69 + 24) = v130 + 1;
            *(_DWORD *)(v128 + 4 * v130 + 32) = v129 + v73;
          }
          v118 += 3;
          if ( v117 != 0 )
            continue;
        }
      }
      goto LABEL_102;
    }
  }
  else
  {
LABEL_102:
    ((void (__fastcall *)(long double, long double))unk_2D83BE0)(*(long double *)&result, v46);
  }
  return result;
}


// ===== GrahamVRGoreInsides.Cavity :: public Vector3 P(float fx, float fy, float depth)
// RVA 0x2F15220-0x2F152B0
float __fastcall GrahamVR_GrahamVRGoreInsides_Cavity__P(
        float *a1,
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
        __int64 a12)
{
  float v14; // s0
  float v15; // s1
  float v16; // s10
  float v17; // s9

  v14 = a1[10] * a3;
  v15 = a1[7];
  a12 = 0;
  v16 = v15 + v14;
  GrahamVR_GrahamVRGoreInsides_Cavity__Span((__int64)a1, (__int64)&a12 + 4, (__int64)&a12, a6, a7, a8, a9, a10);
  v17 = (float)((float)(*((float *)&a12 + 1) + *(float *)&a12) * 0.5)
      + (float)(a1[9] * (float)((float)((float)(*(float *)&a12 - *((float *)&a12 + 1)) * a2) * 0.5));
  GrahamVR_GrahamVRGoreInsides_Cavity__Depth(a1, v17, v16);
  return v17;
}


// ===== GrahamVR.GrahamVRGoreInsides :: internal static void <Build>g__Petal|24_1(string name, float ang, float inFromEdge, float lift, float tiltDeg, float scale, float shade, float droop, ref GrahamVRGoreInsides.<>c__DisplayClass24_0 )
// RVA 0x2F152B0-0x2F15754
float __fastcall GrahamVR_GrahamVRGoreInsides___Build_g__Petal_24_1(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        double a5,
        float a6,
        double a7,
        float a8,
        float a9,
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
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        __int128 a36,
        __int128 a37,
        __int128 a38,
        __int128 a39,
        __int128 a40,
        __int128 a41,
        __int128 a42,
        __int128 a43)
{
  __int64 v49; // x0
  __int64 v50; // kr00_8
  float v51; // s0
  float *v52; // x0
  float v53; // s0
  __int64 v54; // x1
  __int64 v55; // x2
  __int64 v56; // x3
  __int64 v57; // x4
  __int64 v58; // x5
  __int64 v59; // x6
  __int64 v60; // x7
  int32x2_t v61; // d0
  float v62; // s11
  float32x2_t v63; // d13
  float32x2_t v64; // d8
  float v65; // s12
  float v66; // s11
  float32x2_t v67; // d8
  float32x2_t *v68; // x8
  float v69; // s12
  float32x2_t v70; // d14
  float v71; // s13
  float32x2_t v72; // d12
  unsigned __int64 v73; // d1
  float v74; // s13
  unsigned int v75; // s1
  float v76; // s3
  float32x2_t v77; // d14
  __int64 v78; // x8
  float32x2_t v79; // d0
  unsigned __int64 v80; // d2
  float v81; // s1
  float32x2_t v82; // d9
  float v83; // s8
  float v84; // s8
  float32x2_t v85; // d12
  unsigned __int64 v86; // d1
  __int64 v87; // x20
  __int64 v88; // x0
  __int64 v89; // x4
  __int64 v90; // x5
  __int64 v91; // x6
  __int64 v92; // x7
  float v93; // s0
  float v94; // s0
  float result; // s0
  __int64 v96; // x0
  float v97; // [xsp+4Ch] [xbp+4Ch]

  if ( (byte_6E346A5[15] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreInsides_TypeInfo);
    byte_6E346A5[15] = 1;
  }
  ((void (__fastcall *)(char *, __int64 *, float))sincosf)((char *)&a35 + 4, &a35, a3);
  v49 = *(_QWORD *)(a2 + 16);
  if ( v49 == 0 )
    goto LABEL_35;
  v50 = a35;
  v51 = GrahamVR_GrahamVRGoreInsides_Cavity__R(v49);
  v52 = *(float **)(a2 + 16);
  if ( v52 == nullptr )
    goto LABEL_35;
  v53 = v51 - a4;
  if ( v53 < 0.01 )
    v53 = 0.01;
  GrahamVR_GrahamVRGoreInsides_Cavity__Depth(
    v52,
    (float)(*(float *)&v50 * v53) + v52[6],
    (float)(*((float *)&v50 + 1) * v53) + v52[7]);
  ((void (__fastcall *)(char *, __int64 *, float))sincosf)((char *)&a34 + 4, &a34, a6 * 0.017453);
  v61.n64_u64[0] = HIDWORD(v50);
  v62 = *((float *)&a34 + 1) * *(float *)(a2 + 24);
  v63.n64_u64[0] = vmul_n_f32(*(float32x2_t *)(a2 + 28), *((float *)&a34 + 1)).n64_u64[0];
  v64.n64_u64[0] = vmul_n_f32((float32x2_t)HIDWORD(v50), *(float *)&a34).n64_u64[0];
  v65 = *(float *)&v50 * *(float *)&a34;
  if ( byte_6E3446D[2] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E3446D[2] = 1;
  }
  v66 = v62 - v65;
  v67.n64_u64[0] = vsub_f32(v63, v64).n64_u64[0];
  v68 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v69 = v68[4].n64_f32[1] * a9;
  v70.n64_u64[0] = vmul_n_f32(v68[5], a9).n64_u64[0];
  if ( byte_6E3446D[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E3446D[0] = 1;
  }
  v71 = v66 + v69;
  v72.n64_u64[0] = vadd_f32(v67, v70).n64_u64[0];
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v73 = vmul_f32(v72, v72).n64_u64[0];
  v97 = a8;
  v61.n64_f32[0] = sqrtf(*((float *)&v73 + 1) + (float)((float)(v71 * v71) + *(float *)&v73));
  if ( v61.n64_f32[0] <= 0.00001 )
  {
    v76 = *((float *)&v50 + 1);
    v75 = v50;
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      v76 = *((float *)&v50 + 1);
      v75 = v50;
      byte_6E343DF[0] = 1;
    }
    v78 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v74 = *(float *)v78;
    v77.n64_u64[0] = *(unsigned __int64 *)(v78 + 4);
  }
  else
  {
    v74 = v71 / v61.n64_f32[0];
    v76 = *((float *)&v50 + 1);
    v75 = v50;
    v77.n64_u64[0] = vdiv_f32(v72, vdup_lane_s32(v61, 0)).n64_u64[0];
  }
  v79.n64_u64[0] = v75;
  v80 = vmul_f32((float32x2_t)v75, v77).n64_u64[0];
  v81 = *((float *)&v80 + 1) + (float)(*(float *)&v80 - (float)(v76 * v74));
  v82.n64_u64[0] = vmul_n_f32(v79, v81).n64_u64[0];
  v83 = v76 * v81;
  if ( byte_6E3446D[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E3446D[0] = 1;
  }
  v84 = v74 + v83;
  v85.n64_u64[0] = vsub_f32(v77, v82).n64_u64[0];
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v86 = vmul_f32(v85, v85).n64_u64[0];
  if ( sqrtf(*((float *)&v86 + 1) + (float)((float)(v84 * v84) + *(float *)&v86)) <= 0.00001 && byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v87 = *(_QWORD *)(a2 + 40);
  if ( unk_6E34639 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E34639 = 1;
  }
  v88 = M_GrahamVR_GrahamVRGoreInsides_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
    v88 = ((__int64 (*)(void))unk_2D83AB4)();
  GrahamVR_GrahamVRGoreInsides__Basis(v88, v54, v55, v56, v57, v58, v59, v60);
  if ( v87 != 0 )
  {
    v93 = 1.0;
    if ( v97 <= 1.0 )
      v93 = v97;
    v94 = v93 * 255.0;
    if ( v97 < 0.0 )
      v94 = 0.0;
    a36 = a40;
    a37 = a41;
    a38 = a42;
    a39 = a43;
    GrahamVR_GrahamVRGoreInsides_Buf__Add(v87, a1, (__int64)&a36, ((int)v94 << 24) | 0xAu, v89, v90, v91, v92);
  }
  else
  {
LABEL_35:
    v96 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRGoreInsides___Build_g__End_24_3(v96);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreInsides :: internal static Vector3 <Build>g__End|24_3(float a, ref GrahamVRGoreInsides.<>c__DisplayClass24_0 )
// RVA 0x2F15754-0x2F157DC
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRGoreInsides___Build_g__End_24_3(
        __int64 a1,
        float a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        int a11)
{
  __int64 v12; // x0
  __int64 v15; // x0
  __int64 v16; // x1

  v12 = *(_QWORD *)(a1 + 16);
  if ( v12 != 0 )
  {
    GrahamVR_GrahamVRGoreInsides_Cavity__R(v12);
    if ( *(_QWORD *)(a1 + 16) != 0 )
      return ((__int64 (__fastcall *)(int *, int *, float))sincosf)(&a11 + 1, &a11, a2);
  }
  v15 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGoreInsides_Buf__ToMesh(v15, v16);
}


// ===== GrahamVRGoreInsides.Buf :: public Mesh ToMesh(string name)
// RVA 0x2F157DC-0x2F15910
__int64 __fastcall GrahamVR_GrahamVRGoreInsides_Buf__ToMesh(_QWORD *a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x1
  __int64 v8; // x0
  __int64 v9; // x1
  __int64 v10; // x2
  __int64 v11; // x3
  float v12; // s0
  float v13; // s1
  long double v14; // q2

  if ( (byte_6E346A5[20] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mesh_TypeInfo);
    byte_6E346A5[20] = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Mesh_TypeInfo);
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh___ctor)(v4, 0);
  if ( v4 != 0
    && (v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_name)(v4, a2, 0),
        (v6 = a1[2]) != 0) )
  {
    if ( *(int *)(v6 + 24) >= 65001 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_indexFormat)(v4, 1, 0);
      v6 = a1[2];
    }
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__SetVertices)(v4, v6, 0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Mesh__SetNormals)(v4, a1[3], 0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Mesh__SetTangents)(v4, a1[4], 0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_Mesh__SetUVs)(v4, 0, a1[5], 0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Mesh__SetColors_5)(v4, a1[6], 0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_Mesh__SetTriangles_2)(v4, a1[7], 0, 0);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__RecalculateBounds)(v4, 0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__UploadMeshData)(v4, 1, 0);
    return v4;
  }
  else
  {
    v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
    return GrahamVR_GrahamVRGoreInsides__Stump(v8, v9, v10, v11, v12, v13, v14);
  }
}


// ===== GrahamVR.GrahamVRGoreInsides :: public static Transform Stump(Transform at, float radius, int seed, bool windpipe, float flare = 1)
// RVA 0x2F15910-0x2F17534
__int64 __fastcall GrahamVR_GrahamVRGoreInsides__Stump(
        __int64 a1,
        int a2,
        char a3,
        float a4,
        float a5,
        __int64 a6,
        __int64 a7,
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
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        __int64 a36,
        __int64 a37,
        __int64 a38,
        __int64 a39,
        __int64 a40,
        __int64 a41,
        __int64 a42,
        __int64 a43,
        __int64 a44,
        __int128 a45,
        __int128 a46,
        __int128 a47,
        __int128 a48,
        __int128 a49,
        __int128 a50,
        __int128 a51,
        __int128 a52,
        __int128 a53,
        __int128 a54,
        __int128 a55,
        __int128 a56,
        __int128 a57,
        __int128 a58,
        __int128 a59)
{
  int v63; // w8
  char v64; // w8
  __int64 result; // x0
  __int64 v66; // x22
  _QWORD *Kit; // x0
  __int64 v68; // x1
  long double v69; // q0
  __int64 v70; // x0
  float v71; // s1
  float v72; // s2
  __int64 v73; // x0
  __int64 v74; // x1
  unsigned __int64 v75; // x21
  unsigned __int64 v76; // x21
  float v77; // s9
  float v78; // s1
  float v79; // s10
  float v80; // s2
  float v81; // s11
  float v82; // s1
  float v83; // s2
  __int64 v84; // x20
  __int64 v85; // x21
  __int64 v86; // x22
  __int64 v87; // x24
  float v88; // s0
  int v89; // w29
  int v90; // w26
  float v91; // s14
  long double v92; // q0
  float v93; // s0
  float v94; // s8
  float v95; // s1
  float v96; // s8
  float v97; // s9
  long double v98; // q1
  __int64 v99; // x8
  __int64 v100; // x9
  float v101; // s10
  unsigned int v102; // w10
  __int64 v103; // x8
  __int64 v104; // x9
  __int64 v105; // x8
  unsigned int v106; // w10
  float32x2_t v107; // d0
  float v108; // s2
  float32x2_t *v109; // x8
  __int64 v110; // x8
  __int64 v111; // x9
  float v112; // s0
  float v113; // s1
  __int64 v114; // x10
  __int64 v115; // x8
  float v116; // s0
  float v117; // s10
  float v118; // s8
  float v119; // s9
  float v120; // s0
  float v121; // s1
  float v122; // s1
  __int64 v123; // x8
  __int64 v124; // x10
  __int64 v125; // x11
  __int64 v126; // x1
  __int64 v127; // x8
  __int64 v128; // x0
  float v129; // s8
  float v130; // s1
  __int64 v131; // x8
  __int64 v132; // x9
  float v133; // s1
  __int64 v134; // x10
  float v135; // s1
  __int64 v136; // x8
  __int64 v137; // x8
  __int64 v138; // x9
  __int64 v139; // x10
  long double v140; // q2
  __int64 v141; // x8
  __int64 v142; // x9
  unsigned int v143; // w10
  __int64 v144; // x8
  float *v145; // x9
  __int64 v146; // x8
  float v147; // s1
  __int64 v148; // x9
  __int64 v149; // x10
  __int64 v150; // x8
  __int64 v151; // x8
  __int64 v152; // x9
  __int64 v153; // x10
  int v154; // w19
  int v155; // w26
  __int64 v156; // x8
  int v157; // w29
  __int64 v158; // x9
  int v159; // w25
  __int64 v160; // x10
  unsigned int v161; // w23
  __int64 v162; // x10
  unsigned int v163; // w25
  __int64 v164; // x10
  unsigned int v165; // w25
  __int64 v166; // x10
  __int64 v167; // x10
  __int64 v168; // x10
  unsigned int v169; // w19
  __int64 v170; // x9
  __int64 v171; // x10
  __int64 v172; // x1
  __int64 v173; // x10
  int v174; // w11
  __int64 v175; // x10
  __int64 v176; // x26
  _QWORD *v177; // x20
  float v178; // s0
  float v179; // s8
  float v180; // s1
  float v181; // s2
  float v182; // s9
  float v183; // s10
  float v184; // s11
  float v185; // s0
  float v186; // s12
  float v187; // s0
  __int64 v188; // x4
  __int64 v189; // x5
  __int64 v190; // x6
  __int64 v191; // x7
  __int128 v192; // q1
  __int64 v193; // x1
  __int128 v194; // q0
  int v195; // w21
  __int64 *v196; // x8
  __int64 v197; // x19
  long double v198; // q0
  float v199; // s1
  float v200; // s2
  float v201; // s11
  float v202; // s12
  float v203; // s13
  float v204; // s0
  float v205; // s14
  long double v206; // q0
  __int64 v207; // x4
  __int64 v208; // x5
  __int64 v209; // x6
  __int64 v210; // x7
  __int128 v211; // q1
  __int128 v212; // q2
  int v213; // w22
  double v214; // d8
  float v215; // s0
  float v216; // s8
  long double v217; // q0
  float64x2_t v218; // q1
  float v219; // s12
  float v220; // s1
  float v221; // s13
  float v222; // s2
  float v223; // s14
  float v224; // s3
  float v225; // s15
  __int64 *v226; // x8
  __int64 v227; // x21
  long double v228; // q0
  __int64 v229; // x0
  __int64 v230; // x1
  __int64 v231; // x2
  __int64 v232; // x3
  __int64 v233; // x4
  __int64 v234; // x5
  __int64 v235; // x6
  __int64 v236; // x7
  __int64 v237; // x4
  __int64 v238; // x5
  __int64 v239; // x6
  __int64 v240; // x7
  float v241; // s0
  float v242; // s1
  float v243; // s0
  float v244; // s1
  float v245; // s0
  int v246; // w8
  __int128 v247; // q1
  __int128 v248; // q0
  _QWORD *v249; // x21
  int v250; // w26
  float v251; // s0
  float v252; // s0
  float v253; // s10
  float v254; // s9
  __int64 v255; // x8
  float v256; // s12
  float32x2_t v257; // d13
  double v258; // d11
  float v259; // s0
  float v260; // s0
  float v261; // s1
  float32x2_t v262; // d0
  unsigned __int64 v263; // d3
  int32x2_t v264; // d2
  int v265; // w8
  __int64 v266; // x24
  long double v267; // q0
  __int64 v268; // x0
  __int64 v269; // x1
  __int64 v270; // x2
  __int64 v271; // x3
  __int64 v272; // x4
  __int64 v273; // x5
  __int64 v274; // x6
  __int64 v275; // x7
  __int64 v276; // x4
  __int64 v277; // x5
  __int64 v278; // x6
  __int64 v279; // x7
  float v280; // s0
  float v281; // s1
  float v282; // s0
  float v283; // s1
  float v284; // s0
  int v285; // w8
  __int128 v286; // q1
  __int128 v287; // q0
  __int64 v288; // x19
  __int64 v289; // x19
  __int64 *v290; // x8
  __int64 v291; // x20
  __int64 v292; // x21
  __int64 v293; // x0
  __int64 v294; // x0
  __int64 v295; // x8
  __int64 v296; // x10
  __int64 v297; // x8
  __int64 v298; // x0
  __int64 v299; // [xsp+40h] [xbp+40h]
  int32x2_t v300; // [xsp+68h] [xbp+68h]
  int32x2_t v301; // [xsp+70h] [xbp+70h]
  char v302; // [xsp+7Ch] [xbp+7Ch]
  long double v303; // [xsp+80h] [xbp+80h]
  int32x2_t v304; // [xsp+98h] [xbp+98h]
  float v306; // [xsp+E0h] [xbp+E0h]
  float v307; // [xsp+E0h] [xbp+E0h]
  float v308; // [xsp+F0h] [xbp+F0h]
  unsigned __int64 v309; // [xsp+F0h] [xbp+F0h]
  __int64 v310; // [xsp+F0h] [xbp+F0h]

  if ( (byte_6E346A5[11] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreInsides_Buf_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreInsides_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Color32__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__RemoveAll__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Color32___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Color32__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector3__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector2__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mesh_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_Transform__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Random_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRGoreInsides___c__Stump_b__26_5__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreInsides___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ins_SheetC);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Gore_Stump_Pieces);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Gore_Stump);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Gore_Stump_Insides);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ins_VesselsB);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ins_Liver);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ins_SheetB);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ins_SheetD);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ins_SheetA);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Mound);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Pieces);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ins_VesselsA);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ins_LungA);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ins_Pipe);
    byte_6E346A5[11] = 1;
  }
  v63 = *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL);
  *(_OWORD *)&STACK[0x250] = 0u;
  *(_OWORD *)&STACK[0x260] = 0u;
  if ( v63 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (GrahamVR_GrahamVRGoreInsides__get_Ready() & 1) == 0 )
    return 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v64 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0);
  result = 0;
  if ( a4 >= 0.02 && (v64 & 1) == 0 )
  {
    v66 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
    Kit = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
                      v66,
                      StringLiteral_Gore_Stump_Insides,
                      0);
    if ( v66 == 0 )
      goto LABEL_238;
    v70 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v66, 0);
    STACK[0x268] = v70;
    ((void (__fastcall *)(unsigned __int64 *, __int64))unk_2D838E4)(&STACK[0x268], v70);
    Kit = (_QWORD *)STACK[0x268];
    if ( STACK[0x268] == 0 )
      goto LABEL_238;
    Kit = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(
                      Kit,
                      a1,
                      0,
                      0);
    if ( a1 == 0 )
      goto LABEL_238;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(a1, 0);
    Kit = (_QWORD *)STACK[0x268];
    if ( STACK[0x268] == 0 )
      goto LABEL_238;
    ((void (__fastcall *)(_QWORD *, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
      Kit,
      0,
      1.0 / fmaxf(*(float *)&v69, 0.0001),
      1.0 / fmaxf(v71, 0.0001),
      1.0 / fmaxf(v72, 0.0001));
    v73 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Random_TypeInfo);
    v74 = (unsigned int)(3571 * a2 + 5);
    v75 = v73;
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Random___ctor_0)(v73, v74, 0);
    STACK[0x250] = v75;
    ((void (__fastcall *)(unsigned __int64 *, unsigned __int64))unk_2D838E4)(&STACK[0x250], v75);
    v76 = STACK[0x268];
    *(float *)&STACK[0x258] = a4;
    v77 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a1, 0);
    v79 = v78;
    v81 = v80;
    Kit = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(a1, 0);
    if ( v76 == 0 )
      goto LABEL_238;
    ((void (__fastcall *)(unsigned __int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
      v76,
      0,
      v77 - (float)(*(float *)&v69 * (float)(*(float *)&STACK[0x258] * 0.04)),
      v79 - (float)(v82 * (float)(*(float *)&STACK[0x258] * 0.04)),
      v81 - (float)(v83 * (float)(*(float *)&STACK[0x258] * 0.04)));
    v84 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector3__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector3____ctor)(
      v84,
      M_Method_System_Collections_Generic_List_Vector3___ctor__);
    v85 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Color32__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Color32____ctor)(
      v85,
      M_Method_System_Collections_Generic_List_Color32___ctor__);
    v86 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector2__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector2____ctor)(
      v86,
      M_Method_System_Collections_Generic_List_Vector2___ctor__);
    v87 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int____ctor)(
      v87,
      M_Method_System_Collections_Generic_List_int___ctor__);
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Kit = (_QWORD *)STACK[0x250];
    if ( STACK[0x250] == 0 )
      goto LABEL_238;
    v302 = a3;
    *(double *)&v69 = (*(double (__fastcall **)(_QWORD *, _QWORD))(*Kit + 440LL))(Kit, *(_QWORD *)(*Kit + 448LL));
    *(float *)&v69 = *(double *)&v69;
    Kit = (_QWORD *)STACK[0x250];
    *(float *)&v69 = (float)(*(float *)&v69 * 40.0) + 0.0;
    LODWORD(STACK[0x25C]) = LODWORD(v69);
    if ( Kit == nullptr )
      goto LABEL_238;
    *(float *)&v69 = fminf(a4 / 0.1, 1.35);
    v303 = v69;
    v88 = (*(double (__fastcall **)(_QWORD *, _QWORD))(*Kit + 440LL))(Kit, *(_QWORD *)(*Kit + 448LL));
    v89 = 0;
    v304.n64_u64[0] = vdup_n_s32(0x3F4CCCCDu).n64_u64[0];
    *(float *)&STACK[0x260] = (float)(v88 * 40.0) + 0.0;
    while ( 1 )
    {
      v90 = 0;
      v91 = (float)((float)(v89 - 1) / -7.0) + 1.0;
      do
      {
        v92 = ((long double (__fastcall *)(float))cosf)((float)((float)((float)v90 * 3.1416)
                                                              + (float)((float)v90 * 3.1416)) / 28.0);
        v306 = *(float *)&v92;
        v308 = *(float *)&STACK[0x258];
        v93 = (float)((float)((float)v90 * 3.1416) + (float)((float)v90 * 3.1416)) / 28.0;
        if ( v89 != 0 )
        {
          v94 = ((float (__fastcall *)(float))sinf)(v93);
          if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v95 = v94 * v308;
          v96 = v91 * (float)(v306 * v308);
          v97 = v91 * v95;
          Kit = (_QWORD *)GrahamVR_GrahamVRGoreInsides___Stump_g__Height_26_1(&STACK[0x250], v96, v91 * v95);
          if ( v84 == 0 )
            goto LABEL_238;
          v99 = *(_QWORD *)(v84 + 16);
          v100 = M_Method_System_Collections_Generic_List_Vector3__Add__;
          ++*(_DWORD *)(v84 + 28);
          if ( v99 == 0 )
            goto LABEL_238;
          v101 = *(float *)&v69;
          v102 = *(_DWORD *)(v84 + 24);
          if ( v102 >= *(_DWORD *)(v99 + 24) )
          {
            Kit = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))System_Collections_Generic_List_Vector3___AddWithResize)(
                              v84,
                              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v100 + 32) + 192LL) + 112LL),
                              v96,
                              v97,
                              *(float *)&v69);
          }
          else
          {
            v103 = v99 + 12LL * (int)v102;
            *(_DWORD *)(v84 + 24) = v102 + 1;
            *(float *)(v103 + 32) = v96;
            *(float *)(v103 + 36) = v97;
            *(_DWORD *)(v103 + 40) = LODWORD(v69);
          }
          if ( v86 == 0 )
            goto LABEL_238;
          v110 = *(_QWORD *)(v86 + 16);
          v111 = M_Method_System_Collections_Generic_List_Vector2__Add__;
          ++*(_DWORD *)(v86 + 28);
          if ( v110 == 0 )
            goto LABEL_238;
          v112 = v96 * 5.0;
          v113 = v97 * 5.0;
          v114 = *(int *)(v86 + 24);
          if ( (unsigned int)v114 >= *(_DWORD *)(v110 + 24) )
          {
            ((void (__fastcall *)(__int64, _QWORD, float, float))System_Collections_Generic_List_Vector2___AddWithResize)(
              v86,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v111 + 32) + 192LL) + 112LL),
              v112,
              v113);
          }
          else
          {
            v115 = v110 + 8 * v114;
            *(_DWORD *)(v86 + 24) = v114 + 1;
            *(float *)(v115 + 32) = v112;
            *(float *)(v115 + 36) = v113;
          }
          v116 = *(float *)&STACK[0x258] * 0.12;
          *(float *)&v98 = v97;
          if ( v89 != 1 )
            v116 = 0.0;
          v117 = v101 - v116;
          ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, long double, float))System_Collections_Generic_List_Vector3___set_Item)(
            v84,
            (unsigned int)(*(_DWORD *)(v84 + 24) - 1),
            M_Method_System_Collections_Generic_List_Vector3__set_Item__,
            v96,
            v98,
            v117);
          Kit = (_QWORD *)M_GrahamVR_GrahamVRGoreInsides_TypeInfo;
          *(float *)&v69 = v117 / (float)(*(float *)&STACK[0x258] * -0.5);
          v118 = *(float *)&v69 + 0.55;
          if ( (float)(*(float *)&v69 + 0.55) <= 1.0 )
            v119 = *(float *)&v69 + 0.55;
          else
            v119 = 1.0;
          if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
            Kit = (_QWORD *)((__int64 (*)(void))unk_2D83AB4)();
          v120 = v119 * 0.7;
          if ( v118 < 0.0 )
            v120 = 0.0;
          v121 = v120 <= 1.0 ? v120 : 1.0;
          v122 = v121 * 255.0;
          *(float *)&v69 = v120 >= 0.0 ? v122 : 0.0;
          if ( v85 == 0 )
            goto LABEL_238;
          v123 = *(_QWORD *)(v85 + 16);
          v124 = M_Method_System_Collections_Generic_List_Color32__Add__;
          ++*(_DWORD *)(v85 + 28);
          if ( v123 == 0 )
            goto LABEL_238;
          v125 = *(int *)(v85 + 24);
          v126 = ((int)*(float *)&v69 << 24) | 0xAu;
          if ( (unsigned int)v125 < *(_DWORD *)(v123 + 24) )
          {
            *(_DWORD *)(v85 + 24) = v125 + 1;
            *(_DWORD *)(v123 + 4 * v125 + 32) = v126;
            goto LABEL_72;
          }
          v127 = *(_QWORD *)(v124 + 32);
          v128 = v85;
        }
        else
        {
          Kit = (_QWORD *)((__int64 (__fastcall *)(float))sinf)(v93);
          if ( v84 == 0 )
            goto LABEL_238;
          v104 = *(_QWORD *)(v84 + 16);
          v105 = M_Method_System_Collections_Generic_List_Vector3__Add__;
          ++*(_DWORD *)(v84 + 28);
          if ( v104 == 0 )
            goto LABEL_238;
          v106 = *(_DWORD *)(v84 + 24);
          v107.n64_u64[0] = vmul_n_f32(
                              vmul_f32(vmul_n_f32((float32x2_t)__PAIR64__(LODWORD(v69), LODWORD(v306)), v308), v304),
                              a5).n64_u64[0];
          v108 = v308 * -0.4;
          if ( v106 >= *(_DWORD *)(v104 + 24) )
          {
            ((void (__fastcall *)(__int64, _QWORD, double, float, float))System_Collections_Generic_List_Vector3___AddWithResize)(
              v84,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v105 + 32) + 192LL) + 112LL),
              v107.n64_f64[0],
              v107.n64_f32[1],
              v108);
          }
          else
          {
            v109 = (float32x2_t *)(v104 + 12LL * (int)v106);
            *(_DWORD *)(v84 + 24) = v106 + 1;
            v109[4].n64_u64[0] = v107.n64_u64[0];
            v109[5].n64_f32[0] = v108;
          }
          v129 = ((float (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector3___get_Item)(
                   v84,
                   (unsigned int)(*(_DWORD *)(v84 + 24) - 1),
                   M_Method_System_Collections_Generic_List_Vector3__get_Item__);
          Kit = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector3___get_Item)(
                            v84,
                            (unsigned int)(*(_DWORD *)(v84 + 24) - 1),
                            M_Method_System_Collections_Generic_List_Vector3__get_Item__);
          if ( v86 == 0 )
            goto LABEL_238;
          v131 = *(_QWORD *)(v86 + 16);
          LODWORD(v69) = STACK[0x258];
          v132 = M_Method_System_Collections_Generic_List_Vector2__Add__;
          ++*(_DWORD *)(v86 + 28);
          if ( v131 == 0 )
            goto LABEL_238;
          v133 = v130 - *(float *)&v69;
          *(float *)&v69 = v129 * 5.0;
          v134 = *(int *)(v86 + 24);
          v135 = v133 * 5.0;
          if ( (unsigned int)v134 >= *(_DWORD *)(v131 + 24) )
          {
            ((void (__fastcall *)(__int64, _QWORD, float, float))System_Collections_Generic_List_Vector2___AddWithResize)(
              v86,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v132 + 32) + 192LL) + 112LL),
              *(float *)&v69,
              v135);
          }
          else
          {
            v136 = v131 + 8 * v134;
            *(_DWORD *)(v86 + 24) = v134 + 1;
            *(_DWORD *)(v136 + 32) = LODWORD(v69);
            *(float *)(v136 + 36) = v135;
          }
          Kit = (_QWORD *)M_GrahamVR_GrahamVRGoreInsides_TypeInfo;
          if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
            Kit = (_QWORD *)((__int64 (*)(void))unk_2D83AB4)();
          if ( v85 == 0 )
            goto LABEL_238;
          v137 = *(_QWORD *)(v85 + 16);
          v138 = M_Method_System_Collections_Generic_List_Color32__Add__;
          ++*(_DWORD *)(v85 + 28);
          if ( v137 == 0 )
            goto LABEL_238;
          v139 = *(int *)(v85 + 24);
          if ( (unsigned int)v139 < *(_DWORD *)(v137 + 24) )
          {
            *(_DWORD *)(v85 + 24) = v139 + 1;
            *(_DWORD *)(v137 + 4 * v139 + 32) = -872415222;
            goto LABEL_72;
          }
          v127 = *(_QWORD *)(v138 + 32);
          v128 = v85;
          v126 = 3422552074LL;
        }
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_Color32___AddWithResize)(
          v128,
          v126,
          *(_QWORD *)(*(_QWORD *)(v127 + 192) + 112LL));
LABEL_72:
        ++v90;
      }
      while ( v90 != 28 );
      if ( ++v89 == 8 )
      {
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        Kit = (_QWORD *)GrahamVR_GrahamVRGoreInsides___Stump_g__Height_26_1(&STACK[0x250], 0.0, 0.0);
        v141 = *(_QWORD *)(v84 + 16);
        v142 = M_Method_System_Collections_Generic_List_Vector3__Add__;
        ++*(_DWORD *)(v84 + 28);
        if ( v141 != 0 )
        {
          LODWORD(v140) = LODWORD(v69);
          v143 = *(_DWORD *)(v84 + 24);
          if ( v143 >= *(_DWORD *)(v141 + 24) )
          {
            Kit = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD, double, double, float))System_Collections_Generic_List_Vector3___AddWithResize)(
                              v84,
                              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v142 + 32) + 192LL) + 112LL),
                              0.0,
                              0.0,
                              *(float *)&v69);
          }
          else
          {
            v144 = v141 + 12LL * (int)v143;
            *(_DWORD *)(v84 + 24) = v143 + 1;
            *(_QWORD *)(v144 + 32) = 0;
            *(_DWORD *)(v144 + 40) = LODWORD(v69);
          }
          if ( byte_6E343DF[2] == 0 )
          {
            Kit = (_QWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
            byte_6E343DF[2] = 1;
          }
          v145 = *(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL);
          v146 = *(_QWORD *)(v86 + 16);
          *(float *)&v69 = *v145;
          v147 = v145[1];
          v148 = M_Method_System_Collections_Generic_List_Vector2__Add__;
          ++*(_DWORD *)(v86 + 28);
          if ( v146 != 0 )
          {
            v149 = *(int *)(v86 + 24);
            if ( (unsigned int)v149 >= *(_DWORD *)(v146 + 24) )
            {
              Kit = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD, float, float, long double))System_Collections_Generic_List_Vector2___AddWithResize)(
                                v86,
                                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v148 + 32) + 192LL) + 112LL),
                                *(float *)&v69,
                                v147,
                                v140);
            }
            else
            {
              v150 = v146 + 8 * v149;
              *(_DWORD *)(v86 + 24) = v149 + 1;
              *(_DWORD *)(v150 + 32) = LODWORD(v69);
              *(float *)(v150 + 36) = v147;
            }
            v151 = *(_QWORD *)(v85 + 16);
            v152 = M_Method_System_Collections_Generic_List_Color32__Add__;
            ++*(_DWORD *)(v85 + 28);
            if ( v151 != 0 )
            {
              v153 = *(int *)(v85 + 24);
              if ( (unsigned int)v153 >= *(_DWORD *)(v151 + 24) )
              {
                Kit = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_Color32___AddWithResize)(
                                  v85,
                                  419430410,
                                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v152 + 32) + 192LL) + 112LL));
              }
              else
              {
                *(_DWORD *)(v85 + 24) = v153 + 1;
                *(_DWORD *)(v151 + 4 * v153 + 32) = 419430410;
              }
              if ( v87 != 0 )
              {
                v154 = 0;
                v155 = 0;
                v156 = M_Method_System_Collections_Generic_List_int__Add__;
LABEL_93:
                v157 = 0;
                while ( 1 )
                {
                  v158 = *(_QWORD *)(v87 + 16);
                  v159 = v157 == 27 ? 0 : v157 + 1;
                  ++*(_DWORD *)(v87 + 28);
                  if ( v158 == 0 )
                    break;
                  v160 = *(int *)(v87 + 24);
                  v161 = v154 + v157;
                  if ( (unsigned int)v160 >= *(_DWORD *)(v158 + 24) )
                  {
                    Kit = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                                      v87,
                                      v161,
                                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v156 + 32) + 192LL) + 112LL));
                    v158 = *(_QWORD *)(v87 + 16);
                    v156 = M_Method_System_Collections_Generic_List_int__Add__;
                    ++*(_DWORD *)(v87 + 28);
                    if ( v158 == 0 )
                      break;
                  }
                  else
                  {
                    *(_DWORD *)(v87 + 24) = v160 + 1;
                    *(_DWORD *)(v158 + 4 * v160 + 32) = v161;
                    ++*(_DWORD *)(v87 + 28);
                  }
                  v162 = *(int *)(v87 + 24);
                  v163 = v159 + 28 * v155;
                  if ( (unsigned int)v162 >= *(_DWORD *)(v158 + 24) )
                  {
                    Kit = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                                      v87,
                                      v163,
                                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v156 + 32) + 192LL) + 112LL));
                    v158 = *(_QWORD *)(v87 + 16);
                    v156 = M_Method_System_Collections_Generic_List_int__Add__;
                    ++*(_DWORD *)(v87 + 28);
                    if ( v158 == 0 )
                      break;
                  }
                  else
                  {
                    *(_DWORD *)(v87 + 24) = v162 + 1;
                    *(_DWORD *)(v158 + 4 * v162 + 32) = v163;
                    ++*(_DWORD *)(v87 + 28);
                  }
                  v164 = *(int *)(v87 + 24);
                  v165 = v163 + 28;
                  if ( (unsigned int)v164 >= *(_DWORD *)(v158 + 24) )
                  {
                    Kit = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                                      v87,
                                      v165,
                                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v156 + 32) + 192LL) + 112LL));
                    v158 = *(_QWORD *)(v87 + 16);
                    v156 = M_Method_System_Collections_Generic_List_int__Add__;
                    ++*(_DWORD *)(v87 + 28);
                    if ( v158 == 0 )
                      break;
                  }
                  else
                  {
                    *(_DWORD *)(v87 + 24) = v164 + 1;
                    *(_DWORD *)(v158 + 4 * v164 + 32) = v165;
                    ++*(_DWORD *)(v87 + 28);
                  }
                  v166 = *(int *)(v87 + 24);
                  if ( (unsigned int)v166 >= *(_DWORD *)(v158 + 24) )
                  {
                    Kit = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                                      v87,
                                      v161,
                                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v156 + 32) + 192LL) + 112LL));
                    v158 = *(_QWORD *)(v87 + 16);
                    v156 = M_Method_System_Collections_Generic_List_int__Add__;
                    ++*(_DWORD *)(v87 + 28);
                    if ( v158 == 0 )
                      break;
                  }
                  else
                  {
                    *(_DWORD *)(v87 + 24) = v166 + 1;
                    *(_DWORD *)(v158 + 4 * v166 + 32) = v161;
                    ++*(_DWORD *)(v87 + 28);
                  }
                  v167 = *(int *)(v87 + 24);
                  if ( (unsigned int)v167 >= *(_DWORD *)(v158 + 24) )
                  {
                    Kit = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                                      v87,
                                      v165,
                                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v156 + 32) + 192LL) + 112LL));
                    v158 = *(_QWORD *)(v87 + 16);
                    v156 = M_Method_System_Collections_Generic_List_int__Add__;
                    ++*(_DWORD *)(v87 + 28);
                    if ( v158 == 0 )
                      break;
                  }
                  else
                  {
                    *(_DWORD *)(v87 + 24) = v167 + 1;
                    *(_DWORD *)(v158 + 4 * v167 + 32) = v165;
                    ++*(_DWORD *)(v87 + 28);
                  }
                  v168 = *(int *)(v87 + 24);
                  v68 = (unsigned int)(v154 + v157 + 28);
                  if ( (unsigned int)v168 >= *(_DWORD *)(v158 + 24) )
                  {
                    Kit = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                                      v87,
                                      v68,
                                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v156 + 32) + 192LL) + 112LL));
                    v156 = M_Method_System_Collections_Generic_List_int__Add__;
                  }
                  else
                  {
                    *(_DWORD *)(v87 + 24) = v168 + 1;
                    *(_DWORD *)(v158 + 4 * v168 + 32) = v68;
                  }
                  if ( ++v157 == 28 )
                  {
                    ++v155;
                    v154 += 28;
                    if ( v155 != 7 )
                      goto LABEL_93;
                    v169 = 197;
                    while ( 1 )
                    {
                      v170 = *(_QWORD *)(v87 + 16);
                      ++*(_DWORD *)(v87 + 28);
                      if ( v170 == 0 )
                        goto LABEL_238;
                      v171 = *(int *)(v87 + 24);
                      v172 = v169 - 1;
                      if ( (unsigned int)v171 >= *(_DWORD *)(v170 + 24) )
                      {
                        Kit = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                                          v87,
                                          v172,
                                          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v156 + 32) + 192LL) + 112LL));
                        v156 = M_Method_System_Collections_Generic_List_int__Add__;
                        v170 = *(_QWORD *)(v87 + 16);
                      }
                      else
                      {
                        *(_DWORD *)(v87 + 24) = v171 + 1;
                        *(_DWORD *)(v170 + 4 * v171 + 32) = v172;
                      }
                      v68 = v169 == 224 ? 196LL : v169;
                      ++*(_DWORD *)(v87 + 28);
                      if ( v170 == 0 )
                        goto LABEL_238;
                      v173 = *(int *)(v87 + 24);
                      if ( (unsigned int)v173 >= *(_DWORD *)(v170 + 24) )
                      {
                        Kit = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                                          v87,
                                          v68,
                                          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v156 + 32) + 192LL) + 112LL));
                        v156 = M_Method_System_Collections_Generic_List_int__Add__;
                        v170 = *(_QWORD *)(v87 + 16);
                      }
                      else
                      {
                        *(_DWORD *)(v87 + 24) = v173 + 1;
                        *(_DWORD *)(v170 + 4 * v173 + 32) = v68;
                      }
                      v174 = *(_DWORD *)(v84 + 24);
                      ++*(_DWORD *)(v87 + 28);
                      if ( v170 == 0 )
                        goto LABEL_238;
                      v175 = *(int *)(v87 + 24);
                      v68 = (unsigned int)(v174 - 1);
                      if ( (unsigned int)v175 >= *(_DWORD *)(v170 + 24) )
                      {
                        Kit = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
                                          v87,
                                          v68,
                                          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v156 + 32) + 192LL) + 112LL));
                        v156 = M_Method_System_Collections_Generic_List_int__Add__;
                      }
                      else
                      {
                        *(_DWORD *)(v87 + 24) = v175 + 1;
                        *(_DWORD *)(v170 + 4 * v175 + 32) = v68;
                      }
                      if ( ++v169 == 225 )
                      {
                        v176 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Mesh_TypeInfo);
                        Kit = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh___ctor)(v176, 0);
                        if ( v176 != 0 )
                        {
                          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(
                            v176,
                            StringLiteral_Gore_Stump,
                            0);
                          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__SetVertices)(v176, v84, 0);
                          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__SetColors_5)(v176, v85, 0);
                          ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_Mesh__SetUVs)(
                            v176,
                            0,
                            v86,
                            0);
                          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Mesh__SetTriangles_2)(
                            v176,
                            v87,
                            0,
                            0);
                          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__RecalculateNormals)(v176, 0);
                          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__RecalculateTangents)(v176, 0);
                          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__RecalculateBounds)(v176, 0);
                          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__UploadMeshData)(v176, 1, 0);
                          v177 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGoreInsides_Buf_TypeInfo);
                          GrahamVR_GrahamVRGoreInsides_Buf___ctor(v177);
                          if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
                            ((void (*)(void))unk_2D83AB4)();
                          Kit = (_QWORD *)STACK[0x250];
                          if ( STACK[0x250] != 0 )
                          {
                            v178 = (*(double (__fastcall **)(_QWORD *, _QWORD))(*Kit + 440LL))(
                                     Kit,
                                     *(_QWORD *)(*Kit + 448LL));
                            v179 = (float)(v178 * 6.2832) + 0.0;
                            if ( (*(_DWORD *)&v302 & 1) != 0 )
                            {
                              if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
                                ((void (*)(void))unk_2D83AB4)();
                              GrahamVR_GrahamVRGoreInsides___Stump_g__On_26_3(
                                &STACK[0x250],
                                0.3,
                                v179,
                                *(float *)&v303 * 0.012);
                              Kit = (_QWORD *)STACK[0x250];
                              if ( STACK[0x250] == 0 )
                                goto LABEL_238;
                              v182 = *(float *)&v69;
                              v183 = v180;
                              v184 = v181;
                              (*(void (__fastcall **)(_QWORD *, _QWORD))(*Kit + 440LL))(Kit, *(_QWORD *)(*Kit + 448LL));
                              Kit = (_QWORD *)STACK[0x250];
                              if ( STACK[0x250] == 0 )
                                goto LABEL_238;
                              v185 = *(double *)&v69;
                              v186 = (float)(v185 * 10.0) + 4.0;
                              v187 = (*(double (__fastcall **)(_QWORD *, _QWORD))(*Kit + 440LL))(
                                       Kit,
                                       *(_QWORD *)(*Kit + 448LL));
                              Kit = GrahamVR_GrahamVRGoreInsides___Stump_g__Stand_26_2(
                                      &STACK[0x210],
                                      v182,
                                      v183,
                                      v184,
                                      *(float *)&v303 * 1.5,
                                      v186,
                                      (float)(v187 * 360.0) + 0.0);
                              if ( v177 == nullptr )
                                goto LABEL_238;
                              v192 = *(_OWORD *)&STACK[0x220];
                              v193 = StringLiteral_Ins_Pipe;
                              a57 = *(_OWORD *)&STACK[0x210];
                              a58 = v192;
                              v194 = *(_OWORD *)&STACK[0x240];
                              a59 = *(_OWORD *)&STACK[0x230];
                              *(_OWORD *)&STACK[0x200] = v194;
                              GrahamVR_GrahamVRGoreInsides_Buf__Add(
                                (__int64)v177,
                                v193,
                                (__int64)&a57,
                                4587530,
                                v188,
                                v189,
                                v190,
                                v191);
                            }
                            v307 = v179;
                            v195 = 0;
                            v69 = v303;
                            while ( 1 )
                            {
                              if ( (v195 & 1) != 0 )
                                v196 = &StringLiteral_Ins_VesselsB;
                              else
                                v196 = &StringLiteral_Ins_VesselsA;
                              v197 = *v196;
                              if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
                                ((void (*)(void))unk_2D83AB4)();
                              Kit = (_QWORD *)STACK[0x250];
                              if ( STACK[0x250] == 0 )
                                break;
                              v198 = ((long double (__fastcall *)(_QWORD *, _QWORD))*(_QWORD *)(*Kit + 440LL))(
                                       Kit,
                                       *(_QWORD *)(*Kit + 448LL));
                              *(float *)&v198 = *(double *)&v198;
                              GrahamVR_GrahamVRGoreInsides___Stump_g__On_26_3(
                                &STACK[0x250],
                                (float)(*(float *)&v198 * 0.35) + 0.25,
                                (float)(v179 + 2.0) + (float)((float)v195 * 1.6),
                                *(float *)&v303 * -0.045);
                              Kit = (_QWORD *)STACK[0x250];
                              if ( STACK[0x250] == 0 )
                                break;
                              v201 = *(float *)&v69;
                              v202 = v199;
                              v203 = v200;
                              (*(void (__fastcall **)(_QWORD *, _QWORD))(*Kit + 440LL))(Kit, *(_QWORD *)(*Kit + 448LL));
                              Kit = (_QWORD *)STACK[0x250];
                              if ( STACK[0x250] == 0 )
                                break;
                              v204 = *(double *)&v69;
                              v205 = (float)(v204 * 25.0) + 10.0;
                              v206 = ((long double (__fastcall *)(_QWORD *, _QWORD))*(_QWORD *)(*Kit + 440LL))(
                                       Kit,
                                       *(_QWORD *)(*Kit + 448LL));
                              *(float *)&v206 = *(double *)&v206;
                              Kit = GrahamVR_GrahamVRGoreInsides___Stump_g__Stand_26_2(
                                      &STACK[0x210],
                                      v201,
                                      v202,
                                      v203,
                                      *(float *)&v303 * 0.6,
                                      v205,
                                      (float)(*(float *)&v206 * 360.0) + 0.0);
                              if ( v177 == nullptr )
                                break;
                              v211 = *(_OWORD *)&STACK[0x220];
                              a53 = *(_OWORD *)&STACK[0x210];
                              a54 = v211;
                              v212 = *(_OWORD *)&STACK[0x240];
                              a55 = *(_OWORD *)&STACK[0x230];
                              a56 = v212;
                              GrahamVR_GrahamVRGoreInsides_Buf__Add(
                                (__int64)v177,
                                v197,
                                (__int64)&a53,
                                201326602,
                                v207,
                                v208,
                                v209,
                                v210);
                              if ( ++v195 == 4 )
                              {
                                v299 = v176;
                                v213 = 0;
                                v300.n64_u64[0] = vdup_n_s32(0x3C8EFA35u).n64_u64[0];
                                v301.n64_u64[0] = vdup_n_s32(0x43B40000u).n64_u64[0];
                                LODWORD(v69) = 1045220557;
                                while ( 1 )
                                {
                                  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
                                    ((void (*)(void))unk_2D83AB4)();
                                  Kit = (_QWORD *)STACK[0x250];
                                  if ( STACK[0x250] == 0 )
                                    goto LABEL_238;
                                  (*(void (__fastcall **)(_QWORD *, _QWORD))(*Kit + 440LL))(
                                    Kit,
                                    *(_QWORD *)(*Kit + 448LL));
                                  Kit = (_QWORD *)STACK[0x250];
                                  if ( STACK[0x250] == 0 )
                                    goto LABEL_238;
                                  v214 = *(double *)&v69;
                                  v69 = ((long double (__fastcall *)(_QWORD *, _QWORD))*(_QWORD *)(*Kit + 440LL))(
                                          Kit,
                                          *(_QWORD *)(*Kit + 448LL));
                                  Kit = (_QWORD *)STACK[0x250];
                                  v309 = *(_QWORD *)&v69;
                                  if ( STACK[0x250] == 0 )
                                    goto LABEL_238;
                                  v215 = v214;
                                  v216 = (float)(v215 * 360.0) + 0.0;
                                  v217 = ((long double (__fastcall *)(_QWORD *, _QWORD))*(_QWORD *)(*Kit + 440LL))(
                                           Kit,
                                           *(_QWORD *)(*Kit + 448LL));
                                  v218.n128_u64[0] = v309;
                                  v218.n128_u64[1] = *(_QWORD *)&v217;
                                  v218.n128_u64[0] = vmul_f32(vadd_f32(vmul_f32(vcvt_f32_f64(v218), v301), 0), v300).n64_u64[0];
                                  *(float *)&v69 = ((float (__fastcall *)(_QWORD, float, double, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
                                                     0,
                                                     v216 * 0.017453,
                                                     v218.n128_f64[0],
                                                     v218.n128_f32[1]);
                                  v219 = *(float *)&v69;
                                  v221 = v220;
                                  v223 = v222;
                                  v225 = v224;
                                  v226 = &StringLiteral_Ins_LungA;
                                  if ( (v213 & 3) != 0 )
                                    v226 = &StringLiteral_Ins_Liver;
                                  v227 = *v226;
                                  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
                                    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo);
                                  Kit = (_QWORD *)STACK[0x250];
                                  if ( STACK[0x250] == 0 )
                                    goto LABEL_238;
                                  v228 = ((long double (__fastcall *)(_QWORD *, _QWORD))*(_QWORD *)(*Kit + 440LL))(
                                           Kit,
                                           *(_QWORD *)(*Kit + 448LL));
                                  *(float *)&v228 = *(double *)&v228;
                                  GrahamVR_GrahamVRGoreInsides___Stump_g__On_26_3(
                                    &STACK[0x250],
                                    (float)(*(float *)&v228 * 0.7) + 0.15,
                                    (float)(v307 + 1.0) + (float)((float)v213 * 2.1),
                                    0.004);
                                  if ( unk_6E343DE == 0 )
                                  {
                                    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                                    unk_6E343DE = 1;
                                  }
                                  ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                                    0,
                                    v219,
                                    v221,
                                    v223,
                                    v225,
                                    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 60LL),
                                    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 64LL),
                                    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 68LL));
                                  if ( byte_6E343E6[0] == 0 )
                                  {
                                    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                                    byte_6E343E6[0] = 1;
                                  }
                                  ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                                    0,
                                    v219,
                                    v221,
                                    v223,
                                    v225,
                                    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
                                    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
                                    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
                                  if ( unk_6E343E5 == 0 )
                                  {
                                    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                                    unk_6E343E5 = 1;
                                  }
                                  *(float *)&v69 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                                                     0,
                                                     v219,
                                                     v221,
                                                     v223,
                                                     v225,
                                                     *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL)
                                                              + 72LL),
                                                     *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL)
                                                              + 76LL),
                                                     *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL)
                                                              + 80LL));
                                  if ( unk_6E34639 == 0 )
                                  {
                                    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                                    unk_6E34639 = 1;
                                  }
                                  Kit = (_QWORD *)STACK[0x250];
                                  if ( STACK[0x250] == 0 )
                                    goto LABEL_238;
                                  v229 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*Kit + 440LL))(
                                           Kit,
                                           *(_QWORD *)(*Kit + 448LL));
                                  GrahamVR_GrahamVRGoreInsides__Basis(v229, v230, v231, v232, v233, v234, v235, v236);
                                  Kit = (_QWORD *)STACK[0x250];
                                  if ( STACK[0x250] == 0 )
                                    goto LABEL_238;
                                  v241 = (*(double (__fastcall **)(_QWORD *, _QWORD))(*Kit + 440LL))(
                                           Kit,
                                           *(_QWORD *)(*Kit + 448LL));
                                  v242 = 1.0;
                                  v243 = (float)(v241 * 0.2) + 0.0;
                                  if ( v243 <= 1.0 )
                                    v242 = v243;
                                  v244 = v242 * 255.0;
                                  if ( v243 >= 0.0 )
                                    v245 = v244;
                                  else
                                    v245 = 0.0;
                                  v246 = (int)v245;
                                  v247 = *(_OWORD *)&STACK[0x220];
                                  a49 = *(_OWORD *)&STACK[0x210];
                                  a50 = v247;
                                  v248 = *(_OWORD *)&STACK[0x240];
                                  a51 = *(_OWORD *)&STACK[0x230];
                                  a52 = v248;
                                  GrahamVR_GrahamVRGoreInsides_Buf__Add(
                                    (__int64)v177,
                                    v227,
                                    (__int64)&a49,
                                    (v246 << 24) | 0xAu,
                                    v237,
                                    v238,
                                    v239,
                                    v240);
                                  if ( ++v213 == 12 )
                                  {
                                    Kit = (_QWORD *)((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                                                      M_string___TypeInfo,
                                                      4);
                                    if ( Kit == nullptr )
                                      goto LABEL_238;
                                    v249 = Kit;
                                    if ( *((_DWORD *)Kit + 6) != 0 )
                                    {
                                      Kit[4] = StringLiteral_Ins_SheetA;
                                      Kit = (_QWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D838E4)(Kit + 4);
                                      if ( (v249[3] & 0xFFFFFFFE) != 0 )
                                      {
                                        v249[5] = StringLiteral_Ins_SheetB;
                                        Kit = (_QWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D838E4)(v249 + 5);
                                        if ( *((_DWORD *)v249 + 6) > 2u )
                                        {
                                          v249[6] = StringLiteral_Ins_SheetC;
                                          Kit = (_QWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D838E4)(v249 + 6);
                                          if ( (v249[3] & 0xFFFFFFFC) != 0 )
                                          {
                                            v249[7] = StringLiteral_Ins_SheetD;
                                            ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v249 + 7);
                                            v250 = 0;
                                            LODWORD(v69) = 1050253722;
                                            while ( 1 )
                                            {
                                              if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
                                                ((void (*)(void))unk_2D83AB4)();
                                              Kit = (_QWORD *)STACK[0x250];
                                              if ( STACK[0x250] == 0 )
                                                goto LABEL_238;
                                              v251 = (*(double (__fastcall **)(_QWORD *, _QWORD))(*Kit + 440LL))(
                                                       Kit,
                                                       *(_QWORD *)(*Kit + 448LL));
                                              v252 = (float)((float)((float)(v251 + 0.0) + (float)v250) / 12.0) * 3.1416;
                                              v253 = v252 + v252;
                                              *(__n128 *)&v69 = ((__n128 (__fastcall *)(char *, __int64 *, float))sincosf)(
                                                                  (char *)&a44 + 4,
                                                                  &a44,
                                                                  v252 + v252);
                                              LODWORD(v69) = HIDWORD(a44);
                                              v254 = *(float *)&a44;
                                              v310 = *(_QWORD *)&v69;
                                              if ( unk_6E343E5 == 0 )
                                              {
                                                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                                                unk_6E343E5 = 1;
                                              }
                                              Kit = (_QWORD *)STACK[0x250];
                                              if ( STACK[0x250] == 0 )
                                                goto LABEL_238;
                                              v255 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                                              v256 = *(float *)(v255 + 72);
                                              v257.n64_u64[0] = *(unsigned __int64 *)(v255 + 76);
                                              v258 = (*(double (__fastcall **)(_QWORD *, _QWORD))(*Kit + 440LL))(
                                                       Kit,
                                                       *(_QWORD *)(*Kit + 448LL));
                                              if ( byte_6E3446D[0] == 0 )
                                              {
                                                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                                                byte_6E3446D[0] = 1;
                                              }
                                              if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                                                ((void (*)(void))unk_2D83AB4)();
                                              v259 = v258;
                                              v260 = (float)(v259 * 1.1) + -0.2;
                                              v264.n64_u32[1] = HIDWORD(v310);
                                              v261 = v256 + (float)(v254 * v260);
                                              v262.n64_u64[0] = vadd_f32(
                                                                  v257,
                                                                  vmul_n_f32((float32x2_t)(unsigned int)v310, v260)).n64_u64[0];
                                              v263 = vmul_f32(v262, v262).n64_u64[0];
                                              v264.n64_f32[0] = sqrtf(
                                                                  *((float *)&v263 + 1)
                                                                + (float)((float)(v261 * v261) + *(float *)&v263));
                                              if ( v264.n64_f32[0] <= 0.00001 )
                                              {
                                                if ( byte_6E343DF[0] == 0 )
                                                {
                                                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                                                  byte_6E343DF[0] = 1;
                                                }
                                                *(_QWORD *)&v69 = *(_QWORD *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo
                                                                                        + 184LL)
                                                                            + 4LL);
                                              }
                                              else
                                              {
                                                *(float32x2_t *)&v69 = vdiv_f32(v262, vdup_lane_s32(v264, 0));
                                              }
                                              Kit = (_QWORD *)STACK[0x250];
                                              if ( STACK[0x250] == 0 )
                                                goto LABEL_238;
                                              Kit = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD))(*Kit + 424LL))(
                                                                Kit,
                                                                4,
                                                                *(_QWORD *)(*Kit + 432LL));
                                              if ( (unsigned int)Kit >= *((_DWORD *)v249 + 6) )
                                                goto LABEL_239;
                                              v265 = (int)Kit;
                                              Kit = (_QWORD *)STACK[0x250];
                                              if ( STACK[0x250] == 0 )
                                                goto LABEL_238;
                                              v266 = v249[v265 + 4];
                                              v267 = ((long double (__fastcall *)(_QWORD *, _QWORD))*(_QWORD *)(*Kit + 440LL))(
                                                       Kit,
                                                       *(_QWORD *)(*Kit + 448LL));
                                              *(float *)&v267 = *(double *)&v267;
                                              GrahamVR_GrahamVRGoreInsides___Stump_g__On_26_3(
                                                &STACK[0x250],
                                                (float)(*(float *)&v267 * 0.24) + 0.86,
                                                v253,
                                                -0.004);
                                              if ( unk_6E34639 == 0 )
                                              {
                                                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                                                unk_6E34639 = 1;
                                              }
                                              Kit = (_QWORD *)STACK[0x250];
                                              if ( STACK[0x250] == 0 )
                                                goto LABEL_238;
                                              v268 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*Kit + 440LL))(
                                                       Kit,
                                                       *(_QWORD *)(*Kit + 448LL));
                                              GrahamVR_GrahamVRGoreInsides__Basis(
                                                v268,
                                                v269,
                                                v270,
                                                v271,
                                                v272,
                                                v273,
                                                v274,
                                                v275);
                                              Kit = (_QWORD *)STACK[0x250];
                                              if ( STACK[0x250] == 0 )
                                                goto LABEL_238;
                                              v280 = (*(double (__fastcall **)(_QWORD *, _QWORD))(*Kit + 440LL))(
                                                       Kit,
                                                       *(_QWORD *)(*Kit + 448LL));
                                              v281 = 1.0;
                                              v282 = (float)(v280 * 0.15) + 0.0;
                                              if ( v282 <= 1.0 )
                                                v281 = v282;
                                              v283 = v281 * 255.0;
                                              if ( v282 >= 0.0 )
                                                v284 = v283;
                                              else
                                                v284 = 0.0;
                                              v285 = (int)v284;
                                              v286 = *(_OWORD *)&STACK[0x220];
                                              a45 = *(_OWORD *)&STACK[0x210];
                                              a46 = v286;
                                              v287 = *(_OWORD *)&STACK[0x240];
                                              a47 = *(_OWORD *)&STACK[0x230];
                                              a48 = v287;
                                              GrahamVR_GrahamVRGoreInsides_Buf__Add(
                                                (__int64)v177,
                                                v266,
                                                (__int64)&a45,
                                                (v285 << 24) | 0xAu,
                                                v276,
                                                v277,
                                                v278,
                                                v279);
                                              if ( ++v250 == 12 )
                                              {
                                                if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
                                                  ((void (*)(void))unk_2D83AB4)();
                                                Kit = (_QWORD *)GrahamVR_GrahamVRGoreInsides__get_Kit();
                                                v68 = v299;
                                                if ( Kit != nullptr )
                                                {
                                                  GrahamVR_GrahamVRGoreInsides___Stump_g__Show_26_4(
                                                    StringLiteral_Mound,
                                                    v299,
                                                    Kit[5],
                                                    &STACK[0x250]);
                                                  v288 = GrahamVR_GrahamVRGoreInsides_Buf__ToMesh(
                                                           v177,
                                                           StringLiteral_Gore_Stump_Pieces);
                                                  Kit = (_QWORD *)GrahamVR_GrahamVRGoreInsides__get_Kit();
                                                  if ( Kit != nullptr )
                                                  {
                                                    GrahamVR_GrahamVRGoreInsides___Stump_g__Show_26_4(
                                                      StringLiteral_Pieces,
                                                      v288,
                                                      Kit[4],
                                                      &STACK[0x250]);
                                                    Kit = (_QWORD *)M_GrahamVR_GrahamVRGoreInsides___c_TypeInfo;
                                                    v289 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo
                                                                                 + 184LL)
                                                                     + 24LL);
                                                    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides___c_TypeInfo + 228LL) == 0 )
                                                    {
                                                      ((void (*)(void))unk_2D83AB4)();
                                                      Kit = (_QWORD *)M_GrahamVR_GrahamVRGoreInsides___c_TypeInfo;
                                                    }
                                                    v290 = (__int64 *)Kit[23];
                                                    v291 = v290[2];
                                                    if ( v291 == 0 )
                                                    {
                                                      if ( *((_DWORD *)Kit + 57) == 0 )
                                                      {
                                                        ((void (*)(void))unk_2D83AB4)();
                                                        v290 = *(__int64 **)(M_GrahamVR_GrahamVRGoreInsides___c_TypeInfo
                                                                           + 184LL);
                                                      }
                                                      v292 = *v290;
                                                      v291 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Predicate_Transform__TypeInfo);
                                                      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Predicate_object____ctor)(
                                                        v291,
                                                        v292,
                                                        M_Method_GrahamVR_GrahamVRGoreInsides___c__Stump_b__26_5__,
                                                        0);
                                                      v293 = *(_QWORD *)(M_GrahamVR_GrahamVRGoreInsides___c_TypeInfo
                                                                       + 184LL);
                                                      *(_QWORD *)(v293 + 16) = v291;
                                                      Kit = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(
                                                                        v293 + 16,
                                                                        v291);
                                                    }
                                                    if ( v289 != 0 )
                                                    {
                                                      ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___RemoveAll)(
                                                        v289,
                                                        v291,
                                                        M_Method_System_Collections_Generic_List_Transform__RemoveAll__);
                                                      v294 = M_GrahamVR_GrahamVRGoreInsides_TypeInfo;
                                                      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
                                                      {
                                                        ((void (*)(void))unk_2D83AB4)();
                                                        v294 = M_GrahamVR_GrahamVRGoreInsides_TypeInfo;
                                                      }
                                                      Kit = *(_QWORD **)(*(_QWORD *)(v294 + 184) + 24LL);
                                                      if ( Kit != nullptr )
                                                      {
                                                        v295 = Kit[2];
                                                        v68 = STACK[0x268];
                                                        ++*((_DWORD *)Kit + 7);
                                                        if ( v295 != 0 )
                                                        {
                                                          v296 = *((int *)Kit + 6);
                                                          if ( (unsigned int)v296 >= *(_DWORD *)(v295 + 24) )
                                                          {
                                                            ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
                                                          }
                                                          else
                                                          {
                                                            v297 = v295 + 8 * v296;
                                                            *((_DWORD *)Kit + 6) = v296 + 1;
                                                            *(_QWORD *)(v297 + 32) = v68;
                                                            ((void (__fastcall *)(__int64))unk_2D838E4)(v297 + 32);
                                                          }
                                                          return STACK[0x268];
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                                goto LABEL_238;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                    goto LABEL_239;
                                  }
                                }
                              }
                            }
                          }
                        }
                        goto LABEL_238;
                      }
                    }
                  }
                }
              }
            }
          }
        }
LABEL_238:
        Kit = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, __int64, long double))unk_2D83BE0)(Kit, v68, v69);
LABEL_239:
        v298 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BE8)(Kit);
        return GrahamVR_GrahamVRGoreInsides___Stump_g__Rand_26_0(v298);
      }
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreInsides :: internal static float <Stump>g__Rand|26_0(float a, float b, ref GrahamVRGoreInsides.<>c__DisplayClass26_0 )
// RVA 0x2F17534-0x2F17578
void __fastcall GrahamVR_GrahamVRGoreInsides___Stump_g__Rand_26_0(__int64 *a1)
{
  __int64 v1; // x0
  __int64 v2; // x0
  float v3; // s0
  float v4; // s1

  v1 = *a1;
  if ( v1 != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v1 + 440LL))(v1, *(_QWORD *)(*(_QWORD *)v1 + 448LL));
  }
  else
  {
    v2 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_GrahamVRGoreInsides___Stump_g__Height_26_1(v2, v3, v4);
  }
}


// ===== GrahamVR.GrahamVRGoreInsides :: internal static float <Stump>g__Height|26_1(float x, float y, ref GrahamVRGoreInsides.<>c__DisplayClass26_0 )
// RVA 0x2F17578-0x2F176B4
float __fastcall GrahamVR_GrahamVRGoreInsides___Stump_g__Height_26_1(float *a1, float a2, float a3)
{
  float v6; // s0
  float v7; // s1
  float v8; // s11
  long double v9; // q0
  float v10; // s10
  long double v11; // q0

  v6 = (float)(a2 * a2) + (float)(a3 * a3);
  v7 = a1[2];
  v8 = sqrtf(v6) / v7;
  v9 = ((long double (__fastcall *)(_QWORD, float, float))UnityEngine_Mathf__PerlinNoise)(
         0,
         a1[3] + (float)((float)(a2 / v7) * 2.3),
         (float)((float)(a3 / v7) * 2.3) + a1[4]);
  v10 = *(float *)&v9;
  v11 = ((long double (__fastcall *)(_QWORD, float, float))UnityEngine_Mathf__PerlinNoise)(
          0,
          a1[4] + (float)((float)(a2 / a1[2]) * 6.0),
          (float)((float)(a3 / a1[2]) * 6.0) + a1[3]);
  return a1[2]
       * (float)((float)((float)(1.0 - (float)(v8 * (float)(v8 * v8)))
                       * (float)((float)((float)((float)((float)(v10 * 0.7) + (float)(*(float *)&v11 * 0.3))
                                               * (float)((float)((float)(v10 * 0.7) + (float)(*(float *)&v11 * 0.3))
                                                       * 0.3))
                                       + 0.03)
                               + (float)(((float (__fastcall *)(_QWORD, float, float))UnityEngine_Mathf__PerlinNoise)(
                                           0,
                                           a1[3] + (float)((float)(a2 / a1[2]) * 13.0),
                                           (float)((float)(a3 / a1[2]) * 13.0) - a1[4])
                                       * 0.09)))
               + (float)(v8 * (float)(v8 * -0.05)));
}


// ===== GrahamVR.GrahamVRGoreInsides :: internal static Vector3 <Stump>g__On|26_3(float rho, float ang, float lift, ref GrahamVRGoreInsides.<>c__DisplayClass26_0 )
// RVA 0x2F176B4-0x2F1776C
float __fastcall GrahamVR_GrahamVRGoreInsides___Stump_g__On_26_3(
        float *a1,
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
        __int64 a12)
{
  float v15; // s11
  float v16; // s10
  float v17; // s9

  if ( (byte_6E346A5[17] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreInsides_TypeInfo);
    byte_6E346A5[17] = 1;
  }
  v15 = a1[2];
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(char *, __int64 *, float))sincosf)((char *)&a12 + 4, &a12, a3);
  v16 = (float)(*((float *)&a12 + 1) * v15) * a2;
  v17 = (float)(*(float *)&a12 * v15) * a2;
  GrahamVR_GrahamVRGoreInsides___Stump_g__Height_26_1(a1, v17, v16);
  return v17;
}


// ===== GrahamVR.GrahamVRGoreInsides :: internal static Matrix4x4 <Stump>g__Stand|26_2(Vector3 pos, float scale, float leanDeg, float spin)
// RVA 0x2F1776C-0x2F17A6C
long double __usercall GrahamVR_GrahamVRGoreInsides___Stump_g__Stand_26_2@<Q0>(
        long double *a1@<X8>,
        float a2@<S4>,
        float a3@<S5>,
        __int128 a4,
        __int128 a5,
        __int128 a6,
        __int128 a7,
        __int128 a8,
        __int128 a9,
        __int128 a10,
        long double a11,
        __int128 a12)
{
  float v15; // s9
  float v16; // s1
  float v17; // s12
  float v18; // s2
  float v19; // s10
  float v20; // s3
  float v21; // s13
  float v22; // s0
  float v23; // s3
  float v24; // s1
  float v25; // s4
  float v26; // s2
  float v27; // s5
  float v28; // s19
  float v29; // s6
  float v30; // s16
  float v31; // s2
  float v32; // s3
  float v33; // s18
  float v34; // s4
  float v35; // s5
  float v36; // s6
  float v37; // s9
  float v38; // s10
  float v39; // s12
  float v40; // s13
  __int64 v41; // x1
  __int64 v42; // x2
  __int64 v43; // x3
  __int64 v44; // x4
  __int64 v45; // x5
  __int64 v46; // x6
  __int64 v47; // x7
  __int64 v48; // x0

  if ( (byte_6E346A5[16] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreInsides_TypeInfo);
    byte_6E346A5[16] = 1;
  }
  if ( unk_6E343E5 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E343E5 = 1;
  }
  v15 = ((float (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
          0,
          a3,
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 72LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 76LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 80LL));
  v17 = v16;
  v19 = v18;
  v21 = v20;
  if ( unk_6E343DE == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E343DE = 1;
  }
  v22 = ((float (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
          0,
          a2,
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 60LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 64LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 68LL));
  v25 = (float)(v21 * v22) + (float)(v15 * v23);
  v27 = v17 * v26;
  v28 = v15 * v26;
  v29 = (float)(v21 * v24) + (float)(v17 * v23);
  v30 = (float)(v21 * v26) + (float)(v19 * v23);
  v31 = v19 * v26;
  v32 = (float)(v21 * v23) - (float)(v15 * v22);
  v33 = v17 * v24;
  v34 = v27 + v25;
  v35 = (float)(v19 * v22) + v29;
  v36 = (float)(v15 * v24) + v30;
  v37 = v34 - (float)(v19 * v24);
  v38 = v35 - v28;
  v39 = v36 - (float)(v17 * v22);
  v40 = (float)(v32 - v33) - v31;
  if ( unk_6E343DE == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E343DE = 1;
  }
  ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
    0,
    v37,
    v38,
    v39,
    v40,
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 60LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 64LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 68LL));
  if ( byte_6E343E6[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343E6[0] = 1;
  }
  ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
    0,
    v37,
    v38,
    v39,
    v40,
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
  if ( unk_6E343E5 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E343E5 = 1;
  }
  ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
    0,
    v37,
    v38,
    v39,
    v40,
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 72LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 76LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 80LL));
  if ( unk_6E34639 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E34639 = 1;
  }
  v48 = M_GrahamVR_GrahamVRGoreInsides_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
    v48 = ((__int64 (*)(void))unk_2D83AB4)();
  GrahamVR_GrahamVRGoreInsides__Basis(v48, v41, v42, v43, v44, v45, v46, v47);
  *(_OWORD *)a1 = a9;
  *((_OWORD *)a1 + 1) = a10;
  a1[2] = a11;
  *((_OWORD *)a1 + 3) = a12;
  return a11;
}


// ===== GrahamVR.GrahamVRGoreInsides :: internal static void <Stump>g__Show|26_4(string name, Mesh mesh, Material mat, ref GrahamVRGoreInsides.<>c__DisplayClass26_0 )
// RVA 0x2F17A6C-0x2F17BB8
__int64 __fastcall GrahamVR_GrahamVRGoreInsides___Stump_g__Show_26_4(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // x21
  __int64 v9; // x0
  __int64 v10; // x22
  __int64 v11; // x0

  if ( (byte_6E346A5[18] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamGoreOwnedMesh___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    byte_6E346A5[18] = 1;
  }
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v9 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v8, a1, 0);
  if ( v8 != 0 )
  {
    v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v8, 0);
    if ( v9 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(
        v9,
        *(_QWORD *)(a4 + 24),
        0,
        0);
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
             v8,
             M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
      if ( v9 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MeshFilter__set_sharedMesh)(v9, a2, 0);
        v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
               v8,
               M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
        if ( v9 != 0 )
        {
          v10 = v9;
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_sharedMaterial)(v9, a3, 0);
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_shadowCastingMode)(v10, 0, 0);
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_receiveShadows)(v10, 0, 0);
          v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                 v8,
                 M_Method_UnityEngine_GameObject_AddComponent_GrahamGoreOwnedMesh___);
          if ( v9 != 0 )
          {
            *(_QWORD *)(v9 + 32) = a2;
            JUMPOUT(0x2D838E4);
          }
        }
      }
    }
  }
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v9);
  return GrahamVR_GrahamVRGoreInsides__Bridge(v11);
}


// ===== GrahamVR.GrahamVRGoreInsides :: public static void Bridge(Transform a, Transform b, float height)
// RVA 0x2F17BB8-0x2F17F0C
__int64 __fastcall GrahamVR_GrahamVRGoreInsides__Bridge(__int64 a1, __int64 a2, float a3)
{
  __int64 result; // x0
  unsigned int v7; // w21
  __int64 v8; // x8
  __int64 v9; // x22
  unsigned __int64 v10; // x25
  float *v11; // x29
  float v12; // s10
  float v13; // s1
  float v14; // s11
  float v15; // s2
  float v16; // s12
  __int64 v17; // x23
  __int64 v18; // x0
  __int64 v19; // x23
  long double v20; // q0
  float v21; // s1
  float v22; // s2
  float v23; // s3
  __int64 v24; // x24
  __int64 v25; // x0
  __int64 v26; // x24
  long double v27; // q0
  float v28; // s1
  float v29; // s2
  float v30; // s3
  __int64 v31; // x0

  if ( (byte_6E346A5[12] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreStrings_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Bridge);
    byte_6E346A5[12] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0);
  if ( (result & 1) != 0 )
    return result;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0);
  if ( (result & 1) != 0 )
    return result;
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isMobilePlatform)(0) & 1) != 0 )
    v7 = 4;
  else
    v7 = 8;
  result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector2___TypeInfo, 4);
  if ( result == 0 )
  {
LABEL_32:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_33:
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return GrahamVR_GrahamVRGoreInsides___cctor(v31);
  }
  v8 = *(_QWORD *)(result + 24);
  v9 = result;
  if ( (_DWORD)v8 == 0 )
    goto LABEL_33;
  *(_QWORD *)(result + 32) = 0x3EB851EC3CF5C28FLL;
  if ( (_DWORD)v8 == 1 )
    goto LABEL_33;
  *(_QWORD *)(result + 40) = 0x3DF5C28FBD4CCCCDLL;
  if ( (unsigned int)v8 <= 2 )
    goto LABEL_33;
  *(_QWORD *)(result + 48) = 0xBDF5C28F3D4CCCCDLL;
  if ( (_DWORD)v8 == 3 )
    goto LABEL_33;
  *(_QWORD *)(result + 56) = 0xBEB851ECBCA3D70ALL;
  if ( (int)v8 >= 1 )
  {
    v10 = 0;
    v11 = (float *)(result + 36);
    while ( v10 < (unsigned int)v8 )
    {
      if ( a1 == 0 )
        goto LABEL_32;
      v12 = ((float (__fastcall *)(__int64, _QWORD, float, float, double))UnityEngine_Transform__TransformPoint)(
              a1,
              0,
              *(v11 - 1),
              *v11 * a3,
              0.0);
      v14 = v13;
      v16 = v15;
      v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(v17, StringLiteral_Bridge, 0);
      if ( v17 == 0 )
        goto LABEL_32;
      v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v17, 0);
      if ( v18 == 0 )
        goto LABEL_32;
      v19 = v18;
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v18, a1, 0, 0);
      v20 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a1, 0);
      ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
        v19,
        0,
        v12,
        v14,
        v16,
        *(float *)&v20,
        v21,
        v22,
        v23);
      v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(v24, StringLiteral_Bridge, 0);
      if ( v24 == 0 )
        goto LABEL_32;
      v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v24, 0);
      if ( v25 == 0 )
        goto LABEL_32;
      v26 = v25;
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v25, a2, 0, 0);
      if ( a2 == 0 )
        goto LABEL_32;
      v27 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a2, 0);
      ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
        v26,
        0,
        v12,
        v14,
        v16,
        *(float *)&v27,
        v28,
        v29,
        v30);
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = GrahamVR_GrahamVRGoreStrings__Make(v19, v26, v7, 0, 0.085);
      LODWORD(v8) = *(_DWORD *)(v9 + 24);
      ++v10;
      v11 += 2;
      if ( (__int64)v10 >= (int)v8 )
        return result;
    }
    goto LABEL_33;
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreInsides :: private static void .cctor()
// RVA 0x2F17F0C-0x2F180E4
void GrahamVR_GrahamVRGoreInsides___cctor()
{
  __int64 v0; // x19
  __int64 v1; // x0
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x19
  __int64 v5; // x0
  __int64 v6; // x19
  __int64 v7; // x0
  __int64 v8; // x19

  if ( (byte_6E346A5[13] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Mesh__GrahamVRGoreInsides_Src___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_Mesh__GrahamVRGoreInsides_Src__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreInsides_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Transform__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__5FB76BA5F334824F87973A0F9B98283FDC570D81356A5D5D37029379293157F1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__B48D0DE74122B251F4611E4D04DBA27917D94D8AAAB512629C0E10516CC9096D);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__FB7AC6C01656B99597276C026EB2CC8135B798071CB339B055F33408F553C574);
    byte_6E346A5[13] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Transform__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v0,
    M_Method_System_Collections_Generic_List_Transform___ctor__);
  v1 = *(_QWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 184LL);
  *(_QWORD *)(v1 + 24) = v0;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v1 + 24, v0);
  v2 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 4);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
    v2,
    M_Field__PrivateImplementationDetails__B48D0DE74122B251F4611E4D04DBA27917D94D8AAAB512629C0E10516CC9096D,
    0);
  v3 = *(_QWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 184LL);
  *(_QWORD *)(v3 + 32) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 32, v2);
  v4 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 4);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
    v4,
    M_Field__PrivateImplementationDetails__5FB76BA5F334824F87973A0F9B98283FDC570D81356A5D5D37029379293157F1,
    0);
  v5 = *(_QWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 184LL);
  *(_QWORD *)(v5 + 40) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 40, v4);
  v6 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 6);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
    v6,
    M_Field__PrivateImplementationDetails__FB7AC6C01656B99597276C026EB2CC8135B798071CB339B055F33408F553C574,
    0);
  v7 = *(_QWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 184LL);
  *(_QWORD *)(v7 + 48) = v6;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v7 + 48, v6);
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_Mesh__GrahamVRGoreInsides_Src__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v8,
    M_Method_System_Collections_Generic_Dictionary_Mesh__GrahamVRGoreInsides_Src___ctor__);
  *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 184LL) + 56LL) = v8;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRGoreInsides.Cavity :: public float R(float ang)
// RVA 0x2F180E4-0x2F181C0
__int64 __fastcall GrahamVR_GrahamVRGoreInsides_Cavity__R(__int64 result, long double a2, long double a3)
{
  float v3; // s0
  float v4; // s1
  float v5; // s1
  unsigned int v6; // w8
  __int64 v7; // x9
  unsigned int v8; // w11
  __int64 v9; // x0
  __int64 v10; // x1

  v3 = (float)(*(float *)&a2 / 6.2832) - floorf(*(float *)&a2 / 6.2832);
  v4 = 1.0;
  if ( v3 <= 1.0 )
    v4 = v3;
  v5 = v4 * 64.0;
  if ( v3 >= 0.0 )
    *(float *)&a2 = v5;
  else
    *(float *)&a2 = 0.0;
  LODWORD(a3) = 2139095040;
  v6 = (int)*(float *)&a2 & 0x3F;
  if ( (int)*(float *)&a2 <= 0 )
    v6 = -(-(int)*(float *)&a2 & 0x3F);
  v7 = *(_QWORD *)(result + 16);
  if ( *(float *)&a2 == INFINITY )
    v6 = 0;
  if ( v7 == 0 )
    goto LABEL_14;
  v8 = *(_DWORD *)(v7 + 24);
  if ( v6 >= v8 || v8 <= (char)(v6 + 1 - ((v6 + 1 + (((unsigned int)(char)(v6 + 1) >> 9) & 0x3F)) & 0xC0)) )
  {
    a2 = ((long double (*)(void))unk_2D83BE8)();
LABEL_14:
    v9 = ((__int64 (__fastcall *)(long double, long double))unk_2D83BE0)(a2, a3);
    return GrahamVR_GrahamVRGoreInsidesKit__Get(v9, v10);
  }
  return result;
}


// ===== GrahamVRGoreInsides.<> :: private static void .cctor()
// RVA 0x2F182A4-0x2F1830C
void GrahamVR_GrahamVRGoreInsides___c___cctor()
{
  __int64 v0; // x19

  if ( (byte_6E346A5[24] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreInsides___c_TypeInfo);
    byte_6E346A5[24] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGoreInsides___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_GrahamVR_GrahamVRGoreInsides___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRGoreInsides.<> :: public void .ctor()
// RVA 0x2F1830C-0x2F18314
void GrahamVR_GrahamVRGoreInsides___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRGoreInsides.<> :: internal bool <Build>b__24_2(Transform r)
// RVA 0x2F18314-0x2F18370
void GrahamVR_GrahamVRGoreInsides___c___Build_b__24_2()
{
  if ( (byte_6E346A5[25] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[25] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62F2FC0);
}


// ===== GrahamVRGoreInsides.<> :: internal bool <Stump>b__26_5(Transform r)
// RVA 0x2F18370-0x2F183CC
void GrahamVR_GrahamVRGoreInsides___c___Stump_b__26_5()
{
  if ( (byte_6E346A5[26] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[26] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62F2FC0);
}


