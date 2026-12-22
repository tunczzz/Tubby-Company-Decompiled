// ===== RootMotion.FinalIK.GrounderQuadruped :: protected override void OpenUserManual()
// RVA 0x2E9BB04-0x2E9BB6C
void RootMotion_FinalIK_GrounderQuadruped__OpenUserManual()
{
  if ( (byte_6E343DF[130] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_page9_html);
    byte_6E343DF[130] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.GrounderQuadruped :: protected override void OpenScriptReference()
// RVA 0x2E9BB6C-0x2E9BBD4
void RootMotion_FinalIK_GrounderQuadruped__OpenScriptReference()
{
  if ( (byte_6E343DF[131] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_class_root_motion_10);
    byte_6E343DF[131] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.GrounderQuadruped :: public override void ResetPosition()
// RVA 0x2E9BBD4-0x2E9BD60
__int64 __fastcall RootMotion_FinalIK_GrounderQuadruped__ResetPosition(_QWORD *a1)
{
  __int64 v2; // x8
  unsigned int v3; // w21
  unsigned int v4; // w9
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x8
  _DWORD *v8; // x20
  __int64 v9; // x0
  int v10; // s0
  int v11; // s1
  int v12; // s2
  _QWORD *v13; // x9
  __int64 v14; // x12
  __int64 v15; // x8
  __int64 v16; // x8
  __int64 v17; // x8
  __int64 v18; // x0
  _DWORD *v19; // x20
  int v20; // s0
  int v21; // s1
  int v22; // s2
  int v23; // s3
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v27; // x0

  if ( (byte_6E343DF[132] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_LimbIK_TypeInfo);
    byte_6E343DF[132] = 1;
  }
  v2 = a1[19];
  if ( v2 != 0 )
  {
    v3 = 0;
    while ( 1 )
    {
      v4 = *(_DWORD *)(v2 + 24);
      if ( (int)v3 >= (int)v4 )
        goto LABEL_26;
      if ( v3 >= v4 )
        break;
      v5 = *(_QWORD *)(v2 + 8LL * (int)v3 + 32);
      if ( v5 == 0 )
        goto LABEL_25;
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 424LL))(v5, *(_QWORD *)(*(_QWORD *)v5 + 432LL));
      v7 = a1[23];
      if ( v7 == 0 )
        goto LABEL_25;
      if ( v3 >= *(_DWORD *)(v7 + 24) )
        break;
      v8 = (_DWORD *)v6;
      v9 = *(_QWORD *)(v7 + 40LL * (int)v3 + 40);
      if ( v9 == 0 )
        goto LABEL_25;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v9, 0);
      if ( v8 == nullptr )
        goto LABEL_25;
      v8[5] = v10;
      v8[6] = v11;
      v8[7] = v12;
      v2 = a1[19];
      if ( v2 == 0 )
        goto LABEL_25;
      if ( v3 >= *(_DWORD *)(v2 + 24) )
        break;
      v13 = *(_QWORD **)(v2 + 8LL * (int)v3 + 32);
      if ( v13 != nullptr )
      {
        v14 = *(unsigned __int8 *)(M_RootMotion_FinalIK_LimbIK_TypeInfo + 304LL);
        if ( *(unsigned __int8 *)(*v13 + 304LL) >= (unsigned int)v14
          && *(_QWORD *)(*(_QWORD *)(*v13 + 200LL) + 8 * v14 - 8) == M_RootMotion_FinalIK_LimbIK_TypeInfo )
        {
          v15 = a1[5];
          if ( v15 == 0 )
            goto LABEL_25;
          v16 = *(_QWORD *)(v15 + 88);
          if ( v16 == 0 )
            goto LABEL_25;
          if ( v3 >= *(_DWORD *)(v16 + 24) )
            break;
          v17 = *(_QWORD *)(v16 + 8LL * (int)v3 + 32);
          if ( v17 == 0 )
            goto LABEL_25;
          v18 = *(_QWORD *)(v17 + 72);
          if ( v18 == 0 )
            goto LABEL_25;
          v19 = (_DWORD *)v13[8];
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v18, 0);
          if ( v19 == nullptr )
            goto LABEL_25;
          v19[25] = v20;
          v19[26] = v21;
          v19[27] = v22;
          v19[28] = v23;
          v2 = a1[19];
        }
      }
      ++v3;
      if ( v2 == 0 )
        goto LABEL_25;
    }
    v27 = ((__int64 (*)(void))unk_2D83BE8)();
    return RootMotion_FinalIK_GrounderQuadruped__IsReadyToInitiate(v27);
  }
  else
  {
    while ( 1 )
    {
LABEL_25:
      ((void (*)(void))unk_2D83BE0)();
LABEL_26:
      v24 = a1[5];
      if ( v24 != 0 )
      {
        RootMotion_FinalIK_Grounding__Reset(v24, 0);
        v25 = a1[10];
        if ( v25 != 0 )
          break;
      }
    }
    return RootMotion_FinalIK_Grounding__Reset(v25, 0);
  }
}


// ===== RootMotion.FinalIK.GrounderQuadruped :: private bool IsReadyToInitiate()
// RVA 0x2E9BD60-0x2E9BE64
__int64 __fastcall RootMotion_FinalIK_GrounderQuadruped__IsReadyToInitiate(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x20
  __int64 v7; // x1
  __int64 v8; // x0

  if ( (byte_6E343DF[133] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[133] = 1;
  }
  v2 = a1[16];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
    return 0;
  v3 = a1[17];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v3, 0, 0) & 1) != 0 )
    return 0;
  v4 = a1[19];
  if ( v4 != 0 )
  {
    if ( *(_QWORD *)(v4 + 24) == 0 )
      return 0;
    v5 = a1[20];
    if ( v5 != 0 )
    {
      if ( *(_QWORD *)(v5 + 24) != 0 )
      {
        v6 = a1[15];
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v6, 0, 0) & 1) == 0
          && (RootMotion_FinalIK_GrounderQuadruped__IsReadyToInitiateLegs(a1, a1[19]) & 1) != 0 )
        {
          v7 = a1[20];
          v8 = (__int64)a1;
          return RootMotion_FinalIK_GrounderQuadruped__IsReadyToInitiateLegs(v8, v7);
        }
      }
      return 0;
    }
  }
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_GrounderQuadruped__IsReadyToInitiateLegs(v8, v7);
}


// ===== RootMotion.FinalIK.GrounderQuadruped :: private bool IsReadyToInitiateLegs(IK[] ikComponents)
// RVA 0x2E9BE64-0x2E9C050
__int64 __fastcall RootMotion_FinalIK_GrounderQuadruped__IsReadyToInitiateLegs(__int64 a1, __int64 a2)
{
  __int64 v4; // x8
  bool v5; // w22
  __int64 *v6; // x27
  unsigned __int64 v7; // x23
  __int64 *v8; // x21
  __int64 v9; // x8
  unsigned int v10; // w9
  __int64 v11; // x11
  __int64 v12; // x11
  __int64 v13; // x11
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v17; // x0

  if ( (byte_6E343DF[134] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_AimIK_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_FABRIKRoot_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_FullBodyBipedIK_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_GrounderIK_does_not_support_AimIK__use_CCDIK__FABRIK__LimbIK);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_GrounderIK_does_not_support_FullBodyBipedIK__use_CCDIK__FABR);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_GrounderIK_does_not_support_FABRIKRoot__use_CCDIK__FABRIK__L);
    byte_6E343DF[134] = 1;
  }
  if ( a2 != 0 )
  {
    v4 = *(_QWORD *)(a2 + 24);
    v5 = (int)v4 < 1;
    if ( (int)v4 < 1 )
      return v5;
    v6 = (__int64 *)&StringLiteral_GrounderIK_does_not_support_FullBodyBipedIK__use_CCDIK__FABR;
    v7 = 0;
    while ( v7 < (unsigned int)v4 )
    {
      v8 = *(__int64 **)(a2 + 32 + 8 * v7);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v8, 0, 0) & 1) != 0 )
        return v5;
      if ( v8 != nullptr )
      {
        v9 = *v8;
        v10 = *(unsigned __int8 *)(*v8 + 304);
        v11 = *(unsigned __int8 *)(M_RootMotion_FinalIK_FullBodyBipedIK_TypeInfo + 304LL);
        if ( v10 >= (unsigned int)v11
          && *(_QWORD *)(*(_QWORD *)(v9 + 200) + 8 * v11 - 8) == M_RootMotion_FinalIK_FullBodyBipedIK_TypeInfo )
        {
          goto LABEL_21;
        }
        v12 = *(unsigned __int8 *)(M_RootMotion_FinalIK_FABRIKRoot_TypeInfo + 304LL);
        if ( v10 >= (unsigned int)v12
          && *(_QWORD *)(*(_QWORD *)(v9 + 200) + 8 * v12 - 8) == M_RootMotion_FinalIK_FABRIKRoot_TypeInfo )
        {
          v6 = (__int64 *)&StringLiteral_GrounderIK_does_not_support_FABRIKRoot__use_CCDIK__FABRIK__L;
LABEL_21:
          v14 = *v6;
          v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
          RootMotion_Warning__Log_0(v14, v15, 0);
          return v5;
        }
        v13 = *(unsigned __int8 *)(M_RootMotion_FinalIK_AimIK_TypeInfo + 304LL);
        if ( v10 >= (unsigned int)v13
          && *(_QWORD *)(*(_QWORD *)(v9 + 200) + 8 * v13 - 8) == M_RootMotion_FinalIK_AimIK_TypeInfo )
        {
          v6 = (__int64 *)&StringLiteral_GrounderIK_does_not_support_AimIK__use_CCDIK__FABRIK__LimbIK;
          goto LABEL_21;
        }
      }
      LODWORD(v4) = *(_DWORD *)(a2 + 24);
      v5 = (__int64)++v7 >= (int)v4;
      if ( (__int64)v7 >= (int)v4 )
        return v5;
    }
    ((void (*)(void))unk_2D83BE8)();
  }
  v17 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_GrounderQuadruped__OnDisable(v17);
}


// ===== RootMotion.FinalIK.GrounderQuadruped :: private void OnDisable()
// RVA 0x2E9C050-0x2E9C0AC
__int64 __fastcall RootMotion_FinalIK_GrounderQuadruped__OnDisable(__int64 result)
{
  __int64 v1; // x10
  __int64 v2; // x9
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x10
  __int64 v6; // x0

  if ( *(_BYTE *)(result + 72) != 0 )
  {
    v1 = *(_QWORD *)(result + 184);
    if ( v1 == 0 )
    {
LABEL_11:
      v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      return RootMotion_FinalIK_GrounderQuadruped__Update(v6);
    }
    v2 = *(_QWORD *)(v1 + 24);
    if ( (int)v2 >= 1 )
    {
      v3 = (unsigned int)v2 & ~((int)v2 >> 31);
      v4 = (unsigned int)*(_QWORD *)(v1 + 24);
      v5 = v1 + 32;
      while ( v4 != 0 )
      {
        if ( *(_QWORD *)v5 != 0 )
          *(_DWORD *)(*(_QWORD *)v5 + 32LL) = 0;
        --v3;
        v5 += 40;
        --v4;
        if ( v3 == 0 )
          return result;
      }
      result = ((__int64 (*)(void))unk_2D83BE8)();
      goto LABEL_11;
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.GrounderQuadruped :: private void Update()
// RVA 0x2E9C0AC-0x2E9C108
__int64 __fastcall RootMotion_FinalIK_GrounderQuadruped__Update(__int64 result)
{
  float v1; // s0
  float v2; // s1
  int v3; // w8
  __int64 v4; // x19

  v1 = 1.0;
  v2 = *(float *)(result + 32);
  if ( v2 <= 1.0 )
    v1 = *(float *)(result + 32);
  if ( v2 < 0.0 )
    v1 = 0.0;
  *(float *)(result + 32) = v1;
  if ( v1 > 0.0 )
  {
    v3 = *(unsigned __int8 *)(result + 72);
    v4 = result;
    *(_BYTE *)(result + 284) = 0;
    if ( v3 == 0 )
    {
      result = RootMotion_FinalIK_GrounderQuadruped__IsReadyToInitiate((_QWORD *)result);
      if ( (result & 1) != 0 )
        return RootMotion_FinalIK_GrounderQuadruped__Initiate(v4);
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.GrounderQuadruped :: private void Initiate()
// RVA 0x2E9C108-0x2E9C454
__int64 __fastcall RootMotion_FinalIK_GrounderQuadruped__Initiate(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x0
  __int64 *v5; // x21
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 v8; // x22
  __int64 v9; // x0
  __int64 v10; // x20
  float v11; // s0
  __int64 v12; // x0
  int v13; // s1
  int v14; // s2
  float v15; // s0
  __int64 v16; // x0
  int v17; // s1
  __int64 v18; // x23
  int v19; // s2
  int v20; // s3
  __int64 v21; // x0
  int v22; // s1
  int v23; // s2
  int v24; // s3
  __int64 v25; // x23
  __int64 v26; // x0
  __int64 v27; // x23
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x23
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  unsigned __int64 v34; // x23
  __int64 v35; // x24
  __int64 v36; // x8
  __int64 v37; // x9
  __int64 v38; // x9
  unsigned __int64 v39; // x21
  __int64 v40; // x9
  __int64 v41; // x8
  __int64 v42; // x10
  __int64 v43; // x10
  unsigned __int64 v44; // x9
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 result; // x0
  __int64 v49; // x0
  __int64 v50; // x1
  __int64 v51; // x2
  __int64 v52; // x3

  if ( (byte_6E343DF[135] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_GrounderQuadruped_Foot___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Forefeet_Root);
    byte_6E343DF[135] = 1;
  }
  v2 = *(_QWORD *)(a1 + 152);
  if ( v2 != 0 )
  {
    v3 = *(_QWORD *)(a1 + 160);
    if ( v3 != 0 )
    {
      v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
             M_RootMotion_FinalIK_GrounderQuadruped_Foot___TypeInfo,
             (unsigned int)(*(_DWORD *)(v3 + 24) + *(_DWORD *)(v2 + 24)));
      *(_QWORD *)(a1 + 184) = v4;
      v5 = (__int64 *)(a1 + 184);
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 184, v4);
      v6 = RootMotion_FinalIK_GrounderQuadruped__InitiateFeet(a1, *(_QWORD *)(a1 + 152), a1 + 184, 0);
      v7 = *(_QWORD *)(a1 + 152);
      if ( v7 != 0 )
      {
        v8 = v6;
        v9 = RootMotion_FinalIK_GrounderQuadruped__InitiateFeet(
               a1,
               *(_QWORD *)(a1 + 160),
               a1 + 184,
               *(unsigned int *)(v7 + 24));
        if ( *(_QWORD *)(a1 + 128) != 0 )
        {
          v10 = v9;
          v11 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_localPosition)(
                  *(_QWORD *)(a1 + 128),
                  0);
          v12 = *(_QWORD *)(a1 + 128);
          *(float *)(a1 + 192) = v11;
          *(_DWORD *)(a1 + 196) = v13;
          *(_DWORD *)(a1 + 200) = v14;
          if ( v12 != 0 )
          {
            v15 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v12, 0);
            v16 = M_UnityEngine_Object_TypeInfo;
            *(float *)(a1 + 204) = v15;
            *(_DWORD *)(a1 + 208) = v17;
            v18 = *(_QWORD *)(a1 + 144);
            *(_DWORD *)(a1 + 212) = v19;
            *(_DWORD *)(a1 + 216) = v20;
            if ( *(_DWORD *)(v16 + 228) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v18, 0, 0) & 1) != 0 )
            {
              v21 = *(_QWORD *)(a1 + 144);
              if ( v21 == 0 )
                goto LABEL_39;
              *(float *)(a1 + 220) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(
                                       v21,
                                       0);
              *(_DWORD *)(a1 + 224) = v22;
              *(_DWORD *)(a1 + 228) = v23;
              *(_DWORD *)(a1 + 232) = v24;
            }
            v25 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject___ctor_0)(v25, 0);
            if ( v25 != 0 )
            {
              v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v25, 0);
              *(_QWORD *)(a1 + 296) = v26;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 296, v26);
              v27 = *(_QWORD *)(a1 + 296);
              v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
              if ( v27 != 0 )
              {
                ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__set_parent)(v27, v28, 0);
                v29 = *(_QWORD *)(a1 + 296);
                if ( v29 != 0 )
                {
                  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(
                    v29,
                    StringLiteral_Forefeet_Root,
                    0);
                  v30 = *(_QWORD *)(a1 + 40);
                  v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
                  if ( v30 != 0 )
                  {
                    RootMotion_FinalIK_Grounding__Initiate(v30, v31, v8, 0);
                    v32 = *(_QWORD *)(a1 + 80);
                    if ( v32 != 0 )
                    {
                      v33 = RootMotion_FinalIK_Grounding__Initiate(v32, *(_QWORD *)(a1 + 296), v10, 0);
                      if ( v8 != 0 )
                      {
                        if ( *(int *)(v8 + 24) < 1 )
                        {
LABEL_27:
                          if ( v10 != 0 )
                          {
                            if ( *(int *)(v10 + 24) < 1 )
                            {
LABEL_37:
                              v46 = *(_QWORD *)(a1 + 120);
                              if ( v46 != 0 )
                              {
                                v47 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                                        v46,
                                        M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
                                *(_QWORD *)(a1 + 328) = v47;
                                result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 328, v47);
                                *(_BYTE *)(a1 + 72) = 1;
                                return result;
                              }
                            }
                            else
                            {
                              v39 = 0;
                              while ( 1 )
                              {
                                v40 = *(_QWORD *)(a1 + 152);
                                if ( v40 == 0 )
                                  break;
                                v41 = *(_QWORD *)(a1 + 184);
                                if ( v41 == 0 )
                                  break;
                                v42 = *(_QWORD *)(a1 + 80);
                                if ( v42 == 0 )
                                  break;
                                v43 = *(_QWORD *)(v42 + 88);
                                if ( v43 == 0 )
                                  break;
                                if ( v39 >= *(unsigned int *)(v43 + 24) )
                                  goto LABEL_40;
                                v44 = v39 + *(_QWORD *)(v40 + 24);
                                if ( (unsigned int)v44 >= *(_DWORD *)(v41 + 24) )
                                  goto LABEL_40;
                                v45 = v41 + 40LL * (int)v44;
                                *(_QWORD *)(v45 + 64) = *(_QWORD *)(v43 + 8 * v39 + 32);
                                v33 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v45 + 64);
                                if ( (__int64)++v39 >= *(int *)(v10 + 24) )
                                  goto LABEL_37;
                              }
                            }
                          }
                        }
                        else
                        {
                          v34 = 0;
                          v35 = 64;
                          while ( 1 )
                          {
                            v36 = *v5;
                            if ( *v5 == 0 )
                              break;
                            v37 = *(_QWORD *)(a1 + 40);
                            if ( v37 == 0 )
                              break;
                            v38 = *(_QWORD *)(v37 + 88);
                            if ( v38 == 0 )
                              break;
                            if ( v34 >= *(unsigned int *)(v38 + 24) || v34 >= *(unsigned int *)(v36 + 24) )
                              goto LABEL_40;
                            *(_QWORD *)(v36 + v35) = *(_QWORD *)(v38 + 8 * v34 + 32);
                            v33 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v36 + v35);
                            ++v34;
                            v35 += 40;
                            if ( (__int64)v34 >= *(int *)(v8 + 24) )
                              goto LABEL_27;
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
LABEL_39:
  v33 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_40:
  v49 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v33);
  return RootMotion_FinalIK_GrounderQuadruped__InitiateFeet(v49, v50, v51, v52);
}


// ===== RootMotion.FinalIK.GrounderQuadruped :: private Transform[] InitiateFeet(IK[] ikComponents, ref GrounderQuadruped.Foot[] f, int indexOffset)
// RVA 0x2E9C454-0x2E9C7A0
__int64 __fastcall RootMotion_FinalIK_GrounderQuadruped__InitiateFeet(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int64 a12)
{
  __int64 v14; // x0
  int v15; // w8
  _DWORD *v16; // x23
  unsigned int v17; // w27
  __int64 v18; // x29
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x24
  __int64 v22; // x0
  __int64 v23; // x25
  __int64 v24; // x8
  __int64 v25; // x2
  unsigned int v26; // w28
  __int128 v27; // q0
  __int128 v28; // q1
  __int64 v29; // x8
  __int64 v30; // x8
  __int64 v31; // x24
  __int64 v32; // x8
  __int64 v33; // x24
  _QWORD *v34; // x24
  __int64 v35; // t1
  __int64 v36; // x26
  _QWORD *v37; // x0
  _QWORD *v38; // x8
  __int64 v39; // x1
  __int64 v40; // x8
  __int64 v41; // x24
  _QWORD *v42; // x24
  __int64 v43; // t1
  __int64 v44; // x26
  _QWORD *v45; // x0
  __int64 v46; // x1
  __int64 v48; // x0
  __int64 v49; // x0

  if ( (byte_6E343DF[136] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_GrounderQuadruped_OnPostSolverUpdate__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_GrounderQuadruped_OnSolverUpdate__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
    byte_6E343DF[136] = 1;
  }
  if ( a2 != 0 )
  {
    v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
            M_UnityEngine_Transform___TypeInfo,
            *(unsigned int *)(a2 + 24));
    v15 = *(_DWORD *)(a2 + 24);
    v16 = (_DWORD *)v14;
    if ( v15 < 1 )
      return (__int64)v16;
    v17 = 0;
    v18 = 8;
    while ( v17 < v15 )
    {
      v19 = *(_QWORD *)(a2 + v18 * 4);
      if ( v19 == 0 )
        goto LABEL_40;
      v20 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 424LL))(
              v19,
              *(_QWORD *)(*(_QWORD *)v19 + 432LL));
      if ( v20 == 0 )
        goto LABEL_40;
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 408LL))(
              v20,
              *(_QWORD *)(*(_QWORD *)v20 + 416LL));
      if ( v17 >= *(_DWORD *)(a2 + 24) )
        break;
      v21 = v14;
      v22 = *(_QWORD *)(a2 + v18 * 4);
      if ( v22 == 0 )
        goto LABEL_40;
      v23 = *a3;
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 424LL))(
              v22,
              *(_QWORD *)(*(_QWORD *)v22 + 432LL));
      if ( v21 == 0 )
        goto LABEL_40;
      if ( *(_DWORD *)(v21 + 24) == 0 )
        break;
      v24 = *(_QWORD *)(v21
                      + ((__int64)(((unsigned __int64)*(unsigned int *)(v21 + 24) << 32) - 0x100000000LL) >> 29)
                      + 32);
      if ( v24 == 0 )
        goto LABEL_40;
      v25 = *(_QWORD *)(v24 + 16);
      a12 = 0;
      a10 = 0u;
      a11 = 0u;
      v14 = ((__int64 (__fastcall *)(__int128 *, __int64, __int64, _QWORD))RootMotion_FinalIK_GrounderQuadruped_Foot___ctor)(
              &a10,
              v14,
              v25,
              0);
      if ( v23 == 0 )
        goto LABEL_40;
      if ( a4 + v17 >= *(_DWORD *)(v23 + 24) )
        break;
      v26 = a4 + v17;
      v28 = a10;
      v27 = a11;
      v29 = v23 + 40LL * (int)(a4 + v17);
      *(_QWORD *)(v29 + 64) = a12;
      *(_OWORD *)(v29 + 32) = v28;
      *(_OWORD *)(v29 + 48) = v27;
      v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v29 + 32, 0);
      v30 = *a3;
      if ( *a3 == 0 )
        goto LABEL_40;
      if ( v26 >= *(_DWORD *)(v30 + 24) )
        break;
      if ( v16 == nullptr )
        goto LABEL_40;
      v31 = *(_QWORD *)(v30 + 40LL * (int)v26 + 40);
      if ( v31 != 0 )
      {
        v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v31, *(_QWORD *)(*(_QWORD *)v16 + 64LL));
        if ( v14 == 0 )
          goto LABEL_43;
      }
      if ( v17 >= v16[6] )
        break;
      *(_QWORD *)&v16[v18] = v31;
      v14 = ((__int64 (__fastcall *)(_DWORD *, __int64))unk_2D838E4)(&v16[v18], v31);
      v32 = *a3;
      if ( *a3 == 0 )
        goto LABEL_40;
      if ( v26 >= *(_DWORD *)(v32 + 24) )
        break;
      v33 = *(_QWORD *)(v32 + 40LL * (int)v26 + 32);
      if ( v33 == 0 )
        goto LABEL_40;
      v35 = *(_QWORD *)(v33 + 56);
      v34 = (_QWORD *)(v33 + 56);
      v36 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
        v36,
        a1,
        M_Method_RootMotion_FinalIK_GrounderQuadruped_OnSolverUpdate__,
        0);
      v37 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v35, v36, 0);
      v38 = v37;
      if ( v37 != nullptr )
      {
        v39 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
        if ( *v37 != M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo )
          goto LABEL_42;
        *v34 = v37;
        if ( *v37 != v39 )
          goto LABEL_42;
      }
      else
      {
        *v34 = 0;
      }
      v14 = ((__int64 (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v34, v37);
      v40 = *a3;
      if ( *a3 == 0 )
        goto LABEL_40;
      if ( v26 >= *(_DWORD *)(v40 + 24) )
        break;
      v41 = *(_QWORD *)(v40 + 40LL * (int)v26 + 32);
      if ( v41 == 0 )
        goto LABEL_40;
      v43 = *(_QWORD *)(v41 + 64);
      v42 = (_QWORD *)(v41 + 64);
      v44 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
        v44,
        a1,
        M_Method_RootMotion_FinalIK_GrounderQuadruped_OnPostSolverUpdate__,
        0);
      v45 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v43, v44, 0);
      v38 = v45;
      if ( v45 != nullptr )
      {
        v46 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
        if ( *v45 != M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo )
          goto LABEL_42;
        *v42 = v45;
        if ( *v45 != v46 )
          goto LABEL_42;
      }
      else
      {
        *v42 = 0;
      }
      v14 = ((__int64 (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v42, v45);
      v15 = *(_DWORD *)(a2 + 24);
      ++v17;
      v18 += 2;
      if ( (int)v17 >= v15 )
        return (__int64)v16;
    }
  }
  else
  {
LABEL_40:
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  ((void (__fastcall *)(__int64))unk_2D83BE8)(v14);
LABEL_42:
  v14 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v38);
LABEL_43:
  v48 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v14);
  v49 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v48, 0);
  return RootMotion_FinalIK_GrounderQuadruped__LateUpdate(v49);
}


// ===== RootMotion.FinalIK.GrounderQuadruped :: private void LateUpdate()
// RVA 0x2E9C7A0-0x2E9C828
__int64 __fastcall RootMotion_FinalIK_GrounderQuadruped__LateUpdate(__int64 result)
{
  int8x16_t v1; // q0
  float v2; // s2
  float32x2_t v3; // d1
  int8x8_t v4; // d6
  int8x8_t v5; // d1
  int v6; // s4
  int8x16_t v7; // q3
  int8x8_t v8; // d1
  float v9; // s5
  int8x16_t v10; // q6
  int8x16_t v11; // q0

  if ( *(float *)(result + 32) > 0.0 )
  {
    v1 = *(int8x16_t *)(result + 96);
    v2 = 1.0;
    v7.n128_u64[0] = *(_QWORD *)(result + 88);
    v3.n64_u32[1] = vdup_lane_s32((int32x2_t)v1.n128_u64[0], 0).n64_u32[1];
    v4.n64_u64[0] = vcgt_f32((float32x2_t)0xC2B4000000000000LL, (float32x2_t)v7.n128_u64[0]).n64_u64[0];
    v3.n64_u32[0] = 1.0;
    v5.n64_u64[0] = vbsl_s8(vcgt_f32((float32x2_t)v7.n128_u64[0], v3), v3, (int8x8_t)v7.n128_u64[0]).n64_u64[0];
    v6 = 1119092736;
    v7.n128_u32[1] = 0;
    v7.n128_u64[1] = 0;
    v8.n64_u64[0] = vbsl_s8(v4, (int8x8_t)0xC2B4000000000000LL, v5).n64_u64[0];
    v9 = *(float *)(result + 112);
    if ( v1.n128_f32[0] <= 90.0 )
      v6 = *(_OWORD *)(result + 96);
    v7.n128_u32[0] = v8.n64_u32[1];
    *(int8x8_t *)(result + 88) = v8;
    if ( v9 <= 1.0 )
      v2 = v9;
    v10 = vcgtq_f32(v7, v1);
    v1.n128_u32[0] = v6;
    v11 = vbslq_s8(v10, v7, v1);
    if ( v9 < 0.0 )
      v2 = 0.0;
    *(int8x16_t *)(result + 96) = v11;
    *(float *)(result + 112) = v2;
    return RootMotion_FinalIK_GrounderQuadruped__RootRotation();
  }
  return result;
}


// ===== RootMotion.FinalIK.GrounderQuadruped :: private void RootRotation()
// RVA 0x2E9C828-0x2E9CC7C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall RootMotion_FinalIK_GrounderQuadruped__RootRotation(
        __int64 result,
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
        __int128 a17,
        __int128 a18,
        __int128 a19,
        __int64 a20,
        __int64 a21,
        unsigned __int64 a22,
        float a23,
        unsigned __int64 a24,
        float a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35)
{
  float32x2_t *v27; // x19
  float v28; // s1
  unsigned __int64 v29; // x8
  unsigned __int64 v30; // x9
  unsigned __int64 v31; // x0
  unsigned int v32; // s0
  float32x2_t v33; // d3
  float v34; // s4
  unsigned int v35; // s1
  float v36; // s2
  float v37; // s0
  float v38; // s1
  float v39; // s2
  float v40; // s3
  unsigned __int64 v41; // x8
  float v42; // s10
  float v43; // s9
  float v44; // s8
  __int128 v45; // q1
  __int128 v46; // q2
  float v47; // s11
  unsigned __int64 v48; // x8
  __int128 v49; // q1
  __int128 v50; // q2
  float v51; // s1
  float v52; // s2
  float v53; // s0
  float v54; // s13
  float v55; // s0
  float v56; // s1
  float v57; // s12
  float v58; // s0
  unsigned __int64 v59; // x20
  float v60; // s0
  float v61; // s1
  int v62; // w8
  float v63; // s0
  unsigned __int64 v64; // x20
  float v65; // s0
  float v66; // s1
  float v67; // s2
  float v68; // s3
  unsigned __int64 v69; // x0
  float v70; // s12
  float v71; // s13
  float v72; // s14
  float v73; // s15
  long double v74; // q0
  float v75; // s1
  float v76; // s2
  long double v77; // q0
  float v78; // s3
  float v79; // s1
  float v80; // s2
  unsigned __int64 v81; // x0
  unsigned __int64 v82; // x20
  float v83; // s0
  float v84; // s1
  float v85; // s2
  float v86; // s3
  unsigned __int64 v87; // x0
  float v88; // s12
  float v89; // s13
  float v90; // s14
  float v91; // s15
  long double v92; // q0
  float v93; // s1
  float v94; // s2
  long double v95; // q0
  float v96; // s3
  float v97; // s1
  float v98; // s2
  __int64 v99; // x0

  v27 = (float32x2_t *)result;
  if ( (byte_6E343DF[137] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[137] = 1;
  }
  v28 = v27[11].n64_f32[0];
  a25 = 0.0;
  a24 = 0;
  a23 = 0.0;
  a22 = 0;
  *(__int128 *)((char *)&a19 + 12) = 0u;
  a18 = 0u;
  a19 = 0u;
  if ( v28 > 0.0 && v27[12].n64_f32[1] > 0.0 )
  {
    v29 = v27[5].n64_u64[0];
    if ( v29 == 0 )
      goto LABEL_31;
    v30 = v27[10].n64_u64[0];
    *(_BYTE *)(v29 + 56) = 1;
    if ( v30 == 0 )
      goto LABEL_31;
    v31 = v27[15].n64_u64[0];
    *(_BYTE *)(v30 + 56) = 1;
    if ( v31 == 0 )
      goto LABEL_31;
    *(float *)&v32 = ((float (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Transform__get_forward)(v31, 0);
    v33.n64_u64[0] = v27[21].n64_u64[0];
    v34 = v27[22].n64_f32[0];
    a24 = __PAIR64__(v35, v32);
    a25 = v36;
    a22 = vneg_f32(v33).n64_u64[0];
    a23 = -v34;
    ((void (__fastcall *)(unsigned __int64 *, unsigned __int64 *, _QWORD))UnityEngine_Vector3__OrthoNormalize)(
      &a22,
      &a24,
      0);
    ((void (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
      0,
      *(float *)&a24,
      *((float *)&a24 + 1),
      a25,
      -v27[21].n64_f32[0],
      -v27[21].n64_f32[1],
      -v27[22].n64_f32[0]);
    v41 = v27[10].n64_u64[0];
    if ( v41 == 0 )
      goto LABEL_31;
    v42 = v37;
    v43 = v38;
    v44 = v39;
    v45 = *(_OWORD *)(v41 + 136);
    v46 = *(_OWORD *)(v41 + 148);
    v47 = v40;
    a18 = *(_OWORD *)(v41 + 120);
    a19 = v45;
    *(__int128 *)((char *)&a19 + 12) = v46;
    ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a18, 0);
    v48 = v27[5].n64_u64[0];
    if ( v48 == 0 )
      goto LABEL_31;
    v49 = *(_OWORD *)(v48 + 136);
    v50 = *(_OWORD *)(v48 + 148);
    a18 = *(_OWORD *)(v48 + 120);
    a19 = v49;
    *(__int128 *)((char *)&a19 + 12) = v50;
    ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a18, 0);
    ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Inverse)(0, v42, v43, v44, v47);
    ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
    v53 = ((float (__fastcall *)(float, float))atan2f)(v51, v52);
    v54 = v27[36].n64_f32[0];
    v55 = (float)(v53 * 57.296) * v27[11].n64_f32[0];
    v56 = v27[12].n64_f32[0];
    if ( v55 <= v56 )
      v56 = v55;
    if ( v55 >= v27[11].n64_f32[1] )
      v57 = v56;
    else
      v57 = v27[11].n64_f32[1];
    v58 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    v59 = v27[41].n64_u64[0];
    v60 = v58 * v27[12].n64_f32[1];
    v61 = 1.0;
    v62 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
    if ( v60 <= 1.0 )
      v61 = v60;
    if ( v60 >= 0.0 )
      v63 = v61;
    else
      v63 = 0.0;
    v27[36].n64_f32[0] = v54 + (float)((float)(v57 - v54) * v63);
    if ( v62 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v59, 0, 0) & 1) != 0 )
    {
      v64 = v27[15].n64_u64[0];
      if ( v64 != 0 )
      {
        v65 = ((float (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Transform__get_rotation)(
                v27[15].n64_u64[0],
                0);
        v69 = v27[15].n64_u64[0];
        *((float *)&a35 + 1) = v65;
        if ( v69 != 0 )
        {
          v70 = v27[36].n64_f32[0];
          v71 = v66;
          v72 = v67;
          v73 = v68;
          v74 = ((long double (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Transform__get_right)(v69, 0);
          v77 = ((long double (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
                  0,
                  -v70,
                  *(float *)&v74,
                  v75,
                  v76);
          ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Slerp)(
            0,
            *((float *)&a35 + 1),
            v71,
            v72,
            v73,
            (float)((float)(v44 * v79) + (float)((float)(v42 * v78) + (float)(v47 * *(float *)&v77)))
          - (float)(v43 * v80),
            (float)((float)(v42 * v80) + (float)((float)(v43 * v78) + (float)(v47 * v79)))
          - (float)(v44 * *(float *)&v77),
            (float)((float)(v43 * *(float *)&v77) + (float)((float)(v44 * v78) + (float)(v47 * v80)))
          - (float)(v42 * v79),
            (float)((float)((float)(v47 * v78) - (float)(v42 * *(float *)&v77)) - (float)(v43 * v79))
          - (float)(v44 * v80));
          return ((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Transform__set_rotation)(v64, 0);
        }
      }
      goto LABEL_31;
    }
    v81 = v27[15].n64_u64[0];
    if ( v81 == 0 )
      goto LABEL_31;
    v82 = v27[41].n64_u64[0];
    v83 = ((float (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Transform__get_rotation)(v81, 0);
    v87 = v27[15].n64_u64[0];
    *((float *)&a35 + 1) = v83;
    if ( v87 == 0
      || (v88 = v27[36].n64_f32[0],
          v89 = v84,
          v90 = v85,
          v91 = v86,
          v92 = ((long double (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Transform__get_right)(v87, 0),
          v95 = ((long double (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
                  0,
                  -v88,
                  *(float *)&v92,
                  v93,
                  v94),
          ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Slerp)(
            0,
            *((float *)&a35 + 1),
            v89,
            v90,
            v91,
            (float)((float)(v44 * v97) + (float)((float)(v42 * v96) + (float)(v47 * *(float *)&v95)))
          - (float)(v43 * v98),
            (float)((float)(v42 * v98) + (float)((float)(v43 * v96) + (float)(v47 * v97)))
          - (float)(v44 * *(float *)&v95),
            (float)((float)(v43 * *(float *)&v95) + (float)((float)(v44 * v96) + (float)(v47 * v98)))
          - (float)(v42 * v97),
            (float)((float)((float)(v47 * v96) - (float)(v42 * *(float *)&v95)) - (float)(v43 * v97))
          - (float)(v44 * v98)),
          v82 == 0) )
    {
LABEL_31:
      v99 = ((__int64 (*)(void))unk_2D83BE0)();
      return RootMotion_FinalIK_GrounderQuadruped__OnSolverUpdate(v99);
    }
    return ((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Rigidbody__MoveRotation)(v82, 0);
  }
  return result;
}


// ===== RootMotion.FinalIK.GrounderQuadruped :: private void OnSolverUpdate()
// RVA 0x2E9CC7C-0x2E9D318
__int64 __fastcall RootMotion_FinalIK_GrounderQuadruped__OnSolverUpdate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int64 a13,
        __int128 a14,
        __int128 a15,
        __int64 a16)
{
  __int64 result; // x0
  float v18; // s0
  int v19; // w8
  __int64 v20; // x8
  __int64 v21; // x0
  float v22; // s0
  __int64 v23; // x0
  float v24; // s1
  float v25; // s2
  int v26; // s1
  int v27; // s2
  __int64 v28; // x0
  float v29; // s0
  __int64 v30; // x0
  float v31; // s1
  float v32; // s2
  float v33; // s3
  int v34; // s1
  int v35; // s2
  int v36; // s3
  __int64 v37; // x20
  __int64 v38; // x0
  float v39; // s0
  __int64 v40; // x0
  float v41; // s1
  float v42; // s2
  float v43; // s3
  int v44; // s1
  int v45; // s2
  int v46; // s3
  __int64 v47; // x20
  __int64 v48; // x23
  unsigned int v49; // w22
  unsigned int v50; // w8
  __int64 v51; // x0
  int v52; // s0
  int v53; // s1
  int v54; // s2
  int v55; // s3
  _DWORD *v56; // x8
  __int64 v57; // x20
  __int64 v58; // x0
  int v59; // s1
  int v60; // s2
  int v61; // s3
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 v64; // x20
  float v65; // s0
  float v66; // s1
  float v67; // s2
  __int64 v68; // x8
  float *v69; // x8
  __int64 v70; // x0
  float v71; // s0
  float v72; // s1
  float v73; // s2
  __int64 v74; // x0
  float v75; // s12
  float v76; // s9
  float v77; // s10
  float v78; // s0
  float v79; // s1
  float v80; // s2
  __int64 v81; // x0
  float v82; // s11
  float v83; // s8
  float v84; // s13
  float v85; // s0
  float v86; // s1
  float v87; // s2
  __int64 v88; // x8
  __int64 v89; // x0
  float v90; // s14
  float v91; // s15
  float v92; // s8
  float v93; // s0
  float v94; // s1
  float v95; // s2
  __int64 v96; // x8
  __int64 v97; // x8
  float v98; // s9
  float v99; // s0
  float v100; // s10
  float v101; // s13
  __int64 v102; // x8
  float v103; // s12
  __int64 v104; // x0
  float v105; // s11
  float v106; // s0
  float v107; // s1
  float v108; // s2
  __int64 v109; // x8
  __int64 v110; // x8
  __int64 v111; // x0
  float v112; // s6
  float v113; // s8
  float v114; // s3
  float v115; // s11
  float v116; // s12
  float v117; // s13
  long double v118; // q0
  float v119; // s1
  float v120; // s2
  float v121; // s8
  float v122; // s1
  float v123; // s9
  float v124; // s2
  float v125; // s10
  float v126; // s3
  float v127; // s11
  __int64 v128; // x20
  float v129; // s0
  float v130; // s1
  float v131; // s2
  float v132; // s3
  __int64 v133; // x0
  float v134; // s9
  float v135; // s10
  float v136; // s8
  float v137; // s11
  float v138; // s0
  float v139; // s1
  float v140; // s2
  float v141; // s3
  __int64 v142; // x8
  unsigned __int64 v143; // x20
  __int64 v144; // x21
  unsigned __int64 v145; // x9
  __int128 *v146; // x8
  __int128 v147; // q0
  __int128 v148; // q1
  __int64 v149; // x9
  __int64 v150; // x8
  float v151; // s0
  __int64 v152; // x8
  __int64 v153; // x0
  float v154; // [xsp+Ch] [xbp+Ch]
  float v155; // [xsp+10h] [xbp+10h]
  float v156; // [xsp+14h] [xbp+14h]
  float v157; // [xsp+18h] [xbp+18h]
  float v158; // [xsp+1Ch] [xbp+1Ch]

  if ( (byte_6E343DF[138] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[138] = 1;
  }
  a16 = 0;
  a14 = 0u;
  a15 = 0u;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(a1, 0);
  if ( (result & 1) != 0 )
  {
    v18 = *(float *)(a1 + 32);
    if ( v18 <= 0.0 )
    {
      if ( *(float *)(a1 + 320) <= 0.0 )
        return result;
      result = RootMotion_FinalIK_GrounderQuadruped__OnDisable(a1);
      v18 = *(float *)(a1 + 32);
    }
    v19 = *(unsigned __int8 *)(a1 + 284);
    *(float *)(a1 + 320) = v18;
    if ( v19 == 0 )
    {
      v20 = *(_QWORD *)(a1 + 48);
      if ( v20 != 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(v20 + 24))(*(_QWORD *)(v20 + 64), *(_QWORD *)(v20 + 40));
      v21 = *(_QWORD *)(a1 + 128);
      if ( v21 == 0 )
        goto LABEL_77;
      v22 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v21, 0);
      v23 = *(_QWORD *)(a1 + 128);
      if ( (float)((float)((float)(v25 - *(float *)(a1 + 244)) * (float)(v25 - *(float *)(a1 + 244)))
                 + (float)((float)((float)(v22 - *(float *)(a1 + 236)) * (float)(v22 - *(float *)(a1 + 236)))
                         + (float)((float)(v24 - *(float *)(a1 + 240)) * (float)(v24 - *(float *)(a1 + 240))))) < 1.0e-10 )
      {
        if ( v23 == 0 )
          goto LABEL_77;
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
          v23,
          0,
          *(float *)(a1 + 192),
          *(float *)(a1 + 196),
          *(float *)(a1 + 200));
      }
      else
      {
        if ( v23 == 0 )
          goto LABEL_77;
        *(float *)(a1 + 192) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v23, 0);
        *(_DWORD *)(a1 + 196) = v26;
        *(_DWORD *)(a1 + 200) = v27;
      }
      v28 = *(_QWORD *)(a1 + 128);
      if ( v28 != 0 )
      {
        v29 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v28, 0);
        v30 = *(_QWORD *)(a1 + 128);
        if ( (float)((float)(v33 * *(float *)(a1 + 260))
                   + (float)((float)(v32 * *(float *)(a1 + 256))
                           + (float)((float)(v29 * *(float *)(a1 + 248)) + (float)(v31 * *(float *)(a1 + 252))))) > 1.0 )
        {
          if ( v30 == 0 )
            goto LABEL_77;
          ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_localRotation)(
            v30,
            0,
            *(float *)(a1 + 204),
            *(float *)(a1 + 208),
            *(float *)(a1 + 212),
            *(float *)(a1 + 216));
        }
        else
        {
          if ( v30 == 0 )
            goto LABEL_77;
          *(float *)(a1 + 204) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(
                                   v30,
                                   0);
          *(_DWORD *)(a1 + 208) = v34;
          *(_DWORD *)(a1 + 212) = v35;
          *(_DWORD *)(a1 + 216) = v36;
        }
        v37 = *(_QWORD *)(a1 + 144);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v37, 0, 0);
        if ( (result & 1) != 0 )
        {
          v38 = *(_QWORD *)(a1 + 144);
          if ( v38 == 0 )
            goto LABEL_77;
          v39 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v38, 0);
          v40 = *(_QWORD *)(a1 + 144);
          if ( (float)((float)(v43 * *(float *)(a1 + 276))
                     + (float)((float)(v42 * *(float *)(a1 + 272))
                             + (float)((float)(v39 * *(float *)(a1 + 264)) + (float)(v41 * *(float *)(a1 + 268))))) > 1.0 )
          {
            if ( v40 == 0 )
              goto LABEL_77;
            result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_localRotation)(
                       v40,
                       0,
                       *(float *)(a1 + 220),
                       *(float *)(a1 + 224),
                       *(float *)(a1 + 228),
                       *(float *)(a1 + 232));
          }
          else
          {
            if ( v40 == 0 )
              goto LABEL_77;
            *(float *)(a1 + 220) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(
                                     v40,
                                     0);
            *(_DWORD *)(a1 + 224) = v44;
            *(_DWORD *)(a1 + 228) = v45;
            *(_DWORD *)(a1 + 232) = v46;
          }
        }
        v47 = *(_QWORD *)(a1 + 184);
        if ( v47 != 0 )
        {
          v48 = 0;
          v49 = 0;
          while ( 1 )
          {
            v50 = *(_DWORD *)(v47 + 24);
            if ( (int)v49 >= (int)v50 )
              break;
            if ( v49 >= v50 )
              goto LABEL_80;
            v51 = *(_QWORD *)(v47 + v48 + 40);
            if ( v51 == 0 )
              goto LABEL_77;
            result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v51, 0);
            if ( v49 >= *(_DWORD *)(v47 + 24) )
            {
LABEL_80:
              v153 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
              return RootMotion_FinalIK_GrounderQuadruped__UpdateForefeetRoot(v153);
            }
            v56 = (_DWORD *)(v47 + v48);
            v48 += 40;
            ++v49;
            v56[12] = v52;
            v56[13] = v53;
            v56[14] = v54;
            v56[15] = v55;
            v47 = *(_QWORD *)(a1 + 184);
            if ( v47 == 0 )
              goto LABEL_77;
          }
          v57 = *(_QWORD *)(a1 + 144);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v57, 0, 0) & 1) != 0 )
          {
            v58 = *(_QWORD *)(a1 + 144);
            if ( v58 == 0 )
              goto LABEL_77;
            *(float *)(a1 + 304) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v58, 0);
            *(_DWORD *)(a1 + 308) = v59;
            *(_DWORD *)(a1 + 312) = v60;
            *(_DWORD *)(a1 + 316) = v61;
          }
          RootMotion_FinalIK_GrounderQuadruped__UpdateForefeetRoot(a1);
          v62 = *(_QWORD *)(a1 + 40);
          if ( v62 != 0 )
          {
            RootMotion_FinalIK_Grounding__Update(v62, 0);
            v63 = *(_QWORD *)(a1 + 80);
            if ( v63 != 0 )
            {
              RootMotion_FinalIK_Grounding__Update(v63, 0);
              v64 = *(_QWORD *)(a1 + 128);
              if ( v64 != 0 )
              {
                ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(*(_QWORD *)(a1 + 128), 0);
                v68 = *(_QWORD *)(a1 + 40);
                if ( v68 != 0 )
                {
                  v69 = *(float **)(v68 + 96);
                  if ( v69 != nullptr )
                  {
                    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
                      v64,
                      0,
                      v65 + (float)(v69[4] * *(float *)(a1 + 32)),
                      v66 + (float)(v69[5] * *(float *)(a1 + 32)),
                      v67 + (float)(v69[6] * *(float *)(a1 + 32)));
                    v70 = *(_QWORD *)(a1 + 136);
                    if ( v70 != 0 )
                    {
                      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v70, 0);
                      v74 = *(_QWORD *)(a1 + 128);
                      if ( v74 != 0 )
                      {
                        v75 = v71;
                        v76 = v72;
                        v77 = v73;
                        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v74, 0);
                        v81 = *(_QWORD *)(a1 + 136);
                        if ( v81 != 0 )
                        {
                          v82 = v78;
                          v83 = v79;
                          v84 = v80;
                          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v81, 0);
                          v88 = *(_QWORD *)(a1 + 80);
                          if ( v88 != 0 )
                          {
                            v89 = *(_QWORD *)(v88 + 112);
                            v158 = v87;
                            if ( v89 != 0 )
                            {
                              v90 = v86;
                              v91 = v85;
                              v155 = v83;
                              v156 = v84;
                              v92 = v82;
                              v157 = v77;
                              v154 = v76;
                              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v89, 0);
                              v96 = *(_QWORD *)(a1 + 80);
                              if ( v96 != 0 )
                              {
                                v97 = *(_QWORD *)(v96 + 96);
                                if ( v97 != 0 )
                                {
                                  v98 = v93;
                                  v99 = *(float *)(v97 + 28);
                                  v100 = v94;
                                  v101 = v75;
                                  v102 = *(_QWORD *)(a1 + 40);
                                  v103 = v99 <= 0.0 ? v99 : 0.0;
                                  if ( v102 != 0 )
                                  {
                                    v104 = *(_QWORD *)(v102 + 112);
                                    if ( v104 != 0 )
                                    {
                                      v105 = v95;
                                      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v104, 0);
                                      v109 = *(_QWORD *)(a1 + 40);
                                      if ( v109 != 0 )
                                      {
                                        v110 = *(_QWORD *)(v109 + 96);
                                        if ( v110 != 0 )
                                        {
                                          v111 = *(_QWORD *)(a1 + 128);
                                          if ( v111 != 0 )
                                          {
                                            v112 = *(float *)(v110 + 28);
                                            v113 = v101 - v92;
                                            v114 = v91 + (float)(v98 * v103);
                                            v115 = (float)(v158 + (float)(v105 * v103)) - (float)(v108 * v112);
                                            v116 = (float)(v90 + (float)(v100 * v103)) - (float)(v107 * v112);
                                            v117 = v114 - (float)(v106 * v112);
                                            v118 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(
                                                     v111,
                                                     0);
                                            v121 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__FromToRotation)(
                                                     0,
                                                     v113,
                                                     v154 - v155,
                                                     v157 - v156,
                                                     v117 - *(float *)&v118,
                                                     v116 - v119,
                                                     v115 - v120);
                                            v123 = v122;
                                            v125 = v124;
                                            v127 = v126;
                                            v128 = *(_QWORD *)(a1 + 128);
                                            if ( byte_6E343DF[5] == 0 )
                                            {
                                              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
                                              byte_6E343DF[5] = 1;
                                            }
                                            ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Slerp)(
                                              0,
                                              **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL),
                                              *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 4LL),
                                              *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 8LL),
                                              *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 12LL),
                                              v121,
                                              v123,
                                              v125,
                                              v127);
                                            v133 = *(_QWORD *)(a1 + 128);
                                            if ( v133 != 0 )
                                            {
                                              v134 = v129;
                                              v135 = v130;
                                              v136 = v131;
                                              v137 = v132;
                                              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(
                                                v133,
                                                0);
                                              if ( v128 != 0 )
                                              {
                                                result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
                                                           v128,
                                                           0,
                                                           (float)((float)(v135 * v140)
                                                                 + (float)((float)(v137 * v138) + (float)(v134 * v141)))
                                                         - (float)(v136 * v139),
                                                           (float)((float)(v136 * v138)
                                                                 + (float)((float)(v137 * v139) + (float)(v135 * v141)))
                                                         - (float)(v134 * v140),
                                                           (float)((float)(v134 * v139)
                                                                 + (float)((float)(v137 * v140) + (float)(v136 * v141)))
                                                         - (float)(v135 * v138),
                                                           (float)((float)((float)(v137 * v141) - (float)(v134 * v138))
                                                                 - (float)(v135 * v139))
                                                         - (float)(v136 * v140));
                                                v142 = *(_QWORD *)(a1 + 184);
                                                if ( v142 != 0 )
                                                {
                                                  v143 = 0;
                                                  v144 = 32;
                                                  do
                                                  {
                                                    v145 = *(unsigned int *)(v142 + 24);
                                                    if ( (__int64)v143 >= (int)v145 )
                                                      goto LABEL_78;
                                                    if ( v143 >= v145 )
                                                      goto LABEL_80;
                                                    v146 = (__int128 *)(v142 + v144);
                                                    v147 = *v146;
                                                    v148 = v146[1];
                                                    if ( v143 >= 2 )
                                                      v149 = 108;
                                                    else
                                                      v149 = 104;
                                                    v150 = *((_QWORD *)v146 + 4);
                                                    a11 = v147;
                                                    a12 = v148;
                                                    a14 = v147;
                                                    a15 = v148;
                                                    v151 = *(float *)(a1 + v149);
                                                    a16 = v150;
                                                    a13 = v150;
                                                    result = RootMotion_FinalIK_GrounderQuadruped__SetFootIK(
                                                               a1,
                                                               &a11,
                                                               v151);
                                                    v142 = *(_QWORD *)(a1 + 184);
                                                    ++v143;
                                                    v144 += 40;
                                                  }
                                                  while ( v142 != 0 );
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
      }
LABEL_77:
      result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_78:
      v152 = *(_QWORD *)(a1 + 56);
      *(_DWORD *)(a1 + 280) = 0;
      *(_BYTE *)(a1 + 284) = 1;
      if ( v152 != 0 )
        return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v152 + 24))(*(_QWORD *)(v152 + 64), *(_QWORD *)(v152 + 40));
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.GrounderQuadruped :: private void UpdateForefeetRoot()
// RVA 0x2E9D318-0x2E9D5D0
__int64 __fastcall RootMotion_FinalIK_GrounderQuadruped__UpdateForefeetRoot(
        _QWORD *a1,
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
        unsigned __int64 a17,
        float a18,
        __int64 a19,
        int a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        unsigned __int64 a30)
{
  _QWORD *v22; // x22
  float v23; // s11
  float v24; // s12
  float v25; // s13
  __int64 v27; // x8
  __int64 v28; // x20
  float *v29; // x9
  __int64 v30; // x8
  int v31; // w9
  __int64 v32; // x8
  __int64 v33; // x0
  float v34; // s1
  float v35; // s2
  __int64 v36; // x8
  __int64 v37; // x20
  __int64 v38; // x0
  float v39; // s8
  float v40; // s1
  float v41; // s9
  float v42; // s2
  float v43; // s10
  __int64 v44; // x0
  float v45; // s0
  int v46; // s1
  int v47; // s2
  __int64 v48; // x20
  __int64 v49; // x0
  float v50; // s10
  float v51; // s9
  unsigned __int64 v52; // kr00_8
  unsigned int v53; // s1
  unsigned int v54; // s2
  float v55; // s0
  float v56; // s14
  float v57; // s15
  float v58; // s8
  float *v59; // x8
  float v60; // s0
  __int64 v62; // x0
  __int64 v63; // x1
  float v64; // s0

  a20 = 0;
  a19 = 0;
  a18 = 0.0;
  a17 = 0;
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v27 = a1[10];
  if ( v27 != 0 )
  {
    v28 = 0;
    v22 = &M_UnityEngine_Vector3_TypeInfo;
    v29 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v24 = v29[1];
    v23 = v29[2];
    v25 = *v29;
    while ( 1 )
    {
      v30 = *(_QWORD *)(v27 + 88);
      if ( v30 == 0 )
        break;
      v31 = *(_DWORD *)(v30 + 24);
      if ( (int)v28 >= v31 )
        goto LABEL_12;
      if ( (unsigned int)v28 >= v31 )
      {
        v62 = ((__int64 (*)(void))unk_2D83BE8)();
        return RootMotion_FinalIK_GrounderQuadruped__SetFootIK(v62, v63, v64);
      }
      v32 = *(_QWORD *)(v30 + 8 * v28 + 32);
      if ( v32 != 0 )
      {
        v33 = *(_QWORD *)(v32 + 72);
        if ( v33 != 0 )
        {
          v25 = v25 + ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v33, 0);
          v24 = v24 + v34;
          v27 = a1[10];
          v23 = v23 + v35;
          ++v28;
          if ( v27 != 0 )
            continue;
        }
      }
      goto LABEL_11;
    }
  }
  while ( 1 )
  {
LABEL_11:
    ((void (*)(void))unk_2D83BE0)();
LABEL_12:
    v36 = a1[20];
    if ( v36 != 0 )
    {
      v37 = *(_QWORD *)(v36 + 24);
      v38 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v38 != 0 )
      {
        v39 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v38, 0);
        v41 = v40;
        v43 = v42;
        v44 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        if ( v44 != 0 )
        {
          v23 = (float)(v23 / (float)(int)v37) - v43;
          v45 = v25 / (float)(int)v37;
          v25 = (float)(v24 / (float)(int)v37) - v41;
          v24 = v45 - v39;
          LODWORD(a19) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v44, 0);
          HIDWORD(a19) = v46;
          a20 = v47;
          a17 = __PAIR64__(LODWORD(v25), LODWORD(v24));
          a18 = v23;
          ((void (__fastcall *)(__int64 *, unsigned __int64 *, _QWORD))UnityEngine_Vector3__OrthoNormalize)(
            &a19,
            &a17,
            0);
          v48 = a1[37];
          v49 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
          if ( v49 != 0 )
          {
            v50 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v49, 0);
            v51 = a18;
            v52 = a17;
            a30 = __PAIR64__(v53, v54);
            if ( byte_6E343DF[142] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
              byte_6E343DF[142] = 1;
            }
            a1 = &M_System_Math_TypeInfo;
            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v55 = sqrtf(
                    (float)(v51 * v51)
                  + (float)((float)(*(float *)&v52 * *(float *)&v52)
                          + (float)(*((float *)&v52 + 1) * *((float *)&v52 + 1))));
            if ( v55 <= 0.00001 )
            {
              if ( byte_6E343DF[0] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                byte_6E343DF[0] = 1;
              }
              v59 = *(float **)(*v22 + 184LL);
              v56 = *v59;
              v57 = v59[1];
              v58 = v59[2];
            }
            else
            {
              v56 = *(float *)&v52 / v55;
              v57 = *((float *)&v52 + 1) / v55;
              v58 = v51 / v55;
            }
            if ( byte_6E343DF[3] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
              byte_6E343DF[3] = 1;
            }
            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( v48 != 0 )
              break;
          }
        }
      }
    }
  }
  v60 = sqrtf((float)(v23 * v23) + (float)((float)(v24 * v24) + (float)(v25 * v25)));
  return ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
           v48,
           0,
           v50 + (float)(v60 * v56),
           *((float *)&a30 + 1) + (float)(v60 * v57),
           *(float *)&a30 + (float)(v60 * v58));
}


// ===== RootMotion.FinalIK.GrounderQuadruped :: private void SetFootIK(GrounderQuadruped.Foot foot, float maxOffset)
// RVA 0x2E9D5D0-0x2E9D704
void __fastcall RootMotion_FinalIK_GrounderQuadruped__SetFootIK(__int64 a1, float **a2, float a3)
{
  float *v3; // x8
  float *v5; // x0
  float v7; // s9
  float v8; // s10
  float v9; // s11
  float v11; // s0
  float v12; // s1
  float v13; // s2
  float *v14; // x0
  float *v15; // x21
  float v16; // s12
  float v17; // s13
  float v18; // s14
  float v19; // s9
  float v20; // s1
  float v21; // s10
  float v22; // s2
  float v23; // s11
  float v24; // s15
  float v25; // s0
  __int64 v26; // x0

  v3 = a2[4];
  if ( v3 == nullptr )
    goto LABEL_13;
  v5 = a2[1];
  if ( v5 == nullptr )
    goto LABEL_13;
  v8 = v3[6];
  v7 = v3[7];
  v9 = v3[5];
  ((void (__fastcall *)(float *, _QWORD))UnityEngine_Transform__get_position)(v5, 0);
  v14 = a2[1];
  if ( v14 == nullptr )
    goto LABEL_13;
  v15 = *a2;
  v16 = v9 - v11;
  v17 = v8 - v12;
  v18 = v7 - v13;
  v19 = ((float (__fastcall *)(float *, _QWORD))UnityEngine_Transform__get_position)(v14, 0);
  v21 = v20;
  v23 = v22;
  if ( byte_6E343DF[147] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[147] = 1;
  }
  v24 = (float)(v18 * v18) + (float)((float)(v16 * v16) + (float)(v17 * v17));
  if ( v24 > (float)(a3 * a3) )
  {
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v25 = sqrtf(v24);
    v16 = (float)(v16 / v25) * a3;
    v17 = (float)(v17 / v25) * a3;
    v18 = (float)(v18 / v25) * a3;
  }
  if ( v15 != nullptr && (v15[5] = v19 + v16, v15[6] = v21 + v17, v15[7] = v23 + v18, *a2 != nullptr) )
  {
    (*a2)[8] = *(float *)(a1 + 32);
  }
  else
  {
LABEL_13:
    v26 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_GrounderQuadruped__OnPostSolverUpdate(v26);
  }
}


// ===== RootMotion.FinalIK.GrounderQuadruped :: private void OnPostSolverUpdate()
// RVA 0x2E9D704-0x2E9DA08
void __fastcall RootMotion_FinalIK_GrounderQuadruped__OnPostSolverUpdate(__int64 a1)
{
  __int64 v2; // x8
  int v3; // w9
  unsigned int v4; // w22
  unsigned int v5; // w9
  __int64 v6; // x21
  float *v7; // x8
  float v8; // s0
  float v9; // s1
  float v10; // s2
  float v11; // s3
  __int64 v12; // x8
  float *v13; // x8
  float v14; // s4
  float v15; // s7
  float v16; // s5
  float v17; // s6
  __int64 v18; // x20
  __int64 v19; // x20
  __int64 v20; // x0
  float v21; // s0
  __int64 v22; // x0
  int v23; // s1
  int v24; // s2
  float v25; // s0
  __int64 v26; // x0
  int v27; // s1
  __int64 v28; // x20
  int v29; // s2
  int v30; // s3
  __int64 v31; // x0
  int v32; // s1
  int v33; // s2
  int v34; // s3
  __int64 v35; // x8
  __int64 v36; // x0

  if ( (byte_6E343DF[139] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[139] = 1;
  }
  if ( *(float *)(a1 + 32) <= 0.0
    || (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(a1, 0) & 1) == 0 )
  {
    return;
  }
  v2 = *(_QWORD *)(a1 + 184);
  v3 = *(_DWORD *)(a1 + 280) + 1;
  *(_DWORD *)(a1 + 280) = v3;
  if ( v2 != 0 )
  {
    if ( v3 >= *(_DWORD *)(v2 + 24) )
    {
      v4 = 0;
      while ( 1 )
      {
        v5 = *(_DWORD *)(v2 + 24);
        if ( (int)v4 >= (int)v5 )
          goto LABEL_20;
        if ( v4 >= v5 )
          break;
        v6 = *(_QWORD *)(v2 + 40LL * (int)v4 + 40);
        if ( byte_6E343DF[5] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
          v2 = *(_QWORD *)(a1 + 184);
          byte_6E343DF[5] = 1;
        }
        if ( v2 == 0 )
          goto LABEL_19;
        if ( v4 >= *(_DWORD *)(v2 + 24) )
          break;
        v7 = *(float **)(v2 + 40LL * (int)v4 + 64);
        if ( v7 == nullptr )
          goto LABEL_19;
        ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Slerp)(
          0,
          **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 4LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 8LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 12LL),
          v7[8],
          v7[9],
          v7[10],
          v7[11]);
        v12 = *(_QWORD *)(a1 + 184);
        if ( v12 == 0 )
          goto LABEL_19;
        if ( v4 >= *(_DWORD *)(v12 + 24) )
          break;
        if ( v6 != 0 )
        {
          v13 = (float *)(v12 + 40LL * (int)v4++);
          v14 = v13[12];
          v15 = v13[13];
          v17 = v13[14];
          v16 = v13[15];
          ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
            v6,
            0,
            (float)((float)((float)(v8 * v16) + (float)(v11 * v14)) + (float)(v9 * v17)) - (float)(v10 * v15),
            (float)((float)(v10 * v14) + (float)((float)(v9 * v16) + (float)(v11 * v15))) - (float)(v8 * v17),
            (float)((float)(v8 * v15) + (float)((float)(v10 * v16) + (float)(v11 * v17))) - (float)(v9 * v14),
            (float)((float)((float)(v11 * v16) - (float)(v8 * v14)) - (float)(v9 * v15)) - (float)(v10 * v17));
          v2 = *(_QWORD *)(a1 + 184);
          if ( v2 != 0 )
            continue;
        }
        goto LABEL_19;
      }
      v36 = ((__int64 (*)(void))unk_2D83BE8)();
      RootMotion_FinalIK_GrounderQuadruped__OnDestroy(v36);
    }
    return;
  }
  while ( 1 )
  {
LABEL_19:
    ((void (*)(void))unk_2D83BE0)();
LABEL_20:
    v18 = *(_QWORD *)(a1 + 144);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v18, 0, 0) & 1) == 0 )
      goto LABEL_25;
    v19 = *(_QWORD *)(a1 + 144);
    if ( v19 != 0 )
    {
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_rotation)(*(_QWORD *)(a1 + 144), 0);
      ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Lerp)(0);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_rotation)(v19, 0);
LABEL_25:
      v20 = *(_QWORD *)(a1 + 128);
      if ( v20 != 0 )
      {
        v21 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v20, 0);
        v22 = *(_QWORD *)(a1 + 128);
        *(float *)(a1 + 236) = v21;
        *(_DWORD *)(a1 + 240) = v23;
        *(_DWORD *)(a1 + 244) = v24;
        if ( v22 != 0 )
        {
          v25 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v22, 0);
          v26 = M_UnityEngine_Object_TypeInfo;
          *(float *)(a1 + 248) = v25;
          *(_DWORD *)(a1 + 252) = v27;
          v28 = *(_QWORD *)(a1 + 144);
          *(_DWORD *)(a1 + 256) = v29;
          *(_DWORD *)(a1 + 260) = v30;
          if ( *(_DWORD *)(v26 + 228) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v28, 0, 0) & 1) == 0 )
            goto LABEL_32;
          v31 = *(_QWORD *)(a1 + 144);
          if ( v31 != 0 )
            break;
        }
      }
    }
  }
  *(float *)(a1 + 264) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v31, 0);
  *(_DWORD *)(a1 + 268) = v32;
  *(_DWORD *)(a1 + 272) = v33;
  *(_DWORD *)(a1 + 276) = v34;
LABEL_32:
  v35 = *(_QWORD *)(a1 + 64);
  if ( v35 != 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(v35 + 24))(*(_QWORD *)(v35 + 64), *(_QWORD *)(v35 + 40));
}


// ===== RootMotion.FinalIK.GrounderQuadruped :: private void OnDestroy()
// RVA 0x2E9DA08-0x2E9DA34
__int64 __fastcall RootMotion_FinalIK_GrounderQuadruped__OnDestroy(__int64 result)
{
  __int64 v1; // x19

  if ( *(_BYTE *)(result + 72) != 0 )
  {
    v1 = result;
    ((void (*)(void))RootMotion_FinalIK_GrounderQuadruped__DestroyLegs)();
    return RootMotion_FinalIK_GrounderQuadruped__DestroyLegs(v1, *(_QWORD *)(v1 + 160));
  }
  return result;
}


// ===== RootMotion.FinalIK.GrounderQuadruped :: private void DestroyLegs(IK[] ikComponents)
// RVA 0x2E9DA34-0x2E9DC4C
__int64 __fastcall RootMotion_FinalIK_GrounderQuadruped__DestroyLegs(__int64 result, __int64 a2)
{
  __int64 v3; // x20
  __int64 v4; // x8
  unsigned __int64 v5; // x25
  __int64 v6; // x21
  __int64 v7; // x0
  _QWORD *v8; // x22
  __int64 v9; // x23
  __int64 v10; // x24
  _QWORD *v11; // x0
  _QWORD *v12; // x8
  __int64 v13; // x1
  __int64 v14; // x0
  _QWORD *v15; // x21
  __int64 v16; // x22
  __int64 v17; // x23
  _QWORD *v18; // x0
  __int64 v19; // x1
  __int64 v20; // x0

  v3 = result;
  if ( (byte_6E343DF[140] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_GrounderQuadruped_OnPostSolverUpdate__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_GrounderQuadruped_OnSolverUpdate__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
    byte_6E343DF[140] = 1;
  }
  if ( a2 == 0 )
  {
LABEL_26:
    ((void (*)(void))unk_2D83BE0)();
LABEL_27:
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v12);
LABEL_28:
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return RootMotion_FinalIK_GrounderQuadruped___ctor(v20);
  }
  v4 = *(_QWORD *)(a2 + 24);
  if ( (int)v4 >= 1 )
  {
    v5 = 0;
    while ( v5 < (unsigned int)v4 )
    {
      v6 = *(_QWORD *)(a2 + 32 + 8 * v5);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0);
      if ( (result & 1) != 0 )
      {
        if ( v6 == 0 )
          goto LABEL_26;
        v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 424LL))(
               v6,
               *(_QWORD *)(*(_QWORD *)v6 + 432LL));
        if ( v7 == 0 )
          goto LABEL_26;
        v8 = (_QWORD *)(v7 + 56);
        v9 = *(_QWORD *)(v7 + 56);
        v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
          v10,
          v3,
          M_Method_RootMotion_FinalIK_GrounderQuadruped_OnSolverUpdate__,
          0);
        v11 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v9, v10, 0);
        v12 = v11;
        if ( v11 != nullptr )
        {
          v13 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
          if ( *v11 != M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo )
            goto LABEL_27;
          *v8 = v11;
          if ( *v11 != v13 )
            goto LABEL_27;
        }
        else
        {
          *v8 = 0;
        }
        ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v8, v11);
        v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 424LL))(
                v6,
                *(_QWORD *)(*(_QWORD *)v6 + 432LL));
        if ( v14 == 0 )
          goto LABEL_26;
        v15 = (_QWORD *)(v14 + 64);
        v16 = *(_QWORD *)(v14 + 64);
        v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
          v17,
          v3,
          M_Method_RootMotion_FinalIK_GrounderQuadruped_OnPostSolverUpdate__,
          0);
        v18 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v16, v17, 0);
        v12 = v18;
        if ( v18 != nullptr )
        {
          v19 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
          if ( *v18 != M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo )
            goto LABEL_27;
          *v15 = v18;
          if ( *v18 != v19 )
            goto LABEL_27;
        }
        else
        {
          *v15 = 0;
        }
        result = ((__int64 (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v15, v18);
      }
      LODWORD(v4) = *(_DWORD *)(a2 + 24);
      if ( (__int64)++v5 >= (int)v4 )
        return result;
    }
    goto LABEL_28;
  }
  return result;
}


// ===== RootMotion.FinalIK.GrounderQuadruped :: public void .ctor()
// RVA 0x2E9DC4C-0x2E9DF0C
void __fastcall RootMotion_FinalIK_GrounderQuadruped___ctor(__int64 a1)
{
  __int64 v2; // x20
  int v3; // w8
  __int64 v4; // x0
  __int64 v5; // x8
  int v6; // s1

  if ( (byte_6E343DF[141] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_GrounderQuadruped_Foot___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_Grounding_TypeInfo);
    byte_6E343DF[141] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_Grounding_TypeInfo);
  RootMotion_FinalIK_Grounding___ctor(v2, 0);
  *(_QWORD *)(a1 + 80) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v2);
  v3 = byte_6E343DF[144];
  *(_DWORD *)(a1 + 112) = 1056964608;
  *(_OWORD *)(a1 + 88) = unk_1131020;
  *(_QWORD *)(a1 + 104) = 0x3F0000003F000000LL;
  if ( v3 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[144] = 1;
  }
  v4 = M_RootMotion_FinalIK_GrounderQuadruped_Foot___TypeInfo;
  v5 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v6 = *(_DWORD *)(v5 + 44);
  *(_QWORD *)(a1 + 168) = *(_QWORD *)(v5 + 36);
  *(_DWORD *)(a1 + 176) = v6;
  *(_QWORD *)(a1 + 184) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v4, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 184);
  RootMotion_FinalIK_Grounder___ctor(a1);
}


// ===== GrounderQuadruped.Foot :: public void .ctor(IKSolver solver, Transform transform)
// RVA 0x2E9DF0C-0x2E9DF6C
void __fastcall RootMotion_FinalIK_GrounderQuadruped_Foot___ctor(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x0
  int v6; // s1
  int v7; // s2
  int v8; // s3
  __int64 v9; // x0

  *(_QWORD *)a1 = a2;
  ((void (*)(void))unk_2D838E4)();
  *(_QWORD *)(a1 + 8) = a3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 8, a3);
  *(_QWORD *)(a1 + 32) = 0;
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 32, 0);
  if ( a3 != 0 )
  {
    *(float *)(a1 + 16) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a3, 0);
    *(_DWORD *)(a1 + 20) = v6;
    *(_DWORD *)(a1 + 24) = v7;
    *(_DWORD *)(a1 + 28) = v8;
  }
  else
  {
    v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
    RootMotion_FinalIK_Grounding__get_legs(v9);
  }
}


