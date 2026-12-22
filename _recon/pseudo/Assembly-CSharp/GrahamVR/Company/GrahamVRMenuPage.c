// ===== GrahamVR.Company.GrahamVRMenuPage :: protected void .ctor()
// RVA 0x2FF203C-0x2FF2044
void GrahamVR_Company_GrahamVRMenuPage___ctor()
{
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.Company.GrahamVRMenuPage :: protected GrahamVRMenu get_Menu()
// RVA 0x2FF91EC-0x2FF91F4
__int64 __fastcall GrahamVR_Company_GrahamVRMenuPage__get_Menu(__int64 a1)
{
  return *(_QWORD *)(a1 + 32);
}


// ===== GrahamVR.Company.GrahamVRMenuPage :: private void set_Menu(GrahamVRMenu value)
// RVA 0x2FF91F4-0x2FF91FC
void __fastcall GrahamVR_Company_GrahamVRMenuPage__set_Menu(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 32) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Company.GrahamVRMenuPage :: protected virtual float get_RefreshInterval()
// RVA 0x2FF91FC-0x2FF9204
float GrahamVR_Company_GrahamVRMenuPage__get_RefreshInterval()
{
  return 0.5;
}


// ===== GrahamVR.Company.GrahamVRMenuPage :: protected bool get_Embedded()
// RVA 0x2FF9204-0x2FF920C
__int64 __fastcall GrahamVR_Company_GrahamVRMenuPage__get_Embedded(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 40);
}


// ===== GrahamVR.Company.GrahamVRMenuPage :: public void Build(GrahamVRMenu menu, bool insidePage = False)
// RVA 0x2FF920C-0x2FF92B0
__int64 __fastcall GrahamVR_Company_GrahamVRMenuPage__Build(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v6; // x0
  __int64 v8; // x0
  __int64 v9; // x1
  __int64 v10; // x2

  if ( (unk_6E34D0A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    unk_6E34D0A = 1;
  }
  *(_QWORD *)(a1 + 32) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, a2);
  *(_BYTE *)(a1 + 40) = a3 & 1;
  v6 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v6 == nullptr || *v6 == M_UnityEngine_RectTransform_TypeInfo )
    return (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD))(*(_QWORD *)a1 + 392LL))(
             a1,
             v6,
             *(_QWORD *)(*(_QWORD *)a1 + 400LL));
  v8 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v6);
  return GrahamVR_Company_GrahamVRMenuPage__Bind(v8, v9, v10);
}


// ===== GrahamVR.Company.GrahamVRMenuPage :: public void Bind(GrahamVRMenu menu)
// RVA 0x2FF92B0-0x2FF92FC
__int64 __fastcall GrahamVR_Company_GrahamVRMenuPage__Bind(_QWORD *a1, __int64 a2)
{
  __int64 result; // x0

  a1[4] = a2;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 4);
  (*(void (__fastcall **)(_QWORD *, _QWORD))(*a1 + 408LL))(a1, *(_QWORD *)(*a1 + 416LL));
  result = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Behaviour__get_isActiveAndEnabled)(a1, 0);
  if ( (result & 1) != 0 )
    return (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 424LL))(a1, *(_QWORD *)(*a1 + 432LL));
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenuPage :: protected virtual void OnEnable()
// RVA 0x2FF92FC-0x2FF93A0
float __fastcall GrahamVR_Company_GrahamVRMenuPage__OnEnable(float *a1)
{
  __int64 v2; // x20
  float v3; // s8
  float result; // s0

  if ( (unk_6E34D0B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D0B = 1;
  }
  v2 = *((_QWORD *)a1 + 4);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
    (*(void (__fastcall **)(float *, _QWORD))(*(_QWORD *)a1 + 424LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 432LL));
  v3 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
  result = v3
         + (*(float (__fastcall **)(float *, _QWORD))(*(_QWORD *)a1 + 376LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 384LL));
  a1[11] = result;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenuPage :: protected virtual void Update()
// RVA 0x2FF93A0-0x2FF9464
void __fastcall GrahamVR_Company_GrahamVRMenuPage__Update(__int64 a1)
{
  __int64 v2; // x20
  float v3; // s8
  float v4; // s0
  __int64 v5; // x1
  void (__fastcall *v6)(__int64, __int64); // x2

  if ( (unk_6E34D0C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D0C = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) == 0
    && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 44) )
  {
    v3 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    v4 = (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 376LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 384LL));
    v6 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 424LL);
    v5 = *(_QWORD *)(*(_QWORD *)a1 + 432LL);
    *(float *)(a1 + 44) = v3 + v4;
    v6(a1, v5);
  }
}


