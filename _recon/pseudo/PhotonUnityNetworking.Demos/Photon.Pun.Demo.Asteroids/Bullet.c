// ===== Photon.Pun.Demo.Asteroids.Bullet :: public Player get_Owner()
// RVA 0x56AAF98-0x56AAFA0
__int64 __fastcall Photon_Pun_Demo_Asteroids_Bullet__get_Owner(__int64 a1)
{
  return *(_QWORD *)(a1 + 32);
}


// ===== Photon.Pun.Demo.Asteroids.Bullet :: private void set_Owner(Player value)
// RVA 0x56AAFA0-0x56AAFA8
void __fastcall Photon_Pun_Demo_Asteroids_Bullet__set_Owner(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 32) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Pun.Demo.Asteroids.Bullet :: public void Start()
// RVA 0x56AAFA8-0x56AB018
void __fastcall Photon_Pun_Demo_Asteroids_Bullet__Start(__int64 a1)
{
  if ( (unk_6E3FABF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FABF = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  JUMPOUT(0x62F7FC0);
}


// ===== Photon.Pun.Demo.Asteroids.Bullet :: public void OnCollisionEnter(Collision collision)
// RVA 0x56AB018-0x56AB084
void __fastcall Photon_Pun_Demo_Asteroids_Bullet__OnCollisionEnter(__int64 a1)
{
  if ( (unk_6E3FAC0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FAC0 = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  JUMPOUT(0x62F80BC);
}


// ===== Photon.Pun.Demo.Asteroids.Bullet :: public void InitializeBullet(Player owner, Vector3 originalDirection, float lag)
// RVA 0x56AB084-0x56AB194
__int64 __fastcall Photon_Pun_Demo_Asteroids_Bullet__InitializeBullet(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5)
{
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x19
  __int64 v13; // x0

  if ( (unk_6E3FAC1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    unk_6E3FAC1 = 1;
  }
  *(_QWORD *)(a1 + 32) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, a2);
  v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v10 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_forward)(v10, 0, a3, a4, a5);
    v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
            a1,
            M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    if ( v11 != 0 )
    {
      v12 = v11;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
        v11,
        0,
        a3 * 200.0,
        a4 * 200.0,
        a5 * 200.0);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v12, 0);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v12, 0);
      JUMPOUT(0x637DE6C);
    }
  }
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Asteroids_Bullet___ctor(v13);
}


// ===== Photon.Pun.Demo.Asteroids.Bullet :: public void .ctor()
// RVA 0x56AB194-0x56AB19C
void Photon_Pun_Demo_Asteroids_Bullet___ctor()
{
  JUMPOUT(0x62F49EC);
}


