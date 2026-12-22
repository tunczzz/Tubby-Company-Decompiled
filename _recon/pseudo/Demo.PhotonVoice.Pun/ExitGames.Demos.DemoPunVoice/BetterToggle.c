// ===== ExitGames.Demos.DemoPunVoice.BetterToggle :: public static void add_ToggleValueChanged(BetterToggle.OnToggle value)
// RVA 0x30EAE68-0x30EAF20
__int64 __fastcall ExitGames_Demos_DemoPunVoice_BetterToggle__add_ToggleValueChanged(__int64 a1)
{
  __int64 v2; // x20
  _QWORD *v3; // x0
  __int64 result; // x0
  bool v5; // zf
  __int64 v6; // x0

  if ( (unk_6E35341 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Demos_DemoPunVoice_BetterToggle_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Demos_DemoPunVoice_BetterToggle_OnToggle_TypeInfo);
    unk_6E35341 = 1;
  }
  v2 = **(_QWORD **)(M_ExitGames_Demos_DemoPunVoice_BetterToggle_TypeInfo + 184LL);
  while ( 1 )
  {
    v3 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v2, a1, 0);
    if ( v3 != nullptr && *v3 != M_ExitGames_Demos_DemoPunVoice_BetterToggle_OnToggle_TypeInfo )
      break;
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD *, __int64))unk_2DBC578)(
               *(_QWORD *)(M_ExitGames_Demos_DemoPunVoice_BetterToggle_TypeInfo + 184LL),
               v3,
               v2);
    v5 = result == v2;
    v2 = result;
    if ( v5 )
      return result;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v3);
  return ExitGames_Demos_DemoPunVoice_BetterToggle__remove_ToggleValueChanged(v6);
}


// ===== ExitGames.Demos.DemoPunVoice.BetterToggle :: public static void remove_ToggleValueChanged(BetterToggle.OnToggle value)
// RVA 0x30EAF20-0x30EAFD8
__int64 __fastcall ExitGames_Demos_DemoPunVoice_BetterToggle__remove_ToggleValueChanged(__int64 a1)
{
  __int64 v2; // x20
  _QWORD *v3; // x0
  __int64 result; // x0
  bool v5; // zf
  __int64 v6; // x0

  if ( (unk_6E35342 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Demos_DemoPunVoice_BetterToggle_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Demos_DemoPunVoice_BetterToggle_OnToggle_TypeInfo);
    unk_6E35342 = 1;
  }
  v2 = **(_QWORD **)(M_ExitGames_Demos_DemoPunVoice_BetterToggle_TypeInfo + 184LL);
  while ( 1 )
  {
    v3 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v2, a1, 0);
    if ( v3 != nullptr && *v3 != M_ExitGames_Demos_DemoPunVoice_BetterToggle_OnToggle_TypeInfo )
      break;
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD *, __int64))unk_2DBC578)(
               *(_QWORD *)(M_ExitGames_Demos_DemoPunVoice_BetterToggle_TypeInfo + 184LL),
               v3,
               v2);
    v5 = result == v2;
    v2 = result;
    if ( v5 )
      return result;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v3);
  return ExitGames_Demos_DemoPunVoice_BetterToggle__Start(v6);
}


// ===== ExitGames.Demos.DemoPunVoice.BetterToggle :: private void Start()
// RVA 0x30EAFD8-0x30EB0B0
__int64 __fastcall ExitGames_Demos_DemoPunVoice_BetterToggle__Start(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x0

  if ( (unk_6E35343 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Demos_DemoPunVoice_BetterToggle__Start_b__5_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Toggle___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
    unk_6E35343 = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_Toggle___);
  *(_QWORD *)(a1 + 32) = v2;
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v2);
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 != 0 )
  {
    v5 = *(_QWORD *)(v4 + 280);
    v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_bool__TypeInfo);
    v3 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction_bool____ctor)(
           v6,
           a1,
           M_Method_ExitGames_Demos_DemoPunVoice_BetterToggle__Start_b__5_0__,
           0);
    if ( v5 != 0 )
      JUMPOUT(0x435E48C);
  }
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
  return ExitGames_Demos_DemoPunVoice_BetterToggle__OnToggleValueChanged(v7);
}


// ===== ExitGames.Demos.DemoPunVoice.BetterToggle :: public void OnToggleValueChanged()
// RVA 0x30EB0B0-0x30EB11C
__int64 __fastcall ExitGames_Demos_DemoPunVoice_BetterToggle__OnToggleValueChanged(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8

  v1 = result;
  if ( (unk_6E35344 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Demos_DemoPunVoice_BetterToggle_TypeInfo);
    unk_6E35344 = 1;
  }
  v2 = **(_QWORD **)(M_ExitGames_Demos_DemoPunVoice_BetterToggle_TypeInfo + 184LL);
  if ( v2 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v2 + 24))(
             *(_QWORD *)(v2 + 64),
             *(_QWORD *)(v1 + 32),
             *(_QWORD *)(v2 + 40));
  return result;
}


// ===== ExitGames.Demos.DemoPunVoice.BetterToggle :: public void .ctor()
// RVA 0x30EB11C-0x30EB124
void ExitGames_Demos_DemoPunVoice_BetterToggle___ctor()
{
  JUMPOUT(0x62F49EC);
}


// ===== ExitGames.Demos.DemoPunVoice.BetterToggle :: private void <Start>b__5_0(bool <p0>)
// RVA 0x30EB124-0x30EB128
// attributes: thunk
__int64 __fastcall ExitGames_Demos_DemoPunVoice_BetterToggle___Start_b__5_0(__int64 result)
{
  return ExitGames_Demos_DemoPunVoice_BetterToggle__OnToggleValueChanged(result);
}


// ===== BetterToggle.OnToggle :: public void .ctor(object object, IntPtr method)
// RVA 0x30EB128-0x30EB230
__int64 __fastcall ExitGames_Demos_DemoPunVoice_BetterToggle_OnToggle___ctor(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  int v7; // w22
  __int64 result; // x0
  void *v9; // x8
  __int64 v10; // x9
  char v11; // w21
  __int64 v12; // x0
  __int64 v13; // x0

  v3 = *(_QWORD *)(a3 + 8);
  *(_QWORD *)(a1 + 40) = a3;
  *(_QWORD *)(a1 + 16) = v3;
  *(_QWORD *)(a1 + 32) = a2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  v7 = *(unsigned __int8 *)(a3 + 82);
  *(_QWORD *)(a1 + 64) = a1;
  result = ((__int64 (__fastcall *)(__int64))unk_2D83A3C)(a3);
  if ( (result & 1) != 0 )
  {
    if ( v7 == 1 )
    {
      v9 = &unk_296DBAC;
LABEL_16:
      *(_QWORD *)(a1 + 24) = v9;
      goto LABEL_17;
    }
    goto LABEL_6;
  }
  if ( v7 == 0 )
  {
    if ( *(_BYTE *)(a1 + 112) != 0 )
    {
      v11 = ((__int64 (__fastcall *)(__int64))unk_2D83A34)(a3);
      result = ((__int64 (__fastcall *)(__int64))unk_2D83FB8)(a3);
      if ( (v11 & 1) != 0 )
      {
        if ( (result & 1) != 0 )
          v9 = &unk_296DCA4;
        else
          v9 = &unk_296DC68;
      }
      else if ( (result & 1) != 0 )
      {
        v9 = &unk_296DBE4;
      }
      else
      {
        v9 = &unk_296DBBC;
      }
    }
    else
    {
      v9 = &unk_296DB90;
    }
    goto LABEL_16;
  }
  if ( a2 != 0 )
  {
LABEL_6:
    v10 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 24) = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(a1 + 64) = v10;
LABEL_17:
    *(_QWORD *)(a1 + 56) = &unk_296DB48;
    return result;
  }
  v12 = ((__int64 (__fastcall *)(_QWORD, const char *))unk_2D83BFC)(
          0,
          "Delegate to an instance method cannot have null 'this'.");
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v12, 0);
  return ExitGames_Demos_DemoPunVoice_BetterToggle_OnToggle__Invoke(v13);
}


// ===== BetterToggle.OnToggle :: public virtual void Invoke(Toggle toggle)
// RVA 0x30EB230-0x30EB244
__int64 __fastcall ExitGames_Demos_DemoPunVoice_BetterToggle_OnToggle__Invoke(__int64 a1, __int64 a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(a1 + 24))(*(_QWORD *)(a1 + 64), a2, *(_QWORD *)(a1 + 40));
}


// ===== BetterToggle.OnToggle :: public virtual IAsyncResult BeginInvoke(Toggle toggle, AsyncCallback callback, object object)
// RVA 0x30EB244-0x30EB264
__int64 __fastcall ExitGames_Demos_DemoPunVoice_BetterToggle_OnToggle__BeginInvoke(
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
  a9 = a2;
  return ((__int64 (__fastcall *)(__int64, __int64 *))unk_2D838F4)(a1, &a9);
}


// ===== BetterToggle.OnToggle :: public virtual void EndInvoke(IAsyncResult result)
// RVA 0x30EB264-0x30EB270
void ExitGames_Demos_DemoPunVoice_BetterToggle_OnToggle__EndInvoke()
{
  JUMPOUT(0x2D838F8);
}


