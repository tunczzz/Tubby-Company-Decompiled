// ===== Liv.Lck.UI.LckQualitySelector :: public void InitializeOptions(List<QualityOption> qualityOptions)
// RVA 0x4E69E18-0x4E69F4C
__int64 __fastcall Liv_Lck_UI_LckQualitySelector__InitializeOptions(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 *v6; // x8
  __int64 v7; // x21
  __int64 v8; // x22
  __int64 v9; // x0
  int v10; // w8
  __int64 v11; // x0
  int v12; // w1

  if ( (byte_6E38B37[1975] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_QualityOption__FindIndex__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_QualityOption__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_UI_LckQualitySelector___c__InitializeOptions_b__8_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_UI_LckQualitySelector___c_TypeInfo);
    byte_6E38B37[1975] = 1;
  }
  *(_QWORD *)(a1 + 104) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 104, a2);
  v4 = M_Liv_Lck_UI_LckQualitySelector___c_TypeInfo;
  v5 = *(_QWORD *)(a1 + 104);
  if ( *(_DWORD *)(M_Liv_Lck_UI_LckQualitySelector___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v4 = M_Liv_Lck_UI_LckQualitySelector___c_TypeInfo;
  }
  v6 = *(__int64 **)(v4 + 184);
  v7 = v6[1];
  if ( v7 == 0 )
  {
    if ( *(_DWORD *)(v4 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v6 = *(__int64 **)(M_Liv_Lck_UI_LckQualitySelector___c_TypeInfo + 184LL);
    }
    v8 = *v6;
    v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Predicate_QualityOption__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Predicate_QualityOption____ctor)(
      v7,
      v8,
      M_Method_Liv_Lck_UI_LckQualitySelector___c__InitializeOptions_b__8_0__,
      0);
    v9 = *(_QWORD *)(M_Liv_Lck_UI_LckQualitySelector___c_TypeInfo + 184LL);
    *(_QWORD *)(v9 + 8) = v7;
    v4 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v9 + 8, v7);
  }
  if ( v5 != 0 )
  {
    v10 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_QualityOption___FindIndex)(
            v5,
            v7,
            M_Method_System_Collections_Generic_List_QualityOption__FindIndex__);
    v11 = a1;
    if ( v10 == -1 )
      v12 = 0;
    else
      v12 = v10;
    *(_DWORD *)(a1 + 96) = v12;
  }
  else
  {
    v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
  }
  return Liv_Lck_UI_LckQualitySelector__UpdateCurrentTrackDescriptor(v11);
}


// ===== Liv.Lck.UI.LckQualitySelector :: private void UpdateCurrentTrackDescriptor(int index)
// RVA 0x4E69F4C-0x4E6A080
__int64 __fastcall Liv_Lck_UI_LckQualitySelector__UpdateCurrentTrackDescriptor(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int64 a12)
{
  __int64 result; // x0
  __int128 v15; // q1
  __int128 v16; // q2
  __int64 v17; // x8
  _QWORD *v18; // x8
  int v19; // w9
  void (__fastcall *v20)(__int64, __int128 *, __int64); // x10
  __int64 v21; // x0
  __int64 v22; // x2
  _QWORD *v23; // x8
  __int128 v24; // q0
  __int128 v25; // q1
  __int64 v26; // x0
  void (__fastcall *v27)(__int64, __int128 *, __int64); // x9
  __int64 v28; // x2
  __int64 v29; // x0
  __int64 v30; // x0

  if ( (byte_6E38B37[1977] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_QualityOption__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_QualityOption__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_string__Invoke__);
    byte_6E38B37[1977] = 1;
  }
  result = *(_QWORD *)(a1 + 104);
  if ( result != 0 )
  {
    if ( *(_DWORD *)(result + 24) <= a2 )
      return result;
    ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD, _QWORD))System_Collections_Generic_List_QualityOption___get_Item)(
      &a9,
      result,
      *(unsigned int *)(a1 + 96),
      M_Method_System_Collections_Generic_List_QualityOption__get_Item__);
    v15 = a10;
    v16 = a11;
    v17 = a12;
    *(_OWORD *)(a1 + 40) = a9;
    *(_OWORD *)(a1 + 56) = v15;
    *(_OWORD *)(a1 + 72) = v16;
    *(_QWORD *)(a1 + 88) = v17;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 40, 0);
    v18 = *(_QWORD **)(a1 + 112);
    if ( v18 != nullptr )
    {
      v19 = *(_DWORD *)(a1 + 68);
      v20 = (void (__fastcall *)(__int64, __int128 *, __int64))v18[3];
      v21 = v18[8];
      v22 = v18[5];
      a9 = *(_OWORD *)(a1 + 52);
      LODWORD(a10) = v19;
      v20(v21, &a9, v22);
    }
    v23 = *(_QWORD **)(a1 + 120);
    if ( v23 != nullptr )
    {
      v24 = *(_OWORD *)(a1 + 72);
      v25 = *(_OWORD *)(a1 + 56);
      v26 = v23[8];
      a12 = *(_QWORD *)(a1 + 88);
      a10 = v25;
      a11 = v24;
      v27 = (void (__fastcall *)(__int64, __int128 *, __int64))v23[3];
      v28 = v23[5];
      a9 = *(_OWORD *)(a1 + 40);
      v27(v26, &a9, v28);
    }
    v29 = *(_QWORD *)(a1 + 128);
    if ( v29 != 0 )
      return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Events_UnityEvent_object___Invoke)(
               v29,
               *(_QWORD *)(a1 + 40),
               M_Method_UnityEngine_Events_UnityEvent_string__Invoke__);
  }
  v30 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_UI_LckQualitySelector__GoToNextOption(v30);
}


// ===== Liv.Lck.UI.LckQualitySelector :: public void GoToNextOption()
// RVA 0x4E6A080-0x4E6A0E0
__int64 __fastcall Liv_Lck_UI_LckQualitySelector__GoToNextOption(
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
        __int64 a12)
{
  __int64 v13; // x8
  int v14; // w9
  int v15; // w1
  __int64 v17; // x0
  __int64 v18; // x1

  if ( (byte_6E38B37[1976] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_QualityOption__get_Count__);
    byte_6E38B37[1976] = 1;
  }
  v13 = *(_QWORD *)(a1 + 104);
  if ( v13 != 0 )
  {
    v14 = *(_DWORD *)(a1 + 96);
    if ( v14 == *(_DWORD *)(v13 + 24) - 1 )
      v15 = 0;
    else
      v15 = v14 + 1;
    *(_DWORD *)(a1 + 96) = v15;
    return Liv_Lck_UI_LckQualitySelector__UpdateCurrentTrackDescriptor(
             a1,
             v15,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8,
             a9,
             a10,
             a11,
             a12);
  }
  else
  {
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_UI_LckQualitySelector__SetQualityButtonIsDisabledState(v17, v18);
  }
}


// ===== Liv.Lck.UI.LckQualitySelector :: public void SetQualityButtonIsDisabledState(bool state)
// RVA 0x4E6A0E0-0x4E6A138
__int64 __fastcall Liv_Lck_UI_LckQualitySelector__SetQualityButtonIsDisabledState(__int64 a1)
{
  __int64 v2; // x0

  if ( (byte_6E38B37[1978] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_bool__Invoke__);
    byte_6E38B37[1978] = 1;
  }
  if ( *(_QWORD *)(a1 + 136) != 0 )
    JUMPOUT(0x435E6E8);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_UI_LckQualitySelector___ctor(v2);
}


// ===== Liv.Lck.UI.LckQualitySelector :: public void .ctor()
// RVA 0x4E6A138-0x4E6A1C0
void __fastcall Liv_Lck_UI_LckQualitySelector___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E38B37[1979] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_QualityOption___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_QualityOption__TypeInfo);
    byte_6E38B37[1979] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_QualityOption__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_QualityOption____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_QualityOption___ctor__);
  *(_QWORD *)(a1 + 104) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 104, v2);
  JUMPOUT(0x62F49EC);
}


// ===== LckQualitySelector.<> :: private static void .cctor()
// RVA 0x4E6A1C0-0x4E6A228
void Liv_Lck_UI_LckQualitySelector___c___cctor()
{
  __int64 v0; // x19

  if ( (byte_6E38B37[1980] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_UI_LckQualitySelector___c_TypeInfo);
    byte_6E38B37[1980] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_UI_LckQualitySelector___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_Liv_Lck_UI_LckQualitySelector___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== LckQualitySelector.<> :: public void .ctor()
// RVA 0x4E6A228-0x4E6A230
void Liv_Lck_UI_LckQualitySelector___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== LckQualitySelector.<> :: internal bool <InitializeOptions>b__8_0(QualityOption x)
// RVA 0x4E6A230-0x4E6A23C
__int64 __fastcall Liv_Lck_UI_LckQualitySelector___c___InitializeOptions_b__8_0(__int64 a1, __int64 a2)
{
  return *(_BYTE *)(a2 + 8) & 1;
}


