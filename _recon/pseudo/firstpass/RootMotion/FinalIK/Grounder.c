// ===== RootMotion.FinalIK.Grounder :: public bool get_initiated()
// RVA 0x2E97E9C-0x2E97EA4
__int64 __fastcall RootMotion_FinalIK_Grounder__get_initiated(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 72);
}


// ===== RootMotion.FinalIK.Grounder :: protected void set_initiated(bool value)
// RVA 0x2E97EA4-0x2E97EAC
__int64 __fastcall RootMotion_FinalIK_Grounder__set_initiated(__int64 result, char a2)
{
  *(_BYTE *)(result + 72) = a2;
  return result;
}


// ===== RootMotion.FinalIK.Grounder :: protected Vector3 GetSpineOffsetTarget()
// RVA 0x2E97EAC-0x2E97F70
__int64 __fastcall RootMotion_FinalIK_Grounder__GetSpineOffsetTarget(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  unsigned __int64 v3; // x20
  float *v4; // x9
  float v5; // s8
  float v6; // s9
  float v7; // s10
  __int64 v8; // x8
  unsigned __int64 v9; // x9
  float v10; // s0
  float v11; // s1
  float v12; // s2
  __int64 v13; // x0

  v1 = result;
  if ( byte_6E343DF[0] == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v2 = *(_QWORD *)(v1 + 40);
  if ( v2 != 0 )
  {
    v3 = 0;
    v4 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v6 = v4[1];
    v5 = v4[2];
    v7 = *v4;
    do
    {
      v8 = *(_QWORD *)(v2 + 88);
      if ( v8 == 0 )
        break;
      v9 = *(unsigned int *)(v8 + 24);
      if ( (__int64)v3 >= (int)v9 )
        return result;
      if ( v3 >= v9 )
      {
        v13 = ((__int64 (*)(void))unk_2D83BE8)();
        return RootMotion_FinalIK_Grounder__GetLegSpineBendVector(v13);
      }
      result = RootMotion_FinalIK_Grounder__GetLegSpineBendVector(v1);
      v7 = v7 + v10;
      v6 = v6 + v11;
      v2 = *(_QWORD *)(v1 + 40);
      v5 = v5 + v12;
      ++v3;
    }
    while ( v2 != 0 );
  }
  return ((__int64 (*)(void))unk_2D83BE0)();
}


// ===== RootMotion.FinalIK.Grounder :: private Vector3 GetLegSpineBendVector(Grounding.Leg leg)
// RVA 0x2E97F70-0x2E98178
__int64 __fastcall RootMotion_FinalIK_Grounder__GetLegSpineBendVector(__int64 a1, __int64 a2)
{
  __int64 LegSpineTangent; // x0
  float v5; // s0
  float v6; // s1
  float v7; // s2
  __int64 v8; // x8
  float v9; // s9
  float v10; // s10
  float v11; // s8
  __int64 result; // x0
  __int64 v13; // x0

  LegSpineTangent = RootMotion_FinalIK_Grounder__GetLegSpineTangent();
  v8 = *(_QWORD *)(a1 + 40);
  if ( v8 == 0 )
    goto LABEL_17;
  LegSpineTangent = *(_QWORD *)(v8 + 112);
  if ( LegSpineTangent == 0 )
    goto LABEL_17;
  v9 = v5;
  v10 = v6;
  v11 = v7;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(LegSpineTangent, 0);
  if ( byte_6E343DF[142] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[142] = 1;
  }
  LegSpineTangent = M_System_Math_TypeInfo;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    LegSpineTangent = ((__int64 (*)(void))unk_2D83AB4)();
  if ( sqrtf((float)(v11 * v11) + (float)((float)(v9 * v9) + (float)(v10 * v10))) <= 0.00001 && byte_6E343DF[0] == 0 )
  {
    LegSpineTangent = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  if ( a2 != 0 && (LegSpineTangent = *(_QWORD *)(a2 + 72)) != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(LegSpineTangent, 0);
    if ( byte_6E343DF[3] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[3] = 1;
    }
    result = M_System_Math_TypeInfo;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      return ((__int64 (*)(void))unk_2D83AB4)();
  }
  else
  {
LABEL_17:
    v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(LegSpineTangent);
    return RootMotion_FinalIK_Grounder__LogWarning(v13);
  }
  return result;
}


// ===== RootMotion.FinalIK.Grounder :: protected void LogWarning(string message)
// RVA 0x2E98178-0x2E9819C
__int64 __fastcall RootMotion_FinalIK_Grounder__LogWarning(__int64 a1, __int64 a2)
{
  __int64 v3; // x1

  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  return RootMotion_Warning__Log_0(a2, v3, 0);
}


// ===== RootMotion.FinalIK.Grounder :: private Vector3 GetLegSpineTangent(Grounding.Leg leg)
// RVA 0x2E9819C-0x2E98310
void __fastcall RootMotion_FinalIK_Grounder__GetLegSpineTangent(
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
        int a18,
        __int64 a19,
        float a20)
{
  __int64 v13; // x0
  float v14; // s0
  float v15; // s1
  float v16; // s2
  __int64 v17; // x8
  __int64 v18; // x0
  float v19; // s10
  float v20; // s11
  float v21; // s9
  __int64 v22; // x8
  float v23; // s1
  float v24; // s2
  __int64 v25; // x0
  float v26; // s11
  float v27; // s1
  float v28; // s12
  float v29; // s2
  float v30; // s13
  float *v31; // x8
  __int64 v32; // x8
  __int64 v33; // x0
  int v34; // s1
  int v35; // s2
  __int64 v36; // x0

  a20 = 0.0;
  a19 = 0;
  a18 = 0;
  a17 = 0;
  if ( a2 == 0 )
    goto LABEL_15;
  v13 = *(_QWORD *)(a2 + 72);
  if ( v13 == 0 )
    goto LABEL_15;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
  v17 = *(_QWORD *)(a1 + 40);
  if ( v17 == 0 )
    goto LABEL_15;
  v18 = *(_QWORD *)(v17 + 112);
  if ( v18 == 0 )
    goto LABEL_15;
  v19 = v15;
  v20 = v16;
  v21 = v14 - ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v18, 0);
  v22 = *(_QWORD *)(a1 + 40);
  *(float *)&a19 = v21;
  *((float *)&a19 + 1) = v19 - v23;
  a20 = v20 - v24;
  if ( v22 == 0 )
    goto LABEL_15;
  if ( *(_BYTE *)(v22 + 56) == 0 )
    return;
  v25 = *(_QWORD *)(v22 + 112);
  if ( v25 == 0 )
    goto LABEL_15;
  v26 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v25, 0);
  v28 = v27;
  v30 = v29;
  if ( byte_6E343DF[7] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[7] = 1;
  }
  v31 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  if ( (float)((float)((float)(v30 - v31[8]) * (float)(v30 - v31[8]))
             + (float)((float)((float)(v26 - v31[6]) * (float)(v26 - v31[6]))
                     + (float)((float)(v28 - v31[7]) * (float)(v28 - v31[7])))) >= 1.0e-10 )
  {
    v32 = *(_QWORD *)(a1 + 40);
    if ( v32 != 0 )
    {
      v33 = *(_QWORD *)(v32 + 112);
      if ( v33 != 0 )
      {
        LODWORD(a17) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v33, 0);
        HIDWORD(a17) = v34;
        a18 = v35;
        ((void (__fastcall *)(__int64 *, __int64 *, _QWORD))UnityEngine_Vector3__OrthoNormalize)(&a17, &a19, 0);
        return;
      }
    }
LABEL_15:
    v36 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_Grounder___ctor(v36);
  }
}


// ===== RootMotion.FinalIK.Grounder :: protected void .ctor()
// RVA 0x2E98310-0x2E98384
void __fastcall RootMotion_FinalIK_Grounder___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20

  if ( (byte_6E343DF[105] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_Grounding_TypeInfo);
    byte_6E343DF[105] = 1;
  }
  v2 = M_RootMotion_FinalIK_Grounding_TypeInfo;
  *(_DWORD *)(a1 + 32) = 1065353216;
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  RootMotion_FinalIK_Grounding___ctor(v3, 0);
  *(_QWORD *)(a1 + 40) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v3);
  JUMPOUT(0x62F49EC);
}


// ===== Grounder.GrounderDelegate :: public void .ctor(object object, IntPtr method)
// RVA 0x2E98384-0x2E98420
__int64 __fastcall RootMotion_FinalIK_Grounder_GrounderDelegate___ctor(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  int v7; // w22
  __int64 result; // x0
  __int64 v9; // x9
  __int64 v10; // x0
  __int64 v11; // x0

  v3 = *(_QWORD *)(a3 + 8);
  a1[5] = a3;
  a1[2] = v3;
  a1[4] = a2;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 4);
  v7 = *(unsigned __int8 *)(a3 + 82);
  a1[8] = a1;
  result = ((__int64 (__fastcall *)(__int64))unk_2D83A3C)(a3);
  if ( (result & 1) != 0 )
  {
    if ( v7 == 0 )
    {
      a1[3] = &unk_296A5C8;
LABEL_6:
      a1[7] = &unk_296A588;
      return result;
    }
LABEL_5:
    v9 = a1[4];
    a1[3] = a1[2];
    a1[8] = v9;
    goto LABEL_6;
  }
  if ( a2 != 0 )
    goto LABEL_5;
  v10 = ((__int64 (__fastcall *)(_QWORD, const char *))unk_2D83BFC)(
          0,
          "Delegate to an instance method cannot have null 'this'.");
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v10, 0);
  return RootMotion_FinalIK_Grounder_GrounderDelegate__Invoke(v11);
}


// ===== Grounder.GrounderDelegate :: public virtual void Invoke()
// RVA 0x2E98420-0x2E98434
__int64 __fastcall RootMotion_FinalIK_Grounder_GrounderDelegate__Invoke(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(a1 + 24))(*(_QWORD *)(a1 + 64), *(_QWORD *)(a1 + 40));
}


// ===== Grounder.GrounderDelegate :: public virtual IAsyncResult BeginInvoke(AsyncCallback callback, object object)
// RVA 0x2E98434-0x2E98450
__int64 __fastcall RootMotion_FinalIK_Grounder_GrounderDelegate__BeginInvoke(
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
  return ((__int64 (__fastcall *)(__int64, __int64 *, __int64, __int64))unk_2D838F4)(a1, &a10, a2, a3);
}


// ===== Grounder.GrounderDelegate :: public virtual void EndInvoke(IAsyncResult result)
// RVA 0x2E98450-0x2E9845C
void RootMotion_FinalIK_Grounder_GrounderDelegate__EndInvoke()
{
  JUMPOUT(0x2D838F8);
}


