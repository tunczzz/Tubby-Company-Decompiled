// ===== GrahamVR.Admin.GrahamVRAdminRig :: public bool Refresh()
// RVA 0x2FA3B8C-0x2FA3F40
float __fastcall GrahamVR_Admin_GrahamVRAdminRig__Refresh(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x20
  float result; // s0
  __int64 Movement; // x20
  __int64 v7; // x22
  __int64 v8; // x22
  __int64 Root; // x0
  _QWORD *v10; // x21
  __int64 v11; // x22
  char v12; // w0
  __int64 v13; // x1
  __int64 Bodies; // x0
  __int64 *v15; // x21
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x8
  unsigned __int64 v19; // x25
  unsigned __int64 v20; // x9
  __int64 v21; // x26
  __int64 v22; // x23
  __int64 v23; // x8
  __int64 v24; // x0
  __int64 v25; // x10
  __int64 v26; // x8
  int v27; // w2
  int v28; // w9
  __int64 v29; // x22
  __int64 v30; // x0

  if ( (unk_6E34ACE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_bool___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_GrahamVRPhysicsRig___);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34ACE = 1;
  }
  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 80);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0) & 1) != 0 )
    {
      v4 = *(_QWORD *)(a1 + 72);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0 )
        return result;
    }
  }
  Movement = GrahamVR_Company_GrahamVRLocalPlayer__get_Movement(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(Movement, 0, 0) & 1) != 0 )
    goto LABEL_22;
  if ( Movement == 0 )
    goto LABEL_44;
  v7 = *(_QWORD *)(Movement + 160);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v7, 0, 0) & 1) != 0 )
    goto LABEL_22;
  v8 = *(_QWORD *)(Movement + 168);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v8, 0, 0) & 1) != 0 )
  {
LABEL_22:
    *(_QWORD *)(a1 + 64) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 64, 0);
    return result;
  }
  *(_QWORD *)(a1 + 64) = Movement;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, Movement);
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(Movement + 160);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 72);
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(Movement + 168);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 80);
  Root = GrahamVR_Company_GrahamVRLocalPlayer__get_Root(0);
  *(_QWORD *)(a1 + 88) = Root;
  v10 = (_QWORD *)(a1 + 88);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 88, Root);
  v11 = *(_QWORD *)(a1 + 88);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v11, 0, 0);
  v13 = 0;
  if ( (v12 & 1) != 0 )
  {
    if ( *v10 == 0 )
      goto LABEL_44;
    v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__GetComponentInChildren_object__0)(
            *v10,
            M_Method_UnityEngine_Component_GetComponentInChildren_GrahamVRPhysicsRig___);
  }
  *(_QWORD *)(a1 + 32) = v13;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  Bodies = GrahamVR_Company_GrahamVRLocalPlayer__get_Bodies(0);
  *(_QWORD *)(a1 + 40) = Bodies;
  v15 = (__int64 *)(a1 + 40);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, Bodies);
  if ( *(_QWORD *)(a1 + 40) == 0
    || (v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                M_bool___TypeInfo,
                *(unsigned int *)(*(_QWORD *)(a1 + 40) + 24LL)),
        *(_QWORD *)(a1 + 48) = v16,
        v17 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v16),
        (v18 = *(_QWORD *)(a1 + 40)) == 0) )
  {
    do
    {
LABEL_44:
      ((void (*)(void))unk_2D83BE0)();
LABEL_45:
      v26 = *(_QWORD *)(a1 + 16);
      *(_BYTE *)(a1 + 60) = 0;
      *(_BYTE *)(a1 + 62) = 0;
      *(_BYTE *)(a1 + 132) = 0;
    }
    while ( v26 == 0 );
    v27 = *(_DWORD *)(v26 + 24);
    v28 = *(_DWORD *)(v26 + 28) + 1;
    *(_DWORD *)(v26 + 24) = 0;
    *(_DWORD *)(v26 + 28) = v28;
    if ( v27 >= 1 )
      ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v26 + 16), 0);
    v29 = *(_QWORD *)(a1 + 24);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v29, Movement, 0) & 1) != 0 )
    {
      *(_QWORD *)(a1 + 24) = Movement;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, Movement);
      GrahamVR_Admin_GrahamVRAdminRig__Capture(a1);
    }
    return result;
  }
  v19 = 0;
  while ( 1 )
  {
    v20 = *(unsigned int *)(v18 + 24);
    if ( (__int64)v19 >= (int)v20 )
      goto LABEL_45;
    if ( v19 >= v20 )
      break;
    v21 = *(_QWORD *)(a1 + 48);
    v22 = *(_QWORD *)(v18 + 8 * v19 + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v22, 0, 0);
    if ( (v17 & 1) != 0 )
    {
      v23 = *v15;
      if ( *v15 == 0 )
        goto LABEL_44;
      if ( v19 >= *(unsigned int *)(v23 + 24) )
        break;
      v24 = *(_QWORD *)(v23 + 8 * v19 + 32);
      if ( v24 == 0 )
        goto LABEL_44;
      v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_useGravity)(v24, 0);
    }
    else
    {
      v17 = 0;
    }
    if ( v21 == 0 )
      goto LABEL_44;
    if ( v19 >= *(unsigned int *)(v21 + 24) )
      break;
    v18 = *v15;
    v25 = v21 + v19++;
    *(_BYTE *)(v25 + 32) = v17 & 1;
    if ( v18 == 0 )
      goto LABEL_44;
  }
  v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v17);
  return GrahamVR_Admin_GrahamVRAdminRig__get_Velocity(v30);
}


// ===== GrahamVR.Admin.GrahamVRAdminRig :: public Vector3 get_Velocity()
// RVA 0x2FA3F40-0x2FA3FFC
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminRig__get_Velocity(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int64 a10,
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int128 a16)
{
  __int64 v17; // x20
  __int64 result; // x0
  __int64 v19; // x0
  __int64 v20; // x1
  float *v21; // x2
  char v22; // w3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7
  float v27; // s0

  if ( (unk_6E34ACB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34ACB = 1;
  }
  v17 = *(_QWORD *)(a1 + 72);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 72) != 0 )
      JUMPOUT(0x637CA90);
    v19 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminHud__Build(
             v19,
             v20,
             v21,
             v22,
             v27,
             v23,
             v24,
             v25,
             v26,
             a9,
             a10,
             a11,
             a12,
             a13,
             a14,
             a15,
             a16);
  }
  else if ( byte_6E343DF[0] == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminRig :: public bool get_Valid()
// RVA 0x2FA8744-0x2FA8804
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminRig__get_Valid(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20

  if ( (unk_6E34ACA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34ACA = 1;
  }
  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 80);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      JUMPOUT(0x62F1388);
    }
  }
  return 0;
}


// ===== GrahamVR.Admin.GrahamVRAdminRig :: public void HoldGravity(int holder, bool hold)
// RVA 0x2FA8804-0x2FA8820
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminRig__HoldGravity(__int64 result, int a2, char a3)
{
  int v3; // w8
  int v4; // w9
  int v5; // w8

  v3 = *(_DWORD *)(result + 56);
  v4 = v3 & ~a2;
  v5 = v3 | a2;
  if ( (a3 & 1) == 0 )
    v5 = v4;
  *(_DWORD *)(result + 56) = v5;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminRig :: public void set_MovementDisabled(bool value)
// RVA 0x2FA8820-0x2FA88F8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminRig__set_MovementDisabled(__int64 result, char a2)
{
  __int64 v3; // x19
  int v4; // w22
  __int64 v5; // x21
  __int64 v6; // x0
  char v7; // w8
  __int64 v8; // x0
  __int64 v9; // x0

  v3 = result;
  v4 = a2 & 1;
  if ( (unk_6E34ACD & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34ACD = 1;
  }
  if ( *(unsigned __int8 *)(v3 + 62) != v4 )
  {
    v5 = *(_QWORD *)(v3 + 64);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0);
    if ( (result & 1) == 0 )
    {
      v6 = *(_QWORD *)(v3 + 64);
      *(_BYTE *)(v3 + 62) = v4;
      if ( (a2 & 1) != 0 )
      {
        if ( v6 != 0 )
        {
          v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(v6, 0);
          v8 = *(_QWORD *)(v3 + 64);
          *(_BYTE *)(v3 + 61) = v7 & 1;
          if ( v8 != 0 )
UnityEngine_Behaviour$$set_enabled:
            JUMPOUT(0x62ECFC4);
        }
      }
      else if ( v6 != 0 )
      {
        goto UnityEngine_Behaviour$$set_enabled;
      }
      v9 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Admin_GrahamVRAdminNet__StopBody(v9);
    }
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminRig :: public void MoveBy(Vector3 delta, bool stop)
// RVA 0x2FA8A54-0x2FA8D20
void __fastcall GrahamVR_Admin_GrahamVRAdminRig__MoveBy(__int64 a1, char a2, float a3, float a4, float a5)
{
  long double v10; // q0
  char v11; // w0
  __int64 v12; // x21
  __int64 v13; // x0
  float *v14; // x8
  __int64 v15; // x22
  long double v16; // q0
  float v17; // s1
  float v18; // s2
  __int64 v19; // x8
  unsigned __int64 v20; // x25
  unsigned __int64 v21; // x9
  __int64 v22; // x22
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  float v26; // s0
  float v27; // s1
  float v28; // s2

  if ( (unk_6E34AD2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E34AD2 = 1;
  }
  *(float *)&v10 = GrahamVR_Admin_GrahamVRAdminRig__Refresh(a1);
  if ( (v11 & 1) == 0 )
    return;
  v12 = *(_QWORD *)(a1 + 88);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(float))unk_2D83AB4)(*(float *)&v10);
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, long double))UnityEngine_Object__op_Equality)(v12, 0, 0, v10);
  if ( (v13 & 1) != 0 )
    return;
  if ( byte_6E343DF[0] == 0 )
  {
    v13 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v14 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  if ( (float)((float)((float)(a5 - v14[2]) * (float)(a5 - v14[2]))
             + (float)((float)((float)(a3 - *v14) * (float)(a3 - *v14))
                     + (float)((float)(a4 - v14[1]) * (float)(a4 - v14[1])))) >= 1.0e-10 )
  {
    v15 = *(_QWORD *)(a1 + 88);
    if ( v15 == 0 )
    {
LABEL_33:
      ((void (*)(void))unk_2D83BE0)();
LABEL_34:
      if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      JUMPOUT(0x6377AE0);
    }
    v16 = ((long double (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(*(_QWORD *)(a1 + 88), 0);
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
      v15,
      0,
      a3 + *(float *)&v16,
      a4 + v17,
      a5 + v18);
    if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v13 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Physics__SyncTransforms)(0);
  }
  v19 = *(_QWORD *)(a1 + 40);
  if ( v19 == 0 )
    goto LABEL_33;
  v20 = 0;
  while ( 1 )
  {
    v21 = *(unsigned int *)(v19 + 24);
    if ( (__int64)v20 >= (int)v21 )
      goto LABEL_34;
    if ( v20 >= v21 )
      break;
    v22 = *(_QWORD *)(v19 + 8 * v20 + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v13 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v22, 0, 0);
    if ( (v13 & 1) == 0 )
    {
      if ( v22 == 0 )
        goto LABEL_33;
      v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v22, 0);
      if ( v23 == 0 )
        goto LABEL_33;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v23, 0);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__set_position)(v22, 0);
      v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v22, 0);
      if ( v24 == 0 )
        goto LABEL_33;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v24, 0);
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__set_rotation)(v22, 0);
      if ( (a2 & 1) != 0 )
      {
        v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v22, 0);
        if ( (v13 & 1) == 0 )
        {
          if ( byte_6E343DF[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343DF[0] = 1;
          }
          ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
            v22,
            0,
            **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
          if ( byte_6E343DF[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343DF[0] = 1;
          }
          v13 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_angularVelocity)(
                  v22,
                  0,
                  **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
                  *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
                  *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
        }
      }
    }
    v19 = *(_QWORD *)(a1 + 40);
    ++v20;
    if ( v19 == 0 )
      goto LABEL_33;
  }
  v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v13);
  GrahamVR_Admin_GrahamVRAdminRig__TeleportHead(v25, v26, v27, v28);
}


// ===== GrahamVR.Admin.GrahamVRAdminRig :: public void TeleportHead(Vector3 position)
// RVA 0x2FA8D20-0x2FA8DBC
void __fastcall GrahamVR_Admin_GrahamVRAdminRig__TeleportHead(__int64 a1, float a2, float a3, float a4)
{
  long double v8; // q0
  char v9; // w0
  __int64 v10; // x0
  float v11; // s1
  float v12; // s2
  __int64 v13; // x0
  float v14; // s11
  float v15; // s12
  float v16; // s13
  float v17; // s0
  float v18; // s1
  __int64 v19; // x0
  float v20; // s2
  float v21; // s0
  float v22; // s1
  float v23; // s2

  *(float *)&v8 = GrahamVR_Admin_GrahamVRAdminRig__Refresh(a1);
  if ( (v9 & 1) != 0 )
  {
    v10 = *(_QWORD *)(a1 + 88);
    if ( v10 != 0
      && (((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Transform__get_position)(v10, 0, *(float *)&v8),
          (v13 = *(_QWORD *)(a1 + 80)) != 0) )
    {
      v14 = *(float *)&v8;
      v15 = v11;
      v16 = v12;
      v17 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
      v19 = a1;
      v21 = v14 + (float)(a2 - v17);
      v22 = v15 + (float)(a3 - v18);
      v23 = v16 + (float)(a4 - v20);
    }
    else
    {
      v19 = ((__int64 (__fastcall *)(long double))unk_2D83BE0)(v8);
    }
    GrahamVR_Admin_GrahamVRAdminRig__TeleportRoot(v19, v21, v22, v23);
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminRig :: public void TeleportRoot(Vector3 position)
// RVA 0x2FA8DBC-0x2FA8EB8
void __fastcall GrahamVR_Admin_GrahamVRAdminRig__TeleportRoot(__int64 a1, float a2, float a3, float a4)
{
  long double v8; // q0
  char v9; // w0
  __int64 v10; // x20
  __int64 v11; // x0
  float v12; // s0
  float v13; // s1
  float v14; // s2
  __int64 v15; // x0
  float v16; // s0
  float v17; // s1
  float v18; // s2

  if ( (unk_6E34AD3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34AD3 = 1;
  }
  *(float *)&v8 = GrahamVR_Admin_GrahamVRAdminRig__Refresh(a1);
  if ( (v9 & 1) != 0 )
  {
    v10 = *(_QWORD *)(a1 + 88);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(float))unk_2D83AB4)(*(float *)&v8);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, long double))UnityEngine_Object__op_Equality)(v10, 0, 0, v8)
        & 1) == 0 )
    {
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_GrahamVRSeat__ReleaseLocal(0, 0);
      v11 = *(_QWORD *)(a1 + 88);
      if ( v11 != 0 )
      {
        v12 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v11, 0);
        GrahamVR_Admin_GrahamVRAdminRig__MoveBy(a1, 1, a2 - v12, a3 - v13, a4 - v14);
      }
      else
      {
        v15 = ((__int64 (*)(void))unk_2D83BE0)();
        GrahamVR_Admin_GrahamVRAdminRig__SetVelocity(v15, v16, v17, v18);
      }
    }
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminRig :: public void SetVelocity(Vector3 velocity)
// RVA 0x2FA8EB8-0x2FA8FA8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminRig__SetVelocity(__int64 result, float a2, float a3, float a4)
{
  __int64 v7; // x19
  __int64 v8; // x8
  unsigned __int64 i; // x22
  unsigned __int64 v10; // x9
  __int64 v11; // x20

  v7 = result;
  if ( (unk_6E34AD4 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34AD4 = 1;
  }
  v8 = *(_QWORD *)(v7 + 40);
  if ( v8 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  for ( i = 0; ; ++i )
  {
    v10 = *(unsigned int *)(v8 + 24);
    if ( (__int64)i >= (int)v10 )
      break;
    if ( i >= v10 )
    {
      ((void (*)(void))unk_2D83BE8)();
      return GrahamVR_Admin_GrahamVRAdminPanel__get_Instance();
    }
    v11 = *(_QWORD *)(v8 + 8 * i + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v11, 0, 0);
    if ( (result & 1) != 0 )
    {
      if ( v11 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v11, 0);
      if ( (result & 1) == 0 )
        result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
                   v11,
                   0,
                   a2,
                   a3,
                   a4);
    }
    v8 = *(_QWORD *)(v7 + 40);
    if ( v8 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminRig :: public void .ctor()
// RVA 0x2FAAE08-0x2FAAF08
void __fastcall GrahamVR_Admin_GrahamVRAdminRig___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34AD8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_bool___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Collider__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rigidbody___TypeInfo);
    unk_6E34AD8 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Collider__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_Collider___ctor__);
  *(_QWORD *)(a1 + 16) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, v2);
  *(_QWORD *)(a1 + 40) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Rigidbody___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  *(_QWORD *)(a1 + 48) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_bool___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  __asm { FMOV            V0.2S, #1.0 }
  *(_BYTE *)(a1 + 61) = 1;
  *(_QWORD *)(a1 + 124) = _D0;
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.Admin.GrahamVRAdminRig :: internal void ResetGravity()
// RVA 0x2FABDFC-0x2FABE0C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminRig__ResetGravity(__int64 a1)
{
  __asm { FMOV            V0.2S, #1.0 }
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 124) = _D0;
  return GrahamVR_Admin_GrahamVRAdminRig__RestoreGravity();
}


// ===== GrahamVR.Admin.GrahamVRAdminRig :: internal bool get_NeedsFixedTick()
// RVA 0x2FAD19C-0x2FAD1D8
bool __fastcall GrahamVR_Admin_GrahamVRAdminRig__get_NeedsFixedTick(__int64 a1)
{
  return *(_DWORD *)(a1 + 56) != 0
      || *(float *)(a1 + 124) != 1.0
      || *(float *)(a1 + 128) != 1.0
      || *(_BYTE *)(a1 + 60) != 0;
}


// ===== GrahamVR.Admin.GrahamVRAdminRig :: internal void FixedTick()
// RVA 0x2FAD1D8-0x2FAD450
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminRig__FixedTick(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  int v4; // w8
  __int64 v5; // x8
  unsigned __int64 v6; // x22
  unsigned __int64 v7; // x9
  __int64 v8; // x23
  __int64 v9; // x20
  __int64 v10; // x8
  __int64 v11; // x0
  __int64 v12; // x10
  float v13; // s8
  __int64 v14; // x8
  unsigned __int64 v15; // x23
  unsigned __int64 v16; // x9
  __int64 v17; // x20
  __int64 v18; // x8
  long double v19; // q0
  float v20; // s1
  float v21; // s2
  __int64 v22; // x0
  __int64 v23; // x1
  __int64 v24; // x2
  __int64 v25; // x3
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7

  if ( (unk_6E34AD6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E34AD6 = 1;
  }
  v2 = *(_QWORD *)(a1 + 72);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) != 0 )
    return result;
  v4 = *(_DWORD *)(a1 + 56);
  if ( v4 == 0 && *(float *)(a1 + 124) == 1.0 && *(float *)(a1 + 128) == 1.0 )
    return GrahamVR_Admin_GrahamVRAdminRig__RestoreGravity(a1);
  if ( *(_BYTE *)(a1 + 60) == 0 )
  {
    v5 = *(_QWORD *)(a1 + 40);
    *(_BYTE *)(a1 + 60) = 1;
    if ( v5 == 0 )
      goto LABEL_48;
    v6 = 0;
    while ( 1 )
    {
      v7 = *(unsigned int *)(v5 + 24);
      if ( (__int64)v6 >= (int)v7 )
        break;
      if ( v6 >= v7 )
        goto LABEL_49;
      v8 = *(_QWORD *)(a1 + 48);
      v9 = *(_QWORD *)(v5 + 8 * v6 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0);
      if ( (result & 1) != 0 )
      {
        v10 = *(_QWORD *)(a1 + 40);
        if ( v10 == 0 )
          goto LABEL_48;
        if ( v6 >= *(unsigned int *)(v10 + 24) )
          goto LABEL_49;
        v11 = *(_QWORD *)(v10 + 8 * v6 + 32);
        if ( v11 == 0 )
          goto LABEL_48;
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_useGravity)(v11, 0);
      }
      else
      {
        result = 0;
      }
      if ( v8 == 0 )
        goto LABEL_48;
      if ( v6 >= *(unsigned int *)(v8 + 24) )
        goto LABEL_49;
      v5 = *(_QWORD *)(a1 + 40);
      v12 = v8 + v6++;
      *(_BYTE *)(v12 + 32) = result & 1;
      if ( v5 == 0 )
        goto LABEL_48;
    }
    v4 = *(_DWORD *)(a1 + 56);
  }
  v13 = 0.0;
  if ( v4 == 0 )
    v13 = *(float *)(a1 + 124) * *(float *)(a1 + 128);
  v14 = *(_QWORD *)(a1 + 40);
  if ( v14 != 0 )
  {
    v15 = 0;
    do
    {
      v16 = *(unsigned int *)(v14 + 24);
      if ( (__int64)v15 >= (int)v16 )
        return result;
      if ( v15 >= v16 )
        goto LABEL_49;
      v17 = *(_QWORD *)(v14 + 8 * v15 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v17, 0, 0);
      if ( (result & 1) == 0 )
      {
        v18 = *(_QWORD *)(a1 + 48);
        if ( v18 == 0 )
          break;
        if ( v15 >= *(unsigned int *)(v18 + 24) )
          goto LABEL_49;
        if ( *(_BYTE *)(v18 + v15 + 32) != 0 )
        {
          if ( v17 == 0 )
            break;
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rigidbody__set_useGravity)(v17, 0, 0);
          if ( v13 != 0.0 )
          {
            result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v17, 0);
            if ( (result & 1) == 0 )
            {
              if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v19 = ((long double (__fastcall *)(_QWORD))UnityEngine_Physics__get_gravity)(0);
              result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, float, float, float))UnityEngine_Rigidbody__AddForce)(
                         v17,
                         5,
                         0,
                         v13 * *(float *)&v19,
                         v13 * v20,
                         v13 * v21);
            }
          }
        }
      }
      v14 = *(_QWORD *)(a1 + 40);
      ++v15;
    }
    while ( v14 != 0 );
  }
LABEL_48:
  result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_49:
  v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
  return GrahamVR_Admin_GrahamVRAdminPanel__LateUpdate(v22, v23, v24, v25, v26, v27, v28, v29);
}


// ===== GrahamVR.Admin.GrahamVRAdminRig :: public Transform Hand(GrahamAdminHand hand)
// RVA 0x2FB0A84-0x2FB0B90
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminRig__Hand(__int64 a1, int a2)
{
  __int64 v4; // x21
  char v5; // w0
  __int64 v6; // x21
  __int64 v7; // x21
  __int64 v8; // x8
  __int64 *v9; // x8
  __int64 v10; // x8
  __int64 v11; // x8
  __int64 v13; // x0
  __int64 v14; // x1

  if ( (unk_6E34ACF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34ACF = 1;
  }
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0);
  v6 = 0;
  if ( (v5 & 1) != 0 )
    return v6;
  v7 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v7, 0, 0) & 1) != 0 )
  {
    v8 = *(_QWORD *)(a1 + 32);
    if ( a2 != 0 )
    {
      if ( v8 == 0 )
        goto LABEL_24;
      v9 = (__int64 *)(v8 + 48);
    }
    else
    {
      if ( v8 == 0 )
        goto LABEL_24;
      v9 = (__int64 *)(v8 + 40);
    }
    v6 = *v9;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0) & 1) != 0 )
      return v6;
  }
  v10 = *(_QWORD *)(a1 + 64);
  if ( a2 != 0 )
  {
    if ( v10 != 0 )
    {
      v11 = v10 + 184;
      return *(_QWORD *)v11;
    }
  }
  else if ( v10 != 0 )
  {
    v11 = v10 + 176;
    return *(_QWORD *)v11;
  }
LABEL_24:
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminRig__HandFollower(v13, v14);
}


// ===== GrahamVR.Admin.GrahamVRAdminRig :: public Transform HandFollower(GrahamAdminHand hand)
// RVA 0x2FB0B90-0x2FB0CF4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminRig__HandFollower(__int64 a1, int a2)
{
  __int64 v4; // x21
  char v5; // w0
  __int64 v6; // x21
  __int64 v7; // x21
  __int64 v8; // x8
  __int64 *v9; // x8
  __int64 v10; // x21
  __int64 v11; // x8
  __int64 *v12; // x8
  __int64 v14; // x0
  char v15; // w1

  if ( (unk_6E34AD0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34AD0 = 1;
  }
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0);
  v6 = 0;
  if ( (v5 & 1) != 0 )
    return v6;
  v7 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v7, 0, 0) & 1) != 0 )
  {
    v8 = *(_QWORD *)(a1 + 32);
    if ( a2 != 0 )
    {
      if ( v8 == 0 )
        goto LABEL_29;
      v9 = (__int64 *)(v8 + 80);
    }
    else
    {
      if ( v8 == 0 )
        goto LABEL_29;
      v9 = (__int64 *)(v8 + 72);
    }
    v10 = *v9;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v10, 0, 0) & 1) != 0 )
    {
      if ( v10 != 0 )
        JUMPOUT(0x62ED7D0);
      goto LABEL_29;
    }
  }
  v11 = *(_QWORD *)(a1 + 64);
  if ( a2 != 0 )
  {
    if ( v11 != 0 )
    {
      v12 = (__int64 *)(v11 + 184);
      goto LABEL_24;
    }
  }
  else if ( v11 != 0 )
  {
    v12 = (__int64 *)(v11 + 176);
LABEL_24:
    v6 = *v12;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0) & 1) == 0 )
      return GrahamVR_Admin_GrahamVRAdminRig__Hand(a1, a2);
    return v6;
  }
LABEL_29:
  v14 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminPanel__BeginDrag(v14, v15);
}


// ===== GrahamVR.Admin.GrahamVRAdminRig :: public GrahamVRContinuousMovementPhysics get_Player()
// RVA 0x2FB23E4-0x2FB23EC
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminRig__get_Player(__int64 a1)
{
  return *(_QWORD *)(a1 + 64);
}


// ===== GrahamVR.Admin.GrahamVRAdminRig :: private void set_Player(GrahamVRContinuousMovementPhysics value)
// RVA 0x2FB23EC-0x2FB23F4
void __fastcall GrahamVR_Admin_GrahamVRAdminRig__set_Player(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 64) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Admin.GrahamVRAdminRig :: public Rigidbody get_Body()
// RVA 0x2FB23F4-0x2FB23FC
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminRig__get_Body(__int64 a1)
{
  return *(_QWORD *)(a1 + 72);
}


// ===== GrahamVR.Admin.GrahamVRAdminRig :: private void set_Body(Rigidbody value)
// RVA 0x2FB23FC-0x2FB2404
void __fastcall GrahamVR_Admin_GrahamVRAdminRig__set_Body(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 72) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Admin.GrahamVRAdminRig :: public Transform get_Head()
// RVA 0x2FB2404-0x2FB240C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminRig__get_Head(__int64 a1)
{
  return *(_QWORD *)(a1 + 80);
}


// ===== GrahamVR.Admin.GrahamVRAdminRig :: private void set_Head(Transform value)
// RVA 0x2FB240C-0x2FB2414
void __fastcall GrahamVR_Admin_GrahamVRAdminRig__set_Head(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 80) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Admin.GrahamVRAdminRig :: public Transform get_Root()
// RVA 0x2FB2414-0x2FB241C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminRig__get_Root(__int64 a1)
{
  return *(_QWORD *)(a1 + 88);
}


// ===== GrahamVR.Admin.GrahamVRAdminRig :: private void set_Root(Transform value)
// RVA 0x2FB241C-0x2FB2424
void __fastcall GrahamVR_Admin_GrahamVRAdminRig__set_Root(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 88) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Admin.GrahamVRAdminRig :: public bool get_GravityChanged()
// RVA 0x2FB2424-0x2FB2454
bool __fastcall GrahamVR_Admin_GrahamVRAdminRig__get_GravityChanged(__int64 a1)
{
  return *(_DWORD *)(a1 + 56) != 0 || *(float *)(a1 + 124) != 1.0 || *(float *)(a1 + 128) != 1.0;
}


// ===== GrahamVR.Admin.GrahamVRAdminRig :: public bool get_Noclip()
// RVA 0x2FB2454-0x2FB245C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminRig__get_Noclip(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 132);
}


// ===== GrahamVR.Admin.GrahamVRAdminRig :: private void set_Noclip(bool value)
// RVA 0x2FB245C-0x2FB2464
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminRig__set_Noclip(__int64 result, char a2)
{
  *(_BYTE *)(result + 132) = a2;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminRig :: public int get_WalkLayers()
// RVA 0x2FB2464-0x2FB24F0
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminRig__get_WalkLayers(__int64 a1)
{
  __int64 v2; // x20
  __int64 v4; // x0

  if ( (unk_6E34ACC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34ACC = 1;
  }
  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) == 0 )
    return 4294967291LL;
  if ( *(_QWORD *)(a1 + 64) != 0 )
    JUMPOUT(0x62F28AC);
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminRig__get_MovementDisabled(v4);
}


// ===== GrahamVR.Admin.GrahamVRAdminRig :: public bool get_MovementDisabled()
// RVA 0x2FB24F0-0x2FB24F8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminRig__get_MovementDisabled(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 62);
}


// ===== GrahamVR.Admin.GrahamVRAdminRig :: private void Capture()
// RVA 0x2FB24F8-0x2FB2544
void __fastcall GrahamVR_Admin_GrahamVRAdminRig__Capture(__int64 a1)
{
  __int64 v1; // x8
  __int128 v2; // q0
  __int64 v4; // x0
  int v5; // s1
  int v6; // s2
  __int64 v7; // x0

  v1 = *(_QWORD *)(a1 + 64);
  if ( v1 != 0
    && (*(_QWORD *)&v2 = *(_QWORD *)(v1 + 32),
        v4 = *(_QWORD *)(a1 + 88),
        DWORD2(v2) = *(_DWORD *)(v1 + 40),
        HIDWORD(v2) = *(_DWORD *)(v1 + 112),
        *(_OWORD *)(a1 + 96) = v2,
        v4 != 0) )
  {
    *(float *)(a1 + 112) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v4, 0);
    *(_DWORD *)(a1 + 116) = v5;
    *(_DWORD *)(a1 + 120) = v6;
  }
  else
  {
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_Admin_GrahamVRAdminRig__GetColliders(v7);
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminRig :: public void GetColliders(List<Collider> list)
// RVA 0x2FB2544-0x2FB26DC
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminRig__GetColliders(__int64 a1, __int64 a2)
{
  int v4; // w2
  int v5; // w8
  __int64 v6; // x21
  __int64 result; // x0
  __int64 v8; // x0
  int v9; // w20
  __int64 v10; // x21
  __int64 v11; // x0
  __int64 v12; // x0

  if ( (unk_6E34AD1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____2);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__RemoveAt__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34AD1 = 1;
  }
  if ( a2 == 0 )
    goto LABEL_19;
  v4 = *(_DWORD *)(a2 + 24);
  v5 = *(_DWORD *)(a2 + 28) + 1;
  *(_DWORD *)(a2 + 24) = 0;
  *(_DWORD *)(a2 + 28) = v5;
  if ( v4 >= 1 )
    ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(a2 + 16), 0);
  v6 = *(_QWORD *)(a1 + 88);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v6, 0, 0);
  if ( (result & 1) != 0 )
    return result;
  v8 = *(_QWORD *)(a1 + 88);
  if ( v8 == 0 )
  {
LABEL_19:
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminRig__TeleportFeet(v12);
  }
  result = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__0)(
             v8,
             0,
             a2,
             M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____2);
  v9 = *(_DWORD *)(a2 + 24);
  if ( v9 - 1 >= 0 )
  {
    do
    {
      v10 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
              a2,
              (unsigned int)--v9,
              M_Method_System_Collections_Generic_List_Collider__get_Item__);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v10, 0, 0) & 1) == 0 )
      {
        v11 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                a2,
                (unsigned int)v9,
                M_Method_System_Collections_Generic_List_Collider__get_Item__);
        if ( v11 == 0 )
          goto LABEL_19;
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_isTrigger)(v11, 0);
        if ( (result & 1) == 0 )
          continue;
      }
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___RemoveAt)(
                 a2,
                 (unsigned int)v9,
                 M_Method_System_Collections_Generic_List_Collider__RemoveAt__);
    }
    while ( v9 > 0 );
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminRig :: public void TeleportFeet(Vector3 ground)
// RVA 0x2FB26DC-0x2FB27FC
void __fastcall GrahamVR_Admin_GrahamVRAdminRig__TeleportFeet(_QWORD *a1, float a2, float a3, float a4)
{
  long double v8; // q0
  char v9; // w0
  __int64 v10; // x0
  __int64 v11; // x0
  float v12; // s11
  float v13; // s1
  __int64 v14; // x0
  float v15; // s12
  float v16; // s2
  __int64 v17; // x0
  float v18; // s13
  float v19; // s0
  float v20; // s5
  float v21; // s8
  float v22; // s1
  float v23; // s9
  float v24; // s2
  float v25; // s10
  __int64 v26; // x0

  *(float *)&v8 = GrahamVR_Admin_GrahamVRAdminRig__Refresh((__int64)a1);
  if ( (v9 & 1) != 0 )
  {
    v10 = a1[10];
    if ( v10 == 0 )
      goto LABEL_10;
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Transform__get_position)(v10, 0, *(float *)&v8);
    v11 = a1[9];
    if ( v11 == 0 )
      goto LABEL_10;
    v12 = *(float *)&v8;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v11, 0);
    v14 = a1[10];
    if ( v14 != 0
      && (v15 = v13,
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v14, 0),
          (v17 = a1[11]) != 0) )
    {
      v18 = v16;
      v19 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v17, 0);
      v20 = a4 - v18;
      v21 = (float)(a2 - v12) + v19;
      v23 = (float)(a3 - v15) + v22;
      v25 = v20 + v24;
      if ( unk_6E343E6 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        unk_6E343E6 = 1;
      }
      GrahamVR_Admin_GrahamVRAdminRig__TeleportRoot(
        (__int64)a1,
        v21 + (float)(*(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL) * 0.03),
        v23 + (float)(*(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL) * 0.03),
        v25 + (float)(*(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL) * 0.03));
    }
    else
    {
LABEL_10:
      v26 = ((__int64 (__fastcall *)(long double))unk_2D83BE0)(v8);
      GrahamVR_Admin_GrahamVRAdminRig__SetNoclip(v26);
    }
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminRig :: public void SetNoclip(bool on)
// RVA 0x2FB27FC-0x2FB2A50
void __fastcall GrahamVR_Admin_GrahamVRAdminRig__SetNoclip(__int64 a1, char a2)
{
  char v4; // w0
  __int64 v5; // x1
  __int64 Colliders; // x0
  __int64 v7; // x8
  int v8; // w20
  char v9; // w8
  unsigned int v10; // w20
  int v11; // w2
  __int64 v12; // x21
  int v13; // w8

  if ( (unk_6E34AD5 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__RemoveAt__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34AD5 = 1;
  }
  if ( (*(_BYTE *)(a1 + 132) != 0) != (a2 & 1) )
  {
    if ( (a2 & 1) != 0 )
    {
      GrahamVR_Admin_GrahamVRAdminRig__Refresh(a1);
      if ( (v4 & 1) == 0 )
        return;
      v5 = *(_QWORD *)(a1 + 16);
      *(_BYTE *)(a1 + 132) = 1;
      Colliders = GrahamVR_Admin_GrahamVRAdminRig__GetColliders(a1, v5);
      v7 = *(_QWORD *)(a1 + 16);
      if ( v7 != 0 )
      {
        v8 = *(_DWORD *)(v7 + 24);
        if ( v8 - 1 < 0 )
        {
LABEL_17:
          if ( byte_6E343DF[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343DF[0] = 1;
          }
          GrahamVR_Admin_GrahamVRAdminRig__SetVelocity(
            a1,
            **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
          return;
        }
        while ( 1 )
        {
          Colliders = *(_QWORD *)(a1 + 16);
          if ( Colliders == 0 )
            break;
          Colliders = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                        Colliders,
                        (unsigned int)--v8,
                        M_Method_System_Collections_Generic_List_Collider__get_Item__);
          if ( Colliders == 0 )
            break;
          v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_enabled)(Colliders, 0);
          Colliders = *(_QWORD *)(a1 + 16);
          if ( (v9 & 1) != 0 )
          {
            if ( Colliders == 0 )
              break;
            Colliders = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                          Colliders,
                          (unsigned int)v8,
                          M_Method_System_Collections_Generic_List_Collider__get_Item__);
            if ( Colliders == 0 )
              break;
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Collider__set_enabled)(Colliders, 0, 0);
          }
          else
          {
            if ( Colliders == 0 )
              break;
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___RemoveAt)(
              Colliders,
              (unsigned int)v8,
              M_Method_System_Collections_Generic_List_Collider__RemoveAt__);
          }
          if ( v8 <= 0 )
            goto LABEL_17;
        }
      }
    }
    else
    {
      Colliders = *(_QWORD *)(a1 + 16);
      *(_BYTE *)(a1 + 132) = 0;
      if ( Colliders != 0 )
      {
        v10 = 0;
        do
        {
          v11 = *(_DWORD *)(Colliders + 24);
          if ( (int)v10 >= v11 )
            goto LABEL_31;
          v12 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                  Colliders,
                  v10,
                  M_Method_System_Collections_Generic_List_Collider__get_Item__);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v12, 0, 0) & 1) != 0 )
          {
            Colliders = *(_QWORD *)(a1 + 16);
            if ( Colliders == 0 )
              break;
            Colliders = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                          Colliders,
                          v10,
                          M_Method_System_Collections_Generic_List_Collider__get_Item__);
            if ( Colliders == 0 )
              break;
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Collider__set_enabled)(Colliders, 1, 0);
          }
          Colliders = *(_QWORD *)(a1 + 16);
          ++v10;
        }
        while ( Colliders != 0 );
      }
    }
    Colliders = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Colliders);
LABEL_31:
    v13 = *(_DWORD *)(Colliders + 28) + 1;
    *(_DWORD *)(Colliders + 24) = 0;
    *(_DWORD *)(Colliders + 28) = v13;
    if ( v11 >= 1 )
      JUMPOUT(0x5218BB8);
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminRig :: public bool IsGravityHeld(int holder)
// RVA 0x2FB2A50-0x2FB2A60
bool __fastcall GrahamVR_Admin_GrahamVRAdminRig__IsGravityHeld(__int64 a1, int a2)
{
  return (*(_DWORD *)(a1 + 56) & a2) != 0;
}


// ===== GrahamVR.Admin.GrahamVRAdminRig :: private void RestoreGravity()
// RVA 0x2FB2A60-0x2FB2B60
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminRig__RestoreGravity(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  unsigned __int64 i; // x22
  unsigned __int64 v4; // x9
  __int64 v5; // x20
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x0

  v1 = result;
  if ( (unk_6E34AD7 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34AD7 = 1;
  }
  if ( *(_BYTE *)(v1 + 60) != 0 )
  {
    v2 = *(_QWORD *)(v1 + 40);
    *(_BYTE *)(v1 + 60) = 0;
    if ( v2 != 0 )
    {
      for ( i = 0; ; ++i )
      {
        v4 = *(unsigned int *)(v2 + 24);
        if ( (__int64)i >= (int)v4 )
          break;
        if ( i >= v4 )
          goto LABEL_21;
        v5 = *(_QWORD *)(v2 + 8 * i + 32);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0);
        if ( (result & 1) != 0 )
        {
          v6 = *(_QWORD *)(v1 + 48);
          if ( v6 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          if ( i >= *(unsigned int *)(v6 + 24) )
            goto LABEL_21;
          if ( *(_BYTE *)(v6 + i + 32) != 0 )
          {
            v7 = *(_QWORD *)(v1 + 40);
            if ( v7 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            if ( i >= *(unsigned int *)(v7 + 24) )
            {
LABEL_21:
              ((void (*)(void))unk_2D83BE8)();
              return GrahamVR_Admin_GrahamAdminTabs___cctor();
            }
            v8 = *(_QWORD *)(v7 + 8 * i + 32);
            if ( v8 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_useGravity)(v8, 1, 0);
          }
        }
        v2 = *(_QWORD *)(v1 + 40);
        if ( v2 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
      }
    }
    else
    {
      return ((__int64 (*)(void))unk_2D83BE0)();
    }
  }
  return result;
}


