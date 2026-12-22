// ===== GrahamVR.BTM.GrahamVRBtmGeneratorSpawner :: private void Update()
// RVA 0x2F63EFC-0x2F64004
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGeneratorSpawner__Update(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  double v4; // d1
  __int64 v5; // x0

  if ( (unk_6E348EA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E348EA = 1;
  }
  if ( byte_6E346A5[538] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo);
    byte_6E346A5[538] = 1;
  }
  v2 = **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( v2 != 0 )
    {
      v4 = *(double *)(a1 + 56);
      if ( (*(_QWORD *)(v2 + 120) & 1) != 0 )
      {
        if ( *(double *)(v2 + 128) != v4 )
          return GrahamVR_BTM_GrahamVRBtmGeneratorSpawner__Spawn(a1);
      }
      else if ( v4 >= 0.0 )
      {
        return GrahamVR_BTM_GrahamVRBtmGeneratorSpawner__Clear(a1);
      }
    }
    else
    {
      v5 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_BTM_GrahamVRBtmGeneratorSpawner__Spawn(v5);
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmGeneratorSpawner :: private void Spawn(BtmRound r)
// RVA 0x2F64004-0x2F64754
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGeneratorSpawner__Spawn(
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
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17)
{
  __int64 v19; // x0
  __int64 v20; // x21
  __int64 result; // x0
  __int64 v22; // x21
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x22
  __int64 v26; // x0
  __int64 v27; // x8
  __int64 v28; // x9
  __int64 v29; // x10
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 *v32; // x8
  __int64 v33; // x22
  __int64 v34; // x23
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x8
  unsigned int v38; // w24
  int v39; // w23
  __int64 v40; // x22
  unsigned int v41; // w1
  unsigned int v42; // w23
  unsigned int v43; // w24
  __int64 v44; // x25
  __int64 v45; // x0
  unsigned int v46; // w23
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x24
  __int64 v50; // x25
  float v51; // s8
  float v52; // s1
  float v53; // s9
  float v54; // s2
  float v55; // s10
  float v56; // s11
  float v57; // s1
  float v58; // s12
  float v59; // s2
  float v60; // s13
  float v61; // s3
  float v62; // s14
  __int64 v63; // x25
  __int64 v64; // x0
  __int64 v65; // x24
  __int64 v66; // x25
  unsigned int v67; // w25
  __int64 v68; // x0
  __int64 v69; // x0
  __int64 v70; // x0
  __int64 v71; // x23
  unsigned int v72; // w25
  __int64 v73; // x0
  __int64 v74; // x8
  __int64 v75; // x10
  __int64 v76; // x8
  __int64 v77; // x0
  __int64 v78; // x22
  int v79; // w1
  __int64 v80; // x22
  __int64 v81; // x0
  __int64 v82; // x0

  if ( (unk_6E348EB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Comparison_GrahamVRBtmGeneratorSpawn__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGeneratorSpawn__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGeneratorSpawn__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGeneratorSpawn__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_GrahamVRBtmGenerator___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGeneratorSpawn_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGeneratorSpawn__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGeneratorSpawn__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGeneratorSpawn__Sort__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGeneratorSpawn___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGeneratorSpawn__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGeneratorSpawn__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGeneratorSpawn__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRBtmGeneratorSpawn__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_GameObject____3);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Random_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmGeneratorSpawner___c__Spawn_b__6_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGeneratorSpawner___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Generator_);
    unk_6E348EB = 1;
  }
  a13 = 0u;
  a14 = 0;
  HIDWORD(a17) = 0;
  GrahamVR_BTM_GrahamVRBtmGeneratorSpawner__Clear(a1);
  v19 = M_UnityEngine_Object_TypeInfo;
  v20 = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 8);
  if ( *(_DWORD *)(v19 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v20, 0, 0);
  if ( (result & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a2 + 64), 0);
    if ( (result & 1) == 0 )
    {
      v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRBtmGeneratorSpawn__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
        v22,
        M_Method_System_Collections_Generic_List_GrahamVRBtmGeneratorSpawn___ctor__);
      v23 = M_GrahamVR_BTM_GrahamVRBtmGeneratorSpawn_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGeneratorSpawn_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v23 = M_GrahamVR_BTM_GrahamVRBtmGeneratorSpawn_TypeInfo;
      }
      v24 = **(_QWORD **)(v23 + 184);
      if ( v24 == 0 )
        goto LABEL_55;
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a10,
        v24,
        M_Method_System_Collections_Generic_List_GrahamVRBtmGeneratorSpawn__GetEnumerator__);
      a13 = *(_OWORD *)&a10;
      a14 = a12;
      a10 = 0;
      a11 = &a13;
      while ( 1 )
      {
        do
        {
          do
          {
            if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                    &a13,
                    M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGeneratorSpawn__MoveNext__)
                & 1) == 0 )
            {
              ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                &a13,
                M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGeneratorSpawn__Dispose__);
              goto LABEL_23;
            }
            v25 = a14;
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v26 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v25, 0, 0);
          }
          while ( (v26 & 1) == 0 );
          if ( v25 == 0 )
            goto LABEL_56;
        }
        while ( (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Equality)(
                   *(_QWORD *)(v25 + 32),
                   *(_QWORD *)(a2 + 64),
                   0)
               & 1) == 0 );
        if ( v22 == 0 )
          break;
        v27 = *(_QWORD *)(v22 + 16);
        v28 = M_Method_System_Collections_Generic_List_GrahamVRBtmGeneratorSpawn__Add__;
        ++*(_DWORD *)(v22 + 28);
        if ( v27 == 0 )
          break;
        v29 = *(int *)(v22 + 24);
        if ( (unsigned int)v29 >= *(_DWORD *)(v27 + 24) )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
            v22,
            v25,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v28 + 32) + 192LL) + 112LL));
        }
        else
        {
          v30 = v27 + 8 * v29;
          *(_DWORD *)(v22 + 24) = v29 + 1;
          *(_QWORD *)(v30 + 32) = v25;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v30 + 32, v25);
        }
      }
      while ( 1 )
      {
        v77 = ((__int64 (*)(void))unk_2D83BE0)();
        v78 = v77;
        if ( v79 != 1 )
          goto LABEL_60;
        v80 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v77);
        a10 = v80;
        ((void (*)(void))__cxa_end_catch)();
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          a11,
          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmGeneratorSpawn__Dispose__);
        if ( v80 != 0 )
        {
          v78 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v80);
LABEL_60:
          ((void (__fastcall *)(__int64 *))unk_296B780)(&a10);
          v81 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v78);
          v82 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v81);
          return GrahamVR_BTM_GrahamVRBtmGeneratorSpawner__Clear(v82);
        }
LABEL_23:
        v31 = M_GrahamVR_BTM_GrahamVRBtmGeneratorSpawner___c_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGeneratorSpawner___c_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v31 = M_GrahamVR_BTM_GrahamVRBtmGeneratorSpawner___c_TypeInfo;
        }
        v32 = *(__int64 **)(v31 + 184);
        v33 = v32[1];
        if ( v33 == 0 )
        {
          if ( *(_DWORD *)(v31 + 228) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v32 = *(__int64 **)(M_GrahamVR_BTM_GrahamVRBtmGeneratorSpawner___c_TypeInfo + 184LL);
          }
          v34 = *v32;
          v33 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Comparison_GrahamVRBtmGeneratorSpawn__TypeInfo);
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Comparison_object____ctor)(
            v33,
            v34,
            M_Method_GrahamVR_BTM_GrahamVRBtmGeneratorSpawner___c__Spawn_b__6_0__,
            0);
          v35 = *(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmGeneratorSpawner___c_TypeInfo + 184LL);
          *(_QWORD *)(v35 + 8) = v33;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v35 + 8, v33);
        }
        if ( v22 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Sort_2)(
            v22,
            v33,
            M_Method_System_Collections_Generic_List_GrahamVRBtmGeneratorSpawn__Sort__);
          v36 = *(_QWORD *)(a2 + 64);
          if ( v36 != 0 )
          {
            v37 = *(_QWORD *)(a2 + 8);
            if ( (-v37 & 0x7FF0000000000000LL) == 0 )
              v37 &= 0x7FF0000000000000uLL;
            v38 = HIDWORD(v37) ^ v37;
            v39 = (*(__int64 (**)(void))(*(_QWORD *)v36 + 344LL))();
            v40 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Random_TypeInfo);
            result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Random___ctor_0)(v40, v39 ^ v38, 0);
            v41 = *(_DWORD *)(v22 + 24);
            if ( (int)(v41 - 1) < 1 )
              goto LABEL_36;
            if ( v40 != 0 )
              break;
          }
        }
LABEL_55:
        v26 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_56:
        ((void (__fastcall *)(__int64))unk_2D83BE0)(v26);
      }
      do
      {
        v42 = v41 - 1;
        v43 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v40 + 424LL))(v40);
        v44 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                v22,
                v42,
                M_Method_System_Collections_Generic_List_GrahamVRBtmGeneratorSpawn__get_Item__);
        v45 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                v22,
                v43,
                M_Method_System_Collections_Generic_List_GrahamVRBtmGeneratorSpawn__get_Item__);
        ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_List_object___set_Item)(
          v22,
          v42,
          v45,
          M_Method_System_Collections_Generic_List_GrahamVRBtmGeneratorSpawn__set_Item__);
        result = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_List_object___set_Item)(
                   v22,
                   v43,
                   v44,
                   M_Method_System_Collections_Generic_List_GrahamVRBtmGeneratorSpawn__set_Item__);
        v41 = v42;
      }
      while ( v42 > 1 );
LABEL_36:
      if ( *(int *)(a1 + 40) >= 1 )
      {
        v46 = 0;
        while ( (signed int)v46 < *(_DWORD *)(v22 + 24) )
        {
          v47 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                  v22,
                  v46,
                  M_Method_System_Collections_Generic_List_GrahamVRBtmGeneratorSpawn__get_Item__);
          if ( v47 == 0 )
            goto LABEL_55;
          v48 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v47, 0);
          if ( v48 == 0 )
            goto LABEL_55;
          v49 = *(_QWORD *)(a1 + 32);
          v50 = v48;
          v51 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v48, 0);
          v53 = v52;
          v55 = v54;
          v56 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v50, 0);
          v58 = v57;
          v60 = v59;
          v62 = v61;
          v63 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v50, 0);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          v64 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Object__Instantiate_object__3)(
                  v49,
                  v63,
                  M_Method_UnityEngine_Object_Instantiate_GameObject____3,
                  v51,
                  v53,
                  v55,
                  v56,
                  v58,
                  v60,
                  v62);
          if ( v64 == 0 )
            goto LABEL_55;
          v65 = v64;
          v66 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v64, 0);
          if ( unk_6E34639 == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            unk_6E34639 = 1;
          }
          if ( v66 == 0 )
            goto LABEL_55;
          ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
            v66,
            0,
            *(float *)(a1 + 44) * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 12LL),
            *(float *)(a1 + 44) * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 16LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 20LL) * *(float *)(a1 + 44));
          v67 = v46 + 1;
          HIDWORD(a17) = v46 + 1;
          v68 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a17 + 4, 0);
          v69 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                  StringLiteral_Generator_,
                  v68,
                  0);
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_name)(v65, v69, 0);
          v70 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                  v65,
                  M_Method_UnityEngine_GameObject_GetComponent_GrahamVRBtmGenerator___);
          if ( v70 == 0 )
            goto LABEL_55;
          *(_QWORD *)(v70 + 32) = *(_QWORD *)(a2 + 64);
          v71 = v70 + 32;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v70 + 32);
          v72 = v67 - 1;
          *(_DWORD *)(v71 + 8) = v72;
          v73 = *(_QWORD *)(a1 + 48);
          if ( v73 == 0 )
            goto LABEL_55;
          v74 = *(_QWORD *)(v73 + 16);
          ++*(_DWORD *)(v73 + 28);
          if ( v74 == 0 )
            goto LABEL_55;
          v75 = *(int *)(v73 + 24);
          if ( (unsigned int)v75 >= *(_DWORD *)(v74 + 24) )
          {
            result = ((__int64 (*)(void))System_Collections_Generic_List_object___AddWithResize)();
          }
          else
          {
            v76 = v74 + 8 * v75;
            *(_DWORD *)(v73 + 24) = v75 + 1;
            *(_QWORD *)(v76 + 32) = v65;
            result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v76 + 32, v65);
          }
          v46 = v72 + 1;
          if ( (signed int)(v72 + 1) >= *(_DWORD *)(a1 + 40) )
            return result;
        }
      }
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmGeneratorSpawner :: private void Clear()
// RVA 0x2F64754-0x2F64914
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGeneratorSpawner__Clear(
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
  _QWORD *v14; // x21
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 result; // x0
  __int64 v19; // x8
  int v20; // w2
  int v21; // w9
  __int64 v22; // x0
  __int64 v23; // x20
  int v24; // w1
  __int64 v25; // x20
  __int64 v26; // x0
  __int64 v27; // x0

  if ( (unk_6E348EC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E348EC = 1;
  }
  v16 = *(_QWORD *)(a1 + 48);
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( v16 == 0 )
    goto LABEL_17;
  v14 = &M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &a12,
    v16,
    M_Method_System_Collections_Generic_List_GameObject__GetEnumerator__);
  a10 = 0;
  a11 = &a12;
  while ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
             &a12,
             M_Method_System_Collections_Generic_List_Enumerator_GameObject__MoveNext__)
         & 1) != 0 )
  {
    v17 = a14;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v17, 0);
    }
  }
  result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             &a12,
             M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
  while ( 1 )
  {
    v19 = *(_QWORD *)(a1 + 48);
    if ( v19 != 0 )
      break;
LABEL_17:
    v22 = ((__int64 (*)(void))unk_2D83BE0)();
    v23 = v22;
    if ( v24 != 1 )
      goto LABEL_20;
    v25 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v22);
    a10 = v25;
    ((void (*)(void))__cxa_end_catch)();
    result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
               a11,
               *v14);
    if ( v25 != 0 )
    {
      v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v25);
LABEL_20:
      ((void (__fastcall *)(__int64 *))unk_296B7B0)(&a10);
      v26 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v23);
      v27 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v26);
      return GrahamVR_BTM_GrahamVRBtmGeneratorSpawner__Path(v27);
    }
  }
  v20 = *(_DWORD *)(v19 + 24);
  v21 = *(_DWORD *)(v19 + 28) + 1;
  *(_DWORD *)(v19 + 24) = 0;
  *(_DWORD *)(v19 + 28) = v21;
  if ( v20 >= 1 )
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v19 + 16), 0);
  *(_QWORD *)(a1 + 56) = 0xBFF0000000000000LL;
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmGeneratorSpawner :: private static string Path(Transform t)
// RVA 0x2F64914-0x2F649EC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGeneratorSpawner__Path(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x0

  if ( (unk_6E348ED & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___45);
    unk_6E348ED = 1;
  }
  if ( a1 != 0 )
  {
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a1, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) == 0 )
    {
      v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a1, 0);
      GrahamVR_BTM_GrahamVRBtmGeneratorSpawner__Path(v3);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
      JUMPOUT(0x5067C2C);
    }
    JUMPOUT(0x62F6FE4);
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmGeneratorSpawner___ctor(v4);
}


// ===== GrahamVR.BTM.GrahamVRBtmGeneratorSpawner :: public void .ctor()
// RVA 0x2F649EC-0x2F64A8C
void __fastcall GrahamVR_BTM_GrahamVRBtmGeneratorSpawner___ctor(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x20

  if ( (unk_6E348EE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GameObject__TypeInfo);
    unk_6E348EE = 1;
  }
  v2 = M_System_Collections_Generic_List_GameObject__TypeInfo;
  a1[5] = 0x3F33333300000004LL;
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_GameObject___ctor__);
  a1[6] = v3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 6, v3);
  a1[7] = 0xBFF0000000000000LL;
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVRBtmGeneratorSpawner.<> :: private static void .cctor()
// RVA 0x2F64A8C-0x2F64AF4
void GrahamVR_BTM_GrahamVRBtmGeneratorSpawner___c___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E348EF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGeneratorSpawner___c_TypeInfo);
    unk_6E348EF = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmGeneratorSpawner___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmGeneratorSpawner___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRBtmGeneratorSpawner.<> :: public void .ctor()
// RVA 0x2F64AF4-0x2F64AFC
void GrahamVR_BTM_GrahamVRBtmGeneratorSpawner___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRBtmGeneratorSpawner.<> :: internal int <Spawn>b__6_0(GrahamVRBtmGeneratorSpawn a, GrahamVRBtmGeneratorSpawn b)
// RVA 0x2F64AFC-0x2F64B50
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGeneratorSpawner___c___Spawn_b__6_0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0

  if ( a2 != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a2, 0);
    GrahamVR_BTM_GrahamVRBtmGeneratorSpawner__Path(v4);
    if ( a3 != 0 )
    {
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a3, 0);
      GrahamVR_BTM_GrahamVRBtmGeneratorSpawner__Path(v5);
      JUMPOUT(0x5065484);
    }
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmGoreBody__get_Actor(v6);
}


