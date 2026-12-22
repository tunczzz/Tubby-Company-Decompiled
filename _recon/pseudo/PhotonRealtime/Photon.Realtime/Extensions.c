// ===== Photon.Realtime.Extensions :: public static void Merge(IDictionary target, IDictionary addHash)
// RVA 0x5653580-0x5653988
__int64 __fastcall Photon_Realtime_Extensions__Merge(
        __int64 result,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 *a9,
        __int64 *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v15; // x20
  __int64 v16; // x8
  __int64 v17; // x9
  _DWORD *v18; // x10
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 v22; // x21
  __int64 v23; // x9
  int *v24; // x10
  __int64 v25; // x0
  __int64 v26; // x21
  __int64 v27; // x8
  __int64 v28; // x9
  int *v29; // x10
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x21
  __int64 v33; // x8
  __int64 v34; // x9
  _DWORD *v35; // x10
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x8
  __int64 v39; // x21
  __int64 v40; // x9
  int *v41; // x10
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x8
  __int64 v45; // x22
  __int64 v46; // x9
  _DWORD *v47; // x10
  __int64 v48; // x0
  __int64 *v49; // x8
  __int64 *v50; // x21
  __int64 v51; // x8
  __int64 v52; // x20
  __int64 v53; // x9
  int *v54; // x10
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // x19
  int v58; // w1
  __int64 v59; // x0
  __int64 v60; // x0

  v15 = result;
  if ( (unk_6E3F741 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IDictionary_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerable_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    unk_6E3F741 = 1;
  }
  a14 = 0;
  a12 = 0;
  if ( a2 != nullptr )
  {
    if ( v15 != 0 )
    {
      result = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v15 + 312LL))(
                 v15,
                 a2,
                 *(_QWORD *)(*(_QWORD *)v15 + 320LL));
      if ( (result & 1) != 0 )
        return result;
      v16 = *a2;
      v17 = *(unsigned __int16 *)(*a2 + 302);
      if ( *(_WORD *)(*a2 + 302) != 0 )
      {
        v18 = (_DWORD *)(*(_QWORD *)(v16 + 176) + 8LL);
        while ( *((_QWORD *)v18 - 1) != M_System_Collections_IDictionary_TypeInfo )
        {
          --v17;
          v18 += 4;
          if ( v17 == 0 )
            goto LABEL_10;
        }
        v19 = v16 + 16LL * (*v18 + 2) + 312;
      }
      else
      {
LABEL_10:
        v19 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                a2,
                M_System_Collections_IDictionary_TypeInfo,
                2);
      }
      v20 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v19)(a2, *(_QWORD *)(v19 + 8));
      if ( v20 != 0 )
      {
        v21 = *(_QWORD *)v20;
        v22 = v20;
        v23 = *(unsigned __int16 *)(*(_QWORD *)v20 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v20 + 302LL) != 0 )
        {
          v24 = (int *)(*(_QWORD *)(v21 + 176) + 8LL);
          while ( *((_QWORD *)v24 - 1) != M_System_Collections_IEnumerable_TypeInfo )
          {
            --v23;
            v24 += 4;
            if ( v23 == 0 )
              goto LABEL_17;
          }
          v25 = v21 + 16LL * *v24 + 312;
        }
        else
        {
LABEL_17:
          v25 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                  v20,
                  M_System_Collections_IEnumerable_TypeInfo,
                  0);
        }
        a14 = (*(__int64 (__fastcall **)(__int64, _QWORD))v25)(v22, *(_QWORD *)(v25 + 8));
        a9 = nullptr;
        a10 = &a14;
        a11 = &a12;
        while ( 1 )
        {
          v26 = a14;
          if ( a14 == 0 )
            break;
          v27 = *(_QWORD *)a14;
          v28 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
          {
            v29 = (int *)(*(_QWORD *)(v27 + 176) + 8LL);
            while ( *((_QWORD *)v29 - 1) != M_System_Collections_IEnumerator_TypeInfo )
            {
              --v28;
              v29 += 4;
              if ( v28 == 0 )
                goto LABEL_25;
            }
            v30 = v27 + 16LL * *v29 + 312;
          }
          else
          {
LABEL_25:
            v30 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                    a14,
                    M_System_Collections_IEnumerator_TypeInfo,
                    0);
          }
          v31 = (*(__int64 (__fastcall **)(__int64, _QWORD))v30)(v26, *(_QWORD *)(v30 + 8));
          if ( (v31 & 1) == 0 )
          {
            a2 = nullptr;
            v49 = &a14;
            v50 = &a12;
            goto LABEL_49;
          }
          v32 = a14;
          if ( a14 == 0 )
            goto LABEL_60;
          v33 = *(_QWORD *)a14;
          v34 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
          {
            v35 = (_DWORD *)(*(_QWORD *)(v33 + 176) + 8LL);
            while ( *((_QWORD *)v35 - 1) != M_System_Collections_IEnumerator_TypeInfo )
            {
              --v34;
              v35 += 4;
              if ( v34 == 0 )
                goto LABEL_33;
            }
            v36 = v33 + 16LL * (*v35 + 1) + 312;
          }
          else
          {
LABEL_33:
            v36 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                    a14,
                    M_System_Collections_IEnumerator_TypeInfo,
                    1);
          }
          v37 = (*(__int64 (__fastcall **)(__int64, _QWORD))v36)(v32, *(_QWORD *)(v36 + 8));
          v38 = *a2;
          v39 = v37;
          v40 = *(unsigned __int16 *)(*a2 + 302);
          if ( *(_WORD *)(*a2 + 302) != 0 )
          {
            v41 = (int *)(*(_QWORD *)(v38 + 176) + 8LL);
            while ( *((_QWORD *)v41 - 1) != M_System_Collections_IDictionary_TypeInfo )
            {
              --v40;
              v41 += 4;
              if ( v40 == 0 )
                goto LABEL_39;
            }
            v42 = v38 + 16LL * *v41 + 312;
          }
          else
          {
LABEL_39:
            v42 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                    a2,
                    M_System_Collections_IDictionary_TypeInfo,
                    0);
          }
          v43 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v42)(a2, v39, *(_QWORD *)(v42 + 8));
          v44 = *(_QWORD *)v15;
          v45 = v43;
          v46 = *(unsigned __int16 *)(*(_QWORD *)v15 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)v15 + 302LL) != 0 )
          {
            v47 = (_DWORD *)(*(_QWORD *)(v44 + 176) + 8LL);
            while ( *((_QWORD *)v47 - 1) != M_System_Collections_IDictionary_TypeInfo )
            {
              --v46;
              v47 += 4;
              if ( v46 == 0 )
                goto LABEL_45;
            }
            v48 = v44 + 16LL * (*v47 + 1) + 312;
          }
          else
          {
LABEL_45:
            v48 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                    v15,
                    M_System_Collections_IDictionary_TypeInfo,
                    1);
          }
          (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))v48)(v15, v39, v45, *(_QWORD *)(v48 + 8));
        }
        v31 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_60:
        ((void (__fastcall *)(__int64))unk_2D83BE0)(v31);
      }
    }
    ((void (*)(void))unk_2D83BE0)();
    while ( 1 )
    {
      v56 = ((__int64 (__fastcall *)(__int64 *))unk_2D83BD8)(a2);
      v57 = v56;
      if ( v58 != 1 )
        break;
      a2 = *(__int64 **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v56);
      a9 = a2;
      ((void (*)(void))__cxa_end_catch)();
      v49 = a10;
      v50 = a11;
LABEL_49:
      result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(*v49, M_System_IDisposable_TypeInfo);
      *v50 = result;
      if ( result != 0 )
      {
        v51 = *(_QWORD *)result;
        v52 = result;
        v53 = *(unsigned __int16 *)(*(_QWORD *)result + 302LL);
        if ( *(_WORD *)(*(_QWORD *)result + 302LL) != 0 )
        {
          v54 = (int *)(*(_QWORD *)(v51 + 176) + 8LL);
          while ( *((_QWORD *)v54 - 1) != M_System_IDisposable_TypeInfo )
          {
            --v53;
            v54 += 4;
            if ( v53 == 0 )
              goto LABEL_54;
          }
          v55 = v51 + 16LL * *v54 + 312;
        }
        else
        {
LABEL_54:
          v55 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(result, M_System_IDisposable_TypeInfo, 0);
        }
        result = (*(__int64 (__fastcall **)(__int64, _QWORD))v55)(v52, *(_QWORD *)(v55 + 8));
      }
      if ( a2 == nullptr )
        return result;
    }
    ((void (__fastcall *)(__int64 **))unk_296B638)(&a9);
    v59 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v57);
    v60 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v59);
    return Photon_Realtime_Extensions__MergeStringKeys(v60);
  }
  return result;
}


// ===== Photon.Realtime.Extensions :: public static void MergeStringKeys(IDictionary target, IDictionary addHash)
// RVA 0x5653988-0x5653DAC
__int64 __fastcall Photon_Realtime_Extensions__MergeStringKeys(
        __int64 result,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int64 *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v15; // x20
  __int64 v16; // x8
  __int64 v17; // x9
  _DWORD *v18; // x10
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 v22; // x21
  __int64 v23; // x9
  int *v24; // x10
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x21
  __int64 v28; // x8
  __int64 v29; // x9
  int *v30; // x10
  __int64 v31; // x0
  __int64 v32; // x21
  __int64 v33; // x8
  __int64 v34; // x9
  _DWORD *v35; // x10
  __int64 v36; // x0
  _QWORD *v37; // x0
  _QWORD *v38; // x21
  __int64 v39; // x8
  __int64 v40; // x9
  int *v41; // x10
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x8
  __int64 v45; // x22
  __int64 v46; // x9
  _DWORD *v47; // x10
  __int64 v48; // x0
  __int64 *v49; // x8
  __int64 *i; // x21
  __int64 v51; // x8
  __int64 v52; // x20
  __int64 v53; // x9
  int *v54; // x10
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // x19
  int v58; // w1
  __int64 v59; // x0
  __int64 v60; // x0

  v15 = result;
  if ( (unk_6E3F742 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IDictionary_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerable_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    unk_6E3F742 = 1;
  }
  a13 = 0;
  a14 = 0;
  if ( a2 != nullptr )
  {
    if ( v15 == 0 )
      goto LABEL_64;
    result = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v15 + 312LL))(
               v15,
               a2,
               *(_QWORD *)(*(_QWORD *)v15 + 320LL));
    if ( (result & 1) == 0 )
    {
      v16 = *a2;
      v17 = *(unsigned __int16 *)(*a2 + 302);
      if ( *(_WORD *)(*a2 + 302) != 0 )
      {
        v18 = (_DWORD *)(*(_QWORD *)(v16 + 176) + 8LL);
        while ( *((_QWORD *)v18 - 1) != M_System_Collections_IDictionary_TypeInfo )
        {
          --v17;
          v18 += 4;
          if ( v17 == 0 )
            goto LABEL_10;
        }
        v19 = v16 + 16LL * (*v18 + 2) + 312;
      }
      else
      {
LABEL_10:
        v19 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                a2,
                M_System_Collections_IDictionary_TypeInfo,
                2);
      }
      v20 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v19)(a2, *(_QWORD *)(v19 + 8));
      if ( v20 == 0 )
      {
LABEL_64:
        ((void (*)(void))unk_2D83BE0)();
        goto LABEL_65;
      }
      v21 = *(_QWORD *)v20;
      v22 = v20;
      v23 = *(unsigned __int16 *)(*(_QWORD *)v20 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v20 + 302LL) != 0 )
      {
        v24 = (int *)(*(_QWORD *)(v21 + 176) + 8LL);
        while ( *((_QWORD *)v24 - 1) != M_System_Collections_IEnumerable_TypeInfo )
        {
          --v23;
          v24 += 4;
          if ( v23 == 0 )
            goto LABEL_17;
        }
        v25 = v21 + 16LL * *v24 + 312;
      }
      else
      {
LABEL_17:
        v25 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                v20,
                M_System_Collections_IEnumerable_TypeInfo,
                0);
      }
      v26 = (*(__int64 (__fastcall **)(__int64, _QWORD))v25)(v22, *(_QWORD *)(v25 + 8));
      a14 = v26;
      a10 = nullptr;
      a11 = &a14;
      a12 = &a13;
      if ( v26 != 0 )
      {
        v27 = v26;
        while ( 1 )
        {
          v28 = *(_QWORD *)v27;
          v29 = *(unsigned __int16 *)(*(_QWORD *)v27 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)v27 + 302LL) != 0 )
          {
            v30 = (int *)(*(_QWORD *)(v28 + 176) + 8LL);
            while ( *((_QWORD *)v30 - 1) != M_System_Collections_IEnumerator_TypeInfo )
            {
              --v29;
              v30 += 4;
              if ( v29 == 0 )
                goto LABEL_25;
            }
            v31 = v28 + 16LL * *v30 + 312;
          }
          else
          {
LABEL_25:
            v31 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                    v27,
                    M_System_Collections_IEnumerator_TypeInfo,
                    0);
          }
          if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))v31)(v27, *(_QWORD *)(v31 + 8)) & 1) == 0 )
            goto LABEL_52;
          v32 = a14;
          if ( a14 == 0 )
            break;
          v33 = *(_QWORD *)a14;
          v34 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
          {
            v35 = (_DWORD *)(*(_QWORD *)(v33 + 176) + 8LL);
            while ( *((_QWORD *)v35 - 1) != M_System_Collections_IEnumerator_TypeInfo )
            {
              --v34;
              v35 += 4;
              if ( v34 == 0 )
                goto LABEL_33;
            }
            v36 = v33 + 16LL * (*v35 + 1) + 312;
          }
          else
          {
LABEL_33:
            v36 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                    a14,
                    M_System_Collections_IEnumerator_TypeInfo,
                    1);
          }
          v37 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _QWORD))v36)(v32, *(_QWORD *)(v36 + 8));
          v38 = v37;
          if ( v37 != nullptr && *v37 == unk_6E4F698 )
          {
            v39 = *a2;
            v40 = *(unsigned __int16 *)(*a2 + 302);
            if ( *(_WORD *)(*a2 + 302) != 0 )
            {
              v41 = (int *)(*(_QWORD *)(v39 + 176) + 8LL);
              while ( *((_QWORD *)v41 - 1) != M_System_Collections_IDictionary_TypeInfo )
              {
                --v40;
                v41 += 4;
                if ( v40 == 0 )
                  goto LABEL_41;
              }
              v42 = v39 + 16LL * *v41 + 312;
            }
            else
            {
LABEL_41:
              v42 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                      a2,
                      M_System_Collections_IDictionary_TypeInfo,
                      0);
            }
            v43 = (*(__int64 (__fastcall **)(__int64 *, _QWORD *, _QWORD))v42)(a2, v38, *(_QWORD *)(v42 + 8));
            v44 = *(_QWORD *)v15;
            v45 = v43;
            v46 = *(unsigned __int16 *)(*(_QWORD *)v15 + 302LL);
            if ( *(_WORD *)(*(_QWORD *)v15 + 302LL) != 0 )
            {
              v47 = (_DWORD *)(*(_QWORD *)(v44 + 176) + 8LL);
              while ( *((_QWORD *)v47 - 1) != M_System_Collections_IDictionary_TypeInfo )
              {
                --v46;
                v47 += 4;
                if ( v46 == 0 )
                  goto LABEL_47;
              }
              v48 = v44 + 16LL * (*v47 + 1) + 312;
            }
            else
            {
LABEL_47:
              v48 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                      v15,
                      M_System_Collections_IDictionary_TypeInfo,
                      1);
            }
            (*(void (__fastcall **)(__int64, _QWORD *, __int64, _QWORD))v48)(v15, v38, v45, *(_QWORD *)(v48 + 8));
          }
          v27 = a14;
          if ( a14 == 0 )
            goto LABEL_51;
        }
        ((void (*)(void))unk_2D83BE0)();
        goto LABEL_64;
      }
LABEL_51:
      ((void (*)(void))unk_2D83BE0)();
LABEL_52:
      a2 = nullptr;
      v49 = &a14;
      for ( i = &a13; ; i = a12 )
      {
        result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(*v49, M_System_IDisposable_TypeInfo);
        *i = result;
        if ( result != 0 )
        {
          v51 = *(_QWORD *)result;
          v52 = result;
          v53 = *(unsigned __int16 *)(*(_QWORD *)result + 302LL);
          if ( *(_WORD *)(*(_QWORD *)result + 302LL) != 0 )
          {
            v54 = (int *)(*(_QWORD *)(v51 + 176) + 8LL);
            while ( *((_QWORD *)v54 - 1) != M_System_IDisposable_TypeInfo )
            {
              --v53;
              v54 += 4;
              if ( v53 == 0 )
                goto LABEL_58;
            }
            v55 = v51 + 16LL * *v54 + 312;
          }
          else
          {
LABEL_58:
            v55 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                    result,
                    M_System_IDisposable_TypeInfo,
                    0);
          }
          result = (*(__int64 (__fastcall **)(__int64, _QWORD))v55)(v52, *(_QWORD *)(v55 + 8));
        }
        if ( a2 == nullptr )
          break;
LABEL_65:
        v56 = ((__int64 (__fastcall *)(__int64 *))unk_2D83BD8)(a2);
        v57 = v56;
        if ( v58 != 1 )
        {
          ((void (__fastcall *)(__int64 **))unk_296B638)(&a10);
          v59 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v57);
          v60 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v59);
          return Photon_Realtime_Extensions__ToStringFull(v60);
        }
        a2 = *(__int64 **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v56);
        a10 = a2;
        ((void (*)(void))__cxa_end_catch)();
        v49 = a11;
      }
    }
  }
  return result;
}


// ===== Photon.Realtime.Extensions :: public static string ToStringFull(IDictionary origin)
// RVA 0x5653DAC-0x5653E08
__int64 __fastcall Photon_Realtime_Extensions__ToStringFull(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  if ( (unk_6E3F743 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SupportClass_TypeInfo);
    unk_6E3F743 = 1;
  }
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return ExitGames_Client_Photon_SupportClass__DictionaryToString(a1, 0, 0, a4, a5, a6, a7, a8);
}


// ===== Photon.Realtime.Extensions :: public static string ToStringFull(object[] data)
// RVA 0x5653E08-0x5653F44
__int64 __fastcall Photon_Realtime_Extensions__ToStringFull_0(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x20
  __int64 v5; // x21
  unsigned __int64 v6; // x22
  __int64 v7; // x24
  __int64 v8; // x0
  __int64 v9; // x1
  __int64 v11; // x0

  if ( (unk_6E3F744 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_null);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____54);
    unk_6E3F744 = 1;
  }
  if ( a1 == 0 )
    return StringLiteral_null;
  v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_string___TypeInfo, *(unsigned int *)(a1 + 24));
  v3 = *(_QWORD *)(a1 + 24);
  v4 = v2;
  if ( (int)v3 < 1 )
System_String$$Join:
    JUMPOUT(0x5068BD8);
  v5 = 0;
  v6 = 0;
  v7 = v2 + 32;
  while ( v6 < (unsigned int)v3 )
  {
    v8 = *(_QWORD *)(a1 + 32 + 8 * v6);
    if ( v8 != 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 360LL))(v8, *(_QWORD *)(*(_QWORD *)v8 + 368LL));
      v9 = v8;
      if ( v4 == 0 )
        goto LABEL_16;
    }
    else
    {
      v9 = StringLiteral_null;
      if ( v4 == 0 )
        goto LABEL_16;
    }
    if ( v6 >= *(unsigned int *)(v4 + 24) )
      break;
    *(_QWORD *)(v7 + 8 * v6) = v9;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v7 + v5);
    LODWORD(v3) = *(_DWORD *)(a1 + 24);
    ++v6;
    v5 += 8;
    if ( (__int64)v6 >= (int)v3 )
      goto System_String$$Join;
  }
  v8 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_16:
  v11 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v8, v9);
  return Photon_Realtime_Extensions__StripToStringKeys(v11);
}


// ===== Photon.Realtime.Extensions :: public static Hashtable StripToStringKeys(IDictionary original)
// RVA 0x5653F44-0x5654330
__int64 __fastcall Photon_Realtime_Extensions__StripToStringKeys(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 *a9,
        __int64 *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v15; // x19
  __int64 v16; // x8
  __int64 v17; // x9
  _DWORD *v18; // x10
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 v22; // x21
  __int64 v23; // x9
  int *v24; // x10
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x21
  __int64 v28; // x8
  __int64 v29; // x9
  int *v30; // x10
  __int64 v31; // x0
  __int64 v32; // x21
  __int64 v33; // x8
  __int64 v34; // x9
  _DWORD *v35; // x10
  __int64 v36; // x0
  _QWORD *v37; // x0
  _QWORD *v38; // x21
  __int64 v39; // x8
  __int64 v40; // x9
  int *v41; // x10
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 *v44; // x8
  __int64 *i; // x22
  __int64 v46; // x0
  __int64 v47; // x8
  __int64 v48; // x21
  __int64 v49; // x9
  int *v50; // x10
  __int64 v51; // x0
  __int64 v53; // x0
  __int64 v54; // x20
  int v55; // w1
  __int64 v56; // x0
  __int64 v57; // x0

  if ( (unk_6E3F745 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IDictionary_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    unk_6E3F745 = 1;
  }
  a14 = 0;
  a12 = 0;
  v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ExitGames_Client_Photon_Hashtable___ctor();
  if ( a1 != nullptr )
  {
    v16 = *a1;
    v17 = *(unsigned __int16 *)(*a1 + 302);
    if ( *(_WORD *)(*a1 + 302) != 0 )
    {
      v18 = (_DWORD *)(*(_QWORD *)(v16 + 176) + 8LL);
      while ( *((_QWORD *)v18 - 1) != M_System_Collections_IDictionary_TypeInfo )
      {
        --v17;
        v18 += 4;
        if ( v17 == 0 )
          goto LABEL_8;
      }
      v19 = v16 + 16LL * (*v18 + 2) + 312;
    }
    else
    {
LABEL_8:
      v19 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              a1,
              M_System_Collections_IDictionary_TypeInfo,
              2);
    }
    v20 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v19)(a1, *(_QWORD *)(v19 + 8));
    if ( v20 == 0 )
    {
LABEL_58:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v20);
      goto LABEL_59;
    }
    v21 = *(_QWORD *)v20;
    v22 = v20;
    v23 = *(unsigned __int16 *)(*(_QWORD *)v20 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v20 + 302LL) != 0 )
    {
      v24 = (int *)(*(_QWORD *)(v21 + 176) + 8LL);
      while ( *((_QWORD *)v24 - 1) != M_System_Collections_IEnumerable_TypeInfo )
      {
        --v23;
        v24 += 4;
        if ( v23 == 0 )
          goto LABEL_15;
      }
      v25 = v21 + 16LL * *v24 + 312;
    }
    else
    {
LABEL_15:
      v25 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
              v20,
              M_System_Collections_IEnumerable_TypeInfo,
              0);
    }
    v26 = (*(__int64 (__fastcall **)(__int64, _QWORD))v25)(v22, *(_QWORD *)(v25 + 8));
    a14 = v26;
    a9 = nullptr;
    a10 = &a14;
    a11 = &a12;
    if ( v26 != 0 )
    {
      v27 = v26;
      while ( 1 )
      {
        v28 = *(_QWORD *)v27;
        v29 = *(unsigned __int16 *)(*(_QWORD *)v27 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v27 + 302LL) != 0 )
        {
          v30 = (int *)(*(_QWORD *)(v28 + 176) + 8LL);
          while ( *((_QWORD *)v30 - 1) != M_System_Collections_IEnumerator_TypeInfo )
          {
            --v29;
            v30 += 4;
            if ( v29 == 0 )
              goto LABEL_23;
          }
          v31 = v28 + 16LL * *v30 + 312;
        }
        else
        {
LABEL_23:
          v31 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                  v27,
                  M_System_Collections_IEnumerator_TypeInfo,
                  0);
        }
        if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))v31)(v27, *(_QWORD *)(v31 + 8)) & 1) == 0 )
          goto LABEL_45;
        v32 = a14;
        if ( a14 == 0 )
          break;
        v33 = *(_QWORD *)a14;
        v34 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
        {
          v35 = (_DWORD *)(*(_QWORD *)(v33 + 176) + 8LL);
          while ( *((_QWORD *)v35 - 1) != M_System_Collections_IEnumerator_TypeInfo )
          {
            --v34;
            v35 += 4;
            if ( v34 == 0 )
              goto LABEL_31;
          }
          v36 = v33 + 16LL * (*v35 + 1) + 312;
        }
        else
        {
LABEL_31:
          v36 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                  a14,
                  M_System_Collections_IEnumerator_TypeInfo,
                  1);
        }
        v37 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _QWORD))v36)(v32, *(_QWORD *)(v36 + 8));
        v38 = v37;
        if ( v37 != nullptr && *v37 == unk_6E4F698 )
        {
          v39 = *a1;
          v40 = *(unsigned __int16 *)(*a1 + 302);
          if ( *(_WORD *)(*a1 + 302) != 0 )
          {
            v41 = (int *)(*(_QWORD *)(v39 + 176) + 8LL);
            while ( *((_QWORD *)v41 - 1) != M_System_Collections_IDictionary_TypeInfo )
            {
              --v40;
              v41 += 4;
              if ( v40 == 0 )
                goto LABEL_39;
            }
            v42 = v39 + 16LL * *v41 + 312;
          }
          else
          {
LABEL_39:
            v42 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                    a1,
                    M_System_Collections_IDictionary_TypeInfo,
                    0);
          }
          v43 = (*(__int64 (__fastcall **)(__int64 *, _QWORD *, _QWORD))v42)(a1, v38, *(_QWORD *)(v42 + 8));
          if ( v15 == 0 )
            goto LABEL_57;
          ExitGames_Client_Photon_Hashtable__set_Item();
        }
        v27 = a14;
        if ( a14 == 0 )
          goto LABEL_44;
      }
      v43 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_57:
      v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v43);
      goto LABEL_58;
    }
LABEL_44:
    ((void (*)(void))unk_2D83BE0)();
LABEL_45:
    a1 = nullptr;
    v44 = &a14;
    for ( i = &a12; ; i = a11 )
    {
      v46 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(*v44, M_System_IDisposable_TypeInfo);
      *i = v46;
      if ( v46 != 0 )
      {
        v47 = *(_QWORD *)v46;
        v48 = v46;
        v49 = *(unsigned __int16 *)(*(_QWORD *)v46 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v46 + 302LL) != 0 )
        {
          v50 = (int *)(*(_QWORD *)(v47 + 176) + 8LL);
          while ( *((_QWORD *)v50 - 1) != M_System_IDisposable_TypeInfo )
          {
            --v49;
            v50 += 4;
            if ( v49 == 0 )
              goto LABEL_51;
          }
          v51 = v47 + 16LL * *v50 + 312;
        }
        else
        {
LABEL_51:
          v51 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(v46, M_System_IDisposable_TypeInfo, 0);
        }
        (*(void (__fastcall **)(__int64, _QWORD))v51)(v48, *(_QWORD *)(v51 + 8));
      }
      if ( a1 == nullptr )
        break;
LABEL_59:
      v53 = ((__int64 (__fastcall *)(__int64 *))unk_2D83BD8)(a1);
      v54 = v53;
      if ( v55 != 1 )
      {
        ((void (__fastcall *)(__int64 **))unk_296B638)(&a9);
        v56 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v54);
        v57 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v56);
        return Photon_Realtime_Extensions__StripToStringKeys_0(v57);
      }
      a1 = *(__int64 **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v53);
      a9 = a1;
      ((void (*)(void))__cxa_end_catch)();
      v44 = a10;
    }
  }
  return v15;
}


// ===== Photon.Realtime.Extensions :: public static Hashtable StripToStringKeys(Hashtable original)
// RVA 0x5654330-0x5654494
__int64 __fastcall Photon_Realtime_Extensions__StripToStringKeys_0(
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
        __int64 a13)
{
  __int64 v14; // x19
  __int64 v15; // x2
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  __int64 v21; // x2
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7
  char v27; // w0
  _QWORD *Current; // x0
  __int64 v29; // x3
  __int64 v30; // x4
  __int64 v31; // x5
  __int64 v32; // x6
  __int64 v33; // x7
  __int64 Item; // x0
  __int64 v36; // x0
  __int64 v37; // x20
  int v38; // w1
  __int64 v39; // x20
  __int64 v40; // x0
  __int64 v41; // x0

  if ( (unk_6E3F746 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    unk_6E3F746 = 1;
  }
  a13 = 0;
  a11 = 0u;
  a12 = 0u;
  v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ExitGames_Client_Photon_Hashtable___ctor();
  if ( a1 == 0 )
    return v14;
  ExitGames_Client_Photon_Hashtable__GetEnumerator(a1, 0, v15, v16, v17, v18, v19, v20);
  a9 = 0;
  a10 = &a11;
  while ( 1 )
  {
    do
    {
      ExitGames_Client_Photon_DictionaryEntryEnumerator__MoveNext();
      if ( (v27 & 1) == 0 )
      {
        ExitGames_Client_Photon_DictionaryEntryEnumerator__Dispose();
        return v14;
      }
      Current = (_QWORD *)ExitGames_Client_Photon_DictionaryEntryEnumerator__get_Current(
                            (__int64)&a11,
                            0,
                            v21,
                            v22,
                            v23,
                            v24,
                            v25,
                            v26);
    }
    while ( Current == nullptr || *Current != unk_6E4F698 );
    Item = ExitGames_Client_Photon_Hashtable__get_Item(a1, (__int64)Current, 0, v29, v30, v31, v32, v33);
    if ( v14 == 0 )
      break;
    ExitGames_Client_Photon_Hashtable__set_Item();
  }
  v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Item);
  v37 = v36;
  if ( v38 == 1 )
  {
    v39 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v36);
    a9 = v39;
    ((void (*)(void))__cxa_end_catch)();
    ExitGames_Client_Photon_DictionaryEntryEnumerator__Dispose();
    if ( v39 == 0 )
      return v14;
    v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v39);
  }
  ((void (__fastcall *)(__int64 *))unk_2CF1EB8)(&a9);
  v40 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v37);
  v41 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v40);
  return Photon_Realtime_Extensions__StripKeysWithNullValues(v41);
}


// ===== Photon.Realtime.Extensions :: public static void StripKeysWithNullValues(IDictionary original)
// RVA 0x5654494-0x5654A54
__int64 __fastcall Photon_Realtime_Extensions__StripKeysWithNullValues(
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
        __int64 a11,
        __int64 a12,
        _BYTE *a13,
        __int64 *a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18)
{
  __int64 v18; // x20
  __int64 v20; // x0
  int v21; // w8
  __int64 *v22; // x8
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x8
  int v26; // w2
  int v27; // w9
  __int64 v28; // x8
  __int64 v29; // x9
  _DWORD *v30; // x10
  __int64 v31; // x0
  __int64 v32; // x20
  __int64 v33; // x8
  __int64 v34; // x9
  int *v35; // x10
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x8
  __int64 v39; // x9
  _DWORD *v40; // x10
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 *v43; // x8
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x8
  __int64 v47; // x10
  __int64 v48; // x8
  __int64 v49; // x0
  __int64 v50; // x21
  __int64 v51; // x8
  __int64 v52; // x9
  int *v53; // x10
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x8
  __int64 v57; // x0
  __int64 v58; // x0
  __int64 v59; // x8
  __int64 v60; // x21
  __int64 v61; // x9
  _DWORD *v62; // x10
  __int64 v63; // x0
  __int64 v64; // x20
  int v65; // w1
  __int64 result; // x0
  __int64 v67; // x0
  __int64 v68; // x0

  v18 = 115601408;
  if ( (unk_6E3F747 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_DictionaryEntry_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Extensions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IDictionary_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__get_Item__);
    unk_6E3F747 = 1;
  }
  v20 = M_Photon_Realtime_Extensions_TypeInfo;
  a18 = 0;
  BYTE4(a17) = 0;
  v21 = *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL);
  a15 = 0;
  a16 = 0;
  if ( v21 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v20 = M_Photon_Realtime_Extensions_TypeInfo;
  }
  v22 = *(__int64 **)(v20 + 184);
  BYTE4(a17) = 0;
  a12 = 0;
  a13 = (char *)&a17 + 4;
  v23 = *v22;
  a14 = &a18;
  a18 = v23;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v24 = M_Photon_Realtime_Extensions_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v24 = M_Photon_Realtime_Extensions_TypeInfo;
  }
  v25 = **(_QWORD **)(v24 + 184);
  if ( v25 == 0 )
  {
LABEL_71:
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
    goto LABEL_72;
  }
  v26 = *(_DWORD *)(v25 + 24);
  v27 = *(_DWORD *)(v25 + 28) + 1;
  *(_DWORD *)(v25 + 24) = 0;
  *(_DWORD *)(v25 + 28) = v27;
  if ( v26 >= 1 )
    v24 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v25 + 16), 0);
  if ( a1 != nullptr )
  {
    v28 = *a1;
    v29 = *(unsigned __int16 *)(*a1 + 302);
    if ( *(_WORD *)(*a1 + 302) != 0 )
    {
      v30 = (_DWORD *)(*(_QWORD *)(v28 + 176) + 8LL);
      while ( *((_QWORD *)v30 - 1) != M_System_Collections_IDictionary_TypeInfo )
      {
        --v29;
        v30 += 4;
        if ( v29 == 0 )
          goto LABEL_15;
      }
      v31 = v28 + 16LL * (*v30 + 9) + 312;
    }
    else
    {
LABEL_15:
      v31 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              a1,
              M_System_Collections_IDictionary_TypeInfo,
              9);
    }
    v32 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v31)(a1, *(_QWORD *)(v31 + 8));
    a16 = v32;
    if ( v32 != 0 )
    {
      while ( 1 )
      {
        v33 = *(_QWORD *)v32;
        v34 = *(unsigned __int16 *)(*(_QWORD *)v32 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v32 + 302LL) != 0 )
        {
          v35 = (int *)(*(_QWORD *)(v33 + 176) + 8LL);
          while ( *((_QWORD *)v35 - 1) != M_System_Collections_IEnumerator_TypeInfo )
          {
            --v34;
            v35 += 4;
            if ( v34 == 0 )
              goto LABEL_22;
          }
          v36 = v33 + 16LL * *v35 + 312;
        }
        else
        {
LABEL_22:
          v36 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                  v32,
                  M_System_Collections_IEnumerator_TypeInfo,
                  0);
        }
        v37 = (*(__int64 (__fastcall **)(__int64, _QWORD))v36)(v32, *(_QWORD *)(v36 + 8));
        if ( (v37 & 1) == 0 )
          break;
        v18 = a16;
        if ( a16 == 0 )
          goto LABEL_68;
        v38 = *(_QWORD *)a16;
        v39 = *(unsigned __int16 *)(*(_QWORD *)a16 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)a16 + 302LL) != 0 )
        {
          v40 = (_DWORD *)(*(_QWORD *)(v38 + 176) + 8LL);
          while ( *((_QWORD *)v40 - 1) != M_System_Collections_IEnumerator_TypeInfo )
          {
            --v39;
            v40 += 4;
            if ( v39 == 0 )
              goto LABEL_30;
          }
          v41 = v38 + 16LL * (*v40 + 1) + 312;
        }
        else
        {
LABEL_30:
          v41 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                  a16,
                  M_System_Collections_IEnumerator_TypeInfo,
                  1);
        }
        v42 = (*(__int64 (__fastcall **)(__int64, _QWORD))v41)(v18, *(_QWORD *)(v41 + 8));
        if ( v42 == 0 )
          goto LABEL_66;
        if ( *(_QWORD *)(*(_QWORD *)v42 + 64LL) != *(_QWORD *)(M_System_Collections_DictionaryEntry_TypeInfo + 64LL) )
          goto LABEL_67;
        v43 = (__int64 *)((__int64 (*)(void))unk_2D83AC0)();
        if ( v43[1] == 0 )
        {
          v44 = M_Photon_Realtime_Extensions_TypeInfo;
          v18 = *v43;
          if ( *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v44 = M_Photon_Realtime_Extensions_TypeInfo;
          }
          v45 = **(_QWORD **)(v44 + 184);
          if ( v45 == 0 )
            goto LABEL_69;
          v46 = *(_QWORD *)(v45 + 16);
          ++*(_DWORD *)(v45 + 28);
          if ( v46 == 0 )
            goto LABEL_69;
          v47 = *(int *)(v45 + 24);
          if ( (unsigned int)v47 >= *(_DWORD *)(v46 + 24) )
          {
            ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
          }
          else
          {
            v48 = v46 + 8 * v47;
            *(_DWORD *)(v45 + 24) = v47 + 1;
            *(_QWORD *)(v48 + 32) = v18;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v48 + 32, v18);
          }
        }
        v32 = a16;
        if ( a16 == 0 )
          goto LABEL_43;
      }
    }
    else
    {
LABEL_43:
      ((void (*)(void))unk_2D83BE0)();
    }
    v18 = 0;
    v49 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a16, M_System_IDisposable_TypeInfo);
    v50 = v49;
    a15 = v49;
    if ( v49 == 0 )
      goto LABEL_52;
    v51 = *(_QWORD *)v49;
    v52 = *(unsigned __int16 *)(*(_QWORD *)v49 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v49 + 302LL) != 0 )
    {
      v53 = (int *)(*(_QWORD *)(v51 + 176) + 8LL);
      while ( *((_QWORD *)v53 - 1) != M_System_IDisposable_TypeInfo )
      {
        --v52;
        v53 += 4;
        if ( v52 == 0 )
          goto LABEL_49;
      }
      v54 = v51 + 16LL * *v53 + 312;
    }
    else
    {
LABEL_49:
      v54 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(v49, M_System_IDisposable_TypeInfo, 0);
    }
    (*(void (__fastcall **)(__int64, _QWORD))v54)(v50, *(_QWORD *)(v54 + 8));
    while ( 1 )
    {
LABEL_52:
      v55 = M_Photon_Realtime_Extensions_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v55 = M_Photon_Realtime_Extensions_TypeInfo;
      }
      v56 = **(_QWORD **)(v55 + 184);
      if ( v56 == 0 )
        break;
      if ( (int)v18 >= *(_DWORD *)(v56 + 24) )
        goto LABEL_74;
      if ( *(_DWORD *)(v55 + 228) == 0 )
      {
        v57 = ((__int64 (*)(void))unk_2D83AB4)();
        v56 = **(_QWORD **)(M_Photon_Realtime_Extensions_TypeInfo + 184LL);
        if ( v56 == 0 )
          goto LABEL_70;
      }
      v58 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
              v56,
              (unsigned int)v18,
              M_Method_System_Collections_Generic_List_object__get_Item__);
      v59 = *a1;
      v60 = v58;
      v61 = *(unsigned __int16 *)(*a1 + 302);
      if ( *(_WORD *)(*a1 + 302) != 0 )
      {
        v62 = (_DWORD *)(*(_QWORD *)(v59 + 176) + 8LL);
        while ( *((_QWORD *)v62 - 1) != M_System_Collections_IDictionary_TypeInfo )
        {
          --v61;
          v62 += 4;
          if ( v61 == 0 )
            goto LABEL_62;
        }
        v63 = v59 + 16LL * (*v62 + 10) + 312;
      }
      else
      {
LABEL_62:
        v63 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                a1,
                M_System_Collections_IDictionary_TypeInfo,
                10);
      }
      (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v63)(a1, v60, *(_QWORD *)(v63 + 8));
      v18 = (unsigned int)(v18 + 1);
    }
    v42 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_66:
    v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v42);
LABEL_67:
    v37 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v42);
LABEL_68:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v37);
LABEL_69:
    v57 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_70:
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v57);
    goto LABEL_71;
  }
LABEL_72:
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v24);
  v64 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v18);
  if ( v65 != 1 )
  {
LABEL_78:
    ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a12);
    v67 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v64);
    v68 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v67);
    return Photon_Realtime_Extensions__StripKeysWithNullValues_0(v68);
  }
  a12 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v64);
  ((void (*)(void))__cxa_end_catch)();
LABEL_74:
  if ( *a13 != 0 )
    ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a14, 0);
  result = a12;
  if ( a12 != 0 )
  {
    v64 = ((__int64 (*)(void))unk_2D83BD8)();
    goto LABEL_78;
  }
  return result;
}


// ===== Photon.Realtime.Extensions :: public static void StripKeysWithNullValues(Hashtable original)
// RVA 0x5654A54-0x5654DEC
__int64 __fastcall Photon_Realtime_Extensions__StripKeysWithNullValues_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int64 a12,
        __int64 a13,
        _BYTE *a14,
        __int64 *a15,
        __int128 a16,
        __int128 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21)
{
  __int64 v21; // x20
  __int64 v23; // x0
  int v24; // w8
  __int64 *v25; // x8
  __int64 v26; // x0
  __int64 v27; // x3
  __int64 v28; // x4
  __int64 v29; // x5
  __int64 v30; // x6
  __int64 v31; // x7
  __int64 v32; // x0
  __int64 v33; // x8
  __int64 v34; // x2
  int v35; // w9
  __int64 v36; // x2
  __int64 v37; // x3
  __int64 v38; // x4
  __int64 v39; // x5
  __int64 v40; // x6
  __int64 v41; // x7
  char v42; // w0
  __int64 Current; // x0
  __int64 v44; // x1
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x8
  __int64 v48; // x10
  __int64 v49; // x8
  __int64 v50; // x0
  __int64 v51; // x8
  __int64 v52; // x0
  __int64 v53; // x1
  __int64 v54; // x0
  int v55; // w1
  __int64 result; // x0
  __int64 v57; // x0
  int v58; // w1
  int v59; // w20
  __int64 v60; // x19
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 v63; // [xsp+8h] [xbp+8h]

  v21 = 115601408;
  if ( (unk_6E3F748 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Extensions_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__get_Item__);
    unk_6E3F748 = 1;
  }
  v23 = M_Photon_Realtime_Extensions_TypeInfo;
  a21 = 0;
  BYTE4(a19) = 0;
  v24 = *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL);
  a18 = 0;
  a16 = 0u;
  a17 = 0u;
  if ( v24 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v23 = M_Photon_Realtime_Extensions_TypeInfo;
  }
  v25 = *(__int64 **)(v23 + 184);
  BYTE4(a19) = 0;
  a13 = 0;
  a14 = (char *)&a19 + 4;
  v26 = *v25;
  a15 = &a21;
  a21 = v26;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v32 = M_Photon_Realtime_Extensions_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v32 = M_Photon_Realtime_Extensions_TypeInfo;
  }
  v33 = **(_QWORD **)(v32 + 184);
  if ( v33 != 0 )
  {
    v34 = *(unsigned int *)(v33 + 24);
    v35 = *(_DWORD *)(v33 + 28) + 1;
    *(_DWORD *)(v33 + 24) = 0;
    *(_DWORD *)(v33 + 28) = v35;
    if ( (int)v34 >= 1 )
      v32 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v33 + 16), 0);
    if ( a1 == 0 )
      goto LABEL_33;
    ExitGames_Client_Photon_Hashtable__GetEnumerator(a1, 0, v34, v27, v28, v29, v30, v31);
    a16 = a10;
    a17 = a11;
    a18 = a12;
    *(_QWORD *)&a10 = 0;
    *((_QWORD *)&a10 + 1) = &a16;
    while ( 1 )
    {
      ExitGames_Client_Photon_DictionaryEntryEnumerator__MoveNext();
      if ( (v42 & 1) == 0 )
        break;
      Current = ExitGames_Client_Photon_DictionaryEntryEnumerator__get_Current(
                  (__int64)&a16,
                  0,
                  v36,
                  v37,
                  v38,
                  v39,
                  v40,
                  v41);
      if ( v44 == 0 )
      {
        v21 = Current;
        v45 = M_Photon_Realtime_Extensions_TypeInfo;
        if ( *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v45 = M_Photon_Realtime_Extensions_TypeInfo;
        }
        v46 = **(_QWORD **)(v45 + 184);
        if ( v46 == 0 )
          goto LABEL_30;
        v47 = *(_QWORD *)(v46 + 16);
        ++*(_DWORD *)(v46 + 28);
        if ( v47 == 0 )
          goto LABEL_30;
        v48 = *(int *)(v46 + 24);
        if ( (unsigned int)v48 >= *(_DWORD *)(v47 + 24) )
        {
          ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
        }
        else
        {
          v49 = v47 + 8 * v48;
          *(_DWORD *)(v46 + 24) = v48 + 1;
          *(_QWORD *)(v49 + 32) = v21;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v49 + 32, v21);
        }
      }
    }
    v21 = 0;
    ExitGames_Client_Photon_DictionaryEntryEnumerator__Dispose();
    while ( 1 )
    {
      v50 = M_Photon_Realtime_Extensions_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v50 = M_Photon_Realtime_Extensions_TypeInfo;
      }
      v51 = **(_QWORD **)(v50 + 184);
      if ( v51 == 0 )
        break;
      if ( (int)v21 >= *(_DWORD *)(v51 + 24) )
        goto LABEL_36;
      if ( *(_DWORD *)(v50 + 228) == 0 )
      {
        v52 = ((__int64 (*)(void))unk_2D83AB4)();
        v51 = **(_QWORD **)(M_Photon_Realtime_Extensions_TypeInfo + 184LL);
        if ( v51 == 0 )
          goto LABEL_31;
      }
      v53 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
              v51,
              (unsigned int)v21,
              M_Method_System_Collections_Generic_List_object__get_Item__);
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Remove)(
        a1,
        v53,
        M_Method_System_Collections_Generic_Dictionary_object__object__Remove__);
      v21 = (unsigned int)(v21 + 1);
    }
    ((void (*)(void))unk_2D83BE0)();
LABEL_30:
    v52 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_31:
    v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v52);
  }
  v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v32);
LABEL_33:
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v32);
  v54 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v21);
  while ( v55 == 1 )
  {
    a13 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v54);
    ((void (*)(void))__cxa_end_catch)();
LABEL_36:
    if ( *a14 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a15, 0);
    result = a13;
    if ( a13 == 0 )
      return result;
    v57 = ((__int64 (*)(void))unk_2D83BD8)();
    v59 = v58;
    v63 = v57;
    ((void (__fastcall *)(__int128 *))unk_2CF1EB8)(&a10);
    v54 = v63;
    v55 = v59;
  }
  v60 = v54;
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a13);
  v61 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v60);
  v62 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v61);
  return Photon_Realtime_Extensions__Contains(v62);
}


// ===== Photon.Realtime.Extensions :: public static bool Contains(int[] target, int nr)
// RVA 0x5654DEC-0x5654E28
__int64 __fastcall Photon_Realtime_Extensions__Contains(__int64 result, int a2)
{
  int v2; // w8
  int v3; // w9
  int *v4; // x8
  int v5; // t1
  int v6; // w10

  if ( result != 0 )
  {
    v2 = *(_DWORD *)(result + 24);
    v3 = v2 - 1;
    if ( v2 < 1 )
    {
      return 0;
    }
    else
    {
      v4 = (int *)(result + 32);
      do
      {
        v5 = *v4++;
        result = v5 == a2;
        if ( v5 == a2 )
          break;
        v6 = v3--;
      }
      while ( v6 != 0 );
    }
  }
  return result;
}


// ===== Photon.Realtime.Extensions :: private static void .cctor()
// RVA 0x5654E28-0x5654EC0
void Photon_Realtime_Extensions___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E3F749 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Extensions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_object__TypeInfo);
    unk_6E3F749 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_object__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v0,
    M_Method_System_Collections_Generic_List_object___ctor__);
  **(_QWORD **)(M_Photon_Realtime_Extensions_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


