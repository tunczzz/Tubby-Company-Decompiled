// ===== GrahamVR.Networking.GrahamVRDiscordInviteButton :: private void Awake()
// RVA 0x30CD4E0-0x30CD57C
__int64 __fastcall GrahamVR_Networking_GrahamVRDiscordInviteButton__Awake(__int64 a1)
{
  __int64 result; // x0
  int v3; // w8
  __int64 v4; // x19
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x0

  if ( (unk_6E35209 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponents_Collider___);
    unk_6E35209 = 1;
  }
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponents_object__0)(
             a1,
             M_Method_UnityEngine_Component_GetComponents_Collider___);
  if ( result == 0 )
  {
LABEL_10:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_11:
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return GrahamVR_Networking_GrahamVRDiscordInviteButton__OnTriggerEnter(v7);
  }
  v3 = *(_DWORD *)(result + 24);
  v4 = result;
  if ( v3 >= 1 )
  {
    v5 = 0;
    while ( (unsigned int)v5 < v3 )
    {
      v6 = *(_QWORD *)(v4 + 32 + 8 * v5);
      if ( v6 == 0 )
        goto LABEL_10;
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Collider__set_isTrigger)(v6, 1, 0);
      v3 = *(_DWORD *)(v4 + 24);
      if ( (int)++v5 >= v3 )
        return result;
    }
    goto LABEL_11;
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRDiscordInviteButton :: private void OnTriggerEnter(Collider other)
// RVA 0x30CD57C-0x30CD580
// attributes: thunk
__int64 __fastcall GrahamVR_Networking_GrahamVRDiscordInviteButton__OnTriggerEnter(__int64 a1)
{
  return GrahamVR_Networking_GrahamVRDiscordInviteButton__TryPress(a1);
}


// ===== GrahamVR.Networking.GrahamVRDiscordInviteButton :: private void TryPress(Collider other)
// RVA 0x30CD580-0x30CD644
void __fastcall GrahamVR_Networking_GrahamVRDiscordInviteButton__TryPress(__int64 a1, __int64 a2)
{
  __int64 v4; // x0

  if ( (unk_6E3520A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_HandTag);
    unk_6E3520A = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a2, 0) & 1) != 0 )
  {
    if ( a2 != 0 )
    {
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Component__CompareTag)(
              a2,
              StringLiteral_HandTag,
              0)
          & 1) != 0
        && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) >= *(float *)(a1 + 44) )
      {
        GrahamVR_Networking_GrahamVRDiscordInviteButton__Press(a1);
      }
    }
    else
    {
      v4 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_Networking_GrahamVRDiscordInviteButton__OnCollisionEnter(v4);
    }
  }
}


// ===== GrahamVR.Networking.GrahamVRDiscordInviteButton :: private void OnCollisionEnter(Collision collision)
// RVA 0x30CD644-0x30CD670
void __fastcall GrahamVR_Networking_GrahamVRDiscordInviteButton__OnCollisionEnter(__int64 a1, __int64 a2)
{
  __int64 v3; // x1
  __int64 v4; // x0

  if ( a2 != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collision__get_collider)(a2, 0);
    GrahamVR_Networking_GrahamVRDiscordInviteButton__TryPress(a1, v3);
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_Networking_GrahamVRDiscordInviteButton__Press(v4);
  }
}


// ===== GrahamVR.Networking.GrahamVRDiscordInviteButton :: public void Press()
// RVA 0x30CD670-0x30CD704
__int64 __fastcall GrahamVR_Networking_GrahamVRDiscordInviteButton__Press(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x1
  __int64 v4; // x2
  __int64 v5; // x3
  __int64 v6; // x4
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7
  __int64 v10; // x0

  if ( (unk_6E3520B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    unk_6E3520B = 1;
  }
  *(float *)(a1 + 44) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) + *(float *)(a1 + 40);
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v2 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v2, 0);
    GrahamVR_GrahamVRUISound__Play(0, v3, v4, v5, v6, v7, v8, v9);
    if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A1D08);
  }
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRDiscordInviteButton___ctor(v10);
}


// ===== GrahamVR.Networking.GrahamVRDiscordInviteButton :: public void .ctor()
// RVA 0x30CD704-0x30CD764
void __fastcall GrahamVR_Networking_GrahamVRDiscordInviteButton___ctor(__int64 a1)
{
  if ( (unk_6E3520C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_https___discord_gg_stellasstuff);
    unk_6E3520C = 1;
  }
  *(_QWORD *)(a1 + 32) = StringLiteral_https___discord_gg_stellasstuff;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  *(_DWORD *)(a1 + 40) = 1077936128;
  JUMPOUT(0x62F49EC);
}


