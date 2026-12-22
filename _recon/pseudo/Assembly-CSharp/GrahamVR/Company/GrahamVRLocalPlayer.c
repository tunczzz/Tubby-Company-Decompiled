// ===== GrahamVR.Company.GrahamVRLocalPlayer :: public static Rigidbody get_Body()
// RVA 0x302BEF4-0x302BF74
__int64 __fastcall GrahamVR_Company_GrahamVRLocalPlayer__get_Body(__int64 a1)
{
  __int64 Movement; // x19
  char v2; // w8
  __int64 result; // x0
  __int64 v4; // x0

  if ( (unk_6E34DF4 & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34DF4 = 1;
  }
  Movement = GrahamVR_Company_GrahamVRLocalPlayer__get_Movement(a1);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Movement, 0, 0);
  result = 0;
  if ( (v2 & 1) != 0 )
  {
    if ( Movement != 0 )
    {
      return *(_QWORD *)(Movement + 160);
    }
    else
    {
      v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BE0)(0);
      return GrahamVR_Company_GrahamVRPunch__CheckHand(v4);
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRLocalPlayer :: public static void SetVelocity(Vector3 velocity)
// RVA 0x302CCCC-0x302CDC4
__int64 __fastcall GrahamVR_Company_GrahamVRLocalPlayer__SetVelocity(__int64 a1, float a2, float a3, float a4)
{
  __int64 result; // x0
  __int64 v8; // x8
  __int64 v9; // x19
  unsigned __int64 v10; // x21
  __int64 v11; // x20
  __int64 v12; // x0

  if ( (unk_6E34DFD & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34DFD = 1;
  }
  result = GrahamVR_Company_GrahamVRLocalPlayer__get_Bodies(a1);
  if ( result == 0 )
  {
LABEL_16:
    v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return GrahamVR_Company_GrahamVRLocalPlayer__get_Movement(v12);
  }
  v8 = *(_QWORD *)(result + 24);
  v9 = result;
  if ( (int)v8 >= 1 )
  {
    v10 = 0;
    while ( v10 < (unsigned int)v8 )
    {
      v11 = *(_QWORD *)(v9 + 32 + 8 * v10);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v11, 0, 0);
      if ( (result & 1) != 0 )
      {
        if ( v11 == 0 )
          goto LABEL_16;
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v11, 0);
        if ( (result & 1) == 0 )
          result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
                     v11,
                     0,
                     a2,
                     a3,
                     a4);
      }
      LODWORD(v8) = *(_DWORD *)(v9 + 24);
      if ( (__int64)++v10 >= (int)v8 )
        return result;
    }
    result = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_16;
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRLocalPlayer :: public static GrahamVRContinuousMovementPhysics get_Movement()
// RVA 0x302CDC4-0x302CEF8
__int64 GrahamVR_Company_GrahamVRLocalPlayer__get_Movement()
{
  __int64 v0; // x19
  float v1; // s0
  int v2; // w9
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (unk_6E34DF3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRLocalPlayer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindAnyObjectByType_GrahamVRContinuousMovementPhysics___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34DF3 = 1;
  }
  v0 = **(_QWORD **)(M_GrahamVR_Company_GrahamVRLocalPlayer_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v0, 0, 0) & 1) != 0
    && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRLocalPlayer_TypeInfo + 184LL)
                                                                                         + 24LL) )
  {
    v1 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    v2 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
    *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRLocalPlayer_TypeInfo + 184LL) + 24LL) = v1 + 0.5;
    if ( v2 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v3 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Object__FindAnyObjectByType_object_)(M_Method_UnityEngine_Object_FindAnyObjectByType_GrahamVRContinuousMovementPhysics___);
    **(_QWORD **)(M_GrahamVR_Company_GrahamVRLocalPlayer_TypeInfo + 184LL) = v3;
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
      *(_QWORD *)(M_GrahamVR_Company_GrahamVRLocalPlayer_TypeInfo + 184LL),
      v3);
    v4 = *(_QWORD *)(M_GrahamVR_Company_GrahamVRLocalPlayer_TypeInfo + 184LL);
    *(_QWORD *)(v4 + 8) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v4 + 8, 0);
    v5 = *(_QWORD *)(M_GrahamVR_Company_GrahamVRLocalPlayer_TypeInfo + 184LL);
    *(_QWORD *)(v5 + 16) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v5 + 16, 0);
  }
  return **(_QWORD **)(M_GrahamVR_Company_GrahamVRLocalPlayer_TypeInfo + 184LL);
}


// ===== GrahamVR.Company.GrahamVRLocalPlayer :: private static void ResetStatics()
// RVA 0x302D060-0x302D0EC
__int64 GrahamVR_Company_GrahamVRLocalPlayer__ResetStatics()
{
  __int64 v0; // x0
  __int64 v1; // x0
  __int64 result; // x0

  if ( (unk_6E34DF2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRLocalPlayer_TypeInfo);
    unk_6E34DF2 = 1;
  }
  **(_QWORD **)(M_GrahamVR_Company_GrahamVRLocalPlayer_TypeInfo + 184LL) = 0;
  ((void (__fastcall *)(_QWORD, _QWORD))unk_2D838E4)(
    *(_QWORD *)(M_GrahamVR_Company_GrahamVRLocalPlayer_TypeInfo + 184LL),
    0);
  v0 = *(_QWORD *)(M_GrahamVR_Company_GrahamVRLocalPlayer_TypeInfo + 184LL);
  *(_QWORD *)(v0 + 8) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v0 + 8, 0);
  v1 = *(_QWORD *)(M_GrahamVR_Company_GrahamVRLocalPlayer_TypeInfo + 184LL);
  *(_QWORD *)(v1 + 16) = 0;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v1 + 16, 0);
  *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRLocalPlayer_TypeInfo + 184LL) + 24LL) = 0;
  return result;
}


// ===== GrahamVR.Company.GrahamVRLocalPlayer :: public static Transform get_Head()
// RVA 0x302D0EC-0x302D16C
__int64 GrahamVR_Company_GrahamVRLocalPlayer__get_Head()
{
  __int64 Movement; // x19
  char v1; // w8
  __int64 result; // x0
  __int64 v3; // x0

  if ( (unk_6E34DF5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34DF5 = 1;
  }
  Movement = GrahamVR_Company_GrahamVRLocalPlayer__get_Movement();
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Movement, 0, 0);
  result = 0;
  if ( (v1 & 1) != 0 )
  {
    if ( Movement != 0 )
    {
      return *(_QWORD *)(Movement + 168);
    }
    else
    {
      v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BE0)(0);
      return GrahamVR_Company_GrahamVRLocalPlayer__get_Root(v3);
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRLocalPlayer :: public static Transform get_Root()
// RVA 0x302D16C-0x302D244
float __fastcall GrahamVR_Company_GrahamVRLocalPlayer__get_Root(__int64 a1)
{
  __int64 Body; // x20
  float result; // s0
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x0

  if ( (unk_6E34DF6 & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34DF6 = 1;
  }
  Body = GrahamVR_Company_GrahamVRLocalPlayer__get_Body(a1);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(Body, 0, 0) & 1) == 0 )
  {
    if ( Body != 0
      && (v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(Body, 0)) != 0 )
    {
      v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v3, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0 )
        JUMPOUT(0x6301170);
    }
    else
    {
      v5 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Company_GrahamVRLocalPlayer__get_Center(v5);
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRLocalPlayer :: public static Vector3 get_Center()
// RVA 0x302D244-0x302D398
void __fastcall GrahamVR_Company_GrahamVRLocalPlayer__get_Center(__int64 a1)
{
  __int64 Body; // x19
  __int64 Head; // x20
  __int64 v3; // x0

  if ( (unk_6E34DF7 & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34DF7 = 1;
  }
  Body = GrahamVR_Company_GrahamVRLocalPlayer__get_Body(a1);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(Body, 0, 0) & 1) != 0 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
  }
  else
  {
    Head = GrahamVR_Company_GrahamVRLocalPlayer__get_Head();
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Head, 0, 0) & 1) != 0 )
    {
      if ( Body != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(Body, 0);
        if ( Head != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(Head, 0);
          return;
        }
      }
    }
    else if ( Body != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_worldCenterOfMass)(Body, 0);
      return;
    }
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_Company_GrahamVRLocalPlayer__get_Bodies(v3);
  }
}


// ===== GrahamVR.Company.GrahamVRLocalPlayer :: public static Rigidbody[] get_Bodies()
// RVA 0x302D398-0x302D4FC
__int64 __fastcall GrahamVR_Company_GrahamVRLocalPlayer__get_Bodies(__int64 a1)
{
  __int64 Body; // x19
  __int64 v2; // x19
  __int64 v3; // x8
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x9
  __int64 v9; // x20
  __int64 Bodies; // x0
  __int64 v11; // x8
  __int64 v13; // x0

  if ( (unk_6E34DF8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRLocalPlayer_TypeInfo);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34DF8 = 1;
  }
  Body = GrahamVR_Company_GrahamVRLocalPlayer__get_Body(a1);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(Body, 0, 0) & 1) != 0 )
  {
    v2 = M_Method_System_Array_Empty_Rigidbody___;
    v3 = *(_QWORD *)(M_Method_System_Array_Empty_Rigidbody___ + 56LL);
    if ( v3 == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_Rigidbody___);
      v3 = *(_QWORD *)(v2 + 56);
    }
    v4 = *(_QWORD *)(v3 + 16);
    if ( (*(_WORD *)(v4 + 309) & 1) == 0 )
      v4 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v4 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v5 = *(_QWORD *)(*(_QWORD *)(v2 + 56) + 16LL);
    if ( (*(_WORD *)(v5 + 309) & 1) == 0 )
      v5 = ((__int64 (*)(void))unk_2DBCA18)();
    v6 = *(_QWORD *)(v5 + 184);
    return *(_QWORD *)v6;
  }
  v7 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRLocalPlayer_TypeInfo + 184LL) + 16LL);
  if ( v7 == 0 || (v8 = *(_QWORD *)(v7 + 24)) == 0 )
  {
LABEL_21:
    Bodies = GrahamVR_Company_GrahamVRLocalPlayer__FindBodies(Body);
    v11 = *(_QWORD *)(M_GrahamVR_Company_GrahamVRLocalPlayer_TypeInfo + 184LL);
    *(_QWORD *)(v11 + 16) = Bodies;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 16, Bodies);
LABEL_22:
    v6 = *(_QWORD *)(M_GrahamVR_Company_GrahamVRLocalPlayer_TypeInfo + 184LL) + 16LL;
    return *(_QWORD *)v6;
  }
  if ( (_DWORD)v8 != 0 )
  {
    v9 = *(_QWORD *)(v7 + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v9, Body, 0) & 1) == 0 )
      goto LABEL_22;
    goto LABEL_21;
  }
  v13 = ((__int64 (*)(void))unk_2D83BE8)();
  return GrahamVR_Company_GrahamVRLocalPlayer__FindBodies(v13);
}


// ===== GrahamVR.Company.GrahamVRLocalPlayer :: private static Rigidbody[] FindBodies(Rigidbody body)
// RVA 0x302D4FC-0x302D764
__int64 __fastcall GrahamVR_Company_GrahamVRLocalPlayer__FindBodies(__int64 a1)
{
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x10
  __int64 v7; // x0
  __int64 v8; // x20
  __int64 v9; // x0
  long double v10; // q0
  __int64 v11; // x0
  __int64 v12; // x20
  __int64 v13; // x0
  float Root; // s0
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x20
  __int64 v18; // x8
  __int64 v19; // x8
  __int64 v20; // x8
  __int64 v21; // x8
  __int64 v22; // x0

  if ( (unk_6E34DFE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_GrahamVRPhysicsRig___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRLocalPlayer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Rigidbody__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34DFE = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Rigidbody__TypeInfo);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
         v2,
         M_Method_System_Collections_Generic_List_Rigidbody___ctor__);
  if ( v2 != 0 )
  {
    v4 = *(_QWORD *)(v2 + 16);
    v5 = M_Method_System_Collections_Generic_List_Rigidbody__Add__;
    ++*(_DWORD *)(v2 + 28);
    if ( v4 != 0 )
    {
      v6 = *(int *)(v2 + 24);
      if ( (unsigned int)v6 >= *(_DWORD *)(v4 + 24) )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
          v2,
          a1,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 32) + 192LL) + 112LL));
      }
      else
      {
        v7 = v4 + 8 * v6;
        *(_DWORD *)(v2 + 24) = v6 + 1;
        *(_QWORD *)(v7 + 32) = a1;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v7 + 32, a1);
      }
      v8 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRLocalPlayer_TypeInfo + 184LL) + 8LL);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v8, 0, 0);
      if ( (v9 & 1) != 0 )
      {
        *(float *)&v10 = GrahamVR_Company_GrahamVRLocalPlayer__get_Root(v9);
        v12 = v11;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD, float))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo, *(float *)&v10);
        v13 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, long double))UnityEngine_Object__op_Inequality)(
                v12,
                0,
                0,
                v10);
        if ( (v13 & 1) != 0 )
        {
          Root = GrahamVR_Company_GrahamVRLocalPlayer__get_Root(v13);
          if ( v3 == 0 )
            goto LABEL_25;
          v15 = ((__int64 (__fastcall *)(__int64, _QWORD, float))UnityEngine_Component__GetComponentInChildren_object__0)(
                  v3,
                  M_Method_UnityEngine_Component_GetComponentInChildren_GrahamVRPhysicsRig___,
                  Root);
          v16 = *(_QWORD *)(M_GrahamVR_Company_GrahamVRLocalPlayer_TypeInfo + 184LL);
          *(_QWORD *)(v16 + 8) = v15;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 8, v15);
        }
      }
      v17 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRLocalPlayer_TypeInfo + 184LL) + 8LL);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0);
      if ( (v3 & 1) == 0 )
System_Collections_Generic_List_object_$$ToArray:
        JUMPOUT(0x3B0396C);
      v18 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRLocalPlayer_TypeInfo + 184LL) + 8LL);
      if ( v18 != 0 )
      {
        v3 = GrahamVR_Company_GrahamVRLocalPlayer__AddJointBody(v2, *(_QWORD *)(v18 + 64));
        v19 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRLocalPlayer_TypeInfo + 184LL) + 8LL);
        if ( v19 != 0 )
        {
          v3 = GrahamVR_Company_GrahamVRLocalPlayer__AddJointBody(v2, *(_QWORD *)(v19 + 72));
          v20 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRLocalPlayer_TypeInfo + 184LL) + 8LL);
          if ( v20 != 0 )
          {
            v3 = GrahamVR_Company_GrahamVRLocalPlayer__AddJointBody(v2, *(_QWORD *)(v20 + 80));
            v21 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRLocalPlayer_TypeInfo + 184LL) + 8LL);
            if ( v21 != 0 )
            {
              GrahamVR_Company_GrahamVRLocalPlayer__AddJointBody(v2, *(_QWORD *)(v21 + 88));
              goto System_Collections_Generic_List_object_$$ToArray;
            }
          }
        }
      }
    }
  }
LABEL_25:
  v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
  return GrahamVR_Company_GrahamVRLocalPlayer__IsInside(v22);
}


// ===== GrahamVR.Company.GrahamVRLocalPlayer :: public static bool IsInside(Collider zone)
// RVA 0x302D764-0x302D7EC
__int64 __fastcall GrahamVR_Company_GrahamVRLocalPlayer__IsInside(__int64 a1)
{
  __int64 v1; // x19
  __int64 Body; // x20
  __int64 v3; // x0

  v1 = a1;
  if ( (unk_6E34DF9 & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34DF9 = 1;
  }
  Body = GrahamVR_Company_GrahamVRLocalPlayer__get_Body(a1);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Body, 0, 0);
  if ( (v3 & 1) == 0 )
    return 0;
  GrahamVR_Company_GrahamVRLocalPlayer__get_Center(v3);
  return GrahamVR_Company_GrahamVRLocalPlayer__Contains(v1);
}


// ===== GrahamVR.Company.GrahamVRLocalPlayer :: public static bool Contains(Collider zone, Vector3 point)
// RVA 0x302D7EC-0x302D978
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Company_GrahamVRLocalPlayer__Contains(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int128 a16,
        __int64 a17)
{
  __int64 v21; // x10
  float v22; // s0
  float v23; // s1
  float v24; // s2
  __int64 v26; // x0

  if ( (unk_6E34DFA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MeshCollider_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34DFA = 1;
  }
  a16 = 0u;
  a17 = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0) & 1) == 0 )
  {
    if ( a1 == 0 )
    {
      v26 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Company_GrahamVRLocalPlayer__Teleport(v26);
    }
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_enabled)(a1, 0) & 1) != 0 )
    {
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Collider__get_bounds)(&a13, a1, 0);
      a16 = *(_OWORD *)&a13;
      a17 = a15;
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD, float, float, float))UnityEngine_Bounds__Contains)(
              &a16,
              0,
              a2,
              a3,
              a4)
          & 1) != 0 )
      {
        v21 = *(unsigned __int8 *)(M_UnityEngine_MeshCollider_TypeInfo + 304LL);
        if ( *(unsigned __int8 *)(*(_QWORD *)a1 + 304LL) >= (unsigned int)v21
          && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 200LL) + 8 * v21 - 8) == M_UnityEngine_MeshCollider_TypeInfo
          && (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MeshCollider__get_convex)(a1, 0) & 1) == 0 )
        {
          return 1;
        }
        v22 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Collider__ClosestPoint)(
                a1,
                0,
                a2,
                a3,
                a4);
        return (float)((float)((float)(v24 - a4) * (float)(v24 - a4))
                     + (float)((float)((float)(v22 - a2) * (float)(v22 - a2))
                             + (float)((float)(v23 - a3) * (float)(v23 - a3)))) < 0.000001;
      }
    }
  }
  return 0;
}


// ===== GrahamVR.Company.GrahamVRLocalPlayer :: public static void Teleport(Vector3 center)
// RVA 0x302D978-0x302DA90
__int64 __fastcall GrahamVR_Company_GrahamVRLocalPlayer__Teleport(__int64 a1, float a2, float a3, float a4)
{
  long double v7; // q0
  __int64 v8; // x0
  __int64 v9; // x19
  __int64 result; // x0
  __int64 v11; // x0
  float v12; // s0
  float v13; // s11
  float v14; // s1
  float v15; // s12
  float v16; // s2
  float v17; // s13
  float v18; // s0
  float v19; // s1
  float v20; // s2
  __int64 v21; // x0
  float v22; // s0
  float v23; // s1
  float v24; // s2
  float v25; // s3
  float v26; // s4
  float v27; // s5
  float v28; // s6

  if ( (unk_6E34DFB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E34DFB = 1;
  }
  *(float *)&v7 = GrahamVR_Company_GrahamVRLocalPlayer__get_Root(a1);
  v9 = v8;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD, float))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo, *(float *)&v7);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, long double))UnityEngine_Object__op_Equality)(v9, 0, 0, v7);
  if ( (result & 1) == 0 )
  {
    if ( v9 != 0 )
    {
      v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v9, 0);
      v13 = v12;
      v15 = v14;
      v17 = v16;
      GrahamVR_Company_GrahamVRLocalPlayer__get_Center(v11);
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
        v9,
        0,
        v13 + (float)(a2 - v18),
        v15 + (float)(a3 - v19),
        v17 + (float)(a4 - v20));
      if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      JUMPOUT(0x6377AE0);
    }
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRLocalPlayer__TeleportTo(v21, v22, v23, v24, v25, v26, v27, v28);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRLocalPlayer :: public static void TeleportTo(Vector3 feet, Quaternion rotation)
// RVA 0x302DA90-0x302E0AC
__int64 __fastcall GrahamVR_Company_GrahamVRLocalPlayer__TeleportTo(
        float a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 Body; // x21
  __int64 result; // x0
  __int64 Head; // x22
  float v20; // s0
  float v21; // s1
  float v22; // s2
  float *v23; // x8
  float v24; // s8
  float v25; // s9
  float v26; // s12
  float v27; // s0
  float v28; // s1
  float v29; // s11
  float v30; // s1
  float v31; // s13
  float v32; // s2
  float v33; // s14
  float *v34; // x8
  float v35; // s8
  float v36; // s9
  float v37; // s12
  float v38; // s0
  float v39; // s1
  float v40; // s2
  float v41; // s1
  float *v42; // x8
  float v43; // s15
  float v44; // s12
  float v45; // s0
  float v46; // s0
  float v47; // s1
  float v48; // s2
  float v49; // s11
  float v50; // s12
  float v51; // s13
  long double v52; // q0
  float v53; // s1
  float v54; // s2
  __int64 v55; // x0
  __int64 Bodies; // x0
  __int64 v57; // x8
  __int64 v58; // x20
  unsigned __int64 v59; // x24
  __int64 v60; // x21
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 v64; // x1
  float v65; // [xsp+14h] [xbp+14h]
  float v66; // [xsp+18h] [xbp+18h]
  float v67; // [xsp+1Ch] [xbp+1Ch]
  float v68; // [xsp+1Ch] [xbp+1Ch]
  float v69; // [xsp+20h] [xbp+20h]
  float v70; // [xsp+20h] [xbp+20h]
  float v71; // [xsp+24h] [xbp+24h]
  float v72; // [xsp+28h] [xbp+28h]
  float v73; // [xsp+2Ch] [xbp+2Ch]

  if ( (unk_6E34DFC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSeat_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E34DFC = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRSeat_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v14 = GrahamVR_GrahamVRSeat__ReleaseLocal(0, 0);
  GrahamVR_Company_GrahamVRLocalPlayer__get_Root(v14);
  v16 = v15;
  Body = GrahamVR_Company_GrahamVRLocalPlayer__get_Body(v15);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v16, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(Body, 0, 0);
    if ( (result & 1) == 0 )
    {
      Head = GrahamVR_Company_GrahamVRLocalPlayer__get_Head();
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Head, 0, 0) & 1) == 0 )
        goto LABEL_66;
      if ( Head == 0 )
        goto LABEL_61;
      v67 = a2;
      v69 = a3;
      v20 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(Head, 0);
      v72 = v21;
      v73 = v20;
      v71 = v22;
      if ( byte_6E343E6[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343E6[0] = 1;
      }
      v23 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v25 = v23[6];
      v24 = v23[7];
      v26 = v23[8];
      if ( byte_6E346A5[1] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
        byte_6E346A5[1] = 1;
      }
      v27 = (float)(v26 * v26) + (float)((float)(v25 * v25) + (float)(v24 * v24));
      if ( v27 >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
      {
        v28 = (float)(v71 * v26) + (float)((float)(v73 * v25) + (float)(v72 * v24));
        v72 = v72 - (float)((float)(v24 * v28) / v27);
        v73 = v73 - (float)((float)(v25 * v28) / v27);
        v71 = v71 - (float)((float)(v26 * v28) / v27);
      }
      if ( unk_6E343E5 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        unk_6E343E5 = 1;
      }
      v29 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
              0,
              a4,
              a5,
              a6,
              a7,
              *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 72LL),
              *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 76LL),
              *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 80LL));
      v31 = v30;
      v33 = v32;
      if ( byte_6E343E6[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343E6[0] = 1;
      }
      v34 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v36 = v34[6];
      v35 = v34[7];
      v37 = v34[8];
      if ( byte_6E346A5[1] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
        byte_6E346A5[1] = 1;
      }
      v38 = (float)(v37 * v37) + (float)((float)(v36 * v36) + (float)(v35 * v35));
      if ( v38 >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
      {
        v39 = (float)(v33 * v37) + (float)((float)(v29 * v36) + (float)(v31 * v35));
        v29 = v29 - (float)((float)(v36 * v39) / v38);
        v31 = v31 - (float)((float)(v35 * v39) / v38);
        v33 = v33 - (float)((float)(v37 * v39) / v38);
      }
      a2 = v67;
      a3 = v69;
      if ( (float)((float)((float)(v73 * v73) + (float)(v72 * v72)) + (float)(v71 * v71)) > 0.0001
        && (float)((float)((float)(v29 * v29) + (float)(v31 * v31)) + (float)(v33 * v33)) > 0.0001 )
      {
        if ( Body == 0 )
          goto LABEL_61;
        v66 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(Body, 0);
        v68 = v40;
        v70 = v41;
        if ( byte_6E343E6[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343E6[0] = 1;
        }
        v42 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v43 = v42[6];
        v65 = v42[8];
        v44 = v42[7];
        ((void (__fastcall *)(_QWORD, float, float, float, float, float, float))loc_2F7474C)(
          0,
          v73,
          v72,
          v71,
          v29,
          v31,
          v33);
        if ( v16 == 0 )
          goto LABEL_61;
        ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__RotateAround)(
          v16,
          0,
          v66,
          v70,
          v68,
          v43,
          v44,
          v65,
          v45);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v16, 0);
      }
      else
      {
LABEL_66:
        if ( v16 == 0 )
          goto LABEL_61;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v16, 0);
        if ( Body == 0 )
          goto LABEL_61;
      }
      v49 = v46;
      v50 = v47;
      v51 = v48;
      v52 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(Body, 0);
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
        v16,
        0,
        v49 + (float)(a1 - *(float *)&v52),
        v50 + (float)(a2 - v53),
        v51 + (float)(a3 - v54));
      if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v55 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Physics__SyncTransforms)(0);
      Bodies = GrahamVR_Company_GrahamVRLocalPlayer__get_Bodies(v55);
      if ( Bodies != 0 )
      {
        v57 = *(_QWORD *)(Bodies + 24);
        v58 = Bodies;
        if ( (int)v57 < 1 )
        {
LABEL_58:
          if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          JUMPOUT(0x6377AE0);
        }
        v59 = 0;
        while ( v59 < (unsigned int)v57 )
        {
          v60 = *(_QWORD *)(v58 + 32 + 8 * v59);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          Bodies = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v60, 0, 0);
          if ( (Bodies & 1) == 0 )
          {
            if ( v60 == 0 )
              goto LABEL_61;
            v61 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v60, 0);
            if ( v61 == 0 )
              goto LABEL_61;
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v61, 0);
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__set_position)(v60, 0);
            v62 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v60, 0);
            if ( v62 == 0 )
              goto LABEL_61;
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v62, 0);
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__set_rotation)(v60, 0);
            Bodies = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v60, 0);
            if ( (Bodies & 1) == 0 )
            {
              if ( byte_6E343DF[0] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                byte_6E343DF[0] = 1;
              }
              ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
                v60,
                0,
                **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
                *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
                *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
              if ( byte_6E343DF[0] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                byte_6E343DF[0] = 1;
              }
              Bodies = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_angularVelocity)(
                         v60,
                         0,
                         **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
                         *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
                         *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
            }
          }
          LODWORD(v57) = *(_DWORD *)(v58 + 24);
          if ( (__int64)++v59 >= (int)v57 )
            goto LABEL_58;
        }
        goto LABEL_62;
      }
LABEL_61:
      Bodies = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_62:
      v63 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(Bodies);
      return GrahamVR_Company_GrahamVRLocalPlayer__AddJointBody(v63, v64);
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRLocalPlayer :: private static void AddJointBody(List<Rigidbody> list, Joint joint)
// RVA 0x302E0AC-0x302E220
void __fastcall GrahamVR_Company_GrahamVRLocalPlayer__AddJointBody(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x8
  __int64 v6; // x10

  if ( (unk_6E34DFF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34DFF = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0) & 1) == 0 )
  {
    if ( a2 == 0 )
      goto LABEL_17;
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
           a2,
           M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0 )
    {
      if ( a1 != 0 )
      {
        if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Contains)(
                a1,
                v4,
                M_Method_System_Collections_Generic_List_Rigidbody__Contains__)
            & 1) != 0 )
          return;
        v5 = *(_QWORD *)(a1 + 16);
        ++*(_DWORD *)(a1 + 28);
        if ( v5 != 0 )
        {
          v6 = *(int *)(a1 + 24);
          if ( (unsigned int)v6 < *(_DWORD *)(v5 + 24) )
          {
            *(_DWORD *)(a1 + 24) = v6 + 1;
            *(_QWORD *)(v5 + 8 * v6 + 32) = v4;
            JUMPOUT(0x2D838E4);
          }
          JUMPOUT(0x3B01FFC);
        }
      }
LABEL_17:
      ((void (*)(void))unk_2D83BE0)();
      GrahamVR_Company_GrahamVRDestroyDelay__Start();
    }
  }
}


