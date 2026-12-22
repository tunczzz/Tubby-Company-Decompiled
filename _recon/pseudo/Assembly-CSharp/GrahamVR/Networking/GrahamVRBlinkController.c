// ===== GrahamVR.Networking.GrahamVRBlinkController :: private void OnEnable()
// RVA 0x30CA8BC-0x30CAA48
__int64 __fastcall GrahamVR_Networking_GrahamVRBlinkController__OnEnable(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x0
  int v8; // w0
  __int64 v9; // x0
  __int64 v10; // x20
  __int64 v11; // x0
  __int64 v12; // x0

  if ( (unk_6E351F7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___not_found_on_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__BlinkController__Blend_shape__);
    unk_6E351F7 = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 32);
    if ( v4 != 0 )
    {
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(v4, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0);
      if ( (result & 1) != 0 )
        return result;
      v6 = *(_QWORD *)(a1 + 32);
      if ( v6 != 0 )
      {
        v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(v6, 0);
        if ( v7 != 0 )
        {
          v8 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Mesh__GetBlendShapeIndex)(
                 v7,
                 *(_QWORD *)(a1 + 40),
                 0);
          *(_DWORD *)(a1 + 72) = v8;
          if ( (v8 & 0x80000000) == 0 )
          {
            GrahamVR_Networking_GrahamVRBlinkController__BlinkLoop(a1);
            JUMPOUT(0x62F3C2C);
          }
          v9 = *(_QWORD *)(a1 + 32);
          if ( v9 != 0 )
          {
            v10 = *(_QWORD *)(a1 + 40);
            v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v9, 0);
            ((void (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
              StringLiteral__BlinkController__Blend_shape__,
              v10,
              StringLiteral___not_found_on_,
              v11,
              0);
            if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
            JUMPOUT(0x62A9D44);
          }
        }
      }
    }
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRBlinkController__BlinkLoop(v12);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRBlinkController :: private IEnumerator BlinkLoop()
// RVA 0x30CAA48-0x30CAAB4
__int64 __fastcall GrahamVR_Networking_GrahamVRBlinkController__BlinkLoop(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E351F8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRBlinkController__BlinkLoop_d__8_TypeInfo);
    unk_6E351F8 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRBlinkController__BlinkLoop_d__8_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== GrahamVRBlinkController.<BlinkLoop> :: public void .ctor(int <>1__state)
// RVA 0x30CAAB4-0x30CAADC
__int64 __fastcall GrahamVR_Networking_GrahamVRBlinkController__BlinkLoop_d__8___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRBlinkController :: public void .ctor()
// RVA 0x30CAADC-0x30CACA0
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_Networking_GrahamVRBlinkController___ctor(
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
        ...)
{
  __int64 v17; // x0
  __int64 v18; // x20
  __int64 v19; // x0
  int gr_offs; // w8
  void *vr_top; // x9
  int v22; // w8
  void *v23; // x9
  void *v24; // x9
  __int128 v25; // q0
  __int64 v26; // x21
  __int64 v28; // x0
  gcc_va_list va2; // [xsp+0h] [xbp+0h] OVERLAPPED BYREF
  gcc_va_list va1; // [xsp+20h] [xbp+20h] OVERLAPPED BYREF
  gcc_va_list va; // [xsp+40h] [xbp+40h] OVERLAPPED BYREF

  if ( (unk_6E351F9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AnimationCurve_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Keyframe___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Blink);
    unk_6E351F9 = 1;
  }
  *(_QWORD *)(a1 + 40) = StringLiteral_Blink;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  v17 = M_UnityEngine_Keyframe___TypeInfo;
  *(_QWORD *)(a1 + 48) = 0x408000003FA66666LL;
  *(_DWORD *)(a1 + 56) = 1045220557;
  v18 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v17, 3);
  va_start(va, a16);
  v19 = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD, double, double))UnityEngine_Keyframe___ctor)(va, 0, 0.0, 0.0);
  if ( v18 != 0 )
  {
    if ( *(_DWORD *)(v18 + 24) != 0 )
    {
      gr_offs = va[0].__gr_offs;
      vr_top = va[0].__vr_top;
      *(_OWORD *)(v18 + 32) = *(_OWORD *)&va[0].__stack;
      *(_DWORD *)(v18 + 56) = gr_offs;
      *(_QWORD *)(v18 + 48) = vr_top;
      va_start(va1, a16);
      v19 = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD, float, float))UnityEngine_Keyframe___ctor)(
              va1,
              0,
              0.5,
              1.0);
      if ( (*(_DWORD *)(v18 + 24) & 0xFFFFFFFE) != 0 )
      {
        v22 = va1[0].__gr_offs;
        v23 = va1[0].__vr_top;
        *(_OWORD *)(v18 + 60) = *(_OWORD *)&va1[0].__stack;
        *(_DWORD *)(v18 + 84) = v22;
        *(_QWORD *)(v18 + 76) = v23;
        va_start(va2, a16);
        v19 = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD, float, double))UnityEngine_Keyframe___ctor)(
                va2,
                0,
                1.0,
                0.0);
        if ( *(_DWORD *)(v18 + 24) > 2u )
        {
          v24 = va2[0].__vr_top;
          v25 = *(_OWORD *)&va2[0].__stack;
          *(_DWORD *)(v18 + 112) = va2[0].__gr_offs;
          *(_QWORD *)(v18 + 104) = v24;
          *(_OWORD *)(v18 + 88) = v25;
          v26 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AnimationCurve_TypeInfo);
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AnimationCurve___ctor)(v26, v18, 0);
          *(_QWORD *)(a1 + 64) = v26;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v26);
          *(_DWORD *)(a1 + 72) = -1;
          return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MonoBehaviour___ctor)(a1, 0);
        }
      }
    }
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v19);
  }
  v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
  return GrahamVR_Networking_GrahamVRBlinkController__BlinkLoop_d__8__System_IDisposable_Dispose(v28);
}


// ===== GrahamVRBlinkController.<BlinkLoop> :: private void System.IDisposable.Dispose()
// RVA 0x30CACA0-0x30CACA4
void GrahamVR_Networking_GrahamVRBlinkController__BlinkLoop_d__8__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRBlinkController.<BlinkLoop> :: private bool MoveNext()
// RVA 0x30CACA4-0x30CAE14
__int64 __fastcall GrahamVR_Networking_GrahamVRBlinkController__BlinkLoop_d__8__MoveNext(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x21
  float v4; // s0
  float v5; // s8
  float v6; // s1
  __int64 v7; // x20
  __int64 v8; // x0
  unsigned int v9; // w21
  float v10; // s0
  int v11; // w8
  float v13; // s8
  __int64 v14; // x20
  __int64 v15; // x0

  if ( (unk_6E351FA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    unk_6E351FA = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 32);
  switch ( v2 )
  {
    case 2:
      v5 = *(float *)(a1 + 40);
      *(_DWORD *)(a1 + 16) = -1;
      v4 = v5 + ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
      *(float *)(a1 + 40) = v4;
      break;
    case 1:
      v4 = 0.0;
      *(_DWORD *)(a1 + 40) = 0;
      *(_DWORD *)(a1 + 16) = -1;
      break;
    case 0:
      *(_DWORD *)(a1 + 16) = -1;
      if ( v3 == 0 )
        goto LABEL_20;
      goto LABEL_18;
    default:
      return 0;
  }
  if ( v3 != 0 )
  {
    v6 = *(float *)(v3 + 56);
    v7 = *(_QWORD *)(v3 + 32);
    if ( v4 >= v6 )
    {
      if ( v7 != 0 )
      {
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, double))UnityEngine_SkinnedMeshRenderer__SetBlendShapeWeight)(
          *(_QWORD *)(v3 + 32),
          *(unsigned int *)(v3 + 72),
          0,
          0.0);
LABEL_18:
        v13 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(
                0,
                *(float *)(v3 + 48),
                *(float *)(v3 + 52));
        v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v14, 0, v13);
        *(_QWORD *)(a1 + 24) = v14;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v14);
        v11 = 1;
        goto LABEL_19;
      }
    }
    else
    {
      v8 = *(_QWORD *)(v3 + 64);
      if ( v8 != 0 )
      {
        v9 = *(_DWORD *)(v3 + 72);
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AnimationCurve__Evaluate)(v8, 0, v4 / v6);
        if ( v7 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_SkinnedMeshRenderer__SetBlendShapeWeight)(
            v7,
            v9,
            0,
            v10 * 100.0);
          *(_QWORD *)(a1 + 24) = 0;
          ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 24, 0);
          v11 = 2;
LABEL_19:
          *(_DWORD *)(a1 + 16) = v11;
          return 1;
        }
      }
    }
  }
LABEL_20:
  v15 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRBlinkController__BlinkLoop_d__8__System_Collections_Generic_IEnumerator_System_Object__get_Current(v15);
}


// ===== GrahamVRBlinkController.<BlinkLoop> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x30CAE14-0x30CAE1C
__int64 __fastcall GrahamVR_Networking_GrahamVRBlinkController__BlinkLoop_d__8__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRBlinkController.<BlinkLoop> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x30CAE1C-0x30CAE54
__int64 GrahamVR_Networking_GrahamVRBlinkController__BlinkLoop_d__8__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Networking_GrahamVRBlinkController__BlinkLoop_d__8_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Networking_GrahamVRBlinkController__BlinkLoop_d__8__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRBlinkController.<BlinkLoop> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x30CAE54-0x30CAE5C
__int64 __fastcall GrahamVR_Networking_GrahamVRBlinkController__BlinkLoop_d__8__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


