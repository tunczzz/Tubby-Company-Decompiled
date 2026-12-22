// ===== Liv.Lck.LckUpdateManager :: private static PlayerLoopSystem AddSystem<T>(in PlayerLoopSystem loopSystem, PlayerLoopSystem systemToAdd)   [LckUpdateManager.AddSystem<EarlyUpdate>]
// RVA 0x35395A0-0x35398C0
// local variable allocation has failed, the output may be wrong!
long double __usercall Liv_Lck_LckUpdateManager__AddSystem_EarlyUpdate_@<Q0>(
        unsigned __int64 *a1@<X0>,
        __int128 *a2@<X1>,
        __int64 a3@<X2>,
        __int64 a4@<X8>,
        __int128 a5,
        long double a6,
        __int128 a7,
        unsigned __int64 a8,
        long double a9,
        __int128 a10,
        unsigned __int64 a11,
        __int128 a12,
        __int128 a13,
        __int64 a14,
        __int128 a15,
        __int128 a16,
        __int64 a17)
{
  unsigned __int64 v20; // x8
  unsigned __int64 v21; // x1
  __int64 *v22; // x8
  int v23; // w9
  __int64 v24; // x21
  __int64 v25; // x0
  unsigned __int64 v26; // x8
  __int64 v27; // x21
  unsigned int v28; // w24
  __int64 v29; // x22
  __int64 v30; // x0
  unsigned __int64 v31; // x24
  __int64 v32; // x8
  unsigned __int64 v33; // x26
  _OWORD *v34; // x29
  __int128 v35; // q1
  __int64 v36; // x23
  __int64 v37; // x8
  int v38; // w10
  __int64 v39; // x9
  unsigned int v40; // w10
  __int64 v41; // x0
  __int128 v42; // q0
  __int128 v43; // q1
  __int64 v44; // x2
  __int128 v45; // q0
  __int128 v46; // q1
  int v47; // w10
  __int64 v48; // x8
  __int64 v49; // x9
  unsigned int v50; // w10
  __int64 v51; // x8
  __int128 v52; // q0
  __int128 v53; // q1
  __int64 v54; // x9
  __int64 v55; // x2
  long double result; // q0
  __int128 v57; // q1
  unsigned __int64 v58; // x8

  if ( *(_QWORD *)(a3 + 56) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PlayerLoopSystem__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PlayerLoopSystem__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PlayerLoopSystem___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_PlayerLoopSystem__TypeInfo);
    if ( *(_QWORD *)(a3 + 56) == 0 )
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a3);
  }
  v20 = a1[4];
  v21 = *a1;
  a11 = 0;
  a8 = v20;
  a7 = 0u;
  *(_OWORD *)&a9 = 0u;
  a10 = 0u;
  *(_OWORD *)&a6 = v21;
  ((void (__fastcall *)(long double *))unk_2D838E4)(&a6);
  *(_QWORD *)&a7 = a1[2];
  ((void (__fastcall *)(__int128 *))unk_2D838E4)(&a7);
  *((_QWORD *)&a7 + 1) = a1[3];
  v22 = *(__int64 **)(a3 + 56);
  a11 = a8;
  v23 = *(_DWORD *)(unk_6E4F6E8 + 228LL);
  a9 = a6;
  a10 = a7;
  v24 = *v22;
  if ( v23 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v25 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v24, 0);
  v26 = a1[1];
  v27 = v25;
  if ( v26 != 0 )
    v28 = *(_DWORD *)(v26 + 24);
  else
    v28 = 0;
  v29 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_PlayerLoopSystem__TypeInfo);
  v30 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_PlayerLoopSystem____ctor_0)(
          v29,
          v28,
          M_Method_System_Collections_Generic_List_PlayerLoopSystem___ctor___0);
  v31 = a1[1];
  if ( v31 == 0 )
    goto LABEL_28;
  v32 = *(_QWORD *)(v31 + 24);
  if ( (int)v32 >= 1 )
  {
    v33 = 0;
    v34 = (_OWORD *)(v31 + 40);
    while ( v33 < (unsigned int)v32 )
    {
      if ( v29 == 0 )
        goto LABEL_28;
      v35 = v34[1];
      v36 = *((_QWORD *)v34 - 1);
      v37 = *(_QWORD *)(v29 + 16);
      v38 = *(_DWORD *)(v29 + 28) + 1;
      v39 = M_Method_System_Collections_Generic_List_PlayerLoopSystem__Add__;
      a12 = *v34;
      a13 = v35;
      *(_DWORD *)(v29 + 28) = v38;
      if ( v37 == 0 )
        goto LABEL_28;
      v40 = *(_DWORD *)(v29 + 24);
      if ( v40 >= *(_DWORD *)(v37 + 24) )
      {
        v44 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v39 + 32) + 192LL) + 112LL);
        *(_QWORD *)&a15 = v36;
        *(__int128 *)((char *)&a15 + 8) = a12;
        *(__int128 *)((char *)&a16 + 8) = a13;
        ((void (__fastcall *)(__int64, __int128 *, __int64))System_Collections_Generic_List_PlayerLoopSystem___AddWithResize)(
          v29,
          &a15,
          v44);
      }
      else
      {
        v41 = v37 + 40LL * (int)v40;
        v42 = a12;
        v43 = a13;
        *(_DWORD *)(v29 + 24) = v40 + 1;
        *(_QWORD *)(v41 + 32) = v36;
        v41 += 32;
        *(_OWORD *)(v41 + 8) = v42;
        *(_OWORD *)(v41 + 24) = v43;
        ((void (*)(void))unk_2D838E4)();
      }
      if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v30 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(v36, v27, 0);
      if ( (v30 & 1) != 0 )
      {
        v45 = *a2;
        v46 = a2[1];
        v47 = *(_DWORD *)(v29 + 28);
        v48 = *(_QWORD *)(v29 + 16);
        a14 = *((_QWORD *)a2 + 4);
        v49 = M_Method_System_Collections_Generic_List_PlayerLoopSystem__Add__;
        a12 = v45;
        a13 = v46;
        *(_DWORD *)(v29 + 28) = v47 + 1;
        if ( v48 == 0 )
          goto LABEL_28;
        v50 = *(_DWORD *)(v29 + 24);
        if ( v50 >= *(_DWORD *)(v48 + 24) )
        {
          v55 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v49 + 32) + 192LL) + 112LL);
          a15 = a12;
          a16 = a13;
          a17 = a14;
          v30 = ((__int64 (__fastcall *)(__int64, __int128 *, __int64))System_Collections_Generic_List_PlayerLoopSystem___AddWithResize)(
                  v29,
                  &a15,
                  v55);
        }
        else
        {
          v51 = v48 + 40LL * (int)v50;
          v52 = a12;
          v53 = a13;
          *(_DWORD *)(v29 + 24) = v50 + 1;
          v54 = a14;
          *(_OWORD *)(v51 + 32) = v52;
          *(_OWORD *)(v51 + 48) = v53;
          *(_QWORD *)(v51 + 64) = v54;
          v30 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v51 + 32, 0);
        }
      }
      LODWORD(v32) = *(_DWORD *)(v31 + 24);
      ++v33;
      v34 = (_OWORD *)((char *)v34 + 40);
      if ( (__int64)v33 >= (int)v32 )
        goto LABEL_26;
    }
LABEL_29:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(v30);
    JUMPOUT(0x35398C0);
  }
LABEL_26:
  if ( v29 == 0 )
  {
LABEL_28:
    v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
    goto LABEL_29;
  }
  *((_QWORD *)&a9 + 1) = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_PlayerLoopSystem___ToArray)(
                           v29,
                           M_Method_System_Collections_Generic_List_PlayerLoopSystem__ToArray__);
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a9 + 8, *((_QWORD *)&a9 + 1));
  result = a9;
  v57 = a10;
  v58 = a11;
  *(long double *)a4 = a9;
  *(_OWORD *)(a4 + 16) = v57;
  *(_QWORD *)(a4 + 32) = v58;
  return result;
}


// ===== Liv.Lck.LckUpdateManager :: private static PlayerLoopSystem RemoveSystem<T>(in PlayerLoopSystem loopSystem)   [LckUpdateManager.RemoveSystem<object>]
// RVA 0x3539F00-0x353A184
long double __usercall Liv_Lck_LckUpdateManager__RemoveSystem_object_@<Q0>(
        unsigned __int64 *a1@<X0>,
        __int64 a2@<X1>,
        __int64 a3@<X8>,
        __int128 a4,
        __int128 a5,
        __int128 a6,
        __int128 a7,
        __int128 a8,
        unsigned __int64 a9,
        __int128 a10,
        __int128 a11,
        unsigned __int64 a12,
        __int64 a13,
        __int128 a14,
        __int128 a15)
{
  unsigned __int64 v18; // x8
  unsigned __int64 v19; // x1
  __int128 *v20; // x21
  unsigned __int64 v21; // x8
  __int64 v22; // x20
  __int64 v23; // x20
  __int64 v24; // x21
  __int64 v25; // x0
  unsigned __int64 v26; // x24
  __int64 v27; // x8
  unsigned __int64 v28; // x25
  _OWORD *v29; // x28
  __int64 v30; // x22
  __int64 v31; // x8
  __int64 v32; // x9
  unsigned int v33; // w10
  __int64 v34; // x0
  __int64 v35; // x2
  __int64 v36; // x0
  long double result; // q0
  __int128 v38; // q1
  __int128 v39; // [xsp+10h] [xbp+10h]
  __int128 v40; // [xsp+20h] [xbp+20h]

  if ( *(_QWORD *)(a2 + 56) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PlayerLoopSystem__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PlayerLoopSystem__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PlayerLoopSystem___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_PlayerLoopSystem__TypeInfo);
    if ( *(_QWORD *)(a2 + 56) == 0 )
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a2);
  }
  v18 = a1[4];
  v19 = *a1;
  a12 = 0;
  v20 = &a7;
  a9 = v18;
  a8 = 0u;
  a10 = 0u;
  a11 = 0u;
  a7 = v19;
  ((void (__fastcall *)(__int128 *))unk_2D838E4)(&a7);
  *(_QWORD *)&a8 = a1[2];
  ((void (__fastcall *)(__int128 *))unk_2D838E4)(&a8);
  *((_QWORD *)&a8 + 1) = a1[3];
  v21 = a1[1];
  a12 = a9;
  a10 = a7;
  a11 = a8;
  if ( v21 != 0 )
  {
    v22 = **(_QWORD **)(a2 + 56);
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v23 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v22, 0);
    v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_PlayerLoopSystem__TypeInfo);
    v25 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_PlayerLoopSystem____ctor)(
            v24,
            M_Method_System_Collections_Generic_List_PlayerLoopSystem___ctor__);
    v26 = a1[1];
    if ( v26 == 0 )
      goto LABEL_23;
    v27 = *(_QWORD *)(v26 + 24);
    if ( (int)v27 >= 1 )
    {
      v28 = 0;
      v29 = (_OWORD *)(v26 + 40);
      while ( v28 < (unsigned int)v27 )
      {
        v30 = *((_QWORD *)v29 - 1);
        v39 = *v29;
        v40 = v29[1];
        if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v25 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Inequality)(v30, v23, 0);
        if ( (v25 & 1) != 0 )
        {
          if ( v24 == 0 )
            goto LABEL_23;
          v31 = *(_QWORD *)(v24 + 16);
          v32 = M_Method_System_Collections_Generic_List_PlayerLoopSystem__Add__;
          ++*(_DWORD *)(v24 + 28);
          if ( v31 == 0 )
            goto LABEL_23;
          v33 = *(_DWORD *)(v24 + 24);
          if ( v33 >= *(_DWORD *)(v31 + 24) )
          {
            v35 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v32 + 32) + 192LL) + 112LL);
            a13 = v30;
            a14 = v39;
            a15 = v40;
            v25 = System_Collections_Generic_List_PlayerLoopSystem___AddWithResize(v24, &a13, v35);
          }
          else
          {
            v34 = v31 + 40LL * (int)v33;
            *(_DWORD *)(v24 + 24) = v33 + 1;
            *(_QWORD *)(v34 + 32) = v30;
            v34 += 32;
            *(_OWORD *)(v34 + 8) = v39;
            *(_OWORD *)(v34 + 24) = v40;
            v25 = ((__int64 (*)(void))unk_2D838E4)();
          }
        }
        LODWORD(v27) = *(_DWORD *)(v26 + 24);
        ++v28;
        v29 = (_OWORD *)((char *)v29 + 40);
        if ( (__int64)v28 >= (int)v27 )
          goto LABEL_20;
      }
LABEL_24:
      ((void (__fastcall *)(__int64))unk_2D83BE8)(v25);
      JUMPOUT(0x353A184);
    }
LABEL_20:
    if ( v24 == 0 )
    {
LABEL_23:
      v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
      goto LABEL_24;
    }
    v36 = System_Collections_Generic_List_PlayerLoopSystem___ToArray(
            v24,
            M_Method_System_Collections_Generic_List_PlayerLoopSystem__ToArray__);
    v20 = &a10;
    *((_QWORD *)&a10 + 1) = v36;
    ((void (__fastcall *)(char *, __int64))unk_2D838E4)((char *)&a10 + 8, v36);
  }
  result = *(long double *)v20;
  v38 = v20[1];
  *(_QWORD *)(a3 + 32) = *((_QWORD *)v20 + 4);
  *(long double *)a3 = result;
  *(_OWORD *)(a3 + 16) = v38;
  return result;
}


