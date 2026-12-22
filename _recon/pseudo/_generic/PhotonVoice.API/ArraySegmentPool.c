// ===== ArraySegmentPool.<>c__DisplayClass14_0<T> :: public void .ctor()   [ArraySegmentPool.<>c__DisplayClass14_0<__Il2CppFullySharedGenericType>..ctor]
// RVA 0x378F7C4-0x378F7CC
void Photon_Voice_ArraySegmentPool___c__DisplayClass14_0___Il2CppFullySharedGenericType____ctor()
{
  JUMPOUT(0x5238978);
}


// ===== ArraySegmentPool.<>c__DisplayClass14_0<T> :: internal void <test>b__0()   [ArraySegmentPool.<>c__DisplayClass14_0<__Il2CppFullySharedGenericType>.<test>b__0]
// RVA 0x378F7CC-0x378FBF4
// bad sp value at call has been detected, the output may be wrong!
void __fastcall Photon_Voice_ArraySegmentPool___c__DisplayClass14_0___Il2CppFullySharedGenericType____test_b__0(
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
  __int64 v11; // x20
  int v12; // w28
  __int64 v13; // x0
  __int64 *v14; // x23
  int v15; // w25
  __int64 v16; // x1
  __int64 v17; // x8
  __int64 v18; // x9
  _DWORD *v19; // x10
  __int64 v20; // x0
  __int64 v21; // x1
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 (__fastcall **v24)(__int128 *, _QWORD); // x1
  _DWORD *v25; // x23
  __int64 (__fastcall **v26)(__int128 *, _QWORD); // x1
  int v27; // w24
  int v28; // w8
  __int64 v29; // x28
  __int64 *v30; // x1
  __int64 v31; // x0
  void (__fastcall *v32)(__int64); // x8
  __int64 v33; // x0
  __int64 v34; // x19
  _QWORD v35[2]; // [xsp+68h] [xbp-28h] BYREF
  _QWORD *v36; // [xsp+78h] [xbp-18h]
  __int128 v37; // [xsp+80h] [xbp-10h] BYREF
  _QWORD savedregs[12]; // [xsp+90h] [xbp+0h] BYREF

  savedregs[11] = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  v11 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 80LL) + 252LL);
  v12 = 0;
  savedregs[1] = 0;
  BYTE4(savedregs[0]) = 0;
  v37 = 0u;
  while ( 1 )
  {
    v13 = *(_QWORD *)(a1 + 16);
    BYTE4(savedregs[0]) = 0;
    v35[0] = 0;
    v35[1] = (char *)savedregs + 4;
    savedregs[1] = v13;
    v36 = &savedregs[1];
    ((void (*)(void))System_Threading_Monitor__Enter_0)();
    if ( *(_QWORD *)(a1 + 16) == 0 )
    {
LABEL_29:
      v33 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_33;
    }
    if ( (**(int (***)(void))(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 16LL))() <= 99 )
    {
      v14 = *(__int64 **)(a1 + 24);
      v15 = v12 + 1;
      if ( v14 == nullptr )
        goto LABEL_29;
      v16 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 24LL);
      if ( (*(_WORD *)(v16 + 309) & 1) == 0 )
        v16 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 24LL));
      v17 = *v14;
      HIDWORD(savedregs[3]) = v12;
      v18 = *(unsigned __int16 *)(v17 + 302);
      if ( *(_WORD *)(v17 + 302) != 0 )
      {
        v19 = (_DWORD *)(*(_QWORD *)(v17 + 176) + 8LL);
        while ( *((_QWORD *)v19 - 1) != v16 )
        {
          --v18;
          v19 += 4;
          if ( v18 == 0 )
            goto LABEL_11;
        }
        v20 = v17 + 16LL * (*v19 + 1) + 312;
      }
      else
      {
LABEL_11:
        v20 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v14, v16, 1);
      }
      v21 = *(_QWORD *)(v20 + 8);
      savedregs[2] = (char *)&savedregs[3] + 4;
      v22 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *, _QWORD *, _QWORD *))(v21 + 16))(
              *(_QWORD *)(v21 + 8),
              v21,
              v14,
              &savedregs[2],
              &savedregs[4]);
      v37 = *(_OWORD *)&savedregs[4];
      if ( v12 >= 1 )
      {
        v23 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 56LL);
        if ( (*(_WORD *)(v23 + 309) & 1) == 0 )
          v23 = ((__int64 (*)(void))unk_2DBCA18)();
        if ( *(_DWORD *)(v23 + 228) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v24 = *(__int64 (__fastcall ***)(__int128 *, _QWORD))(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 48LL);
        v25 = (_DWORD *)(*v24)(&v37, v24);
        v26 = *(__int64 (__fastcall ***)(__int128 *, _QWORD))(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 72LL);
        v27 = (*v26)(&v37, v26);
        v22 = ((__int64 (__fastcall *)(char *, _QWORD, __int64))memset)(
                (char *)&a9 - ((v11 + 15) & 0x1FFFFFFF0LL),
                0,
                v11);
        if ( v25 == nullptr )
        {
LABEL_32:
          v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
LABEL_33:
          v34 = v33;
          ((void (__fastcall *)(_QWORD *))unk_2972FFC)(v35);
          ((void (__fastcall *)(__int64))unk_2E7282C)(v34);
        }
        v28 = v12 + v27 - 1;
        if ( (unsigned int)v28 >= v25[6] )
          goto LABEL_30;
        v29 = v28;
        ((void (__fastcall *)(char *, _QWORD, __int64))memset)(
          (char *)v25 + *(unsigned int *)(*(_QWORD *)v25 + 260LL) * (__int64)v28 + 32,
          0,
          v11);
        v22 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 80LL);
        if ( (*(_WORD *)(v22 + 309) & 1) == 0 )
          v22 = ((__int64 (*)(void))unk_2DBCA18)();
        if ( (unsigned int)v29 >= v25[6] )
        {
LABEL_30:
          v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v22);
          goto LABEL_33;
        }
        v22 = ((__int64 (__fastcall *)(__int64, char *, char *))unk_2D838E8)(
                v22,
                (char *)v25 + *(unsigned int *)(*(_QWORD *)v25 + 260LL) * v29 + 32,
                (char *)&a9 - ((v11 + 15) & 0x1FFFFFFF0LL));
      }
      if ( *(_QWORD *)(a1 + 16) == 0 )
        goto LABEL_32;
      v30 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 88LL);
      v31 = *v30;
      v32 = (void (__fastcall *)(__int64))v30[2];
      *(_OWORD *)&savedregs[8] = v37;
      savedregs[7] = &savedregs[8];
      v32(v31);
      v12 = v15;
    }
    if ( BYTE4(savedregs[0]) != 0 )
      ((void (__fastcall *)(_QWORD, _QWORD))System_Threading_Monitor__Exit)(*v36, 0);
  }
}


// ===== ArraySegmentPool.<>c__DisplayClass14_0<T> :: internal void <test>b__1()   [ArraySegmentPool.<>c__DisplayClass14_0<__Il2CppFullySharedGenericType>.<test>b__1]
// RVA 0x378FBF4-0x378FDF8
void __fastcall Photon_Voice_ArraySegmentPool___c__DisplayClass14_0___Il2CppFullySharedGenericType____test_b__1(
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
        char *a13,
        __int64 *a14,
        __int64 a15,
        __int64 a16,
        __int128 a17,
        __int128 *a18,
        __int64 a19,
        __int128 a20)
{
  __int64 v22; // x0
  __int64 *v23; // x21
  __int64 v24; // x1
  __int64 v25; // x0
  __int64 v26; // x1
  __int64 v27; // x8
  __int64 v28; // x9
  _DWORD *v29; // x10
  __int64 v30; // x0
  __int64 v31; // x1
  __int64 v32; // x0
  __int64 v33; // x21
  __int64 v34; // x0
  __int128 v35; // [xsp+0h] [xbp+0h]

  a16 = 0;
  BYTE4(a15) = 0;
  while ( 1 )
  {
    v22 = *(_QWORD *)(a1 + 16);
    BYTE4(a15) = 0;
    a12 = 0;
    a13 = (char *)&a15 + 4;
    a16 = v22;
    a14 = &a16;
    ((void (*)(void))System_Threading_Monitor__Enter_0)();
    if ( *(_QWORD *)(a1 + 16) == 0 )
      break;
    if ( (**(int (***)(void))(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 16LL))() >= 11 )
    {
      if ( *(_QWORD *)(a1 + 16) == 0 )
        break;
      v23 = *(__int64 **)(a1 + 24);
      v24 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 96LL);
      v25 = (*(__int64 (__fastcall **)(_QWORD))(v24 + 16))(*(_QWORD *)v24);
      if ( v23 == nullptr )
      {
        v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
        goto LABEL_21;
      }
      v35 = a17;
      v26 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 24LL);
      if ( (*(_WORD *)(v26 + 309) & 1) == 0 )
        v26 = ((__int64 (__fastcall *)(__int64))unk_2DBCA18)(v26);
      a20 = v35;
      v27 = *v23;
      v28 = *(unsigned __int16 *)(*v23 + 302);
      if ( *(_WORD *)(*v23 + 302) != 0 )
      {
        v29 = (_DWORD *)(*(_QWORD *)(v27 + 176) + 8LL);
        while ( *((_QWORD *)v29 - 1) != v26 )
        {
          --v28;
          v29 += 4;
          if ( v28 == 0 )
            goto LABEL_12;
        }
        v30 = v27 + 16LL * (*v29 + 2) + 312;
      }
      else
      {
LABEL_12:
        v30 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v23, v26, 2);
      }
      v31 = *(_QWORD *)(v30 + 8);
      a18 = &a20;
      (*(void (__fastcall **)(_QWORD, __int64, __int64 *, __int128 **, char *))(v31 + 16))(
        *(_QWORD *)(v31 + 8),
        v31,
        v23,
        &a18,
        (char *)&a19 + 7);
    }
    if ( BYTE4(a15) != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a14, 0);
  }
  v32 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_21:
  v33 = v32;
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a12);
  v34 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v33);
  ((void (__fastcall *)(__int64))unk_296A100)(v34);
  JUMPOUT(0x378FDF8);
}


// ===== Photon.Voice.ArraySegmentPool<T> :: private static uint nlz(uint x)   [ArraySegmentPool<__Il2CppFullySharedGenericType>.nlz]
// RVA 0x496F9D0-0x496FA38
__int64 __fastcall Photon_Voice_ArraySegmentPool___Il2CppFullySharedGenericType___nlz(unsigned int a1)
{
  unsigned int v1; // w8
  int v2; // w9
  int v3; // w8

  v1 = HIWORD(a1);
  if ( a1 >= 0x10000 )
  {
    v2 = 16;
  }
  else
  {
    v1 = a1;
    v2 = 32;
  }
  if ( v1 >= 0x100 )
  {
    v2 -= 8;
    v1 >>= 8;
  }
  if ( v1 >= 0x10 )
  {
    v2 -= 4;
    v1 >>= 4;
  }
  if ( v1 >= 4 )
  {
    v2 -= 2;
    v1 >>= 2;
  }
  if ( v1 < 2 )
    v3 = -v1;
  else
    v3 = -2;
  return (unsigned int)(v3 + v2);
}


// ===== Photon.Voice.ArraySegmentPool<T> :: private static int slot(uint x)   [ArraySegmentPool<__Il2CppFullySharedGenericType>.slot]
// RVA 0x496FA38-0x496FB00
void __fastcall Photon_Voice_ArraySegmentPool___Il2CppFullySharedGenericType___slot(int a1, __int64 a2)
{
  __int64 v4; // x8
  unsigned int v5; // w19
  __int16 v6; // w9
  __int64 v7; // x0
  void (__fastcall *v8)(_QWORD, _QWORD); // x21

  if ( (unk_6E386C3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    unk_6E386C3 = 1;
  }
  v4 = *(_QWORD *)(a2 + 32);
  v5 = a1 - 1;
  v6 = *(_WORD *)(v4 + 309);
  if ( (v6 & 1) != 0 )
  {
    v7 = *(_QWORD *)(a2 + 32);
  }
  else
  {
    v7 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(a2 + 32));
    v4 = *(_QWORD *)(a2 + 32);
    v6 = *(_WORD *)(v4 + 309);
  }
  v8 = ***(void (__fastcall ****)(_QWORD, _QWORD))(v7 + 192);
  if ( (v6 & 1) == 0 )
    v4 = ((__int64 (__fastcall *)(__int64))unk_2DBCA18)(v4);
  v8(v5, **(_QWORD **)(v4 + 192));
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Math_TypeInfo);
  JUMPOUT(0x51F6F24);
}


// ===== Photon.Voice.ArraySegmentPool<T> :: public void .ctor(int capacity, string name, int defaultInfo)   [ArraySegmentPool<__Il2CppFullySharedGenericType>..ctor]
// RVA 0x496FB00-0x496FB90
__int64 __fastcall Photon_Voice_ArraySegmentPool___Il2CppFullySharedGenericType____ctor(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        __int64 a5)
{
  __int64 v9; // x8
  __int64 v10; // x22
  __int64 result; // x0

  v9 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL) + 16LL);
  if ( (*(_WORD *)(v9 + 309) & 1) == 0 )
    v9 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL) + 16LL));
  *(_QWORD *)(a1 + 16) = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v9, 11);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 16);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 32) = a3;
  v10 = a1 + 32;
  *(_DWORD *)(v10 - 8) = a2;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v10, a3);
  *(_DWORD *)(v10 + 8) = a4;
  return result;
}


// ===== Photon.Voice.ArraySegmentPool<T> :: public ArraySegment<T> New()   [ArraySegmentPool<__Il2CppFullySharedGenericType>.New]
// RVA 0x496FB90-0x496FBA8
__int64 __fastcall Photon_Voice_ArraySegmentPool___Il2CppFullySharedGenericType___New(__int64 a1, __int64 a2)
{
  return (**(__int64 (__fastcall ***)(__int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 40LL))(
           a1,
           *(unsigned int *)(a1 + 40));
}


// ===== Photon.Voice.ArraySegmentPool<T> :: public ArraySegment<T> New(int info)   [ArraySegmentPool<__Il2CppFullySharedGenericType>.New]
// RVA 0x496FBA8-0x496FEE4
__int64 __fastcall Photon_Voice_ArraySegmentPool___Il2CppFullySharedGenericType___New_0(
        __int64 a1,
        unsigned int a2,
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
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18)
{
  __int64 v21; // x8
  __int64 v22; // x8
  int v23; // w0
  __int64 v24; // x8
  __int64 v25; // x0
  __int64 v26; // x8
  __int64 v27; // x20
  unsigned int v28; // w22
  __int64 v29; // x20
  __int64 v30; // x2
  __int64 v31; // x23
  char v32; // w24
  __int64 v33; // x0
  __int64 v34; // x0
  _DWORD *v35; // x21
  __int64 v36; // x22
  _DWORD *v37; // x0
  __int64 v38; // x21
  _BYTE *i; // x8
  __int64 v40; // x1
  __int64 v41; // x0
  __int64 v43; // x20
  __int64 v44; // x0
  __int64 v45; // x20
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x21
  int v49; // w1
  __int64 v50; // x0
  __int64 v51; // x0

  HIDWORD(a18) = a2;
  if ( (unk_6E386C4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____9);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___55);
    unk_6E386C4 = 1;
  }
  v21 = *(_QWORD *)(a3 + 32);
  LODWORD(a18) = 0;
  a14 = 0;
  v22 = *(_QWORD *)(v21 + 192);
  BYTE4(a13) = 0;
  if ( a2 != 0 )
  {
    v23 = (**(__int64 (__fastcall ***)(_QWORD))(v22 + 80))(a2);
    v24 = *(_QWORD *)(a1 + 16);
    LODWORD(a18) = v23;
    if ( v24 == 0 )
      goto LABEL_24;
    if ( v23 >= *(_DWORD *)(v24 + 24) )
      goto LABEL_25;
    a14 = v24;
    a10 = 0;
    a11 = (char *)&a13 + 4;
    BYTE4(a13) = 0;
    a12 = &a14;
    v25 = ((__int64 (__fastcall *)(__int64, char *, _QWORD))System_Threading_Monitor__Enter_0)(v24, (char *)&a13 + 4, 0);
    v26 = *(_QWORD *)(a1 + 16);
    if ( v26 == 0 )
      goto LABEL_27;
    if ( (unsigned int)a18 >= *(_DWORD *)(v26 + 24) )
      goto LABEL_28;
    v27 = *(_QWORD *)(v26 + 8LL * (int)a18 + 32);
    if ( v27 == 0 )
    {
      v28 = *(_DWORD *)(a1 + 24);
      v29 = *(_QWORD *)(a1 + 32);
      v30 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a18, 0);
      v31 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))System_String__Concat_5)(
              v29,
              StringLiteral____9,
              v30,
              StringLiteral___55,
              0);
      v32 = a18;
      v33 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 88LL);
      if ( (*(_WORD *)(v33 + 309) & 1) == 0 )
        v33 = ((__int64 (*)(void))unk_2DBCA18)();
      v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v33);
      v34 = (**(__int64 (__fastcall ***)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL)
                                                                          + 96LL))(
              v27,
              v28,
              v31,
              (unsigned int)(64 << v32));
      v35 = *(_DWORD **)(a1 + 16);
      if ( v35 == nullptr )
        goto LABEL_29;
      v36 = (int)a18;
      if ( v27 != 0 )
      {
        v34 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v27, *(_QWORD *)(*(_QWORD *)v35 + 64LL));
        if ( v34 == 0 )
          goto LABEL_31;
      }
      if ( (unsigned int)v36 >= v35[6] )
        goto LABEL_30;
      v37 = &v35[2 * v36];
      *((_QWORD *)v37 + 4) = v27;
      ((void (__fastcall *)(_DWORD *, __int64))unk_2D838E4)(v37 + 8, v27);
    }
    v38 = 0;
    for ( i = (char *)&a13 + 4; ; i = a11 )
    {
      if ( *i != 0 )
        ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
      if ( v38 == 0 )
      {
        if ( v27 != 0 )
        {
          v40 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 112LL);
          (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD, __int64 *))(v40 + 16))(
            *(_QWORD *)v40,
            v40,
            v27,
            0,
            &a10);
          a15 = 0;
          a16 = 0;
          ((void (__fastcall *)(__int64 *, __int64, _QWORD, _QWORD))System_ArraySegment___Il2CppFullySharedGenericType____ctor_0)(
            &a15,
            a10,
            0,
            HIDWORD(a18));
          return a15;
        }
LABEL_24:
        ((void (*)(void))unk_2D83BE0)();
LABEL_25:
        v43 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a18 + 4, 0);
        v44 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_ArraySegmentPool_New_size_is_too_large__);
        v45 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v44, v43, 0);
        v46 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentException_TypeInfo);
        v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v46);
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_ArgumentException___ctor_0)(v38, v45, 0);
        ((void (__fastcall *)(__int64, __int64))unk_2D83AA4)(v38, a3);
      }
      v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v38);
LABEL_27:
      v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
LABEL_28:
      v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v25);
LABEL_29:
      v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v34);
LABEL_30:
      v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v34);
LABEL_31:
      v47 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v34);
      v48 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v47, 0);
      v27 = 0;
      if ( v49 != 1 )
        break;
      v38 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v48);
      a10 = v38;
      ((void (*)(void))__cxa_end_catch)();
    }
    ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
    v50 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v48);
    v51 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v50);
    return Photon_Voice_ArraySegmentPool___Il2CppFullySharedGenericType___Free(v51);
  }
  else
  {
    v41 = (**(__int64 (***)(void))(v22 + 56))();
    a15 = 0;
    a16 = 0;
    ((void (__fastcall *)(__int64 *, __int64))System_ArraySegment___Il2CppFullySharedGenericType____ctor)(&a15, v41);
    return a15;
  }
}


// ===== Photon.Voice.ArraySegmentPool<T> :: public bool Free(ArraySegment<T> obj, int info)   [ArraySegmentPool<__Il2CppFullySharedGenericType>.Free]
// RVA 0x496FEE4-0x496FEF8
__int64 __fastcall Photon_Voice_ArraySegmentPool___Il2CppFullySharedGenericType___Free(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  return (**(__int64 (***)(void))(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 192LL) + 128LL))();
}


// ===== Photon.Voice.ArraySegmentPool<T> :: public bool Free(ArraySegment<T> obj)   [ArraySegmentPool<__Il2CppFullySharedGenericType>.Free]
// RVA 0x496FEF8-0x497006C
__int64 __fastcall Photon_Voice_ArraySegmentPool___Il2CppFullySharedGenericType___Free_0(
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
        __int64 a14)
{
  __int64 v14; // x8
  __int64 v17; // x8
  __int64 result; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x8
  int v23; // w9
  __int64 *v24; // x20
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x8
  __int64 v28; // x0

  v14 = *(_QWORD *)(a4 + 32);
  a10 = a2;
  a11 = a3;
  v17 = *(_QWORD *)(*(_QWORD *)(v14 + 192) + 144LL);
  if ( (*(_WORD *)(v17 + 309) & 1) == 0 )
    v17 = ((__int64 (__fastcall *)(__int64))unk_2DBCA18)(v17);
  if ( *(_DWORD *)(v17 + 228) == 0 )
    ((void (__fastcall *)(__int64))unk_2D83AB4)(v17);
  result = (**(__int64 (__fastcall ***)(__int64 *))(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 136LL))(&a10);
  if ( (_DWORD)result != 0 )
  {
    v19 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 144LL);
    if ( (*(_WORD *)(v19 + 309) & 1) == 0 )
      v19 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v19 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v20 = (**(__int64 (__fastcall ***)(__int64 *))(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 152LL))(&a10);
    if ( v20 != 0
      && (v21 = (**(__int64 (__fastcall ***)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 80LL))(*(unsigned int *)(v20 + 24)),
          (v22 = *(_QWORD *)(a1 + 16)) != 0) )
    {
      v23 = *(_DWORD *)(v22 + 24);
      if ( (int)v21 >= v23 )
        return 0;
      if ( (unsigned int)v21 < v23 )
      {
        v24 = *(__int64 **)(v22 + 8LL * (int)v21 + 32);
        if ( v24 != nullptr )
        {
          v25 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 144LL);
          if ( (*(_WORD *)(v25 + 309) & 1) == 0 )
            v25 = ((__int64 (*)(void))unk_2DBCA18)();
          if ( *(_DWORD *)(v25 + 228) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v26 = (**(__int64 (__fastcall ***)(__int64 *))(*(_QWORD *)(*(_QWORD *)(a4 + 32) + 192LL) + 152LL))(&a10);
          v27 = *v24;
          a12 = v26;
          (*(void (__fastcall **)(_QWORD, _QWORD, __int64 *, __int64 *, char *))(*(_QWORD *)(v27 + 528) + 16LL))(
            *(_QWORD *)(*(_QWORD *)(v27 + 528) + 8LL),
            *(_QWORD *)(v27 + 528),
            v24,
            &a12,
            (char *)&a14 + 4);
          return BYTE4(a14) != 0;
        }
        return 0;
      }
    }
    else
    {
      v21 = ((__int64 (*)(void))unk_2D83BE0)();
    }
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v21);
    return Photon_Voice_ArraySegmentPool___Il2CppFullySharedGenericType___Dispose(v28);
  }
  return result;
}


// ===== Photon.Voice.ArraySegmentPool<T> :: public void Dispose()   [ArraySegmentPool<__Il2CppFullySharedGenericType>.Dispose]
// RVA 0x497006C-0x49700E8
__int64 __fastcall Photon_Voice_ArraySegmentPool___Il2CppFullySharedGenericType___Dispose(__int64 result, __int64 a2)
{
  __int64 v2; // x20
  __int64 v3; // x8
  unsigned __int64 v5; // x21
  __int64 v6; // x0

  v2 = *(_QWORD *)(result + 16);
  if ( v2 == 0 )
  {
LABEL_10:
    v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return Photon_Voice_ArraySegmentPool___Il2CppFullySharedGenericType___test(v6);
  }
  v3 = *(_QWORD *)(v2 + 24);
  if ( (int)v3 >= 1 )
  {
    v5 = 0;
    while ( v5 < (unsigned int)v3 )
    {
      result = *(_QWORD *)(v2 + 32 + 8 * v5);
      if ( result != 0 )
        result = (**(__int64 (***)(void))(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 168LL))();
      LODWORD(v3) = *(_DWORD *)(v2 + 24);
      if ( (__int64)++v5 >= (int)v3 )
        return result;
    }
    result = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_10;
  }
  return result;
}


// ===== Photon.Voice.ArraySegmentPool<T> :: public static void test()   [ArraySegmentPool<__Il2CppFullySharedGenericType>.test]
// RVA 0x49700E8-0x4970454
__int64 __fastcall Photon_Voice_ArraySegmentPool___Il2CppFullySharedGenericType___test(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x8
  _QWORD *v6; // x20
  __int16 v7; // w9
  __int64 v8; // x0
  void (__fastcall *v9)(_QWORD *, _QWORD); // x21
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x8
  __int64 v14; // x21
  __int16 v15; // w9
  __int64 v16; // x0
  __int64 v17; // x22
  __int64 (__fastcall *v18)(__int64, __int64, __int64, __int64, _QWORD); // x23
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x22
  __int16 v25; // w9
  __int64 v26; // x0
  void (__fastcall *v27)(__int64, _QWORD); // x21
  int i; // w26
  __int64 v29; // x22
  __int64 v30; // x0
  __int64 v31; // x8
  __int64 v32; // x23
  __int64 v33; // x22
  __int64 v34; // x0
  __int64 v35; // x8
  __int64 v36; // x23
  __int64 result; // x0

  if ( (unk_6E386C5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_ThreadStart_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Thread_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__________0);
    unk_6E386C5 = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( (*(_WORD *)(v2 + 309) & 1) == 0 )
    v2 = ((__int64 (*)(void))unk_2DBCA18)();
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 192) + 176LL);
  if ( (*(_WORD *)(v3 + 309) & 1) == 0 )
    v3 = ((__int64 (*)(void))unk_2DBCA18)();
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v3);
  v5 = *(_QWORD *)(a1 + 32);
  v6 = (_QWORD *)v4;
  v7 = *(_WORD *)(v5 + 309);
  if ( (v7 & 1) != 0 )
  {
    v8 = *(_QWORD *)(a1 + 32);
  }
  else
  {
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(a1 + 32));
    v5 = *(_QWORD *)(a1 + 32);
    v7 = *(_WORD *)(v5 + 309);
  }
  v9 = **(void (__fastcall ***)(_QWORD *, _QWORD))(*(_QWORD *)(v8 + 192) + 184LL);
  if ( (v7 & 1) == 0 )
    v5 = ((__int64 (__fastcall *)(__int64))unk_2DBCA18)(v5);
  v9(v6, *(_QWORD *)(*(_QWORD *)(v5 + 192) + 184LL));
  v10 = *(_QWORD *)(a1 + 32);
  if ( (*(_WORD *)(v10 + 309) & 1) == 0 )
    v10 = ((__int64 (*)(void))unk_2DBCA18)();
  v11 = *(_QWORD *)(*(_QWORD *)(v10 + 192) + 24LL);
  if ( (*(_WORD *)(v11 + 309) & 1) == 0 )
    v11 = ((__int64 (*)(void))unk_2DBCA18)();
  v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v11);
  v13 = *(_QWORD *)(a1 + 32);
  v14 = v12;
  v15 = *(_WORD *)(v13 + 309);
  if ( (v15 & 1) != 0 )
  {
    v16 = *(_QWORD *)(a1 + 32);
  }
  else
  {
    v16 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(a1 + 32));
    v13 = *(_QWORD *)(a1 + 32);
    v15 = *(_WORD *)(v13 + 309);
  }
  v17 = StringLiteral__________0;
  v18 = **(__int64 (__fastcall ***)(__int64, __int64, __int64, __int64, _QWORD))(*(_QWORD *)(v16 + 192) + 192LL);
  if ( (v15 & 1) == 0 )
    v13 = ((__int64 (__fastcall *)(__int64))unk_2DBCA18)(v13);
  v19 = v18(v14, 100, v17, 12345, *(_QWORD *)(*(_QWORD *)(v13 + 192) + 192LL));
  if ( v6 == nullptr )
  {
LABEL_44:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v19);
    JUMPOUT(0x4970454);
  }
  v6[3] = v14;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v6 + 3, v14);
  v20 = *(_QWORD *)(a1 + 32);
  if ( (*(_WORD *)(v20 + 309) & 1) == 0 )
    v20 = ((__int64 (*)(void))unk_2DBCA18)();
  v21 = *(_QWORD *)(*(_QWORD *)(v20 + 192) + 208LL);
  if ( (*(_WORD *)(v21 + 309) & 1) == 0 )
    v21 = ((__int64 (*)(void))unk_2DBCA18)();
  v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v21);
  v23 = *(_QWORD *)(a1 + 32);
  v24 = v22;
  v25 = *(_WORD *)(v23 + 309);
  if ( (v25 & 1) != 0 )
  {
    v26 = *(_QWORD *)(a1 + 32);
  }
  else
  {
    v26 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(a1 + 32));
    v23 = *(_QWORD *)(a1 + 32);
    v25 = *(_WORD *)(v23 + 309);
  }
  v27 = **(void (__fastcall ***)(__int64, _QWORD))(*(_QWORD *)(v26 + 192) + 216LL);
  if ( (v25 & 1) == 0 )
    v23 = ((__int64 (__fastcall *)(__int64))unk_2DBCA18)(v23);
  v27(v24, *(_QWORD *)(*(_QWORD *)(v23 + 192) + 216LL));
  v6[2] = v24;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v6 + 2, v24);
  for ( i = 5; i != 0; --i )
  {
    v29 = v6[4];
    if ( v29 == 0 )
    {
      v30 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Threading_ThreadStart_TypeInfo);
      v31 = *(_QWORD *)(a1 + 32);
      v29 = v30;
      if ( (*(_WORD *)(v31 + 309) & 1) == 0 )
        v31 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(a1 + 32));
      ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Threading_ThreadStart___ctor)(
        v29,
        v6,
        *(_QWORD *)(*(_QWORD *)(v31 + 192) + 224LL),
        0);
      v6[4] = v29;
      ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v6 + 4, v29);
    }
    v32 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Threading_Thread_TypeInfo);
    v19 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Thread___ctor)(v32, v29, 0);
    if ( v32 == 0 )
      goto LABEL_44;
    ((void (__fastcall *)(__int64, _QWORD))System_Threading_Thread__Start)(v32, 0);
    v33 = v6[5];
    if ( v33 == 0 )
    {
      v34 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Threading_ThreadStart_TypeInfo);
      v35 = *(_QWORD *)(a1 + 32);
      v33 = v34;
      if ( (*(_WORD *)(v35 + 309) & 1) == 0 )
        v35 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(*(_QWORD *)(a1 + 32));
      ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Threading_ThreadStart___ctor)(
        v33,
        v6,
        *(_QWORD *)(*(_QWORD *)(v35 + 192) + 232LL),
        0);
      v6[5] = v33;
      ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v6 + 5, v33);
    }
    v36 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Threading_Thread_TypeInfo);
    v19 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Thread___ctor)(v36, v33, 0);
    if ( v36 == 0 )
      goto LABEL_44;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Thread__Start)(v36, 0);
  }
  return result;
}


