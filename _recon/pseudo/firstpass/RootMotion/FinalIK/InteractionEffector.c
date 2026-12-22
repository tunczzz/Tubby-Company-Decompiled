// ===== RootMotion.FinalIK.InteractionEffector :: public FullBodyBipedEffector get_effectorType()
// RVA 0x2ED8C4C-0x2ED8C54
__int64 __fastcall RootMotion_FinalIK_InteractionEffector__get_effectorType(__int64 a1)
{
  return *(unsigned int *)(a1 + 16);
}


// ===== RootMotion.FinalIK.InteractionEffector :: private void set_effectorType(FullBodyBipedEffector value)
// RVA 0x2ED8C54-0x2ED8C5C
__int64 __fastcall RootMotion_FinalIK_InteractionEffector__set_effectorType(__int64 result, int a2)
{
  *(_DWORD *)(result + 16) = a2;
  return result;
}


// ===== RootMotion.FinalIK.InteractionEffector :: public bool get_isPaused()
// RVA 0x2ED8C5C-0x2ED8C64
__int64 __fastcall RootMotion_FinalIK_InteractionEffector__get_isPaused(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 20);
}


// ===== RootMotion.FinalIK.InteractionEffector :: private void set_isPaused(bool value)
// RVA 0x2ED8C64-0x2ED8C6C
__int64 __fastcall RootMotion_FinalIK_InteractionEffector__set_isPaused(__int64 result, char a2)
{
  *(_BYTE *)(result + 20) = a2;
  return result;
}


// ===== RootMotion.FinalIK.InteractionEffector :: public InteractionObject get_interactionObject()
// RVA 0x2ED8C6C-0x2ED8C74
__int64 __fastcall RootMotion_FinalIK_InteractionEffector__get_interactionObject(__int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== RootMotion.FinalIK.InteractionEffector :: private void set_interactionObject(InteractionObject value)
// RVA 0x2ED8C74-0x2ED8C7C
void __fastcall RootMotion_FinalIK_InteractionEffector__set_interactionObject(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 24) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== RootMotion.FinalIK.InteractionEffector :: public bool get_inInteraction()
// RVA 0x2ED8C7C-0x2ED8CDC
void RootMotion_FinalIK_InteractionEffector__get_inInteraction()
{
  if ( (byte_6E343DF[397] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[397] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62F1388);
}


// ===== RootMotion.FinalIK.InteractionEffector :: public void .ctor(FullBodyBipedEffector effectorType)
// RVA 0x2ED8CDC-0x2ED8DB4
__int64 __fastcall RootMotion_FinalIK_InteractionEffector___ctor(__int64 a1, int a2)
{
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x21
  __int64 result; // x0

  if ( (byte_6E343DF[398] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_bool___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_bool__TypeInfo);
    byte_6E343DF[398] = 1;
  }
  if ( byte_6E343DF[5] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E343DF[5] = 1;
  }
  v4 = M_System_Collections_Generic_List_bool__TypeInfo;
  v5 = M_UnityEngine_Quaternion_TypeInfo;
  *(_OWORD *)(a1 + 228) = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  *(_OWORD *)(a1 + 244) = *(_OWORD *)*(_QWORD *)(v5 + 184);
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v4);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_bool____ctor)(
    v6,
    M_Method_System_Collections_Generic_List_bool___ctor__);
  *(_QWORD *)(a1 + 280) = v6;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 280, v6);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== RootMotion.FinalIK.InteractionEffector :: public void Initiate(InteractionSystem interactionSystem)
// RVA 0x2ED8DB4-0x2ED8E6C
__int64 __fastcall RootMotion_FinalIK_InteractionEffector__Initiate(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 Effector; // x0
  __int64 v7; // x8
  __int64 v8; // x0

  if ( (byte_6E343DF[399] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Poser___);
    byte_6E343DF[399] = 1;
  }
  *(_QWORD *)(a1 + 288) = a2;
  v4 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 288, a2);
  if ( a2 != 0
    && (v5 = *(_QWORD *)(a2 + 200)) != 0
    && (v4 = *(_QWORD *)(v5 + 72)) != 0
    && (Effector = RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector(v4, *(_DWORD *)(a1 + 16)),
        *(_QWORD *)(a1 + 40) = Effector,
        v4 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, Effector),
        (v7 = *(_QWORD *)(a1 + 40)) != 0)
    && (v4 = *(_QWORD *)(v7 + 16)) != 0 )
  {
    *(_QWORD *)(a1 + 32) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                             v4,
                             M_Method_UnityEngine_Component_GetComponent_Poser___);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
    v8 = a1;
  }
  else
  {
    v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
  }
  return RootMotion_FinalIK_InteractionEffector__StoreDefaults(v8);
}


// ===== RootMotion.FinalIK.InteractionEffector :: public void StoreDefaults()
// RVA 0x2ED8E6C-0x2ED9070
__int64 __fastcall RootMotion_FinalIK_InteractionEffector__StoreDefaults(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x0
  __int64 Effector; // x0
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x20
  int v13; // w8
  char v14; // w0
  int v15; // s0
  __int64 v16; // x8
  __int64 v17; // x8
  __int64 v18; // x8
  __int64 v19; // x0
  __int64 Chain_0; // x0
  __int64 v21; // x8
  __int64 v22; // x8
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x8
  __int64 v26; // x8
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x8
  __int64 v30; // x8
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x8
  __int64 v34; // x8
  __int64 v35; // x0
  __int64 v36; // x8
  __int64 v37; // x0

  if ( (byte_6E343DF[400] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[400] = 1;
  }
  v2 = *(_QWORD *)(a1 + 288);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 288);
    if ( v4 == 0 )
      goto LABEL_42;
    v5 = *(_QWORD *)(v4 + 200);
    if ( v5 == 0 )
      goto LABEL_42;
    v6 = *(_QWORD *)(v5 + 72);
    if ( v6 == 0 )
      goto LABEL_42;
    Effector = RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector(v6, *(_DWORD *)(a1 + 16));
    if ( Effector == 0 )
      goto LABEL_42;
    v8 = *(_QWORD *)(a1 + 288);
    *(_DWORD *)(a1 + 64) = *(_DWORD *)(Effector + 32);
    if ( v8 == 0 )
      goto LABEL_42;
    v9 = *(_QWORD *)(v8 + 200);
    if ( v9 == 0 )
      goto LABEL_42;
    v10 = *(_QWORD *)(v9 + 72);
    if ( v10 == 0 )
      goto LABEL_42;
    v11 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector(v10, *(_DWORD *)(a1 + 16));
    if ( v11 == 0 )
      goto LABEL_42;
    v12 = *(_QWORD *)(a1 + 32);
    v13 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
    *(_DWORD *)(a1 + 68) = *(_DWORD *)(v11 + 36);
    if ( v13 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v14 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v12, 0, 0);
    v15 = 0;
    if ( (v14 & 1) != 0 )
    {
      v16 = *(_QWORD *)(a1 + 32);
      if ( v16 == 0 )
        goto LABEL_42;
      v15 = *(_DWORD *)(v16 + 72);
    }
    v17 = *(_QWORD *)(a1 + 288);
    *(_DWORD *)(a1 + 92) = v15;
    if ( v17 != 0 )
    {
      v18 = *(_QWORD *)(v17 + 200);
      if ( v18 != 0 )
      {
        v19 = *(_QWORD *)(v18 + 72);
        if ( v19 != 0 )
        {
          Chain_0 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(v19, *(_DWORD *)(a1 + 16));
          if ( Chain_0 != 0 )
          {
            v21 = *(_QWORD *)(a1 + 288);
            *(_DWORD *)(a1 + 72) = *(_DWORD *)(Chain_0 + 20);
            if ( v21 != 0 )
            {
              v22 = *(_QWORD *)(v21 + 200);
              if ( v22 != 0 )
              {
                v23 = *(_QWORD *)(v22 + 72);
                if ( v23 != 0 )
                {
                  v24 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(v23, *(_DWORD *)(a1 + 16));
                  if ( v24 != 0 )
                  {
                    v25 = *(_QWORD *)(a1 + 288);
                    *(_DWORD *)(a1 + 76) = *(_DWORD *)(v24 + 32);
                    if ( v25 != 0 )
                    {
                      v26 = *(_QWORD *)(v25 + 200);
                      if ( v26 != 0 )
                      {
                        v27 = *(_QWORD *)(v26 + 72);
                        if ( v27 != 0 )
                        {
                          v28 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(v27, *(_DWORD *)(a1 + 16));
                          if ( v28 != 0 )
                          {
                            v29 = *(_QWORD *)(a1 + 288);
                            *(_DWORD *)(a1 + 80) = *(_DWORD *)(v28 + 24);
                            if ( v29 != 0 )
                            {
                              v30 = *(_QWORD *)(v29 + 200);
                              if ( v30 != 0 )
                              {
                                v31 = *(_QWORD *)(v30 + 72);
                                if ( v31 != 0 )
                                {
                                  v32 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(v31, *(_DWORD *)(a1 + 16));
                                  if ( v32 != 0 )
                                  {
                                    v33 = *(_QWORD *)(a1 + 288);
                                    *(_DWORD *)(a1 + 84) = *(_DWORD *)(v32 + 28);
                                    if ( v33 != 0 )
                                    {
                                      v34 = *(_QWORD *)(v33 + 200);
                                      if ( v34 != 0 )
                                      {
                                        v35 = *(_QWORD *)(v34 + 72);
                                        if ( v35 != 0 )
                                        {
                                          result = RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(
                                                     v35,
                                                     *(_DWORD *)(a1 + 16));
                                          if ( result != 0 )
                                          {
                                            v36 = *(_QWORD *)(result + 72);
                                            if ( v36 != 0 )
                                            {
                                              *(_DWORD *)(a1 + 88) = *(_DWORD *)(v36 + 76);
                                              return result;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_42:
    v37 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_InteractionEffector__StorePrevious(v37);
  }
  return result;
}


// ===== RootMotion.FinalIK.InteractionEffector :: public void StorePrevious(InteractionObject interactionObject)
// RVA 0x2ED9070-0x2ED9398
__int64 __fastcall RootMotion_FinalIK_InteractionEffector__StorePrevious(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 result; // x0
  __int64 v6; // x8
  __int64 v7; // x10
  char v8; // w8
  __int64 v9; // x21
  int v10; // w9
  char v11; // w0
  __int64 v12; // x8
  __int64 v13; // x8
  __int64 v14; // x0
  __int64 Effector; // x0
  __int64 v16; // x8
  __int64 v17; // x8
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x20
  int v21; // w8
  char v22; // w0
  int v23; // s0
  __int64 v24; // x8
  __int64 v25; // x8
  __int64 v26; // x8
  __int64 v27; // x0
  __int64 Chain_0; // x0
  __int64 v29; // x8
  __int64 v30; // x8
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x8
  __int64 v34; // x8
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x8
  __int64 v38; // x8
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x8
  __int64 v42; // x8
  __int64 v43; // x0
  __int64 v44; // x8
  int v45; // s0
  __int64 v46; // x0
  __int64 v47; // x1

  if ( (byte_6E343DF[401] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[401] = 1;
  }
  v4 = *(_QWORD *)(a1 + 288);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0);
  if ( (result & 1) == 0 )
  {
    v6 = *(_QWORD *)(a1 + 40);
    if ( v6 == 0 )
      goto LABEL_49;
    v7 = *(_QWORD *)(v6 + 40);
    *(_DWORD *)(a1 + 192) = *(_DWORD *)(v6 + 48);
    *(_QWORD *)(a1 + 184) = v7;
    *(_OWORD *)(a1 + 228) = *(_OWORD *)(v6 + 52);
    if ( a2 == 0 )
      goto LABEL_49;
    *(_BYTE *)(a1 + 148) = RootMotion_FinalIK_InteractionObject__CurveUsed(a2, 0) & 1;
    *(_BYTE *)(a1 + 149) = RootMotion_FinalIK_InteractionObject__CurveUsed(a2, 1) & 1;
    *(_BYTE *)(a1 + 150) = RootMotion_FinalIK_InteractionObject__CurveUsed(a2, 7) & 1;
    *(_BYTE *)(a1 + 151) = RootMotion_FinalIK_InteractionObject__CurveUsed(a2, 5) & 1;
    *(_BYTE *)(a1 + 152) = RootMotion_FinalIK_InteractionObject__CurveUsed(a2, 6) & 1;
    *(_BYTE *)(a1 + 153) = RootMotion_FinalIK_InteractionObject__CurveUsed(a2, 8) & 1;
    *(_BYTE *)(a1 + 154) = RootMotion_FinalIK_InteractionObject__CurveUsed(a2, 9) & 1;
    v8 = RootMotion_FinalIK_InteractionObject__CurveUsed(a2, 11);
    v9 = *(_QWORD *)(a1 + 32);
    v10 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
    *(_BYTE *)(a1 + 155) = v8 & 1;
    if ( v10 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v11 = (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0) & 1) != 0
        ? RootMotion_FinalIK_InteractionObject__CurveUsed(a2, 10)
        : 0;
    v12 = *(_QWORD *)(a1 + 288);
    *(_BYTE *)(a1 + 156) = v11 & 1;
    if ( v12 == 0 )
      goto LABEL_49;
    v13 = *(_QWORD *)(v12 + 200);
    if ( v13 == 0 )
      goto LABEL_49;
    v14 = *(_QWORD *)(v13 + 72);
    if ( v14 == 0 )
      goto LABEL_49;
    Effector = RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector(v14, *(_DWORD *)(a1 + 16));
    if ( Effector == 0 )
      goto LABEL_49;
    v16 = *(_QWORD *)(a1 + 288);
    *(_DWORD *)(a1 + 100) = *(_DWORD *)(Effector + 32);
    if ( v16 == 0 )
      goto LABEL_49;
    v17 = *(_QWORD *)(v16 + 200);
    if ( v17 == 0 )
      goto LABEL_49;
    v18 = *(_QWORD *)(v17 + 72);
    if ( v18 == 0 )
      goto LABEL_49;
    v19 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector(v18, *(_DWORD *)(a1 + 16));
    if ( v19 == 0 )
      goto LABEL_49;
    v20 = *(_QWORD *)(a1 + 32);
    v21 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
    *(_DWORD *)(a1 + 104) = *(_DWORD *)(v19 + 36);
    if ( v21 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0);
    v23 = 0;
    if ( (v22 & 1) != 0 )
    {
      v24 = *(_QWORD *)(a1 + 32);
      if ( v24 == 0 )
        goto LABEL_49;
      v23 = *(_DWORD *)(v24 + 72);
    }
    v25 = *(_QWORD *)(a1 + 288);
    *(_DWORD *)(a1 + 132) = v23;
    if ( v25 != 0 )
    {
      v26 = *(_QWORD *)(v25 + 200);
      if ( v26 != 0 )
      {
        v27 = *(_QWORD *)(v26 + 72);
        if ( v27 != 0 )
        {
          Chain_0 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(v27, *(_DWORD *)(a1 + 16));
          if ( Chain_0 != 0 )
          {
            v29 = *(_QWORD *)(a1 + 288);
            *(_DWORD *)(a1 + 112) = *(_DWORD *)(Chain_0 + 20);
            if ( v29 != 0 )
            {
              v30 = *(_QWORD *)(v29 + 200);
              if ( v30 != 0 )
              {
                v31 = *(_QWORD *)(v30 + 72);
                if ( v31 != 0 )
                {
                  v32 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(v31, *(_DWORD *)(a1 + 16));
                  if ( v32 != 0 )
                  {
                    v33 = *(_QWORD *)(a1 + 288);
                    *(_DWORD *)(a1 + 116) = *(_DWORD *)(v32 + 32);
                    if ( v33 != 0 )
                    {
                      v34 = *(_QWORD *)(v33 + 200);
                      if ( v34 != 0 )
                      {
                        v35 = *(_QWORD *)(v34 + 72);
                        if ( v35 != 0 )
                        {
                          v36 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(v35, *(_DWORD *)(a1 + 16));
                          if ( v36 != 0 )
                          {
                            v37 = *(_QWORD *)(a1 + 288);
                            *(_DWORD *)(a1 + 120) = *(_DWORD *)(v36 + 24);
                            if ( v37 != 0 )
                            {
                              v38 = *(_QWORD *)(v37 + 200);
                              if ( v38 != 0 )
                              {
                                v39 = *(_QWORD *)(v38 + 72);
                                if ( v39 != 0 )
                                {
                                  v40 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(v39, *(_DWORD *)(a1 + 16));
                                  if ( v40 != 0 )
                                  {
                                    v41 = *(_QWORD *)(a1 + 288);
                                    *(_DWORD *)(a1 + 124) = *(_DWORD *)(v40 + 28);
                                    if ( v41 != 0 )
                                    {
                                      v42 = *(_QWORD *)(v41 + 200);
                                      if ( v42 != 0 )
                                      {
                                        v43 = *(_QWORD *)(v42 + 72);
                                        if ( v43 != 0 )
                                        {
                                          result = RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(
                                                     v43,
                                                     *(_DWORD *)(a1 + 16));
                                          if ( result != 0 )
                                          {
                                            v44 = *(_QWORD *)(result + 72);
                                            if ( v44 != 0 )
                                            {
                                              v45 = *(_DWORD *)(v44 + 76);
                                              *(_DWORD *)(a1 + 136) = 0;
                                              *(_BYTE *)(a1 + 297) = 1;
                                              *(_DWORD *)(a1 + 128) = v45;
                                              return result;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_49:
    v46 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_InteractionObject__CurveUsed(v46, v47);
  }
  return result;
}


// ===== RootMotion.FinalIK.InteractionEffector :: public bool Switch(float speed, float deltaTime)
// RVA 0x2ED9454-0x2ED98A8
__int64 __fastcall RootMotion_FinalIK_InteractionEffector__Switch(
        float32x2_t *a1,
        float a2,
        float a3,
        double a4,
        double a5,
        long double a6,
        long double a7,
        long double a8,
        long double a9)
{
  int v9; // w21
  float v10; // s3
  float v11; // s5
  float v12; // s0
  unsigned __int64 v13; // x8
  float v15; // s1
  float v16; // s0
  unsigned __int64 v17; // x8
  __int64 v18; // x8
  __int64 v19; // x0
  __int64 Chain_0; // x0
  unsigned __int64 v21; // x8
  __int64 v22; // x8
  __int64 v23; // x20
  __int64 v24; // x0
  float v25; // s8
  __int64 v26; // x0
  float v27; // s1
  unsigned __int64 v28; // x8
  __int64 v29; // x8
  __int64 v30; // x0
  __int64 v31; // x0
  unsigned __int64 v32; // x8
  __int64 v33; // x8
  __int64 v34; // x20
  __int64 v35; // x0
  float v36; // s8
  __int64 v37; // x0
  float v38; // s1
  unsigned __int64 v39; // x8
  __int64 v40; // x8
  __int64 v41; // x0
  __int64 v42; // x0
  unsigned __int64 v43; // x8
  __int64 v44; // x8
  __int64 v45; // x20
  __int64 v46; // x0
  float v47; // s8
  __int64 v48; // x0
  float v49; // s1
  unsigned __int64 v50; // x8
  __int64 v51; // x8
  __int64 v52; // x0
  __int64 v53; // x0
  unsigned __int64 v54; // x8
  __int64 v55; // x8
  __int64 v56; // x20
  __int64 v57; // x0
  float v58; // s8
  __int64 v59; // x0
  float v60; // s1
  unsigned __int64 v61; // x8
  __int64 v62; // x8
  __int64 v63; // x0
  __int64 v64; // x0
  unsigned __int64 v65; // x8
  __int64 v66; // x8
  __int64 v67; // x8
  __int64 v68; // x20
  float v69; // s8
  __int64 v70; // x0
  __int64 v71; // x8
  float v72; // s1
  float32x2_t *v73; // x8
  float v74; // s1
  float v75; // s3
  unsigned __int64 v76; // d0
  float v77; // s1
  unsigned __int64 v78; // x20
  float v79; // s0
  float v80; // s16
  int v81; // s1
  int v82; // s2
  int v83; // s3
  __int64 v85; // x0

  v9 = a1[37].n64_u8[1];
  if ( a1[37].n64_u8[1] == 0 )
    return v9 != 0;
  v10 = a1[17].n64_f32[0];
  v11 = a2 * a3;
  v12 = -(float)(a2 * a3);
  v13 = a1[5].n64_u64[0];
  v15 = vabds_f32(1.0, v10);
  if ( (float)(1.0 - v10) >= 0.0 )
    v12 = v11;
  v16 = v10 + v12;
  if ( v15 <= v11 )
    v16 = 1.0;
  a1[17].n64_f32[0] = v16;
  if ( v13 != 0 )
  {
    if ( *(_BYTE *)(v13 + 80) != 0 )
    {
      if ( a1[18].n64_u8[7] != 0 )
      {
        v17 = a1[36].n64_u64[0];
        if ( v17 == 0 )
          goto LABEL_97;
        v18 = *(_QWORD *)(v17 + 200);
        if ( v18 == 0 )
          goto LABEL_97;
        v19 = *(_QWORD *)(v18 + 72);
        if ( v19 == 0 )
          goto LABEL_97;
        Chain_0 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(v19, a1[2].n64_i32[0]);
        v21 = a1[36].n64_u64[0];
        if ( v21 == 0 )
          goto LABEL_97;
        v22 = *(_QWORD *)(v21 + 200);
        if ( v22 == 0 )
          goto LABEL_97;
        v23 = Chain_0;
        v24 = *(_QWORD *)(v22 + 72);
        if ( v24 == 0 )
          goto LABEL_97;
        v25 = a1[14].n64_f32[0];
        v26 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(v24, a1[2].n64_i32[0]);
        if ( v26 == 0 || v23 == 0 )
          goto LABEL_97;
        v27 = 1.0;
        v16 = a1[17].n64_f32[0];
        if ( v16 <= 1.0 )
          v27 = a1[17].n64_f32[0];
        if ( v16 < 0.0 )
          v27 = 0.0;
        *(float *)(v23 + 20) = v25 + (float)((float)(*(float *)(v26 + 20) - v25) * v27);
      }
      if ( a1[19].n64_u8[0] != 0 )
      {
        v28 = a1[36].n64_u64[0];
        if ( v28 == 0 )
          goto LABEL_97;
        v29 = *(_QWORD *)(v28 + 200);
        if ( v29 == 0 )
          goto LABEL_97;
        v30 = *(_QWORD *)(v29 + 72);
        if ( v30 == 0 )
          goto LABEL_97;
        v31 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(v30, a1[2].n64_i32[0]);
        v32 = a1[36].n64_u64[0];
        if ( v32 == 0 )
          goto LABEL_97;
        v33 = *(_QWORD *)(v32 + 200);
        if ( v33 == 0 )
          goto LABEL_97;
        v34 = v31;
        v35 = *(_QWORD *)(v33 + 72);
        if ( v35 == 0 )
          goto LABEL_97;
        v36 = a1[14].n64_f32[1];
        v37 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(v35, a1[2].n64_i32[0]);
        if ( v37 == 0 || v34 == 0 )
          goto LABEL_97;
        v38 = 1.0;
        v16 = a1[17].n64_f32[0];
        if ( v16 <= 1.0 )
          v38 = a1[17].n64_f32[0];
        if ( v16 < 0.0 )
          v38 = 0.0;
        *(float *)(v34 + 32) = v36 + (float)((float)(*(float *)(v37 + 32) - v36) * v38);
      }
      if ( a1[19].n64_u8[1] != 0 )
      {
        v39 = a1[36].n64_u64[0];
        if ( v39 == 0 )
          goto LABEL_97;
        v40 = *(_QWORD *)(v39 + 200);
        if ( v40 == 0 )
          goto LABEL_97;
        v41 = *(_QWORD *)(v40 + 72);
        if ( v41 == 0 )
          goto LABEL_97;
        v42 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(v41, a1[2].n64_i32[0]);
        v43 = a1[36].n64_u64[0];
        if ( v43 == 0 )
          goto LABEL_97;
        v44 = *(_QWORD *)(v43 + 200);
        if ( v44 == 0 )
          goto LABEL_97;
        v45 = v42;
        v46 = *(_QWORD *)(v44 + 72);
        if ( v46 == 0 )
          goto LABEL_97;
        v47 = a1[15].n64_f32[0];
        v48 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(v46, a1[2].n64_i32[0]);
        if ( v48 == 0 || v45 == 0 )
          goto LABEL_97;
        v49 = 1.0;
        v16 = a1[17].n64_f32[0];
        if ( v16 <= 1.0 )
          v49 = a1[17].n64_f32[0];
        if ( v16 < 0.0 )
          v49 = 0.0;
        *(float *)(v45 + 24) = v47 + (float)((float)(*(float *)(v48 + 24) - v47) * v49);
      }
      if ( a1[19].n64_u8[2] != 0 )
      {
        v50 = a1[36].n64_u64[0];
        if ( v50 == 0 )
          goto LABEL_97;
        v51 = *(_QWORD *)(v50 + 200);
        if ( v51 == 0 )
          goto LABEL_97;
        v52 = *(_QWORD *)(v51 + 72);
        if ( v52 == 0 )
          goto LABEL_97;
        v53 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(v52, a1[2].n64_i32[0]);
        v54 = a1[36].n64_u64[0];
        if ( v54 == 0 )
          goto LABEL_97;
        v55 = *(_QWORD *)(v54 + 200);
        if ( v55 == 0 )
          goto LABEL_97;
        v56 = v53;
        v57 = *(_QWORD *)(v55 + 72);
        if ( v57 == 0 )
          goto LABEL_97;
        v58 = a1[15].n64_f32[1];
        v59 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(v57, a1[2].n64_i32[0]);
        if ( v59 == 0 || v56 == 0 )
          goto LABEL_97;
        v60 = 1.0;
        v16 = a1[17].n64_f32[0];
        if ( v16 <= 1.0 )
          v60 = a1[17].n64_f32[0];
        if ( v16 < 0.0 )
          v60 = 0.0;
        *(float *)(v56 + 28) = v58 + (float)((float)(*(float *)(v59 + 28) - v58) * v60);
      }
      if ( a1[19].n64_u8[3] != 0 )
      {
        v61 = a1[36].n64_u64[0];
        if ( v61 == 0 )
          goto LABEL_97;
        v62 = *(_QWORD *)(v61 + 200);
        if ( v62 == 0 )
          goto LABEL_97;
        v63 = *(_QWORD *)(v62 + 72);
        if ( v63 == 0 )
          goto LABEL_97;
        v64 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(v63, a1[2].n64_i32[0]);
        if ( v64 == 0 )
          goto LABEL_97;
        v65 = a1[36].n64_u64[0];
        if ( v65 == 0 )
          goto LABEL_97;
        v66 = *(_QWORD *)(v65 + 200);
        if ( v66 == 0 )
          goto LABEL_97;
        v67 = *(_QWORD *)(v66 + 72);
        if ( v67 == 0 )
          goto LABEL_97;
        v68 = *(_QWORD *)(v64 + 72);
        v69 = a1[16].n64_f32[0];
        v70 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(v67, a1[2].n64_i32[0]);
        if ( v70 == 0 )
          goto LABEL_97;
        v71 = *(_QWORD *)(v70 + 72);
        if ( v71 == 0 || v68 == 0 )
          goto LABEL_97;
        v72 = 1.0;
        v16 = a1[17].n64_f32[0];
        if ( v16 <= 1.0 )
          v72 = a1[17].n64_f32[0];
        if ( v16 < 0.0 )
          v72 = 0.0;
        *(float *)(v68 + 76) = v69 + (float)((float)(*(float *)(v71 + 76) - v69) * v72);
      }
    }
    if ( a1[18].n64_u8[4] != 0 )
    {
      v73 = (float32x2_t *)a1[5].n64_u64[0];
      if ( v73 == nullptr )
        goto LABEL_97;
      v74 = 1.0;
      if ( v16 <= 1.0 )
        v74 = v16;
      if ( v16 < 0.0 )
        v74 = 0.0;
      v75 = v73[6].n64_f32[0];
      v73[4].n64_f32[0] = a1[12].n64_f32[1] + (float)((float)(v73[4].n64_f32[0] - a1[12].n64_f32[1]) * v74);
      v76 = vadd_f32(a1[23], vmul_n_f32(vsub_f32(v73[5], a1[23]), v74)).n64_u64[0];
      v77 = a1[24].n64_f32[0] + (float)(v74 * (float)(v75 - a1[24].n64_f32[0]));
      v73[5].n64_u64[0] = v76;
      v73[6].n64_f32[0] = v77;
    }
    if ( a1[18].n64_u8[5] == 0 )
    {
LABEL_94:
      if ( a1[17].n64_f32[0] >= 1.0 )
      {
        a1[18].n64_u16[2] = 0;
        a1[37].n64_u8[1] = 0;
        *(unsigned __int32 *)((char *)&a1[18].n64_u32[1] + 3) = 0;
        *(unsigned __int16 *)((char *)&a1[19].n64_u16[1] + 1) = 0;
      }
      return v9 != 0;
    }
    v78 = a1[5].n64_u64[0];
    if ( v78 != 0 )
    {
      v79 = 1.0;
      v80 = a1[17].n64_f32[0];
      LODWORD(a6) = *(_DWORD *)(v78 + 52);
      LODWORD(a7) = *(_DWORD *)(v78 + 56);
      LODWORD(a8) = *(_DWORD *)(v78 + 60);
      LODWORD(a9) = *(_DWORD *)(v78 + 64);
      if ( v80 <= 1.0 )
        v79 = a1[17].n64_f32[0];
      if ( v80 < 0.0 )
        v79 = 0.0;
      *(float *)(v78 + 36) = a1[13].n64_f32[0] + (float)((float)(*(float *)(v78 + 36) - a1[13].n64_f32[0]) * v79);
      *(float *)(v78 + 52) = ((float (__fastcall *)(_QWORD, float, float, float, float, long double, long double, long double, long double))UnityEngine_Quaternion__Lerp)(
                               0,
                               a1[28].n64_f32[1],
                               a1[29].n64_f32[0],
                               a1[29].n64_f32[1],
                               a1[30].n64_f32[0],
                               a6,
                               a7,
                               a8,
                               a9);
      *(_DWORD *)(v78 + 56) = v81;
      *(_DWORD *)(v78 + 60) = v82;
      *(_DWORD *)(v78 + 64) = v83;
      goto LABEL_94;
    }
  }
LABEL_97:
  v85 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_InteractionEffector__ResetToDefaults(v85);
}


// ===== RootMotion.FinalIK.InteractionEffector :: public bool ResetToDefaults(float speed, float deltaTime)
// RVA 0x2ED98A8-0x2ED9CA8
__int64 __fastcall RootMotion_FinalIK_InteractionEffector__ResetToDefaults(__int64 a1, float a2, float a3)
{
  char v6; // w0
  __int64 result; // x0
  float v8; // s0
  float v9; // s1
  __int64 v10; // x8
  float v11; // s2
  float v12; // s4
  float v13; // s1
  __int64 v14; // x8
  __int64 v15; // x8
  __int64 v16; // x0
  __int64 Chain_0; // x0
  __int64 v18; // x8
  __int64 v19; // x8
  __int64 v20; // x20
  __int64 v21; // x0
  float v22; // s8
  __int64 v23; // x0
  float v24; // s1
  __int64 v25; // x8
  __int64 v26; // x8
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x8
  __int64 v30; // x8
  __int64 v31; // x20
  __int64 v32; // x0
  float v33; // s8
  __int64 v34; // x0
  float v35; // s1
  __int64 v36; // x8
  __int64 v37; // x8
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x8
  __int64 v41; // x8
  __int64 v42; // x20
  __int64 v43; // x0
  float v44; // s8
  __int64 v45; // x0
  float v46; // s1
  __int64 v47; // x8
  __int64 v48; // x8
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x8
  __int64 v52; // x8
  __int64 v53; // x20
  __int64 v54; // x0
  float v55; // s8
  __int64 v56; // x0
  float v57; // s1
  __int64 v58; // x8
  __int64 v59; // x8
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x8
  __int64 v63; // x8
  __int64 v64; // x8
  __int64 v65; // x20
  float v66; // s8
  __int64 v67; // x0
  __int64 v68; // x8
  float v69; // s1
  __int64 v70; // x8
  float v71; // s1
  __int64 v72; // x8
  float v73; // s1
  __int64 v74; // x0

  RootMotion_FinalIK_InteractionEffector__get_inInteraction();
  if ( (v6 & 1) != 0 || *(_BYTE *)(a1 + 20) != 0 || *(_BYTE *)(a1 + 158) != 0 )
    return 0;
  v8 = 0.0;
  v9 = *(float *)(a1 + 96);
  v10 = *(_QWORD *)(a1 + 40);
  if ( (float)(0.0 - v9) >= 0.0 )
    v11 = a2 * a3;
  else
    v11 = -(float)(a2 * a3);
  v12 = vabds_f32(0.0, v9);
  v13 = v9 + v11;
  if ( v12 > (float)(a2 * a3) )
    v8 = v13;
  *(float *)(a1 + 96) = v8;
  if ( v10 == 0 )
    goto LABEL_101;
  if ( *(_BYTE *)(v10 + 80) != 0 )
  {
    if ( *(_BYTE *)(a1 + 142) != 0 )
    {
      v14 = *(_QWORD *)(a1 + 288);
      if ( v14 == 0 )
        goto LABEL_101;
      v15 = *(_QWORD *)(v14 + 200);
      if ( v15 == 0 )
        goto LABEL_101;
      v16 = *(_QWORD *)(v15 + 72);
      if ( v16 == 0 )
        goto LABEL_101;
      Chain_0 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(v16, *(_DWORD *)(a1 + 16));
      v18 = *(_QWORD *)(a1 + 288);
      if ( v18 == 0 )
        goto LABEL_101;
      v19 = *(_QWORD *)(v18 + 200);
      if ( v19 == 0 )
        goto LABEL_101;
      v20 = Chain_0;
      v21 = *(_QWORD *)(v19 + 72);
      if ( v21 == 0 )
        goto LABEL_101;
      v22 = *(float *)(a1 + 72);
      v23 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(v21, *(_DWORD *)(a1 + 16));
      if ( v23 == 0 || v20 == 0 )
        goto LABEL_101;
      v24 = 1.0;
      v8 = *(float *)(a1 + 96);
      if ( v8 <= 1.0 )
        v24 = *(float *)(a1 + 96);
      if ( v8 < 0.0 )
        v24 = 0.0;
      *(float *)(v20 + 20) = v22 + (float)((float)(*(float *)(v23 + 20) - v22) * v24);
    }
    if ( *(_BYTE *)(a1 + 143) != 0 )
    {
      v25 = *(_QWORD *)(a1 + 288);
      if ( v25 == 0 )
        goto LABEL_101;
      v26 = *(_QWORD *)(v25 + 200);
      if ( v26 == 0 )
        goto LABEL_101;
      v27 = *(_QWORD *)(v26 + 72);
      if ( v27 == 0 )
        goto LABEL_101;
      v28 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(v27, *(_DWORD *)(a1 + 16));
      v29 = *(_QWORD *)(a1 + 288);
      if ( v29 == 0 )
        goto LABEL_101;
      v30 = *(_QWORD *)(v29 + 200);
      if ( v30 == 0 )
        goto LABEL_101;
      v31 = v28;
      v32 = *(_QWORD *)(v30 + 72);
      if ( v32 == 0 )
        goto LABEL_101;
      v33 = *(float *)(a1 + 76);
      v34 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(v32, *(_DWORD *)(a1 + 16));
      if ( v34 == 0 || v31 == 0 )
        goto LABEL_101;
      v35 = 1.0;
      v8 = *(float *)(a1 + 96);
      if ( v8 <= 1.0 )
        v35 = *(float *)(a1 + 96);
      if ( v8 < 0.0 )
        v35 = 0.0;
      *(float *)(v31 + 32) = v33 + (float)((float)(*(float *)(v34 + 32) - v33) * v35);
    }
    if ( *(_BYTE *)(a1 + 144) != 0 )
    {
      v36 = *(_QWORD *)(a1 + 288);
      if ( v36 == 0 )
        goto LABEL_101;
      v37 = *(_QWORD *)(v36 + 200);
      if ( v37 == 0 )
        goto LABEL_101;
      v38 = *(_QWORD *)(v37 + 72);
      if ( v38 == 0 )
        goto LABEL_101;
      v39 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(v38, *(_DWORD *)(a1 + 16));
      v40 = *(_QWORD *)(a1 + 288);
      if ( v40 == 0 )
        goto LABEL_101;
      v41 = *(_QWORD *)(v40 + 200);
      if ( v41 == 0 )
        goto LABEL_101;
      v42 = v39;
      v43 = *(_QWORD *)(v41 + 72);
      if ( v43 == 0 )
        goto LABEL_101;
      v44 = *(float *)(a1 + 80);
      v45 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(v43, *(_DWORD *)(a1 + 16));
      if ( v45 == 0 || v42 == 0 )
        goto LABEL_101;
      v46 = 1.0;
      v8 = *(float *)(a1 + 96);
      if ( v8 <= 1.0 )
        v46 = *(float *)(a1 + 96);
      if ( v8 < 0.0 )
        v46 = 0.0;
      *(float *)(v42 + 24) = v44 + (float)((float)(*(float *)(v45 + 24) - v44) * v46);
    }
    if ( *(_BYTE *)(a1 + 145) != 0 )
    {
      v47 = *(_QWORD *)(a1 + 288);
      if ( v47 == 0 )
        goto LABEL_101;
      v48 = *(_QWORD *)(v47 + 200);
      if ( v48 == 0 )
        goto LABEL_101;
      v49 = *(_QWORD *)(v48 + 72);
      if ( v49 == 0 )
        goto LABEL_101;
      v50 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(v49, *(_DWORD *)(a1 + 16));
      v51 = *(_QWORD *)(a1 + 288);
      if ( v51 == 0 )
        goto LABEL_101;
      v52 = *(_QWORD *)(v51 + 200);
      if ( v52 == 0 )
        goto LABEL_101;
      v53 = v50;
      v54 = *(_QWORD *)(v52 + 72);
      if ( v54 == 0 )
        goto LABEL_101;
      v55 = *(float *)(a1 + 84);
      v56 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(v54, *(_DWORD *)(a1 + 16));
      if ( v56 == 0 || v53 == 0 )
        goto LABEL_101;
      v57 = 1.0;
      v8 = *(float *)(a1 + 96);
      if ( v8 <= 1.0 )
        v57 = *(float *)(a1 + 96);
      if ( v8 < 0.0 )
        v57 = 0.0;
      *(float *)(v53 + 28) = v55 + (float)((float)(*(float *)(v56 + 28) - v55) * v57);
    }
    if ( *(_BYTE *)(a1 + 146) != 0 )
    {
      v58 = *(_QWORD *)(a1 + 288);
      if ( v58 == 0 )
        goto LABEL_101;
      v59 = *(_QWORD *)(v58 + 200);
      if ( v59 == 0 )
        goto LABEL_101;
      v60 = *(_QWORD *)(v59 + 72);
      if ( v60 == 0 )
        goto LABEL_101;
      v61 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(v60, *(_DWORD *)(a1 + 16));
      if ( v61 == 0 )
        goto LABEL_101;
      v62 = *(_QWORD *)(a1 + 288);
      if ( v62 == 0 )
        goto LABEL_101;
      v63 = *(_QWORD *)(v62 + 200);
      if ( v63 == 0 )
        goto LABEL_101;
      v64 = *(_QWORD *)(v63 + 72);
      if ( v64 == 0 )
        goto LABEL_101;
      v65 = *(_QWORD *)(v61 + 72);
      v66 = *(float *)(a1 + 88);
      v67 = RootMotion_FinalIK_IKSolverFullBodyBiped__GetChain_0(v64, *(_DWORD *)(a1 + 16));
      if ( v67 == 0 )
        goto LABEL_101;
      v68 = *(_QWORD *)(v67 + 72);
      if ( v68 == 0 || v65 == 0 )
        goto LABEL_101;
      v69 = 1.0;
      v8 = *(float *)(a1 + 96);
      if ( v8 <= 1.0 )
        v69 = *(float *)(a1 + 96);
      if ( v8 < 0.0 )
        v69 = 0.0;
      *(float *)(v65 + 76) = v66 + (float)((float)(*(float *)(v68 + 76) - v66) * v69);
    }
  }
  if ( *(_BYTE *)(a1 + 140) != 0 )
  {
    v70 = *(_QWORD *)(a1 + 40);
    if ( v70 == 0 )
      goto LABEL_101;
    v71 = 1.0;
    if ( v8 <= 1.0 )
      v71 = v8;
    if ( v8 < 0.0 )
      v71 = 0.0;
    *(float *)(v70 + 32) = *(float *)(a1 + 64) + (float)((float)(*(float *)(v70 + 32) - *(float *)(a1 + 64)) * v71);
  }
  if ( *(_BYTE *)(a1 + 141) != 0 )
  {
    v72 = *(_QWORD *)(a1 + 40);
    if ( v72 != 0 )
    {
      v73 = 1.0;
      if ( v8 <= 1.0 )
        v73 = v8;
      if ( v8 < 0.0 )
        v73 = 0.0;
      *(float *)(v72 + 36) = *(float *)(a1 + 68) + (float)((float)(*(float *)(v72 + 36) - *(float *)(a1 + 68)) * v73);
      goto LABEL_99;
    }
LABEL_101:
    v74 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_InteractionEffector__Pause(v74);
  }
LABEL_99:
  result = 1;
  if ( v8 <= 0.0 )
  {
    *(_QWORD *)(a1 + 140) = 0;
    *(_BYTE *)(a1 + 158) = 1;
  }
  return result;
}


// ===== RootMotion.FinalIK.InteractionEffector :: public bool Pause()
// RVA 0x2ED9CA8-0x2ED9DC4
__int64 __fastcall RootMotion_FinalIK_InteractionEffector__Pause(__int64 a1)
{
  char v2; // w0
  char v3; // w19
  float *v4; // x8
  __int64 v5; // x0
  float v6; // s0
  __int64 v7; // x0
  int v8; // s1
  int v9; // s2
  int32x4_t v10; // q0
  unsigned __int32 v11; // s1
  unsigned __int32 v12; // s2
  float v13; // s3
  __int64 v14; // x8
  int32x4_t v15; // q4
  int8x16_t v16; // q6
  __int64 v17; // x8
  float32x4_t v18; // q7
  float32x4_t v19; // q3
  float32x4_t v20; // q5
  float32x4_t v21; // q16
  float32x4_t v22; // q2
  int8x16_t v23; // q0
  float32x4_t v24; // q1
  int8x16_t v25; // q4
  float32x4_t v26; // q2
  __int64 v27; // x8
  __int64 v29; // x0

  RootMotion_FinalIK_InteractionEffector__get_inInteraction();
  v3 = v2;
  if ( (v2 & 1) == 0 )
    return v3 & 1;
  v4 = *(float **)(a1 + 40);
  *(_BYTE *)(a1 + 20) = 1;
  if ( v4 != nullptr )
  {
    v5 = *(_QWORD *)(a1 + 272);
    if ( v5 != 0 )
    {
      v6 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__InverseTransformPoint)(
             v5,
             0,
             v4[10],
             v4[11],
             v4[12]);
      v7 = *(_QWORD *)(a1 + 272);
      *(float *)(a1 + 172) = v6;
      *(_DWORD *)(a1 + 176) = v8;
      *(_DWORD *)(a1 + 180) = v9;
      if ( v7 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v7, 0);
        ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
        v14 = *(_QWORD *)(a1 + 40);
        if ( v14 != 0 )
        {
          v15 = v10;
          v16 = *(int8x16_t *)(v14 + 52);
          v17 = *(_QWORD *)(a1 + 288);
          v18 = v16;
          v19 = vmulq_n_f32(v16, v13);
          v15.n128_u32[1] = v11;
          v18.n128_u32[3] = v16.n128_u32[1];
          v15.n128_u32[2] = v12;
          v20 = vzip1q_s32(v15, v15);
          v21 = vuzp1q_s32(v15, v15);
          v15.n128_u32[3] = v10.n128_u32[0];
          v20.n128_u32[0] = v12;
          v21.n128_u32[0] = v11;
          v22 = vextq_s8(vdupq_laneq_s32(v16, 3), v16, 4u);
          v16.n128_u32[3] = v16.n128_u32[2];
          v23 = vmulq_f32(v20, v18);
          v24 = vmulq_f32(v15, v22);
          v25 = vmulq_f32(v21, v16);
          v26 = vaddq_f32(vaddq_f32(v19, v24), vuzp2q_s32(vextq_s8(v23, v23, 4u), v23));
          v26.n128_u32[3] = vsubq_f32(vsubq_f32(v19, v24), v23).n128_u32[3];
          *(float32x4_t *)(a1 + 212) = vsubq_f32(v26, vzip2q_s32(vzip1q_s32(v25, vextq_s8(v25, v25, 0xCu)), v25));
          if ( v17 != 0 )
          {
            v27 = *(_QWORD *)(v17 + 112);
            if ( v27 != 0 )
              (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v27 + 24))(
                *(_QWORD *)(v27 + 64),
                *(unsigned int *)(a1 + 16),
                *(_QWORD *)(a1 + 24),
                *(_QWORD *)(v27 + 40));
            return v3 & 1;
          }
        }
      }
    }
  }
  v29 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_InteractionEffector__Resume(v29);
}


// ===== RootMotion.FinalIK.InteractionEffector :: public bool Resume()
// RVA 0x2ED9DC4-0x2ED9E1C
__int64 __fastcall RootMotion_FinalIK_InteractionEffector__Resume(__int64 a1)
{
  char v2; // w0
  char v3; // w19
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v7; // x0

  RootMotion_FinalIK_InteractionEffector__get_inInteraction();
  v3 = v2;
  if ( (v2 & 1) == 0 )
    return v3 & 1;
  v4 = *(_QWORD *)(a1 + 288);
  *(_BYTE *)(a1 + 20) = 0;
  if ( v4 != 0 )
  {
    v5 = *(_QWORD *)(v4 + 128);
    if ( v5 != 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v5 + 24))(
        *(_QWORD *)(v5 + 64),
        *(unsigned int *)(a1 + 16),
        *(_QWORD *)(a1 + 24),
        *(_QWORD *)(v5 + 40));
    return v3 & 1;
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_InteractionEffector__Start(v7);
}


// ===== RootMotion.FinalIK.InteractionEffector :: public bool Start(InteractionObject interactionObject, string tag, float fadeInTime, bool interrupt)
// RVA 0x2ED9E1C-0x2ED9F30
__int64 __fastcall RootMotion_FinalIK_InteractionEffector__Start(__int64 a1, __int64 a2, __int64 a3, char a4, float a5)
{
  char v10; // w0
  __int64 Target_0; // x0
  __int64 v13; // x22
  char v14; // w0
  __int64 v15; // x2
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x1
  __int64 v19; // x2

  if ( (byte_6E343DF[402] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_InteractionTarget___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[402] = 1;
  }
  RootMotion_FinalIK_InteractionEffector__get_inInteraction();
  if ( (v10 & 1) != 0 && (a4 & 1) == 0 )
    return 0;
  if ( a2 != 0 )
  {
    Target_0 = RootMotion_FinalIK_InteractionObject__GetTarget_0(a2, *(unsigned int *)(a1 + 16), a3);
    *(_QWORD *)(a1 + 272) = Target_0;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 272, Target_0);
    v13 = *(_QWORD *)(a1 + 272);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v14 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0);
    v15 = 0;
    if ( (v14 & 1) == 0 )
      return RootMotion_FinalIK_InteractionEffector__Start_0(a1, a2, v15, a4 & 1, a5);
    v16 = *(_QWORD *)(a1 + 272);
    if ( v16 != 0 )
    {
      v15 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Component__GetComponent_object_)(
              v16,
              M_Method_UnityEngine_Component_GetComponent_InteractionTarget___,
              0);
      return RootMotion_FinalIK_InteractionEffector__Start_0(a1, a2, v15, a4 & 1, a5);
    }
  }
  v17 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_InteractionObject__GetTarget_0(v17, v18, v19);
}


// ===== RootMotion.FinalIK.InteractionEffector :: public bool Start(InteractionObject interactionObject, InteractionTarget interactionTarget, float fadeInTime, bool interrupt)
// RVA 0x2EDA058-0x2EDA570
__int64 __fastcall RootMotion_FinalIK_InteractionEffector__Start_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        float a5)
{
  _QWORD *v6; // x23
  __int64 v11; // x0
  __int64 v12; // x22
  int v13; // s1
  int v14; // s2
  __int64 v15; // x22
  int v16; // s1
  int v17; // s2
  int v18; // s3
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x8
  __int64 v22; // x9
  __int64 v23; // x8
  int v24; // w10
  int v25; // w24
  __int64 v26; // x9
  __int64 v27; // x11
  char v28; // w8
  __int64 v29; // x22
  int v30; // w9
  char v31; // w0
  __int64 v32; // x8
  __int64 v33; // x22
  __int64 v34; // x8
  __int64 v35; // x22
  __int64 v36; // x8
  long double v37; // q0
  __int64 v38; // x22
  __int64 v39; // x8
  __int64 v40; // x2
  __int64 v41; // x1
  __int64 v43; // x8
  float v44; // s0
  int v45; // w8
  int v46; // w9
  __int64 v47; // x8
  int v48; // s1
  __int64 v49; // x0
  __int64 v50; // x8

  v6 = (_QWORD *)&unk_6E34000;
  if ( (byte_6E343DF[403] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_bool__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_bool__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[403] = 1;
  }
  RootMotion_FinalIK_InteractionEffector__get_inInteraction();
  if ( (v11 & 1) != 0 )
  {
    if ( (a4 & 1) == 0 )
      return 0;
    *(_BYTE *)(a1 + 158) = 0;
    RootMotion_FinalIK_InteractionEffector__StorePrevious(a1, a2);
  }
  else
  {
    v12 = *(_QWORD *)(a1 + 40);
    if ( v12 == 0 )
      goto LABEL_30;
    v11 = *(_QWORD *)(v12 + 16);
    if ( v11 == 0 )
      goto LABEL_30;
    *(float *)(v12 + 40) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v11, 0);
    *(_DWORD *)(v12 + 44) = v13;
    *(_DWORD *)(v12 + 48) = v14;
    v15 = *(_QWORD *)(a1 + 40);
    if ( v15 == 0 )
      goto LABEL_30;
    v11 = *(_QWORD *)(v15 + 16);
    if ( v11 == 0 )
      goto LABEL_30;
    *(float *)(v15 + 52) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v11, 0);
    *(_DWORD *)(v15 + 56) = v16;
    *(_DWORD *)(v15 + 60) = v17;
    *(_DWORD *)(v15 + 64) = v18;
  }
  v6 = &M_UnityEngine_Object_TypeInfo;
  *(_QWORD *)(a1 + 264) = a3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 264, a3);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a3, 0, 0) & 1) != 0 )
  {
    v11 = a3;
    if ( a3 == 0 )
      goto LABEL_30;
  }
  else
  {
    v11 = a2;
    if ( a2 == 0 )
      goto LABEL_30;
  }
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v11, 0);
  *(_QWORD *)(a1 + 272) = v19;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 272, v19);
  *(_QWORD *)(a1 + 24) = a2;
  v11 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, a2);
  v20 = *(_QWORD *)(a1 + 288);
  if ( v20 == 0 )
    goto LABEL_30;
  v21 = *(_QWORD *)(v20 + 104);
  if ( v21 != 0 )
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(v21 + 24))(
            *(_QWORD *)(v21 + 64),
            *(unsigned int *)(a1 + 16),
            a2,
            *(_QWORD *)(v21 + 40));
  if ( a2 == 0 )
    goto LABEL_30;
  *(_QWORD *)(a2 + 88) = *(_QWORD *)(a1 + 288);
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(a2 + 88);
  v22 = *(_QWORD *)(a1 + 280);
  if ( v22 == 0 )
    goto LABEL_30;
  v23 = *(_QWORD *)(a2 + 72);
  v24 = *(_DWORD *)(v22 + 28) + 1;
  *(_DWORD *)(v22 + 24) = 0;
  *(_DWORD *)(v22 + 28) = v24;
  if ( v23 == 0 )
    goto LABEL_30;
  v25 = -1;
  while ( 1 )
  {
    if ( ++v25 >= *(_DWORD *)(v23 + 24) )
      goto LABEL_31;
    v11 = *(_QWORD *)(a1 + 280);
    if ( v11 == 0 )
      break;
    v26 = *(_QWORD *)(v11 + 16);
    ++*(_DWORD *)(v11 + 28);
    if ( v26 == 0 )
      break;
    v27 = *(int *)(v11 + 24);
    if ( (unsigned int)v27 >= *(_DWORD *)(v26 + 24) )
    {
      v11 = ((__int64 (*)(void))System_Collections_Generic_List_bool___AddWithResize)();
      v23 = *(_QWORD *)(a2 + 72);
      if ( v23 == 0 )
        goto LABEL_30;
    }
    else
    {
      *(_DWORD *)(v11 + 24) = v27 + 1;
      *(_BYTE *)(v26 + v27 + 32) = 0;
    }
  }
  do
  {
LABEL_30:
    while ( 1 )
    {
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v11);
LABEL_31:
      *(_BYTE *)(a1 + 140) = RootMotion_FinalIK_InteractionObject__CurveUsed(a2, 0) & 1;
      *(_BYTE *)(a1 + 141) = RootMotion_FinalIK_InteractionObject__CurveUsed(a2, 1) & 1;
      *(_BYTE *)(a1 + 142) = RootMotion_FinalIK_InteractionObject__CurveUsed(a2, 5) & 1;
      *(_BYTE *)(a1 + 143) = RootMotion_FinalIK_InteractionObject__CurveUsed(a2, 6) & 1;
      *(_BYTE *)(a1 + 144) = RootMotion_FinalIK_InteractionObject__CurveUsed(a2, 8) & 1;
      *(_BYTE *)(a1 + 145) = RootMotion_FinalIK_InteractionObject__CurveUsed(a2, 9) & 1;
      v28 = RootMotion_FinalIK_InteractionObject__CurveUsed(a2, 11);
      v29 = *(_QWORD *)(a1 + 32);
      v30 = *(_DWORD *)(*v6 + 228LL);
      *(_BYTE *)(a1 + 146) = v28 & 1;
      if ( v30 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v29, 0, 0) & 1) != 0 )
        v31 = RootMotion_FinalIK_InteractionObject__CurveUsed(a2, 10);
      else
        v31 = 0;
      v32 = *v6;
      v33 = *(_QWORD *)(a1 + 32);
      *(_BYTE *)(a1 + 147) = v31 & 1;
      if ( *(_DWORD *)(v32 + 228) == 0 )
        ((void (__fastcall *)(__int64))unk_2D83AB4)(v32);
      v11 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v33, 0, 0);
      if ( (v11 & 1) == 0 || *(_BYTE *)(a1 + 147) == 0 )
        break;
      v34 = *(_QWORD *)(a1 + 32);
      if ( v34 != 0 )
      {
        v35 = *(_QWORD *)(v34 + 64);
        if ( *(_DWORD *)(*v6 + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v11 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v35, 0, 0);
        if ( (v11 & 1) == 0 )
          goto LABEL_46;
        v36 = *(_QWORD *)(a1 + 32);
        if ( v36 != 0 )
        {
          *(_DWORD *)(v36 + 72) = 0;
LABEL_46:
          if ( *(_DWORD *)(*v6 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v11 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a3, 0, 0);
          if ( (v11 & 1) != 0 )
          {
            if ( a3 != 0 )
            {
              if ( *(_BYTE *)(a3 + 93) != 0 )
              {
                v11 = *(_QWORD *)(a1 + 272);
                if ( v11 != 0 )
                {
                  v38 = *(_QWORD *)(a1 + 32);
                  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v11, 0);
                  v39 = *(_QWORD *)(a1 + 288);
                  if ( v39 != 0 && v38 != 0 )
                  {
                    v40 = *(_QWORD *)(a3 + 96);
                    LODWORD(v37) = *(_DWORD *)(v39 + 48);
                    v41 = v11;
                    v11 = v38;
LABEL_59:
                    RootMotion_FinalIK_Poser__SetPoseRoot(v11, v41, v40, v37);
                    goto LABEL_60;
                  }
                }
              }
              else
              {
LABEL_60:
                v11 = *(_QWORD *)(a1 + 32);
                if ( v11 != 0 )
                {
                  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 424LL))(
                    v11,
                    *(_QWORD *)(*(_QWORD *)v11 + 432LL));
                  break;
                }
              }
            }
          }
          else
          {
            v43 = *(_QWORD *)(a1 + 288);
            if ( v43 != 0 )
            {
              v11 = *(_QWORD *)(a1 + 32);
              if ( v11 != 0 )
              {
                LODWORD(v37) = *(_DWORD *)(v43 + 48);
                v41 = 0;
                v40 = 0;
                goto LABEL_59;
              }
            }
          }
        }
      }
    }
    if ( *(_BYTE *)(a1 + 158) != 0 )
      RootMotion_FinalIK_InteractionEffector__StoreDefaults(a1);
    *(_DWORD *)(a1 + 48) = 0;
    *(_DWORD *)(a1 + 56) = 0;
    v44 = 1.0 / a5;
    *(_BYTE *)(a1 + 20) = 0;
    *(_BYTE *)(a1 + 157) = 0;
    if ( a5 <= 0.0 )
      v44 = 1000.0;
    v45 = byte_6E343DF[0];
    *(_DWORD *)(a1 + 52) = *(_DWORD *)(a2 + 80);
    *(float *)(a1 + 60) = v44;
    if ( v45 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    a2 = 115556352;
    v46 = byte_6E343DF[5];
    v47 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v48 = *(_DWORD *)(v47 + 8);
    *(_QWORD *)(a1 + 160) = *(_QWORD *)v47;
    *(_DWORD *)(a1 + 168) = v48;
    if ( v46 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
      byte_6E343DF[5] = 1;
    }
    v49 = *v6;
    *(_OWORD *)(a1 + 196) = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
    if ( *(_DWORD *)(v49 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v11 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a3, 0, 0);
    if ( (v11 & 1) == 0 )
      goto LABEL_76;
    v50 = *(_QWORD *)(a1 + 40);
  }
  while ( v50 == 0 || a3 == 0 );
  RootMotion_FinalIK_InteractionTarget__RotateTo(a3, *(_QWORD *)(v50 + 16));
LABEL_76:
  *(_BYTE *)(a1 + 296) = 1;
  return 1;
}


// ===== RootMotion.FinalIK.InteractionEffector :: public void Update(Transform root, float speed, float deltaTime)
// RVA 0x2EDADBC-0x2EDB4A8
__int64 __fastcall RootMotion_FinalIK_InteractionEffector__Update(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  float v8; // s0
  float v9; // s1
  float v10; // s8
  float v11; // s9
  __int64 result; // x0
  __int64 v15; // x21
  __int64 v16; // x2
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x0
  _DWORD *v25; // x20
  int v26; // s0
  int v27; // s1
  int v28; // s2
  __int64 v29; // x0
  __int64 v30; // x20
  int32x4_t v31; // q0
  int8x16_t v32; // q1
  unsigned __int32 v33; // s2
  unsigned __int32 v34; // s3
  int32x4_t v35; // q7
  int8x16_t v36; // q4
  float32x4_t v37; // q17
  int8x16_t v38; // q2
  int32x2_t v39; // d7
  int8x16_t v40; // q5
  int32x4_t v41; // q16
  float32x4_t v42; // q19
  float32x4_t v43; // q20
  int32x4_t v44; // q4
  float32x4_t v45; // q3
  float32x4_t v46; // q4
  float32x4_t v47; // q1
  float32x4_t v48; // q3
  float32x4_t v49; // q4
  float32x4_t v50; // q6
  float32x4_t v51; // q1
  float32x4_t v52; // q3
  __int64 v53; // x8
  __int64 v54; // x8
  __int64 v55; // x0
  __int64 v56; // x3
  __int64 v57; // x2
  __int64 v58; // x4
  __int64 v59; // x1
  float v60; // s10
  __int64 v61; // x21
  char v62; // w0
  float v63; // s0
  float v64; // s1
  __int64 v65; // x8
  float v66; // s2
  float v67; // s3
  float v68; // s2
  float v69; // s1
  float v70; // s1
  __int64 v71; // x0
  __int64 v72; // x0
  float v73; // s0
  float v74; // s1
  float v75; // s2
  __int64 v76; // x0
  float v77; // s10
  float v78; // s9
  float v79; // s8
  __int64 v80; // x0
  __int64 v81; // x0
  __int64 v82; // x21
  __int64 v83; // x0
  float v84; // s0
  float v85; // s1
  float v86; // s2
  float v87; // s3
  float v88; // s4
  __int64 v89; // x21
  __int64 v90; // x0
  int v91; // s1
  __int64 v92; // x5
  __int64 v93; // x6
  __int64 v94; // x7
  int v95; // s2
  int v96; // s3
  __int64 v97; // x8
  __int64 v98; // x8
  __int64 v99; // x0
  __int64 v100; // x3
  __int64 v101; // x4
  __int64 v102; // x5
  __int64 v103; // x6
  __int64 v104; // x7
  __int64 v105; // x0
  float v106; // s0
  float v107; // s8
  __int64 v108; // x20
  __int64 v109; // x1
  __int64 v110; // x2
  __int64 v111; // x3
  __int64 v112; // x4
  __int64 v113; // x5
  __int64 v114; // x6
  __int64 v115; // x7
  __int64 v116; // x8
  float v117; // s0
  float v118; // s1
  __int64 v119; // x0
  __int64 v120; // x20
  __int64 v121; // x0
  __int64 v122; // x0
  __int64 v123; // x8
  __int64 v124; // [xsp+28h] [xbp+28h] BYREF
  __int64 v125; // [xsp+30h] [xbp+30h]
  int v126; // [xsp+38h] [xbp+38h]
  __int64 v127; // [xsp+78h] [xbp+78h] BYREF

  v10 = v9;
  v11 = v8;
  if ( (byte_6E343DF[404] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *, __int64, __int64, __int64, __int64, __int64, __int64, __int64))unk_2D83938)(
      &M_RootMotion_FinalIK_FullBodyBipedEffector_TypeInfo,
      a2,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__has_a_curve_multipler_for_Poser_Weight__but_the_bone_of_eff);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__has_no_HandPoser_GenericPoser_attached_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_InteractionObject_);
    byte_6E343DF[404] = 1;
  }
  BYTE4(v127) = 0;
  LOBYTE(v127) = 0;
  RootMotion_FinalIK_InteractionEffector__get_inInteraction();
  if ( (result & 1) != 0 )
  {
    v15 = *(_QWORD *)(a1 + 264);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v15, 0, 0) & 1) != 0 )
    {
      v22 = *(_QWORD *)(a1 + 264);
      if ( v22 == 0 )
        goto LABEL_84;
      if ( *(_BYTE *)(v22 + 92) == 0 )
      {
        v23 = *(_QWORD *)(a1 + 40);
        if ( v23 == 0 )
          goto LABEL_84;
        RootMotion_FinalIK_InteractionTarget__RotateTo(v22, *(_QWORD *)(v23 + 16), v16, v17, v18, v19, v20, v21);
      }
    }
    if ( *(_BYTE *)(a1 + 20) != 0 )
    {
      if ( *(_BYTE *)(a1 + 157) != 0 )
      {
LABEL_18:
        v53 = *(_QWORD *)(a1 + 288);
        if ( v53 != 0 )
        {
          v54 = *(_QWORD *)(v53 + 200);
          if ( v54 != 0 )
          {
            v55 = *(_QWORD *)(a1 + 24);
            if ( v55 != 0 )
            {
              v56 = *(_QWORD *)(a1 + 264);
              v57 = *(unsigned int *)(a1 + 16);
              v58 = 1;
              v59 = *(_QWORD *)(v54 + 72);
              return RootMotion_FinalIK_InteractionObject__Apply(v55, v59, v57, v56, v58, v19, v20, v21);
            }
          }
        }
        goto LABEL_84;
      }
      v24 = *(_QWORD *)(a1 + 272);
      if ( v24 != 0 )
      {
        v25 = *(_DWORD **)(a1 + 40);
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformPoint)(
          v24,
          0,
          *(float *)(a1 + 172),
          *(float *)(a1 + 176),
          *(float *)(a1 + 180));
        if ( v25 != nullptr )
        {
          v25[10] = v26;
          v25[11] = v27;
          v25[12] = v28;
          v29 = *(_QWORD *)(a1 + 272);
          if ( v29 != 0 )
          {
            v30 = *(_QWORD *)(a1 + 40);
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v29, 0);
            if ( v30 != 0 )
            {
              v36 = v32;
              v35.n128_u32[0] = *(_DWORD *)(a1 + 224);
              v37.n128_u32[0] = *(_DWORD *)(a1 + 212);
              v36.n128_u32[1] = v33;
              v37.n128_u32[1] = v35.n128_u32[0];
              v38 = v36;
              v38.n128_u32[2] = v31.n128_u32[0];
              v31.n128_u64[0] = *(_QWORD *)(a1 + 216);
              v39.n64_u64[0] = vzip1q_s32(v35, v31).n128_u64[0];
              v37.n128_u64[1] = __PAIR64__(v37.n128_u32[0], v31.n128_u32[1]);
              v40 = vrev64q_s32(v38);
              v41 = vuzp2q_s32(v31, vzip1q_s32(v31, v31));
              v42 = vdupq_lane_s32(v39, 0);
              v40.n128_u32[0] = v34;
              v42.n128_u32[1] = v39.n64_u32[1];
              v43 = v41;
              v44 = vextq_s8(v40, v36, 8u);
              v40.n128_u32[2] = v34;
              v43.n128_u32[1] = v37.n128_u32[0];
              v45 = vtrn2q_s32(v44, vdupq_lane_s32((int32x2_t)v40.n128_u64[0], 0));
              v46 = v38;
              v43.n128_u32[3] = v41.n128_u32[2];
              v46.n128_u32[3] = v32.n128_u32[0];
              v47 = vmulq_f32(v40, v37);
              v40.n128_u64[0] = v31.n128_u64[0];
              v48 = vmulq_f32(v45, v42);
              v40.n128_u64[1] = __PAIR64__(v31.n128_u32[1], v37.n128_u32[0]);
              v49 = vmulq_f32(v46, v43);
              v50 = vaddq_f32(v48, v47);
              v51 = vsubq_f32(v48, v47);
              v52 = vaddq_f32(v50, v49);
              v52.n128_u32[3] = vsubq_f32(v51, v49).n128_u32[3];
              *(float32x4_t *)(v30 + 52) = vsubq_f32(v52, vmulq_f32(vextq_s8(vextq_s8(v38, v38, 0xCu), v38, 8u), v40));
              goto LABEL_18;
            }
          }
        }
      }
LABEL_84:
      v119 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_85;
    }
    v60 = *(float *)(a1 + 48);
    v61 = *(_QWORD *)(a1 + 264);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v62 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v61, 0, 0);
    v63 = 1.0;
    v64 = 1.0;
    if ( (v62 & 1) != 0 )
    {
      v65 = *(_QWORD *)(a1 + 264);
      if ( v65 == 0 )
        goto LABEL_84;
      v64 = *(float *)(v65 + 48);
    }
    v67 = *(float *)(a1 + 56);
    v66 = *(float *)(a1 + 60);
    BYTE4(v127) = 0;
    LOBYTE(v127) = 0;
    v68 = v67 + (float)((float)(v66 * v10) * v11);
    v69 = (float)(v11 * v10) * v64;
    if ( v68 <= 1.0 )
      v63 = v68;
    v70 = v60 + v69;
    if ( v68 < 0.0 )
      v63 = 0.0;
    *(float *)(a1 + 48) = v70;
    *(float *)(a1 + 56) = v63;
    RootMotion_FinalIK_InteractionEffector__TriggerUntriggeredEvents(a1, 1, (_BYTE *)&v127 + 4, &v127);
    if ( *(_BYTE *)(a1 + 157) != 0 )
    {
      v71 = *(_QWORD *)(a1 + 288);
      if ( v71 == 0 )
        goto LABEL_84;
      v72 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v71, 0);
      if ( v72 == 0 )
        goto LABEL_84;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformPoint)(
        v72,
        0,
        *(float *)(a1 + 160),
        *(float *)(a1 + 164),
        *(float *)(a1 + 168));
    }
    else
    {
      v76 = *(_QWORD *)(a1 + 272);
      if ( v76 == 0 )
        goto LABEL_84;
      v73 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v76, 0);
    }
    v77 = v73;
    v78 = v74;
    v79 = v75;
    if ( *(_BYTE *)(a1 + 157) != 0 )
    {
      v80 = *(_QWORD *)(a1 + 288);
      if ( v80 == 0 )
        goto LABEL_84;
      v81 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v80, 0);
      if ( v81 == 0 )
        goto LABEL_84;
    }
    else
    {
      v81 = *(_QWORD *)(a1 + 272);
      if ( v81 == 0 )
        goto LABEL_84;
    }
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v81, 0);
    v82 = *(_QWORD *)(a1 + 40);
    if ( v82 == 0 )
      goto LABEL_84;
    v83 = *(_QWORD *)(v82 + 16);
    if ( v83 == 0 )
      goto LABEL_84;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v83, 0);
    v87 = 1.0;
    v88 = *(float *)(a1 + 56);
    if ( v88 <= 1.0 )
      v87 = *(float *)(a1 + 56);
    if ( v88 < 0.0 )
      v87 = 0.0;
    *(float *)(v82 + 40) = v84 + (float)((float)(v77 - v84) * v87);
    *(float *)(v82 + 44) = v85 + (float)((float)(v78 - v85) * v87);
    *(float *)(v82 + 48) = v86 + (float)((float)(v79 - v86) * v87);
    v89 = *(_QWORD *)(a1 + 40);
    if ( v89 == 0 )
      goto LABEL_84;
    v90 = *(_QWORD *)(v89 + 16);
    if ( v90 == 0 )
      goto LABEL_84;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v90, 0);
    *(float *)(v89 + 52) = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__Lerp)(0);
    *(_DWORD *)(v89 + 56) = v91;
    *(_DWORD *)(v89 + 60) = v95;
    *(_DWORD *)(v89 + 64) = v96;
    v97 = *(_QWORD *)(a1 + 288);
    if ( v97 == 0 )
      goto LABEL_84;
    v98 = *(_QWORD *)(v97 + 200);
    if ( v98 == 0 )
      goto LABEL_84;
    v99 = *(_QWORD *)(a1 + 24);
    if ( v99 == 0 )
      goto LABEL_84;
    RootMotion_FinalIK_InteractionObject__Apply(
      v99,
      *(_QWORD *)(v98 + 72),
      *(unsigned int *)(a1 + 16),
      *(_QWORD *)(a1 + 264),
      0,
      v92,
      v93,
      v94);
    if ( BYTE4(v127) != 0 )
      RootMotion_FinalIK_InteractionEffector__PickUp(a1, a2);
    if ( (_BYTE)v127 != 0 )
      RootMotion_FinalIK_InteractionEffector__Pause(a1);
    v105 = *(_QWORD *)(a1 + 24);
    if ( v105 == 0 )
      goto LABEL_84;
    RootMotion_FinalIK_InteractionObject__GetValue(v105, 10, *(_QWORD *)(a1 + 264), v100, v101, v102, v103, v104);
    v107 = v106;
    v108 = *(_QWORD *)(a1 + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v108, 0, 0);
    if ( (result & 1) != 0 && *(_BYTE *)(a1 + 147) != 0 )
    {
      v116 = *(_QWORD *)(a1 + 32);
      if ( v116 == 0 )
        goto LABEL_84;
      v117 = 1.0;
      v118 = *(float *)(a1 + 56);
      if ( v118 <= 1.0 )
        v117 = *(float *)(a1 + 56);
      if ( v118 < 0.0 )
        v117 = 0.0;
      *(float *)(v116 + 72) = *(float *)(v116 + 72) + (float)((float)(v107 - *(float *)(v116 + 72)) * v117);
    }
    else if ( v107 > 0.0 )
    {
      v119 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
      if ( v119 == 0 )
        goto LABEL_84;
      v120 = v119;
      if ( *(_DWORD *)(v119 + 24) == 0 )
      {
LABEL_85:
        v55 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v119);
        return RootMotion_FinalIK_InteractionObject__Apply(v55, v59, v57, v56, v58, v19, v20, v21);
      }
      *(_QWORD *)(v119 + 32) = StringLiteral_InteractionObject_;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v119 + 32);
      v121 = *(_QWORD *)(a1 + 24);
      if ( v121 == 0 )
        goto LABEL_84;
      v119 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v121, 0);
      if ( (*(_DWORD *)(v120 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_85;
      *(_QWORD *)(v120 + 40) = v119;
      v119 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v120 + 40, v119);
      if ( *(_DWORD *)(v120 + 24) <= 2u )
        goto LABEL_85;
      *(_QWORD *)(v120 + 48) = StringLiteral__has_a_curve_multipler_for_Poser_Weight__but_the_bone_of_eff;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v120 + 48);
      v126 = *(_DWORD *)(a1 + 16);
      v124 = M_RootMotion_FinalIK_FullBodyBipedEffector_TypeInfo;
      v125 = -1;
      v119 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&v124, 0);
      if ( (*(_DWORD *)(v120 + 24) & 0xFFFFFFFC) == 0 )
        goto LABEL_85;
      *(_QWORD *)(v120 + 56) = v119;
      v119 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v120 + 56, v119);
      if ( *(_DWORD *)(v120 + 24) <= 4u )
        goto LABEL_85;
      *(_QWORD *)(v120 + 64) = StringLiteral__has_no_HandPoser_GenericPoser_attached_;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v120 + 64);
      v122 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v120, 0);
      v123 = *(_QWORD *)(a1 + 40);
      if ( v123 == 0 )
        goto LABEL_84;
      result = RootMotion_Warning__Log_0(v122, *(_QWORD *)(v123 + 16), 0);
    }
    if ( *(float *)(a1 + 48) >= *(float *)(a1 + 52) )
      return RootMotion_FinalIK_InteractionEffector__Stop(a1, v109, v110, v111, v112, v113, v114, v115);
  }
  else if ( *(_BYTE *)(a1 + 296) != 0 )
  {
    *(_BYTE *)(a1 + 20) = 0;
    *(_WORD *)(a1 + 157) = 0;
    *(_DWORD *)(a1 + 96) = 1065353216;
    *(_BYTE *)(a1 + 296) = 0;
  }
  return result;
}


// ===== RootMotion.FinalIK.InteractionEffector :: private void TriggerUntriggeredEvents(bool checkTime, out bool pickUp, out bool pause)
// RVA 0x2EDB8F8-0x2EDBB18
__int64 __fastcall RootMotion_FinalIK_InteractionEffector__TriggerUntriggeredEvents(
        __int64 a1,
        char a2,
        _BYTE *a3,
        _BYTE *a4)
{
  __int64 result; // x0
  __int64 v9; // x26
  unsigned __int64 v10; // x23
  __int64 v11; // x8
  __int64 v12; // x9
  __int64 v13; // x9
  __int64 v14; // x8
  __int64 v15; // x9
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x9
  __int64 v19; // x9
  float v20; // s0
  __int64 v21; // x8
  __int64 v22; // x8
  float v23; // s0
  __int64 v24; // x8
  __int64 v25; // x8
  __int64 v26; // x2
  __int64 v27; // x9
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x1

  if ( (byte_6E343DF[405] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_bool__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_bool__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_bool__set_Item__);
    byte_6E343DF[405] = 1;
  }
  *a3 = 0;
  *a4 = 0;
  result = *(_QWORD *)(a1 + 280);
  if ( result != 0 )
  {
    v9 = 4;
    do
    {
      v10 = v9 - 4;
      if ( v9 - 4 >= *(int *)(result + 24) )
        return result;
      if ( (((__int64 (*)(void))System_Collections_Generic_List_bool___get_Item)() & 1) == 0 )
      {
        v11 = *(_QWORD *)(a1 + 24);
        if ( (a2 & 1) != 0 )
        {
          if ( v11 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          v12 = *(_QWORD *)(v11 + 72);
          if ( v12 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          if ( v10 >= *(unsigned int *)(v12 + 24) )
            goto LABEL_45;
          v13 = *(_QWORD *)(v12 + 8 * v9);
          if ( v13 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          if ( *(float *)(v13 + 16) >= *(float *)(a1 + 48) )
            goto LABEL_42;
        }
        else if ( v11 == 0 )
        {
          return ((__int64 (*)(void))unk_2D83BE0)();
        }
        v14 = *(_QWORD *)(v11 + 72);
        if ( v14 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        if ( v10 >= *(unsigned int *)(v14 + 24) )
          goto LABEL_45;
        v15 = *(_QWORD *)(a1 + 40);
        if ( v15 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v16 = *(_QWORD *)(v14 + 8 * v9);
        if ( v16 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        ((void (__fastcall *)(__int64, _QWORD))RootMotion_FinalIK_InteractionObject_InteractionEvent__Activate)(
          v16,
          *(_QWORD *)(v15 + 16));
        v17 = *(_QWORD *)(a1 + 24);
        if ( v17 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v18 = *(_QWORD *)(v17 + 72);
        if ( v18 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        if ( v10 >= *(unsigned int *)(v18 + 24) )
          goto LABEL_45;
        v19 = *(_QWORD *)(v18 + 8 * v9);
        if ( v19 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        if ( *(_BYTE *)(v19 + 21) != 0 )
        {
          v20 = *(float *)(v19 + 16);
          if ( *(float *)(a1 + 48) >= v20 )
            *(float *)(a1 + 48) = v20;
          *a3 = 1;
          v17 = *(_QWORD *)(a1 + 24);
          if ( v17 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
        }
        v21 = *(_QWORD *)(v17 + 72);
        if ( v21 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        if ( v10 >= *(unsigned int *)(v21 + 24) )
        {
LABEL_45:
          v29 = ((__int64 (*)(void))unk_2D83BE8)();
          return RootMotion_FinalIK_InteractionEffector__PickUp(v29, v30);
        }
        v22 = *(_QWORD *)(v21 + 8 * v9);
        if ( v22 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        if ( *(_BYTE *)(v22 + 20) != 0 )
        {
          v23 = *(float *)(v22 + 16);
          if ( *(float *)(a1 + 48) >= v23 )
            *(float *)(a1 + 48) = v23;
          *a4 = 1;
        }
        v24 = *(_QWORD *)(a1 + 288);
        if ( v24 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v25 = *(_QWORD *)(v24 + 144);
        if ( v25 != 0 )
        {
          v26 = *(_QWORD *)(a1 + 24);
          if ( v26 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          v27 = *(_QWORD *)(v26 + 72);
          if ( v27 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          if ( v10 >= *(unsigned int *)(v27 + 24) )
            goto LABEL_45;
          (*(void (__fastcall **)(_QWORD, _QWORD))(v25 + 24))(*(_QWORD *)(v25 + 64), *(unsigned int *)(a1 + 16));
        }
        v28 = *(_QWORD *)(a1 + 280);
        if ( v28 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_List_bool___set_Item)(
          v28,
          (unsigned int)v10,
          1,
          M_Method_System_Collections_Generic_List_bool__set_Item__);
      }
LABEL_42:
      result = *(_QWORD *)(a1 + 280);
      ++v9;
    }
    while ( result != 0 );
  }
  return ((__int64 (*)(void))unk_2D83BE0)();
}


// ===== RootMotion.FinalIK.InteractionEffector :: private void PickUp(Transform root)
// RVA 0x2EDBB18-0x2EDBE08
float __fastcall RootMotion_FinalIK_InteractionEffector__PickUp(__int64 a1, __int64 a2)
{
  float *v4; // x8
  float v5; // s0
  __int64 v6; // x0
  int v7; // s1
  int v8; // s2
  __int64 v9; // x0
  int32x4_t v10; // q0
  unsigned __int32 v11; // s1
  unsigned __int32 v12; // s2
  float v13; // s3
  __int64 v14; // x8
  int32x4_t v15; // q4
  int8x16_t v16; // q6
  __int64 v17; // x0
  float32x4_t v18; // q7
  float32x4_t v19; // q3
  float32x4_t v20; // q5
  float32x4_t v21; // q16
  float32x4_t v22; // q2
  int8x16_t v23; // q0
  float32x4_t v24; // q1
  int8x16_t v25; // q4
  float32x4_t v26; // q2
  __int64 targetsRoot; // x0
  __int64 v28; // x21
  float result; // s0
  __int64 v30; // x20
  __int64 v31; // x0
  __int64 v32; // x0
  int v33; // w8
  __int64 v34; // x21
  unsigned int v35; // w24
  __int64 v36; // x8
  __int64 v37; // x22
  __int64 v38; // x8
  __int64 v39; // x8
  __int64 v40; // x0
  __int64 v41; // x1
  __int64 v42; // x2
  float v43; // s0

  if ( (byte_6E343DF[406] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    byte_6E343DF[406] = 1;
  }
  v4 = *(float **)(a1 + 40);
  if ( v4 == nullptr )
    goto LABEL_36;
  if ( a2 == 0 )
    goto LABEL_36;
  v5 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__InverseTransformPoint)(
         a2,
         0,
         v4[10],
         v4[11],
         v4[12]);
  v6 = *(_QWORD *)(a1 + 288);
  *(float *)(a1 + 160) = v5;
  *(_DWORD *)(a1 + 164) = v7;
  *(_DWORD *)(a1 + 168) = v8;
  if ( v6 == 0 )
    goto LABEL_36;
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v6, 0);
  if ( v9 == 0 )
    goto LABEL_36;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v9, 0);
  ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
  v14 = *(_QWORD *)(a1 + 40);
  if ( v14 == 0 )
    goto LABEL_36;
  v15 = v10;
  v16 = *(int8x16_t *)(v14 + 52);
  v17 = *(_QWORD *)(a1 + 24);
  v18 = v16;
  v19 = vmulq_n_f32(v16, v13);
  *(_BYTE *)(a1 + 159) = 1;
  v15.n128_u32[1] = v11;
  *(_BYTE *)(a1 + 157) = 1;
  v18.n128_u32[3] = v16.n128_u32[1];
  v15.n128_u32[2] = v12;
  v20 = vzip1q_s32(v15, v15);
  v21 = vuzp1q_s32(v15, v15);
  v15.n128_u32[3] = v10.n128_u32[0];
  v20.n128_u32[0] = v12;
  v21.n128_u32[0] = v11;
  v22 = vextq_s8(vdupq_laneq_s32(v16, 3), v16, 4u);
  v16.n128_u32[3] = v16.n128_u32[2];
  v23 = vmulq_f32(v20, v18);
  v24 = vmulq_f32(v15, v22);
  v25 = vmulq_f32(v21, v16);
  v26 = vaddq_f32(vaddq_f32(v19, v24), vuzp2q_s32(vextq_s8(v23, v23, 4u), v23));
  v26.n128_u32[3] = vsubq_f32(vsubq_f32(v19, v24), v23).n128_u32[3];
  *(float32x4_t *)(a1 + 196) = vsubq_f32(v26, vzip2q_s32(vzip1q_s32(v25, vextq_s8(v25, v25, 0xCu)), v25));
  if ( v17 == 0 )
    goto LABEL_36;
  targetsRoot = RootMotion_FinalIK_InteractionObject__get_targetsRoot();
  if ( targetsRoot == 0 )
    goto LABEL_36;
  v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
          targetsRoot,
          M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v28, 0, 0) & 1) != 0 )
  {
    if ( v28 == 0 )
    {
LABEL_36:
      v32 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_37:
      v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v32);
      return RootMotion_FinalIK_InteractionObject__GetValue(v40, v41, v42, v43);
    }
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v28, 0) & 1) == 0 )
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(v28, 1, 0);
    v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
            a2,
            M_Method_UnityEngine_Component_GetComponent_Collider___);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v30, 0, 0) & 1) != 0 )
    {
      if ( *(_QWORD *)(a1 + 24) == 0 )
        goto LABEL_36;
      v31 = RootMotion_FinalIK_InteractionObject__get_targetsRoot();
      if ( v31 == 0 )
        goto LABEL_36;
      v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
              v31,
              M_Method_UnityEngine_Component_GetComponentsInChildren_Collider___);
      if ( v32 == 0 )
        goto LABEL_36;
      v33 = *(_DWORD *)(v32 + 24);
      v34 = v32;
      if ( v33 >= 1 )
      {
        v35 = 0;
        while ( v35 < v33 )
        {
          v36 = v34 + 8LL * (int)v35;
          v37 = *(_QWORD *)(v36 + 32);
          if ( v37 == 0 )
            goto LABEL_36;
          v32 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Collider__get_isTrigger)(*(_QWORD *)(v36 + 32), 0);
          if ( (v32 & 1) == 0 )
          {
            v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_enabled)(v37, 0);
            if ( (v32 & 1) != 0 )
            {
              if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v32 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Physics__IgnoreCollision_0)(
                      v30,
                      v37,
                      0);
            }
          }
          v33 = *(_DWORD *)(v34 + 24);
          if ( (int)++v35 >= v33 )
            goto LABEL_32;
        }
        goto LABEL_37;
      }
    }
  }
LABEL_32:
  v38 = *(_QWORD *)(a1 + 288);
  if ( v38 == 0 )
    goto LABEL_36;
  v39 = *(_QWORD *)(v38 + 120);
  if ( v39 != 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v39 + 24))(
      *(_QWORD *)(v39 + 64),
      *(unsigned int *)(a1 + 16),
      *(_QWORD *)(a1 + 24),
      *(_QWORD *)(v39 + 40));
  return result;
}


// ===== RootMotion.FinalIK.InteractionEffector :: public bool Stop()
// RVA 0x2EDC00C-0x2EDC128
__int64 __fastcall RootMotion_FinalIK_InteractionEffector__Stop(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  char v9; // w0
  char v10; // w20
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x8
  __int64 v14; // x21
  __int64 v15; // x19
  __int64 result; // x0
  __int64 v17; // x0
  __int64 v18; // [xsp+8h] [xbp+8h] BYREF

  if ( (byte_6E343DF[407] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *, __int64, __int64, __int64, __int64, __int64, __int64, __int64))unk_2D83938)(
      &M_UnityEngine_Object_TypeInfo,
      a2,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8);
    byte_6E343DF[407] = 1;
  }
  BYTE4(v18) = 0;
  LOBYTE(v18) = 0;
  RootMotion_FinalIK_InteractionEffector__get_inInteraction();
  v10 = v9;
  if ( (v9 & 1) == 0 )
    return v10 & 1;
  BYTE4(v18) = 0;
  LOBYTE(v18) = 0;
  v11 = RootMotion_FinalIK_InteractionEffector__TriggerUntriggeredEvents(a1, 0, (_BYTE *)&v18 + 4, &v18);
  v12 = *(_QWORD *)(a1 + 288);
  if ( v12 != 0 )
  {
    v13 = *(_QWORD *)(v12 + 136);
    if ( v13 != 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v13 + 24))(
        *(_QWORD *)(v13 + 64),
        *(unsigned int *)(a1 + 16),
        *(_QWORD *)(a1 + 24),
        *(_QWORD *)(v13 + 40));
    v14 = *(_QWORD *)(a1 + 264);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v14, 0, 0) & 1) == 0 )
      goto LABEL_12;
    v11 = *(_QWORD *)(a1 + 264);
    if ( v11 != 0 )
    {
      RootMotion_FinalIK_InteractionTarget__ResetRotation(v11);
LABEL_12:
      *(_QWORD *)(a1 + 24) = 0;
      v15 = a1 + 24;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v15, 0);
      *(_DWORD *)(v15 + 32) = 0;
      *(_DWORD *)(v15 + 24) = 0;
      *(_BYTE *)(v15 - 4) = 0;
      *(_QWORD *)(v15 + 248) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v15 + 248, 0);
      *(_WORD *)(v15 + 133) = 0;
      *(_DWORD *)(v15 + 72) = 1065353216;
      *(_BYTE *)(v15 + 272) = 0;
      return v10 & 1;
    }
  }
  v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v11);
  RootMotion_FinalIK_InteractionEffector__get_progress(v17);
  return result;
}


// ===== RootMotion.FinalIK.InteractionEffector :: public float get_progress()
// RVA 0x2EDC128-0x2EDC158
float __fastcall RootMotion_FinalIK_InteractionEffector__get_progress(__int64 a1)
{
  float result; // s0
  char v3; // w0
  float v4; // s1

  RootMotion_FinalIK_InteractionEffector__get_inInteraction();
  result = 0.0;
  if ( (v3 & 1) != 0 )
  {
    v4 = *(float *)(a1 + 52);
    if ( v4 != 0.0 )
      return *(float *)(a1 + 48) / v4;
  }
  return result;
}


// ===== RootMotion.FinalIK.InteractionEffector :: public void OnPostFBBIK()
// RVA 0x2EDC328-0x2EDC6A8
void __fastcall RootMotion_FinalIK_InteractionEffector__OnPostFBBIK(__int64 a1)
{
  char v2; // w0
  __int64 v3; // x0
  float Value; // s0
  int v5; // w8
  float v6; // s8
  float v7; // s0
  float v8; // s1
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 v12; // x0
  float v13; // s0
  float v14; // s1
  float v15; // s2
  float v16; // s3
  __int64 v17; // x8
  __int64 v18; // x20
  float v19; // s9
  float v20; // s10
  float v21; // s8
  float v22; // s11
  __int64 v23; // x0
  long double v24; // q0
  float v25; // s3
  float v26; // s1
  float v27; // s2
  __int64 v28; // x9
  __int64 v29; // x20
  float v30; // s8
  float v31; // s9
  float v32; // s10
  float v33; // s11
  long double v34; // q0
  float v35; // s1
  float v36; // s2
  float v37; // s3
  __int64 v38; // x0
  int v39; // s1
  int v40; // s2
  int v41; // s3
  __int64 v42; // x8
  __int64 v43; // x0
  float v44; // s0
  float v45; // s1
  float v46; // s2
  __int64 v47; // x8
  __int64 v48; // x0
  __int64 v49; // x20
  float v50; // s8
  float v51; // s9
  float v52; // s10
  __int64 v53; // x0
  __int64 targetsRoot; // x0
  __int64 v55; // x8
  __int64 v56; // x8
  __int64 v57; // x0
  __int64 v58; // x0

  RootMotion_FinalIK_InteractionEffector__get_inInteraction();
  if ( (v2 & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 24);
    if ( v3 != 0 )
    {
      Value = RootMotion_FinalIK_InteractionObject__GetValue(v3, 7, *(_QWORD *)(a1 + 264), *(float *)(a1 + 48));
      v5 = *(unsigned __int8 *)(a1 + 297);
      v6 = Value * *(float *)(a1 + 56);
      if ( *(_BYTE *)(a1 + 297) != 0 )
      {
        v7 = 1.0;
        v8 = *(float *)(a1 + 136);
        if ( v8 <= 1.0 )
          v7 = *(float *)(a1 + 136);
        if ( v8 < 0.0 )
          v7 = 0.0;
        v6 = *(float *)(a1 + 108) + (float)((float)(v6 - *(float *)(a1 + 108)) * v7);
      }
      else
      {
        *(float *)(a1 + 108) = v6;
      }
      if ( v6 > 0.0 )
      {
        if ( *(_BYTE *)(a1 + 157) != 0 )
        {
          v9 = *(_QWORD *)(a1 + 288);
          if ( v9 == 0 )
            goto LABEL_43;
          v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v9, 0);
          if ( v10 == 0 )
            goto LABEL_43;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v10, 0);
          v11 = *(_QWORD *)(a1 + 40);
          if ( v11 == 0 )
            goto LABEL_43;
        }
        else
        {
          v11 = *(_QWORD *)(a1 + 40);
          if ( v11 == 0 )
            goto LABEL_43;
        }
        v12 = *(_QWORD *)(v11 + 16);
        if ( v12 == 0 )
          goto LABEL_43;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v12, 0);
        ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Slerp)(0);
        v17 = *(_QWORD *)(a1 + 40);
        if ( v17 == 0 )
          goto LABEL_43;
        v18 = *(_QWORD *)(v17 + 16);
        if ( v18 == 0 )
          goto LABEL_43;
        v19 = v13;
        v20 = v14;
        v21 = v15;
        v22 = v16;
        v23 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_parent)(*(_QWORD *)(v17 + 16), 0);
        if ( v23 == 0 )
          goto LABEL_43;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v23, 0);
        v24 = ((long double (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
        ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_localRotation)(
          v18,
          0,
          (float)((float)(v21 * v26) + (float)((float)(v19 * v25) + (float)(v22 * *(float *)&v24))) - (float)(v20 * v27),
          (float)((float)(v19 * v27) + (float)((float)(v20 * v25) + (float)(v22 * v26))) - (float)(v21 * *(float *)&v24),
          (float)((float)(v20 * *(float *)&v24) + (float)((float)(v21 * v25) + (float)(v22 * v27))) - (float)(v19 * v26),
          (float)((float)((float)(v22 * v25) - (float)(v19 * *(float *)&v24)) - (float)(v20 * v26)) - (float)(v21 * v27));
        v5 = *(unsigned __int8 *)(a1 + 297);
      }
      v28 = *(_QWORD *)(a1 + 40);
      if ( v5 != 0 )
      {
        if ( v28 == 0 )
          goto LABEL_43;
        v29 = *(_QWORD *)(v28 + 16);
        if ( v29 == 0 )
          goto LABEL_43;
        v31 = *(float *)(a1 + 252);
        v30 = *(float *)(a1 + 256);
        v33 = *(float *)(a1 + 244);
        v32 = *(float *)(a1 + 248);
        v34 = ((long double (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_localRotation)(
                *(_QWORD *)(v28 + 16),
                0);
        ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Slerp)(
          0,
          v33,
          v32,
          v31,
          v30,
          *(float *)&v34,
          v35,
          v36,
          v37);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localRotation)(v29, 0);
      }
      else
      {
        if ( v28 == 0 )
          goto LABEL_43;
        v38 = *(_QWORD *)(v28 + 16);
        if ( v38 == 0 )
          goto LABEL_43;
        *(float *)(a1 + 244) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v38, 0);
        *(_DWORD *)(a1 + 248) = v39;
        *(_DWORD *)(a1 + 252) = v40;
        *(_DWORD *)(a1 + 256) = v41;
      }
      if ( *(_BYTE *)(a1 + 159) == 0 )
        return;
      v42 = *(_QWORD *)(a1 + 40);
      if ( v42 != 0 )
      {
        v43 = *(_QWORD *)(v42 + 16);
        if ( v43 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v43, 0);
          v47 = *(_QWORD *)(a1 + 40);
          if ( v47 != 0 )
          {
            v48 = *(_QWORD *)(a1 + 288);
            if ( v48 != 0 )
            {
              v49 = *(_QWORD *)(v47 + 16);
              v50 = v44;
              v51 = v45;
              v52 = v46;
              v53 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v48, 0);
              if ( v53 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformPoint)(
                  v53,
                  0,
                  *(float *)(a1 + 160),
                  *(float *)(a1 + 164),
                  *(float *)(a1 + 168));
                if ( v49 != 0 )
                {
                  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_position)(v49, 0);
                  if ( *(_QWORD *)(a1 + 24) != 0 )
                  {
                    targetsRoot = RootMotion_FinalIK_InteractionObject__get_targetsRoot();
                    v55 = *(_QWORD *)(a1 + 40);
                    if ( v55 != 0 && targetsRoot != 0 )
                    {
                      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__set_parent)(
                        targetsRoot,
                        *(_QWORD *)(v55 + 16),
                        0);
                      v56 = *(_QWORD *)(a1 + 40);
                      if ( v56 != 0 )
                      {
                        v57 = *(_QWORD *)(v56 + 16);
                        if ( v57 != 0 )
                        {
                          ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
                            v57,
                            0,
                            v50,
                            v51,
                            v52);
                          *(_BYTE *)(a1 + 159) = 0;
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_43:
    v58 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_InteractionLookAt__Look(v58);
  }
}


