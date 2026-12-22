// ===== BakeryLightMesh :: private void OnDrawGizmosSelected()
// RVA 0x30DF90C-0x30DF9F8
__int64 __fastcall BakeryLightMesh__OnDrawGizmosSelected(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        __int64 a17,
        __int64 a18,
        float a19)
{
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 result; // x0
  __int64 v15; // x0

  if ( (unk_6E352C4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_MeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E352C4 = 1;
  }
  ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Gizmos__set_color)(
    0,
    1.0,
    0.92157,
    0.015686,
    1.0);
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( v12 == 0 )
    goto LABEL_10;
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
          v12,
          M_Method_UnityEngine_GameObject_GetComponent_MeshRenderer___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( v13 != 0 )
    {
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Renderer__get_bounds)(&a18, v13, 0);
      return ((__int64 (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Gizmos__DrawWireSphere)(
               0,
               *(float *)&a18,
               *((float *)&a18 + 1),
               a19,
               *(float *)(a1 + 64));
    }
LABEL_10:
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
    return BakeryLightMesh___ctor(v15);
  }
  return result;
}


// ===== BakeryLightMesh :: public void .ctor()
// RVA 0x30DF9F8-0x30DFA38
void __fastcall BakeryLightMesh___ctor(__int64 a1)
{
  __asm { FMOV            V0.4S, #1.0 }
  *(_DWORD *)(a1 + 64) = 1120403456;
  *(_WORD *)(a1 + 84) = 257;
  *(_DWORD *)(a1 + 52) = 1065353216;
  *(_OWORD *)(a1 + 36) = _Q0;
  *(_DWORD *)(a1 + 88) = 1065353216;
  *(_DWORD *)(a1 + 100) = -2;
  *(_OWORD *)(a1 + 68) = unk_1131330;
  JUMPOUT(0x62F49EC);
}


