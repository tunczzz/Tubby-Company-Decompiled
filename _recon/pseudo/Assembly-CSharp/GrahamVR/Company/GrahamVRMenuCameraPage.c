// ===== GrahamVR.Company.GrahamVRMenuCameraPage :: protected override float get_RefreshInterval()
// RVA 0x2FF3D5C-0x2FF3D64
float GrahamVR_Company_GrahamVRMenuCameraPage__get_RefreshInterval()
{
  return 0.25;
}


// ===== GrahamVR.Company.GrahamVRMenuCameraPage :: protected override void BuildUI(RectTransform root)
// RVA 0x2FF3D64-0x2FF4544
__int64 __fastcall GrahamVR_Company_GrahamVRMenuCameraPage__BuildUI(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v18; // x21
  int v19; // w8
  __int64 Text; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 Rect; // x0
  __int64 v24; // x29
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  double v29; // d0
  double v30; // d2
  double v31; // d3
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x22
  double v35; // d0
  unsigned __int64 v36; // x19
  __int64 v37; // x23
  signed __int64 v38; // x21
  __int64 *v39; // x27
  __int64 v40; // x0
  __int64 v41; // x24
  __int64 v42; // x25
  __int64 v43; // x0
  long double v44; // q0
  __int64 v45; // x0
  double v46; // d0
  __int64 v47; // x0
  long double v48; // q0
  __int64 v49; // x0
  __int64 v50; // x21
  __int64 v51; // x0
  __int64 v53; // x0

  if ( (unk_6E34CEF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Let_go_and_it_floats_right_there_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Record_and_stream_with_the_LIV_camera);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Title);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Camera);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Camera_Card);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Spawn);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Lead);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Grab_a_side_handle_with_grip_to_move_it_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_State);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Lost_it__Reset_Position_brings_it_back_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Spawn_it___it_appears_beside_this_menu);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_State_Label);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Status);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Hint_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_CAMERA);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Divider);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Reset_Position);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Spawn_Camera);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Put_Away_also_stops_a_recording_stream_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_OFF);
    unk_6E34CEF = 1;
  }
  v18 = a1[4];
  a16 = 0;
  a13 = 0;
  a14 = 0;
  v19 = *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL);
  HIDWORD(a12) = 0;
  if ( v19 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( v18 != 0 )
  {
    Text = GrahamVR_Company_GrahamVRMenu__CreateText(v18, StringLiteral_Title, a2, StringLiteral_Camera, 514, 2, 1, 0);
    if ( Text != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(Text, 0, 4.0);
      v21 = a1[4];
      if ( v21 != 0 )
      {
        GrahamVR_Company_GrahamVRMenu__CreateText(
          v21,
          StringLiteral_Lead,
          a2,
          StringLiteral_Record_and_stream_with_the_LIV_camera,
          514,
          0,
          0,
          0);
        v22 = a1[4];
        if ( v22 != 0 )
        {
          Rect = GrahamVR_Company_GrahamVRMenu__CreateRect(v22, StringLiteral_Camera_Card, a2, 0.0, 30.0);
          if ( a1[4] != 0 )
          {
            v24 = Rect;
            GrahamVR_Company_GrahamVRMenu__AddFrame(a1[4], Rect, &a14, &a16, &a13);
            if ( a16 != 0 )
            {
              (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)a16 + 680LL))(
                a16,
                *(_QWORD *)(*(_QWORD *)a16 + 688LL),
                *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 16LL),
                *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 20LL),
                *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 24LL),
                0.035);
              v25 = a1[4];
              if ( v25 != 0 )
              {
                v26 = GrahamVR_Company_GrahamVRMenu__CreateText(
                        v25,
                        StringLiteral_State_Label,
                        v24,
                        StringLiteral_CAMERA,
                        514,
                        0,
                        0,
                        0);
                if ( v26 != 0 )
                {
                  ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(v26, 0, 8.0);
                  v27 = a1[4];
                  if ( v27 != 0 )
                  {
                    v28 = GrahamVR_Company_GrahamVRMenu__CreateText(
                            v27,
                            StringLiteral_State,
                            v24,
                            StringLiteral_OFF,
                            514,
                            2,
                            1,
                            0);
                    a1[6] = v28;
                    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a1 + 6, v28);
                    v32 = a1[4];
                    if ( v32 != 0 )
                    {
                      LODWORD(v30) = 1.5;
                      LODWORD(v31) = 1121714176;
                      LODWORD(v29) = -1026424832;
                      GrahamVR_Company_GrahamVRMenu__CreateLine(
                        v32,
                        StringLiteral_Divider,
                        v24,
                        v29,
                        0.0,
                        v30,
                        v31,
                        *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 96LL),
                        *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 100LL),
                        *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 104LL),
                        *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 108LL));
                      v33 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 4);
                      if ( v33 != 0 )
                      {
                        v34 = v33;
                        if ( *(_DWORD *)(v33 + 24) == 0 )
                          goto LABEL_34;
                        *(_QWORD *)(v33 + 32) = StringLiteral_Grab_a_side_handle_with_grip_to_move_it_;
                        v33 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v33 + 32);
                        if ( (*(_DWORD *)(v34 + 24) & 0xFFFFFFFE) == 0 )
                          goto LABEL_34;
                        *(_QWORD *)(v34 + 40) = StringLiteral_Let_go_and_it_floats_right_there_;
                        v33 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v34 + 40);
                        if ( *(_DWORD *)(v34 + 24) <= 2u )
                          goto LABEL_34;
                        *(_QWORD *)(v34 + 48) = StringLiteral_Lost_it__Reset_Position_brings_it_back_;
                        v33 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v34 + 48);
                        if ( (*(_DWORD *)(v34 + 24) & 0xFFFFFFFC) == 0 )
                          goto LABEL_34;
                        *(_QWORD *)(v34 + 56) = StringLiteral_Put_Away_also_stops_a_recording_stream_;
                        ((void (__fastcall *)(__int64))unk_2D838E4)(v34 + 56);
                        if ( *(int *)(v34 + 24) >= 1 )
                        {
                          v36 = 0;
                          do
                          {
                            v37 = a1[4];
                            v38 = v36 + 1;
                            v39 = a1;
                            HIDWORD(a12) = v36 + 1;
                            v40 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a12 + 4, 0);
                            v33 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                                    StringLiteral_Hint_,
                                    v40,
                                    0);
                            if ( v36 >= *(unsigned int *)(v34 + 24) )
                              goto LABEL_34;
                            v41 = v33;
                            v42 = *(_QWORD *)(v34 + 32 + 8 * v36);
                            if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
                              ((void (*)(void))unk_2D83AB4)();
                            if ( v37 == 0 )
                              goto LABEL_33;
                            GrahamVR_Company_GrahamVRMenu__CreateText(v37, v41, v24, v42, 513, 0, 0, 0);
                            ++v36;
                            a1 = v39;
                          }
                          while ( v38 < *(int *)(v34 + 24) );
                        }
                        v43 = a1[4];
                        if ( v43 != 0 )
                        {
                          LODWORD(v35) = -1021968384;
                          *(__n128 *)&v44 = GrahamVR_Company_GrahamVRMenu__CreateButton(
                                              v43,
                                              StringLiteral_Spawn,
                                              a2,
                                              StringLiteral_Spawn_Camera,
                                              1,
                                              v35,
                                              -95.0,
                                              270.0,
                                              56.0);
                          a1[8] = v45;
                          ((void (__fastcall *)(__int64 *, __int64, long double))unk_2D838E4)(a1 + 8, v45, v44);
                          v47 = a1[4];
                          if ( v47 != 0 )
                          {
                            LODWORD(v46) = 1125515264;
                            *(__n128 *)&v48 = GrahamVR_Company_GrahamVRMenu__CreateButton(
                                                v47,
                                                StringLiteral_Reset_Position,
                                                a2,
                                                StringLiteral_Reset_Position,
                                                2,
                                                v46,
                                                -95.0,
                                                270.0,
                                                56.0);
                            a1[9] = v49;
                            ((void (__fastcall *)(__int64 *, __int64, long double))unk_2D838E4)(a1 + 9, v49, v48);
                            v50 = a1[4];
                            if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
                              ((void (*)(void))unk_2D83AB4)();
                            if ( v50 != 0 )
                            {
                              v51 = GrahamVR_Company_GrahamVRMenu__CreateText(
                                      v50,
                                      StringLiteral_Status,
                                      a2,
                                      StringLiteral_Spawn_it___it_appears_beside_this_menu,
                                      514,
                                      0,
                                      0,
                                      0);
                              a1[7] = v51;
                              return ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a1 + 7, v51);
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_33:
  v33 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_34:
  v53 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v33);
  return GrahamVR_Company_GrahamVRMenuCameraPage__OnBind(v53);
}


// ===== GrahamVR.Company.GrahamVRMenuCameraPage :: protected override void OnBind()
// RVA 0x2FF4544-0x2FF462C
__int64 __fastcall GrahamVR_Company_GrahamVRMenuCameraPage__OnBind(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x8
  __int64 v6; // x20
  __int64 v7; // x21
  __int64 v8; // x0

  if ( (unk_6E34CF0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuCameraPage__OnBind_b__7_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuCameraPage__OnBind_b__7_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    unk_6E34CF0 = 1;
  }
  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 != 0 )
  {
    v3 = *(_QWORD *)(v2 + 112);
    v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
      v4,
      a1,
      M_Method_GrahamVR_Company_GrahamVRMenuCameraPage__OnBind_b__7_0__,
      0);
    if ( v3 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v3, v4, 0);
      v5 = *(_QWORD *)(a1 + 72);
      if ( v5 != 0 )
      {
        v6 = *(_QWORD *)(v5 + 112);
        v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
          v7,
          a1,
          M_Method_GrahamVR_Company_GrahamVRMenuCameraPage__OnBind_b__7_1__,
          0);
        if ( v6 != 0 )
          JUMPOUT(0x630746C);
      }
    }
  }
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRMenuCameraPage__Refresh(v8);
}


// ===== GrahamVR.Company.GrahamVRMenuCameraPage :: public override void Refresh()
// RVA 0x2FF462C-0x2FF487C
__int64 __fastcall GrahamVR_Company_GrahamVRMenuCameraPage__Refresh(_QWORD *a1)
{
  __int64 v2; // x20
  int v3; // w0
  __int64 *v4; // x8
  int v5; // w21
  int v6; // w22
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x0
  _BYTE *v10; // x10
  __int64 v11; // x9
  __int64 *v12; // x10
  __int64 v13; // x19
  __int64 v15; // x0

  if ( (unk_6E34CF1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_N_A);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Camera_not_available);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Spawn_it___it_appears_beside_this_menu);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Put_Away);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Spawn_Camera);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_You_re_holding_the_camera);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_ON);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_The_camera_is_out___grab_a_side_handle_to_move_it);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_OFF);
    unk_6E34CF1 = 1;
  }
  if ( unk_6E34CD6 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRLiveCamera_TypeInfo);
    unk_6E34CD6 = 1;
  }
  v2 = **(_QWORD **)(M_GrahamVR_Company_GrahamVRLiveCamera_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) == 0 )
    goto LABEL_13;
  if ( v2 == 0 )
    goto LABEL_28;
  if ( (GrahamVR_Company_GrahamVRLiveCamera__get_HasTablet(v2) & 1) != 0 )
  {
    v3 = GrahamVR_Company_GrahamVRLiveCamera__get_IsOn(v2);
    v4 = &StringLiteral_OFF;
    v5 = v3;
    v6 = 1;
    if ( (v3 & 1) != 0 )
      v4 = (__int64 *)&StringLiteral_ON;
  }
  else
  {
LABEL_13:
    v6 = 0;
    v5 = 0;
    v4 = (__int64 *)&StringLiteral_N_A;
  }
  v7 = a1[6];
  if ( v7 == 0 )
    goto LABEL_28;
  (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v7 + 1368LL))(
    v7,
    *v4,
    *(_QWORD *)(*(_QWORD *)v7 + 1376LL));
  v8 = a1[8];
  if ( v8 == 0 )
    goto LABEL_28;
  v9 = *(_QWORD *)(v8 + 48);
  if ( v9 == 0 )
    goto LABEL_28;
  (*(void (**)(void))(*(_QWORD *)v9 + 1368LL))();
  v10 = (_BYTE *)a1[8];
  if ( v10 == nullptr )
    goto LABEL_28;
  v11 = a1[9];
  v10[129] = v5 & 1;
  v10[192] = 1;
  v10[128] = v6;
  if ( v11 == 0 )
    goto LABEL_28;
  v12 = (__int64 *)&StringLiteral_Camera_not_available;
  v13 = a1[7];
  *(_BYTE *)(v11 + 128) = v6;
  if ( v6 != 0 )
    v12 = &StringLiteral_Spawn_it___it_appears_beside_this_menu;
  *(_BYTE *)(v11 + 192) = 1;
  if ( (v6 & v5) == 1 )
  {
    if ( v2 == 0 )
      goto LABEL_28;
    if ( GrahamVR_Company_GrahamVRLiveCamera__get_IsHeld(v2) )
      v12 = (__int64 *)&StringLiteral_You_re_holding_the_camera;
    else
      v12 = (__int64 *)&StringLiteral_The_camera_is_out___grab_a_side_handle_to_move_it;
  }
  if ( v13 != 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v13 + 1368LL))(
             v13,
             *v12,
             *(_QWORD *)(*(_QWORD *)v13 + 1376LL));
LABEL_28:
  v15 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRMenuCameraPage___ctor(v15);
}


// ===== GrahamVR.Company.GrahamVRMenuCameraPage :: public void .ctor()
// RVA 0x2FF487C-0x2FF4884
void GrahamVR_Company_GrahamVRMenuCameraPage___ctor()
{
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.Company.GrahamVRMenuCameraPage :: private void <OnBind>b__7_0()
// RVA 0x2FF4884-0x2FF4968
__int64 __fastcall GrahamVR_Company_GrahamVRMenuCameraPage___OnBind_b__7_0(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v5; // x0

  if ( (unk_6E34CF2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34CF2 = 1;
  }
  if ( unk_6E34CD6 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRLiveCamera_TypeInfo);
    unk_6E34CD6 = 1;
  }
  v2 = **(_QWORD **)(M_GrahamVR_Company_GrahamVRLiveCamera_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) == 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 424LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 432LL));
  if ( unk_6E34CD6 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRLiveCamera_TypeInfo);
    unk_6E34CD6 = 1;
  }
  v3 = **(_QWORD **)(M_GrahamVR_Company_GrahamVRLiveCamera_TypeInfo + 184LL);
  if ( v3 != 0 )
  {
    GrahamVR_Company_GrahamVRLiveCamera__Toggle(v3);
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 424LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 432LL));
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRMenuCameraPage___OnBind_b__7_1(v5);
}


// ===== GrahamVR.Company.GrahamVRMenuCameraPage :: private void <OnBind>b__7_1()
// RVA 0x2FF4968-0x2FF4A4C
__int64 __fastcall GrahamVR_Company_GrahamVRMenuCameraPage___OnBind_b__7_1(__int64 a1)
{
  __int64 v2; // x20
  _QWORD *v3; // x0
  __int64 v5; // x0

  if ( (unk_6E34CF3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34CF3 = 1;
  }
  if ( unk_6E34CD6 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRLiveCamera_TypeInfo);
    unk_6E34CD6 = 1;
  }
  v2 = **(_QWORD **)(M_GrahamVR_Company_GrahamVRLiveCamera_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) == 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 424LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 432LL));
  if ( unk_6E34CD6 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRLiveCamera_TypeInfo);
    unk_6E34CD6 = 1;
  }
  v3 = **(_QWORD ***)(M_GrahamVR_Company_GrahamVRLiveCamera_TypeInfo + 184LL);
  if ( v3 != nullptr )
  {
    GrahamVR_Company_GrahamVRLiveCamera__ResetPosition(v3);
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 424LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 432LL));
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRMenuCodePage__get_RefreshInterval(v5);
}


