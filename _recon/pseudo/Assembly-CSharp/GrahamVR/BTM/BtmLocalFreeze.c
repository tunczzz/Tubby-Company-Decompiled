// ===== GrahamVR.BTM.BtmLocalFreeze :: public static void Release(Vector3 velocity)
// RVA 0x2F77668-0x2F779B8
__int64 __fastcall GrahamVR_BTM_BtmLocalFreeze__Release(
        float a1,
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
        __int128 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15)
{
  _QWORD *v15; // x21
  _QWORD *v16; // x22
  __int64 result; // x0
  int v21; // w8
  __int64 v22; // x8
  __int64 v23; // x0
  __int128 v24; // q0
  __int64 v25; // x19
  char v26; // w24
  __int64 v27; // x8
  __int64 v28; // x9
  int v29; // w2
  int v30; // w10
  __int64 v31; // x19
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x19
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x19
  int v41; // w1
  __int64 v42; // x19
  __int64 v43; // x0
  __int64 v44; // x0

  if ( (unk_6E3498B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_Rigidbody__bool___Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_Rigidbody__bool___MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_Rigidbody__bool___get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_Rigidbody__bool___Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_Rigidbody__bool___GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3498B = 1;
  }
  result = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
  v21 = *(_DWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 228LL);
  a14 = 0u;
  a15 = 0u;
  if ( v21 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
  }
  v22 = *(_QWORD *)(result + 184);
  if ( *(_BYTE *)v22 == 0 )
    return result;
  if ( *(_DWORD *)(result + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v22 = *(_QWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 184LL);
  }
  v23 = *(_QWORD *)(v22 + 24);
  *(_BYTE *)v22 = 0;
  if ( v23 != 0 )
  {
    v15 = &M_UnityEngine_Object_TypeInfo;
    v16 = &M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_Rigidbody__bool___Dispose__;
    ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_ValueTuple_object__bool____GetEnumerator)(
      &a12,
      v23,
      M_Method_System_Collections_Generic_List_ValueTuple_Rigidbody__bool___GetEnumerator__);
    v24 = a12;
    *(_QWORD *)&a12 = 0;
    *((_QWORD *)&a12 + 1) = &a14;
    a14 = v24;
    a15 = a13;
    while ( 1 )
    {
      do
      {
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_ValueTuple_object__bool____MoveNext)(
                &a14,
                M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_Rigidbody__bool___MoveNext__)
            & 1) == 0 )
        {
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_ValueTuple_object__bool____Dispose)(
            &a14,
            M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_Rigidbody__bool___Dispose__);
          goto LABEL_17;
        }
        v25 = a15;
        v26 = BYTE8(a15);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
      }
      while ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v25, 0) & 1) == 0 );
      if ( v25 == 0 )
        break;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(v25, v26 & 1, 0);
    }
    v23 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  do
  {
    while ( 1 )
    {
      do
      {
        v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
        v40 = v39;
        if ( v41 != 1 )
          goto LABEL_46;
        v42 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v39);
        *(_QWORD *)&a12 = v42;
        ((void (*)(void))__cxa_end_catch)();
        ((void (__fastcall *)(_QWORD, _QWORD))System_Collections_Generic_List_Enumerator_ValueTuple_object__bool____Dispose)(
          *((_QWORD *)&a12 + 1),
          *v16);
        if ( v42 != 0 )
        {
          v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v42);
LABEL_46:
          ((void (__fastcall *)(__int128 *))unk_296B9F0)(&a12);
          v43 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v40);
          v44 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v43);
          return GrahamVR_BTM_GrahamVRBtmMonsterGrab__Busy(v44);
        }
LABEL_17:
        v23 = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v23 = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
        }
        v27 = *(_QWORD *)(v23 + 184);
        v28 = *(_QWORD *)(v27 + 24);
      }
      while ( v28 == 0 );
      v29 = *(_DWORD *)(v28 + 24);
      v30 = *(_DWORD *)(v28 + 28) + 1;
      *(_DWORD *)(v28 + 24) = 0;
      *(_DWORD *)(v28 + 28) = v30;
      if ( v29 >= 1 )
      {
        ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v28 + 16), 0);
        v27 = *(_QWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 184LL);
      }
      v31 = *(_QWORD *)(v27 + 8);
      if ( *(_DWORD *)(*v15 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v31, 0) & 1) == 0 )
        break;
      v32 = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v32 = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
      }
      v23 = *(_QWORD *)(*(_QWORD *)(v32 + 184) + 8LL);
      if ( v23 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Behaviour__set_enabled)(v23, 1, 0);
        break;
      }
    }
    v33 = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v33 = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
    }
    v34 = *(_QWORD *)(*(_QWORD *)(v33 + 184) + 16LL);
    if ( *(_DWORD *)(*v15 + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*v15);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v34, 0) & 1) == 0 )
      goto LABEL_38;
    v35 = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v35 = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
    }
    v23 = *(_QWORD *)(*(_QWORD *)(v35 + 184) + 16LL);
  }
  while ( v23 == 0 );
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Behaviour__set_enabled)(v23, 1, 0);
LABEL_38:
  v36 = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v36 = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
  }
  v37 = *(_QWORD *)(v36 + 184);
  *(_QWORD *)(v37 + 8) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v37 + 8, 0);
  v38 = *(_QWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 184LL);
  *(_QWORD *)(v38 + 16) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v38 + 16, 0);
  return GrahamVR_Company_GrahamVRLocalPlayer__SetVelocity(0, a1, a2, a3);
}


// ===== GrahamVR.BTM.BtmLocalFreeze :: public static void Freeze()
// RVA 0x2F7B488-0x2F7B928
__int64 __fastcall GrahamVR_BTM_BtmLocalFreeze__Freeze(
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
  __int64 result; // x0
  __int64 v11; // x0
  __int64 Movement; // x0
  __int64 v13; // x8
  __int64 v14; // x19
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x9
  __int64 v20; // x10
  __int64 v21; // x11
  __int64 v22; // x1
  __int64 v23; // x8
  __int64 v24; // x8
  __int64 v25; // x8
  __int64 v26; // x19
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x8
  int v31; // w2
  int v32; // w9
  __int64 v33; // x8
  __int64 v34; // x19
  unsigned __int64 v35; // x25
  __int64 v36; // x21
  __int64 v37; // x0
  __int64 v38; // x22
  char v39; // w0
  __int64 v40; // x1
  __int64 v41; // x2
  __int64 v42; // x8
  __int64 v43; // x9
  __int64 v44; // x10
  __int64 v45; // x0
  __int64 v46; // x0

  if ( (unk_6E34989 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Behaviour_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForklift_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_Rigidbody__bool___Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_Rigidbody__bool___Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ValueTuple_Rigidbody__bool___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamTurn);
    unk_6E34989 = 1;
  }
  result = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
  }
  if ( **(_BYTE **)(result + 184) != 0 )
    return result;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_GrahamVRSeat__ReleaseLocal(0, 0);
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_GrahamVRForklift__ForceLocalExit(0);
  v11 = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
  }
  **(_BYTE **)(v11 + 184) = 1;
  Movement = GrahamVR_Company_GrahamVRLocalPlayer__get_Movement(0);
  v13 = *(_QWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 184LL);
  *(_QWORD *)(v13 + 8) = Movement;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 8, Movement);
  v14 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 184LL) + 8LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v14, 0) & 1) != 0 )
  {
    v15 = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v15 = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
    }
    v16 = *(_QWORD *)(*(_QWORD *)(v15 + 184) + 8LL);
    if ( v16 == 0 )
      goto LABEL_65;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v16, 0, 0);
    v17 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 184LL) + 8LL);
    if ( v17 == 0 )
      goto LABEL_65;
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Component__GetComponent_0)(
            v17,
            StringLiteral_GrahamTurn,
            0);
    if ( v18 != 0 )
    {
      v19 = M_UnityEngine_Behaviour_TypeInfo;
      v20 = *(unsigned __int8 *)(M_UnityEngine_Behaviour_TypeInfo + 304LL);
      if ( *(unsigned __int8 *)(*(_QWORD *)v18 + 304LL) >= (unsigned int)v20 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v18 + 200LL) + 8 * v20 - 8) == M_UnityEngine_Behaviour_TypeInfo )
          v21 = v18;
        else
          v21 = 0;
      }
      else
      {
        v21 = 0;
      }
      v25 = *(_QWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 184LL);
      *(_QWORD *)(v25 + 16) = v21;
      v24 = v25 + 16;
      if ( *(unsigned __int8 *)(*(_QWORD *)v18 + 304LL) >= (unsigned int)v20 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v18 + 200LL) + 8 * v20 - 8) == v19 )
          v22 = v18;
        else
          v22 = 0;
      }
      else
      {
        v22 = 0;
      }
    }
    else
    {
      v22 = 0;
      v23 = *(_QWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 184LL);
      *(_QWORD *)(v23 + 16) = 0;
      v24 = v23 + 16;
    }
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v24, v22);
    v26 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 184LL) + 16LL);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v26, 0) & 1) != 0 )
    {
      v27 = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v27 = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
      }
      v28 = *(_QWORD *)(*(_QWORD *)(v27 + 184) + 16LL);
      if ( v28 == 0 )
        goto LABEL_65;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v28, 0, 0);
    }
  }
  v29 = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v29 = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
  }
  v30 = *(_QWORD *)(*(_QWORD *)(v29 + 184) + 24LL);
  if ( v30 == 0 )
    goto LABEL_65;
  v31 = *(_DWORD *)(v30 + 24);
  v32 = *(_DWORD *)(v30 + 28) + 1;
  *(_DWORD *)(v30 + 24) = 0;
  *(_DWORD *)(v30 + 28) = v32;
  if ( v31 >= 1 )
    ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v30 + 16), 0);
  result = GrahamVR_Company_GrahamVRLocalPlayer__get_Bodies(0);
  if ( result == 0 )
  {
LABEL_65:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_66:
    v46 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return GrahamVR_BTM_GrahamVRBtmMonsterGrab__RPC_Released(v46);
  }
  v33 = *(_QWORD *)(result + 24);
  v34 = result;
  if ( (int)v33 >= 1 )
  {
    v35 = 0;
    while ( v35 < (unsigned int)v33 )
    {
      v36 = *(_QWORD *)(v34 + 32 + 8 * v35);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v36, 0);
      if ( (result & 1) != 0 )
      {
        v37 = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v37 = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
        }
        if ( v36 == 0 )
          goto LABEL_65;
        v38 = *(_QWORD *)(*(_QWORD *)(v37 + 184) + 24LL);
        v39 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v36, 0);
        a9 = 0;
        a10 = 0;
        ((void (__fastcall *)(__int64 *, __int64, _QWORD, _QWORD))System_ValueTuple_object__bool____ctor)(
          &a9,
          v36,
          v39 & 1,
          M_Method_System_ValueTuple_Rigidbody__bool___ctor__);
        if ( v38 == 0 )
          goto LABEL_65;
        v40 = a9;
        v41 = a10;
        v42 = *(_QWORD *)(v38 + 16);
        v43 = M_Method_System_Collections_Generic_List_ValueTuple_Rigidbody__bool___Add__;
        ++*(_DWORD *)(v38 + 28);
        if ( v42 == 0 )
          goto LABEL_65;
        v44 = *(int *)(v38 + 24);
        if ( (unsigned int)v44 >= *(_DWORD *)(v42 + 24) )
        {
          ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_List_ValueTuple_object__bool____AddWithResize)(
            v38,
            v40,
            v41,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v43 + 32) + 192LL) + 112LL));
        }
        else
        {
          v45 = v42 + 16 * v44;
          *(_DWORD *)(v38 + 24) = v44 + 1;
          *(_QWORD *)(v45 + 32) = v40;
          *(_QWORD *)(v45 + 40) = v41;
          ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v45 + 32, 0);
        }
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v36, 0) & 1) == 0 )
        {
          if ( byte_6E343DF[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343DF[0] = 1;
          }
          ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
            v36,
            0,
            **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
        }
        result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(v36, 1, 0);
      }
      LODWORD(v33) = *(_DWORD *)(v34 + 24);
      if ( (__int64)++v35 >= (int)v33 )
        return result;
    }
    goto LABEL_66;
  }
  return result;
}


// ===== GrahamVR.BTM.BtmLocalFreeze :: public static void MoveEyesTo(Vector3 eyes)
// RVA 0x2F7D460-0x2F7D5C8
__int64 __fastcall GrahamVR_BTM_BtmLocalFreeze__MoveEyesTo(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // x0
  __int64 Root; // x19
  __int64 Head; // x20
  __int64 result; // x0
  __int64 v12; // x0

  if ( (unk_6E3498A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3498A = 1;
  }
  v8 = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v8 = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
  }
  if ( **(_BYTE **)(v8 + 184) == 0 )
  {
    if ( *(_DWORD *)(v8 + 228) == 0 )
      v8 = ((__int64 (*)(void))unk_2D83AB4)();
    GrahamVR_BTM_BtmLocalFreeze__Freeze(v8, a2, a3, a4, a5, a6, a7, a8);
  }
  Root = GrahamVR_Company_GrahamVRLocalPlayer__get_Root(0);
  Head = GrahamVR_Company_GrahamVRLocalPlayer__get_Head(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(Root, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(Head, 0);
    if ( (result & 1) != 0 )
    {
      if ( Root != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(Root, 0);
        if ( Head != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(Head, 0);
          JUMPOUT(0x630131C);
        }
      }
      v12 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_BTM_GrahamVRBtmMonsterGrab__Pose(v12);
    }
  }
  return result;
}


// ===== GrahamVR.BTM.BtmLocalFreeze :: public static bool get_Active()
// RVA 0x2F7FEEC-0x2F7FF44
__int64 GrahamVR_BTM_BtmLocalFreeze__get_Active()
{
  __int64 v0; // x0

  if ( (unk_6E34988 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo);
    unk_6E34988 = 1;
  }
  v0 = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
  }
  return **(unsigned __int8 **)(v0 + 184);
}


// ===== GrahamVR.BTM.BtmLocalFreeze :: private static void .cctor()
// RVA 0x2F7FF44-0x2F7FFD4
void GrahamVR_BTM_BtmLocalFreeze___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E3498C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_Rigidbody__bool____ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_ValueTuple_Rigidbody__bool___TypeInfo);
    unk_6E3498C = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_ValueTuple_Rigidbody__bool___TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_ValueTuple_object__bool_____ctor)(
    v0,
    M_Method_System_Collections_Generic_List_ValueTuple_Rigidbody__bool____ctor__);
  *(_QWORD *)(*(_QWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 184LL) + 24LL) = v0;
  JUMPOUT(0x2D838E4);
}


