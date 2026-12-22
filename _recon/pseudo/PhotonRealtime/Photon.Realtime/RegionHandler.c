// ===== Photon.Realtime.RegionHandler :: public List<Region> get_EnabledRegions()
// RVA 0x56665F8-0x5666600
__int64 __fastcall Photon_Realtime_RegionHandler__get_EnabledRegions(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}


// ===== Photon.Realtime.RegionHandler :: protected internal void set_EnabledRegions(List<Region> value)
// RVA 0x5666600-0x5666608
void __fastcall Photon_Realtime_RegionHandler__set_EnabledRegions(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.RegionHandler :: public Region get_BestRegion()
// RVA 0x5666608-0x56668F4
__int64 __fastcall Photon_Realtime_RegionHandler__get_BestRegion(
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
  __int64 v15; // x21
  __int64 result; // x0
  __int64 v17; // x19
  __int64 v18; // x0
  __int64 *v19; // x8
  __int64 v20; // x22
  __int64 v21; // x23
  __int64 v22; // x0
  __int64 v23; // x0
  int v24; // s0
  float v25; // s0
  signed int v26; // w21
  __int64 v27; // x9
  __int64 v28; // x20
  __int64 v29; // x0
  __int64 v30; // x23
  __int64 v31; // x0
  __int64 v32; // x21
  int v33; // w1
  __int64 v34; // x21
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x1

  if ( (unk_6E3F7DB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Comparison_Region__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Region__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Region__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Region__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Region__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Region__Sort__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Region__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Realtime_RegionHandler___c__get_BestRegion_b__8_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RegionHandler___c_TypeInfo);
    unk_6E3F7DB = 1;
  }
  v15 = *(_QWORD *)(a1 + 16);
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( v15 == 0 )
    return 0;
  v17 = a1 + 32;
  result = *(_QWORD *)(a1 + 32);
  if ( result == 0 )
  {
    v18 = M_Photon_Realtime_RegionHandler___c_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Realtime_RegionHandler___c_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v18 = M_Photon_Realtime_RegionHandler___c_TypeInfo;
    }
    v19 = *(__int64 **)(v18 + 184);
    v20 = v19[1];
    if ( v20 == 0 )
    {
      if ( *(_DWORD *)(v18 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v19 = *(__int64 **)(M_Photon_Realtime_RegionHandler___c_TypeInfo + 184LL);
      }
      v21 = *v19;
      v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Comparison_Region__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Comparison_object____ctor)(
        v20,
        v21,
        M_Method_Photon_Realtime_RegionHandler___c__get_BestRegion_b__8_0__,
        0);
      v22 = *(_QWORD *)(M_Photon_Realtime_RegionHandler___c_TypeInfo + 184LL);
      *(_QWORD *)(v22 + 8) = v20;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 8, v20);
    }
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Sort_2)(
      v15,
      v20,
      M_Method_System_Collections_Generic_List_Region__Sort__);
    v23 = *(_QWORD *)(a1 + 16);
    if ( v23 != 0 )
    {
      v23 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
              v23,
              0,
              M_Method_System_Collections_Generic_List_Region__get_Item__);
      if ( v23 != 0 )
      {
        v24 = *(_DWORD *)(v23 + 40);
        v23 = *(_QWORD *)(a1 + 16);
        v25 = *(float *)(a1 + 76) * (float)v24;
        v26 = v25 == INFINITY ? 0x80000000 : (int)v25;
        if ( v23 != 0 )
        {
          v23 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                  v23,
                  0,
                  M_Method_System_Collections_Generic_List_Region__get_Item__);
          v27 = *(_QWORD *)(a1 + 16);
          if ( v27 != 0 )
          {
            v28 = v23;
            ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
              &a12,
              v27,
              M_Method_System_Collections_Generic_List_Region__GetEnumerator__);
            a10 = 0;
            a11 = &a12;
            while ( 1 )
            {
              v29 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                      &a12,
                      M_Method_System_Collections_Generic_List_Enumerator_Region__MoveNext__);
              if ( (v29 & 1) == 0 )
              {
                ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                  &a12,
                  M_Method_System_Collections_Generic_List_Enumerator_Region__Dispose__);
                goto LABEL_29;
              }
              v30 = a14;
              if ( a14 == 0 )
                break;
              if ( *(_DWORD *)(a14 + 40) <= v26 )
              {
                if ( v28 == 0 )
                  goto LABEL_34;
                v31 = *(_QWORD *)(a14 + 16);
                if ( v31 == 0 )
                  goto LABEL_33;
                if ( (int)((__int64 (*)(void))System_String__CompareTo_0)() < 0 )
                  v28 = v30;
              }
            }
            v23 = ((__int64 (*)(void))unk_2D83BE0)();
          }
        }
      }
    }
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
LABEL_33:
    v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v31);
LABEL_34:
    v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v29);
    v28 = 0;
    if ( v33 != 1 )
      goto LABEL_37;
    v34 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v32);
    a10 = v34;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      a11,
      M_Method_System_Collections_Generic_List_Enumerator_Region__Dispose__);
    if ( v34 != 0 )
    {
      v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v34);
LABEL_37:
      ((void (__fastcall *)(__int64 *))unk_2CF2078)(&a10);
      v35 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v32);
      v36 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v35);
      return Photon_Realtime_RegionHandler__get_SummaryToCache(v36, v37);
    }
LABEL_29:
    *(_QWORD *)v17 = v28;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17, v28);
    return *(_QWORD *)v17;
  }
  return result;
}


// ===== Photon.Realtime.RegionHandler :: public string get_SummaryToCache()
// RVA 0x56668F4-0x5666A9C
__int64 __fastcall Photon_Realtime_RegionHandler__get_SummaryToCache(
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
  __int64 v11; // x1
  __int64 v12; // x2
  __int64 v13; // x3
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  __int64 BestRegion; // x0
  int v19; // w20
  __int64 v20; // x0
  __int64 v21; // x20
  __int64 v22; // x1
  __int64 v23; // x2
  __int64 v24; // x3
  __int64 v25; // x4
  __int64 v26; // x5
  __int64 v27; // x6
  __int64 v28; // x7
  __int64 v29; // x0
  __int64 v30; // x1
  __int64 v31; // x2
  __int64 v32; // x3
  __int64 v33; // x4
  __int64 v34; // x5
  __int64 v35; // x6
  __int64 v36; // x7
  __int64 v37; // x0
  __int64 v39; // x0

  if ( (unk_6E3F7DC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RegionPinger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___47);
    unk_6E3F7DC = 1;
  }
  HIDWORD(a10) = 0;
  if ( Photon_Realtime_RegionHandler__get_BestRegion(a1, a2, a3, a4, a5, a6, a7, a8) != 0 )
  {
    BestRegion = Photon_Realtime_RegionHandler__get_BestRegion(a1, v11, v12, v13, v14, v15, v16, v17);
    if ( BestRegion == 0 )
      goto LABEL_18;
    v19 = *(_DWORD *)(BestRegion + 40);
    v20 = M_Photon_Realtime_RegionPinger_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Realtime_RegionPinger_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v20 = M_Photon_Realtime_RegionPinger_TypeInfo;
    }
    if ( v19 < *(_DWORD *)(*(_QWORD *)(v20 + 184) + 4LL) )
    {
      v21 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
      v29 = Photon_Realtime_RegionHandler__get_BestRegion(a1, v22, v23, v24, v25, v26, v27, v28);
      if ( v29 != 0 && v21 != 0 )
      {
        if ( *(_DWORD *)(v21 + 24) == 0 )
          goto LABEL_19;
        *(_QWORD *)(v21 + 32) = *(_QWORD *)(v29 + 16);
        v29 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v21 + 32);
        if ( (*(_DWORD *)(v21 + 24) & 0xFFFFFFFE) == 0 )
          goto LABEL_19;
        *(_QWORD *)(v21 + 40) = StringLiteral___47;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v21 + 40);
        v37 = Photon_Realtime_RegionHandler__get_BestRegion(a1, v30, v31, v32, v33, v34, v35, v36);
        if ( v37 != 0 )
        {
          HIDWORD(a10) = *(_DWORD *)(v37 + 40);
          v29 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
          if ( *(_DWORD *)(v21 + 24) > 2u )
          {
            *(_QWORD *)(v21 + 48) = v29;
            v29 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 48, v29);
            if ( (*(_DWORD *)(v21 + 24) & 0xFFFFFFFC) != 0 )
            {
              *(_QWORD *)(v21 + 56) = StringLiteral___47;
              v29 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v21 + 56);
              if ( *(_DWORD *)(v21 + 24) > 4u )
              {
                *(_QWORD *)(v21 + 64) = *(_QWORD *)(a1 + 24);
                ((void (__fastcall *)(__int64))unk_2D838E4)(v21 + 64);
                return ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v21, 0);
              }
            }
          }
          goto LABEL_19;
        }
      }
LABEL_18:
      v29 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_19:
      v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v29);
      return Photon_Realtime_RegionHandler__GetResults(v39);
    }
  }
  return *(_QWORD *)(a1 + 24);
}


// ===== Photon.Realtime.RegionHandler :: public string GetResults()
// RVA 0x5666A9C-0x5666C90
__int64 __fastcall Photon_Realtime_RegionHandler__GetResults(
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
  _QWORD *v14; // x22
  _QWORD *v15; // x23
  __int64 v17; // x20
  __int64 v18; // x1
  __int64 v19; // x2
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  __int64 BestRegion; // x0
  __int64 v26; // x3
  __int64 v27; // x4
  __int64 v28; // x5
  __int64 v29; // x6
  __int64 v30; // x7
  __int64 Results; // x1
  __int64 v33; // x0
  __int64 v34; // x21
  int v35; // w1
  __int64 v36; // x21
  __int64 v37; // x0
  __int64 v38; // x0

  if ( (unk_6E3F7DD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_RegionPinger__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_RegionPinger__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_RegionPinger__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_RegionPinger__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Text_StringBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Region_Pinging_Result___0__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Previous_summary___0_);
    unk_6E3F7DD = 1;
  }
  a12 = 0;
  a13 = 0;
  a14 = 0;
  v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Text_StringBuilder_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Text_StringBuilder___ctor)(v17, 0);
  BestRegion = Photon_Realtime_RegionHandler__get_BestRegion(a1, v18, v19, v20, v21, v22, v23, v24);
  if ( BestRegion != 0 )
  {
    BestRegion = Photon_Realtime_Region__ToString_0(BestRegion, 0, 0, v26, v27, v28, v29, v30);
    if ( v17 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Text_StringBuilder__AppendFormat)(
        v17,
        StringLiteral_Region_Pinging_Result___0__,
        BestRegion,
        0);
      BestRegion = *(_QWORD *)(a1 + 40);
      if ( BestRegion != 0 )
      {
        v14 = &StringLiteral_Previous_summary___0_;
        v15 = &M_Method_System_Collections_Generic_List_Enumerator_RegionPinger__Dispose__;
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
          &a12,
          BestRegion,
          M_Method_System_Collections_Generic_List_RegionPinger__GetEnumerator__);
        a10 = 0;
        a11 = &a12;
        while ( 1 )
        {
          if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                  &a12,
                  M_Method_System_Collections_Generic_List_Enumerator_RegionPinger__MoveNext__)
              & 1) == 0 )
          {
            ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_RegionPinger__Dispose__);
            goto LABEL_11;
          }
          if ( a14 == 0 )
            break;
          Results = Photon_Realtime_RegionPinger__GetResults(a14);
          ((void (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__AppendLine_0)(v17, Results, 0);
        }
        BestRegion = ((__int64 (*)(void))unk_2D83BE0)();
      }
    }
  }
  v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(BestRegion);
  v34 = v33;
  if ( v35 == 1 )
  {
    v36 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v33);
    a10 = v36;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(a11, *v15);
    if ( v36 == 0 )
    {
LABEL_11:
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Text_StringBuilder__AppendFormat)(
        v17,
        *v14,
        *(_QWORD *)(a1 + 64),
        0);
      return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 360LL))(
               v17,
               *(_QWORD *)(*(_QWORD *)v17 + 368LL));
    }
    v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v36);
  }
  ((void (__fastcall *)(__int64 *))unk_2CF20A8)(&a10);
  v37 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v34);
  v38 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v37);
  return Photon_Realtime_RegionPinger__GetResults(v38);
}


// ===== Photon.Realtime.RegionHandler :: public void SetRegions(OperationResponse opGetRegions, LoadBalancingClient loadBalancingClient)
// RVA 0x5666D78-0x56670F4
__int64 __fastcall Photon_Realtime_RegionHandler__SetRegions(
        __int64 result,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  _QWORD *v10; // x19
  __int64 Item; // x0
  __int64 v12; // x21
  __int64 v13; // x3
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  __int64 v18; // x0
  __int64 v19; // x22
  __int64 v20; // x24
  __int64 *v21; // x23
  __int64 v22; // x0
  __int64 v23; // x3
  __int64 v24; // x4
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7
  unsigned __int64 v28; // x27
  __int64 v29; // x25
  __int64 v30; // x8
  unsigned int v31; // w24
  __int64 v32; // x8
  __int64 v33; // x26
  __int64 v34; // x24
  __int64 v35; // x0
  __int64 v36; // x8
  __int64 v37; // x10
  __int64 v38; // x8
  __int64 v39; // x0

  v10 = (_QWORD *)result;
  if ( (unk_6E3F7DE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Sort_string___);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Region__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Region___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Region__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_LoadBalancingClient_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RegionHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Region_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RegionHandler_SetRegions___failed__Received_regions_and_serv);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___42);
    unk_6E3F7DE = 1;
  }
  if ( a2 == 0 )
  {
LABEL_32:
    v22 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_33:
    v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v22);
    return Photon_Realtime_RegionHandler__get_IsPinging(v39);
  }
  if ( *(unsigned __int8 *)(a2 + 16) != 220 || *(_WORD *)(a2 + 18) != 0 )
    return result;
  Item = ExitGames_Client_Photon_OperationResponse__get_Item(a2, 210, 0, a4, a5, a6, a7, a8);
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(Item, M_string___TypeInfo);
  v18 = ExitGames_Client_Photon_OperationResponse__get_Item(a2, 230, 0, v13, v14, v15, v16, v17);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v18, M_string___TypeInfo);
  if ( v12 != 0 )
  {
    v19 = result;
    if ( result != 0 && *(_DWORD *)(v12 + 24) == *(_DWORD *)(result + 24) )
    {
      v10[4] = 0;
      ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(v10 + 4, 0);
      v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Region__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object____ctor_0)(
        v20,
        *(unsigned int *)(v12 + 24),
        M_Method_System_Collections_Generic_List_Region___ctor__);
      v10[2] = v20;
      v21 = v10 + 2;
      v22 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v10 + 2, v20);
      if ( *(int *)(v12 + 24) < 1 )
      {
LABEL_29:
        ((void (__fastcall *)(__int64, _QWORD))System_Array__Sort_object_)(v12, M_Method_System_Array_Sort_string___);
        v10[3] = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Join)(StringLiteral___42, v12, 0);
        JUMPOUT(0x2D838E4);
      }
      v28 = 0;
      while ( v28 < *(unsigned int *)(v19 + 24) )
      {
        v29 = *(_QWORD *)(v19 + 32 + 8 * v28);
        v30 = *(_QWORD *)(M_Photon_Realtime_RegionHandler_TypeInfo + 184LL);
        v31 = *(unsigned __int16 *)(v30 + 8);
        if ( *(_WORD *)(v30 + 8) != 0 )
        {
          if ( *(_DWORD *)(M_Photon_Realtime_LoadBalancingClient_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v22 = Photon_Realtime_LoadBalancingClient__ReplacePortWithAlternative(v29, v31, 0, v23, v24, v25, v26, v27);
          v29 = v22;
        }
        if ( a3 != nullptr )
        {
          v32 = a3[16];
          if ( v32 != 0 )
          {
            v22 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(v32 + 24))(
                    *(_QWORD *)(v32 + 64),
                    v29,
                    0,
                    *(_QWORD *)(v32 + 40));
            v29 = v22;
          }
        }
        if ( v28 >= *(unsigned int *)(v12 + 24) )
          break;
        v33 = *(_QWORD *)(v12 + 32 + 8 * v28);
        v34 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_Region_TypeInfo);
        Photon_Realtime_Region___ctor(v34, v33, v29);
        if ( v34 == 0 )
          goto LABEL_32;
        v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v34 + 16), 0);
        if ( (v22 & 1) == 0 )
        {
          v35 = *v21;
          if ( *v21 == 0 )
            goto LABEL_32;
          v36 = *(_QWORD *)(v35 + 16);
          ++*(_DWORD *)(v35 + 28);
          if ( v36 == 0 )
            goto LABEL_32;
          v37 = *(int *)(v35 + 24);
          if ( (unsigned int)v37 >= *(_DWORD *)(v36 + 24) )
          {
            v22 = ((__int64 (*)(void))System_Collections_Generic_List_object___AddWithResize)();
          }
          else
          {
            v38 = v36 + 8 * v37;
            *(_DWORD *)(v35 + 24) = v37 + 1;
            *(_QWORD *)(v38 + 32) = v34;
            v22 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v38 + 32, v34);
          }
        }
        if ( (__int64)++v28 >= *(int *)(v12 + 24) )
          goto LABEL_29;
      }
      goto LABEL_33;
    }
  }
  if ( a3 != nullptr )
    return (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, _QWORD))(*a3 + 536LL))(
             a3,
             1,
             StringLiteral_RegionHandler_SetRegions___failed__Received_regions_and_serv,
             *(_QWORD *)(*a3 + 544LL));
  return result;
}


// ===== Photon.Realtime.RegionHandler :: public bool get_IsPinging()
// RVA 0x56670F4-0x56670FC
__int64 __fastcall Photon_Realtime_RegionHandler__get_IsPinging(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 84);
}


// ===== Photon.Realtime.RegionHandler :: private void set_IsPinging(bool value)
// RVA 0x56670FC-0x5667104
__int64 __fastcall Photon_Realtime_RegionHandler__set_IsPinging(__int64 result, char a2)
{
  *(_BYTE *)(result + 84) = a2;
  return result;
}


// ===== Photon.Realtime.RegionHandler :: public bool get_Aborted()
// RVA 0x5667104-0x566710C
__int64 __fastcall Photon_Realtime_RegionHandler__get_Aborted(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 85);
}


// ===== Photon.Realtime.RegionHandler :: private void set_Aborted(bool value)
// RVA 0x566710C-0x5667114
__int64 __fastcall Photon_Realtime_RegionHandler__set_Aborted(__int64 result, char a2)
{
  *(_BYTE *)(result + 85) = a2;
  return result;
}


// ===== Photon.Realtime.RegionHandler :: private static void Init()
// RVA 0x5667114-0x5667178
__int64 Photon_Realtime_RegionHandler__Init()
{
  __int64 result; // x0

  if ( (unk_6E3F7DF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RegionHandler_TypeInfo);
    unk_6E3F7DF = 1;
  }
  **(_QWORD **)(M_Photon_Realtime_RegionHandler_TypeInfo + 184LL) = 0;
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D838E4)(
             *(_QWORD *)(M_Photon_Realtime_RegionHandler_TypeInfo + 184LL),
             0);
  *(_WORD *)(*(_QWORD *)(M_Photon_Realtime_RegionHandler_TypeInfo + 184LL) + 8LL) = 0;
  return result;
}


// ===== Photon.Realtime.RegionHandler :: public void .ctor(ushort masterServerPortOverride = 0)
// RVA 0x5667178-0x5667248
__int64 __fastcall Photon_Realtime_RegionHandler___ctor(int32x2_t *a1, __int16 a2)
{
  __int64 v4; // x21
  __int64 result; // x0

  if ( (unk_6E3F7E0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_RegionPinger___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_RegionPinger__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RegionHandler_TypeInfo);
    unk_6E3F7E0 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_RegionPinger__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v4,
    M_Method_System_Collections_Generic_List_RegionPinger___ctor__);
  a1[5].n64_u64[0] = v4;
  ((void (__fastcall *)(int32x2_t *, __int64))unk_2D838E4)(&a1[5], v4);
  a1[10].n64_u32[0] = 90;
  a1[9].n64_u64[0] = vdup_n_s32(0x3F99999Au).n64_u64[0];
  result = ((__int64 (__fastcall *)(int32x2_t *, _QWORD))System_Object___ctor)(a1, 0);
  *(_WORD *)(*(_QWORD *)(M_Photon_Realtime_RegionHandler_TypeInfo + 184LL) + 8LL) = a2;
  return result;
}


// ===== Photon.Realtime.RegionHandler :: public bool PingMinimumOfRegions(Action<RegionHandler> onCompleteCallback, string previousSummary)
// RVA 0x5667248-0x56676E0
__int64 __fastcall Photon_Realtime_RegionHandler__PingMinimumOfRegions(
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
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v17; // x20
  __int64 v18; // x8
  char v19; // w0
  __int64 *v21; // x23
  __int64 v22; // x24
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x22
  __int64 v26; // x23
  __int64 v27; // x0
  __int64 v28; // x22
  __int64 v29; // x0
  _QWORD *v30; // x21
  __int64 v31; // x22
  __int64 v32; // x0
  __int64 v33; // x0
  int v34; // w21
  __int64 v35; // x0
  __int64 v36; // x21
  __int64 v37; // x0
  __int64 v38; // x22
  __int64 v39; // x21
  __int64 v40; // x22
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x19
  int v46; // w1
  __int64 v47; // x0
  __int64 v48; // x0

  if ( (unk_6E3F7E1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_RegionHandler__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_Region__TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_RegionPinger__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_RegionPinger__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Region__Find__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Region__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Realtime_MonoBehaviourEmpty_CompleteOnMainThread__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_Region__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Realtime_RegionHandler_OnPreferredRegionPinged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RegionPinger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Realtime_RegionHandler___c__DisplayClass32_0__PingMinimumOfRegions_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RegionHandler___c__DisplayClass32_0_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_RegionHandler);
    unk_6E3F7E1 = 1;
  }
  HIDWORD(a14) = 0;
  a12 = 0;
  LOBYTE(a14) = 0;
  v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RegionHandler___c__DisplayClass32_0_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v17, 0);
  v18 = *(_QWORD *)(a1 + 16);
  if ( v18 == 0 || *(_DWORD *)(v18 + 24) == 0 || *(_BYTE *)(a1 + 84) != 0 )
  {
    v19 = 0;
    return v19 & 1;
  }
  *(_WORD *)(a1 + 84) = 1;
  *(_QWORD *)(a1 + 64) = a3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, a3);
  v21 = (__int64 *)(a1 + 88);
  v22 = *(_QWORD *)(a1 + 88);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v22, 0, 0) & 1) != 0 )
  {
    if ( *v21 == 0 )
      goto LABEL_39;
    Photon_Realtime_MonoBehaviourEmpty__SelfDestroy(*v21);
  }
  v23 = Photon_Realtime_MonoBehaviourEmpty__BuildInstance(StringLiteral_RegionHandler);
  *v21 = v23;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 88, v23);
  v24 = *v21;
  if ( *v21 == 0 )
    goto LABEL_39;
  *(_QWORD *)(v24 + 32) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v24 + 32, a2);
  v25 = *(_QWORD *)(a1 + 88);
  v26 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_RegionHandler__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
    v26,
    v25,
    M_Method_Photon_Realtime_MonoBehaviourEmpty_CompleteOnMainThread__,
    0);
  *(_QWORD *)(a1 + 48) = v26;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v26);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a3, 0) & 1) != 0 )
    return Photon_Realtime_RegionHandler__PingEnabledRegions(a1);
  if ( a3 == 0 )
    goto LABEL_39;
  v27 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_String__Split)(a3, 59, 0, 0);
  if ( v27 == 0 )
    goto LABEL_39;
  v28 = v27;
  if ( *(int *)(v27 + 24) <= 2 )
    return Photon_Realtime_RegionHandler__PingEnabledRegions(a1);
  v29 = ((__int64 (__fastcall *)(_QWORD, char *, _QWORD))System_Int32__TryParse)(
          *(_QWORD *)(v27 + 40),
          (char *)&a14 + 4,
          0);
  if ( (v29 & 1) != 0 )
  {
    if ( *(_DWORD *)(v28 + 24) == 0 )
      goto LABEL_40;
    if ( v17 == 0 )
      goto LABEL_39;
    *(_QWORD *)(v17 + 16) = *(_QWORD *)(v28 + 32);
    v30 = (_QWORD *)(v17 + 16);
    v29 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v17 + 16);
    if ( *(_DWORD *)(v28 + 24) <= 2u )
      goto LABEL_40;
    v31 = *(_QWORD *)(v28 + 48);
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*v30, 0) & 1) == 0
      && (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v31, 0) & 1) == 0 )
    {
      v32 = *(_QWORD *)(a1 + 24);
      if ( v32 == 0 )
        goto LABEL_39;
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Equals_0)(v32, v31, 0) & 1) != 0 )
      {
        v33 = *(_QWORD *)(a1 + 24);
        if ( v33 == 0 )
          goto LABEL_39;
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Contains)(v33, *v30, 0) & 1) != 0 )
        {
          v34 = HIDWORD(a14);
          v35 = M_Photon_Realtime_RegionPinger_TypeInfo;
          if ( *(_DWORD *)(M_Photon_Realtime_RegionPinger_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v35 = M_Photon_Realtime_RegionPinger_TypeInfo;
          }
          if ( v34 < *(_DWORD *)(*(_QWORD *)(v35 + 184) + 8LL) )
          {
            v36 = *(_QWORD *)(a1 + 16);
            v37 = M_System_Predicate_Region__TypeInfo;
            *(_DWORD *)(a1 + 56) = HIDWORD(a14);
            v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v37);
            ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Predicate_object____ctor)(
              v38,
              v17,
              M_Method_Photon_Realtime_RegionHandler___c__DisplayClass32_0__PingMinimumOfRegions_b__0__,
              0);
            if ( v36 == 0 )
              goto LABEL_39;
            v39 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Find)(
                    v36,
                    v38,
                    M_Method_System_Collections_Generic_List_Region__Find__);
            v40 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_Region__TypeInfo);
            ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
              v40,
              a1,
              M_Method_Photon_Realtime_RegionHandler_OnPreferredRegionPinged__,
              0);
            v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RegionPinger_TypeInfo);
            Photon_Realtime_RegionPinger___ctor(v17, v39, v40);
            v41 = *(_QWORD *)(a1 + 40);
            LOBYTE(a14) = 0;
            a9 = 0;
            a10 = &a14;
            a11 = &a12;
            a12 = v41;
            ((void (*)(void))System_Threading_Monitor__Enter_0)();
            v42 = *(_QWORD *)(a1 + 40);
            if ( v42 == 0 )
              goto LABEL_41;
            ((void (*)(void))unk_296B0C8)();
            v43 = *(_QWORD *)(a1 + 40);
            if ( v43 == 0 )
              goto LABEL_42;
            ((void (*)(void))unk_296AE3C)();
            while ( 1 )
            {
              ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
              if ( v17 != 0 )
              {
                Photon_Realtime_RegionPinger__Start(v17);
                v19 = 1;
                return v19 & 1;
              }
LABEL_39:
              v29 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_40:
              v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v29);
LABEL_41:
              v43 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v42);
LABEL_42:
              v44 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v43);
              v45 = v44;
              if ( v46 != 1 )
                break;
              a9 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v44);
              ((void (*)(void))__cxa_end_catch)();
            }
            ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
            v47 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v45);
            v48 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v47);
            return Photon_Realtime_RegionHandler___c__DisplayClass32_0___ctor(v48);
          }
        }
      }
    }
  }
  v19 = Photon_Realtime_RegionHandler__PingEnabledRegions(a1);
  return v19 & 1;
}


// ===== RegionHandler.<> :: public void .ctor()
// RVA 0x56676E0-0x56676E8
void Photon_Realtime_RegionHandler___c__DisplayClass32_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== Photon.Realtime.RegionHandler :: private bool PingEnabledRegions()
// RVA 0x5667828-0x5667B8C
__int64 __fastcall Photon_Realtime_RegionHandler__PingEnabledRegions(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int64 a10,
        __int64 a11,
        _BYTE *a12,
        __int64 *a13,
        __int128 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18)
{
  __int64 v19; // x8
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x8
  int v23; // w2
  int v24; // w9
  __int64 v25; // x0
  __int64 v26; // x21
  __int64 v27; // x22
  __int64 v28; // x20
  __int64 v29; // x0
  __int64 v30; // x8
  __int64 v31; // x10
  __int64 v32; // x8
  __int64 v33; // x0
  __int64 v35; // x0
  __int64 v36; // x1
  __int64 v37; // x20
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x1
  __int64 v41; // x2

  if ( (unk_6E3F7E3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_Region__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Region__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Region__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Region__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_RegionPinger__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_RegionPinger__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Region__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Region__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Realtime_RegionHandler_OnRegionDone__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RegionPinger_TypeInfo);
    unk_6E3F7E3 = 1;
  }
  v19 = *(_QWORD *)(a1 + 16);
  a18 = 0;
  BYTE4(a17) = 0;
  a14 = 0u;
  a15 = 0;
  if ( v19 == 0 || *(_DWORD *)(v19 + 24) == 0 )
    return 0;
  v20 = *(_QWORD *)(a1 + 40);
  BYTE4(a17) = 0;
  a11 = 0;
  a12 = (char *)&a17 + 4;
  a18 = v20;
  a13 = &a18;
  v21 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  v22 = *(_QWORD *)(a1 + 40);
  if ( v22 == 0 )
    goto LABEL_28;
  v23 = *(_DWORD *)(v22 + 24);
  v24 = *(_DWORD *)(v22 + 28) + 1;
  *(_DWORD *)(v22 + 24) = 0;
  *(_DWORD *)(v22 + 28) = v24;
  if ( v23 >= 1 )
    ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v22 + 16), 0);
  v25 = *(_QWORD *)(a1 + 16);
  if ( v25 == 0 )
    goto LABEL_29;
  ((void (__fastcall *)(__int128 *__return_ptr))System_Collections_Generic_List_object___GetEnumerator)(&a9);
  a14 = a9;
  a15 = a10;
  *(_QWORD *)&a9 = 0;
  *((_QWORD *)&a9 + 1) = &a14;
  while ( 1 )
  {
    if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
            &a14,
            M_Method_System_Collections_Generic_List_Enumerator_Region__MoveNext__)
        & 1) == 0 )
    {
      a1 = 0;
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
        &a14,
        M_Method_System_Collections_Generic_List_Enumerator_Region__Dispose__);
      goto LABEL_20;
    }
    v26 = a15;
    v27 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_Region__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
      v27,
      a1,
      M_Method_Photon_Realtime_RegionHandler_OnRegionDone__,
      0);
    v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RegionPinger_TypeInfo);
    Photon_Realtime_RegionPinger___ctor(v28, v26, v27);
    v29 = *(_QWORD *)(a1 + 40);
    if ( v29 == 0 )
      break;
    v30 = *(_QWORD *)(v29 + 16);
    ++*(_DWORD *)(v29 + 28);
    if ( v30 == 0 )
      break;
    v31 = *(int *)(v29 + 24);
    if ( (unsigned int)v31 >= *(_DWORD *)(v30 + 24) )
    {
      v33 = ((__int64 (*)(void))System_Collections_Generic_List_object___AddWithResize)();
    }
    else
    {
      v32 = v30 + 8 * v31;
      *(_DWORD *)(v29 + 24) = v31 + 1;
      *(_QWORD *)(v32 + 32) = v28;
      v33 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v32 + 32, v28);
    }
    if ( v28 == 0 )
      goto LABEL_26;
    Photon_Realtime_RegionPinger__Start(v28);
  }
  v33 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_26:
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v33);
  while ( 1 )
  {
    v21 = ((__int64 (*)(void))unk_2D83BD8)();
LABEL_28:
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
LABEL_29:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v25);
    v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a1);
    a1 = v36;
    v37 = v35;
    if ( (_DWORD)v36 != 1 )
      break;
    a11 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v35);
    ((void (*)(void))__cxa_end_catch)();
LABEL_20:
    if ( *a12 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a13, 0);
    if ( a11 == 0 )
      return 1;
  }
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a11);
  v38 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v37);
  v39 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v38);
  return Photon_Realtime_RegionPinger___ctor(v39, v40, v41);
}


// ===== Photon.Realtime.RegionHandler :: public void Abort()
// RVA 0x5667EB4-0x5668138
void __fastcall Photon_Realtime_RegionHandler__Abort(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int64 a10,
        __int64 a11,
        _BYTE *a12,
        __int64 *a13,
        __int128 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18)
{
  _QWORD *v18; // x20
  int v20; // w8
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x20
  __int64 v25; // x0
  int v26; // w1
  __int64 v27; // x0
  __int64 v28; // x0

  v18 = (_QWORD *)&unk_6E3F000;
  if ( (unk_6E3F7E2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_RegionPinger__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_RegionPinger__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_RegionPinger__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_RegionPinger__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3F7E2 = 1;
  }
  v20 = *(unsigned __int8 *)(a1 + 85);
  a18 = 0;
  BYTE4(a16) = 0;
  a14 = 0u;
  a15 = 0;
  if ( v20 == 0 )
  {
    v21 = *(_QWORD *)(a1 + 40);
    BYTE4(a16) = 0;
    *(_BYTE *)(a1 + 85) = 1;
    a11 = 0;
    a12 = (char *)&a16 + 4;
    a18 = v21;
    a13 = &a18;
    ((void (*)(void))System_Threading_Monitor__Enter_0)();
    v22 = *(_QWORD *)(a1 + 40);
    if ( v22 != 0 )
    {
      ((void (__fastcall *)(__int128 *__return_ptr))System_Collections_Generic_List_object___GetEnumerator)(&a9);
      a14 = a9;
      a15 = a10;
      v18 = &M_Method_System_Collections_Generic_List_Enumerator_RegionPinger__MoveNext__;
      *(_QWORD *)&a9 = 0;
      *((_QWORD *)&a9 + 1) = &a14;
      while ( 1 )
      {
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &a14,
                M_Method_System_Collections_Generic_List_Enumerator_RegionPinger__MoveNext__)
            & 1) == 0 )
        {
          v18 = nullptr;
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
            &a14,
            M_Method_System_Collections_Generic_List_Enumerator_RegionPinger__Dispose__);
          goto LABEL_12;
        }
        if ( a15 == 0 )
          break;
        v23 = *(_QWORD *)(a15 + 32);
        *(_BYTE *)(a15 + 21) = 1;
        if ( v23 != 0 )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 424LL))(v23, *(_QWORD *)(*(_QWORD *)v23 + 432LL));
      }
      ((void (*)(void))unk_2D83BE0)();
LABEL_21:
      v22 = ((__int64 (*)(void))unk_2D83BD8)();
    }
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v22);
    v25 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BD8)(v18);
    while ( 1 )
    {
      v18 = (_QWORD *)((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
      if ( v26 != 1 )
        break;
      a11 = *(_QWORD *)((__int64 (__fastcall *)(_QWORD *))__cxa_begin_catch)(v18);
      ((void (*)(void))__cxa_end_catch)();
LABEL_12:
      if ( *a12 != 0 )
        ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a13, 0);
      if ( a11 != 0 )
        goto LABEL_21;
      v24 = *(_QWORD *)(a1 + 88);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v24, 0, 0) & 1) == 0 )
        return;
      v25 = *(_QWORD *)(a1 + 88);
      if ( v25 != 0 )
      {
        Photon_Realtime_MonoBehaviourEmpty__SelfDestroy(v25);
        return;
      }
    }
    ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a11);
    v27 = ((__int64 (__fastcall *)(_QWORD *))unk_2E7282C)(v18);
    v28 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v27);
    Photon_Realtime_RegionPinger__Abort(v28);
  }
}


// ===== Photon.Realtime.RegionHandler :: private void OnPreferredRegionPinged(Region preferredRegion)
// RVA 0x566815C-0x56681C8
__int64 __fastcall Photon_Realtime_RegionHandler__OnPreferredRegionPinged(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int64 a10,
        __int64 a11,
        _BYTE *a12,
        __int64 *a13,
        __int128 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18)
{
  int v18; // w9
  __int64 v20; // x9
  __int64 v21; // x0

  if ( a2 != 0 )
  {
    v18 = *(_DWORD *)(a2 + 40);
    if ( v18 > *(_DWORD *)(a1 + 80) || (float)(*(float *)(a1 + 72) * (float)*(int *)(a1 + 56)) < (float)v18 )
      return Photon_Realtime_RegionHandler__PingEnabledRegions(
               a1,
               a2,
               a3,
               a4,
               a5,
               a6,
               a7,
               a8,
               a9,
               a10,
               a11,
               a12,
               a13,
               a14,
               a15,
               a16,
               a17,
               a18);
    v20 = *(_QWORD *)(a1 + 48);
    *(_BYTE *)(a1 + 84) = 0;
    if ( v20 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v20 + 24))(
               *(_QWORD *)(v20 + 64),
               a1,
               *(_QWORD *)(v20 + 40));
  }
  v21 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_RegionHandler__OnRegionDone(v21);
}


// ===== Photon.Realtime.RegionHandler :: private void OnRegionDone(Region region)
// RVA 0x56681C8-0x566842C
__int64 __fastcall Photon_Realtime_RegionHandler__OnRegionDone(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int64 a10,
        __int64 a11,
        _BYTE *a12,
        __int64 *a13,
        __int128 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18)
{
  _QWORD *v18; // x20
  __int64 v20; // x0
  __int64 v21; // x0
  int v22; // w21
  __int64 result; // x0
  __int64 v24; // x8
  int v25; // w1
  __int64 v26; // x0
  __int64 v27; // x0

  v18 = (_QWORD *)&unk_6E3F000;
  if ( (unk_6E3F7E4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_RegionPinger__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_RegionPinger__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_RegionPinger__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_RegionPinger__GetEnumerator__);
    unk_6E3F7E4 = 1;
  }
  v20 = *(_QWORD *)(a1 + 40);
  a11 = 0;
  a12 = (char *)&a16 + 4;
  BYTE4(a16) = 0;
  a14 = 0u;
  a15 = 0;
  a18 = v20;
  a13 = &a18;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  if ( *(_BYTE *)(a1 + 84) == 0 )
  {
    v22 = 3;
    goto LABEL_14;
  }
  *(_QWORD *)(a1 + 32) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 32, 0);
  v21 = *(_QWORD *)(a1 + 40);
  if ( v21 == 0 )
    goto LABEL_25;
  ((void (__fastcall *)(__int128 *__return_ptr))System_Collections_Generic_List_object___GetEnumerator)(&a9);
  v18 = &M_Method_System_Collections_Generic_List_Enumerator_RegionPinger__MoveNext__;
  a14 = a9;
  a15 = a10;
  *(_QWORD *)&a9 = 0;
  *((_QWORD *)&a9 + 1) = &a14;
  while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
             &a14,
             M_Method_System_Collections_Generic_List_Enumerator_RegionPinger__MoveNext__)
         & 1) != 0 )
  {
    if ( a15 == 0 )
    {
      ((void (*)(void))unk_2D83BE0)();
      goto LABEL_24;
    }
    if ( *(_BYTE *)(a15 + 20) == 0 )
    {
      v18 = nullptr;
      v22 = 3;
      goto LABEL_12;
    }
  }
  v18 = nullptr;
  v22 = 6;
LABEL_12:
  ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
    &a14,
    M_Method_System_Collections_Generic_List_Enumerator_RegionPinger__Dispose__);
  if ( v22 == 6 )
  {
    *(_BYTE *)(a1 + 84) = 0;
    v22 = 7;
  }
  while ( 1 )
  {
LABEL_14:
    if ( *a12 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a13, 0);
    result = a11;
    if ( a11 != 0 )
    {
LABEL_24:
      v21 = ((__int64 (*)(void))unk_2D83BD8)();
LABEL_25:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v21);
      ((void (__fastcall *)(_QWORD *))unk_2D83BD8)(v18);
    }
    else
    {
      if ( v22 != 7 && v22 != 0 || *(_BYTE *)(a1 + 85) != 0 )
        return result;
      v24 = *(_QWORD *)(a1 + 48);
      if ( v24 != 0 )
        return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v24 + 24))(
                 *(_QWORD *)(v24 + 64),
                 a1,
                 *(_QWORD *)(v24 + 40));
    }
    v18 = (_QWORD *)((__int64 (*)(void))unk_2D83BE0)();
    if ( v25 != 1 )
      break;
    a11 = *(_QWORD *)((__int64 (__fastcall *)(_QWORD *))__cxa_begin_catch)(v18);
    ((void (*)(void))__cxa_end_catch)();
    v22 = 0;
  }
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a11);
  v26 = ((__int64 (__fastcall *)(_QWORD *))unk_2E7282C)(v18);
  v27 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v26);
  return Photon_Realtime_RegionHandler___c___cctor(v27);
}


// ===== RegionHandler.<> :: private static void .cctor()
// RVA 0x566842C-0x5668494
void Photon_Realtime_RegionHandler___c___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E3F7E5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RegionHandler___c_TypeInfo);
    unk_6E3F7E5 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RegionHandler___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_Photon_Realtime_RegionHandler___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== RegionHandler.<> :: public void .ctor()
// RVA 0x5668494-0x566849C
void Photon_Realtime_RegionHandler___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== RegionHandler.<> :: internal int <get_BestRegion>b__8_0(Region a, Region b)
// RVA 0x566849C-0x56684D0
__int64 __fastcall Photon_Realtime_RegionHandler___c___get_BestRegion_b__8_0(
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

  HIDWORD(a10) = 0;
  if ( a2 != 0 )
  {
    HIDWORD(a10) = *(_DWORD *)(a2 + 40);
    if ( a3 != 0 )
      return ((__int64 (__fastcall *)(char *, _QWORD, _QWORD))System_Int32__CompareTo_0)(
               (char *)&a10 + 4,
               *(unsigned int *)(a3 + 40),
               0);
  }
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_RegionHandler___c__DisplayClass32_0___PingMinimumOfRegions_b__0(v11);
}


// ===== RegionHandler.<> :: internal bool <PingMinimumOfRegions>b__0(Region r)
// RVA 0x56684D0-0x56684F8
__int64 __fastcall Photon_Realtime_RegionHandler___c__DisplayClass32_0___PingMinimumOfRegions_b__0(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // x0

  if ( a2 != 0 && *(_QWORD *)(a2 + 16) != 0 )
    JUMPOUT(0x5065B50);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_RegionPinger__get_Done(v2);
}


