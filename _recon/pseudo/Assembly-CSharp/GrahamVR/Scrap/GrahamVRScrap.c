// ===== GrahamVR.Scrap.GrahamVRScrap :: public bool get_Consumed()
// RVA 0x309B1B4-0x309B1BC
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrap__get_Consumed(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 44);
}


// ===== GrahamVR.Scrap.GrahamVRScrap :: private void set_Consumed(bool value)
// RVA 0x309B1BC-0x309B1C4
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrap__set_Consumed(__int64 result, char a2)
{
  *(_BYTE *)(result + 44) = a2;
  return result;
}


// ===== GrahamVR.Scrap.GrahamVRScrap :: public bool get_TouchedByMe()
// RVA 0x309B1C4-0x309B1CC
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrap__get_TouchedByMe(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 45);
}


// ===== GrahamVR.Scrap.GrahamVRScrap :: private void set_TouchedByMe(bool value)
// RVA 0x309B1CC-0x309B1D4
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrap__set_TouchedByMe(__int64 result, char a2)
{
  *(_BYTE *)(result + 45) = a2;
  return result;
}


// ===== GrahamVR.Scrap.GrahamVRScrap :: private void Awake()
// RVA 0x309B1D4-0x309B2C4
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrap__Awake(__int64 a1)
{
  __int64 v2; // x0
  int v3; // s1
  int v4; // s2
  __int64 v5; // x0
  float v6; // s0
  __int64 v7; // x0
  int v8; // s1
  int v9; // s2
  int v10; // s3
  __int64 result; // x0
  __int64 v12; // x0

  if ( (unk_6E350B5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRGrabData___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    unk_6E350B5 = 1;
  }
  *(_QWORD *)(a1 + 48) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                           a1,
                           M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  *(_QWORD *)(a1 + 56) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                           a1,
                           M_Method_UnityEngine_Component_GetComponent_GrahamVRGrabData___);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 56);
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v2 == 0 )
    goto LABEL_7;
  *(float *)(a1 + 64) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v2, 0);
  *(_DWORD *)(a1 + 68) = v3;
  *(_DWORD *)(a1 + 72) = v4;
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v5 == 0 )
    goto LABEL_7;
  v6 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v5, 0);
  v7 = *(_QWORD *)(a1 + 48);
  *(float *)(a1 + 76) = v6;
  *(_DWORD *)(a1 + 80) = v8;
  *(_DWORD *)(a1 + 84) = v9;
  *(_DWORD *)(a1 + 88) = v10;
  if ( v7 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v7, 0);
    *(_BYTE *)(a1 + 92) = result & 1;
  }
  else
  {
LABEL_7:
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Scrap_GrahamVRScrap__Update(v12);
  }
  return result;
}


// ===== GrahamVR.Scrap.GrahamVRScrap :: private void Update()
// RVA 0x309B2C4-0x309B384
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrap__Update(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x20
  __int64 v3; // x8
  __int64 v4; // x0
  float v5; // s1
  __int64 v6; // x0

  v1 = result;
  if ( (unk_6E350B6 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E350B6 = 1;
  }
  if ( *(_BYTE *)(v1 + 44) != 0 )
    return result;
  v2 = *(_QWORD *)(v1 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0) & 1) != 0 )
  {
    v3 = *(_QWORD *)(v1 + 56);
    if ( v3 == 0 )
    {
LABEL_15:
      v6 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Scrap_GrahamVRScrap__ResetToStart(v6);
    }
    if ( *(_BYTE *)(v3 + 33) != 0 )
      *(_BYTE *)(v1 + 45) = 1;
  }
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v1, 0);
  if ( v4 == 0 )
    goto LABEL_15;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v4, 0);
  if ( v5 < -100.0 )
  {
    v6 = v1;
    return GrahamVR_Scrap_GrahamVRScrap__ResetToStart(v6);
  }
  return result;
}


// ===== GrahamVR.Scrap.GrahamVRScrap :: private void ResetToStart()
// RVA 0x309B384-0x309B4D4
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrap__ResetToStart(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 result; // x0
  __int64 v9; // x20
  __int64 v10; // x19
  __int64 v11; // x0

  v2 = *(_QWORD *)(a1 + 48);
  if ( v2 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(v2, 1, 0);
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v3 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
        v3,
        0,
        *(float *)(a1 + 64),
        *(float *)(a1 + 68),
        *(float *)(a1 + 72),
        *(float *)(a1 + 76),
        *(float *)(a1 + 80),
        *(float *)(a1 + 84),
        *(float *)(a1 + 88));
      v4 = *(_QWORD *)(a1 + 48);
      if ( v4 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_position)(
          v4,
          0,
          *(float *)(a1 + 64),
          *(float *)(a1 + 68),
          *(float *)(a1 + 72));
        v5 = *(_QWORD *)(a1 + 48);
        if ( v5 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Rigidbody__set_rotation)(
            v5,
            0,
            *(float *)(a1 + 76),
            *(float *)(a1 + 80),
            *(float *)(a1 + 84),
            *(float *)(a1 + 88));
          v6 = *(_QWORD *)(a1 + 48);
          if ( v6 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(
              v6,
              *(unsigned __int8 *)(a1 + 92),
              0);
            v7 = *(_QWORD *)(a1 + 48);
            if ( v7 != 0 )
            {
              result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v7, 0);
              if ( (result & 1) != 0 )
                return result;
              v9 = *(_QWORD *)(a1 + 48);
              if ( byte_6E343DF[0] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                byte_6E343DF[0] = 1;
              }
              if ( v9 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
                  v9,
                  0,
                  **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
                  *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
                  *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
                v10 = *(_QWORD *)(a1 + 48);
                if ( byte_6E343DF[0] == 0 )
                {
                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                  byte_6E343DF[0] = 1;
                }
                if ( v10 != 0 )
                  JUMPOUT(0x637CD1C);
              }
            }
          }
        }
      }
    }
  }
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Scrap_GrahamVRScrap__Recycle(v11);
}


// ===== GrahamVR.Scrap.GrahamVRScrap :: public void Recycle(GrahamVRScrapRecycler recycler)
// RVA 0x309B4D4-0x309B600
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrap__Recycle(__int64 result, __int64 a2)
{
  __int64 v3; // x19
  int v4; // w22
  __int64 v5; // x0
  unsigned int v6; // w21
  __int64 v7; // x0
  __int64 v8; // x1

  v3 = result;
  if ( (unk_6E350B7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E350B7 = 1;
  }
  if ( *(_BYTE *)(v3 + 44) == 0 )
  {
    v4 = *(unsigned __int8 *)(v3 + 45);
    v5 = GrahamVR_Scrap_GrahamVRScrap__Show(v3, 0);
    if ( v4 != 0 )
    {
      v6 = *(_DWORD *)(v3 + 32);
      if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v5 = GrahamVR_Scrap_GrahamVRScrapWallet__Recycle(v6);
    }
    if ( a2 != 0 )
    {
      GrahamVR_Scrap_GrahamVRScrapRecycler__PlayRecycle(a2, v3, v4 != 0);
      if ( *(float *)(v3 + 40) > 0.0 )
      {
        GrahamVR_Scrap_GrahamVRScrap__Respawn(v3);
        JUMPOUT(0x62F3C2C);
      }
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v3, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      JUMPOUT(0x62F7FC0);
    }
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
    return GrahamVR_Scrap_GrahamVRScrap__Show(v7, v8);
  }
  return result;
}


// ===== GrahamVR.Scrap.GrahamVRScrap :: private void Show(bool on)
// RVA 0x309B600-0x309B794
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrap__Show(__int64 a1, char a2)
{
  __int64 v4; // x0
  __int64 v5; // x21
  int v6; // w9
  __int64 v7; // x8
  __int64 v8; // x0
  int v9; // w8
  __int64 v10; // x21
  __int64 v11; // x22
  __int64 v12; // x0
  int v13; // w8
  __int64 v14; // x21
  __int64 v15; // x22
  __int64 v16; // x0
  __int64 v17; // x0

  if ( (unk_6E350B9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E350B9 = 1;
  }
  v4 = M_UnityEngine_Object_TypeInfo;
  v5 = *(_QWORD *)(a1 + 56);
  *(_BYTE *)(a1 + 45) = 0;
  v6 = *(_DWORD *)(v4 + 228);
  *(_BYTE *)(a1 + 44) = (a2 & 1) == 0;
  if ( v6 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v5, 0) & 1) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 56);
    if ( v7 == 0 )
      goto LABEL_21;
    *(_BYTE *)(v7 + 32) = a2 & 1;
  }
  v8 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
         a1,
         1,
         M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0);
  if ( v8 == 0 )
    goto LABEL_21;
  v9 = *(_DWORD *)(v8 + 24);
  v10 = v8;
  if ( v9 < 1 )
  {
LABEL_14:
    v8 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
           a1,
           1,
           M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer____0);
    if ( v8 != 0 )
    {
      v13 = *(_DWORD *)(v8 + 24);
      v14 = v8;
      if ( v13 >= 1 )
      {
        v15 = 0;
        while ( (unsigned int)v15 < v13 )
        {
          v16 = *(_QWORD *)(v14 + 32 + 8 * v15);
          if ( v16 == 0 )
            goto LABEL_21;
          v8 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_enabled)(v16, a2 & 1, 0);
          v13 = *(_DWORD *)(v14 + 24);
          if ( (int)++v15 >= v13 )
            goto LABEL_20;
        }
        goto LABEL_22;
      }
LABEL_20:
      if ( *(_QWORD *)(a1 + 48) != 0 )
        JUMPOUT(0x637D588);
    }
LABEL_21:
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_22;
  }
  v11 = 0;
  while ( (unsigned int)v11 < v9 )
  {
    v12 = *(_QWORD *)(v10 + 32 + 8 * v11);
    if ( v12 == 0 )
      goto LABEL_21;
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Collider__set_enabled)(v12, a2 & 1, 0);
    v9 = *(_DWORD *)(v10 + 24);
    if ( (int)++v11 >= v9 )
      goto LABEL_14;
  }
LABEL_22:
  v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v8);
  return GrahamVR_Scrap_GrahamVRScrapWallet__Recycle(v17);
}


// ===== GrahamVR.Scrap.GrahamVRScrap :: private IEnumerator Respawn()
// RVA 0x309BAC0-0x309BB2C
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrap__Respawn(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E350B8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrap__Respawn_d__20_TypeInfo);
    unk_6E350B8 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Scrap_GrahamVRScrap__Respawn_d__20_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== GrahamVRScrap.<Respawn> :: public void .ctor(int <>1__state)
// RVA 0x309BB2C-0x309BB54
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrap__Respawn_d__20___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVR.Scrap.GrahamVRScrap :: public void .ctor()
// RVA 0x309BB54-0x309BB68
void __fastcall GrahamVR_Scrap_GrahamVRScrap___ctor(__int64 a1)
{
  *(_QWORD *)(a1 + 36) = 0x42F0000000000002LL;
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVRScrap.<Respawn> :: private void System.IDisposable.Dispose()
// RVA 0x309BB68-0x309BB6C
void GrahamVR_Scrap_GrahamVRScrap__Respawn_d__20__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRScrap.<Respawn> :: private bool MoveNext()
// RVA 0x309BB6C-0x309BC38
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrap__Respawn_d__20__MoveNext(__int64 a1)
{
  int v2; // w21
  __int64 v3; // x20
  float v4; // s8
  __int64 v5; // x20
  __int64 v6; // x19
  __int64 v8; // x0

  if ( (unk_6E350BA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    unk_6E350BA = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 32);
  if ( v2 != 0 )
  {
    if ( v2 != 1 )
      return v2 == 0;
    *(_DWORD *)(a1 + 16) = -1;
    if ( v3 != 0 )
    {
      GrahamVR_Scrap_GrahamVRScrap__ResetToStart(v3);
      GrahamVR_Scrap_GrahamVRScrap__Show(v3, 1);
      return v2 == 0;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 16) = -1;
    if ( v3 != 0 )
    {
      v4 = *(float *)(v3 + 40);
      v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v5, 0, v4);
      *(_QWORD *)(a1 + 24) = v5;
      v6 = a1 + 24;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6, v5);
      *(_DWORD *)(v6 - 8) = 1;
      return v2 == 0;
    }
  }
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Scrap_GrahamVRScrap__Respawn_d__20__System_Collections_Generic_IEnumerator_System_Object__get_Current(v8);
}


// ===== GrahamVRScrap.<Respawn> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x309BC38-0x309BC40
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrap__Respawn_d__20__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRScrap.<Respawn> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x309BC40-0x309BC78
__int64 GrahamVR_Scrap_GrahamVRScrap__Respawn_d__20__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Scrap_GrahamVRScrap__Respawn_d__20_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Scrap_GrahamVRScrap__Respawn_d__20__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRScrap.<Respawn> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x309BC78-0x309BC80
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrap__Respawn_d__20__System_Collections_IEnumerator_get_Current(__int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


