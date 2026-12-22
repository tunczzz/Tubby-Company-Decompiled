// ===== GrahamVR.Bots.GrahamVRMonsterDeathView :: public static void Begin(Transform head, float sceneTime, float fadeOut, float black, Pose respawn)
// RVA 0x30B1008-0x30B123C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterDeathView__Begin(
        __int64 a1,
        __int128 *a2,
        float a3,
        float a4,
        float a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int128 a12)
{
  __int64 v17; // x0
  __int64 v18; // x21
  __int64 result; // x0
  __int64 Head; // x21
  __int64 v21; // x0
  __int64 v22; // x21
  __int64 v23; // x21
  __int64 v24; // x0
  __int64 v25; // x8
  __int64 v26; // x21
  __int64 v27; // x0
  __int64 v28; // x8
  __int128 v29; // q1
  __int64 v30; // x0
  char v31; // w0

  if ( (unk_6E3516A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRMonsterDeathView___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterDeathView_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MonsterDeathView);
    unk_6E3516A = 1;
  }
  v17 = M_GrahamVR_Bots_GrahamVRMonsterDeathView_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterDeathView_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v17 = M_GrahamVR_Bots_GrahamVRMonsterDeathView_TypeInfo;
  }
  v18 = *(_QWORD *)(*(_QWORD *)(v17 + 184) + 8LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v18, 0, 0);
  if ( (result & 1) == 0 )
  {
    Head = GrahamVR_Company_GrahamVRLocalPlayer__get_Head(0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(Head, 0, 0);
    if ( (result & 1) == 0 )
    {
      v21 = GrahamVR_Company_GrahamVRLocalPlayer__get_Head(0);
      if ( v21 != 0 )
      {
        v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v21, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v22, 0, 0);
        if ( (result & 1) != 0 )
          return result;
        v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
          v23,
          StringLiteral_MonsterDeathView,
          0);
        if ( v23 != 0 )
        {
          v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                  v23,
                  M_Method_UnityEngine_GameObject_AddComponent_GrahamVRMonsterDeathView___);
          v25 = M_GrahamVR_Bots_GrahamVRMonsterDeathView_TypeInfo;
          v26 = v24;
          if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterDeathView_TypeInfo + 228LL) == 0 )
          {
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Bots_GrahamVRMonsterDeathView_TypeInfo);
            v25 = M_GrahamVR_Bots_GrahamVRMonsterDeathView_TypeInfo;
          }
          v27 = *(_QWORD *)(v25 + 184);
          *(_QWORD *)(v27 + 8) = v26;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v27 + 8, v26);
          v28 = *(_QWORD *)(M_GrahamVR_Bots_GrahamVRMonsterDeathView_TypeInfo + 184LL);
          if ( *(_QWORD *)(v28 + 8) != 0 )
          {
            v29 = *(__int128 *)((char *)a2 + 12);
            v30 = *(_QWORD *)(v28 + 8);
            a12 = *a2;
            *(__int128 *)((char *)&a12 + 12) = v29;
            GrahamVR_Bots_GrahamVRMonsterDeathView__Run(v30, a1, &a12, a3, a4, a5);
            JUMPOUT(0x62F3C2C);
          }
        }
      }
      v31 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Bots_GrahamVRMonsterAura__SetKilling(v31);
    }
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterDeathView :: private IEnumerator Run(Transform head, float sceneTime, float fadeOut, float black, Pose respawn)
// RVA 0x30B2360-0x30B2428
long double __fastcall GrahamVR_Bots_GrahamVRMonsterDeathView__Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        float a4,
        float a5,
        float a6)
{
  __int64 v12; // x22
  __int64 v13; // x9
  long double result; // q0

  if ( (unk_6E3516B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterDeathView__Run_d__13_TypeInfo);
    unk_6E3516B = 1;
  }
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Bots_GrahamVRMonsterDeathView__Run_d__13_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v12, 0);
  *(_DWORD *)(v12 + 16) = 0;
  *(_QWORD *)(v12 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 32, a1);
  *(_QWORD *)(v12 + 40) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 40, a2);
  *(float *)(v12 + 48) = a4;
  *(float *)(v12 + 52) = a5;
  *(float *)(v12 + 84) = a6;
  v13 = *(_QWORD *)(a3 + 16);
  result = *(long double *)a3;
  *(_DWORD *)(v12 + 80) = *(_DWORD *)(a3 + 24);
  *(_QWORD *)(v12 + 72) = v13;
  *(long double *)(v12 + 56) = result;
  return result;
}


// ===== GrahamVRMonsterDeathView.<Run> :: public void .ctor(int <>1__state)
// RVA 0x30B2428-0x30B2450
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterDeathView__Run_d__13___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterDeathView :: private void RememberFollowers()
// RVA 0x30B2450-0x30B25E8
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterDeathView__RememberFollowers(__int64 a1)
{
  __int64 Root; // x20
  __int64 result; // x0
  __int64 v4; // x1
  __int64 *v5; // x20
  __int64 v6; // x0
  __int64 *v7; // x19
  __int64 v8; // x8
  __int64 v9; // x22
  __int64 v10; // x21
  int v11; // w9
  __int64 v12; // x23
  int v13; // s0
  int v14; // s1
  int v15; // s2
  _DWORD *v16; // x8
  __int64 v17; // x0

  if ( (unk_6E3516C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_GrahamVRFollowXPosition___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRFollowXPosition___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    unk_6E3516C = 1;
  }
  Root = GrahamVR_Company_GrahamVRLocalPlayer__get_Root(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Root, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( Root == 0 )
      return ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(result, v4);
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
               Root,
               1,
               M_Method_UnityEngine_Component_GetComponentsInChildren_GrahamVRFollowXPosition___);
  }
  else
  {
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_GrahamVR_GrahamVRFollowXPosition___TypeInfo, 0);
  }
  v4 = result;
  if ( a1 == 0 )
    return ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(result, v4);
  *(_QWORD *)(a1 + 112) = result;
  v5 = (__int64 *)(a1 + 112);
  result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(a1 + 112);
  if ( *(_QWORD *)(a1 + 112) == 0 )
    return ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83BE0)(result, v4);
  v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
         M_UnityEngine_Vector3___TypeInfo,
         *(unsigned int *)(*(_QWORD *)(a1 + 112) + 24LL));
  *(_QWORD *)(a1 + 120) = v6;
  v7 = (__int64 *)(a1 + 120);
  result = ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v7, v6);
  v8 = *(v7 - 1);
  if ( v8 == 0 )
    return ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83BE0)(result, v4);
  v9 = 0;
  v10 = 0;
  while ( 1 )
  {
    v11 = *(_DWORD *)(v8 + 24);
    if ( (int)v10 >= v11 )
      return result;
    if ( (unsigned int)v10 >= v11 )
      goto LABEL_22;
    result = *(_QWORD *)(v8 + 8 * v10 + 32);
    if ( result == 0 )
      return ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83BE0)(result, v4);
    v12 = *v7;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(result, 0);
    if ( result == 0 )
      return ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83BE0)(result, v4);
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(result, 0);
    if ( v12 == 0 )
      return ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83BE0)(result, v4);
    if ( (unsigned int)v10++ >= *(_DWORD *)(v12 + 24) )
    {
LABEL_22:
      v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      return GrahamVR_Bots_GrahamVRMonsterDeathView__RestoreFollowers(v17);
    }
    v16 = (_DWORD *)(v12 + v9);
    v9 += 12;
    v16[8] = v13;
    v16[9] = v14;
    v16[10] = v15;
    v8 = *v5;
    if ( *v5 == 0 )
      return ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83BE0)(result, v4);
  }
}


// ===== GrahamVR.Bots.GrahamVRMonsterDeathView :: private void RestoreFollowers()
// RVA 0x30B25E8-0x30B26F0
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterDeathView__RestoreFollowers(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  __int64 v3; // x21
  __int64 i; // x23
  unsigned __int64 v5; // x9
  unsigned __int64 v6; // x24
  __int64 v7; // x20
  __int64 v8; // x8
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 v12; // x0

  v1 = result;
  if ( (unk_6E3516D & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3516D = 1;
  }
  v2 = *(_QWORD *)(v1 + 112);
  if ( v2 != 0 )
  {
    v3 = 0;
    for ( i = 4; ; ++i )
    {
      v5 = *(unsigned int *)(v2 + 24);
      v6 = i - 4;
      if ( i - 4 >= (int)v5 )
        break;
      if ( v6 >= v5 )
        goto LABEL_20;
      v7 = *(_QWORD *)(v2 + 8 * i);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v7, 0, 0);
      if ( (result & 1) != 0 )
      {
        v8 = *(_QWORD *)(v1 + 112);
        if ( v8 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        if ( v6 >= *(unsigned int *)(v8 + 24) )
        {
LABEL_20:
          v12 = ((__int64 (*)(void))unk_2D83BE8)();
          return GrahamVR_Bots_GrahamVRMonsterDeathView__Land(v12);
        }
        v9 = *(_QWORD *)(v8 + 8 * i);
        if ( v9 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v9, 0);
        v11 = *(_QWORD *)(v1 + 120);
        if ( v11 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        if ( v6 >= *(unsigned int *)(v11 + 24) )
          goto LABEL_20;
        if ( v10 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
                   v10,
                   0,
                   *(float *)(v11 + v3 + 32),
                   *(float *)(v11 + v3 + 36),
                   *(float *)(v11 + v3 + 40));
      }
      v2 = *(_QWORD *)(v1 + 112);
      v3 += 12;
      if ( v2 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
    }
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterDeathView :: private static void Land(Pose respawn)
// RVA 0x30B26F0-0x30B283C
void __fastcall GrahamVR_Bots_GrahamVRMonsterDeathView__Land(float *a1)
{
  __int64 Head; // x21
  __int64 Body; // x20
  float v4; // s0
  float v5; // s2
  float v6; // s9
  float v7; // s0
  float v8; // s2
  float v9; // s2
  __int64 v10; // x0

  if ( (unk_6E3516E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3516E = 1;
  }
  GrahamVR_Company_GrahamVRLocalPlayer__TeleportTo(0, *a1, a1[1], a1[2], a1[3], a1[4], a1[5], a1[6]);
  Head = GrahamVR_Company_GrahamVRLocalPlayer__get_Head(0);
  Body = GrahamVR_Company_GrahamVRLocalPlayer__get_Body(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(Head, 0, 0) & 1) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(Body, 0, 0) & 1) == 0 )
    {
      if ( Head != 0
        && (((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(Head, 0), Body != 0) )
      {
        v6 = v5;
        v7 = v4 - ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(Body, 0);
        v9 = v6 - v8;
        if ( (float)((float)(v7 * v7) + (float)(v9 * v9)) > 0.0001 )
          GrahamVR_Company_GrahamVRLocalPlayer__TeleportTo(0, *a1 - v7, a1[1], a1[2] - v9, a1[3], a1[4], a1[5], a1[6]);
      }
      else
      {
        v10 = ((__int64 (*)(void))unk_2D83BE0)();
        GrahamVR_Bots_GrahamVRMonsterDeathView__LateUpdate(v10);
      }
    }
  }
}


// ===== GrahamVR.Bots.GrahamVRMonsterDeathView :: private void LateUpdate()
// RVA 0x30B283C-0x30B2994
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterDeathView__LateUpdate(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0

  if ( (unk_6E3516F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3516F = 1;
  }
  v2 = a1[4];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = a1[5];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0);
    if ( (result & 1) != 0 )
    {
      v5 = a1[6];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0);
      if ( (result & 1) != 0 )
      {
        if ( a1[6] != 0 )
        {
          ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(a1[6], 0);
          v6 = a1[4];
          if ( v6 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v6, 0);
            v7 = a1[5];
            if ( v7 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v7, 0);
              JUMPOUT(0x630131C);
            }
          }
        }
        v8 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_Bots_GrahamVRMonsterDeathView__FreezeRig(v8);
      }
    }
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterDeathView :: private void FreezeRig()
// RVA 0x30B2994-0x30B2B5C
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterDeathView__FreezeRig(__int64 *a1)
{
  __int64 Movement; // x0
  _QWORD *v3; // x20
  __int64 v4; // x21
  __int64 Bodies; // x0
  __int64 *v6; // x20
  __int64 v7; // x0
  __int64 *v8; // x19
  __int64 result; // x0
  __int64 v10; // x8
  unsigned __int64 i; // x23
  unsigned __int64 v12; // x9
  __int64 v13; // x21
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x21
  __int64 v17; // x8
  __int64 v18; // x0
  __int64 v19; // x0

  if ( (unk_6E35170 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_bool___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35170 = 1;
  }
  Movement = GrahamVR_Company_GrahamVRLocalPlayer__get_Movement(0);
  a1[13] = Movement;
  v3 = a1 + 13;
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a1 + 13, Movement);
  v4 = a1[13];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0 )
  {
    if ( *v3 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(*v3, 0, 0);
  }
  Bodies = GrahamVR_Company_GrahamVRLocalPlayer__get_Bodies(0);
  a1[11] = Bodies;
  v6 = a1 + 11;
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a1 + 11, Bodies);
  if ( a1[11] == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_bool___TypeInfo, *(unsigned int *)(a1[11] + 24));
  a1[12] = v7;
  v8 = a1 + 12;
  result = ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v8, v7);
  v10 = *(v8 - 1);
  if ( v10 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  for ( i = 0; ; ++i )
  {
    v12 = *(unsigned int *)(v10 + 24);
    if ( (__int64)i >= (int)v12 )
      break;
    if ( i >= v12 )
      goto LABEL_28;
    v13 = *(_QWORD *)(v10 + 8 * i + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v13, 0, 0);
    if ( (result & 1) == 0 )
    {
      v14 = *v6;
      if ( *v6 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( i >= *(unsigned int *)(v14 + 24) )
        goto LABEL_28;
      v15 = *(_QWORD *)(v14 + 8 * i + 32);
      if ( v15 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v16 = *v8;
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v15, 0);
      if ( v16 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( i >= *(unsigned int *)(v16 + 24) )
        goto LABEL_28;
      v17 = *v6;
      *(_BYTE *)(v16 + i + 32) = result & 1;
      if ( v17 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( i >= *(unsigned int *)(v17 + 24) )
      {
LABEL_28:
        v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
        return GrahamVR_Bots_GrahamVRMonsterDeathView__UnfreezeRig(v19);
      }
      v18 = *(_QWORD *)(v17 + 8 * i + 32);
      if ( v18 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(v18, 1, 0);
    }
    v10 = *v6;
    if ( *v6 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterDeathView :: private void UnfreezeRig()
// RVA 0x30B2B5C-0x30B2C90
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterDeathView__UnfreezeRig(_QWORD *a1)
{
  __int64 v2; // x8
  unsigned __int64 v3; // x22
  unsigned __int64 v4; // x9
  __int64 v5; // x20
  __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x0
  __int64 v9; // x20
  __int64 result; // x0
  __int64 v11; // x0

  if ( (unk_6E35171 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35171 = 1;
  }
  v2 = a1[11];
  if ( v2 == 0 )
    goto LABEL_18;
  v3 = 0;
  do
  {
    v4 = *(unsigned int *)(v2 + 24);
    if ( (__int64)v3 >= (int)v4 )
      goto LABEL_18;
    if ( v3 >= v4 )
    {
LABEL_24:
      v11 = ((__int64 (*)(void))unk_2D83BE8)();
      return GrahamVR_Bots_GrahamVRMonsterDeathView__BuildFade(v11);
    }
    v5 = *(_QWORD *)(v2 + 8 * v3 + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0) & 1) != 0 )
    {
      v6 = a1[11];
      if ( v6 == 0 )
        break;
      if ( v3 >= *(unsigned int *)(v6 + 24) )
        goto LABEL_24;
      v7 = a1[12];
      if ( v7 == 0 )
        break;
      if ( v3 >= *(unsigned int *)(v7 + 24) )
        goto LABEL_24;
      v8 = *(_QWORD *)(v6 + 8 * v3 + 32);
      if ( v8 == 0 )
        break;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(
        v8,
        *(unsigned __int8 *)(v7 + v3 + 32),
        0);
    }
    v2 = a1[11];
    ++v3;
  }
  while ( v2 != 0 );
  while ( 1 )
  {
    ((void (*)(void))unk_2D83BE0)();
LABEL_18:
    v9 = a1[13];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0);
    if ( (result & 1) == 0 )
      break;
    if ( a1[13] != 0 )
      JUMPOUT(0x62ECFC4);
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterDeathView :: private void BuildFade()
// RVA 0x30B2C90-0x30B2F70
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterDeathView__BuildFade(_QWORD *a1)
{
  __int64 v2; // x0
  _QWORD *v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x21
  __int64 v8; // x20
  __int64 v9; // x8
  double v10; // d0
  __int64 v11; // x21
  __int64 v12; // x20
  __int64 v13; // x21
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  long double v17; // q0

  if ( (unk_6E35172 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Renderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Material_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Resources_Load_Material___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Unlit_Color);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ScreenFade);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamScreenFade);
    unk_6E35172 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__CreatePrimitive)(0, 0);
  a1[10] = v2;
  v3 = a1 + 10;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 10, v2);
  if ( a1[10] == 0 )
    goto LABEL_24;
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__set_name)(a1[10], StringLiteral_ScreenFade, 0);
  if ( *v3 == 0 )
    goto LABEL_24;
  v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
         *v3,
         M_Method_UnityEngine_GameObject_GetComponent_Collider___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v4, 0);
  if ( *v3 == 0 )
    goto LABEL_24;
  v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__get_transform)(*v3, 0);
  if ( v5 == 0 )
    goto LABEL_24;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v5, a1[5], 0, 0);
  v6 = a1[10];
  if ( v6 == 0 )
    goto LABEL_24;
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v6, 0);
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  if ( v7 == 0 )
    goto LABEL_24;
  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
    v7,
    0,
    **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
  if ( *v3 == 0 )
    goto LABEL_24;
  v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__get_transform)(*v3, 0);
  if ( unk_6E34639 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E34639 = 1;
  }
  if ( v8 == 0 )
    goto LABEL_24;
  v9 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v10 = vmul_f32(*(float32x2_t *)(v9 + 12), vdup_n_s32(0x3F19999Au)).n64_f64[0];
  ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Transform__set_localScale)(
    v8,
    0,
    v10,
    *((float *)&v10 + 1),
    *(float *)(v9 + 20) * 0.6);
  v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Resources__Load_object_)(
          StringLiteral_GrahamScreenFade,
          M_Method_UnityEngine_Resources_Load_Material___);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v11, 0, 0) & 1) != 0 )
  {
    v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Material_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Material___ctor_0)(v12, v11, 0);
  }
  else
  {
    v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__Find)(StringLiteral_Unlit_Color, 0);
    v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Material_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Material___ctor)(v12, v13, 0);
  }
  a1[9] = v12;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 9, v12);
  v14 = a1[10];
  if ( v14 != 0
    && (v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                v14,
                M_Method_UnityEngine_GameObject_GetComponent_Renderer___)) != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_sharedMaterial)(v15, a1[9], 0);
    v16 = (__int64)a1;
    LODWORD(v17) = 1.0;
  }
  else
  {
LABEL_24:
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return GrahamVR_Bots_GrahamVRMonsterDeathView__SetFade(v16, v17);
}


// ===== GrahamVR.Bots.GrahamVRMonsterDeathView :: private void SetFade(float alpha)
// RVA 0x30B2F70-0x30B3048
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterDeathView__SetFade(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x19
  __int64 v5; // x0

  if ( (unk_6E35173 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterDeathView_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35173 = 1;
  }
  v2 = *(_QWORD *)(a1 + 72);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 72);
    if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterDeathView_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( v4 != 0 )
      JUMPOUT(0x62BE58C);
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Bots_GrahamVRMonsterDeathView__Fade(v5);
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterDeathView :: private IEnumerator Fade(float from, float to, float time)
// RVA 0x30B3048-0x30B30D8
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterDeathView__Fade(__int64 a1, float a2, float a3, float a4)
{
  __int64 v8; // x20

  if ( (unk_6E35174 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterDeathView__Fade_d__24_TypeInfo);
    unk_6E35174 = 1;
  }
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Bots_GrahamVRMonsterDeathView__Fade_d__24_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v8, 0);
  *(_DWORD *)(v8 + 16) = 0;
  *(_QWORD *)(v8 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v8 + 32, a1);
  *(float *)(v8 + 40) = a2;
  *(float *)(v8 + 44) = a3;
  *(float *)(v8 + 48) = a4;
  return v8;
}


// ===== GrahamVRMonsterDeathView.<Fade> :: public void .ctor(int <>1__state)
// RVA 0x30B30D8-0x30B3100
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterDeathView__Fade_d__24___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVR.Bots.GrahamVRMonsterDeathView :: private void OnDestroy()
// RVA 0x30B3100-0x30B31EC
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterDeathView__OnDestroy(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (unk_6E35175 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterDeathView_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35175 = 1;
  }
  v2 = M_GrahamVR_Bots_GrahamVRMonsterDeathView_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterDeathView_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Bots_GrahamVRMonsterDeathView_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 8LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v3, a1, 0) & 1) != 0 )
  {
    v4 = M_GrahamVR_Bots_GrahamVRMonsterDeathView_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterDeathView_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v4 = M_GrahamVR_Bots_GrahamVRMonsterDeathView_TypeInfo;
    }
    v5 = *(_QWORD *)(v4 + 184);
    *(_QWORD *)(v5 + 8) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v5 + 8, 0);
  }
  if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterAura_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Bots_GrahamVRMonsterAura__SetKilling(0);
}


// ===== GrahamVR.Bots.GrahamVRMonsterDeathView :: public void .ctor()
// RVA 0x30B31EC-0x30B31F4
void GrahamVR_Bots_GrahamVRMonsterDeathView___ctor()
{
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.Bots.GrahamVRMonsterDeathView :: private static void .cctor()
// RVA 0x30B31F4-0x30B325C
__int64 GrahamVR_Bots_GrahamVRMonsterDeathView___cctor()
{
  __int64 result; // x0

  if ( (unk_6E35176 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterDeathView_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Color);
    unk_6E35176 = 1;
  }
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(StringLiteral__Color, 0);
  **(_DWORD **)(M_GrahamVR_Bots_GrahamVRMonsterDeathView_TypeInfo + 184LL) = result;
  return result;
}


// ===== GrahamVRMonsterDeathView.<Fade> :: private void System.IDisposable.Dispose()
// RVA 0x30B325C-0x30B3260
void GrahamVR_Bots_GrahamVRMonsterDeathView__Fade_d__24__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRMonsterDeathView.<Fade> :: private bool MoveNext()
// RVA 0x30B3260-0x30B333C
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterDeathView__Fade_d__24__MoveNext(__int64 a1)
{
  int v1; // w8
  __int64 v2; // x20
  float v4; // s0
  float v5; // s8
  __int64 v6; // x19
  __int64 v8; // x0

  v1 = *(_DWORD *)(a1 + 16);
  v2 = *(_QWORD *)(a1 + 32);
  if ( v1 == 1 )
  {
    v5 = *(float *)(a1 + 52);
    *(_DWORD *)(a1 + 16) = -1;
    v4 = v5 + ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    *(float *)(a1 + 52) = v4;
  }
  else
  {
    if ( v1 != 0 )
      return 0;
    v4 = 0.0;
    *(_DWORD *)(a1 + 52) = 0;
    *(_DWORD *)(a1 + 16) = -1;
  }
  if ( v4 < *(float *)(a1 + 48) )
  {
    if ( v2 != 0 )
    {
      GrahamVR_Bots_GrahamVRMonsterDeathView__SetFade(v2);
      *(_QWORD *)(a1 + 24) = 0;
      v6 = a1 + 24;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v6, 0);
      *(_DWORD *)(v6 - 8) = 1;
      return 1;
    }
    goto LABEL_11;
  }
  if ( v2 != 0 )
  {
    GrahamVR_Bots_GrahamVRMonsterDeathView__SetFade(v2);
    return 0;
  }
LABEL_11:
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Bots_GrahamVRMonsterDeathView__Fade_d__24__System_Collections_Generic_IEnumerator_System_Object__get_Current(v8);
}


// ===== GrahamVRMonsterDeathView.<Fade> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x30B333C-0x30B3344
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterDeathView__Fade_d__24__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRMonsterDeathView.<Fade> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x30B3344-0x30B337C
__int64 GrahamVR_Bots_GrahamVRMonsterDeathView__Fade_d__24__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Bots_GrahamVRMonsterDeathView__Fade_d__24_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Bots_GrahamVRMonsterDeathView__Fade_d__24__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRMonsterDeathView.<Fade> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x30B337C-0x30B3384
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterDeathView__Fade_d__24__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRMonsterDeathView.<Run> :: private void System.IDisposable.Dispose()
// RVA 0x30B3384-0x30B3388
void GrahamVR_Bots_GrahamVRMonsterDeathView__Run_d__13__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRMonsterDeathView.<Run> :: private bool MoveNext()
// RVA 0x30B3388-0x30B37F4
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterDeathView__Run_d__13__MoveNext(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9)
{
  int v10; // w8
  __int64 v11; // x20
  __int64 result; // x0
  float v13; // s1
  float v14; // s8
  __int64 v15; // x20
  float v16; // s8
  __int64 v17; // x20
  __int64 v18; // x19
  int v19; // w8
  __int128 v20; // q1
  __int64 v21; // x19
  __int64 v22; // x19
  __int64 v23; // x19
  __int64 v24; // x19
  __int64 v25; // x19
  __int64 Head; // x0
  __int64 v27; // x0
  int v28; // s1
  int v29; // s2
  __int64 v30; // x0
  __int64 v31; // x19
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0

  if ( (unk_6E35177 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRMonsterDeathView_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    unk_6E35177 = 1;
  }
  v10 = *(_DWORD *)(a1 + 16);
  v11 = *(_QWORD *)(a1 + 32);
  result = 0;
  if ( v10 <= 3 )
  {
    if ( v10 <= 1 )
    {
      if ( v10 != 0 )
      {
        if ( v10 == 1 )
        {
          v13 = *(float *)(a1 + 48);
          *(_DWORD *)(a1 + 16) = -1;
          if ( (float)(v13 + -0.25) >= 0.0 )
            v14 = v13 + -0.25;
          else
            v14 = 0.0;
          v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v15, 0, v14);
          *(_QWORD *)(a1 + 24) = v15;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v15);
          *(_DWORD *)(a1 + 16) = 2;
          return 1;
        }
        return result;
      }
      *(_DWORD *)(a1 + 16) = -1;
      if ( v11 != 0 )
      {
        *(_QWORD *)(v11 + 32) = *(_QWORD *)(a1 + 40);
        ((void (__fastcall *)(__int64))unk_2D838E4)(v11 + 32);
        Head = GrahamVR_Company_GrahamVRLocalPlayer__get_Head(0);
        *(_QWORD *)(v11 + 40) = Head;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 40, Head);
        result = *(_QWORD *)(v11 + 40);
        if ( result != 0 )
        {
          v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(result, 0);
          *(_QWORD *)(v11 + 48) = v27;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 48, v27);
          result = *(_QWORD *)(v11 + 48);
          if ( result != 0 )
          {
            *(float *)(v11 + 56) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(
                                     result,
                                     0);
            *(_DWORD *)(v11 + 60) = v28;
            *(_DWORD *)(v11 + 64) = v29;
            GrahamVR_Bots_GrahamVRMonsterDeathView__RememberFollowers(v11);
            GrahamVR_Bots_GrahamVRMonsterDeathView__BuildFade((_QWORD *)v11);
            GrahamVR_Bots_GrahamVRMonsterDeathView__FreezeRig((__int64 *)v11);
            v30 = GrahamVR_Bots_GrahamVRMonsterDeathView__Fade(v11, 1.0, 0.0, 0.25);
            *(_QWORD *)(a1 + 24) = v30;
            v31 = a1 + 24;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v31, v30);
            *(_DWORD *)(v31 - 8) = 1;
            return 1;
          }
        }
      }
LABEL_52:
      v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      return GrahamVR_Bots_GrahamVRMonsterDeathView__Run_d__13__System_Collections_Generic_IEnumerator_System_Object__get_Current(v34);
    }
    if ( v10 == 2 )
    {
      *(_DWORD *)(a1 + 16) = -1;
      if ( v11 == 0 )
        goto LABEL_52;
      v32 = GrahamVR_Bots_GrahamVRMonsterDeathView__Fade(v11, 0.0, 1.0, *(float *)(a1 + 52));
      *(_QWORD *)(a1 + 24) = v32;
      v18 = a1 + 24;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18, v32);
      v19 = 3;
    }
    else
    {
      *(_DWORD *)(a1 + 16) = -1;
      if ( v11 == 0 )
        goto LABEL_52;
      *(_QWORD *)(v11 + 32) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v11 + 32, 0);
      result = *(_QWORD *)(v11 + 48);
      if ( result == 0 )
        goto LABEL_52;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
        result,
        0,
        *(float *)(v11 + 56),
        *(float *)(v11 + 60),
        *(float *)(v11 + 64));
      GrahamVR_Bots_GrahamVRMonsterDeathView__RestoreFollowers(v11);
      v20 = *(_OWORD *)(a1 + 68);
      a9 = *(_OWORD *)(a1 + 56);
      *(__int128 *)((char *)&a9 + 12) = v20;
      if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRMonsterDeathView_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_Bots_GrahamVRMonsterDeathView__Land((float *)&a9);
      *(_QWORD *)(a1 + 24) = 0;
      v18 = a1 + 24;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v18, 0);
      v19 = 4;
    }
LABEL_50:
    *(_DWORD *)(v18 - 8) = v19;
    return 1;
  }
  if ( v10 <= 5 )
  {
    if ( v10 == 4 )
    {
      *(_QWORD *)(a1 + 24) = 0;
      v18 = a1 + 24;
      *(_DWORD *)(v18 - 8) = -1;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v18, 0);
      v19 = 5;
    }
    else
    {
      *(_DWORD *)(a1 + 16) = -1;
      if ( v11 == 0 )
        goto LABEL_52;
      GrahamVR_Bots_GrahamVRMonsterDeathView__UnfreezeRig((_QWORD *)v11);
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      GrahamVR_Company_GrahamVRLocalPlayer__SetVelocity(
        0,
        **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
      v16 = *(float *)(a1 + 84);
      v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v17, 0, v16);
      *(_QWORD *)(a1 + 24) = v17;
      v18 = a1 + 24;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18, v17);
      v19 = 6;
    }
    goto LABEL_50;
  }
  if ( v10 == 6 )
  {
    *(_DWORD *)(a1 + 16) = -1;
    if ( v11 == 0 )
      goto LABEL_52;
    v33 = GrahamVR_Bots_GrahamVRMonsterDeathView__Fade(v11, 1.0, 0.0, 1.6);
    *(_QWORD *)(a1 + 24) = v33;
    v18 = a1 + 24;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18, v33);
    v19 = 7;
    goto LABEL_50;
  }
  if ( v10 != 7 )
    return result;
  *(_DWORD *)(a1 + 16) = -1;
  if ( v11 == 0 )
    goto LABEL_52;
  v21 = *(_QWORD *)(v11 + 80);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v21, 0, 0) & 1) != 0 )
  {
    v22 = *(_QWORD *)(v11 + 80);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v22, 0);
  }
  v23 = *(_QWORD *)(v11 + 72);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v23, 0, 0) & 1) != 0 )
  {
    v24 = *(_QWORD *)(v11 + 72);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v24, 0);
  }
  v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v11, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v25, 0);
  return 0;
}


// ===== GrahamVRMonsterDeathView.<Run> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x30B37F4-0x30B37FC
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterDeathView__Run_d__13__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRMonsterDeathView.<Run> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x30B37FC-0x30B3834
__int64 GrahamVR_Bots_GrahamVRMonsterDeathView__Run_d__13__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Bots_GrahamVRMonsterDeathView__Run_d__13_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Bots_GrahamVRMonsterDeathView__Run_d__13__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRMonsterDeathView.<Run> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x30B3834-0x30B383C
__int64 __fastcall GrahamVR_Bots_GrahamVRMonsterDeathView__Run_d__13__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


