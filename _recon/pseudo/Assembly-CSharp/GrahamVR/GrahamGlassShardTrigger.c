// ===== GrahamVR.GrahamGlassShardTrigger :: private void OnTriggerEnter(Collider other)
// RVA 0x306E810-0x306E9A0
void __fastcall GrahamVR_GrahamGlassShardTrigger__OnTriggerEnter(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10)
{
  __int64 v12; // x21
  __int64 v13; // x20
  __int64 v14; // x21
  int v15; // s1
  int v16; // s2
  float v17; // s0
  __int64 v18; // x0
  __int64 v19; // x0

  if ( (unk_6E34FB7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRGlassShard___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34FB7 = 1;
  }
  v12 = *(_QWORD *)(a1 + 32);
  a10 = 0;
  a9 = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v12, 0, 0) & 1) == 0
    && (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 48)) >= 0.15 )
  {
    if ( a2 == 0 )
      goto LABEL_20;
    v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_attachedRigidbody)(a2, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v13, 0, 0) & 1) == 0 )
    {
      if ( v13 == 0 )
        goto LABEL_20;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v13, 0) & 1) == 0 )
      {
        v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
                v13,
                M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRGlassShard___);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v14, 0, 0) & 1) == 0 )
        {
          LODWORD(a9) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v13, 0);
          HIDWORD(a9) = v15;
          a10 = v16;
          if ( ((float (__fastcall *)(__int64 *, _QWORD))loc_2F74684)(&a9, 0) >= 1.6 )
          {
            v17 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
            v18 = *(_QWORD *)(a1 + 32);
            *(float *)(a1 + 48) = v17;
            if ( v18 != 0 )
            {
              GrahamVR_GrahamVRGlassShard__BreakLocally(v18, 1);
              return;
            }
LABEL_20:
            v19 = ((__int64 (*)(void))unk_2D83BE0)();
            GrahamVR_GrahamGlassShardTrigger___ctor(v19);
          }
        }
      }
    }
  }
}


// ===== GrahamVR.GrahamGlassShardTrigger :: public void .ctor()
// RVA 0x306E9A0-0x306E9A8
void GrahamVR_GrahamGlassShardTrigger___ctor()
{
  JUMPOUT(0x62F49EC);
}


