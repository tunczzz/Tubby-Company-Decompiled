// ===== Liv.Lck.Tablet.LCKMicVolume :: private void Awake()
// RVA 0x4E7078C-0x4E7081C
__int64 __fastcall Liv_Lck_Tablet_LCKMicVolume__Awake(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (byte_6E38B37[2039] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[2039] = 1;
  }
  v2 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 48);
    if ( v4 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v4, 0) != 0 )
      JUMPOUT(0x63031DC);
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Tablet_LCKMicVolume__Update(v5);
  }
  return result;
}


// ===== Liv.Lck.Tablet.LCKMicVolume :: private void Update()
// RVA 0x4E7081C-0x4E70950
__int64 __fastcall Liv_Lck_Tablet_LCKMicVolume__Update(__int64 result)
{
  __int64 v1; // x19
  __int64 *v2; // x20
  __int64 v3; // x8
  __int64 v4; // x9
  _DWORD *v5; // x10
  __int64 v6; // x0
  __int64 v7; // x0
  long double v8; // q0
  long double v9; // q1
  long double v10; // q2
  __int64 v11; // x20
  float v12; // s0
  int v13; // w8
  __int64 v14; // x0

  v1 = result;
  if ( (byte_6E38B37[2040] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_float__get_Result__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[2040] = 1;
  }
  v2 = *(__int64 **)(v1 + 32);
  if ( v2 != nullptr )
  {
    v3 = *v2;
    v4 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v5 = (_DWORD *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v5 - 1) != M_Liv_Lck_ILckService_TypeInfo )
      {
        --v4;
        v5 += 4;
        if ( v4 == 0 )
          goto LABEL_8;
      }
      v6 = v3 + 16LL * (*v5 + 44) + 312;
    }
    else
    {
LABEL_8:
      v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
             *(_QWORD *)(v1 + 32),
             M_Liv_Lck_ILckService_TypeInfo,
             44);
    }
    v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8));
    if ( v7 == 0 )
      goto LABEL_22;
    *(_QWORD *)&v10 = 0;
    v11 = *(_QWORD *)(v1 + 48);
    v12 = *(float *)(v7 + 40) * 10.0;
    LODWORD(v9) = 1.0;
    v13 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
    if ( v12 <= 1.0 )
      *(float *)&v9 = *(float *)(v7 + 40) * 10.0;
    if ( v12 >= 0.0 )
      *(float *)&v8 = *(float *)&v9;
    else
      *(float *)&v8 = 0.0;
    *(_DWORD *)(v1 + 40) = LODWORD(v8);
    if ( v13 == 0 )
      v8 = ((long double (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, long double, long double, long double))UnityEngine_Object__op_Implicit)(
               v11,
               0,
               v8,
               v9,
               v10);
    if ( (result & 1) != 0 )
    {
      if ( *(_QWORD *)(v1 + 48) != 0 )
        JUMPOUT(0x63F5F34);
LABEL_22:
      v14 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_Tablet_LCKMicVolume___ctor(v14);
    }
  }
  return result;
}


// ===== Liv.Lck.Tablet.LCKMicVolume :: public void .ctor()
// RVA 0x4E70950-0x4E70958
void Liv_Lck_Tablet_LCKMicVolume___ctor()
{
  JUMPOUT(0x62F49EC);
}


