// ===== Photon.Pun.Demo.Hub.ToDemoHubButton :: public static ToDemoHubButton get_Instance()
// RVA 0x56A8D10-0x56A8DE4
__int64 Photon_Pun_Demo_Hub_ToDemoHubButton__get_Instance()
{
  __int64 v0; // x19
  __int64 v1; // x0

  if ( (unk_6E3FAA6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindFirstObjectByType_ToDemoHubButton___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Hub_ToDemoHubButton_TypeInfo);
    unk_6E3FAA6 = 1;
  }
  v0 = **(_QWORD **)(M_Photon_Pun_Demo_Hub_ToDemoHubButton_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v0, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v1 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Object__FindFirstObjectByType_object_)(M_Method_UnityEngine_Object_FindFirstObjectByType_ToDemoHubButton___);
    **(_QWORD **)(M_Photon_Pun_Demo_Hub_ToDemoHubButton_TypeInfo + 184LL) = v1;
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
      *(_QWORD *)(M_Photon_Pun_Demo_Hub_ToDemoHubButton_TypeInfo + 184LL),
      v1);
  }
  return **(_QWORD **)(M_Photon_Pun_Demo_Hub_ToDemoHubButton_TypeInfo + 184LL);
}


// ===== Photon.Pun.Demo.Hub.ToDemoHubButton :: public void Awake()
// RVA 0x56A8DE4-0x56A8EBC
__int64 __fastcall Photon_Pun_Demo_Hub_ToDemoHubButton__Awake(__int64 a1)
{
  __int64 Instance; // x20
  __int64 result; // x0
  __int64 v4; // x20

  if ( (unk_6E3FAA7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FAA7 = 1;
  }
  Instance = Photon_Pun_Demo_Hub_ToDemoHubButton__get_Instance();
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Instance, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = Photon_Pun_Demo_Hub_ToDemoHubButton__get_Instance();
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v4, a1, 0);
    if ( (result & 1) != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      JUMPOUT(0x62F80BC);
    }
  }
  return result;
}


// ===== Photon.Pun.Demo.Hub.ToDemoHubButton :: public void Start()
// RVA 0x56A8EBC-0x56A8F58
void __fastcall Photon_Pun_Demo_Hub_ToDemoHubButton__Start(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3FAA8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_CanvasGroup___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FAA8 = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__DontDestroyOnLoad)(v2, 0);
  *(_QWORD *)(a1 + 32) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                           a1,
                           M_Method_UnityEngine_Component_GetComponent_CanvasGroup___);
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Pun.Demo.Hub.ToDemoHubButton :: public void Update()
// RVA 0x56A8F58-0x56A9054
void __fastcall Photon_Pun_Demo_Hub_ToDemoHubButton__Update(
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
  int v11; // w8
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0

  if ( (unk_6E3FAA9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SceneManagement_SceneManager_TypeInfo);
    unk_6E3FAA9 = 1;
  }
  HIDWORD(a10) = 0;
  if ( *(_DWORD *)(M_UnityEngine_SceneManagement_SceneManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  HIDWORD(a10) = ((__int64 (__fastcall *)(_QWORD))UnityEngine_SceneManagement_SceneManager__GetActiveScene)(0);
  v11 = ((__int64 (__fastcall *)(char *, _QWORD))UnityEngine_SceneManagement_Scene__get_buildIndex)((char *)&a10 + 4, 0);
  v12 = *(_QWORD *)(a1 + 32);
  if ( v11 != 0 )
  {
    if ( v12 != 0 )
    {
      if ( ((float (__fastcall *)(__int64, _QWORD))UnityEngine_CanvasGroup__get_alpha)(v12, 0) == 1.0 )
        return;
      v13 = *(_QWORD *)(a1 + 32);
      if ( v13 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_CanvasGroup__set_alpha)(v13, 0, 1.0);
        if ( *(_QWORD *)(a1 + 32) != 0 )
          goto LABEL_15;
      }
    }
LABEL_17:
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
    Photon_Pun_Demo_Hub_ToDemoHubButton__BackToHub(v15);
    return;
  }
  if ( v12 == 0 )
    goto LABEL_17;
  if ( ((float (__fastcall *)(__int64, _QWORD))UnityEngine_CanvasGroup__get_alpha)(v12, 0) == 0.0 )
    return;
  v14 = *(_QWORD *)(a1 + 32);
  if ( v14 == 0 )
    goto LABEL_17;
  ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_CanvasGroup__set_alpha)(v14, 0, 0.0);
  if ( *(_QWORD *)(a1 + 32) == 0 )
    goto LABEL_17;
LABEL_15:
  ((void (*)(void))UnityEngine_CanvasGroup__set_interactable)();
}


// ===== Photon.Pun.Demo.Hub.ToDemoHubButton :: public void BackToHub()
// RVA 0x56A9054-0x56A90D4
void __fastcall Photon_Pun_Demo_Hub_ToDemoHubButton__BackToHub(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  if ( (unk_6E3FAAA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SceneManagement_SceneManager_TypeInfo);
    unk_6E3FAAA = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__Disconnect(0, a2, a3, a4, a5, a6, a7, a8);
  if ( *(_DWORD *)(M_UnityEngine_SceneManagement_SceneManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x63097A0);
}


// ===== Photon.Pun.Demo.Hub.ToDemoHubButton :: public void .ctor()
// RVA 0x56A90D4-0x56A90DC
void Photon_Pun_Demo_Hub_ToDemoHubButton___ctor()
{
  JUMPOUT(0x62F49EC);
}


