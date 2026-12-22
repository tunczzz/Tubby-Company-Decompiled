// ===== GrahamVR.Company.GrahamVRExplosionForce :: private void Start()
// RVA 0x302E5E4-0x302EA34
__int64 __fastcall GrahamVR_Company_GrahamVRExplosionForce__Start(float *a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  float v5; // s0
  float v6; // s11
  float v7; // s8
  float v8; // s1
  float v9; // s9
  float v10; // s2
  float v11; // s10
  int v12; // w8
  __int64 v13; // x20
  __int64 v14; // x23
  __int64 v15; // x0
  __int64 v16; // x21
  __int64 v17; // x21
  __int64 v18; // x21
  __int64 v19; // x8
  unsigned __int64 v20; // x25
  __int64 v21; // x24
  __int64 v22; // x23
  float v23; // s11
  float v24; // s1
  float v25; // s12
  float v26; // s2
  float v27; // s13
  float v28; // s1
  float v29; // s0
  float v30; // s1
  bool v31; // nf
  float v32; // s0
  float v33; // s11
  __int64 v34; // x8
  __int64 v35; // x9
  int *v36; // x10
  __int64 v37; // x0
  __int64 v38; // x0

  if ( (unk_6E34E02 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_PhotonView___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRDamageable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_GrahamVRDamageable__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_GrahamVRDamageable___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_GrahamVRDamageable__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E34E02 = 1;
  }
  v2 = ((__int64 (__fastcall *)(float *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0);
  if ( (result & 1) == 0 )
    return result;
  v4 = ((__int64 (__fastcall *)(float *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v4 == 0 )
    goto LABEL_57;
  v5 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v4, 0);
  v6 = a1[8];
  v7 = v5 + a1[10];
  v9 = v8 + a1[11];
  v11 = v10 + a1[12];
  if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Physics__OverlapSphere_0)(
             0,
             v7,
             v9,
             v11,
             v6);
  if ( result == 0 )
    return result;
  v12 = *(_DWORD *)(result + 24);
  v13 = result;
  if ( v12 >= 1 )
  {
    v14 = 0;
    while ( (unsigned int)v14 < v12 )
    {
      v15 = *(_QWORD *)(v13 + 32 + 8 * v14);
      if ( v15 == 0 )
        goto LABEL_57;
      v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
              v15,
              M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v16, 0, 0);
      if ( (result & 1) != 0 )
      {
        if ( v16 == 0 )
          goto LABEL_57;
        result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float, float))UnityEngine_Rigidbody__AddExplosionForce_0)(
                   v16,
                   0,
                   a1[9],
                   v7,
                   v9,
                   v11,
                   a1[8]);
      }
      v12 = *(_DWORD *)(v13 + 24);
      if ( (int)++v14 >= v12 )
        goto LABEL_20;
    }
    goto LABEL_58;
  }
LABEL_20:
  v17 = ((__int64 (__fastcall *)(float *, _QWORD))UnityEngine_Component__GetComponent_object_)(
          a1,
          M_Method_UnityEngine_Component_GetComponent_PhotonView___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0) & 1) != 0 )
  {
    if ( v17 == 0 )
    {
LABEL_57:
      result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_58:
      v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      return GrahamVR_Company_GrahamVRExplosionForce___ctor(v38);
    }
    if ( *(_DWORD *)(v17 + 148) != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0);
      if ( (result & 1) != 0 && *(_BYTE *)(v17 + 104) == 0 )
        return result;
    }
  }
  v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_HashSet_GrahamVRDamageable__TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_object____ctor)(
             v18,
             M_Method_System_Collections_Generic_HashSet_GrahamVRDamageable___ctor__);
  v19 = *(_QWORD *)(v13 + 24);
  if ( (int)v19 >= 1 )
  {
    v20 = 0;
    while ( v20 < (unsigned int)v19 )
    {
      v21 = *(_QWORD *)(v13 + 8 * v20 + 32);
      result = GrahamVR_GrahamDamage__Find(v21, 0);
      if ( result != 0 )
      {
        if ( v18 == 0 )
          goto LABEL_57;
        v22 = result;
        result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object___Add)(
                   v18,
                   result,
                   M_Method_System_Collections_Generic_HashSet_GrahamVRDamageable__Add__);
        if ( (result & 1) != 0 )
        {
          if ( v21 == 0 )
            goto LABEL_57;
          v23 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Collider__ClosestPoint)(
                  v21,
                  0,
                  v7,
                  v9,
                  v11);
          v25 = v24;
          v27 = v26;
          if ( byte_6E343DF[1] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            byte_6E343DF[1] = 1;
          }
          result = M_System_Math_TypeInfo;
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            result = ((__int64 (*)(void))unk_2D83AB4)();
          v28 = a1[8];
          if ( v28 < 0.01 )
            v28 = 0.01;
          v29 = 1.0
              - (float)(sqrtf(
                          (float)((float)(v11 - v27) * (float)(v11 - v27))
                        + (float)((float)((float)(v7 - v23) * (float)(v7 - v23))
                                + (float)((float)(v9 - v25) * (float)(v9 - v25))))
                      / v28);
          if ( v29 <= 1.0 )
            v30 = v29;
          else
            v30 = 1.0;
          v31 = v29 < 0.0;
          v32 = 0.0;
          if ( !v31 )
            v32 = v30;
          v33 = a1[13] * v32;
          if ( v33 > 0.5 )
          {
            v34 = *(_QWORD *)v22;
            v35 = *(unsigned __int16 *)(*(_QWORD *)v22 + 302LL);
            if ( *(_WORD *)(*(_QWORD *)v22 + 302LL) != 0 )
            {
              v36 = (int *)(*(_QWORD *)(v34 + 176) + 8LL);
              while ( *((_QWORD *)v36 - 1) != M_GrahamVR_GrahamVRDamageable_TypeInfo )
              {
                --v35;
                v36 += 4;
                if ( v35 == 0 )
                  goto LABEL_52;
              }
              v37 = v34 + 16LL * *v36 + 312;
            }
            else
            {
LABEL_52:
              v37 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                      v22,
                      M_GrahamVR_GrahamVRDamageable_TypeInfo,
                      0);
            }
            result = (*(__int64 (__fastcall **)(__int64, _QWORD, float, float, float, float))v37)(
                       v22,
                       *(_QWORD *)(v37 + 8),
                       v33,
                       v7,
                       v9,
                       v11);
          }
        }
      }
      LODWORD(v19) = *(_DWORD *)(v13 + 24);
      if ( (__int64)++v20 >= (int)v19 )
        return result;
    }
    goto LABEL_58;
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRExplosionForce :: public void .ctor()
// RVA 0x302EA34-0x302EA44
void __fastcall GrahamVR_Company_GrahamVRExplosionForce___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 52) = 1116471296;
  JUMPOUT(0x62F49EC);
}


