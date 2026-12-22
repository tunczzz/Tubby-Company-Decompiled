// ===== GrahamVR.BTM.GrahamVRBtmMonsterVoice :: public static AudioMixerGroup GroupFor(string monsterId)
// RVA 0x2F84ED4-0x2F84FF4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterVoice__GroupFor(__int64 a1)
{
  __int64 *v2; // x8
  __int64 v3; // x0
  __int64 v4; // x20
  char v5; // w8
  __int64 result; // x0

  if ( (unk_6E349A8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterVoice_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Resources_Load_AudioMixer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_BTM_BtmMonsterVoice);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Monster);
    unk_6E349A8 = 1;
  }
  v2 = *(__int64 **)(M_GrahamVR_BTM_GrahamVRBtmMonsterVoice_TypeInfo + 184LL);
  if ( *((_BYTE *)v2 + 8) == 0 )
  {
    *((_BYTE *)v2 + 8) = 1;
    v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Resources__Load_object_)(
           StringLiteral_BTM_BtmMonsterVoice,
           M_Method_UnityEngine_Resources_Load_AudioMixer___);
    **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmMonsterVoice_TypeInfo + 184LL) = v3;
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
      *(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterVoice_TypeInfo + 184LL),
      v3);
    v2 = *(__int64 **)(M_GrahamVR_BTM_GrahamVRBtmMonsterVoice_TypeInfo + 184LL);
  }
  v4 = *v2;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v4, 0);
  result = 0;
  if ( (v5 & 1) != 0 )
  {
    result = GrahamVR_BTM_GrahamVRBtmMonsterVoice__Find(a1);
    if ( result == 0 )
      return GrahamVR_BTM_GrahamVRBtmMonsterVoice__Find(StringLiteral_Monster);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterVoice :: private static AudioMixerGroup Find(string name)
// RVA 0x2F84FF4-0x2F85118
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterVoice__Find(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x20
  unsigned __int64 v7; // x22
  __int64 v8; // x0
  __int64 v10; // x0
  __int64 v11; // x1
  __int64 v12; // x2
  __int64 v13; // x3

  if ( (unk_6E349A9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterVoice_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E349A9 = 1;
  }
  v2 = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a1, 0) & 1) != 0 )
    return v2;
  v3 = **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmMonsterVoice_TypeInfo + 184LL);
  if ( v3 != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Audio_AudioMixer__FindMatchingGroups)(v3, a1, 0);
    if ( v4 != 0 )
    {
      v5 = *(_QWORD *)(v4 + 24);
      v6 = v4;
      if ( (int)v5 >= 1 )
      {
        v7 = 0;
        while ( v7 < (unsigned int)v5 )
        {
          v2 = *(_QWORD *)(v6 + 32 + 8 * v7);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0) & 1) != 0 )
          {
            if ( v2 == 0 )
              goto LABEL_18;
            v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v2, 0);
            if ( (((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Equals_3)(v8, a1, 5, 0) & 1) != 0 )
              return v2;
          }
          LODWORD(v5) = *(_DWORD *)(v6 + 24);
          if ( (__int64)++v7 >= (int)v5 )
            return 0;
        }
        ((void (*)(void))unk_2D83BE8)();
        goto LABEL_18;
      }
      return 0;
    }
  }
LABEL_18:
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmMonsterVoice__Apply(v10, v11, v12, v13);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterVoice :: public static void Apply(Transform playerRoot, string monsterId, List<KeyValuePair<AudioSource, AudioMixerGroup>> remembered)
// RVA 0x2F85118-0x2F85380
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterVoice__Apply(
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
  __int64 v13; // x20
  __int64 result; // x0
  int v15; // w8
  __int64 v16; // x21
  unsigned int v17; // w28
  __int64 v18; // x0
  __int64 v19; // x22
  __int64 v20; // x23
  __int64 v21; // x0
  __int64 v22; // x1
  __int64 v23; // x2
  __int64 v24; // x8
  __int64 v25; // x9
  __int64 v26; // x10
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x1

  if ( (unk_6E349AA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_AudioSource___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Speaker___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_AudioSource__AudioMixerGroup___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_KeyValuePair_AudioSource__AudioMixerGroup___Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E349AA = 1;
  }
  v13 = GrahamVR_BTM_GrahamVRBtmMonsterVoice__GroupFor(a2);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v13, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a1, 0);
    if ( (result & 1) != 0 )
    {
      if ( a1 == 0
        || (result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                       a1,
                       1,
                       M_Method_UnityEngine_Component_GetComponentsInChildren_Speaker___)) == 0 )
      {
LABEL_30:
        result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_31:
        v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
        return GrahamVR_BTM_GrahamVRBtmMonsterVoice__Restore(v28, v29);
      }
      v15 = *(_DWORD *)(result + 24);
      v16 = result;
      if ( v15 >= 1 )
      {
        v17 = 0;
        while ( v17 < v15 )
        {
          v18 = *(_QWORD *)(v16 + 8LL * (int)v17 + 32);
          if ( v18 == 0 )
            goto LABEL_30;
          v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                  v18,
                  M_Method_UnityEngine_Component_GetComponent_AudioSource___);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v19, 0);
          if ( (result & 1) != 0 )
          {
            if ( v19 == 0 )
              goto LABEL_30;
            v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_outputAudioMixerGroup)(v19, 0);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
            result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v20, v13, 0);
            if ( (result & 1) == 0 )
            {
              v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_outputAudioMixerGroup)(
                      v19,
                      0);
              a9 = 0;
              a10 = 0;
              ((void (__fastcall *)(__int64 *, __int64, __int64, _QWORD))System_Collections_Generic_KeyValuePair_object__object____ctor)(
                &a9,
                v19,
                v21,
                M_Method_System_Collections_Generic_KeyValuePair_AudioSource__AudioMixerGroup___ctor__);
              if ( a3 == 0 )
                goto LABEL_30;
              v22 = a9;
              v23 = a10;
              v24 = *(_QWORD *)(a3 + 16);
              v25 = M_Method_System_Collections_Generic_List_KeyValuePair_AudioSource__AudioMixerGroup___Add__;
              ++*(_DWORD *)(a3 + 28);
              if ( v24 == 0 )
                goto LABEL_30;
              v26 = *(int *)(a3 + 24);
              if ( (unsigned int)v26 >= *(_DWORD *)(v24 + 24) )
              {
                ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_List_KeyValuePair_object__object____AddWithResize)(
                  a3,
                  v22,
                  v23,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v25 + 32) + 192LL) + 112LL));
              }
              else
              {
                v27 = v24 + 16 * v26;
                *(_DWORD *)(a3 + 24) = v26 + 1;
                *(_QWORD *)(v27 + 32) = v22;
                *(_QWORD *)(v27 + 40) = v23;
                ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v27 + 32, 0);
              }
              result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AudioSource__set_outputAudioMixerGroup)(
                         v19,
                         v13,
                         0);
            }
          }
          v15 = *(_DWORD *)(v16 + 24);
          if ( (int)++v17 >= v15 )
            return result;
        }
        goto LABEL_31;
      }
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterVoice :: public static void Restore(List<KeyValuePair<AudioSource, AudioMixerGroup>> remembered)
// RVA 0x2F85380-0x2F8554C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterVoice__Restore(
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
        __int128 a12)
{
  _QWORD *v12; // x22
  __int128 v14; // kr00_16
  __int64 result; // x0
  int v16; // w2
  int v17; // w8
  __int64 v18; // x0
  __int64 v19; // x20
  int v20; // w1
  __int64 v21; // x20
  __int64 v22; // x0
  __int64 v23; // x0

  if ( (unk_6E349AB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_KeyValuePair_AudioSource__AudioMixerGroup___Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_KeyValuePair_AudioSource__AudioMixerGroup___MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_KeyValuePair_AudioSource__AudioMixerGroup___get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_AudioSource__AudioMixerGroup__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_AudioSource__AudioMixerGroup__get_Value__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_KeyValuePair_AudioSource__AudioMixerGroup___Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_KeyValuePair_AudioSource__AudioMixerGroup___GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E349AB = 1;
  }
  a11 = 0u;
  a12 = 0u;
  if ( a1 != 0 )
  {
    v12 = &M_Method_System_Collections_Generic_List_Enumerator_KeyValuePair_AudioSource__AudioMixerGroup___Dispose__;
    ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_KeyValuePair_object__object____GetEnumerator)(
      &a11,
      a1,
      M_Method_System_Collections_Generic_List_KeyValuePair_AudioSource__AudioMixerGroup___GetEnumerator__);
    a9 = 0;
    a10 = &a11;
    while ( 1 )
    {
      do
      {
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_KeyValuePair_object__object____MoveNext)(
                &a11,
                M_Method_System_Collections_Generic_List_Enumerator_KeyValuePair_AudioSource__AudioMixerGroup___MoveNext__)
            & 1) == 0 )
        {
          result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_KeyValuePair_object__object____Dispose)(
                     &a11,
                     M_Method_System_Collections_Generic_List_Enumerator_KeyValuePair_AudioSource__AudioMixerGroup___Dispose__);
          goto LABEL_12;
        }
        v14 = a12;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
      }
      while ( (((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__op_Implicit)(v14, 0) & 1) == 0 );
      if ( (_QWORD)v14 == 0 )
        break;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_AudioSource__set_outputAudioMixerGroup)(
        v14,
        *((_QWORD *)&v14 + 1),
        0);
    }
    ((void (*)(void))unk_2D83BE0)();
  }
  v18 = ((__int64 (*)(void))unk_2D83BE0)();
  v19 = v18;
  if ( v20 != 1 )
    goto LABEL_19;
  v21 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v18);
  a9 = v21;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_KeyValuePair_object__object____Dispose)(
             a10,
             *v12);
  if ( v21 != 0 )
  {
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v21);
LABEL_19:
    ((void (__fastcall *)(__int64 *))unk_296BA50)(&a9);
    v22 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v19);
    v23 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v22);
    return GrahamVR_BTM_GrahamVRBtmRoundHud__Build(v23);
  }
LABEL_12:
  v16 = *(_DWORD *)(a1 + 24);
  v17 = *(_DWORD *)(a1 + 28) + 1;
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 28) = v17;
  if ( v16 >= 1 )
    return ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(a1 + 16), 0);
  return result;
}


