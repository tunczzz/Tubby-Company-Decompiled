// ===== GrahamVR.BTM.GrahamVRBtmStatusTv :: private void Update()
// RVA 0x2F91E44-0x2F928B0
// local variable allocation has failed, the output may be wrong!
void GrahamVR_BTM_GrahamVRBtmStatusTv__Update(
        float *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        ...)
{
  float v17; // s0
  int v18; // w8
  float *v19; // x27
  float *v20; // x23
  float *v21; // x21
  float *v22; // x29
  __int64 v23; // x20
  __int64 v24; // x24
  __int128 v25; // q1
  int v26; // w8
  __int64 v27; // x9
  __int64 v28; // x11
  __int64 v29; // x28
  __int64 v30; // x0
  int v31; // w0
  int v32; // w24
  int v33; // s8
  long double v34; // q0
  float v35; // s0
  float v36; // s8
  __int64 v37; // x21
  __int64 v38; // x20
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x6
  __int64 v42; // x7
  __int64 v43; // x1
  __int64 v44; // x2
  __int64 v45; // x3
  __int64 v46; // x5
  __int64 v47; // x6
  __int64 v48; // x7
  __int64 *v49; // x8
  float v50; // s8
  __int64 v51; // x3
  __int64 v52; // x4
  __int64 v53; // x5
  __int64 v54; // x6
  __int64 v55; // x7
  __int64 *v56; // x8
  __int64 v57; // x20
  double v58; // d0
  double v59; // d8
  float v60; // s9
  long double v61; // q0
  __int64 v62; // x20
  __int64 v63; // x4
  __int64 v64; // x0
  __int64 *v65; // x11
  __int64 v66; // x0
  __int64 v67; // x24
  __int64 v68; // x0
  __int64 v69; // x2
  unsigned int v70; // w9
  unsigned int v71; // w8
  __int64 v72; // x0
  __int64 v73; // x21
  __int64 v74; // x0
  __int64 v75; // x22
  __int64 v76; // x0
  __int64 v77; // x0
  __int64 *v78; // x8
  long double v79; // q0
  __int64 v80; // x0
  __int64 v81; // x0
  __int64 v82; // x22
  __int64 v83; // x0
  __int64 v84; // x20
  __int64 v85; // x21
  __int64 v86; // [xsp+10h] [xbp+10h]
  __int64 v87; // [xsp+18h] [xbp+18h]
  __int64 v88; // [xsp+20h] [xbp+20h]
  __int64 v89; // [xsp+28h] [xbp+28h]
  __int64 v90; // [xsp+30h] [xbp+30h]
  char v91; // [xsp+3Ch] [xbp+3Ch]
  __int128 v92; // [xsp+40h] [xbp+40h] OVERLAPPED BYREF
  __int128 v93; // [xsp+50h] [xbp+50h]
  __int64 v94; // [xsp+60h] [xbp+60h]
  __int64 v95; // [xsp+68h] [xbp+68h]
  __int64 v96; // [xsp+70h] [xbp+70h]
  __int64 v97; // [xsp+78h] [xbp+78h]
  __int64 v98; // [xsp+80h] [xbp+80h]
  __int64 v99; // [xsp+88h] [xbp+88h]
  __int128 v100; // [xsp+90h] [xbp+90h] OVERLAPPED BYREF
  __int128 v101; // [xsp+A0h] [xbp+A0h]
  __int64 v102; // [xsp+B0h] [xbp+B0h]
  __int64 v103; // [xsp+B8h] [xbp+B8h]
  __int64 v104; // [xsp+C0h] [xbp+C0h]
  __int64 v105; // [xsp+C8h] [xbp+C8h]
  __int64 v106; // [xsp+D0h] [xbp+D0h]
  __int64 v107; // [xsp+D8h] [xbp+D8h]
  __int128 v108; // [xsp+E0h] [xbp+E0h] OVERLAPPED BYREF
  __int128 v109; // [xsp+F0h] [xbp+F0h]
  __int64 v110; // [xsp+100h] [xbp+100h]
  __int64 v111; // [xsp+108h] [xbp+108h]
  __int64 v112; // [xsp+110h] [xbp+110h]
  __int64 v113; // [xsp+118h] [xbp+118h]
  __int64 v114; // [xsp+120h] [xbp+120h]
  __int64 v115; // [xsp+128h] [xbp+128h]
  gcc_va_list va; // [xsp+130h] [xbp+130h] OVERLAPPED BYREF
  __int128 v117; // [xsp+150h] [xbp+150h]
  __int64 v118; // [xsp+168h] [xbp+168h]

  v118 = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (unk_6E34A1F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_VOTE_ENDS_IN);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_IN_ROOM);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MONSTERS);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_WINNER);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_STAND_ON_A_PAD_TO_VOTE);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_MONSTER);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_WAITING_FOR);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__color__FF4D4D_YOU_ARE_THE_MONSTER__color_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_FINDING_A_ROOM___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GENERATORS);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__color__2AD6EB_SURVIVE___color_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_monsters);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___45);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ROUND_STARTS_WHEN_ENOUGH_PLAYERS_JOIN);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MONSTER___color__FF4D4D_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SURVIVORS);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_NEXT_VOTE);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_BE_THE);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_CONNECTING___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___color_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GET_READY);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PLAYERS);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_MONSTER_ARRIVES);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_TIME_LEFT);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_____60);
    unk_6E34A1F = 1;
  }
  *(_QWORD *)((char *)&v117 + 7) = 0;
  *(_QWORD *)&v117 = 0;
  va_start(va, a16);
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) >= a1[42] )
  {
    v17 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    v18 = byte_6E346A5[538];
    a1[42] = v17 + 0.2;
    if ( v18 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo);
      byte_6E346A5[538] = 1;
    }
    v19 = a1 + 26;
    v20 = a1 + 27;
    v21 = a1 + 28;
    v22 = a1 + 29;
    v23 = **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo + 184LL);
    GrahamVR_BTM_GrahamVRBtmStatusTv__Row3(a1, StringLiteral_, StringLiteral_, a1[26], a1[27], a1[28], a1[29]);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v23, 0) & 1) != 0 )
      {
        if ( v23 == 0 )
          goto LABEL_75;
        v24 = *(_QWORD *)(v23 + 152);
        v91 = *(_BYTE *)(v23 + 120);
        v25 = *(_OWORD *)(v23 + 136);
        v26 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
        v89 = *(_QWORD *)(v23 + 160);
        v90 = *(_QWORD *)(v23 + 184);
        v27 = *(_QWORD *)(v23 + 192);
        *(_OWORD *)&va[0].__vr_top = *(_OWORD *)(v23 + 121);
        v29 = *(_QWORD *)(v23 + 168);
        v28 = *(_QWORD *)(v23 + 176);
        *(_OWORD *)((char *)&va[0].__vr_offs + 3) = v25;
        v86 = v28;
        v87 = v27;
        if ( v26 == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v88 = v24;
        v30 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
        if ( v30 == 0 )
          goto LABEL_75;
        v31 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Realtime_Room__get_PlayerCount)(v30, 0);
        HIDWORD(va[0].__gr_top) = v31;
        if ( (*(_DWORD *)&v91 & 1) == 0 )
        {
          v32 = v31;
          v33 = *(_DWORD *)(v23 + 68);
          if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v34 = *(long double *)&va[0].__vr_top;
          LOBYTE(v92) = v91;
          *(__int128 *)((char *)&v92 + 1) = *(_OWORD *)&va[0].__vr_top;
          LODWORD(v34) = v33;
          v93 = *(_OWORD *)((char *)&va[0].__vr_offs + 3);
          v94 = v88;
          v95 = v89;
          v96 = v29;
          v97 = v86;
          v98 = v90;
          v99 = v87;
          GrahamVR_BTM_GrahamVRBtmRoundProps__IntermissionLeft((__int64)&v92, v34);
          if ( v35 <= 0.0
            || (v36 = v35, (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v87, 0) & 1) != 0) )
          {
            v37 = v23 + 76;
            if ( v32 >= *(_DWORD *)(v23 + 76) )
            {
              if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              GrahamVR_BTM_GrahamVRBtmRoundProps__VoteOpenedAt();
              if ( v58 > 0.0 )
              {
                v59 = v58;
                v60 = *(float *)(v23 + 64);
                if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                *(double *)&v61 = ((double (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_Time)(0) - v59;
                *(float *)&v61 = *(double *)&v61;
                *(float *)&v61 = v60 - *(float *)&v61;
                if ( *(float *)&v61 < 0.0 )
                  *(float *)&v61 = 0.0;
                v62 = GrahamVR_BTM_GrahamVRBtmStatusTv__Clock(v61);
                v63 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&va[0].__gr_top + 4, 0);
                v43 = StringLiteral_VOTE_ENDS_IN;
                v45 = StringLiteral_PLAYERS;
                v46 = StringLiteral_STAND_ON_A_PAD_TO_VOTE;
                v64 = (__int64)a1;
                v44 = v62;
                goto LABEL_74;
              }
              v40 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&va[0].__gr_top + 4, 0);
              v43 = StringLiteral_GET_READY;
              v44 = StringLiteral_____60;
              v45 = StringLiteral_PLAYERS;
              v46 = StringLiteral_;
            }
            else
            {
              v38 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&va[0].__gr_top + 4, 0);
              v39 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(v37, 0);
              v40 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
                      v38,
                      StringLiteral___45,
                      v39,
                      0);
              v43 = StringLiteral_WAITING_FOR;
              v44 = StringLiteral_PLAYERS;
              v45 = StringLiteral_IN_ROOM;
              v46 = StringLiteral_ROUND_STARTS_WHEN_ENOUGH_PLAYERS_JOIN;
            }
            v63 = v40;
            v64 = (__int64)a1;
          }
          else
          {
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                    v87,
                    StringLiteral_monsters,
                    0)
                & 1) != 0 )
              v65 = &StringLiteral_MONSTERS;
            else
              v65 = &StringLiteral_SURVIVORS;
            v84 = *v65;
            v85 = StringLiteral_WINNER;
            LODWORD(va[0].__stack) = ((__int64 (__fastcall *)(_QWORD, float))loc_2F8D348)(0, v36);
            v63 = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Int32__ToString)(va, 0);
            v64 = (__int64)a1;
            v46 = StringLiteral_;
            v45 = StringLiteral_NEXT_VOTE;
            v43 = v85;
            v44 = v84;
          }
LABEL_74:
          GrahamVR_BTM_GrahamVRBtmStatusTv__Set(v64, v43, v44, v45, v63, v46, v41, v42);
          return;
        }
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        LOBYTE(v108) = v91;
        *(__int128 *)((char *)&v108 + 1) = *(_OWORD *)&va[0].__vr_top;
        v109 = *(_OWORD *)((char *)&va[0].__vr_offs + 3);
        v110 = v24;
        v111 = v89;
        v112 = v29;
        v113 = v86;
        v114 = v90;
        v115 = v87;
        v50 = GrahamVR_BTM_GrahamVRBtmRoundProps__PrepLeft((__int64)&v108);
        if ( (GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalIsMonster(v23) & 1) != 0 )
        {
          v56 = (__int64 *)&StringLiteral__color__FF4D4D_YOU_ARE_THE_MONSTER__color_;
        }
        else
        {
          if ( (GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalIsSurvivor(v23) & 1) == 0 )
          {
            v66 = GrahamVR_BTM_GrahamVRBtmStatusTv__Names(v89);
            v57 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                    StringLiteral_MONSTER___color__FF4D4D_,
                    v66,
                    StringLiteral___color_,
                    0);
LABEL_47:
            if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            LODWORD(va[0].__gr_top) = GrahamVR_BTM_GrahamVRBtmGenerator__CountDone(
                                        v90,
                                        (__int64)&va[0].__stack + 4,
                                        0,
                                        v51,
                                        v52,
                                        v53,
                                        v54,
                                        v55);
            if ( SHIDWORD(va[0].__stack) >= 1 )
            {
              v67 = ((__int64 (__fastcall *)(void **, _QWORD))System_Int32__ToString)(&va[0].__gr_top, 0);
              v68 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&va[0].__stack + 4, 0);
              v69 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
                      v67,
                      StringLiteral___45,
                      v68,
                      0);
              if ( SLODWORD(va[0].__gr_top) >= SHIDWORD(va[0].__stack) )
              {
                v19 = a1 + 38;
                v20 = a1 + 39;
                v21 = a1 + 40;
                v22 = a1 + 41;
              }
              GrahamVR_BTM_GrahamVRBtmStatusTv__Row3(a1, StringLiteral_GENERATORS, v69, *v19, *v20, *v21, *v22);
              v24 = v88;
            }
            if ( v50 <= 0.0 )
            {
              if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              LOBYTE(v100) = v91;
              *(__int128 *)((char *)&v100 + 1) = *(_OWORD *)&va[0].__vr_top;
              v102 = v24;
              v103 = v89;
              v101 = *(_OWORD *)((char *)&va[0].__vr_offs + 3);
              v104 = v29;
              v105 = v86;
              v106 = v90;
              v107 = v87;
              GrahamVR_BTM_GrahamVRBtmRoundProps__RoundLeft((__int64)&v100, *(long double *)&va[0].__vr_top);
              v80 = GrahamVR_BTM_GrahamVRBtmStatusTv__Clock(v79);
              if ( v24 != 0 )
              {
                v73 = v80;
                LODWORD(va[0].__stack) = *(_QWORD *)(v24 + 24);
                v81 = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Int32__ToString)(va, 0);
                if ( v29 != 0 )
                {
                  v82 = v81;
                  LODWORD(va[0].__stack) = *(_QWORD *)(v29 + 24);
                  v83 = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Int32__ToString)(va, 0);
                  v77 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
                          v82,
                          StringLiteral___45,
                          v83,
                          0);
                  v78 = (__int64 *)&StringLiteral_TIME_LEFT;
                  goto LABEL_69;
                }
              }
            }
            else
            {
              if ( unk_6E346A4 == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                unk_6E346A4 = 1;
              }
              if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v70 = vcvtps_s32_f32(v50);
              if ( ceilf(v50) == INFINITY )
                v71 = 0x80000000;
              else
                v71 = v70;
              LODWORD(va[0].__stack) = v71;
              v72 = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Int32__ToString)(va, 0);
              if ( v24 != 0 )
              {
                v73 = v72;
                LODWORD(va[0].__stack) = *(_QWORD *)(v24 + 24);
                v74 = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Int32__ToString)(va, 0);
                if ( v29 != 0 )
                {
                  v75 = v74;
                  LODWORD(va[0].__stack) = *(_QWORD *)(v29 + 24);
                  v76 = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Int32__ToString)(va, 0);
                  v77 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
                          v75,
                          StringLiteral___45,
                          v76,
                          0);
                  v78 = (__int64 *)&StringLiteral_MONSTER_ARRIVES;
LABEL_69:
                  v63 = v77;
                  v64 = (__int64)a1;
                  v43 = *v78;
                  v45 = StringLiteral_SURVIVORS;
                  v44 = v73;
                  v46 = v57;
                  goto LABEL_74;
                }
              }
            }
LABEL_75:
            ((void (*)(void))unk_2D83BE0)();
          }
          v56 = (__int64 *)&StringLiteral__color__2AD6EB_SURVIVE___color_;
        }
        v57 = *v56;
        goto LABEL_47;
      }
    }
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsConnected)(0) & 1) != 0 )
      v49 = (__int64 *)&StringLiteral_FINDING_A_ROOM___;
    else
      v49 = (__int64 *)&StringLiteral_CONNECTING___;
    GrahamVR_BTM_GrahamVRBtmStatusTv__Set(
      (__int64)a1,
      StringLiteral_BE_THE,
      StringLiteral_MONSTER,
      StringLiteral_,
      StringLiteral_,
      *v49,
      v47,
      v48);
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmStatusTv :: private void Row3(string l, string v, Color c)
// RVA 0x2F928B0-0x2F929E0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmStatusTv__Row3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  __int64 v14; // x22
  __int64 v15; // x0
  __int64 v16; // x21
  __int64 result; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x1
  __int64 v22; // x2
  __int64 v23; // x3
  __int64 v24; // x4
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7

  if ( (unk_6E34A21 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34A21 = 1;
  }
  v14 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v14, 0) & 1) != 0 )
  {
    v15 = *(_QWORD *)(a1 + 64);
    if ( v15 == 0 )
    {
LABEL_15:
      v20 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_BTM_GrahamVRBtmStatusTv__Set(v20, v21, v22, v23, v24, v25, v26, v27);
    }
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v15 + 1368LL))(
      v15,
      a2,
      *(_QWORD *)(*(_QWORD *)v15 + 1376LL));
  }
  v16 = *(_QWORD *)(a1 + 72);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v16, 0);
  if ( (result & 1) != 0 )
  {
    v18 = *(_QWORD *)(a1 + 72);
    if ( v18 != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v18 + 1368LL))(
        v18,
        a3,
        *(_QWORD *)(*(_QWORD *)v18 + 1376LL));
      v19 = *(_QWORD *)(a1 + 72);
      if ( v19 != 0 )
        return (*(__int64 (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v19 + 680LL))(
                 v19,
                 *(_QWORD *)(*(_QWORD *)v19 + 688LL),
                 a4,
                 a5,
                 a6,
                 a7);
    }
    goto LABEL_15;
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmStatusTv :: private void Set(string l1, string v1, Color c1, string l2, string v2, Color c2, string foot)
// RVA 0x2F929E0-0x2F92C44
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmStatusTv__Set(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  float v8; // s0
  float v9; // s1
  float v10; // s2
  float v11; // s3
  float v12; // s4
  float v13; // s5
  float v14; // s6
  float v15; // s7
  float v16; // s8
  float v17; // s9
  float v18; // s10
  float v19; // s11
  float v20; // s12
  float v21; // s13
  float v22; // s14
  float v23; // s15
  __int64 v30; // x25
  __int64 v31; // x0
  __int64 v32; // x24
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x23
  __int64 v36; // x0
  __int64 v37; // x22
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x21
  __int64 result; // x0
  __int64 v42; // x0
  __int64 v43; // x0

  v16 = v15;
  v17 = v14;
  v18 = v13;
  v19 = v12;
  v20 = v11;
  v21 = v10;
  v22 = v9;
  v23 = v8;
  if ( (unk_6E34A20 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *, __int64, __int64, __int64, __int64, __int64, __int64, __int64))unk_2D83938)(
      &M_UnityEngine_Object_TypeInfo,
      a2,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8);
    unk_6E34A20 = 1;
  }
  v30 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64, __int64, __int64, __int64))UnityEngine_Object__op_Implicit)(
          v30,
          0,
          a3,
          a4,
          a5,
          a6,
          a7,
          a8)
      & 1) != 0 )
  {
    v31 = *(_QWORD *)(a1 + 32);
    if ( v31 == 0 )
      goto LABEL_31;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v31 + 1368LL))(
      v31,
      a2,
      *(_QWORD *)(*(_QWORD *)v31 + 1376LL));
  }
  v32 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v32, 0) & 1) != 0 )
  {
    v33 = *(_QWORD *)(a1 + 40);
    if ( v33 == 0 )
      goto LABEL_31;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v33 + 1368LL))(
      v33,
      a3,
      *(_QWORD *)(*(_QWORD *)v33 + 1376LL));
    v34 = *(_QWORD *)(a1 + 40);
    if ( v34 == 0 )
      goto LABEL_31;
    (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v34 + 680LL))(
      v34,
      *(_QWORD *)(*(_QWORD *)v34 + 688LL),
      v23,
      v22,
      v21,
      v20);
  }
  v35 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v35, 0) & 1) != 0 )
  {
    v36 = *(_QWORD *)(a1 + 48);
    if ( v36 == 0 )
      goto LABEL_31;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v36 + 1368LL))(
      v36,
      a4,
      *(_QWORD *)(*(_QWORD *)v36 + 1376LL));
  }
  v37 = *(_QWORD *)(a1 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v37, 0) & 1) != 0 )
  {
    v38 = *(_QWORD *)(a1 + 56);
    if ( v38 != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v38 + 1368LL))(
        v38,
        a5,
        *(_QWORD *)(*(_QWORD *)v38 + 1376LL));
      v39 = *(_QWORD *)(a1 + 56);
      if ( v39 != 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v39 + 680LL))(
          v39,
          *(_QWORD *)(*(_QWORD *)v39 + 688LL),
          v19,
          v18,
          v17,
          v16);
        goto LABEL_25;
      }
    }
LABEL_31:
    v43 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmStatusTv__Names(v43);
  }
LABEL_25:
  v40 = *(_QWORD *)(a1 + 80);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v40, 0);
  if ( (result & 1) != 0 )
  {
    v42 = *(_QWORD *)(a1 + 80);
    if ( v42 != 0 )
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v42 + 1368LL))(
               v42,
               a6,
               *(_QWORD *)(*(_QWORD *)v42 + 1376LL));
    goto LABEL_31;
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmStatusTv :: private static string Names(int[] actors)
// RVA 0x2F92C44-0x2F92E44
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmStatusTv__Names(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  unsigned int *v4; // x21
  _QWORD *v5; // x22
  __int64 v6; // x26
  unsigned __int64 v7; // x27
  _QWORD *v8; // x0
  _QWORD *v9; // x23
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x9
  long double v14; // q0

  if ( (unk_6E34A23 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___43);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PLAYER_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral____54);
    unk_6E34A23 = 1;
  }
  if ( a1 == 0 || *(_QWORD *)(a1 + 24) == 0 )
    return StringLiteral___43;
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83A24)(M_string___TypeInfo);
  v3 = v2;
  if ( *(int *)(a1 + 24) < 1 )
System_String$$Join:
    JUMPOUT(0x5068BD8);
  v4 = (unsigned int *)(a1 + 32);
  v5 = (_QWORD *)(v2 + 32);
  v6 = 8;
  while ( 1 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v7 = v6 - 8;
    v8 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
    if ( v8 == nullptr )
      goto LABEL_30;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v8 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
    if ( v7 >= *(unsigned int *)(a1 + 24) )
      break;
    if ( v8 == nullptr )
      goto LABEL_23;
    v8 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD, _QWORD))(*v8 + 472LL))(
                     v8,
                     *v4,
                     0,
                     *(_QWORD *)(*v8 + 480LL));
    if ( v8 != nullptr
      && (v9 = v8,
          ((unsigned __int8)(v8 = (_QWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(
                                              v8[4],
                                              0))
         & 1) == 0) )
    {
      v11 = v9[4];
      if ( v11 == 0 )
        goto LABEL_23;
    }
    else
    {
LABEL_30:
      if ( v7 >= *(unsigned int *)(a1 + 24) )
        break;
      v10 = ((__int64 (__fastcall *)(unsigned int *, _QWORD))System_Int32__ToString)(v4, 0);
      v11 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_PLAYER_, v10, 0);
      if ( v11 == 0 )
      {
LABEL_23:
        ((void (*)(void))unk_2D83BE0)();
        return StringLiteral___43;
      }
    }
    v8 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpperInvariant)(v11, 0);
    if ( v3 == 0 )
      goto LABEL_23;
    if ( v7 >= *(unsigned int *)(v3 + 24) )
      break;
    *v5 = v8;
    ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v5, v8);
    v12 = v6 - 7;
    ++v6;
    ++v4;
    ++v5;
    if ( v12 >= *(int *)(a1 + 24) )
      goto System_String$$Join;
  }
  v14 = ((long double (__fastcall *)(_QWORD *))unk_2D83BE8)(v8);
  return GrahamVR_BTM_GrahamVRBtmStatusTv__Clock(v14);
}


// ===== GrahamVR.BTM.GrahamVRBtmStatusTv :: private static string Clock(float s)
// RVA 0x2F92E44-0x2F92F60
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmStatusTv__Clock(
        float a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  unsigned int v12; // w9
  signed int v13; // w22
  __int64 v14; // x19
  __int64 v15; // x0

  if ( (unk_6E34A22 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___46);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_00);
    unk_6E34A22 = 1;
  }
  HIDWORD(a11) = 0;
  if ( unk_6E346A4 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    unk_6E346A4 = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v12 = vcvtps_s32_f32(a1);
  if ( ceilf(a1) == INFINITY )
    v13 = 0x80000000;
  else
    v13 = v12;
  HIDWORD(a11) = v13 / 60;
  v14 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a11 + 4, 0);
  HIDWORD(a11) = v13 % 60;
  v15 = ((__int64 (__fastcall *)(char *, _QWORD, _QWORD))System_Int32__ToString_0)(
          (char *)&a11 + 4,
          StringLiteral_00,
          0);
  return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
           v14,
           StringLiteral___46,
           v15,
           0);
}


// ===== GrahamVR.BTM.GrahamVRBtmStatusTv :: public void .ctor()
// RVA 0x2F92F60-0x2F92FA4
void __fastcall GrahamVR_BTM_GrahamVRBtmStatusTv___ctor(__int64 a1)
{
  *(long double *)(a1 + 88) = byte_1134710;
  *(_OWORD *)(a1 + 104) = unk_11342B0;
  *(_OWORD *)(a1 + 120) = unk_11349A0;
  *(_OWORD *)(a1 + 136) = unk_1135070;
  *(_OWORD *)(a1 + 152) = unk_1132E20;
  JUMPOUT(0x62F49EC);
}


