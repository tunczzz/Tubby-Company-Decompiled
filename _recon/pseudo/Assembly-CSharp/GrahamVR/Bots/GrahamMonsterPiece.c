// ===== GrahamVR.Bots.GrahamMonsterPiece :: private void Start()
// RVA 0x30C3A24-0x30C3A64
void __fastcall GrahamVR_Bots_GrahamMonsterPiece__Start(__int64 a1)
{
  __int64 v2; // x0
  int v3; // s1
  int v4; // s2
  __int64 v5; // x0

  *(float *)(a1 + 36) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v2 != 0 )
  {
    *(float *)(a1 + 40) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v2, 0);
    *(_DWORD *)(a1 + 44) = v3;
    *(_DWORD *)(a1 + 48) = v4;
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_Bots_GrahamMonsterPiece__Update(v5);
  }
}


// ===== GrahamVR.Bots.GrahamMonsterPiece :: private void Update()
// RVA 0x30C3A64-0x30C3BC8
void __fastcall GrahamVR_Bots_GrahamMonsterPiece__Update(float *a1)
{
  __int64 v2; // x0
  int v3; // w8
  int v4; // w10
  __int64 v5; // x11
  float v6; // s8
  float v7; // s9
  float v8; // s8
  float v9; // s0
  __int64 v10; // x0

  if ( (unk_6E351BD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_GrahamVRGrabData___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E351BD = 1;
  }
  v2 = ((__int64 (__fastcall *)(float *, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
         a1,
         M_Method_UnityEngine_Component_GetComponentsInChildren_GrahamVRGrabData___);
  if ( v2 == 0 )
    goto LABEL_21;
  v3 = *(_DWORD *)(v2 + 24);
  if ( v3 >= 1 )
  {
    v4 = 0;
    while ( v3 != v4 )
    {
      v5 = *(_QWORD *)(v2 + 8LL * v4 + 32);
      if ( v5 == 0 )
        goto LABEL_21;
      if ( *(_BYTE *)(v5 + 33) != 0 )
      {
        a1[9] = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
        return;
      }
      if ( (v3 & ~(v3 >> 31)) == ++v4 )
        goto LABEL_10;
    }
    goto LABEL_22;
  }
LABEL_10:
  v7 = a1[8];
  v6 = a1[9];
  v8 = (float)(v6 + v7) - ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  if ( v8 < 1.5 )
  {
    if ( ((__int64 (__fastcall *)(float *, _QWORD))UnityEngine_Component__get_transform)(a1, 0) != 0 )
    {
      v9 = v8 / 1.5;
      if ( (float)(v8 / 1.5) < 0.01 )
        v9 = 0.01;
      ((void (__fastcall *)(float, float, float))UnityEngine_Transform__set_localScale)(
        v9 * a1[10],
        v9 * a1[11],
        v9 * a1[12]);
      goto LABEL_15;
    }
LABEL_21:
    v2 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_22:
    v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v2);
    GrahamVR_Bots_GrahamMonsterPiece___ctor(v10);
    return;
  }
LABEL_15:
  if ( v8 <= 0.0 )
  {
    ((void (__fastcall *)(float *, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    JUMPOUT(0x62F80BC);
  }
}


// ===== GrahamVR.Bots.GrahamMonsterPiece :: public void .ctor()
// RVA 0x30C3BC8-0x30C3BD8
void __fastcall GrahamVR_Bots_GrahamMonsterPiece___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 32) = 1110704128;
  JUMPOUT(0x62F49EC);
}


