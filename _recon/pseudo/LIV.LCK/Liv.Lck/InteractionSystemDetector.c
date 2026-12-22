// ===== Liv.Lck.InteractionSystemDetector :: public static IReadOnlyCollection<InteractionSystemDetector.InteractionSystem> GetAvailableInteractionSystems()
// RVA 0x4E263E8-0x4E26444
__int64 Liv_Lck_InteractionSystemDetector__GetAvailableInteractionSystems()
{
  if ( (byte_6E38B37[877] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_InteractionSystemDetector_TypeInfo);
    byte_6E38B37[877] = 1;
  }
  if ( *(_DWORD *)(M_Liv_Lck_InteractionSystemDetector_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Liv_Lck_InteractionSystemDetector__EnsureScanned();
  return *(_QWORD *)(*(_QWORD *)(M_Liv_Lck_InteractionSystemDetector_TypeInfo + 184LL) + 8LL);
}


// ===== Liv.Lck.InteractionSystemDetector :: private static void EnsureScanned()
// RVA 0x4E26444-0x4E265FC
__int64 Liv_Lck_InteractionSystemDetector__EnsureScanned()
{
  __int64 result; // x0
  __int64 v1; // x8
  __int64 v2; // x0
  char v3; // w8
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x9
  __int64 v7; // x10
  __int64 v8; // x11
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v11; // x10
  __int64 v12; // x0

  if ( (byte_6E38B37[878] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_InteractionSystemDetector_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_InteractionSystemDetector_InteractionSystem__Add__);
    byte_6E38B37[878] = 1;
  }
  result = M_Liv_Lck_InteractionSystemDetector_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_InteractionSystemDetector_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Liv_Lck_InteractionSystemDetector_TypeInfo;
  }
  v1 = *(_QWORD *)(result + 184);
  if ( *(_BYTE *)v1 == 0 )
  {
    if ( *(_DWORD *)(result + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v1 = *(_QWORD *)(M_Liv_Lck_InteractionSystemDetector_TypeInfo + 184LL);
    }
    v2 = *(_QWORD *)(v1 + 16);
    *(_BYTE *)v1 = 1;
    v3 = Liv_Lck_InteractionSystemDetector__AnyTypeExists(v2);
    v4 = M_Liv_Lck_InteractionSystemDetector_TypeInfo;
    if ( (v3 & 1) != 0 )
    {
      if ( *(_DWORD *)(M_Liv_Lck_InteractionSystemDetector_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v4 = M_Liv_Lck_InteractionSystemDetector_TypeInfo;
      }
      v5 = *(_QWORD *)(*(_QWORD *)(v4 + 184) + 8LL);
      if ( v5 == 0 )
        goto LABEL_27;
      v6 = *(_QWORD *)(v5 + 16);
      v7 = M_Method_System_Collections_Generic_List_InteractionSystemDetector_InteractionSystem__Add__;
      ++*(_DWORD *)(v5 + 28);
      if ( v6 == 0 )
        goto LABEL_27;
      v8 = *(int *)(v5 + 24);
      if ( (unsigned int)v8 >= *(_DWORD *)(v6 + 24) )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Int32Enum___AddWithResize)(
          v5,
          0,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 32) + 192LL) + 112LL));
        v4 = M_Liv_Lck_InteractionSystemDetector_TypeInfo;
      }
      else
      {
        *(_DWORD *)(v5 + 24) = v8 + 1;
        *(_DWORD *)(v6 + 4 * v8 + 32) = 0;
      }
    }
    if ( *(_DWORD *)(v4 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v4 = M_Liv_Lck_InteractionSystemDetector_TypeInfo;
    }
    result = Liv_Lck_InteractionSystemDetector__AnyTypeExists(*(_QWORD *)(*(_QWORD *)(v4 + 184) + 24LL));
    if ( (result & 1) != 0 )
    {
      v9 = M_Liv_Lck_InteractionSystemDetector_TypeInfo;
      if ( *(_DWORD *)(M_Liv_Lck_InteractionSystemDetector_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v9 = M_Liv_Lck_InteractionSystemDetector_TypeInfo;
      }
      result = *(_QWORD *)(*(_QWORD *)(v9 + 184) + 8LL);
      if ( result != 0 )
      {
        v10 = *(_QWORD *)(result + 16);
        ++*(_DWORD *)(result + 28);
        if ( v10 != 0 )
        {
          v11 = *(int *)(result + 24);
          if ( (unsigned int)v11 >= *(_DWORD *)(v10 + 24) )
            JUMPOUT(0x3AAEC50);
          *(_DWORD *)(result + 24) = v11 + 1;
          *(_DWORD *)(v10 + 4 * v11 + 32) = 1;
          return result;
        }
      }
LABEL_27:
      v12 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_InteractionSystemDetector__AnyTypeExists(v12);
    }
  }
  return result;
}


// ===== Liv.Lck.InteractionSystemDetector :: private static bool AnyTypeExists(string[] typeNames)
// RVA 0x4E265FC-0x4E26694
void Liv_Lck_InteractionSystemDetector__AnyTypeExists()
{
  __int64 v0; // x0

  if ( (byte_6E38B37[879] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Any_string___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_string__bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_InteractionSystemDetector_TypeExists__);
    byte_6E38B37[879] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_string__bool__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Func_object__bool____ctor)(
    v0,
    0,
    M_Method_Liv_Lck_InteractionSystemDetector_TypeExists__,
    0);
  JUMPOUT(0x345DA58);
}


// ===== Liv.Lck.InteractionSystemDetector :: private static bool TypeExists(string fullTypeName)
// RVA 0x4E26694-0x4E26808
__int64 __fastcall Liv_Lck_InteractionSystemDetector__TypeExists(__int64 a1)
{
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v7; // x0
  __int64 v8; // x0

  if ( (byte_6E38B37[880] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Any_Assembly___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_Assembly__bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_InteractionSystemDetector_TypeExists__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Type_GetType___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_InteractionSystemDetector___c__DisplayClass8_0__TypeExists_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_InteractionSystemDetector___c__DisplayClass8_0_TypeInfo);
    byte_6E38B37[880] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_InteractionSystemDetector___c__DisplayClass8_0_TypeInfo);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  if ( v2 != 0 )
  {
    *(_QWORD *)(v2 + 16) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 16, a1);
    v4 = *(_QWORD *)(v2 + 16);
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))unk_2D83E48)(
           v4,
           0,
           M_Method_System_Type_GetType___0,
           M_Method_Liv_Lck_InteractionSystemDetector_TypeExists__);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Type__op_Inequality)(v5, 0, 0) & 1) != 0 )
      return 1;
    v3 = ((__int64 (__fastcall *)(_QWORD))System_AppDomain__get_CurrentDomain)(0);
    if ( v3 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))System_AppDomain__GetAssemblies_0)(v3, 0);
      v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_Assembly__bool__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__bool____ctor)(
        v7,
        v2,
        M_Method_Liv_Lck_InteractionSystemDetector___c__DisplayClass8_0__TypeExists_b__0__,
        0);
      JUMPOUT(0x345DA58);
    }
  }
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
  return Liv_Lck_InteractionSystemDetector___c__DisplayClass8_0___ctor(v8);
}


// ===== InteractionSystemDetector.<> :: public void .ctor()
// RVA 0x4E26808-0x4E26810
void Liv_Lck_InteractionSystemDetector___c__DisplayClass8_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== Liv.Lck.InteractionSystemDetector :: private static bool TypeExistsInAssembly(string fullTypeName, Assembly assembly)
// RVA 0x4E26810-0x4E268F4
__int64 __fastcall Liv_Lck_InteractionSystemDetector__TypeExistsInAssembly(__int64 a1, __int64 a2)
{
  __int64 v2; // x19
  __int64 v4; // x0
  int v5; // w1
  _QWORD **v6; // x19
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0

  if ( a2 != 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 632LL))(
           a2,
           a1,
           0,
           *(_QWORD *)(*(_QWORD *)a2 + 640LL));
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Type__op_Inequality)(v2, 0, 0) & 1) != 0;
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  if ( v5 == 1 )
  {
    v6 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v4);
    v7 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v7, **v6) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v6;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    ((void (*)(void))__cxa_end_catch)();
    return 0;
  }
  v8 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v4);
  v9 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v8);
  return Liv_Lck_InteractionSystemDetector___ctor(v9);
}


// ===== Liv.Lck.InteractionSystemDetector :: public void .ctor()
// RVA 0x4E268F4-0x4E268FC
void Liv_Lck_InteractionSystemDetector___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== Liv.Lck.InteractionSystemDetector :: private static void .cctor()
// RVA 0x4E268FC-0x4E26B54
__int64 Liv_Lck_InteractionSystemDetector___cctor()
{
  __int64 v0; // x19
  __int64 v1; // x0
  __int64 v2; // x0
  __int64 v3; // x19
  __int64 v4; // x0
  __int64 v5; // x19
  __int64 v6; // x0

  if ( (byte_6E38B37[881] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_InteractionSystemDetector_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_InteractionSystemDetector_InteractionSystem___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_InteractionSystemDetector_InteractionSystem__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_UnityEngine_XR_Interaction_Toolkit_XRBaseInteractor);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_UnityEngine_XR_Interaction_Toolkit_XRDirectInteractor);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_UnityEngine_XR_Interaction_Toolkit_XRInteractionManager);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Oculus_Interaction_Interactable);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Oculus_Interaction_Interactor);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Oculus_Interaction_HandGrab_HandGrabInteractable);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Oculus_Interaction_Input_Hand);
    byte_6E38B37[881] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_InteractionSystemDetector_InteractionSystem__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Int32Enum____ctor)(
    v0,
    M_Method_System_Collections_Generic_List_InteractionSystemDetector_InteractionSystem___ctor__);
  v1 = *(_QWORD *)(M_Liv_Lck_InteractionSystemDetector_TypeInfo + 184LL);
  *(_QWORD *)(v1 + 8) = v0;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v1 + 8, v0);
  v2 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 3);
  if ( v2 != 0 )
  {
    v3 = v2;
    if ( *(_DWORD *)(v2 + 24) == 0
      || (*(_QWORD *)(v2 + 32) = StringLiteral_UnityEngine_XR_Interaction_Toolkit_XRInteractionManager,
          ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 32),
          (*(_DWORD *)(v3 + 24) & 0xFFFFFFFE) == 0)
      || (*(_QWORD *)(v3 + 40) = StringLiteral_UnityEngine_XR_Interaction_Toolkit_XRBaseInteractor,
          ((void (__fastcall *)(__int64))unk_2D838E4)(v3 + 40),
          *(_DWORD *)(v3 + 24) <= 2u) )
    {
LABEL_13:
      v2 = ((__int64 (*)(void))unk_2D83BE8)();
      goto LABEL_14;
    }
    *(_QWORD *)(v3 + 48) = StringLiteral_UnityEngine_XR_Interaction_Toolkit_XRDirectInteractor;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v3 + 48);
    v4 = *(_QWORD *)(M_Liv_Lck_InteractionSystemDetector_TypeInfo + 184LL);
    *(_QWORD *)(v4 + 16) = v3;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 16, v3);
    v2 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 4);
    if ( v2 != 0 )
    {
      v5 = v2;
      if ( *(_DWORD *)(v2 + 24) != 0 )
      {
        *(_QWORD *)(v2 + 32) = StringLiteral_Oculus_Interaction_Interactor;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 32);
        if ( (*(_DWORD *)(v5 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v5 + 40) = StringLiteral_Oculus_Interaction_HandGrab_HandGrabInteractable;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v5 + 40);
          if ( *(_DWORD *)(v5 + 24) > 2u )
          {
            *(_QWORD *)(v5 + 48) = StringLiteral_Oculus_Interaction_Interactable;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v5 + 48);
            if ( (*(_DWORD *)(v5 + 24) & 0xFFFFFFFC) != 0 )
            {
              *(_QWORD *)(v5 + 56) = StringLiteral_Oculus_Interaction_Input_Hand;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v5 + 56);
              *(_QWORD *)(*(_QWORD *)(M_Liv_Lck_InteractionSystemDetector_TypeInfo + 184LL) + 24LL) = v5;
              JUMPOUT(0x2D838E4);
            }
          }
        }
      }
      goto LABEL_13;
    }
  }
LABEL_14:
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
  return Liv_Lck_InteractionSystemDetector___c__DisplayClass8_0___TypeExists_b__0(v6);
}


// ===== InteractionSystemDetector.<> :: internal bool <TypeExists>b__0(Assembly assembly)
// RVA 0x4E26B54-0x4E26BBC
__int64 __fastcall Liv_Lck_InteractionSystemDetector___c__DisplayClass8_0___TypeExists_b__0(__int64 a1, __int64 a2)
{
  __int64 v4; // x20

  if ( (byte_6E38B37[882] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_InteractionSystemDetector_TypeInfo);
    byte_6E38B37[882] = 1;
  }
  v4 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(M_Liv_Lck_InteractionSystemDetector_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Liv_Lck_InteractionSystemDetector__TypeExistsInAssembly(v4, a2);
}


