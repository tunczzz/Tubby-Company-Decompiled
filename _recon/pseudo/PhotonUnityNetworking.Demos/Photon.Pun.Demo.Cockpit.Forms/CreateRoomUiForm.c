// ===== Photon.Pun.Demo.Cockpit.Forms.CreateRoomUiForm :: public void Start()
// RVA 0x569F234-0x569F238
void Photon_Pun_Demo_Cockpit_Forms_CreateRoomUiForm__Start()
{
  ;
}


// ===== Photon.Pun.Demo.Cockpit.Forms.CreateRoomUiForm :: public void EndEditOnEnter()
// RVA 0x569F238-0x569F274
__int64 __fastcall Photon_Pun_Demo_Cockpit_Forms_CreateRoomUiForm__EndEditOnEnter(__int64 a1)
{
  __int64 result; // x0

  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(13, 0) & 1) != 0 )
    return Photon_Pun_Demo_Cockpit_Forms_CreateRoomUiForm__SubmitForm(a1);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(271, 0);
  if ( (result & 1) != 0 )
    return Photon_Pun_Demo_Cockpit_Forms_CreateRoomUiForm__SubmitForm(a1);
  return result;
}


// ===== Photon.Pun.Demo.Cockpit.Forms.CreateRoomUiForm :: public void SubmitForm()
// RVA 0x569F274-0x569F484
__int64 __fastcall Photon_Pun_Demo_Cockpit_Forms_CreateRoomUiForm__SubmitForm(_QWORD *a1)
{
  __int64 v2; // x9
  __int64 v3; // x8
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x8
  __int64 *v7; // x9
  __int64 v8; // x21
  __int64 v9; // x22
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x21
  __int64 v14; // x8
  __int64 v15; // x0

  if ( (unk_6E3FA45 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Select_string__string___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_ToArray_string___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_string__string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_Demo_Cockpit_Forms_CreateRoomUiForm___c__SubmitForm_b__8_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Cockpit_Forms_CreateRoomUiForm___c_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_string__string__LobbyType__string____Invoke__);
    unk_6E3FA45 = 1;
  }
  if ( a1[7] != 0 )
  {
    v2 = a1[6];
    if ( v2 != 0 )
    {
      if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v2 + 384), 0) & 1) == 0 )
      {
        v3 = a1[6];
        if ( v3 == 0 )
          goto LABEL_22;
        v4 = *(_QWORD *)(v3 + 384);
        if ( v4 == 0 )
          goto LABEL_22;
        v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_String__Split)(v4, 44, 0, 0);
        v6 = M_Photon_Pun_Demo_Cockpit_Forms_CreateRoomUiForm___c_TypeInfo;
        if ( *(_DWORD *)(M_Photon_Pun_Demo_Cockpit_Forms_CreateRoomUiForm___c_TypeInfo + 228LL) == 0 )
        {
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_Demo_Cockpit_Forms_CreateRoomUiForm___c_TypeInfo);
          v6 = M_Photon_Pun_Demo_Cockpit_Forms_CreateRoomUiForm___c_TypeInfo;
        }
        v7 = *(__int64 **)(v6 + 184);
        v8 = v7[1];
        if ( v8 == 0 )
        {
          if ( *(_DWORD *)(v6 + 228) == 0 )
          {
            ((void (__fastcall *)(__int64))unk_2D83AB4)(v6);
            v7 = *(__int64 **)(M_Photon_Pun_Demo_Cockpit_Forms_CreateRoomUiForm___c_TypeInfo + 184LL);
          }
          v9 = *v7;
          v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_string__string__TypeInfo);
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__object____ctor)(
            v8,
            v9,
            M_Method_Photon_Pun_Demo_Cockpit_Forms_CreateRoomUiForm___c__SubmitForm_b__8_0__,
            0);
          v10 = *(_QWORD *)(M_Photon_Pun_Demo_Cockpit_Forms_CreateRoomUiForm___c_TypeInfo + 184LL);
          *(_QWORD *)(v10 + 8) = v8;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v10 + 8, v8);
        }
        v11 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__Select_object__object_)(
                v5,
                v8,
                M_Method_System_Linq_Enumerable_Select_string__string___);
        ((void (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__ToArray_object_)(
          v11,
          M_Method_System_Linq_Enumerable_ToArray_string___);
      }
      v12 = a1[4];
      if ( v12 != 0 )
      {
        v13 = a1[8];
        if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v12 + 384), 0) & 1) != 0
          || a1[4] != 0 )
        {
          v14 = a1[5];
          if ( v14 != 0
            && ((((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v14 + 384), 0) & 1) != 0
             || a1[5] != 0)
            && v13 != 0 )
          {
            JUMPOUT(0x439B3C8);
          }
        }
      }
    }
  }
LABEL_22:
  v15 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_Forms_CreateRoomUiForm___ctor(v15);
}


// ===== Photon.Pun.Demo.Cockpit.Forms.CreateRoomUiForm :: public void .ctor()
// RVA 0x569F484-0x569F48C
void Photon_Pun_Demo_Cockpit_Forms_CreateRoomUiForm___ctor()
{
  JUMPOUT(0x62F49EC);
}


// ===== CreateRoomUiForm.OnSubmitEvent :: public void .ctor()
// RVA 0x569F48C-0x569F4D4
void Photon_Pun_Demo_Cockpit_Forms_CreateRoomUiForm_OnSubmitEvent___ctor()
{
  if ( (unk_6E3FA46 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_string__string__LobbyType__string_____ctor__);
    unk_6E3FA46 = 1;
  }
  JUMPOUT(0x439B064);
}


// ===== CreateRoomUiForm.<> :: private static void .cctor()
// RVA 0x569F4D4-0x569F53C
void Photon_Pun_Demo_Cockpit_Forms_CreateRoomUiForm___c___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E3FA47 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Cockpit_Forms_CreateRoomUiForm___c_TypeInfo);
    unk_6E3FA47 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_Demo_Cockpit_Forms_CreateRoomUiForm___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_Photon_Pun_Demo_Cockpit_Forms_CreateRoomUiForm___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== CreateRoomUiForm.<> :: public void .ctor()
// RVA 0x569F53C-0x569F544
void Photon_Pun_Demo_Cockpit_Forms_CreateRoomUiForm___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== CreateRoomUiForm.<> :: internal string <SubmitForm>b__8_0(string t)
// RVA 0x569F544-0x569F55C
__int64 __fastcall Photon_Pun_Demo_Cockpit_Forms_CreateRoomUiForm___c___SubmitForm_b__8_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x0

  if ( a2 != 0 )
    JUMPOUT(0x506C1D4);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Cockpit_Forms_LoadLevelUIForm__Start(v10);
}


