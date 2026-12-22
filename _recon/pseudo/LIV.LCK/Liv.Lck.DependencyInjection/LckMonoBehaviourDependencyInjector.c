// ===== Liv.Lck.DependencyInjection.LckMonoBehaviourDependencyInjector :: public void Inject(MonoBehaviour instance)
// RVA 0x4E4F790-0x4E50104
void __fastcall Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector__Inject(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        __int64 a12)
{
  __int64 v12; // x25
  __int64 IsInjectable; // x0
  __int64 i; // x23
  __int64 v17; // x0
  __int64 v18; // x8
  unsigned __int64 v19; // x23
  __int64 v20; // x26
  __int64 v21; // x27
  __int64 v22; // x0
  __int64 v23; // x27
  __int64 v24; // x0
  __int64 v25; // x8
  unsigned __int64 v26; // x28
  __int64 v27; // x26
  __int64 v28; // x27
  __int64 v29; // x0
  __int64 v30; // x27
  __int64 Service; // x0
  __int64 v32; // x0
  __int64 v33; // x8
  __int64 *v34; // x9
  __int64 v35; // x26
  __int64 v36; // x27
  __int64 v37; // x0
  __int64 v38; // x8
  __int64 v39; // x25
  __int64 v40; // x9
  int *v41; // x10
  __int64 v42; // x0
  __int64 v43; // x25
  __int64 v44; // x8
  __int64 v45; // x9
  int *v46; // x10
  __int64 v47; // x0
  __int64 v48; // x25
  __int64 v49; // x8
  __int64 v50; // x9
  int *v51; // x10
  __int64 v52; // x0
  __int64 v53; // x0
  __int64 v54; // x25
  __int64 v55; // x26
  __int64 v56; // x0
  __int64 *v57; // x8
  __int64 v58; // x27
  __int64 v59; // x28
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x26
  __int64 v63; // x27
  __int64 v64; // x0
  __int64 v65; // x8
  unsigned __int64 v66; // x23
  __int64 v67; // x0
  __int64 v68; // x28
  __int64 v69; // x1
  __int64 v70; // x8
  __int64 v71; // x10
  __int64 v72; // x0
  __int64 v73; // x0
  __int64 v74; // x0
  __int64 v75; // x26
  __int64 v76; // x8
  __int64 v77; // x9
  int *v78; // x10
  __int64 v79; // x0
  __int64 v80; // x25
  __int64 v81; // x26
  __int64 v82; // x0
  __int64 v83; // x25
  __int64 v84; // x0
  __int64 v85; // x26
  __int64 v86; // x0
  __int64 v87; // x25
  __int64 v88; // x0
  __int64 v89; // [xsp+0h] [xbp+0h]

  if ( (byte_6E38B37[1543] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Select_ParameterInfo__Type___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_ToArray_Type___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Where_MethodInfo___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_ParameterInfo__Type__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_MethodInfo__bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerable_MethodInfo__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerator_MethodInfo__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_DependencyInjection_InjectLckAttribute_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MonoBehaviour_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector___c__Inject_b__3_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector___c__Inject_b__3_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector___c_TypeInfo);
    byte_6E38B37[1543] = 1;
  }
  a12 = 0;
  IsInjectable = Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector__IsInjectable(a2);
  if ( (IsInjectable & 1) != 0 )
  {
    if ( a2 != 0 )
    {
      for ( i = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(a2, 0);
            ;
            i = (*(__int64 (**)(void))(*(_QWORD *)v89 + 2168LL))() )
      {
        if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Type__op_Inequality)(i, 0, 0) & 1) == 0 )
          return;
        v89 = i;
        v12 = M_UnityEngine_MonoBehaviour_var;
        if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v17 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v12, 0);
        IsInjectable = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Inequality)(i, v17, 0);
        if ( (IsInjectable & 1) == 0 )
          return;
        if ( i == 0 )
          goto LABEL_107;
        IsInjectable = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)i + 1768LL))(
                         i,
                         54,
                         *(_QWORD *)(*(_QWORD *)i + 1776LL));
        if ( IsInjectable == 0 )
          goto LABEL_107;
        v18 = *(_QWORD *)(IsInjectable + 24);
        v12 = IsInjectable;
        if ( (int)v18 >= 1 )
          break;
LABEL_25:
        IsInjectable = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v89 + 2120LL))(
                         v89,
                         54,
                         *(_QWORD *)(*(_QWORD *)v89 + 2128LL));
        if ( IsInjectable == 0 )
          goto LABEL_107;
        v25 = *(_QWORD *)(IsInjectable + 24);
        v12 = IsInjectable;
        if ( (int)v25 >= 1 )
        {
          v26 = 0;
          while ( v26 < (unsigned int)v25 )
          {
            v27 = *(_QWORD *)(v12 + 32 + 8 * v26);
            v28 = M_Liv_Lck_DependencyInjection_InjectLckAttribute_var;
            if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v29 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v28, 0);
            IsInjectable = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Attribute__IsDefined)(v27, v29, 0);
            if ( (IsInjectable & 1) != 0 )
            {
              if ( v27 == 0 )
                goto LABEL_107;
              if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v27 + 648LL))(
                      v27,
                      *(_QWORD *)(*(_QWORD *)v27 + 656LL))
                  & 1) != 0 )
              {
                v30 = *(_QWORD *)(a1 + 16);
                IsInjectable = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v27 + 600LL))(
                                 v27,
                                 *(_QWORD *)(*(_QWORD *)v27 + 608LL));
                if ( v30 == 0 )
                  goto LABEL_107;
                Service = Liv_Lck_DependencyInjection_LckServiceProvider__GetService(v30, IsInjectable);
                if ( Service != 0 )
                  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Reflection_PropertyInfo__SetValue)(
                    v27,
                    a2,
                    Service,
                    0);
              }
            }
            LODWORD(v25) = *(_DWORD *)(v12 + 24);
            if ( (__int64)++v26 >= (int)v25 )
              goto LABEL_38;
          }
LABEL_106:
          IsInjectable = ((__int64 (*)(void))unk_2D83BE8)();
          goto LABEL_107;
        }
LABEL_38:
        v32 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v89 + 1976LL))(
                v89,
                54,
                *(_QWORD *)(*(_QWORD *)v89 + 1984LL));
        v33 = M_Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector___c_TypeInfo;
        v12 = v32;
        if ( *(_DWORD *)(M_Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector___c_TypeInfo + 228LL) == 0 )
        {
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector___c_TypeInfo);
          v33 = M_Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector___c_TypeInfo;
        }
        v34 = *(__int64 **)(v33 + 184);
        v35 = v34[1];
        if ( v35 == 0 )
        {
          if ( *(_DWORD *)(v33 + 228) == 0 )
          {
            ((void (__fastcall *)(__int64))unk_2D83AB4)(v33);
            v34 = *(__int64 **)(M_Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector___c_TypeInfo + 184LL);
          }
          v36 = *v34;
          v35 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_MethodInfo__bool__TypeInfo);
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__bool____ctor)(
            v35,
            v36,
            M_Method_Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector___c__Inject_b__3_0__,
            0);
          v37 = *(_QWORD *)(M_Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector___c_TypeInfo + 184LL);
          *(_QWORD *)(v37 + 8) = v35;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v37 + 8, v35);
        }
        IsInjectable = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__Where_object_)(
                         v12,
                         v35,
                         M_Method_System_Linq_Enumerable_Where_MethodInfo___);
        if ( IsInjectable == 0 )
          goto LABEL_107;
        v38 = *(_QWORD *)IsInjectable;
        v39 = IsInjectable;
        v40 = *(unsigned __int16 *)(*(_QWORD *)IsInjectable + 302LL);
        if ( *(_WORD *)(*(_QWORD *)IsInjectable + 302LL) != 0 )
        {
          v41 = (int *)(*(_QWORD *)(v38 + 176) + 8LL);
          while ( *((_QWORD *)v41 - 1) != M_System_Collections_Generic_IEnumerable_MethodInfo__TypeInfo )
          {
            --v40;
            v41 += 4;
            if ( v40 == 0 )
              goto LABEL_49;
          }
          v42 = v38 + 16LL * *v41 + 312;
        }
        else
        {
LABEL_49:
          v42 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                  IsInjectable,
                  M_System_Collections_Generic_IEnumerable_MethodInfo__TypeInfo,
                  0);
        }
        v43 = (*(__int64 (__fastcall **)(__int64, _QWORD))v42)(v39, *(_QWORD *)(v42 + 8));
        a12 = v43;
        a10 = 0;
        a11 = &a12;
        if ( v43 == 0 )
        {
LABEL_87:
          v74 = ((__int64 (*)(void))unk_2D83BE0)();
          goto LABEL_108;
        }
        while ( 1 )
        {
          v44 = *(_QWORD *)v43;
          v45 = *(unsigned __int16 *)(*(_QWORD *)v43 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)v43 + 302LL) != 0 )
          {
            v46 = (int *)(*(_QWORD *)(v44 + 176) + 8LL);
            while ( *((_QWORD *)v46 - 1) != M_System_Collections_IEnumerator_TypeInfo )
            {
              --v45;
              v46 += 4;
              if ( v45 == 0 )
                goto LABEL_56;
            }
            v47 = v44 + 16LL * *v46 + 312;
          }
          else
          {
LABEL_56:
            v47 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                    v43,
                    M_System_Collections_IEnumerator_TypeInfo,
                    0);
          }
          if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))v47)(v43, *(_QWORD *)(v47 + 8)) & 1) == 0 )
            break;
          v48 = a12;
          if ( a12 == 0 )
            goto LABEL_87;
          v49 = *(_QWORD *)a12;
          v50 = *(unsigned __int16 *)(*(_QWORD *)a12 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)a12 + 302LL) != 0 )
          {
            v51 = (int *)(*(_QWORD *)(v49 + 176) + 8LL);
            while ( *((_QWORD *)v51 - 1) != M_System_Collections_Generic_IEnumerator_MethodInfo__TypeInfo )
            {
              --v50;
              v51 += 4;
              if ( v50 == 0 )
                goto LABEL_64;
            }
            v52 = v49 + 16LL * *v51 + 312;
          }
          else
          {
LABEL_64:
            v52 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                    a12,
                    M_System_Collections_Generic_IEnumerator_MethodInfo__TypeInfo,
                    0);
          }
          v53 = (*(__int64 (__fastcall **)(__int64, _QWORD))v52)(v48, *(_QWORD *)(v52 + 8));
          v54 = v53;
          if ( v53 == 0 )
            goto LABEL_87;
          v55 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v53 + 600LL))(
                  v53,
                  *(_QWORD *)(*(_QWORD *)v53 + 608LL));
          v56 = M_Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector___c_TypeInfo;
          if ( *(_DWORD *)(M_Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector___c_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v56 = M_Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector___c_TypeInfo;
          }
          v57 = *(__int64 **)(v56 + 184);
          v58 = v57[2];
          if ( v58 == 0 )
          {
            if ( *(_DWORD *)(v56 + 228) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v57 = *(__int64 **)(M_Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector___c_TypeInfo + 184LL);
            }
            v59 = *v57;
            v58 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_ParameterInfo__Type__TypeInfo);
            ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__object____ctor)(
              v58,
              v59,
              M_Method_Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector___c__Inject_b__3_1__,
              0);
            v60 = *(_QWORD *)(M_Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector___c_TypeInfo + 184LL);
            *(_QWORD *)(v60 + 16) = v58;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v60 + 16, v58);
          }
          v61 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__Select_object__object_)(
                  v55,
                  v58,
                  M_Method_System_Linq_Enumerable_Select_ParameterInfo__Type___);
          v62 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__ToArray_object_)(
                  v61,
                  M_Method_System_Linq_Enumerable_ToArray_Type___);
          v63 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_object__TypeInfo);
          v64 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
                  v63,
                  M_Method_System_Collections_Generic_List_object___ctor__);
          if ( v62 == 0 )
          {
LABEL_103:
            v74 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v64);
            goto LABEL_108;
          }
          v65 = *(_QWORD *)(v62 + 24);
          if ( (int)v65 >= 1 )
          {
            v66 = 0;
            while ( v66 < (unsigned int)v65 )
            {
              v67 = *(_QWORD *)(a1 + 16);
              if ( v67 == 0 )
                goto LABEL_87;
              v68 = *(_QWORD *)(v62 + 32 + 8 * v66);
              v69 = Liv_Lck_DependencyInjection_LckServiceProvider__GetService(v67, v68);
              if ( v69 == 0 )
              {
                v80 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v54 + 440LL))(
                        v54,
                        *(_QWORD *)(*(_QWORD *)v54 + 448LL));
                v81 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v89 + 440LL))(
                        v89,
                        *(_QWORD *)(*(_QWORD *)v89 + 448LL));
                v82 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Failed_to_inject_dependency__0__into_method___1___of_class__);
                v83 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
                        v82,
                        v68,
                        v80,
                        v81,
                        0);
                v84 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
                v85 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v84);
                ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v85, v83, 0);
                v86 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector_Inject__);
                v74 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v85, v86);
                goto LABEL_108;
              }
              if ( v63 == 0 )
                goto LABEL_87;
              v70 = *(_QWORD *)(v63 + 16);
              ++*(_DWORD *)(v63 + 28);
              if ( v70 == 0 )
                goto LABEL_87;
              v71 = *(int *)(v63 + 24);
              if ( (unsigned int)v71 >= *(_DWORD *)(v70 + 24) )
              {
                v64 = ((__int64 (__fastcall *)(__int64))System_Collections_Generic_List_object___AddWithResize)(v63);
              }
              else
              {
                v72 = v70 + 8 * v71;
                *(_DWORD *)(v63 + 24) = v71 + 1;
                *(_QWORD *)(v72 + 32) = v69;
                v64 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v72 + 32);
              }
              LODWORD(v65) = *(_DWORD *)(v62 + 24);
              if ( (__int64)++v66 >= (int)v65 )
                goto LABEL_85;
            }
            v74 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v64);
            goto LABEL_108;
          }
LABEL_85:
          if ( v63 == 0 )
            goto LABEL_103;
          v73 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object___ToArray)(
                  v63,
                  M_Method_System_Collections_Generic_List_object__ToArray__);
          ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Reflection_MethodBase__Invoke)(
            v54,
            a2,
            v73,
            0);
          v43 = a12;
          if ( a12 == 0 )
            goto LABEL_87;
        }
        v75 = a12;
        if ( a12 != 0 )
        {
          v76 = *(_QWORD *)a12;
          v77 = *(unsigned __int16 *)(*(_QWORD *)a12 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)a12 + 302LL) != 0 )
          {
            v78 = (int *)(*(_QWORD *)(v76 + 176) + 8LL);
            while ( *((_QWORD *)v78 - 1) != M_System_IDisposable_TypeInfo )
            {
              --v77;
              v78 += 4;
              if ( v77 == 0 )
                goto LABEL_93;
            }
            v79 = v76 + 16LL * *v78 + 312;
          }
          else
          {
LABEL_93:
            v79 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(a12, M_System_IDisposable_TypeInfo, 0);
          }
          (*(void (__fastcall **)(__int64, _QWORD))v79)(v75, *(_QWORD *)(v79 + 8));
        }
      }
      v19 = 0;
      while ( v19 < (unsigned int)v18 )
      {
        v20 = *(_QWORD *)(v12 + 32 + 8 * v19);
        v21 = M_Liv_Lck_DependencyInjection_InjectLckAttribute_var;
        if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v22 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v21, 0);
        IsInjectable = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Attribute__IsDefined)(v20, v22, 0);
        if ( (IsInjectable & 1) != 0 )
        {
          if ( v20 == 0 )
            goto LABEL_107;
          v23 = *(_QWORD *)(a1 + 16);
          IsInjectable = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 616LL))(
                           v20,
                           *(_QWORD *)(*(_QWORD *)v20 + 624LL));
          if ( v23 == 0 )
            goto LABEL_107;
          v24 = Liv_Lck_DependencyInjection_LckServiceProvider__GetService(v23, IsInjectable);
          if ( v24 != 0 )
            ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Reflection_FieldInfo__SetValue)(
              v20,
              a2,
              v24,
              0);
        }
        LODWORD(v18) = *(_DWORD *)(v12 + 24);
        if ( (__int64)++v19 >= (int)v18 )
          goto LABEL_25;
      }
      goto LABEL_106;
    }
LABEL_107:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(IsInjectable);
    v74 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v12);
LABEL_108:
    v87 = v74;
    ((void (__fastcall *)(__int64 *))unk_296A10C)(&a10);
    v88 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v87);
    ((void (__fastcall *)(__int64))unk_296A100)(v88);
    Liv_Lck_DependencyInjection_LckDependencyResolver___ctor();
  }
}


// ===== Liv.Lck.DependencyInjection.LckMonoBehaviourDependencyInjector :: public void .ctor(LckServiceProvider lckServiceProvider)
// RVA 0x4E50A0C-0x4E50A3C
void __fastcall Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector___ctor(__int64 a1, __int64 a2)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.DependencyInjection.LckMonoBehaviourDependencyInjector :: private static bool IsInjectable(object obj)
// RVA 0x4E51020-0x4E511F4
__int64 __fastcall Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector__IsInjectable(__int64 a1)
{
  __int64 i; // x0
  __int64 v3; // x19
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 v8; // x20
  __int64 *v9; // x9
  __int64 v10; // x21
  __int64 v11; // x22
  __int64 v12; // x0
  __int64 v14; // x0
  __int64 v15; // x1

  if ( (byte_6E38B37[1544] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Any_MemberInfo___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_MemberInfo__bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector___c__IsInjectable_b__4_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector___c_TypeInfo);
    byte_6E38B37[1544] = 1;
  }
  if ( a1 != 0 )
  {
    for ( i = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(a1, 0);
          ;
          i = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 2168LL))(
                v3,
                *(_QWORD *)(*(_QWORD *)v3 + 2176LL)) )
    {
      v3 = i;
      if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Type__op_Inequality)(v3, 0, 0) & 1) == 0 )
        return 0;
      v4 = unk_6E4F618;
      if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v4 + 32, 0);
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Inequality)(v3, v5, 0) & 1) == 0 )
        return 0;
      if ( v3 == 0 )
        goto LABEL_22;
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v3 + 1832LL))(
             v3,
             54,
             *(_QWORD *)(*(_QWORD *)v3 + 1840LL));
      v7 = M_Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector___c_TypeInfo;
      v8 = v6;
      if ( *(_DWORD *)(M_Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector___c_TypeInfo + 228LL) == 0 )
      {
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector___c_TypeInfo);
        v7 = M_Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector___c_TypeInfo;
      }
      v9 = *(__int64 **)(v7 + 184);
      v10 = v9[3];
      if ( v10 == 0 )
      {
        if ( *(_DWORD *)(v7 + 228) == 0 )
        {
          ((void (__fastcall *)(__int64))unk_2D83AB4)(v7);
          v9 = *(__int64 **)(M_Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector___c_TypeInfo + 184LL);
        }
        v11 = *v9;
        v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_MemberInfo__bool__TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__bool____ctor)(
          v10,
          v11,
          M_Method_Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector___c__IsInjectable_b__4_0__,
          0);
        v12 = *(_QWORD *)(M_Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector___c_TypeInfo + 184LL);
        *(_QWORD *)(v12 + 24) = v10;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 24, v10);
      }
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__Any_object__0)(
              v8,
              v10,
              M_Method_System_Linq_Enumerable_Any_MemberInfo___)
          & 1) != 0 )
        break;
    }
    return 1;
  }
  else
  {
LABEL_22:
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_DependencyInjection_LckServiceProvider__GetService(v14, v15);
  }
}


// ===== LckMonoBehaviourDependencyInjector.<> :: private static void .cctor()
// RVA 0x4E51340-0x4E513A8
void Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector___c___cctor()
{
  __int64 v0; // x19

  if ( (byte_6E38B37[1545] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector___c_TypeInfo);
    byte_6E38B37[1545] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== LckMonoBehaviourDependencyInjector.<> :: public void .ctor()
// RVA 0x4E513A8-0x4E513B0
void Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== LckMonoBehaviourDependencyInjector.<> :: internal bool <Inject>b__3_0(MethodInfo member)
// RVA 0x4E513B0-0x4E51424
void Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector___c___Inject_b__3_0()
{
  __int64 v0; // x20

  if ( (byte_6E38B37[1546] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_DependencyInjection_InjectLckAttribute_var);
    byte_6E38B37[1546] = 1;
  }
  v0 = M_Liv_Lck_DependencyInjection_InjectLckAttribute_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v0, 0);
  JUMPOUT(0x52219BC);
}


// ===== LckMonoBehaviourDependencyInjector.<> :: internal Type <Inject>b__3_1(ParameterInfo parameter)
// RVA 0x4E51424-0x4E51444
__int64 __fastcall Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector___c___Inject_b__3_1(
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
  __int64 v11; // x0

  if ( a2 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 488LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 496LL));
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector___c___IsInjectable_b__4_0(v11);
}


// ===== LckMonoBehaviourDependencyInjector.<> :: internal bool <IsInjectable>b__4_0(MemberInfo member)
// RVA 0x4E51444-0x4E514B8
void Liv_Lck_DependencyInjection_LckMonoBehaviourDependencyInjector___c___IsInjectable_b__4_0()
{
  __int64 v0; // x20

  if ( (byte_6E38B37[1547] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_DependencyInjection_InjectLckAttribute_var);
    byte_6E38B37[1547] = 1;
  }
  v0 = M_Liv_Lck_DependencyInjection_InjectLckAttribute_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v0, 0);
  JUMPOUT(0x52219BC);
}


