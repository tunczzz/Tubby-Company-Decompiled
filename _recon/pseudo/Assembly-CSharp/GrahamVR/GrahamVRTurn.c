// ===== GrahamVR.GrahamVRTurn :: private static void Boot()
// RVA 0x3062430-0x3062534
__int64 GrahamVR_GrahamVRTurn__Boot()
{
  __int64 v0; // x0
  __int64 *v1; // x8
  __int64 v2; // x19
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (unk_6E34F5F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SceneManagement_SceneManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRTurn___c__Boot_b__4_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRTurn___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_Scene__LoadSceneMode__TypeInfo);
    unk_6E34F5F = 1;
  }
  v0 = M_GrahamVR_GrahamVRTurn___c_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRTurn___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_GrahamVRTurn___c_TypeInfo;
  }
  v1 = *(__int64 **)(v0 + 184);
  v2 = v1[1];
  if ( v2 == 0 )
  {
    if ( *(_DWORD *)(v0 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v1 = *(__int64 **)(M_GrahamVR_GrahamVRTurn___c_TypeInfo + 184LL);
    }
    v3 = *v1;
    v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_Scene__LoadSceneMode__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction_Scene__Int32Enum____ctor)(
      v2,
      v3,
      M_Method_GrahamVR_GrahamVRTurn___c__Boot_b__4_0__,
      0);
    v4 = *(_QWORD *)(M_GrahamVR_GrahamVRTurn___c_TypeInfo + 184LL);
    *(_QWORD *)(v4 + 8) = v2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 8, v2);
  }
  if ( *(_DWORD *)(M_UnityEngine_SceneManagement_SceneManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SceneManagement_SceneManager__add_sceneLoaded)(v2, 0);
  return GrahamVR_GrahamVRTurn__AttachAll(v5);
}


// ===== GrahamVR.GrahamVRTurn :: private static void AttachAll()
// RVA 0x3062534-0x3062770
__int64 GrahamVR_GrahamVRTurn__AttachAll()
{
  __int64 result; // x0
  int v1; // w8
  __int64 v2; // x19
  unsigned int v3; // w28
  __int64 v4; // x8
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x22
  __int64 v10; // x21
  __int64 v11; // x1
  __int64 v12; // x22
  __int64 v13; // x1
  __int64 v14; // x0

  if ( (unk_6E34F60 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_Camera___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRTurn___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRTurn___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRContinuousMovementPhysics____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F60 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object__0)(
             0,
             0,
             M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRContinuousMovementPhysics____0);
  if ( result == 0 )
  {
LABEL_30:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_31:
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return GrahamVR_GrahamVRTurn__Update(v14);
  }
  v1 = *(_DWORD *)(result + 24);
  v2 = result;
  if ( v1 >= 1 )
  {
    v3 = 0;
    while ( v3 < v1 )
    {
      v4 = v2 + 8LL * (int)v3;
      v5 = *(_QWORD *)(v4 + 32);
      if ( v5 == 0 )
        goto LABEL_30;
      result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Behaviour__get_enabled)(*(_QWORD *)(v4 + 32), 0);
      if ( (result & 1) != 0 )
      {
        v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
               v5,
               M_Method_UnityEngine_Component_GetComponent_GrahamVRTurn___);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0);
        if ( (result & 1) == 0 )
        {
          v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v5, 0);
          if ( v7 == 0 )
            goto LABEL_30;
          v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                 v7,
                 M_Method_UnityEngine_GameObject_AddComponent_GrahamVRTurn___);
          v9 = *(_QWORD *)(v5 + 160);
          v10 = v8;
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          v11 = (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0) & 1) != 0
              ? *(_QWORD *)(v5 + 160)
              : ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                  v5,
                  M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
          if ( v10 == 0 )
            goto LABEL_30;
          *(_QWORD *)(v10 + 40) = v11;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v10 + 40);
          v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInChildren_object__0)(
                  v5,
                  M_Method_UnityEngine_Component_GetComponentInChildren_Camera___);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v12, 0, 0) & 1) != 0 )
          {
            if ( v12 == 0 )
              goto LABEL_30;
            v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v12, 0);
          }
          else
          {
            v13 = *(_QWORD *)(v5 + 168);
          }
          *(_QWORD *)(v10 + 32) = v13;
          result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v10 + 32);
        }
      }
      v1 = *(_DWORD *)(v2 + 24);
      if ( (int)++v3 >= v1 )
        return result;
    }
    goto LABEL_31;
  }
  return result;
}


// ===== GrahamVR.GrahamVRTurn :: private void Update()
// RVA 0x3062770-0x3062988
__int64 __fastcall GrahamVR_GrahamVRTurn__Update(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 result; // x0
  int v14; // w20
  __int64 v15; // x21
  __int64 v16; // x1
  __int64 v17; // x0
  long double v18; // q0
  long double v19; // q1
  long double v20; // q2
  float v21; // s9
  float v22; // s0
  float v23; // s10
  float TurnSpeed; // s8
  long double v25; // q0
  float v26; // s1
  __int64 v27; // x0
  int SnapAngle; // w0

  if ( (unk_6E34F61 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F61 = 1;
  }
  a11 = 0;
  a12 = 0;
  a10 = 0;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = GrahamVR_Networking_GrahamVRSettingsData__get_Turn(0);
  if ( (_DWORD)result != 2 )
  {
    v14 = result;
    v15 = *(_QWORD *)(a1 + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v15, 0, 0);
    if ( (result & 1) == 0 )
    {
      a11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(5, 0);
      a12 = v16;
      result = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(&a11, 0);
      if ( (result & 1) != 0 )
      {
        v17 = M_UnityEngine_XR_CommonUsages_TypeInfo;
        if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v17 = M_UnityEngine_XR_CommonUsages_TypeInfo;
        }
        result = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64 *, _QWORD))UnityEngine_XR_InputDevice__TryGetFeatureValue_2)(
                   &a11,
                   *(_QWORD *)(*(_QWORD *)(v17 + 184) + 136LL),
                   &a10,
                   0);
        if ( (result & 1) != 0 )
        {
          v21 = *(float *)&a10;
          v22 = fabsf(*(float *)&a10);
          if ( v14 == 0 )
          {
            if ( v22 < 0.2 )
              return result;
            *(_QWORD *)&v20 = 0;
            *(float *)&v18 = (float)(v22 + -0.2) / 0.8;
            LODWORD(v19) = 1.0;
            if ( *(float *)&v18 <= 1.0 )
              *(float *)&v19 = *(float *)&v18;
            if ( *(float *)&v18 >= 0.0 )
              v23 = *(float *)&v19;
            else
              v23 = 0.0;
            if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
              v18 = ((long double (*)(void))unk_2D83AB4)();
            TurnSpeed = GrahamVR_Networking_GrahamVRSettingsData__get_TurnSpeed(0, v18, v19, v20);
            ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
            v26 = -v23;
            if ( v21 >= 0.0 )
              v26 = v23;
            *(float *)&v25 = (float)(v26 * TurnSpeed) * *(float *)&v25;
            return GrahamVR_GrahamVRTurn__TurnBy(a1, v25);
          }
          if ( v22 < 0.3 )
          {
            *(_BYTE *)(a1 + 52) = 1;
            return result;
          }
          if ( *(_BYTE *)(a1 + 52) != 0 && v22 > *(float *)(a1 + 48) )
          {
            v27 = M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo;
            *(_BYTE *)(a1 + 52) = 0;
            if ( *(_DWORD *)(v27 + 228) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            SnapAngle = GrahamVR_Networking_GrahamVRSettingsData__get_SnapAngle(0);
            *(float *)&v25 = (float)SnapAngle;
            if ( v21 < 0.0 )
              *(float *)&v25 = -(float)SnapAngle;
            return GrahamVR_GrahamVRTurn__TurnBy(a1, v25);
          }
        }
      }
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRTurn :: private void TurnBy(float degrees)
// RVA 0x3062988-0x3062CD4
__int64 __fastcall GrahamVR_GrahamVRTurn__TurnBy(__int64 a1, float a2)
{
  __int64 v4; // x0
  float v5; // s12
  float v6; // s1
  float v7; // s11
  float v8; // s2
  float v9; // s13
  float v10; // s9
  float v11; // s1
  float v12; // s10
  float v13; // s2
  float v14; // s8
  float v15; // s3
  float v16; // s14
  __int64 v17; // x20
  __int64 v18; // x20
  long double v19; // q0
  float v20; // s1
  float v21; // s2
  long double v22; // q0
  float v23; // s1
  float v24; // s2
  __int64 v25; // x20
  long double v26; // q0
  float v27; // s3
  float v28; // s2
  float v29; // s1
  __int64 v30; // x0
  __int64 v31; // x20
  __int64 v32; // x0
  __int64 v33; // x20
  __int64 v34; // x0
  long double v35; // q0
  float v36; // s1
  float v37; // s2
  __int64 v38; // x0
  __int64 v39; // x0

  if ( (unk_6E34F62 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F62 = 1;
  }
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 != 0 )
  {
    v5 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v4, 0);
    v7 = v6;
    v9 = v8;
    if ( byte_6E343E6[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343E6[0] = 1;
    }
    v10 = ((float (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
            0,
            a2,
            *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
    v12 = v11;
    v14 = v13;
    v16 = v15;
    v17 = *(_QWORD *)(a1 + 40);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0) & 1) != 0 )
    {
      v18 = *(_QWORD *)(a1 + 40);
      if ( v18 != 0 )
      {
        v19 = ((long double (__fastcall *)(_QWORD, _QWORD))UnityEngine_Rigidbody__get_position)(*(_QWORD *)(a1 + 40), 0);
        v22 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                0,
                v10,
                v12,
                v14,
                v16,
                *(float *)&v19 - v5,
                v20 - v7,
                v21 - v9);
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_position)(
          v18,
          0,
          v5 + *(float *)&v22,
          v7 + v23,
          v9 + v24);
        v25 = *(_QWORD *)(a1 + 40);
        if ( v25 != 0 )
        {
          v26 = ((long double (__fastcall *)(_QWORD, _QWORD))UnityEngine_Rigidbody__get_rotation)(
                  *(_QWORD *)(a1 + 40),
                  0);
          ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Rigidbody__set_rotation)(
            v25,
            0,
            (float)((float)(v12 * v28) + (float)((float)(v16 * *(float *)&v26) + (float)(v10 * v27)))
          - (float)(v14 * v29),
            (float)((float)(v14 * *(float *)&v26) + (float)((float)(v16 * v29) + (float)(v12 * v27)))
          - (float)(v10 * v28),
            (float)((float)(v10 * v29) + (float)((float)(v16 * v28) + (float)(v14 * v27)))
          - (float)(v12 * *(float *)&v26),
            (float)((float)((float)(v16 * v27) - (float)(v10 * *(float *)&v26)) - (float)(v12 * v29))
          - (float)(v14 * v28));
          v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
          if ( *(_QWORD *)(a1 + 40) != 0 )
          {
            v31 = v30;
            ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Rigidbody__get_position)(*(_QWORD *)(a1 + 40), 0);
            v32 = *(_QWORD *)(a1 + 40);
            if ( v32 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_rotation)(v32, 0);
              if ( v31 != 0 )
                goto UnityEngine_Transform$$SetPositionAndRotation;
            }
          }
        }
      }
    }
    else
    {
      v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v34 != 0 )
      {
        v35 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v34, 0);
        ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
          0,
          v10,
          v12,
          v14,
          v16,
          *(float *)&v35 - v5,
          v36 - v7,
          v37 - v9);
        v38 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        if ( v38 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v38, 0);
          if ( v33 != 0 )
UnityEngine_Transform$$SetPositionAndRotation:
            JUMPOUT(0x6301F0C);
        }
      }
    }
  }
  v39 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRTurn___ctor(v39);
}


// ===== GrahamVR.GrahamVRTurn :: public void .ctor()
// RVA 0x3062CD4-0x3062CEC
void __fastcall GrahamVR_GrahamVRTurn___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 48) = 1056964608;
  *(_BYTE *)(a1 + 52) = 1;
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVRTurn.<> :: private static void .cctor()
// RVA 0x3062CEC-0x3062D54
void GrahamVR_GrahamVRTurn___c___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E34F63 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRTurn___c_TypeInfo);
    unk_6E34F63 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRTurn___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_GrahamVR_GrahamVRTurn___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRTurn.<> :: public void .ctor()
// RVA 0x3062D54-0x3062D5C
void GrahamVR_GrahamVRTurn___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRTurn.<> :: internal void <Boot>b__4_0(Scene s, LoadSceneMode m)
// RVA 0x3062D5C-0x3062D60
// attributes: thunk
__int64 GrahamVR_GrahamVRTurn___c___Boot_b__4_0()
{
  return GrahamVR_GrahamVRTurn__AttachAll();
}


