// ===== GrahamVR.Networking.GrahamVRSceneTravelButton :: private void Awake()
// RVA 0x2F30060-0x2F3015C
__int64 __fastcall GrahamVR_Networking_GrahamVRSceneTravelButton__Awake(__int64 a1)
{
  __int64 v2; // x0
  int v3; // s1
  int v4; // s2
  __int64 v5; // x0
  float v6; // s0
  __int64 v7; // x0
  int v8; // s1
  __int64 v9; // x20
  int v10; // s2
  __int64 result; // x0
  __int64 v12; // x0
  __int64 v13; // x0

  if ( (byte_6E346A5[206] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRSceneButton___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[206] = 1;
  }
  *(_QWORD *)(a1 + 104) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                            a1,
                            M_Method_UnityEngine_Component_GetComponent_GrahamVRSceneButton___);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 104);
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v2 == 0
    || (*(float *)(a1 + 112) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v2, 0),
        *(_DWORD *)(a1 + 116) = v3,
        *(_DWORD *)(a1 + 120) = v4,
        (v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0)) == 0) )
  {
LABEL_11:
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRSceneTravelButton__Update(v13);
  }
  v6 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v5, 0);
  v7 = M_UnityEngine_Object_TypeInfo;
  *(float *)(a1 + 124) = v6;
  *(_DWORD *)(a1 + 128) = v8;
  v9 = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 132) = v10;
  if ( *(_DWORD *)(v7 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v9, 0);
  if ( (result & 1) != 0 )
  {
    v12 = *(_QWORD *)(a1 + 32);
    if ( v12 != 0 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v12 + 1368LL))(
               v12,
               *(_QWORD *)(a1 + 40),
               *(_QWORD *)(*(_QWORD *)v12 + 1376LL));
    goto LABEL_11;
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRSceneTravelButton :: private void Update()
// RVA 0x2F3015C-0x2F30208
__int64 __fastcall GrahamVR_Networking_GrahamVRSceneTravelButton__Update(__int64 result)
{
  __int64 v1; // x19
  float v2; // s8
  float v3; // s8
  __int64 v4; // x0

  if ( *(_BYTE *)(result + 140) == 0 )
  {
    v1 = result;
    if ( *(_BYTE *)(result + 72) != 0 )
    {
      v2 = *(float *)(result + 144);
      v3 = v2 + ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
      *(float *)(v1 + 144) = v3;
      if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v1, 0) != 0 )
      {
        ((void (__fastcall *)(float))sinf)(v3 * 2.6);
        JUMPOUT(0x6301A68);
      }
      v4 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Networking_GrahamVRSceneTravelButton__OnTriggerEnter(v4);
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRSceneTravelButton :: private void OnTriggerEnter(Collider other)
// RVA 0x2F30208-0x2F302A8
void __fastcall GrahamVR_Networking_GrahamVRSceneTravelButton__OnTriggerEnter(__int64 a1, __int64 a2)
{
  float v4; // s0
  __int64 v5; // x0

  if ( (byte_6E346A5[207] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_HandTag);
    byte_6E346A5[207] = 1;
  }
  if ( *(_BYTE *)(a1 + 140) == 0 )
  {
    if ( a2 != 0 )
    {
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Component__CompareTag)(
              a2,
              StringLiteral_HandTag,
              0)
          & 1) == 0
        || ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) < *(float *)(a1 + 136) )
      {
        return;
      }
      v4 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
      v5 = a1;
      *(float *)(a1 + 136) = v4 + *(float *)(a1 + 76);
    }
    else
    {
      v5 = ((__int64 (*)(void))unk_2D83BE0)();
    }
    GrahamVR_Networking_GrahamVRSceneTravelButton__Press(v5);
  }
}


// ===== GrahamVR.Networking.GrahamVRSceneTravelButton :: public void Press()
// RVA 0x2F302A8-0x2F303BC
__int64 __fastcall GrahamVR_Networking_GrahamVRSceneTravelButton__Press(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x1
  __int64 v4; // x2
  __int64 v5; // x3
  __int64 v6; // x4
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7
  __int64 v10; // x20
  __int64 v11; // x0
  __int64 v12; // x20
  __int64 v13; // x0
  __int64 v14; // x0

  v1 = result;
  if ( (byte_6E346A5[208] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[208] = 1;
  }
  if ( *(_BYTE *)(v1 + 140) == 0 )
  {
    *(_BYTE *)(v1 + 140) = 1;
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v1, 0);
    if ( v2 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v2, 0);
      GrahamVR_GrahamVRUISound__Play(0, v3, v4, v5, v6, v7, v8, v9);
      v10 = *(_QWORD *)(v1 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v10, 0) & 1) == 0 )
        goto LABEL_10;
      v11 = *(_QWORD *)(v1 + 32);
      if ( v11 != 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 1368LL))(
          v11,
          *(_QWORD *)(v1 + 48),
          *(_QWORD *)(*(_QWORD *)v11 + 1376LL));
LABEL_10:
        v12 = *(_QWORD *)(v1 + 56);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v12, 0) & 1) == 0 )
        {
LABEL_15:
          GrahamVR_Networking_GrahamVRSceneTravelButton__PressRoutine(v1);
          JUMPOUT(0x62F3C2C);
        }
        v13 = *(_QWORD *)(v1 + 56);
        if ( v13 != 0 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 1368LL))(
            v13,
            *(_QWORD *)(v1 + 64),
            *(_QWORD *)(*(_QWORD *)v13 + 1376LL));
          goto LABEL_15;
        }
      }
    }
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRSceneTravelButton__PressRoutine(v14);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRSceneTravelButton :: private IEnumerator PressRoutine()
// RVA 0x2F303BC-0x2F30428
__int64 __fastcall GrahamVR_Networking_GrahamVRSceneTravelButton__PressRoutine(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E346A5[209] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSceneTravelButton__PressRoutine_d__21_TypeInfo);
    byte_6E346A5[209] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRSceneTravelButton__PressRoutine_d__21_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== GrahamVRSceneTravelButton.<PressRoutine> :: public void .ctor(int <>1__state)
// RVA 0x2F30428-0x2F30450
__int64 __fastcall GrahamVR_Networking_GrahamVRSceneTravelButton__PressRoutine_d__21___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRSceneTravelButton :: public void .ctor()
// RVA 0x2F30450-0x2F30518
void __fastcall GrahamVR_Networking_GrahamVRSceneTravelButton___ctor(__int64 a1)
{
  if ( (byte_6E346A5[210] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GOING___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GO);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GOING_BACK___);
    byte_6E346A5[210] = 1;
  }
  *(_QWORD *)(a1 + 40) = StringLiteral_GO;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  *(_QWORD *)(a1 + 48) = StringLiteral_GOING___;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  *(_QWORD *)(a1 + 64) = StringLiteral_GOING_BACK___;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
  *(_DWORD *)(a1 + 100) = 1056964608;
  *(_OWORD *)(a1 + 76) = unk_1131F10;
  *(_QWORD *)(a1 + 92) = 0x3EE666663FA00000LL;
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVRSceneTravelButton.<> :: private static void .cctor()
// RVA 0x2F30518-0x2F30580
void GrahamVR_Networking_GrahamVRSceneTravelButton___c___cctor()
{
  __int64 v0; // x19

  if ( (byte_6E346A5[211] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSceneTravelButton___c_TypeInfo);
    byte_6E346A5[211] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRSceneTravelButton___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_GrahamVR_Networking_GrahamVRSceneTravelButton___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRSceneTravelButton.<> :: public void .ctor()
// RVA 0x2F30580-0x2F30588
void GrahamVR_Networking_GrahamVRSceneTravelButton___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRSceneTravelButton.<> :: internal AudioSource <PressRoutine>b__21_0(GrahamVRIAPSounds s)
// RVA 0x2F30588-0x2F3059C
__int64 __fastcall GrahamVR_Networking_GrahamVRSceneTravelButton___c___PressRoutine_b__21_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v11; // x0

  if ( a2 != 0 )
    return *(_QWORD *)(a2 + 48);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRSceneTravelButton__PressRoutine_d__21__System_IDisposable_Dispose(v11);
}


// ===== GrahamVRSceneTravelButton.<PressRoutine> :: private void System.IDisposable.Dispose()
// RVA 0x2F3059C-0x2F305A0
void GrahamVR_Networking_GrahamVRSceneTravelButton__PressRoutine_d__21__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRSceneTravelButton.<PressRoutine> :: private bool MoveNext()
// RVA 0x2F305A0-0x2F309BC
__int64 __fastcall GrahamVR_Networking_GrahamVRSceneTravelButton__PressRoutine_d__21__MoveNext(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x19
  float v4; // s8
  float v5; // s0
  float v6; // s1
  float v7; // s2
  double v8; // d0
  float v9; // s1
  float v10; // s3
  float v11; // s1
  __int64 v12; // x20
  float v14; // s8
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 *v17; // x8
  __int64 v18; // x20
  __int64 v19; // x21
  __int64 v20; // x0
  __int64 v21; // x0
  float v22; // s0
  float v23; // s1
  float v24; // s2
  __int64 v25; // x0
  float v26; // s0
  float v27; // s1
  float v28; // s0
  float v29; // s1
  float v30; // s0
  float v31; // s11
  float v32; // s8
  __int64 v33; // x0
  float v34; // s0
  float v35; // s4
  float32x2_t v36; // d0
  float32x2_t v37; // d1
  double v38; // d0
  __int64 v39; // x0
  float v40; // s0
  __int64 v41; // x0
  __int64 v42; // x20
  __int64 v43; // x0
  float v44; // [xsp+0h] [xbp+0h]

  if ( (byte_6E346A5[212] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_GrahamVRIAPSounds__AudioSource__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRSceneTravelButton___c__PressRoutine_b__21_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSceneTravelButton___c_TypeInfo);
    byte_6E346A5[212] = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 32);
  switch ( v2 )
  {
    case 2:
      v14 = *(float *)(a1 + 40);
      *(_DWORD *)(a1 + 16) = -1;
      if ( v14 >= 1.0 )
      {
        if ( *(_BYTE *)(a1 + 44) == 0 )
        {
          if ( v3 == 0 )
            goto LABEL_65;
          v15 = *(_QWORD *)(v3 + 104);
          if ( v15 == 0 )
            goto LABEL_65;
          GrahamVR_Networking_GrahamVRSceneButton__Go(v15);
        }
        v16 = M_GrahamVR_Networking_GrahamVRSceneTravelButton___c_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSceneTravelButton___c_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v16 = M_GrahamVR_Networking_GrahamVRSceneTravelButton___c_TypeInfo;
        }
        v17 = *(__int64 **)(v16 + 184);
        v18 = v17[1];
        if ( v18 == 0 )
        {
          if ( *(_DWORD *)(v16 + 228) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v17 = *(__int64 **)(M_GrahamVR_Networking_GrahamVRSceneTravelButton___c_TypeInfo + 184LL);
          }
          v19 = *v17;
          v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_GrahamVRIAPSounds__AudioSource__TypeInfo);
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__object____ctor)(
            v18,
            v19,
            M_Method_GrahamVR_Networking_GrahamVRSceneTravelButton___c__PressRoutine_b__21_0__,
            0);
          v20 = *(_QWORD *)(M_GrahamVR_Networking_GrahamVRSceneTravelButton___c_TypeInfo + 184LL);
          *(_QWORD *)(v20 + 8) = v18;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v20 + 8, v18);
        }
        if ( v3 != 0 )
        {
          v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v3, 0);
          if ( v21 != 0 )
          {
            v22 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v21, 0);
            GrahamVR_Networking_GrahamVRIAPSounds__Play(v18, v22, v23, v24);
            return 0;
          }
        }
        goto LABEL_65;
      }
      break;
    case 1:
      v4 = *(float *)(a1 + 40);
      *(_DWORD *)(a1 + 16) = -1;
      if ( v4 < 1.0 )
        goto LABEL_8;
      v14 = 0.0;
      *(_DWORD *)(a1 + 40) = 0;
      *(_BYTE *)(a1 + 44) = 0;
      break;
    case 0:
      v4 = 0.0;
      *(_DWORD *)(a1 + 40) = 0;
      *(_DWORD *)(a1 + 16) = -1;
LABEL_8:
      *(float *)(a1 + 40) = v4 + (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0) / 0.08);
      if ( v3 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v3, 0) != 0 )
      {
        v5 = 1.0;
        v6 = *(float *)(a1 + 40);
        if ( v6 <= 1.0 )
          v5 = *(float *)(a1 + 40);
        if ( v6 < 0.0 )
          v5 = 0.0;
        v7 = *(float *)(v3 + 88) * v5;
        v8 = vadd_f32(*(float32x2_t *)(v3 + 124), vmul_n_f32(*(float32x2_t *)(v3 + 80), v5)).n64_f64[0];
        ((void (__fastcall *)(double, float, float))UnityEngine_Transform__set_localPosition)(
          v8,
          *((float *)&v8 + 1),
          *(float *)(v3 + 132) + v7);
        if ( *(_BYTE *)(v3 + 72) == 0 )
          goto LABEL_25;
        if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v3, 0) != 0 )
        {
          v9 = *(float *)(a1 + 40);
          if ( v9 <= 1.0 )
            v10 = *(float *)(a1 + 40);
          else
            v10 = 1.0;
          if ( v9 >= 0.0 )
            v11 = v10;
          else
            v11 = 0.0;
          if ( v11 < 0.0 )
            v11 = 0.0;
          ((void (__fastcall *)(float, float, float))UnityEngine_Transform__set_localScale)(
            *(float *)(v3 + 112) * (float)((float)(v11 * -0.08) + 1.0),
            *(float *)(v3 + 116) * (float)((float)(v11 * -0.08) + 1.0),
            *(float *)(v3 + 120) * (float)((float)(v11 * -0.08) + 1.0));
LABEL_25:
          *(_QWORD *)(a1 + 24) = 0;
          v12 = a1 + 24;
          ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v12, 0);
          *(_DWORD *)(v12 - 8) = 1;
          return 1;
        }
      }
      goto LABEL_65;
    default:
      return 0;
  }
  v25 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  if ( v3 == 0 )
    goto LABEL_65;
  v27 = *(float *)(v3 + 96);
  if ( v27 < 0.05 )
    v27 = 0.05;
  v28 = v26 / v27;
  v29 = v14 + v28;
  *(float *)(a1 + 40) = v14 + v28;
  if ( (float)(v14 + v28) <= 1.0 )
    v30 = v14 + v28;
  else
    v30 = 1.0;
  if ( v29 < 0.0 )
    v30 = 0.0;
  v31 = 1.0 - (float)((float)(1.0 - v30) * (float)(1.0 - v30));
  v32 = ((float (__fastcall *)(__int64, float))sinf)(v25, v30 * 3.1416);
  v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v3, 0);
  v34 = v31 <= 1.0 ? v31 : 1.0;
  v35 = v31 >= 0.0 ? v34 : 0.0;
  if ( v33 == 0 )
    goto LABEL_65;
  v36.n64_u64[0] = *(unsigned __int64 *)(v3 + 124);
  v44 = v35;
  v37.n64_u64[0] = vadd_f32(v36, *(float32x2_t *)(v3 + 80)).n64_u64[0];
  v38 = vadd_f32(v37, vmul_n_f32(vsub_f32(v36, v37), v35)).n64_f64[0];
  ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Transform__set_localPosition)(
    v33,
    0,
    v38,
    *((float *)&v38 + 1),
    (float)(*(float *)(v3 + 132) + *(float *)(v3 + 88))
  + (float)(v35 * (float)(*(float *)(v3 + 132) - (float)(*(float *)(v3 + 132) + *(float *)(v3 + 88)))));
  if ( *(_BYTE *)(v3 + 72) != 0 )
  {
    v39 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v3, 0);
    if ( v39 == 0 )
      goto LABEL_65;
    v40 = (float)(v32 * 0.08) + (float)((float)(v44 * (float)(*(float *)(v3 + 92) + -0.92)) + 0.92);
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
      v39,
      0,
      *(float *)(v3 + 112) * v40,
      *(float *)(v3 + 116) * v40,
      *(float *)(v3 + 120) * v40);
  }
  if ( *(_BYTE *)(a1 + 44) != 0 || (float)(*(float *)(a1 + 40) * *(float *)(v3 + 96)) < *(float *)(v3 + 100) )
    goto LABEL_64;
  v41 = *(_QWORD *)(v3 + 104);
  *(_BYTE *)(a1 + 44) = 1;
  if ( v41 != 0 )
  {
    GrahamVR_Networking_GrahamVRSceneButton__Go(v41);
LABEL_64:
    *(_QWORD *)(a1 + 24) = 0;
    v42 = a1 + 24;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v42, 0);
    *(_DWORD *)(v42 - 8) = 2;
    return 1;
  }
LABEL_65:
  v43 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRSceneTravelButton__PressRoutine_d__21__System_Collections_Generic_IEnumerator_System_Object__get_Current(v43);
}


// ===== GrahamVRSceneTravelButton.<PressRoutine> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x2F309BC-0x2F309C4
__int64 __fastcall GrahamVR_Networking_GrahamVRSceneTravelButton__PressRoutine_d__21__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRSceneTravelButton.<PressRoutine> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x2F309C4-0x2F309FC
__int64 GrahamVR_Networking_GrahamVRSceneTravelButton__PressRoutine_d__21__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Networking_GrahamVRSceneTravelButton__PressRoutine_d__21_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Networking_GrahamVRSceneTravelButton__PressRoutine_d__21__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRSceneTravelButton.<PressRoutine> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x2F309FC-0x2F30A04
__int64 __fastcall GrahamVR_Networking_GrahamVRSceneTravelButton__PressRoutine_d__21__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


