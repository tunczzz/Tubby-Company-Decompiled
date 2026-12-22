// ===== Photon.Pun.SceneManagerHelper :: public static string get_ActiveSceneName()
// RVA 0x567148C-0x56714F4
__int64 __fastcall Photon_Pun_SceneManagerHelper__get_ActiveSceneName(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  if ( (unk_6E3F946 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SceneManagement_SceneManager_TypeInfo);
    unk_6E3F946 = 1;
  }
  HIDWORD(a10) = 0;
  if ( *(_DWORD *)(M_UnityEngine_SceneManagement_SceneManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  HIDWORD(a10) = ((__int64 (__fastcall *)(_QWORD))UnityEngine_SceneManagement_SceneManager__GetActiveScene)(0);
  return ((__int64 (__fastcall *)(char *, _QWORD))UnityEngine_SceneManagement_Scene__get_name)((char *)&a10 + 4, 0);
}


// ===== Photon.Pun.SceneManagerHelper :: public static int get_ActiveSceneBuildIndex()
// RVA 0x56862C4-0x568632C
__int64 __fastcall Photon_Pun_SceneManagerHelper__get_ActiveSceneBuildIndex(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  if ( (unk_6E3F947 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SceneManagement_SceneManager_TypeInfo);
    unk_6E3F947 = 1;
  }
  HIDWORD(a10) = 0;
  if ( *(_DWORD *)(M_UnityEngine_SceneManagement_SceneManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  HIDWORD(a10) = ((__int64 (__fastcall *)(_QWORD))UnityEngine_SceneManagement_SceneManager__GetActiveScene)(0);
  return ((__int64 (__fastcall *)(char *, _QWORD))UnityEngine_SceneManagement_Scene__get_buildIndex)(
           (char *)&a10 + 4,
           0);
}


// ===== Photon.Pun.SceneManagerHelper :: public void .ctor()
// RVA 0x568B9C4-0x568B9CC
void Photon_Pun_SceneManagerHelper___ctor()
{
  JUMPOUT(0x5238978);
}


