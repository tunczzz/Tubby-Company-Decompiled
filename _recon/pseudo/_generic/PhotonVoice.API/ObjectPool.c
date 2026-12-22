// ===== Photon.Voice.ObjectPool<TType, TInfo> :: internal string get_LogPrefix()   [ObjectPool<object, ImageBufferInfo>.get_LogPrefix]
// RVA 0x3F02678-0x3F026E4
void Photon_Voice_ObjectPool_object__ImageBufferInfo___get_LogPrefix()
{
  if ( (unk_6E36268 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___55);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__ObjectPool___);
    unk_6E36268 = 1;
  }
  JUMPOUT(0x5067C2C);
}


// ===== Photon.Voice.ObjectPool<TType, TInfo> :: public void .ctor(int capacity, string name, TInfo info)   [ObjectPool<object, ImageBufferInfo>..ctor]
// RVA 0x3F026E4-0x3F027A4
__int64 __fastcall Photon_Voice_ObjectPool_object__ImageBufferInfo____ctor(
        __int64 a1,
        int a2,
        __int64 a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11)
{
  __int64 v16; // x8
  __int128 v17; // q1
  __int64 v18; // x9
  __int64 v19; // x8
  __int64 v20; // x2

  v16 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL) + 8LL);
  if ( (*(_WORD *)(v16 + 309) & 1) == 0 )
    v16 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL) + 8LL));
  *(_QWORD *)(a1 + 64) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v16, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  *(_QWORD *)(a1 + 80) = a3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, a3);
  v17 = a4[1];
  v18 = *((_QWORD *)a4 + 4);
  v19 = *(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL);
  a9 = *a4;
  a10 = v17;
  v20 = *(_QWORD *)(v19 + 32);
  a11 = v18;
  return Photon_Voice_ObjectPool_object__ImageBufferInfo___init(a1, &a9, v20);
}


// ===== Photon.Voice.ObjectPool<TType, TInfo> :: private void init(TInfo info)   [ObjectPool<object, ImageBufferInfo>.init]
// RVA 0x3F027A4-0x3F02910
__int64 __fastcall Photon_Voice_ObjectPool_object__ImageBufferInfo___init(
        __int64 a1,
        __int128 *a2,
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
  __int64 i; // x0
  int v18; // w9
  __int64 v19; // x8
  unsigned int v20; // w9
  __int128 v21; // q0
  __int128 v22; // q1
  __int64 v23; // x8
  unsigned int v24; // w20
  __int64 v25; // x0
  __int64 result; // x0
  _BYTE *v27; // x8
  __int64 v28; // x0
  __int64 v29; // x19
  int v30; // w1
  __int64 v31; // x0
  __int64 v32; // x0

  a10 = 0;
  a11 = (char *)&a13 + 4;
  BYTE4(a13) = 0;
  a14 = a1;
  a12 = &a14;
  for ( i = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
        ;
        i = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 472LL))(
              a1,
              *(_QWORD *)(v19 + 8LL * v20 + 32),
              *(_QWORD *)(*(_QWORD *)a1 + 480LL)) )
  {
    v18 = *(_DWORD *)(a1 + 72);
    if ( v18 <= 0 )
    {
      v22 = *a2;
      v21 = a2[1];
      *(_QWORD *)(a1 + 52) = *((_QWORD *)a2 + 4);
      *(_OWORD *)(a1 + 36) = v21;
      *(_OWORD *)(a1 + 20) = v22;
      v23 = *(_QWORD *)(a3 + 32);
      v24 = *(_DWORD *)(a1 + 16);
      v25 = *(_QWORD *)(*(_QWORD *)(v23 + 192) + 8LL);
      if ( (*(_WORD *)(v25 + 309) & 1) == 0 )
        v25 = ((__int64 (*)(void))unk_2DBCA18)();
      *(_QWORD *)(a1 + 64) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v25, v24);
      result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
      a3 = 0;
      *(_BYTE *)(a1 + 88) = 1;
      v27 = (char *)&a13 + 4;
      goto LABEL_9;
    }
    v19 = *(_QWORD *)(a1 + 64);
    v20 = v18 - 1;
    *(_DWORD *)(a1 + 72) = v20;
    if ( v19 == 0 )
      break;
    if ( v20 >= *(_DWORD *)(v19 + 24) )
    {
      i = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(i);
      break;
    }
  }
  ((void (__fastcall *)(__int64))unk_2D83BE0)(i);
  while ( 1 )
  {
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a3);
    v29 = v28;
    if ( v30 != 1 )
      break;
    a3 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v28);
    a10 = a3;
    result = ((__int64 (*)(void))__cxa_end_catch)();
    v27 = a11;
LABEL_9:
    if ( *v27 != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( a3 == 0 )
      return result;
  }
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
  v31 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v29);
  v32 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v31);
  return Photon_Voice_ObjectPool_object__ImageBufferInfo___get_Info(v32);
}


// ===== Photon.Voice.ObjectPool<TType, TInfo> :: public TInfo get_Info()   [ObjectPool<object, ImageBufferInfo>.get_Info]
// RVA 0x3F02910-0x3F02928
long double __usercall Photon_Voice_ObjectPool_object__ImageBufferInfo___get_Info@<Q0>(
        __int64 a1@<X0>,
        __int64 a2@<X8>)
{
  long double result; // q0
  __int128 v3; // q1
  __int64 v4; // x9

  result = *(long double *)(a1 + 20);
  v3 = *(_OWORD *)(a1 + 36);
  v4 = *(_QWORD *)(a1 + 52);
  *(long double *)a2 = result;
  *(_OWORD *)(a2 + 16) = v3;
  *(_QWORD *)(a2 + 32) = v4;
  return result;
}


// ===== Photon.Voice.ObjectPool<TType, TInfo> :: public TType New()   [ObjectPool<object, ImageBufferInfo>.New]
// RVA 0x3F02928-0x3F02AE8
__int64 __fastcall Photon_Voice_ObjectPool_object__ImageBufferInfo___New(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int128 a11,
        __int128 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 *a16)
{
  __int64 v18; // x0
  int v19; // w8
  bool v20; // vf
  int v21; // w8
  __int64 v22; // x9
  int v23; // w22
  __int64 v24; // x21
  _BYTE *v25; // x8
  __int64 v26; // x8
  __int128 v27; // q1
  __int64 v28; // x9
  __int64 (__fastcall *v29)(__int64 *, __int128 *, _QWORD); // x10
  __int64 v31; // x0
  __int64 v32; // x21
  __int64 v33; // x0
  __int64 v34; // x21
  __int64 v35; // x0
  __int64 v36; // x22
  __int64 v37; // x0
  __int64 v38; // x20
  int v39; // w1
  __int64 v40; // x0
  __int64 v41; // x0

  *(_QWORD *)&a11 = 0;
  *((_QWORD *)&a11 + 1) = (char *)&a10 + 4;
  BYTE4(a10) = 0;
  a16 = a1;
  *(_QWORD *)&a12 = &a16;
  v18 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  v19 = *((_DWORD *)a1 + 18);
  v20 = __OFSUB__(v19, 1);
  v21 = v19 - 1;
  if ( v21 < 0 != v20 )
  {
    if ( *((_BYTE *)a1 + 88) == 0 )
      goto LABEL_18;
    a2 = 0;
    v24 = 0;
    v23 = 7;
  }
  else
  {
    v22 = a1[8];
    *((_DWORD *)a1 + 18) = v21;
    if ( v22 == 0 )
      goto LABEL_16;
    if ( (unsigned int)v21 >= *(_DWORD *)(v22 + 24) )
      goto LABEL_17;
    a2 = 0;
    v23 = 3;
    v24 = *(_QWORD *)(v22 + 8LL * (unsigned int)v21 + 32);
  }
  v25 = (char *)&a10 + 4;
  while ( 1 )
  {
    if ( *v25 != 0 )
      ((void (__fastcall *)(_QWORD, _QWORD))System_Threading_Monitor__Exit)(*(_QWORD *)a12, 0);
    if ( a2 == 0 )
      break;
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a2);
LABEL_16:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
LABEL_17:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(v18);
LABEL_18:
    Photon_Voice_ObjectPool_object__ImageBufferInfo___get_LogPrefix();
    v32 = v31;
    v33 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__not_initialized);
    v34 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v32, v33, 0);
    v35 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v35);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v36, v34, 0);
    v37 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v36, a2);
    v38 = v37;
    if ( v39 != 1 )
    {
      ((void (__fastcall *)(__int128 *))unk_2972FFC)(&a11);
      v40 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v38);
      v41 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v40);
      return Photon_Voice_ObjectPool_object__ImageBufferInfo___New_0(v41);
    }
    a2 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v37);
    *(_QWORD *)&a11 = a2;
    ((void (*)(void))__cxa_end_catch)();
    v25 = *((_BYTE **)&a11 + 1);
    v23 = 0;
    v24 = 0;
  }
  if ( v23 == 7 || v23 == 0 )
  {
    v26 = *a1;
    v27 = *(_OWORD *)((char *)a1 + 36);
    v28 = *(__int64 *)((char *)a1 + 52);
    v29 = *(__int64 (__fastcall **)(__int64 *, __int128 *, _QWORD))(*a1 + 456);
    a11 = *(_OWORD *)((char *)a1 + 20);
    a12 = v27;
    a13 = v28;
    return v29(a1, &a11, *(_QWORD *)(v26 + 464));
  }
  return v24;
}


// ===== Photon.Voice.ObjectPool<TType, TInfo> :: public TType New(TInfo info)   [ObjectPool<object, ImageBufferInfo>.New]
// RVA 0x3F02AE8-0x3F02B8C
__int64 __fastcall Photon_Voice_ObjectPool_object__ImageBufferInfo___New_0(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11,
        __int128 a12,
        __int128 a13,
        __int64 a14)
{
  __int64 v14; // x8
  __int128 v16; // q1
  __int64 v17; // x9
  __int64 (__fastcall *v19)(__int64, __int128 *, __int128 *, _QWORD); // x10
  __int128 v21; // q0
  __int128 v22; // q1
  __int64 v23; // x9
  __int64 v24; // x2
  __int64 v25; // x3
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  __int128 v30; // q1
  __int64 v31; // x9
  __int64 v32; // x8

  v14 = *(_QWORD *)a1;
  v16 = *(_OWORD *)(a1 + 36);
  v17 = *(_QWORD *)(a1 + 52);
  v19 = *(__int64 (__fastcall **)(__int64, __int128 *, __int128 *, _QWORD))(*(_QWORD *)a1 + 488LL);
  a12 = *(_OWORD *)(a1 + 20);
  a13 = v16;
  v21 = *a2;
  v22 = a2[1];
  a14 = v17;
  v23 = *((_QWORD *)a2 + 4);
  a9 = v21;
  a10 = v22;
  a11 = v23;
  if ( (v19(a1, &a12, &a9, *(_QWORD *)(v14 + 496)) & 1) == 0 )
  {
    v30 = a2[1];
    v31 = *((_QWORD *)a2 + 4);
    v32 = *(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL);
    a12 = *a2;
    a13 = v30;
    a14 = v31;
    Photon_Voice_ObjectPool_object__ImageBufferInfo___init(
      a1,
      (__int64)&a12,
      *(_QWORD *)(v32 + 32),
      v25,
      v26,
      v27,
      v28,
      v29);
  }
  return Photon_Voice_ObjectPool_object__ImageBufferInfo___New(
           a1,
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 80LL),
           v24,
           v25,
           v26,
           v27,
           v28,
           v29);
}


// ===== Photon.Voice.ObjectPool<TType, TInfo> :: public virtual bool Free(TType obj, TInfo objInfo)   [ObjectPool<object, ImageBufferInfo>.Free]
// RVA 0x3F02B8C-0x3F02D24
__int64 __fastcall Photon_Voice_ObjectPool_object__ImageBufferInfo___Free(
        __int64 *a1,
        __int64 a2,
        __int128 *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int128 a11,
        __int128 a12,
        __int64 a13,
        __int128 a14,
        __int128 a15,
        __int64 a16)
{
  __int64 v16; // x8
  __int128 v17; // q0
  __int128 v19; // q1
  __int64 v20; // x9
  __int64 (__fastcall *v21)(__int64 *, __int128 *, __int128 *, _QWORD); // x10
  __int128 v23; // q0
  __int128 v24; // q1
  __int64 v25; // x9
  __int64 v26; // x0
  __int64 v27; // x8
  __int64 v28; // x9
  int v29; // w10
  __int64 v30; // x0
  __int64 v31; // x21
  unsigned int v32; // w22
  int v33; // w23
  _BYTE *v34; // x8
  __int64 v36; // x0
  __int64 v37; // x21
  int v38; // w1
  __int64 v39; // x0
  __int64 v40; // x0

  v16 = *a1;
  v17 = *(_OWORD *)((char *)a1 + 20);
  v19 = *(_OWORD *)((char *)a1 + 36);
  a10 = nullptr;
  v20 = *(__int64 *)((char *)a1 + 52);
  v21 = *(__int64 (__fastcall **)(__int64 *, __int128 *, __int128 *, _QWORD))(v16 + 488);
  a14 = v17;
  a15 = v19;
  v23 = *a3;
  v24 = a3[1];
  a16 = v20;
  v25 = *((_QWORD *)a3 + 4);
  BYTE4(a9) = 0;
  a11 = v23;
  a12 = v24;
  a13 = v25;
  if ( (v21(a1, &a14, &a11, *(_QWORD *)(v16 + 496)) & 1) != 0 )
  {
    a10 = a1;
    *(_QWORD *)&a14 = 0;
    *((_QWORD *)&a14 + 1) = (char *)&a9 + 4;
    BYTE4(a9) = 0;
    *(_QWORD *)&a15 = &a10;
    v26 = ((__int64 (__fastcall *)(__int64 *, char *, _QWORD))System_Threading_Monitor__Enter_0)(a1, (char *)&a9 + 4, 0);
    v27 = a1[8];
    if ( v27 == 0 )
      goto LABEL_15;
    v28 = *((int *)a1 + 18);
    v29 = *(_DWORD *)(v27 + 24);
    if ( (int)v28 >= v29 )
    {
      v31 = 0;
      v32 = 0;
      v33 = 2;
    }
    else
    {
      *((_DWORD *)a1 + 18) = v28 + 1;
      if ( (unsigned int)v28 >= v29 )
        goto LABEL_16;
      v30 = v27 + 8 * v28;
      *(_QWORD *)(v30 + 32) = a2;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v30 + 32, a2);
      v31 = 0;
      v32 = 1;
      v33 = 4;
    }
    v34 = (char *)&a9 + 4;
    while ( 1 )
    {
      if ( *v34 != 0 )
        ((void (__fastcall *)(_QWORD, _QWORD))System_Threading_Monitor__Exit)(*(_QWORD *)a15, 0);
      if ( v31 == 0 )
        break;
      v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v31);
LABEL_15:
      v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v26);
LABEL_16:
      v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v26);
      v37 = v36;
      if ( v38 != 1 )
      {
        ((void (__fastcall *)(__int128 *))unk_2972FFC)(&a14);
        v39 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v37);
        v40 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v39);
        return Photon_Voice_ObjectPool_object__ImageBufferInfo___Free_0(v40);
      }
      v31 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v36);
      *(_QWORD *)&a14 = v31;
      ((void (*)(void))__cxa_end_catch)();
      v34 = *((_BYTE **)&a14 + 1);
      v33 = 0;
      v32 = 0;
    }
    if ( (v33 | 2) != 2 )
      return v32;
  }
  (*(void (__fastcall **)(__int64 *, __int64, _QWORD))(*a1 + 472))(a1, a2, *(_QWORD *)(*a1 + 480));
  return 0;
}


// ===== Photon.Voice.ObjectPool<TType, TInfo> :: public virtual bool Free(TType obj)   [ObjectPool<object, ImageBufferInfo>.Free]
// RVA 0x3F02D24-0x3F02E74
__int64 __fastcall Photon_Voice_ObjectPool_object__ImageBufferInfo___Free_0(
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
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x9
  int v19; // w10
  __int64 v20; // x0
  __int64 v21; // x21
  unsigned int v22; // w22
  int v23; // w23
  _BYTE *v24; // x8
  __int64 v26; // x0
  __int64 v27; // x21
  int v28; // w1
  __int64 v29; // x0
  __int64 v30; // x0

  a10 = 0;
  a11 = (char *)&a13 + 4;
  BYTE4(a13) = 0;
  a14 = a1;
  a12 = &a14;
  v16 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  v17 = *(_QWORD *)(a1 + 64);
  if ( v17 == 0 )
    goto LABEL_14;
  v18 = *(int *)(a1 + 72);
  v19 = *(_DWORD *)(v17 + 24);
  if ( (int)v18 >= v19 )
  {
    v21 = 0;
    v22 = 0;
    v23 = 4;
  }
  else
  {
    *(_DWORD *)(a1 + 72) = v18 + 1;
    if ( (unsigned int)v18 >= v19 )
      goto LABEL_15;
    v20 = v17 + 8 * v18;
    *(_QWORD *)(v20 + 32) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v20 + 32, a2);
    v21 = 0;
    v22 = 1;
    v23 = 3;
  }
  v24 = (char *)&a13 + 4;
  while ( 1 )
  {
    if ( *v24 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( v21 == 0 )
      break;
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v21);
LABEL_14:
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
LABEL_15:
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v16);
    v27 = v26;
    if ( v28 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
      v29 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v27);
      v30 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v29);
      return Photon_Voice_ObjectPool_object__ImageBufferInfo___Dispose(v30);
    }
    v21 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v26);
    a10 = v21;
    ((void (*)(void))__cxa_end_catch)();
    v24 = a11;
    v23 = 0;
    v22 = 0;
  }
  if ( (v23 | 4) == 4 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 472LL))(
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)a1 + 480LL));
    return 0;
  }
  return v22;
}


// ===== Photon.Voice.ObjectPool<TType, TInfo> :: public void Dispose()   [ObjectPool<object, ImageBufferInfo>.Dispose]
// RVA 0x3F02E74-0x3F02FB8
__int64 __fastcall Photon_Voice_ObjectPool_object__ImageBufferInfo___Dispose(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        char *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v15; // x19
  __int64 i; // x0
  int v17; // w9
  __int64 v18; // x8
  unsigned int v19; // w9
  __int64 v20; // x0
  __int64 result; // x0
  _BYTE *v22; // x8
  __int64 v23; // x0
  __int64 v24; // x19
  int v25; // w1
  __int64 v26; // x0

  v15 = a1;
  a9 = 0;
  a10 = (char *)&a12 + 4;
  BYTE4(a12) = 0;
  a14 = a1;
  a11 = &a14;
  for ( i = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
        ;
        i = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v15 + 472LL))(
              v15,
              *(_QWORD *)(v18 + 8LL * v19 + 32),
              *(_QWORD *)(*(_QWORD *)v15 + 480LL)) )
  {
    v17 = *(_DWORD *)(v15 + 72);
    if ( v17 <= 0 )
    {
      v20 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 8LL);
      if ( (*(_WORD *)(v20 + 309) & 1) == 0 )
        v20 = ((__int64 (*)(void))unk_2DBCA18)();
      *(_QWORD *)(v15 + 64) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v20, 0);
      result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v15 + 64);
      v15 = 0;
      v22 = (char *)&a12 + 4;
      goto LABEL_9;
    }
    v18 = *(_QWORD *)(v15 + 64);
    v19 = v17 - 1;
    *(_DWORD *)(v15 + 72) = v19;
    if ( v18 == 0 )
      break;
    if ( v19 >= *(_DWORD *)(v18 + 24) )
    {
      i = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(i);
      break;
    }
  }
  ((void (__fastcall *)(__int64))unk_2D83BE0)(i);
  do
  {
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v15);
    v24 = v23;
    if ( v25 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
      v26 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v24);
      ((void (__fastcall *)(__int64))unk_296A100)(v26);
      JUMPOUT(0x3F02FB8);
    }
    v15 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v23);
    a9 = v15;
    result = ((__int64 (*)(void))__cxa_end_catch)();
    v22 = a10;
LABEL_9:
    if ( *v22 != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
  }
  while ( v15 != 0 );
  return result;
}


