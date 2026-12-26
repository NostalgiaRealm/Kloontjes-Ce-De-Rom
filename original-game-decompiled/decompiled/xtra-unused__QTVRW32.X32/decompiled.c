/* Ghidra 12.1.4 generated C-like pseudocode for QTVRW32.X32.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: undefined4 __cdecl FUN_10001000(int param_1, int param_2)
 * body: 10001000-1000105c
 */

undefined4 __cdecl FUN_10001000(int param_1,int param_2)

{
  HINSTANCE pHVar1;
  int iVar2;
  
  pHVar1 = (HINSTANCE)FUN_10006510();
  iVar2 = FUN_10006670(pHVar1);
  if (iVar2 != 0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0x58))(*(int **)(param_1 + 0x24),0,param_2 + 0xc);
    return 0;
  }
  FUN_100050c0(param_1,PTR_s_QTVREnter_10017478,s_Error_initializing_QuickTime_VR__10017558);
  (**(code **)(**(int **)(param_1 + 0x24) + 0x58))
            (*(int **)(param_1 + 0x24),0xffffffff,param_2 + 0xc);
  return 0;
}



/* ==== thunk_FUN_10006800 @ 10001060 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10006800(void)
 * body: 10001060-10001064
 * thunk to: FUN_10006800
 */

undefined4 thunk_FUN_10006800(void)

{
  DWORD DVar1;
  CHAR aCStack_108 [264];
  
  if (DAT_100193f4 == 0) {
    return 1;
  }
  DVar1 = GetModuleFileNameA(DAT_10019404,aCStack_108,0x104);
  if (DVar1 != 0) {
    FUN_1000ac68();
  }
  FUN_1000ad46();
  FUN_1000b550();
  if (DAT_1001e000 != (HHOOK)0x0) {
    UnhookWindowsHookEx(DAT_1001e000);
    DAT_1001e000 = (HHOOK)0x0;
  }
  if (DAT_10019400 != 0) {
    UnregisterClassA(PTR_s_cqtvrobject_100193fc,DAT_10019404);
    DAT_10019400 = 0;
  }
  DAT_100193f4 = 0;
  return 1;
}



/* ==== FUN_10001070 @ 10001070 ==== 
 * signature: undefined4 __cdecl FUN_10001070(int param_1, int param_2)
 * body: 10001070-10001339;10001351-10001406
 */

undefined4 __cdecl FUN_10001070(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  bool bVar3;
  char *pcVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar5;
  BOOL BVar6;
  undefined4 *puVar7;
  undefined3 extraout_var_01;
  HWND hWnd;
  uint uVar8;
  undefined4 *unaff_FS_OFFSET;
  short local_34;
  short local_32;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  char *local_20;
  undefined4 *local_1c;
  uint local_18;
  HWND local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000133a;
  *unaff_FS_OFFSET = &local_10;
  local_20 = FUN_10004ee0(param_1);
  pcVar4 = FUN_10004ee0(param_1);
  local_14 = (HWND)FUN_10004ee0(param_1);
  if (local_20 == (char *)0x0) {
    FUN_10005100(param_1,s_Couldn_t_find_file__100176a4,param_2 + 0xc);
  }
  else if (pcVar4 == (char *)0x0) {
    FUN_10005100(param_1,s_Couldn_t_convert_string_to_point_10017674,param_2 + 0xc);
  }
  else if (local_14 == (HWND)0x0) {
    FUN_10005100(param_1,s_String_must_be__visible__or__inv_10017648,param_2 + 0xc);
  }
  else {
    local_18 = 0;
    bVar3 = FUN_10004bd0(pcVar4,&local_34);
    local_1c = (undefined4 *)CONCAT31(extraout_var,bVar3);
    if (local_1c == (undefined4 *)0x0) {
      bVar3 = FUN_10004ca0(pcVar4,&local_30);
      local_18 = CONCAT31(extraout_var_00,bVar3);
    }
    else {
      local_30 = (int)local_32;
      local_2c = (int)local_34;
      local_28 = local_30;
      local_24 = local_2c;
    }
    FUN_1000b830(pcVar4);
    if ((local_1c == (undefined4 *)0x0) && (local_18 == 0)) {
      FUN_10005100(param_1,s_Couldn_t_convert_string_to_point_10017674,param_2 + 0xc);
    }
    else {
      uVar8 = local_28 - local_30 >> 0x1f;
      if (((local_28 - local_30 ^ uVar8) - uVar8 & 3 ^ uVar8) == uVar8) {
        iVar5 = __strnicmp((char *)local_14,s_invisible_10017610,9);
        local_18 = (uint)(iVar5 != 0);
        FUN_1000b830(local_14);
        local_14 = (HWND)FUN_10005030(param_1);
        if (local_14 == (HWND)0x0) {
          FUN_10005100(param_1,s_Internal_error__10017600,param_2 + 0xc);
        }
        else {
          iVar5 = *(int *)(param_1 + 0x34);
          if ((((*(int *)(iVar5 + 4) != 0) && (*(int *)(iVar5 + 0xc) != 0)) &&
              (*(int *)(iVar5 + 8) != 0)) && (*(HWND *)(iVar5 + 0xd4) != (HWND)0x0)) {
            BVar6 = IsWindow(*(HWND *)(iVar5 + 0xd4));
            if (BVar6 != 0) {
              uVar1 = *(undefined4 *)(param_1 + 0x34);
              local_1c = operator_new(0xf0);
              local_8 = 0;
              puVar7 = (undefined4 *)0x0;
              if (local_1c != (undefined4 *)0x0) {
                puVar7 = FUN_10006570(local_1c);
              }
              local_8 = 0xffffffff;
              puVar2 = *(undefined4 **)(param_1 + 0x38);
              *(undefined4 **)(param_1 + 0x34) = puVar7;
              if (puVar7 == (undefined4 *)0x0) {
                if (puVar2 != (undefined4 *)0x0) {
                  FUN_10006580(puVar2);
                  FUN_1000b830(puVar2);
                  *(undefined4 *)(param_1 + 0x38) = 0;
                }
                FUN_10005100(param_1,s_Out_of_memory__100175f0,param_2 + 0xc);
                goto LAB_100013f4;
              }
              if (puVar2 != (undefined4 *)0x0) {
                FUN_10006580(puVar2);
                FUN_1000b830(puVar2);
              }
              *(undefined4 *)(param_1 + 0x38) = uVar1;
            }
          }
          bVar3 = FUN_10007ac0(*(int *)(param_1 + 0x34));
          FUN_1000b830(local_20);
          if (CONCAT31(extraout_var_01,bVar3) == 0) {
            puVar7 = *(undefined4 **)(param_1 + 0x38);
            if (puVar7 != (undefined4 *)0x0) {
              FUN_10006580(puVar7);
              FUN_1000b830(puVar7);
              *(undefined4 *)(param_1 + 0x38) = 0;
            }
            FUN_10005100(param_1,s_File_is_not_a_QuickTime_VR_movie_100175cc,param_2 + 0xc);
          }
          else {
            iVar5 = FUN_10007c00(*(void **)(param_1 + 0x34),local_14,local_30,local_2c,local_28,
                                 local_24);
            if (iVar5 == 0) {
              puVar7 = *(undefined4 **)(param_1 + 0x38);
              if (puVar7 != (undefined4 *)0x0) {
                FUN_10006580(puVar7);
                FUN_1000b830(puVar7);
                *(undefined4 *)(param_1 + 0x38) = 0;
              }
              FUN_10005100(param_1,s_Out_of_memory__100175f0,param_2 + 0xc);
            }
            else {
              if (*(int *)(param_1 + 0x38) != 0) {
                hWnd = (HWND)FUN_10006fe0(*(int *)(param_1 + 0x38));
                BringWindowToTop(hWnd);
              }
              if (local_18 != 0) {
                FUN_10008070(*(int *)(param_1 + 0x34));
                puVar7 = *(undefined4 **)(param_1 + 0x38);
                if (puVar7 != (undefined4 *)0x0) {
                  FUN_10006580(puVar7);
                  FUN_1000b830(puVar7);
                  *(undefined4 *)(param_1 + 0x38) = 0;
                }
              }
              (**(code **)(**(int **)(param_1 + 0x24) + 100))
                        (*(int **)(param_1 + 0x24),&DAT_100175c8,param_2 + 0xc);
            }
          }
        }
      }
      else {
        FUN_10005100(param_1,s_Movie_width_must_be_evenly_divis_1001761c,param_2 + 0xc);
      }
    }
  }
LAB_100013f4:
  *unaff_FS_OFFSET = local_10;
  return 0;
}



/* ==== FUN_1000133a @ 1000133a ==== 
 * signature: undefined __cdecl FUN_1000133a(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000133a-10001343
 */

void __cdecl
FUN_1000133a(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10001344 @ 10001344 ==== 
 * signature: undefined __stdcall FUN_10001344(void)
 * body: 10001344-10001350
 */

void FUN_10001344(void)

{
  int unaff_EBP;
  
  FUN_1000b830(*(void **)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_10001410 @ 10001410 ==== 
 * signature: undefined4 __cdecl FUN_10001410(int param_1)
 * body: 10001410-1000147e
 */

undefined4 __cdecl FUN_10001410(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  BOOL BVar3;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar1 + 4) != 0) && (*(int *)(iVar1 + 0xc) != 0)) && (*(int *)(iVar1 + 8) != 0))
     && (*(HWND *)(iVar1 + 0xd4) != (HWND)0x0)) {
    BVar3 = IsWindow(*(HWND *)(iVar1 + 0xd4));
    if (BVar3 != 0) goto LAB_10001454;
  }
  FUN_100050c0(param_1,PTR_s_QTVRClose_1001747c,s_Movie_invalid__100176b8);
LAB_10001454:
  FUN_10007b70(*(undefined4 **)(param_1 + 0x34));
  puVar2 = *(undefined4 **)(param_1 + 0x38);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_10006580(puVar2);
    FUN_1000b830(puVar2);
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  return 0;
}



/* ==== FUN_10001480 @ 10001480 ==== 
 * signature: undefined4 __cdecl FUN_10001480(int param_1)
 * body: 10001480-1000150d
 */

undefined4 __cdecl FUN_10001480(int param_1)

{
  undefined4 *puVar1;
  BOOL BVar2;
  HWND hWnd;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) != 0) && (*(int *)(iVar3 + 0xc) != 0)) && (*(int *)(iVar3 + 8) != 0))
     && (*(HWND *)(iVar3 + 0xd4) != (HWND)0x0)) {
    BVar2 = IsWindow(*(HWND *)(iVar3 + 0xd4));
    if (BVar2 != 0) goto LAB_100014c4;
  }
  FUN_100050c0(param_1,PTR_s_QTVRUpdate_10017480,s_Movie_invalid__100176b8);
LAB_100014c4:
  if (*(int *)(param_1 + 0x38) != 0) {
    hWnd = (HWND)FUN_10006fe0(*(int *)(param_1 + 0x38));
    BringWindowToTop(hWnd);
  }
  iVar3 = FUN_10008070(*(int *)(param_1 + 0x34));
  if (iVar3 == 0) {
    return 0x80040014;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x38);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_10006580(puVar1);
    FUN_1000b830(puVar1);
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  return 0;
}



/* ==== FUN_10001510 @ 10001510 ==== 
 * signature: uint __cdecl FUN_10001510(int param_1)
 * body: 10001510-10001566
 */

uint __cdecl FUN_10001510(int param_1)

{
  int iVar1;
  bool bVar2;
  BOOL BVar3;
  undefined3 extraout_var;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar1 + 4) != 0) && (*(int *)(iVar1 + 0xc) != 0)) && (*(int *)(iVar1 + 8) != 0))
     && (*(HWND *)(iVar1 + 0xd4) != (HWND)0x0)) {
    BVar3 = IsWindow(*(HWND *)(iVar1 + 0xd4));
    if (BVar3 != 0) goto LAB_10001553;
  }
  FUN_100050c0(param_1,PTR_s_QTVRIdle_10017484,s_Movie_invalid__100176b8);
LAB_10001553:
  bVar2 = FUN_10008020(*(int *)(param_1 + 0x34));
  return -(uint)(CONCAT31(extraout_var,bVar2) == 0) & 0x80040014;
}



/* ==== FUN_10001570 @ 10001570 ==== 
 * signature: undefined4 __cdecl FUN_10001570(int param_1, int param_2)
 * body: 10001570-100015ed
 */

undefined4 __cdecl FUN_10001570(int param_1,int param_2)

{
  BOOL BVar1;
  int iVar2;
  char local_10 [16];
  
  iVar2 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar2 + 4) != 0) && (*(int *)(iVar2 + 0xc) != 0)) && (*(int *)(iVar2 + 8) != 0))
     && (*(HWND *)(iVar2 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(iVar2 + 0xd4));
    if (BVar1 != 0) goto LAB_100015b6;
  }
  FUN_100050c0(param_1,PTR_s_QTVRMouseDown_10017488,s_Movie_invalid__100176b8);
LAB_100015b6:
  iVar2 = FUN_10008400(*(void **)(param_1 + 0x34),local_10);
  if (iVar2 == 0) {
    return 0x80040014;
  }
  (**(code **)(**(int **)(param_1 + 0x24) + 100))(*(int **)(param_1 + 0x24),local_10,param_2 + 0xc);
  return 0;
}



/* ==== FUN_100015f0 @ 100015f0 ==== 
 * signature: undefined4 __cdecl FUN_100015f0(int param_1, int param_2)
 * body: 100015f0-1000166d
 */

undefined4 __cdecl FUN_100015f0(int param_1,int param_2)

{
  BOOL BVar1;
  int iVar2;
  char local_10 [16];
  
  iVar2 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar2 + 4) != 0) && (*(int *)(iVar2 + 0xc) != 0)) && (*(int *)(iVar2 + 8) != 0))
     && (*(HWND *)(iVar2 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(iVar2 + 0xd4));
    if (BVar1 != 0) goto LAB_10001636;
  }
  FUN_100050c0(param_1,PTR_s_QTVRMouseOver_1001748c,s_Movie_invalid__100176b8);
LAB_10001636:
  iVar2 = FUN_10008480(*(void **)(param_1 + 0x34),local_10);
  if (iVar2 == 0) {
    return 0x80040014;
  }
  (**(code **)(**(int **)(param_1 + 0x24) + 100))(*(int **)(param_1 + 0x24),local_10,param_2 + 0xc);
  return 0;
}



/* ==== FUN_10001670 @ 10001670 ==== 
 * signature: undefined4 __cdecl FUN_10001670(int param_1, int param_2)
 * body: 10001670-100016f4
 */

undefined4 __cdecl FUN_10001670(int param_1,int param_2)

{
  int iVar1;
  BOOL BVar2;
  uint uVar3;
  byte local_100 [256];
  
  iVar1 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar1 + 4) != 0) && (*(int *)(iVar1 + 0xc) != 0)) && (*(int *)(iVar1 + 8) != 0))
     && (*(HWND *)(iVar1 + 0xd4) != (HWND)0x0)) {
    BVar2 = IsWindow(*(HWND *)(iVar1 + 0xd4));
    if (BVar2 != 0) goto LAB_100016bc;
  }
  FUN_100050c0(param_1,PTR_s_QTVRGetPanAngle_10017490,s_Movie_invalid__100176b8);
LAB_100016bc:
  uVar3 = FUN_100075a0(*(int *)(param_1 + 0x34));
  FUN_10004d80(uVar3,local_100);
  (**(code **)(**(int **)(param_1 + 0x24) + 100))(*(int **)(param_1 + 0x24),local_100,param_2 + 0xc)
  ;
  return 0;
}



/* ==== FUN_10001700 @ 10001700 ==== 
 * signature: uint __cdecl FUN_10001700(int param_1)
 * body: 10001700-100017e3
 */

uint __cdecl FUN_10001700(int param_1)

{
  BOOL BVar1;
  char *pcVar2;
  int iVar3;
  int local_4;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) != 0) && (*(int *)(iVar3 + 0xc) != 0)) && (*(int *)(iVar3 + 8) != 0))
     && (*(HWND *)(iVar3 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(iVar3 + 0xd4));
    if (BVar1 != 0) goto LAB_10001748;
  }
  FUN_100050c0(param_1,PTR_s_QTVRSetPanAngle_10017494,s_Movie_invalid__100176b8);
LAB_10001748:
  pcVar2 = FUN_10004ee0(param_1);
  if (pcVar2 == (char *)0x0) {
    FUN_100050c0(param_1,PTR_s_QTVRSetPanAngle_10017494,s_Couldn_t_convert_string_to_integ_100176c8)
    ;
    return 0x80040001;
  }
  iVar3 = FUN_100047e0(pcVar2,&local_4);
  FUN_1000b830(pcVar2);
  if (iVar3 == 0) {
    FUN_100050c0(param_1,PTR_s_QTVRSetPanAngle_10017494,s_Couldn_t_convert_string_to_integ_100176c8)
    ;
    return 0x80040001;
  }
  iVar3 = FUN_10008ed0(*(int *)(param_1 + 0x34));
  return -(uint)(iVar3 == 0) & 0x80040014;
}



/* ==== FUN_100017f0 @ 100017f0 ==== 
 * signature: undefined4 __cdecl FUN_100017f0(int param_1, int param_2)
 * body: 100017f0-10001874
 */

undefined4 __cdecl FUN_100017f0(int param_1,int param_2)

{
  int iVar1;
  BOOL BVar2;
  uint uVar3;
  byte local_100 [256];
  
  iVar1 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar1 + 4) != 0) && (*(int *)(iVar1 + 0xc) != 0)) && (*(int *)(iVar1 + 8) != 0))
     && (*(HWND *)(iVar1 + 0xd4) != (HWND)0x0)) {
    BVar2 = IsWindow(*(HWND *)(iVar1 + 0xd4));
    if (BVar2 != 0) goto LAB_1000183c;
  }
  FUN_100050c0(param_1,PTR_s_QTVRGetTiltAngle_10017498,s_Movie_invalid__100176b8);
LAB_1000183c:
  uVar3 = FUN_10007870(*(int *)(param_1 + 0x34));
  FUN_10004d80(uVar3,local_100);
  (**(code **)(**(int **)(param_1 + 0x24) + 100))(*(int **)(param_1 + 0x24),local_100,param_2 + 0xc)
  ;
  return 0;
}



/* ==== FUN_10001880 @ 10001880 ==== 
 * signature: uint __cdecl FUN_10001880(int param_1)
 * body: 10001880-10001963
 */

uint __cdecl FUN_10001880(int param_1)

{
  BOOL BVar1;
  char *pcVar2;
  int iVar3;
  int local_4;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) != 0) && (*(int *)(iVar3 + 0xc) != 0)) && (*(int *)(iVar3 + 8) != 0))
     && (*(HWND *)(iVar3 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(iVar3 + 0xd4));
    if (BVar1 != 0) goto LAB_100018c8;
  }
  FUN_100050c0(param_1,PTR_s_QTVRSetTiltAngle_1001749c,s_Movie_invalid__100176b8);
LAB_100018c8:
  pcVar2 = FUN_10004ee0(param_1);
  if (pcVar2 == (char *)0x0) {
    FUN_100050c0(param_1,PTR_s_QTVRSetTiltAngle_1001749c,s_Couldn_t_convert_string_to_integ_100176c8
                );
    return 0x80040001;
  }
  iVar3 = FUN_100047e0(pcVar2,&local_4);
  FUN_1000b830(pcVar2);
  if (iVar3 == 0) {
    FUN_100050c0(param_1,PTR_s_QTVRSetTiltAngle_1001749c,s_Couldn_t_convert_string_to_integ_100176c8
                );
    return 0x80040001;
  }
  iVar3 = FUN_10009110(*(int *)(param_1 + 0x34));
  return -(uint)(iVar3 == 0) & 0x80040014;
}



/* ==== FUN_10001970 @ 10001970 ==== 
 * signature: undefined4 __cdecl FUN_10001970(int param_1, int param_2)
 * body: 10001970-10001a2d
 */

undefined4 __cdecl FUN_10001970(int param_1,int param_2)

{
  BOOL BVar1;
  int iVar2;
  uint uVar3;
  byte local_100 [256];
  
  iVar2 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar2 + 4) != 0) && (*(int *)(iVar2 + 0xc) != 0)) && (*(int *)(iVar2 + 8) != 0))
     && (*(HWND *)(iVar2 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(iVar2 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(*(int *)(param_1 + 0x34));
      if (iVar2 != 1) {
        FUN_100050c0(param_1,PTR_s_QTVRGetFOV_100174a0,s_Not_a_QTVR_panorama_movie_100176f8);
        return 0;
      }
      uVar3 = FUN_10006d10(*(int *)(param_1 + 0x34));
      FUN_10004d80(uVar3,local_100);
      (**(code **)(**(int **)(param_1 + 0x24) + 100))
                (*(int **)(param_1 + 0x24),local_100,param_2 + 0xc);
      return 0;
    }
  }
  FUN_100050c0(param_1,PTR_s_QTVRGetFOV_100174a0,s_Movie_invalid__100176b8);
  return 0;
}



/* ==== FUN_10001a30 @ 10001a30 ==== 
 * signature: undefined4 __cdecl FUN_10001a30(int param_1)
 * body: 10001a30-10001b59
 */

undefined4 __cdecl FUN_10001a30(int param_1)

{
  bool bVar1;
  BOOL BVar2;
  int iVar3;
  char *pcVar4;
  undefined3 extraout_var;
  int local_4;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) == 0) || (*(int *)(iVar3 + 0xc) == 0)) || (*(int *)(iVar3 + 8) == 0))
     || ((*(HWND *)(iVar3 + 0xd4) == (HWND)0x0 ||
         (BVar2 = IsWindow(*(HWND *)(iVar3 + 0xd4)), BVar2 == 0)))) {
    FUN_100050c0(param_1,PTR_s_QTVRSetFOV_100174a4,s_Movie_invalid__100176b8);
    return 0;
  }
  iVar3 = FUN_10007970(*(int *)(param_1 + 0x34));
  if (iVar3 != 1) {
    FUN_100050c0(param_1,PTR_s_QTVRSetFOV_100174a4,s_Not_a_QTVR_panorama_movie_100176f8);
    return 0;
  }
  pcVar4 = FUN_10004ee0(param_1);
  if (pcVar4 != (char *)0x0) {
    iVar3 = FUN_100047e0(pcVar4,&local_4);
    FUN_1000b830(pcVar4);
    if (iVar3 == 0) {
      FUN_100050c0(param_1,PTR_s_QTVRSetFOV_100174a4,s_Couldn_t_convert_string_to_integ_100176c8);
      return 0x80040001;
    }
    bVar1 = FUN_10008bf0(*(int *)(param_1 + 0x34));
    if (CONCAT31(extraout_var,bVar1) != 0) {
      return 0;
    }
    return 0x80040014;
  }
  FUN_100050c0(param_1,PTR_s_QTVRSetFOV_100174a4,s_Couldn_t_convert_string_to_integ_100176c8);
  return 0x80040001;
}



/* ==== FUN_10001b60 @ 10001b60 ==== 
 * signature: undefined4 __cdecl FUN_10001b60(int param_1, int param_2)
 * body: 10001b60-10001c82
 */

undefined4 __cdecl FUN_10001b60(int param_1,int param_2)

{
  char cVar1;
  BOOL BVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 local_104;
  char local_100 [256];
  
  local_100[0] = '\0';
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) == 0) || (*(int *)(iVar3 + 0xc) == 0)) || (*(int *)(iVar3 + 8) == 0))
     || ((*(HWND *)(iVar3 + 0xd4) == (HWND)0x0 ||
         (BVar2 = IsWindow(*(HWND *)(iVar3 + 0xd4)), BVar2 == 0)))) {
    pcVar9 = s_Movie_invalid__100176b8;
  }
  else {
    iVar3 = FUN_10007970(*(int *)(param_1 + 0x34));
    if (iVar3 == 1) {
      puVar4 = (undefined4 *)FUN_10006b20(*(void **)(param_1 + 0x34),&local_104);
      local_104._2_2_ = (short)((uint)*puVar4 >> 0x10);
      iVar3 = (int)local_104._2_2_;
      local_104 = *puVar4;
      __itoa(iVar3,local_100,10);
      uVar5 = 0xffffffff;
      pcVar9 = (char *)&DAT_10017714;
      do {
        pcVar8 = pcVar9;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar8 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar8;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      iVar3 = -1;
      pcVar9 = local_100;
      do {
        pcVar7 = pcVar9;
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        pcVar7 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar7;
      } while (cVar1 != '\0');
      pcVar9 = pcVar8 + -uVar5;
      pcVar8 = pcVar7 + -1;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar8 = pcVar8 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar8 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar8 = pcVar8 + 1;
      }
      uVar5 = 0xffffffff;
      pcVar9 = local_100;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      __itoa((int)(short)local_104,local_100 + (~uVar5 - 1),10);
      (**(code **)(**(int **)(param_1 + 0x24) + 100))
                (*(int **)(param_1 + 0x24),local_100,param_2 + 0xc);
      return 0;
    }
    pcVar9 = s_Not_a_QTVR_panorama_movie_100176f8;
  }
  FUN_100050c0(param_1,PTR_s_QTVRGetClickLoc_100174a8,pcVar9);
  return 0;
}



/* ==== FUN_10001c90 @ 10001c90 ==== 
 * signature: undefined4 __cdecl FUN_10001c90(int param_1)
 * body: 10001c90-10001db9
 */

undefined4 __cdecl FUN_10001c90(int param_1)

{
  bool bVar1;
  BOOL BVar2;
  int iVar3;
  char *pcVar4;
  undefined3 extraout_var;
  undefined4 local_4;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) == 0) || (*(int *)(iVar3 + 0xc) == 0)) || (*(int *)(iVar3 + 8) == 0))
     || ((*(HWND *)(iVar3 + 0xd4) == (HWND)0x0 ||
         (BVar2 = IsWindow(*(HWND *)(iVar3 + 0xd4)), BVar2 == 0)))) {
    FUN_100050c0(param_1,PTR_s_QTVRSetClickLoc_100174ac,s_Movie_invalid__100176b8);
    return 0;
  }
  iVar3 = FUN_10007970(*(int *)(param_1 + 0x34));
  if (iVar3 != 1) {
    FUN_100050c0(param_1,PTR_s_QTVRSetClickLoc_100174ac,s_Not_a_QTVR_panorama_movie_100176f8);
    return 0;
  }
  pcVar4 = FUN_10004ee0(param_1);
  if (pcVar4 != (char *)0x0) {
    bVar1 = FUN_10004bd0(pcVar4,(undefined2 *)&local_4);
    FUN_1000b830(pcVar4);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      FUN_100050c0(param_1,PTR_s_QTVRSetClickLoc_100174ac,
                   s_Couldn_t_convert_string_to_point_10017718);
      return 0x80040001;
    }
    iVar3 = FUN_10008aa0(*(void **)(param_1 + 0x34),local_4);
    if (iVar3 != 0) {
      return 0;
    }
    return 0x80040014;
  }
  FUN_100050c0(param_1,PTR_s_QTVRSetClickLoc_100174ac,s_Couldn_t_convert_string_to_point_10017718);
  return 0x80040001;
}



/* ==== FUN_10001dc0 @ 10001dc0 ==== 
 * signature: undefined4 __cdecl FUN_10001dc0(int param_1, int param_2)
 * body: 10001dc0-10001edb
 */

undefined4 __cdecl FUN_10001dc0(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  BOOL BVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  char *pcVar9;
  byte *pbVar10;
  char *pcVar11;
  undefined4 local_108;
  undefined4 local_104;
  byte local_100 [256];
  
  local_100[0] = 0;
  iVar4 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar4 + 4) == 0) || (*(int *)(iVar4 + 0xc) == 0)) || (*(int *)(iVar4 + 8) == 0))
     || ((*(HWND *)(iVar4 + 0xd4) == (HWND)0x0 ||
         (BVar3 = IsWindow(*(HWND *)(iVar4 + 0xd4)), BVar3 == 0)))) {
    pcVar11 = s_Movie_invalid__100176b8;
  }
  else {
    iVar4 = FUN_10007970(*(int *)(param_1 + 0x34));
    if (iVar4 == 1) {
      puVar5 = (uint *)FUN_10006b90(*(void **)(param_1 + 0x34),&local_108);
      local_104 = puVar5[1];
      FUN_10004d80(*puVar5,local_100);
      uVar6 = 0xffffffff;
      pcVar11 = (char *)&DAT_10017714;
      do {
        pcVar9 = pcVar11;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar4 = -1;
      pbVar8 = local_100;
      do {
        pbVar10 = pbVar8;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pbVar10 = pbVar8 + 1;
        bVar2 = *pbVar8;
        pbVar8 = pbVar10;
      } while (bVar2 != 0);
      pbVar8 = (byte *)(pcVar9 + -uVar6);
      pbVar10 = pbVar10 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pbVar10 = *(undefined4 *)pbVar8;
        pbVar8 = pbVar8 + 4;
        pbVar10 = pbVar10 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pbVar10 = *pbVar8;
        pbVar8 = pbVar8 + 1;
        pbVar10 = pbVar10 + 1;
      }
      uVar6 = 0xffffffff;
      pbVar8 = local_100;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        bVar2 = *pbVar8;
        pbVar8 = pbVar8 + 1;
      } while (bVar2 != 0);
      FUN_10004d80(local_104,local_100 + (~uVar6 - 1));
      (**(code **)(**(int **)(param_1 + 0x24) + 100))
                (*(int **)(param_1 + 0x24),local_100,param_2 + 0xc);
      return 0;
    }
    pcVar11 = s_Not_a_QTVR_panorama_movie_100176f8;
  }
  FUN_100050c0(param_1,PTR_s_QTVRGetClickPanAngles_100174b0,pcVar11);
  return 0;
}



/* ==== FUN_10001ee0 @ 10001ee0 ==== 
 * signature: undefined4 __cdecl FUN_10001ee0(int param_1, int param_2)
 * body: 10001ee0-10001ffc
 */

undefined4 __cdecl FUN_10001ee0(int param_1,int param_2)

{
  char cVar1;
  BOOL BVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 local_104;
  char local_100 [256];
  
  local_100[0] = '\0';
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) == 0) || (*(int *)(iVar3 + 0xc) == 0)) || (*(int *)(iVar3 + 8) == 0))
     || ((*(HWND *)(iVar3 + 0xd4) == (HWND)0x0 ||
         (BVar2 = IsWindow(*(HWND *)(iVar3 + 0xd4)), BVar2 == 0)))) {
    FUN_100050c0(param_1,PTR_s_QTVRGetClickPanLoc_100174b4,s_Movie_invalid__100176b8);
    return 0;
  }
  iVar3 = FUN_10007970(*(int *)(param_1 + 0x34));
  if (iVar3 != 1) {
    return 0;
  }
  puVar4 = (undefined4 *)FUN_10006c20(*(void **)(param_1 + 0x34),&local_104);
  local_104._2_2_ = (short)((uint)*puVar4 >> 0x10);
  iVar3 = (int)local_104._2_2_;
  local_104 = *puVar4;
  __itoa(iVar3,local_100,10);
  uVar5 = 0xffffffff;
  pcVar7 = (char *)&DAT_10017714;
  do {
    pcVar9 = pcVar7;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  iVar3 = -1;
  pcVar7 = local_100;
  do {
    pcVar8 = pcVar7;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar8 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar1 != '\0');
  pcVar7 = pcVar9 + -uVar5;
  pcVar9 = pcVar8 + -1;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar9 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar9 = pcVar9 + 1;
  }
  uVar5 = 0xffffffff;
  pcVar7 = local_100;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  __itoa((int)(short)local_104,local_100 + (~uVar5 - 1),10);
  (**(code **)(**(int **)(param_1 + 0x24) + 100))(*(int **)(param_1 + 0x24),local_100,param_2 + 0xc)
  ;
  return 0;
}



/* ==== FUN_10002000 @ 10002000 ==== 
 * signature: undefined4 __cdecl FUN_10002000(int param_1, int param_2)
 * body: 10002000-10002089
 */

undefined4 __cdecl FUN_10002000(int param_1,int param_2)

{
  undefined2 uVar1;
  BOOL BVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) != 0) && (*(int *)(iVar3 + 0xc) != 0)) && (*(int *)(iVar3 + 8) != 0))
     && (*(HWND *)(iVar3 + 0xd4) != (HWND)0x0)) {
    BVar2 = IsWindow(*(HWND *)(iVar3 + 0xd4));
    if (BVar2 != 0) {
      iVar3 = FUN_10007970(*(int *)(param_1 + 0x34));
      if (iVar3 != 1) {
        FUN_100050c0(param_1,PTR_s_QTVRGetHotSpotID_100174b8,s_Not_a_QTVR_panorama_movie_100176f8);
        return 0;
      }
      uVar1 = FUN_10006e60(*(int *)(param_1 + 0x34));
      (**(code **)(**(int **)(param_1 + 0x24) + 0x58))
                (*(int **)(param_1 + 0x24),uVar1,param_2 + 0xc);
      return 0;
    }
  }
  FUN_100050c0(param_1,PTR_s_QTVRGetHotSpotID_100174b8,s_Movie_invalid__100176b8);
  return 0;
}



/* ==== FUN_10002090 @ 10002090 ==== 
 * signature: int __cdecl FUN_10002090(int param_1)
 * body: 10002090-100021c3
 */

int __cdecl FUN_10002090(int param_1)

{
  BOOL BVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar2 + 4) == 0) || (*(int *)(iVar2 + 0xc) == 0)) || (*(int *)(iVar2 + 8) == 0))
     || ((*(HWND *)(iVar2 + 0xd4) == (HWND)0x0 ||
         (BVar1 = IsWindow(*(HWND *)(iVar2 + 0xd4)), BVar1 == 0)))) {
    FUN_100050c0(param_1,PTR_s_QTVRSetHotSpotID_100174bc,s_Movie_invalid__100176b8);
  }
  else {
    iVar2 = FUN_10007970(*(int *)(param_1 + 0x34));
    if (iVar2 != 1) {
      FUN_100050c0(param_1,PTR_s_QTVRSetHotSpotID_100174bc,s_Not_a_QTVR_panorama_movie_100176f8);
      return 0;
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 0x24) + 0x2c))();
    if (iVar2 != 0) {
      return iVar2;
    }
    piVar3 = *(int **)(param_1 + 0x24);
    iVar2 = (**(code **)(*piVar3 + 0x34))(piVar3,&stack0xfffffff0,&stack0xffffffec);
    (**(code **)(**(int **)(param_1 + 0x24) + 0x30))(*(int **)(param_1 + 0x24),&stack0xffffffe4);
    if (iVar2 != 0) {
      return iVar2;
    }
    if (((int)piVar3 < 0) || (0xff < (int)piVar3)) {
      FUN_100050c0(param_1,PTR_s_QTVRSetHotSpotID_100174bc,
                   s_Hot_spot_ID_must_be_between_0_an_1001773c);
      return -0x7ffbffff;
    }
    iVar2 = FUN_10008cb0(*(void **)(param_1 + 0x34),(uint)piVar3);
    if (iVar2 == 0) {
      return -0x7ffbffec;
    }
  }
  return 0;
}



/* ==== FUN_100021d0 @ 100021d0 ==== 
 * signature: undefined4 __cdecl FUN_100021d0(int param_1, int param_2)
 * body: 100021d0-100022ad
 */

undefined4 __cdecl FUN_100021d0(int param_1,int param_2)

{
  BOOL BVar1;
  int iVar2;
  char local_100 [256];
  
  iVar2 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar2 + 4) != 0) && (*(int *)(iVar2 + 0xc) != 0)) && (*(int *)(iVar2 + 8) != 0))
     && (*(HWND *)(iVar2 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(iVar2 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(*(int *)(param_1 + 0x34));
      if (iVar2 != 1) {
        FUN_100050c0(param_1,PTR_s_QTVRGetHotSpotName_100174c0,s_Not_a_QTVR_panorama_movie_100176f8)
        ;
        return 0;
      }
      iVar2 = FUN_10006f20(*(void **)(param_1 + 0x34),local_100);
      if (iVar2 == 0) {
        FUN_100050c0(param_1,PTR_s_QTVRGetHotSpotName_100174c0,s_Operation_failed__10017764);
        local_100[0] = '\0';
      }
      (**(code **)(**(int **)(param_1 + 0x24) + 100))
                (*(int **)(param_1 + 0x24),local_100,param_2 + 0xc);
      return 0;
    }
  }
  FUN_100050c0(param_1,PTR_s_QTVRGetHotSpotName_100174c0,s_Movie_invalid__100176b8);
  return 0;
}



/* ==== FUN_100022b0 @ 100022b0 ==== 
 * signature: undefined4 __cdecl FUN_100022b0(int param_1, int param_2)
 * body: 100022b0-10002371
 */

undefined4 __cdecl FUN_100022b0(int param_1,int param_2)

{
  BOOL BVar1;
  int iVar2;
  uint uVar3;
  uint local_100;
  undefined1 local_fc;
  
  local_100 = local_100 & 0xffffff00;
  iVar2 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar2 + 4) != 0) && (*(int *)(iVar2 + 0xc) != 0)) && (*(int *)(iVar2 + 8) != 0))
     && (*(HWND *)(iVar2 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(iVar2 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(*(int *)(param_1 + 0x34));
      if (iVar2 != 1) {
        FUN_100050c0(param_1,PTR_s_QTVRGetHotSpotType_100174c4,s_Not_a_QTVR_panorama_movie_100176f8)
        ;
        return 0;
      }
      uVar3 = FUN_10007070(*(int *)(param_1 + 0x34));
      if (0 < (int)uVar3) {
        local_fc = 0;
        local_100 = uVar3;
      }
      (**(code **)(**(int **)(param_1 + 0x24) + 100))
                (*(int **)(param_1 + 0x24),&local_100,param_2 + 0xc);
      return 0;
    }
  }
  FUN_100050c0(param_1,PTR_s_QTVRGetHotSpotType_100174c4,s_Movie_invalid__100176b8);
  return 0;
}



/* ==== FUN_10002380 @ 10002380 ==== 
 * signature: undefined4 __cdecl FUN_10002380(int param_1, int param_2)
 * body: 10002380-100024ea
 */

undefined4 __cdecl FUN_10002380(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  BOOL BVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  byte *pbVar8;
  char *pcVar9;
  byte *pbVar10;
  char *pcVar11;
  byte local_100 [256];
  
  local_100[0] = 0;
  iVar4 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar4 + 4) == 0) || (*(int *)(iVar4 + 0xc) == 0)) || (*(int *)(iVar4 + 8) == 0))
     || ((*(HWND *)(iVar4 + 0xd4) == (HWND)0x0 ||
         (BVar3 = IsWindow(*(HWND *)(iVar4 + 0xd4)), BVar3 == 0)))) {
    pcVar11 = s_Movie_invalid__100176b8;
  }
  else {
    iVar4 = FUN_10007970(*(int *)(param_1 + 0x34));
    if (iVar4 == 1) {
      pbVar8 = local_100;
      uVar5 = FUN_10006e10(*(int *)(param_1 + 0x34));
      FUN_10004d80(uVar5,pbVar8);
      uVar5 = 0xffffffff;
      pcVar11 = (char *)&DAT_10017714;
      do {
        pcVar9 = pcVar11;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      iVar4 = -1;
      pbVar8 = local_100;
      do {
        pbVar10 = pbVar8;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pbVar10 = pbVar8 + 1;
        bVar2 = *pbVar8;
        pbVar8 = pbVar10;
      } while (bVar2 != 0);
      pbVar8 = (byte *)(pcVar9 + -uVar5);
      pbVar10 = pbVar10 + -1;
      for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pbVar10 = *(undefined4 *)pbVar8;
        pbVar8 = pbVar8 + 4;
        pbVar10 = pbVar10 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pbVar10 = *pbVar8;
        pbVar8 = pbVar8 + 1;
        pbVar10 = pbVar10 + 1;
      }
      uVar5 = 0xffffffff;
      pbVar8 = local_100;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        bVar2 = *pbVar8;
        pbVar8 = pbVar8 + 1;
      } while (bVar2 != 0);
      pbVar8 = local_100 + (~uVar5 - 1);
      uVar5 = FUN_10007020(*(int *)(param_1 + 0x34));
      FUN_10004d80(uVar5,pbVar8);
      uVar5 = 0xffffffff;
      pcVar11 = (char *)&DAT_10017714;
      do {
        pcVar9 = pcVar11;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      iVar4 = -1;
      pbVar8 = local_100;
      do {
        pbVar10 = pbVar8;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pbVar10 = pbVar8 + 1;
        bVar2 = *pbVar8;
        pbVar8 = pbVar10;
      } while (bVar2 != 0);
      pbVar8 = (byte *)(pcVar9 + -uVar5);
      pbVar10 = pbVar10 + -1;
      for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pbVar10 = *(undefined4 *)pbVar8;
        pbVar8 = pbVar8 + 4;
        pbVar10 = pbVar10 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pbVar10 = *pbVar8;
        pbVar8 = pbVar8 + 1;
        pbVar10 = pbVar10 + 1;
      }
      uVar5 = 0xffffffff;
      pbVar8 = local_100;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        bVar2 = *pbVar8;
        pbVar8 = pbVar8 + 1;
      } while (bVar2 != 0);
      pbVar8 = local_100 + (~uVar5 - 1);
      uVar5 = FUN_10006dc0(*(int *)(param_1 + 0x34));
      FUN_10004d80(uVar5,pbVar8);
      uVar6 = (**(code **)(**(int **)(param_1 + 0x24) + 100))
                        (*(int **)(param_1 + 0x24),local_100,param_2 + 0xc);
      return uVar6;
    }
    pcVar11 = s_Not_a_QTVR_panorama_movie_100176f8;
  }
  FUN_100050c0(param_1,PTR_s_QTVRGetHotSpotViewAngles_100174c8,pcVar11);
  return 0;
}



/* ==== FUN_100024f0 @ 100024f0 ==== 
 * signature: undefined4 __cdecl FUN_100024f0(int param_1, int param_2)
 * body: 100024f0-1000266d
 */

undefined4 __cdecl FUN_100024f0(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  BOOL BVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  byte *pbVar8;
  char *pcVar9;
  byte *pbVar10;
  char *pcVar11;
  byte local_100 [256];
  
  local_100[0] = 0;
  iVar4 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar4 + 4) == 0) || (*(int *)(iVar4 + 0xc) == 0)) || (*(int *)(iVar4 + 8) == 0))
     || ((*(HWND *)(iVar4 + 0xd4) == (HWND)0x0 ||
         (BVar3 = IsWindow(*(HWND *)(iVar4 + 0xd4)), BVar3 == 0)))) {
    pcVar11 = s_Movie_invalid__100176b8;
  }
  else {
    iVar4 = FUN_10007970(*(int *)(param_1 + 0x34));
    if (iVar4 == 1) {
      iVar4 = FUN_10007070(*(int *)(param_1 + 0x34));
      if (iVar4 == 0x6776616e) {
        pbVar8 = local_100;
        uVar5 = FUN_100073b0(*(int *)(param_1 + 0x34));
        FUN_10004d80(uVar5,pbVar8);
        uVar5 = 0xffffffff;
        pcVar11 = (char *)&DAT_10017714;
        do {
          pcVar9 = pcVar11;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar9 = pcVar11 + 1;
          cVar1 = *pcVar11;
          pcVar11 = pcVar9;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        iVar4 = -1;
        pbVar8 = local_100;
        do {
          pbVar10 = pbVar8;
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          pbVar10 = pbVar8 + 1;
          bVar2 = *pbVar8;
          pbVar8 = pbVar10;
        } while (bVar2 != 0);
        pbVar8 = (byte *)(pcVar9 + -uVar5);
        pbVar10 = pbVar10 + -1;
        for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pbVar10 = *(undefined4 *)pbVar8;
          pbVar8 = pbVar8 + 4;
          pbVar10 = pbVar10 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pbVar10 = *pbVar8;
          pbVar8 = pbVar8 + 1;
          pbVar10 = pbVar10 + 1;
        }
        uVar5 = 0xffffffff;
        pbVar8 = local_100;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          bVar2 = *pbVar8;
          pbVar8 = pbVar8 + 1;
        } while (bVar2 != 0);
        pbVar8 = local_100 + (~uVar5 - 1);
        uVar5 = FUN_10007410(*(int *)(param_1 + 0x34));
        FUN_10004d80(uVar5,pbVar8);
        uVar5 = 0xffffffff;
        pcVar11 = (char *)&DAT_10017714;
        do {
          pcVar9 = pcVar11;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar9 = pcVar11 + 1;
          cVar1 = *pcVar11;
          pcVar11 = pcVar9;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        iVar4 = -1;
        pbVar8 = local_100;
        do {
          pbVar10 = pbVar8;
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          pbVar10 = pbVar8 + 1;
          bVar2 = *pbVar8;
          pbVar8 = pbVar10;
        } while (bVar2 != 0);
        pbVar8 = (byte *)(pcVar9 + -uVar5);
        pbVar10 = pbVar10 + -1;
        for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pbVar10 = *(undefined4 *)pbVar8;
          pbVar8 = pbVar8 + 4;
          pbVar10 = pbVar10 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pbVar10 = *pbVar8;
          pbVar8 = pbVar8 + 1;
          pbVar10 = pbVar10 + 1;
        }
        uVar5 = 0xffffffff;
        pbVar8 = local_100;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          bVar2 = *pbVar8;
          pbVar8 = pbVar8 + 1;
        } while (bVar2 != 0);
        pbVar8 = local_100 + (~uVar5 - 1);
        uVar5 = FUN_10007470(*(int *)(param_1 + 0x34));
        FUN_10004d80(uVar5,pbVar8);
      }
      uVar6 = (**(code **)(**(int **)(param_1 + 0x24) + 100))
                        (*(int **)(param_1 + 0x24),local_100,param_2 + 0xc);
      return uVar6;
    }
    pcVar11 = s_Not_a_QTVR_panorama_movie_100176f8;
  }
  FUN_100050c0(param_1,PTR_s_QTVRGetObjectViewAngles_100174cc,pcVar11);
  return 0;
}



/* ==== FUN_10002670 @ 10002670 ==== 
 * signature: undefined __cdecl FUN_10002670(int param_1, int param_2)
 * body: 10002670-1000285c
 */

void __cdecl FUN_10002670(int param_1,int param_2)

{
  char cVar1;
  int _Value;
  int _Value_00;
  BOOL BVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  LONG local_110 [3];
  char acStack_101 [257];
  
  acStack_101[1] = 0;
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) == 0) || (*(int *)(iVar3 + 0xc) == 0)) || (*(int *)(iVar3 + 8) == 0))
     || ((*(HWND *)(iVar3 + 0xd4) == (HWND)0x0 ||
         (BVar2 = IsWindow(*(HWND *)(iVar3 + 0xd4)), BVar2 == 0)))) {
    pcVar10 = s_Movie_invalid__100176b8;
  }
  else {
    iVar3 = FUN_10007970(*(int *)(param_1 + 0x34));
    if (iVar3 == 1) {
      iVar3 = FUN_10007070(*(int *)(param_1 + 0x34));
      if (iVar3 == 0x6776616e) {
        piVar4 = (int *)FUN_100074d0(*(void **)(param_1 + 0x34),local_110);
        iVar3 = piVar4[1];
        _Value = piVar4[2];
        _Value_00 = piVar4[3];
        __itoa(*piVar4,acStack_101 + 1,10);
        uVar5 = 0xffffffff;
        pcVar10 = (char *)&DAT_10017714;
        do {
          pcVar9 = pcVar10;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar9 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar9;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        iVar6 = -1;
        pcVar10 = acStack_101 + 1;
        do {
          pcVar8 = pcVar10;
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          pcVar8 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar1 != '\0');
        pcVar10 = pcVar9 + -uVar5;
        pcVar9 = pcVar8 + -1;
        for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar9 = pcVar9 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar9 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar9 = pcVar9 + 1;
        }
        pcVar10 = acStack_101;
        uVar5 = 0xffffffff;
        do {
          pcVar10 = pcVar10 + 1;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
        } while (*pcVar10 != '\0');
        __itoa(iVar3,acStack_101 + ~uVar5,10);
        uVar5 = 0xffffffff;
        pcVar10 = (char *)&DAT_10017714;
        do {
          pcVar9 = pcVar10;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar9 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar9;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        iVar3 = -1;
        pcVar10 = acStack_101 + 1;
        do {
          pcVar8 = pcVar10;
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          pcVar8 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar1 != '\0');
        pcVar10 = pcVar9 + -uVar5;
        pcVar9 = pcVar8 + -1;
        for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar9 = pcVar9 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar9 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar9 = pcVar9 + 1;
        }
        pcVar10 = acStack_101;
        uVar5 = 0xffffffff;
        do {
          pcVar10 = pcVar10 + 1;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
        } while (*pcVar10 != '\0');
        __itoa(_Value,acStack_101 + ~uVar5,10);
        uVar5 = 0xffffffff;
        pcVar10 = (char *)&DAT_10017714;
        do {
          pcVar9 = pcVar10;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar9 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar9;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        iVar3 = -1;
        pcVar10 = acStack_101 + 1;
        do {
          pcVar8 = pcVar10;
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          pcVar8 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar8;
        } while (cVar1 != '\0');
        pcVar10 = pcVar9 + -uVar5;
        pcVar9 = pcVar8 + -1;
        for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar9 = pcVar9 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar9 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar9 = pcVar9 + 1;
        }
        pcVar10 = acStack_101;
        uVar5 = 0xffffffff;
        do {
          pcVar10 = pcVar10 + 1;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
        } while (*pcVar10 != '\0');
        __itoa(_Value_00,acStack_101 + ~uVar5,10);
      }
      goto LAB_1000283a;
    }
    pcVar10 = s_Not_a_QTVR_panorama_movie_100176f8;
  }
  FUN_100050c0(param_1,PTR_s_QTVRGetObjectZoomRect_100174d0,pcVar10);
LAB_1000283a:
  (**(code **)(**(int **)(param_1 + 0x24) + 100))
            (*(int **)(param_1 + 0x24),acStack_101 + 1,param_2 + 0xc);
  return;
}



/* ==== FUN_10002860 @ 10002860 ==== 
 * signature: undefined4 __cdecl FUN_10002860(int param_1, int param_2)
 * body: 10002860-100028e9
 */

undefined4 __cdecl FUN_10002860(int param_1,int param_2)

{
  BOOL BVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar2 + 4) != 0) && (*(int *)(iVar2 + 0xc) != 0)) && (*(int *)(iVar2 + 8) != 0))
     && (*(HWND *)(iVar2 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(iVar2 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(*(int *)(param_1 + 0x34));
      if (iVar2 != 1) {
        FUN_100050c0(param_1,PTR_s_QTVRGetNodeID_100174d4,s_Not_a_QTVR_panorama_movie_100176f8);
        return 0;
      }
      uVar3 = FUN_10007240(*(int *)(param_1 + 0x34));
      (**(code **)(**(int **)(param_1 + 0x24) + 0x58))
                (*(int **)(param_1 + 0x24),uVar3,param_2 + 0xc);
      return 0;
    }
  }
  FUN_100050c0(param_1,PTR_s_QTVRGetNodeID_100174d4,s_Movie_invalid__100176b8);
  return 0;
}



/* ==== FUN_100028f0 @ 100028f0 ==== 
 * signature: int __cdecl FUN_100028f0(int param_1)
 * body: 100028f0-10002a47
 */

int __cdecl FUN_100028f0(int param_1)

{
  bool bVar1;
  BOOL BVar2;
  int iVar3;
  undefined3 extraout_var;
  int *piVar4;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) == 0) || (*(int *)(iVar3 + 0xc) == 0)) || (*(int *)(iVar3 + 8) == 0))
     || ((*(HWND *)(iVar3 + 0xd4) == (HWND)0x0 ||
         (BVar2 = IsWindow(*(HWND *)(iVar3 + 0xd4)), BVar2 == 0)))) {
    FUN_100050c0(param_1,PTR_s_QTVRSetNodeID_100174d8,s_Movie_invalid__100176b8);
    return 0;
  }
  iVar3 = FUN_10007970(*(int *)(param_1 + 0x34));
  if (iVar3 != 1) {
    FUN_100050c0(param_1,PTR_s_QTVRSetNodeID_100174d8,s_Not_a_QTVR_panorama_movie_100176f8);
    return 0;
  }
  iVar3 = (**(code **)(**(int **)(param_1 + 0x24) + 0x2c))();
  if (iVar3 == 0) {
    piVar4 = *(int **)(param_1 + 0x24);
    iVar3 = (**(code **)(*piVar4 + 0x34))(piVar4,&stack0xfffffff0,&stack0xffffffec);
    (**(code **)(**(int **)(param_1 + 0x24) + 0x30))(*(int **)(param_1 + 0x24),&stack0xffffffe4);
    if (iVar3 != 0) {
      FUN_100050c0(param_1,PTR_s_QTVRSetNodeID_100174d8,s_Couldn_t_convert_string_to_integ_1001779c)
      ;
      return iVar3;
    }
    if (-1 < (int)piVar4) {
      bVar1 = FUN_10008e10(*(int *)(param_1 + 0x34));
      if (CONCAT31(extraout_var,bVar1) != 0) {
        return 0;
      }
      return -0x7ffbffec;
    }
    FUN_100050c0(param_1,PTR_s_QTVRSetNodeID_100174d8,s_Node_ID_must_be_a_positive_integ_10017778);
    return -0x7ffbffff;
  }
  FUN_100050c0(param_1,PTR_s_QTVRSetNodeID_100174d8,s_Couldn_t_convert_string_to_integ_1001779c);
  return iVar3;
}



/* ==== FUN_10002a50 @ 10002a50 ==== 
 * signature: undefined4 __cdecl FUN_10002a50(int param_1, int param_2)
 * body: 10002a50-10002b0d
 */

undefined4 __cdecl FUN_10002a50(int param_1,int param_2)

{
  BOOL BVar1;
  int iVar2;
  undefined1 local_100 [256];
  
  iVar2 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar2 + 4) != 0) && (*(int *)(iVar2 + 0xc) != 0)) && (*(int *)(iVar2 + 8) != 0))
     && (*(HWND *)(iVar2 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(iVar2 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(*(int *)(param_1 + 0x34));
      if (iVar2 != 1) {
        FUN_100050c0(param_1,PTR_s_QTVRGetNodeName_100174dc,s_Not_a_QTVR_panorama_movie_100176f8);
        return 0;
      }
      iVar2 = FUN_10007330(*(void **)(param_1 + 0x34),(int)local_100);
      if (iVar2 == 0) {
        local_100[0] = 0;
      }
      (**(code **)(**(int **)(param_1 + 0x24) + 100))
                (*(int **)(param_1 + 0x24),local_100,param_2 + 0xc);
      return 0;
    }
  }
  FUN_100050c0(param_1,PTR_s_QTVRGetNodeName_100174dc,s_Movie_invalid__100176b8);
  return 0;
}



/* ==== FUN_10002b10 @ 10002b10 ==== 
 * signature: undefined4 __cdecl FUN_10002b10(int param_1, int param_2)
 * body: 10002b10-10002bd4
 */

undefined4 __cdecl FUN_10002b10(int param_1,int param_2)

{
  BOOL BVar1;
  int iVar2;
  byte local_100 [256];
  
  iVar2 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar2 + 4) != 0) && (*(int *)(iVar2 + 0xc) != 0)) && (*(int *)(iVar2 + 8) != 0))
     && (*(HWND *)(iVar2 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(iVar2 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(*(int *)(param_1 + 0x34));
      if (iVar2 != 1) {
        FUN_100050c0(param_1,PTR_s_QTVRGetQuality_100174e0,s_Not_a_QTVR_panorama_movie_100176f8);
        return 0;
      }
      iVar2 = FUN_100076c0(*(int *)(param_1 + 0x34));
      FUN_10004d80(iVar2 << 8,local_100);
      (**(code **)(**(int **)(param_1 + 0x24) + 100))
                (*(int **)(param_1 + 0x24),local_100,param_2 + 0xc);
      return 0;
    }
  }
  FUN_100050c0(param_1,PTR_s_QTVRGetQuality_100174e0,s_Movie_invalid__100176b8);
  return 0;
}



/* ==== FUN_10002be0 @ 10002be0 ==== 
 * signature: int __cdecl FUN_10002be0(int param_1)
 * body: 10002be0-10002d58
 */

int __cdecl FUN_10002be0(int param_1)

{
  bool bVar1;
  BOOL BVar2;
  int iVar3;
  char *pcVar4;
  undefined3 extraout_var;
  int iVar5;
  uint local_4;
  
  iVar5 = 0;
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) == 0) || (*(int *)(iVar3 + 0xc) == 0)) || (*(int *)(iVar3 + 8) == 0))
     || ((*(HWND *)(iVar3 + 0xd4) == (HWND)0x0 ||
         (BVar2 = IsWindow(*(HWND *)(iVar3 + 0xd4)), BVar2 == 0)))) {
    FUN_100050c0(param_1,PTR_s_QTVRSetQuality_100174e4,s_Movie_invalid__100176b8);
    return 0;
  }
  iVar3 = FUN_10007970(*(int *)(param_1 + 0x34));
  if (iVar3 != 1) {
    FUN_100050c0(param_1,PTR_s_QTVRSetQuality_100174e4,s_Not_a_QTVR_panorama_movie_100176f8);
    return 0;
  }
  pcVar4 = FUN_10004ee0(param_1);
  if (pcVar4 == (char *)0x0) {
    FUN_100050c0(param_1,PTR_s_QTVRSetQuality_100174e4,s_Couldn_t_convert_string_to_integ_100176c8);
    return -0x7ffbffff;
  }
  iVar3 = FUN_100047e0(pcVar4,(int *)&local_4);
  FUN_1000b830(pcVar4);
  if (iVar3 == 0) {
    FUN_100050c0(param_1,PTR_s_QTVRSetQuality_100174e4,s_Couldn_t_convert_string_to_integ_100176c8);
    return -0x7ffbffff;
  }
  local_4 = (local_4 & 0xffff00) >> 8;
  if (local_4 < 0x101) {
    if ((local_4 == 0x100) || (local_4 == 0)) goto LAB_10002d19;
  }
  else if ((local_4 == 0x200) || (local_4 == 0x400)) goto LAB_10002d19;
  iVar5 = -0x7ffbffff;
  FUN_100050c0(param_1,PTR_s_QTVRSetQuality_100174e4,s_Quality_must_be__0_0____1_0____2_100177c0);
LAB_10002d19:
  if ((iVar5 == 0) &&
     (bVar1 = FUN_10008fc0(*(int *)(param_1 + 0x34)), CONCAT31(extraout_var,bVar1) == 0)) {
    return -0x7ffbffec;
  }
  return iVar5;
}



/* ==== FUN_10002d60 @ 10002d60 ==== 
 * signature: undefined4 __cdecl FUN_10002d60(int param_1, int param_2)
 * body: 10002d60-10002e09
 */

undefined4 __cdecl FUN_10002d60(int param_1,int param_2)

{
  int *piVar1;
  BOOL BVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) != 0) && (*(int *)(iVar3 + 0xc) != 0)) && (*(int *)(iVar3 + 8) != 0))
     && (*(HWND *)(iVar3 + 0xd4) != (HWND)0x0)) {
    BVar2 = IsWindow(*(HWND *)(iVar3 + 0xd4));
    if (BVar2 != 0) {
      iVar3 = FUN_10007970(*(int *)(param_1 + 0x34));
      if (iVar3 != 1) {
        FUN_100050c0(param_1,PTR_s_QTVRGetTransitionMode_100174e8,
                     s_Not_a_QTVR_panorama_movie_100176f8);
        return 0;
      }
      iVar3 = FUN_10007910(*(int *)(param_1 + 0x34));
      piVar1 = *(int **)(param_1 + 0x24);
      if (iVar3 != 1) {
        (**(code **)(*piVar1 + 100))(piVar1,s_normal_100177f0,param_2 + 0xc);
        return 0;
      }
      (**(code **)(*piVar1 + 100))(piVar1,s_swing_100177f8,param_2 + 0xc);
      return 0;
    }
  }
  FUN_100050c0(param_1,PTR_s_QTVRGetTransitionMode_100174e8,s_Movie_invalid__100176b8);
  return 0;
}



/* ==== FUN_10002e10 @ 10002e10 ==== 
 * signature: undefined4 __cdecl FUN_10002e10(int param_1)
 * body: 10002e10-10002f31
 */

undefined4 __cdecl FUN_10002e10(int param_1)

{
  BOOL BVar1;
  int iVar2;
  char *_Str1;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar2 + 4) == 0) || (*(int *)(iVar2 + 0xc) == 0)) || (*(int *)(iVar2 + 8) == 0))
     || ((*(HWND *)(iVar2 + 0xd4) == (HWND)0x0 ||
         (BVar1 = IsWindow(*(HWND *)(iVar2 + 0xd4)), BVar1 == 0)))) {
    FUN_100050c0(param_1,PTR_s_QTVRSetTransitionMode_100174ec,s_Movie_invalid__100176b8);
    return 0;
  }
  iVar2 = FUN_10007970(*(int *)(param_1 + 0x34));
  if (iVar2 != 1) {
    FUN_100050c0(param_1,PTR_s_QTVRSetTransitionMode_100174ec,s_Not_a_QTVR_panorama_movie_100176f8);
    return 0;
  }
  iVar2 = -1;
  _Str1 = FUN_10004ee0(param_1);
  if (_Str1 != (char *)0x0) {
    iVar3 = __strcmpi(_Str1,s_normal_100177f0);
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar3 = __strcmpi(_Str1,s_swing_100177f8);
      if (iVar3 == 0) {
        iVar2 = 1;
      }
    }
    FUN_1000b830(_Str1);
    if (-1 < iVar2) {
      iVar2 = FUN_100091b0(*(void **)(param_1 + 0x34),iVar2);
      if (iVar2 != 0) {
        return 0;
      }
      return 0x80040014;
    }
    FUN_100050c0(param_1,PTR_s_QTVRSetTransitionMode_100174ec,
                 s_Transition_mode_must_be__normal__10017800);
    return 0x80040001;
  }
  return 0x80040001;
}



/* ==== FUN_10002f40 @ 10002f40 ==== 
 * signature: undefined4 __cdecl FUN_10002f40(int param_1, int param_2)
 * body: 10002f40-10002ffd
 */

undefined4 __cdecl FUN_10002f40(int param_1,int param_2)

{
  BOOL BVar1;
  int iVar2;
  uint uVar3;
  byte local_100 [256];
  
  iVar2 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar2 + 4) != 0) && (*(int *)(iVar2 + 0xc) != 0)) && (*(int *)(iVar2 + 8) != 0))
     && (*(HWND *)(iVar2 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(iVar2 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(*(int *)(param_1 + 0x34));
      if (iVar2 != 1) {
        FUN_100050c0(param_1,PTR_s_QTVRGetTransitionSpeed_100174f0,
                     s_Not_a_QTVR_panorama_movie_100176f8);
        return 0;
      }
      uVar3 = FUN_10007920(*(int *)(param_1 + 0x34));
      FUN_10004d80(uVar3,local_100);
      (**(code **)(**(int **)(param_1 + 0x24) + 100))
                (*(int **)(param_1 + 0x24),local_100,param_2 + 0xc);
      return 0;
    }
  }
  FUN_100050c0(param_1,PTR_s_QTVRGetTransitionSpeed_100174f0,s_Movie_invalid__100176b8);
  return 0;
}



/* ==== FUN_10003000 @ 10003000 ==== 
 * signature: undefined4 __cdecl FUN_10003000(int param_1)
 * body: 10003000-10003150
 */

undefined4 __cdecl FUN_10003000(int param_1)

{
  BOOL BVar1;
  int iVar2;
  char *pcVar3;
  int local_4;
  
  iVar2 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar2 + 4) == 0) || (*(int *)(iVar2 + 0xc) == 0)) || (*(int *)(iVar2 + 8) == 0))
     || ((*(HWND *)(iVar2 + 0xd4) == (HWND)0x0 ||
         (BVar1 = IsWindow(*(HWND *)(iVar2 + 0xd4)), BVar1 == 0)))) {
    FUN_100050c0(param_1,PTR_s_QTVRSetTransitionSpeed_100174f4,s_Movie_invalid__100176b8);
    return 0;
  }
  iVar2 = FUN_10007970(*(int *)(param_1 + 0x34));
  if (iVar2 != 1) {
    FUN_100050c0(param_1,PTR_s_QTVRSetTransitionSpeed_100174f4,s_Not_a_QTVR_panorama_movie_100176f8)
    ;
    return 0;
  }
  pcVar3 = FUN_10004ee0(param_1);
  if (pcVar3 != (char *)0x0) {
    iVar2 = FUN_100047e0(pcVar3,&local_4);
    FUN_1000b830(pcVar3);
    if (iVar2 == 0) {
      FUN_100050c0(param_1,PTR_s_QTVRSetTransitionSpeed_100174f4,
                   s_Couldn_t_convert_string_to_integ_100176c8);
      return 0x80040001;
    }
    if (-1 < local_4) {
      iVar2 = FUN_10009200(*(void **)(param_1 + 0x34),local_4);
      if (iVar2 != 0) {
        return 0;
      }
      return 0x80040014;
    }
    FUN_100050c0(param_1,PTR_s_QTVRSetTransitionSpeed_100174f4,
                 s_Transition_speed_must_be_a_posit_10017830);
    return 0x80040001;
  }
  FUN_100050c0(param_1,PTR_s_QTVRSetTransitionSpeed_100174f4,
               s_Couldn_t_convert_string_to_integ_100176c8);
  return 0x80040001;
}



/* ==== FUN_10003160 @ 10003160 ==== 
 * signature: undefined4 __cdecl FUN_10003160(int param_1, int param_2)
 * body: 10003160-100031e5
 */

undefined4 __cdecl FUN_10003160(int param_1,int param_2)

{
  BOOL BVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar2 + 4) != 0) && (*(int *)(iVar2 + 0xc) != 0)) && (*(int *)(iVar2 + 8) != 0))
     && (*(HWND *)(iVar2 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(iVar2 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(*(int *)(param_1 + 0x34));
      if (iVar2 != 1) {
        FUN_100050c0(param_1,PTR_s_QTVRGetUpdateMode_100174f8,s_Not_a_QTVR_panorama_movie_100176f8);
        return 0;
      }
      (**(code **)(**(int **)(param_1 + 0x24) + 100))
                (*(int **)(param_1 + 0x24),s_normal_100177f0,param_2 + 0xc);
      return 0;
    }
  }
  FUN_100050c0(param_1,PTR_s_QTVRGetUpdateMode_100174f8,s_Movie_invalid__100176b8);
  return 0;
}



/* ==== FUN_100031f0 @ 100031f0 ==== 
 * signature: undefined4 __cdecl FUN_100031f0(int param_1)
 * body: 100031f0-10003209
 */

undefined4 __cdecl FUN_100031f0(int param_1)

{
  FUN_100050c0(param_1,s_QTVRSetUpdateMode_1001785c,s_Unsupported_on_Windows__10017870);
  return 0;
}



/* ==== FUN_10003210 @ 10003210 ==== 
 * signature: undefined4 __cdecl FUN_10003210(int param_1, int param_2)
 * body: 10003210-1000326f
 */

undefined4 __cdecl FUN_10003210(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  BOOL BVar3;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar1 + 4) != 0) && (*(int *)(iVar1 + 0xc) != 0)) && (*(int *)(iVar1 + 8) != 0))
     && (*(HWND *)(iVar1 + 0xd4) != (HWND)0x0)) {
    BVar3 = IsWindow(*(HWND *)(iVar1 + 0xd4));
    if (BVar3 != 0) goto LAB_10003252;
  }
  FUN_100050c0(param_1,s_QTVRGetVisible_10017888,s_Movie_invalid__100176b8);
LAB_10003252:
  bVar2 = FUN_10007a60(*(int *)(param_1 + 0x34));
  (**(code **)(**(int **)(param_1 + 0x24) + 0x58))(*(int **)(param_1 + 0x24),bVar2,param_2 + 0xc);
  return 0;
}



/* ==== FUN_10003270 @ 10003270 ==== 
 * signature: undefined4 __cdecl FUN_10003270(int param_1, int param_2)
 * body: 10003270-10003390
 */

undefined4 __cdecl FUN_10003270(int param_1,int param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  BOOL BVar3;
  int iVar4;
  undefined3 extraout_var;
  int *piVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar4 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar4 + 4) != 0) && (*(int *)(iVar4 + 0xc) != 0)) && (*(int *)(iVar4 + 8) != 0))
     && (*(HWND *)(iVar4 + 0xd4) != (HWND)0x0)) {
    BVar3 = IsWindow(*(HWND *)(iVar4 + 0xd4));
    if (BVar3 != 0) goto LAB_100032b8;
  }
  FUN_100050c0(param_1,PTR_s_QTVRSetVisible_100174fc,s_Movie_invalid__100176b8);
LAB_100032b8:
  local_c = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
  local_8 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
  piVar5 = *(int **)(param_1 + 0x24);
  iVar4 = (**(code **)(*piVar5 + 0x2c))();
  if (iVar4 != 0) {
    FUN_100050c0(param_1,PTR_s_QTVRSetVisible_100174fc,s_Visible_must_be_true__non_zero__o_10017898)
    ;
    return 0x80040001;
  }
  iVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x34))
                    (*(int **)(param_1 + 0x24),&stack0xffffffec,&local_c);
  (**(code **)(**(int **)(param_1 + 0x24) + 0x30))(*(int **)(param_1 + 0x24),&stack0xffffffe0);
  if (iVar4 != 0) {
    FUN_100050c0(param_1,PTR_s_QTVRSetVisible_100174fc,s_Visible_must_be_true__non_zero__o_10017898)
    ;
    return 0x80040001;
  }
  bVar2 = FUN_10009250(*(void **)(param_1 + 0x34),(uint)(piVar5 != (int *)0x0));
  if (CONCAT31(extraout_var,bVar2) == 0) {
    return 0x80040014;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x38);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_10006580(puVar1);
    FUN_1000b830(puVar1);
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  return 0;
}



/* ==== FUN_100033a0 @ 100033a0 ==== 
 * signature: undefined4 __cdecl FUN_100033a0(int param_1, int param_2)
 * body: 100033a0-10003466
 */

undefined4 __cdecl FUN_100033a0(int param_1,int param_2)

{
  BOOL BVar1;
  int iVar2;
  undefined4 uVar3;
  char local_100 [256];
  
  iVar2 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar2 + 4) != 0) && (*(int *)(iVar2 + 0xc) != 0)) && (*(int *)(iVar2 + 8) != 0))
     && (*(HWND *)(iVar2 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(iVar2 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(*(int *)(param_1 + 0x34));
      if (iVar2 != 1) {
        FUN_100050c0(param_1,PTR_s_QTVRGetWarpMode_10017500,s_Not_a_QTVR_panorama_movie_100176f8);
        return 0;
      }
      uVar3 = FUN_10007980(*(int *)(param_1 + 0x34));
      _sprintf(local_100,&DAT_100178cc,uVar3);
      (**(code **)(**(int **)(param_1 + 0x24) + 100))
                (*(int **)(param_1 + 0x24),local_100,param_2 + 0xc);
      return 0;
    }
  }
  FUN_100050c0(param_1,PTR_s_QTVRGetWarpMode_10017500,s_Movie_invalid__100176b8);
  return 0;
}



/* ==== FUN_10003470 @ 10003470 ==== 
 * signature: int __cdecl FUN_10003470(int param_1)
 * body: 10003470-100035de
 */

int __cdecl FUN_10003470(int param_1)

{
  bool bVar1;
  BOOL BVar2;
  int iVar3;
  char *pcVar4;
  undefined3 extraout_var;
  int iVar5;
  uint local_4;
  
  iVar5 = 0;
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) == 0) || (*(int *)(iVar3 + 0xc) == 0)) || (*(int *)(iVar3 + 8) == 0))
     || ((*(HWND *)(iVar3 + 0xd4) == (HWND)0x0 ||
         (BVar2 = IsWindow(*(HWND *)(iVar3 + 0xd4)), BVar2 == 0)))) {
    FUN_100050c0(param_1,PTR_s_QTVRSetWarpMode_10017504,s_Movie_invalid__100176b8);
    return 0;
  }
  iVar3 = FUN_10007970(*(int *)(param_1 + 0x34));
  if (iVar3 != 1) {
    FUN_100050c0(param_1,PTR_s_QTVRSetWarpMode_10017504,s_Not_a_QTVR_panorama_movie_100176f8);
    return 0;
  }
  pcVar4 = FUN_10004ee0(param_1);
  if (pcVar4 != (char *)0x0) {
    iVar3 = FUN_100047e0(pcVar4,(int *)&local_4);
    FUN_1000b830(pcVar4);
    if ((iVar3 == 0) || ((local_4 & 0xffff) != 0)) {
      FUN_100050c0(param_1,PTR_s_QTVRSetWarpMode_10017504,
                   s_Couldn_t_convert_string_to_integ_1001779c);
      return -0x7ffbffff;
    }
    if (((local_4 != 0) && (local_4 != 0x10000)) && (local_4 != 0x20000)) {
      iVar5 = -0x7ffbffff;
      FUN_100050c0(param_1,PTR_s_QTVRSetWarpMode_10017504,s_Warp_mode_must_be_0__1__or_2__100178d0);
    }
    if (iVar5 != 0) {
      return iVar5;
    }
    bVar1 = FUN_100092d0(*(int *)(param_1 + 0x34));
    if (CONCAT31(extraout_var,bVar1) != 0) {
      return 0;
    }
    return -0x7ffbffec;
  }
  FUN_100050c0(param_1,PTR_s_QTVRSetWarpMode_10017504,s_Couldn_t_convert_string_to_integ_1001779c);
  return -0x7ffbffff;
}



/* ==== FUN_100035e0 @ 100035e0 ==== 
 * signature: undefined4 __cdecl FUN_100035e0(int param_1)
 * body: 100035e0-100035f9
 */

undefined4 __cdecl FUN_100035e0(int param_1)

{
  FUN_100050c0(param_1,s_QTVRCollapseToHotSpotRgn_100178f0,s_Unsupported_on_Windows__10017870);
  return 0;
}



/* ==== FUN_10003600 @ 10003600 ==== 
 * signature: undefined4 __cdecl FUN_10003600(int param_1)
 * body: 10003600-10003619
 */

undefined4 __cdecl FUN_10003600(int param_1)

{
  FUN_100050c0(param_1,s_QTVRZoomOutEffect_1001790c,s_Unsupported_on_Windows__10017870);
  return 0;
}



/* ==== FUN_10003620 @ 10003620 ==== 
 * signature: undefined4 __cdecl FUN_10003620(int param_1, int param_2)
 * body: 10003620-100036a9
 */

undefined4 __cdecl FUN_10003620(int param_1,int param_2)

{
  BOOL BVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar2 + 4) != 0) && (*(int *)(iVar2 + 0xc) != 0)) && (*(int *)(iVar2 + 8) != 0))
     && (*(HWND *)(iVar2 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(iVar2 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(*(int *)(param_1 + 0x34));
      if (iVar2 != 2) {
        FUN_100050c0(param_1,PTR_s_QTVRGetColumn_10017508,s_Not_a_QTVR_object_movie_10017920);
        return 0;
      }
      iVar2 = FUN_10006c90(*(int *)(param_1 + 0x34));
      (**(code **)(**(int **)(param_1 + 0x24) + 0x58))
                (*(int **)(param_1 + 0x24),iVar2,param_2 + 0xc);
      return 0;
    }
  }
  FUN_100050c0(param_1,PTR_s_QTVRGetColumn_10017508,s_Movie_invalid__100176b8);
  return 0;
}



/* ==== FUN_100036b0 @ 100036b0 ==== 
 * signature: undefined4 __cdecl FUN_100036b0(int param_1)
 * body: 100036b0-1000380b
 */

undefined4 __cdecl FUN_100036b0(int param_1)

{
  bool bVar1;
  BOOL BVar2;
  int iVar3;
  undefined3 extraout_var;
  int *piVar4;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) == 0) || (*(int *)(iVar3 + 0xc) == 0)) || (*(int *)(iVar3 + 8) == 0))
     || ((*(HWND *)(iVar3 + 0xd4) == (HWND)0x0 ||
         (BVar2 = IsWindow(*(HWND *)(iVar3 + 0xd4)), BVar2 == 0)))) {
    FUN_100050c0(param_1,PTR_s_QTVRSetColumn_1001750c,s_Movie_invalid__100176b8);
    return 0;
  }
  iVar3 = FUN_10007970(*(int *)(param_1 + 0x34));
  if (iVar3 != 2) {
    FUN_100050c0(param_1,PTR_s_QTVRSetColumn_1001750c,s_Not_a_QTVR_object_movie_10017920);
    return 0;
  }
  iVar3 = (**(code **)(**(int **)(param_1 + 0x24) + 0x2c))();
  if (iVar3 == 0) {
    piVar4 = *(int **)(param_1 + 0x24);
    iVar3 = (**(code **)(*piVar4 + 0x34))(piVar4,&stack0xfffffff0,&stack0xffffffec);
    (**(code **)(**(int **)(param_1 + 0x24) + 0x30))(*(int **)(param_1 + 0x24),&stack0xffffffe4);
    if (iVar3 != 0) {
      FUN_100050c0(param_1,PTR_s_QTVRSetColumn_1001750c,s_Couldn_t_convert_string_to_integ_1001779c)
      ;
      return 0x80040001;
    }
    if (-1 < (int)piVar4) {
      bVar1 = FUN_10008b60(*(int *)(param_1 + 0x34));
      if (CONCAT31(extraout_var,bVar1) != 0) {
        return 0;
      }
      return 0x80040014;
    }
    FUN_100050c0(param_1,PTR_s_QTVRSetColumn_1001750c,s_Column_cannot_be_negative__10017938);
    return 0x80040001;
  }
  FUN_100050c0(param_1,PTR_s_QTVRSetColumn_1001750c,s_Couldn_t_convert_string_to_integ_1001779c);
  return 0x80040001;
}



/* ==== FUN_10003810 @ 10003810 ==== 
 * signature: undefined4 __cdecl FUN_10003810(int param_1, int param_2)
 * body: 10003810-10003899
 */

undefined4 __cdecl FUN_10003810(int param_1,int param_2)

{
  BOOL BVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar2 + 4) != 0) && (*(int *)(iVar2 + 0xc) != 0)) && (*(int *)(iVar2 + 8) != 0))
     && (*(HWND *)(iVar2 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(iVar2 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(*(int *)(param_1 + 0x34));
      if (iVar2 != 2) {
        FUN_100050c0(param_1,PTR_s_QTVRGetRow_10017510,s_Not_a_QTVR_object_movie_10017920);
        return 0;
      }
      iVar2 = FUN_100077b0(*(int *)(param_1 + 0x34));
      (**(code **)(**(int **)(param_1 + 0x24) + 0x58))
                (*(int **)(param_1 + 0x24),iVar2,param_2 + 0xc);
      return 0;
    }
  }
  FUN_100050c0(param_1,PTR_s_QTVRGetRow_10017510,s_Movie_invalid__100176b8);
  return 0;
}



/* ==== FUN_100038a0 @ 100038a0 ==== 
 * signature: undefined4 __cdecl FUN_100038a0(int param_1)
 * body: 100038a0-100039fb
 */

undefined4 __cdecl FUN_100038a0(int param_1)

{
  bool bVar1;
  BOOL BVar2;
  int iVar3;
  undefined3 extraout_var;
  int *piVar4;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) == 0) || (*(int *)(iVar3 + 0xc) == 0)) || (*(int *)(iVar3 + 8) == 0))
     || ((*(HWND *)(iVar3 + 0xd4) == (HWND)0x0 ||
         (BVar2 = IsWindow(*(HWND *)(iVar3 + 0xd4)), BVar2 == 0)))) {
    FUN_100050c0(param_1,PTR_s_QTVRSetRow_10017514,s_Movie_invalid__100176b8);
    return 0;
  }
  iVar3 = FUN_10007970(*(int *)(param_1 + 0x34));
  if (iVar3 != 2) {
    FUN_100050c0(param_1,PTR_s_QTVRSetRow_10017514,s_Not_a_QTVR_object_movie_10017920);
    return 0;
  }
  iVar3 = (**(code **)(**(int **)(param_1 + 0x24) + 0x2c))();
  if (iVar3 == 0) {
    piVar4 = *(int **)(param_1 + 0x24);
    iVar3 = (**(code **)(*piVar4 + 0x34))(piVar4,&stack0xfffffff0,&stack0xffffffec);
    (**(code **)(**(int **)(param_1 + 0x24) + 0x30))(*(int **)(param_1 + 0x24),&stack0xffffffe4);
    if (iVar3 != 0) {
      FUN_100050c0(param_1,PTR_s_QTVRSetRow_10017514,s_Couldn_t_convert_string_to_integ_1001779c);
      return 0x80040001;
    }
    if (-1 < (int)piVar4) {
      bVar1 = FUN_10009080(*(int *)(param_1 + 0x34));
      if (CONCAT31(extraout_var,bVar1) != 0) {
        return 0;
      }
      return 0x80040014;
    }
    FUN_100050c0(param_1,PTR_s_QTVRSetRow_10017514,s_Row_cannot_be_negative__10017954);
    return 0x80040001;
  }
  FUN_100050c0(param_1,PTR_s_QTVRSetRow_10017514,s_Couldn_t_convert_string_to_integ_1001779c);
  return 0x80040001;
}



/* ==== FUN_10003a00 @ 10003a00 ==== 
 * signature: undefined4 __cdecl FUN_10003a00(int param_1)
 * body: 10003a00-10003b68
 */

undefined4 __cdecl FUN_10003a00(int param_1)

{
  bool bVar1;
  BOOL BVar2;
  int iVar3;
  char *_Str1;
  int iVar4;
  undefined3 extraout_var;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) == 0) || (*(int *)(iVar3 + 0xc) == 0)) || (*(int *)(iVar3 + 8) == 0))
     || ((*(HWND *)(iVar3 + 0xd4) == (HWND)0x0 ||
         (BVar2 = IsWindow(*(HWND *)(iVar3 + 0xd4)), BVar2 == 0)))) {
    FUN_100050c0(param_1,PTR_s_QTVRNudge_10017518,s_Movie_invalid__100176b8);
    return 0;
  }
  iVar3 = FUN_10007970(*(int *)(param_1 + 0x34));
  if (iVar3 != 2) {
    FUN_100050c0(param_1,PTR_s_QTVRNudge_10017518,s_Not_a_QTVR_object_movie_10017920);
    return 0;
  }
  iVar3 = -1;
  _Str1 = FUN_10004ee0(param_1);
  if (_Str1 != (char *)0x0) {
    iVar4 = __strcmpi(_Str1,&DAT_10017980);
    if (iVar4 == 0) {
      iVar3 = 0xb4;
    }
    else {
      iVar4 = __strcmpi(_Str1,s_right_10017978);
      if (iVar4 == 0) {
        iVar3 = 0;
      }
      else {
        iVar4 = __strcmpi(_Str1,&DAT_10017974);
        if (iVar4 == 0) {
          iVar3 = 0x5a;
        }
        else {
          iVar4 = __strcmpi(_Str1,&DAT_1001796c);
          if (iVar4 == 0) {
            iVar3 = 0x10e;
          }
        }
      }
    }
    FUN_1000b830(_Str1);
    if (iVar3 != -1) {
      bVar1 = FUN_100088d0(*(int *)(param_1 + 0x34));
      if (CONCAT31(extraout_var,bVar1) != 0) {
        return 0;
      }
      return 0x80040014;
    }
    FUN_100050c0(param_1,PTR_s_QTVRNudge_10017518,s_Nudge_direction_must_be__up____d_10017988);
    return 0x80040001;
  }
  FUN_100050c0(param_1,PTR_s_QTVRNudge_10017518,s_Nudge_direction_must_be__up____d_10017988);
  return 0x80040001;
}



/* ==== FUN_10003b70 @ 10003b70 ==== 
 * signature: undefined4 __cdecl FUN_10003b70(int param_1, int param_2)
 * body: 10003b70-10003c0b
 */

undefined4 __cdecl FUN_10003b70(int param_1,int param_2)

{
  int *piVar1;
  BOOL BVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) != 0) && (*(int *)(iVar3 + 0xc) != 0)) && (*(int *)(iVar3 + 8) != 0))
     && (*(HWND *)(iVar3 + 0xd4) != (HWND)0x0)) {
    BVar2 = IsWindow(*(HWND *)(iVar3 + 0xd4));
    if (BVar2 != 0) {
      iVar3 = FUN_10007970(*(int *)(param_1 + 0x34));
      if (iVar3 != 1) {
        FUN_100050c0(param_1,PTR_s_QTVRGetMouseDownHandler_1001751c,
                     s_Not_a_QTVR_panorama_movie_100176f8);
        return 0;
      }
      piVar1 = *(int **)(param_1 + 0x24);
      if (*(int *)(param_1 + 0x40) != 0) {
        (**(code **)(*piVar1 + 100))(piVar1,*(int *)(param_1 + 0x40),param_2 + 0xc);
        return 0;
      }
      (**(code **)(*piVar1 + 100))(piVar1,&DAT_100175c8,param_2 + 0xc);
      return 0;
    }
  }
  FUN_100050c0(param_1,PTR_s_QTVRGetMouseDownHandler_1001751c,s_Movie_invalid__100176b8);
  return 0;
}



/* ==== FUN_10003c10 @ 10003c10 ==== 
 * signature: undefined4 __cdecl FUN_10003c10(int param_1)
 * body: 10003c10-10003d3e
 */

undefined4 __cdecl FUN_10003c10(int param_1)

{
  char cVar1;
  BOOL BVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) == 0) || (*(int *)(iVar3 + 0xc) == 0)) || (*(int *)(iVar3 + 8) == 0))
     || ((*(HWND *)(iVar3 + 0xd4) == (HWND)0x0 ||
         (BVar2 = IsWindow(*(HWND *)(iVar3 + 0xd4)), BVar2 == 0)))) {
    FUN_100050c0(param_1,PTR_s_QTVRSetMouseDownHandler_10017520,s_Movie_invalid__100176b8);
    return 0;
  }
  iVar3 = FUN_10007970(*(int *)(param_1 + 0x34));
  if (iVar3 != 1) {
    FUN_100050c0(param_1,PTR_s_QTVRSetMouseDownHandler_10017520,s_Not_a_QTVR_panorama_movie_100176f8
                );
    return 0;
  }
  pcVar4 = FUN_10004ee0(param_1);
  if (pcVar4 == (char *)0x0) {
    FUN_100050c0(param_1,PTR_s_QTVRSetMouseDownHandler_10017520,
                 s_Couldn_t_convert_value_to_string_100179c4);
    return 0x80040001;
  }
  iVar3 = -1;
  pcVar5 = pcVar4;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if (iVar3 == -2) {
    FUN_1000b830(*(void **)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x40) = 0;
    iVar3 = FUN_10008d20(*(void **)(param_1 + 0x34),0,0);
    if (iVar3 != 0) {
      return 0;
    }
    return 0x80040014;
  }
  FUN_1000b830(*(void **)(param_1 + 0x40));
  *(char **)(param_1 + 0x40) = pcVar4;
  iVar3 = FUN_10008d20(*(void **)(param_1 + 0x34),FUN_10005190,param_1);
  if (iVar3 != 0) {
    return 0;
  }
  return 0x80040014;
}



/* ==== FUN_10003d40 @ 10003d40 ==== 
 * signature: undefined4 __cdecl FUN_10003d40(int param_1, int param_2)
 * body: 10003d40-10003ddb
 */

undefined4 __cdecl FUN_10003d40(int param_1,int param_2)

{
  int *piVar1;
  BOOL BVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) != 0) && (*(int *)(iVar3 + 0xc) != 0)) && (*(int *)(iVar3 + 8) != 0))
     && (*(HWND *)(iVar3 + 0xd4) != (HWND)0x0)) {
    BVar2 = IsWindow(*(HWND *)(iVar3 + 0xd4));
    if (BVar2 != 0) {
      iVar3 = FUN_10007970(*(int *)(param_1 + 0x34));
      if (iVar3 != 1) {
        FUN_100050c0(param_1,PTR_s_QTVRGetMouseOverHandler_10017524,
                     s_Not_a_QTVR_panorama_movie_100176f8);
        return 0;
      }
      piVar1 = *(int **)(param_1 + 0x24);
      if (*(int *)(param_1 + 0x44) != 0) {
        (**(code **)(*piVar1 + 100))(piVar1,*(int *)(param_1 + 0x44),param_2 + 0xc);
        return 0;
      }
      (**(code **)(*piVar1 + 100))(piVar1,&DAT_100175c8,param_2 + 0xc);
      return 0;
    }
  }
  FUN_100050c0(param_1,PTR_s_QTVRGetMouseOverHandler_10017524,s_Movie_invalid__100176b8);
  return 0;
}



/* ==== FUN_10003de0 @ 10003de0 ==== 
 * signature: undefined4 __cdecl FUN_10003de0(int param_1)
 * body: 10003de0-10003f0e
 */

undefined4 __cdecl FUN_10003de0(int param_1)

{
  char cVar1;
  BOOL BVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) == 0) || (*(int *)(iVar3 + 0xc) == 0)) || (*(int *)(iVar3 + 8) == 0))
     || ((*(HWND *)(iVar3 + 0xd4) == (HWND)0x0 ||
         (BVar2 = IsWindow(*(HWND *)(iVar3 + 0xd4)), BVar2 == 0)))) {
    FUN_100050c0(param_1,PTR_s_QTVRSetMouseOverHandler_10017528,s_Movie_invalid__100176b8);
    return 0;
  }
  iVar3 = FUN_10007970(*(int *)(param_1 + 0x34));
  if (iVar3 != 1) {
    FUN_100050c0(param_1,PTR_s_QTVRSetMouseOverHandler_10017528,s_Not_a_QTVR_panorama_movie_100176f8
                );
    return 0;
  }
  pcVar4 = FUN_10004ee0(param_1);
  if (pcVar4 == (char *)0x0) {
    FUN_100050c0(param_1,PTR_s_QTVRSetMouseOverHandler_10017528,
                 s_Couldn_t_convert_value_to_string_100179c4);
    return 0x80040001;
  }
  iVar3 = -1;
  pcVar5 = pcVar4;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if (iVar3 == -2) {
    FUN_1000b830(*(void **)(param_1 + 0x44));
    *(undefined4 *)(param_1 + 0x44) = 0;
    iVar3 = FUN_10008d70(*(void **)(param_1 + 0x34),0,0);
    if (iVar3 != 0) {
      return 0;
    }
    return 0x80040014;
  }
  FUN_1000b830(*(void **)(param_1 + 0x44));
  *(char **)(param_1 + 0x44) = pcVar4;
  iVar3 = FUN_10008d70(*(void **)(param_1 + 0x34),FUN_10005250,param_1);
  if (iVar3 != 0) {
    return 0;
  }
  return 0x80040014;
}



/* ==== FUN_10003f10 @ 10003f10 ==== 
 * signature: undefined4 __cdecl FUN_10003f10(int param_1, int param_2)
 * body: 10003f10-10003fab
 */

undefined4 __cdecl FUN_10003f10(int param_1,int param_2)

{
  int *piVar1;
  BOOL BVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) != 0) && (*(int *)(iVar3 + 0xc) != 0)) && (*(int *)(iVar3 + 8) != 0))
     && (*(HWND *)(iVar3 + 0xd4) != (HWND)0x0)) {
    BVar2 = IsWindow(*(HWND *)(iVar3 + 0xd4));
    if (BVar2 != 0) {
      iVar3 = FUN_10007970(*(int *)(param_1 + 0x34));
      if (iVar3 != 1) {
        FUN_100050c0(param_1,PTR_s_QTVRGetMouseStillDownHandler_1001752c,
                     s_Not_a_QTVR_panorama_movie_100176f8);
        return 0;
      }
      piVar1 = *(int **)(param_1 + 0x24);
      if (*(int *)(param_1 + 0x48) != 0) {
        (**(code **)(*piVar1 + 100))(piVar1,*(int *)(param_1 + 0x48),param_2 + 0xc);
        return 0;
      }
      (**(code **)(*piVar1 + 100))(piVar1,&DAT_100175c8,param_2 + 0xc);
      return 0;
    }
  }
  FUN_100050c0(param_1,PTR_s_QTVRGetMouseStillDownHandler_1001752c,s_Movie_invalid__100176b8);
  return 0;
}



/* ==== FUN_10003fb0 @ 10003fb0 ==== 
 * signature: undefined4 __cdecl FUN_10003fb0(int param_1)
 * body: 10003fb0-100040de
 */

undefined4 __cdecl FUN_10003fb0(int param_1)

{
  char cVar1;
  BOOL BVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) == 0) || (*(int *)(iVar3 + 0xc) == 0)) || (*(int *)(iVar3 + 8) == 0))
     || ((*(HWND *)(iVar3 + 0xd4) == (HWND)0x0 ||
         (BVar2 = IsWindow(*(HWND *)(iVar3 + 0xd4)), BVar2 == 0)))) {
    FUN_100050c0(param_1,PTR_s_QTVRSetMouseStillDownHandler_10017530,s_Movie_invalid__100176b8);
    return 0;
  }
  iVar3 = FUN_10007970(*(int *)(param_1 + 0x34));
  if (iVar3 != 1) {
    FUN_100050c0(param_1,PTR_s_QTVRSetMouseStillDownHandler_10017530,
                 s_Not_a_QTVR_panorama_movie_100176f8);
    return 0;
  }
  pcVar4 = FUN_10004ee0(param_1);
  if (pcVar4 == (char *)0x0) {
    FUN_100050c0(param_1,PTR_s_QTVRSetMouseStillDownHandler_10017530,
                 s_Couldn_t_convert_value_to_string_100179c4);
    return 0x80040001;
  }
  iVar3 = -1;
  pcVar5 = pcVar4;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if (iVar3 == -2) {
    FUN_1000b830(*(void **)(param_1 + 0x48));
    *(undefined4 *)(param_1 + 0x48) = 0;
    iVar3 = FUN_10008dc0(*(void **)(param_1 + 0x34),0,0);
    if (iVar3 != 0) {
      return 0;
    }
    return 0x80040014;
  }
  FUN_1000b830(*(void **)(param_1 + 0x48));
  *(char **)(param_1 + 0x48) = pcVar4;
  iVar3 = FUN_10008dc0(*(void **)(param_1 + 0x34),FUN_10005370,param_1);
  if (iVar3 != 0) {
    return 0;
  }
  return 0x80040014;
}



/* ==== FUN_100040e0 @ 100040e0 ==== 
 * signature: undefined4 __cdecl FUN_100040e0(int param_1, int param_2)
 * body: 100040e0-1000417b
 */

undefined4 __cdecl FUN_100040e0(int param_1,int param_2)

{
  int *piVar1;
  BOOL BVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) != 0) && (*(int *)(iVar3 + 0xc) != 0)) && (*(int *)(iVar3 + 8) != 0))
     && (*(HWND *)(iVar3 + 0xd4) != (HWND)0x0)) {
    BVar2 = IsWindow(*(HWND *)(iVar3 + 0xd4));
    if (BVar2 != 0) {
      iVar3 = FUN_10007970(*(int *)(param_1 + 0x34));
      if (iVar3 != 1) {
        FUN_100050c0(param_1,PTR_s_QTVRGetNodeLeaveHandler_10017534,
                     s_Not_a_QTVR_panorama_movie_100176f8);
        return 0;
      }
      piVar1 = *(int **)(param_1 + 0x24);
      if (*(int *)(param_1 + 0x4c) != 0) {
        (**(code **)(*piVar1 + 100))(piVar1,*(int *)(param_1 + 0x4c),param_2 + 0xc);
        return 0;
      }
      (**(code **)(*piVar1 + 100))(piVar1,&DAT_100175c8,param_2 + 0xc);
      return 0;
    }
  }
  FUN_100050c0(param_1,PTR_s_QTVRGetNodeLeaveHandler_10017534,s_Movie_invalid__100176b8);
  return 0;
}



/* ==== FUN_10004180 @ 10004180 ==== 
 * signature: undefined4 __cdecl FUN_10004180(int param_1)
 * body: 10004180-100042ae
 */

undefined4 __cdecl FUN_10004180(int param_1)

{
  char cVar1;
  BOOL BVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) == 0) || (*(int *)(iVar3 + 0xc) == 0)) || (*(int *)(iVar3 + 8) == 0))
     || ((*(HWND *)(iVar3 + 0xd4) == (HWND)0x0 ||
         (BVar2 = IsWindow(*(HWND *)(iVar3 + 0xd4)), BVar2 == 0)))) {
    FUN_100050c0(param_1,PTR_s_QTVRSetNodeLeaveHandler_10017538,s_Movie_invalid__100176b8);
    return 0;
  }
  iVar3 = FUN_10007970(*(int *)(param_1 + 0x34));
  if (iVar3 != 1) {
    FUN_100050c0(param_1,PTR_s_QTVRSetNodeLeaveHandler_10017538,s_Not_a_QTVR_panorama_movie_100176f8
                );
    return 0;
  }
  pcVar4 = FUN_10004ee0(param_1);
  if (pcVar4 == (char *)0x0) {
    FUN_100050c0(param_1,PTR_s_QTVRSetNodeLeaveHandler_10017538,
                 s_Couldn_t_convert_value_to_string_100179c4);
    return 0x80040001;
  }
  iVar3 = -1;
  pcVar5 = pcVar4;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if (iVar3 == -2) {
    FUN_1000b830(*(void **)(param_1 + 0x4c));
    *(undefined4 *)(param_1 + 0x4c) = 0;
    iVar3 = FUN_10008e80(*(void **)(param_1 + 0x34),0,0);
    if (iVar3 != 0) {
      return 0;
    }
    return 0x80040014;
  }
  FUN_1000b830(*(void **)(param_1 + 0x4c));
  *(char **)(param_1 + 0x4c) = pcVar4;
  iVar3 = FUN_10008e80(*(void **)(param_1 + 0x34),FUN_10005430,param_1);
  if (iVar3 != 0) {
    return 0;
  }
  return 0x80040014;
}



/* ==== FUN_100042b0 @ 100042b0 ==== 
 * signature: undefined4 __cdecl FUN_100042b0(int param_1, int param_2)
 * body: 100042b0-1000434b
 */

undefined4 __cdecl FUN_100042b0(int param_1,int param_2)

{
  int *piVar1;
  BOOL BVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) != 0) && (*(int *)(iVar3 + 0xc) != 0)) && (*(int *)(iVar3 + 8) != 0))
     && (*(HWND *)(iVar3 + 0xd4) != (HWND)0x0)) {
    BVar2 = IsWindow(*(HWND *)(iVar3 + 0xd4));
    if (BVar2 != 0) {
      iVar3 = FUN_10007970(*(int *)(param_1 + 0x34));
      if (iVar3 != 1) {
        FUN_100050c0(param_1,PTR_s_QTVRGetPanZoomStartHandler_1001753c,
                     s_Not_a_QTVR_panorama_movie_100176f8);
        return 0;
      }
      piVar1 = *(int **)(param_1 + 0x24);
      if (*(int *)(param_1 + 0x50) != 0) {
        (**(code **)(*piVar1 + 100))(piVar1,*(int *)(param_1 + 0x50),param_2 + 0xc);
        return 0;
      }
      (**(code **)(*piVar1 + 100))(piVar1,&DAT_100175c8,param_2 + 0xc);
      return 0;
    }
  }
  FUN_100050c0(param_1,PTR_s_QTVRGetPanZoomStartHandler_1001753c,s_Movie_invalid__100176b8);
  return 0;
}



/* ==== FUN_10004350 @ 10004350 ==== 
 * signature: undefined4 __cdecl FUN_10004350(int param_1)
 * body: 10004350-1000447e
 */

undefined4 __cdecl FUN_10004350(int param_1)

{
  char cVar1;
  BOOL BVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) == 0) || (*(int *)(iVar3 + 0xc) == 0)) || (*(int *)(iVar3 + 8) == 0))
     || ((*(HWND *)(iVar3 + 0xd4) == (HWND)0x0 ||
         (BVar2 = IsWindow(*(HWND *)(iVar3 + 0xd4)), BVar2 == 0)))) {
    FUN_100050c0(param_1,PTR_s_QTVRSetPanZoomStartHandler_10017540,s_Movie_invalid__100176b8);
    return 0;
  }
  iVar3 = FUN_10007970(*(int *)(param_1 + 0x34));
  if (iVar3 != 1) {
    FUN_100050c0(param_1,PTR_s_QTVRSetPanZoomStartHandler_10017540,
                 s_Not_a_QTVR_panorama_movie_100176f8);
    return 0;
  }
  pcVar4 = FUN_10004ee0(param_1);
  if (pcVar4 == (char *)0x0) {
    FUN_100050c0(param_1,PTR_s_QTVRSetPanZoomStartHandler_10017540,
                 s_Couldn_t_convert_value_to_string_100179c4);
    return 0x80040001;
  }
  iVar3 = -1;
  pcVar5 = pcVar4;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if (iVar3 == -2) {
    FUN_1000b830(*(void **)(param_1 + 0x50));
    *(undefined4 *)(param_1 + 0x50) = 0;
    iVar3 = FUN_10008f70(*(void **)(param_1 + 0x34),0,0);
    if (iVar3 != 0) {
      return 0;
    }
    return 0x80040014;
  }
  FUN_1000b830(*(void **)(param_1 + 0x50));
  *(char **)(param_1 + 0x50) = pcVar4;
  iVar3 = FUN_10008f70(*(void **)(param_1 + 0x34),FUN_100053d0,param_1);
  if (iVar3 != 0) {
    return 0;
  }
  return 0x80040014;
}



/* ==== FUN_10004480 @ 10004480 ==== 
 * signature: undefined4 __cdecl FUN_10004480(int param_1, int param_2)
 * body: 10004480-1000451b
 */

undefined4 __cdecl FUN_10004480(int param_1,int param_2)

{
  int *piVar1;
  BOOL BVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) != 0) && (*(int *)(iVar3 + 0xc) != 0)) && (*(int *)(iVar3 + 8) != 0))
     && (*(HWND *)(iVar3 + 0xd4) != (HWND)0x0)) {
    BVar2 = IsWindow(*(HWND *)(iVar3 + 0xd4));
    if (BVar2 != 0) {
      iVar3 = FUN_10007970(*(int *)(param_1 + 0x34));
      if (iVar3 != 1) {
        FUN_100050c0(param_1,PTR_s_QTVRGetRolloverHotSpotHandler_10017544,
                     s_Not_a_QTVR_panorama_movie_100176f8);
        return 0;
      }
      piVar1 = *(int **)(param_1 + 0x24);
      if (*(int *)(param_1 + 0x54) != 0) {
        (**(code **)(*piVar1 + 100))(piVar1,*(int *)(param_1 + 0x54),param_2 + 0xc);
        return 0;
      }
      (**(code **)(*piVar1 + 100))(piVar1,&DAT_100175c8,param_2 + 0xc);
      return 0;
    }
  }
  FUN_100050c0(param_1,PTR_s_QTVRGetRolloverHotSpotHandler_10017544,s_Movie_invalid__100176b8);
  return 0;
}



/* ==== FUN_10004520 @ 10004520 ==== 
 * signature: undefined4 __cdecl FUN_10004520(int param_1)
 * body: 10004520-1000464e
 */

undefined4 __cdecl FUN_10004520(int param_1)

{
  char cVar1;
  BOOL BVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  iVar3 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar3 + 4) == 0) || (*(int *)(iVar3 + 0xc) == 0)) || (*(int *)(iVar3 + 8) == 0))
     || ((*(HWND *)(iVar3 + 0xd4) == (HWND)0x0 ||
         (BVar2 = IsWindow(*(HWND *)(iVar3 + 0xd4)), BVar2 == 0)))) {
    FUN_100050c0(param_1,PTR_s_QTVRSetRolloverHotSpotHandler_10017548,s_Movie_invalid__100176b8);
    return 0;
  }
  iVar3 = FUN_10007970(*(int *)(param_1 + 0x34));
  if (iVar3 != 1) {
    FUN_100050c0(param_1,PTR_s_QTVRSetRolloverHotSpotHandler_10017548,
                 s_Not_a_QTVR_panorama_movie_100176f8);
    return 0;
  }
  pcVar4 = FUN_10004ee0(param_1);
  if (pcVar4 == (char *)0x0) {
    FUN_100050c0(param_1,PTR_s_QTVRSetRolloverHotSpotHandler_10017548,
                 s_Couldn_t_convert_value_to_string_100179c4);
    return 0x80040001;
  }
  iVar3 = -1;
  pcVar5 = pcVar4;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if (iVar3 == -2) {
    FUN_1000b830(*(void **)(param_1 + 0x54));
    *(undefined4 *)(param_1 + 0x54) = 0;
    iVar3 = FUN_10009030(*(void **)(param_1 + 0x34),0,0);
    if (iVar3 != 0) {
      return 0;
    }
    return 0x80040014;
  }
  FUN_1000b830(*(void **)(param_1 + 0x54));
  *(char **)(param_1 + 0x54) = pcVar4;
  iVar3 = FUN_10009030(*(void **)(param_1 + 0x34),FUN_100054e0,param_1);
  if (iVar3 != 0) {
    return 0;
  }
  return 0x80040014;
}



/* ==== FUN_10004650 @ 10004650 ==== 
 * signature: undefined4 __cdecl FUN_10004650(int param_1)
 * body: 10004650-100046c9
 */

undefined4 __cdecl FUN_10004650(int param_1)

{
  BOOL BVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar2 + 4) != 0) && (*(int *)(iVar2 + 0xc) != 0)) && (*(int *)(iVar2 + 8) != 0))
     && (*(HWND *)(iVar2 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(iVar2 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(*(int *)(param_1 + 0x34));
      if (iVar2 != 1) {
        FUN_100050c0(param_1,PTR_s_QTVRExitMouseOver_1001754c,s_Not_a_QTVR_panorama_movie_100176f8);
        return 0;
      }
      FUN_10008a50(*(void **)(param_1 + 0x34),1);
      return 0;
    }
  }
  FUN_100050c0(param_1,PTR_s_QTVRExitMouseOver_1001754c,s_Movie_invalid__100176b8);
  return 0;
}



/* ==== FUN_100046d0 @ 100046d0 ==== 
 * signature: undefined4 __cdecl FUN_100046d0(int param_1)
 * body: 100046d0-10004749
 */

undefined4 __cdecl FUN_100046d0(int param_1)

{
  BOOL BVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x34);
  if ((((*(int *)(iVar2 + 4) != 0) && (*(int *)(iVar2 + 0xc) != 0)) && (*(int *)(iVar2 + 8) != 0))
     && (*(HWND *)(iVar2 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(iVar2 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(*(int *)(param_1 + 0x34));
      if (iVar2 != 1) {
        FUN_100050c0(param_1,PTR_s_QTVRPassMouseDown_10017550,s_Not_a_QTVR_panorama_movie_100176f8);
        return 0;
      }
      FUN_10008c60(*(void **)(param_1 + 0x34),0);
      return 0;
    }
  }
  FUN_100050c0(param_1,PTR_s_QTVRPassMouseDown_10017550,s_Movie_invalid__100176b8);
  return 0;
}



/* ==== FUN_10004750 @ 10004750 ==== 
 * signature: undefined __cdecl FUN_10004750(int param_1, int param_2)
 * body: 10004750-100047a7
 */

void __cdecl FUN_10004750(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_10007970(*(int *)(param_1 + 0x34));
  if (iVar2 == 1) {
    (**(code **)(**(int **)(param_1 + 0x24) + 100))
              (*(int **)(param_1 + 0x24),s_QTVRPanorama_10017a04,param_2 + 0xc);
    return;
  }
  piVar1 = *(int **)(param_1 + 0x24);
  if (iVar2 != 2) {
    (**(code **)(*piVar1 + 100))(piVar1,s_NotAQTVRType_100179e8,param_2 + 0xc);
    return;
  }
  (**(code **)(*piVar1 + 100))(piVar1,s_QTVRObject_100179f8,param_2 + 0xc);
  return;
}



/* ==== FUN_100047b0 @ 100047b0 ==== 
 * signature: undefined __cdecl FUN_100047b0(int param_1, int param_2)
 * body: 100047b0-100047d6
 */

void __cdecl FUN_100047b0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_10007970(*(int *)(param_1 + 0x34));
  (**(code **)(**(int **)(param_1 + 0x24) + 0x58))
            (*(int **)(param_1 + 0x24),iVar1 != 0,param_2 + 0xc);
  return;
}



/* ==== FUN_100047e0 @ 100047e0 ==== 
 * signature: undefined4 __cdecl FUN_100047e0(char * param_1, int * param_2)
 * body: 100047e0-10004acf
 */

undefined4 __cdecl FUN_100047e0(char *param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  int iVar8;
  short sVar9;
  undefined4 uVar11;
  char *pcVar12;
  longlong lVar13;
  short local_14;
  double local_10;
  char *local_8;
  int iVar10;
  
  iVar10 = 0;
  sVar9 = 0;
  iVar8 = -1;
  bVar3 = false;
  bVar2 = false;
  pcVar12 = param_1;
  do {
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  sVar7 = ~(ushort)iVar8 - 1;
  if (sVar7 == 0) {
    return 0;
  }
  uVar11 = 0;
  iVar8 = 0;
  local_14 = sVar7;
  if (0 < sVar7) {
    do {
      switch(uVar11) {
      case 0:
        cVar1 = param_1[iVar8];
        if (cVar1 == '-') {
          uVar11 = 1;
          bVar3 = true;
        }
        else if (cVar1 == '+') {
          bVar3 = false;
          uVar11 = 1;
        }
        else {
          iVar4 = _isdigit((int)cVar1);
          if (iVar4 == 0) {
            if (param_1[iVar8] == '.') {
              iVar10 = iVar8 + 1;
              local_8 = param_1 + iVar8;
              uVar11 = 4;
            }
            else {
              iVar4 = _isspace((int)param_1[iVar8]);
              if (iVar4 == 0) {
                return 0;
              }
            }
          }
          else {
            local_8 = param_1 + iVar8;
            uVar11 = 2;
            bVar2 = true;
          }
        }
        break;
      case 1:
        iVar4 = _isdigit((int)param_1[iVar8]);
        if (iVar4 == 0) {
          if (param_1[iVar8] == '.') {
            iVar10 = iVar8 + 1;
            local_8 = param_1 + iVar8;
            uVar11 = 4;
          }
          else {
            iVar4 = _isspace((int)param_1[iVar8]);
            if (iVar4 == 0) {
              return 0;
            }
          }
        }
        else {
          local_8 = param_1 + iVar8;
          uVar11 = 2;
          bVar2 = true;
        }
        break;
      case 2:
        iVar4 = _isdigit((int)param_1[iVar8]);
        if (iVar4 == 0) {
          if (param_1[iVar8] != '.') {
            iVar4 = _isspace((int)param_1[iVar8]);
            if (iVar4 == 0) {
              return 0;
            }
            goto LAB_100049c0;
          }
          iVar10 = iVar8 + 1;
          uVar11 = 4;
        }
        else {
          bVar2 = true;
        }
        break;
      case 3:
        iVar4 = _isspace((int)param_1[iVar8]);
        if (iVar4 == 0) {
          return 0;
        }
        break;
      case 4:
        iVar4 = _isdigit((int)param_1[iVar8]);
        if (iVar4 == 0) {
          iVar4 = _isspace((int)param_1[iVar8]);
          if (iVar4 == 0) {
            return 0;
          }
LAB_100049c0:
          local_14 = (short)iVar8;
          uVar11 = 3;
        }
        else {
          bVar2 = true;
        }
      }
      sVar9 = (short)iVar10;
      iVar8 = iVar8 + 1;
    } while (iVar8 < sVar7);
  }
  if (!bVar2) {
    return 0;
  }
  local_10 = _atof(param_1);
  if (bVar3) {
    local_10 = -local_10;
  }
  if (local_10 < 65535.0) {
    lVar5 = _atol(local_8);
    if ((sVar9 == 0) || (sVar7 <= sVar9)) {
      iVar10 = 0;
    }
    else {
      lVar6 = _atol(param_1 + sVar9);
      iVar10 = 0;
      if (lVar6 != 0) {
        iVar10 = (int)local_14 - (int)sVar9;
        if (0 < iVar10) {
          do {
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        lVar13 = __ftol();
        iVar10 = (int)lVar13;
      }
    }
    *param_2 = (lVar5 * 0x10000 + iVar10) * ((-(uint)!bVar3 & 2) - 1);
    return 1;
  }
  return 0;
}



/* ==== FUN_10004af0 @ 10004af0 ==== 
 * signature: bool __cdecl FUN_10004af0(char * param_1, long * param_2)
 * body: 10004af0-10004bc5
 */

bool __cdecl FUN_10004af0(char *param_1,long *param_2)

{
  size_t _Count;
  char cVar1;
  bool bVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  undefined2 local_8;
  undefined1 local_6;
  long local_4;
  
  bVar2 = false;
  *param_2 = 0;
  local_4 = _atol(param_1);
  if (local_4 == 0) {
    uVar6 = 0xffffffff;
    pcVar3 = param_1;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    _Count = ~uVar6 - 1;
    pcVar3 = operator_new(~uVar6);
    _strncpy(pcVar3,param_1,_Count);
    pcVar3[_Count] = '\0';
    local_8 = DAT_10017a14;
    local_6 = DAT_10017a16;
    pcVar4 = _strtok(pcVar3,(char *)&local_8);
    if (pcVar4 != (char *)0x0) {
      uVar6 = 0xffffffff;
      pcVar8 = pcVar4;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      iVar7 = ~uVar6 - 1;
      iVar5 = 0;
      if (0 < iVar7) {
        do {
          if (pcVar4[iVar5] != '0') break;
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar7);
      }
      if (iVar5 == iVar7) {
        bVar2 = true;
      }
    }
    FUN_1000b830(pcVar3);
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    *param_2 = local_4;
  }
  return bVar2;
}



/* ==== FUN_10004bd0 @ 10004bd0 ==== 
 * signature: bool __cdecl FUN_10004bd0(char * param_1, undefined2 * param_2)
 * body: 10004bd0-10004c96
 */

bool __cdecl FUN_10004bd0(char *param_1,undefined2 *param_2)

{
  size_t _Count;
  char cVar1;
  bool bVar2;
  char *_Dest;
  char *pcVar3;
  undefined3 extraout_var;
  uint uVar4;
  int iVar5;
  long *plVar6;
  char *pcVar7;
  undefined2 local_c [2];
  undefined2 local_8;
  
  iVar5 = 0;
  *param_2 = 0;
  param_2[1] = 0;
  uVar4 = 0xffffffff;
  pcVar7 = param_1;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  _Count = ~uVar4 - 1;
  _Dest = operator_new(~uVar4);
  _strncpy(_Dest,param_1,_Count);
  plVar6 = (long *)local_c;
  _Dest[_Count] = '\0';
  pcVar7 = _Dest;
  while (plVar6 < &stack0x00000000) {
    pcVar3 = _strchr(pcVar7,0x2c);
    if (pcVar3 != (char *)0x0) {
      *pcVar3 = '\0';
    }
    bVar2 = FUN_10004af0(pcVar7,plVar6);
    if (CONCAT31(extraout_var,bVar2) == 0) break;
    plVar6 = plVar6 + 1;
    iVar5 = iVar5 + 1;
    if ((pcVar3 == (char *)0x0) || (pcVar7 = pcVar3 + 1, *pcVar7 == '\0')) break;
  }
  if (iVar5 == 2) {
    param_2[1] = local_c[0];
    *param_2 = local_8;
  }
  FUN_1000b830(_Dest);
  return iVar5 == 2;
}



/* ==== FUN_10004ca0 @ 10004ca0 ==== 
 * signature: bool __cdecl FUN_10004ca0(char * param_1, long * param_2)
 * body: 10004ca0-10004d7b
 */

bool __cdecl FUN_10004ca0(char *param_1,long *param_2)

{
  size_t _Count;
  char cVar1;
  bool bVar2;
  char *_Dest;
  char *pcVar3;
  undefined3 extraout_var;
  uint uVar4;
  long *plVar5;
  char *pcVar6;
  int local_1c;
  long local_14;
  long local_10;
  long local_c;
  long local_8;
  
  param_2[3] = 0;
  uVar4 = 0xffffffff;
  param_2[2] = 0;
  param_2[1] = 0;
  *param_2 = 0;
  pcVar6 = param_1;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  _Count = ~uVar4 - 1;
  _Dest = operator_new(~uVar4);
  _strncpy(_Dest,param_1,_Count);
  local_1c = 0;
  _Dest[_Count] = '\0';
  plVar5 = &local_14;
  pcVar6 = _Dest;
  while (plVar5 < &stack0x00000000) {
    pcVar3 = _strchr(pcVar6,0x2c);
    if (pcVar3 != (char *)0x0) {
      *pcVar3 = '\0';
    }
    bVar2 = FUN_10004af0(pcVar6,plVar5);
    if (CONCAT31(extraout_var,bVar2) == 0) break;
    plVar5 = plVar5 + 1;
    local_1c = local_1c + 1;
    if ((pcVar3 == (char *)0x0) || (pcVar6 = pcVar3 + 1, *pcVar6 == '\0')) break;
  }
  if (local_1c == 4) {
    *param_2 = local_14;
    param_2[1] = local_10;
    param_2[2] = local_c;
    param_2[3] = local_8;
  }
  FUN_1000b830(_Dest);
  return local_1c == 4;
}



/* ==== FUN_10004d80 @ 10004d80 ==== 
 * signature: undefined4 __cdecl FUN_10004d80(uint param_1, byte * param_2)
 * body: 10004d80-10004edd
 */

undefined4 __cdecl FUN_10004d80(uint param_1,byte *param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long _Value;
  byte *pbVar6;
  byte *pbVar7;
  uint *puVar8;
  uint *puVar9;
  char *pcVar10;
  char *pcVar11;
  bool bVar12;
  longlong lVar13;
  uint local_28 [5];
  char local_14 [20];
  
  bVar12 = -1 < (int)param_1;
  if (!bVar12) {
    param_1 = -param_1;
  }
  local_28[0] = param_1 & 0xffff;
  lVar13 = __ftol();
  iVar4 = (int)lVar13;
  _Value = (int)param_1 >> 0x10;
  if (iVar4 < 1000) {
    __ltoa(iVar4,local_14,10);
  }
  else {
    _Value = _Value + 1;
    __ltoa(1000 - iVar4,local_14,10);
  }
  __ltoa(_Value,(char *)local_28,10);
  uVar3 = 0xffffffff;
  param_2[1] = 0;
  *param_2 = bVar12 - 1U & 0x2d;
  puVar8 = local_28;
  do {
    puVar9 = puVar8;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    puVar9 = (uint *)((int)puVar8 + 1);
    uVar5 = *puVar8;
    puVar8 = puVar9;
  } while ((char)uVar5 != '\0');
  uVar3 = ~uVar3;
  iVar4 = -1;
  pbVar6 = param_2;
  do {
    pbVar7 = pbVar6;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pbVar7 = pbVar6 + 1;
    bVar1 = *pbVar6;
    pbVar6 = pbVar7;
  } while (bVar1 != 0);
  pbVar6 = (byte *)((int)puVar9 - uVar3);
  pbVar7 = pbVar7 + -1;
  for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pbVar7 = *(undefined4 *)pbVar6;
    pbVar6 = pbVar6 + 4;
    pbVar7 = pbVar7 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pbVar7 = *pbVar6;
    pbVar6 = pbVar6 + 1;
    pbVar7 = pbVar7 + 1;
  }
  iVar4 = -1;
  pcVar10 = local_14;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar2 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar2 != '\0');
  if (iVar4 == -3) {
    pcVar10 = &DAT_10017a20;
  }
  else if (iVar4 == -4) {
    pcVar10 = &DAT_10017a1c;
  }
  else {
    if (iVar4 != -5) goto LAB_10004ea3;
    pcVar10 = (char *)&DAT_10017a18;
  }
  uVar3 = 0xffffffff;
  do {
    pcVar11 = pcVar10;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar11 = pcVar10 + 1;
    cVar2 = *pcVar10;
    pcVar10 = pcVar11;
  } while (cVar2 != '\0');
  uVar3 = ~uVar3;
  iVar4 = -1;
  pbVar6 = param_2;
  do {
    pbVar7 = pbVar6;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pbVar7 = pbVar6 + 1;
    bVar1 = *pbVar6;
    pbVar6 = pbVar7;
  } while (bVar1 != 0);
  pbVar6 = (byte *)(pcVar11 + -uVar3);
  pbVar7 = pbVar7 + -1;
  for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pbVar7 = *(undefined4 *)pbVar6;
    pbVar6 = pbVar6 + 4;
    pbVar7 = pbVar7 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pbVar7 = *pbVar6;
    pbVar6 = pbVar6 + 1;
    pbVar7 = pbVar7 + 1;
  }
LAB_10004ea3:
  uVar3 = 0xffffffff;
  pcVar10 = local_14;
  do {
    pcVar11 = pcVar10;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar11 = pcVar10 + 1;
    cVar2 = *pcVar10;
    pcVar10 = pcVar11;
  } while (cVar2 != '\0');
  uVar3 = ~uVar3;
  iVar4 = -1;
  do {
    pbVar6 = param_2;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pbVar6 = param_2 + 1;
    bVar1 = *param_2;
    param_2 = pbVar6;
  } while (bVar1 != 0);
  pbVar7 = (byte *)(pcVar11 + -uVar3);
  pbVar6 = pbVar6 + -1;
  for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pbVar6 = *(undefined4 *)pbVar7;
    pbVar7 = pbVar7 + 4;
    pbVar6 = pbVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pbVar6 = *pbVar7;
    pbVar7 = pbVar7 + 1;
    pbVar6 = pbVar6 + 1;
  }
  return 1;
}



/* ==== FUN_10004ee0 @ 10004ee0 ==== 
 * signature: char * __cdecl FUN_10004ee0(int param_1)
 * body: 10004ee0-10004f85;10004f9d-1000502b
 */

char * __cdecl FUN_10004ee0(int param_1)

{
  int iVar1;
  char *_Dest;
  undefined4 *unaff_FS_OFFSET;
  char *local_18;
  size_t local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10004f86;
  *unaff_FS_OFFSET = &local_10;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0x2c))
                    (*(int **)(param_1 + 0x24),&stack0x00000008);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0x40))
                      (*(int **)(param_1 + 0x24),&stack0x00000008,&local_14);
    if (iVar1 == 0) {
      if (local_14 == 0) {
        _Dest = operator_new(1);
        if (_Dest == (char *)0x0) {
          _Dest = (char *)0x0;
        }
        else {
          *_Dest = '\0';
        }
        local_8 = 0xffffffff;
        (**(code **)(**(int **)(param_1 + 0x24) + 0x30))(*(int **)(param_1 + 0x24),&stack0x00000008)
        ;
      }
      else {
        _Dest = operator_new(local_14 + 1);
        if (_Dest == (char *)0x0) {
          (**(code **)(**(int **)(param_1 + 0x24) + 0x30))
                    (*(int **)(param_1 + 0x24),&stack0x00000008);
          _Dest = (char *)0x0;
        }
        else {
          iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0x48))
                            (*(int **)(param_1 + 0x24),&stack0x00000008,&local_18);
          if (iVar1 == 0) {
            _strncpy(_Dest,local_18,local_14);
            _Dest[local_14] = '\0';
            (**(code **)(**(int **)(param_1 + 0x24) + 0x4c))
                      (*(int **)(param_1 + 0x24),&stack0x00000008);
            (**(code **)(**(int **)(param_1 + 0x24) + 0x30))
                      (*(int **)(param_1 + 0x24),&stack0x00000008);
          }
          else {
            (**(code **)(**(int **)(param_1 + 0x24) + 0x30))
                      (*(int **)(param_1 + 0x24),&stack0x00000008);
            _Dest = (char *)0x0;
          }
        }
      }
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x24) + 0x30))(*(int **)(param_1 + 0x24),&stack0x00000008);
      _Dest = (char *)0x0;
    }
  }
  else {
    _Dest = (char *)0x0;
  }
  *unaff_FS_OFFSET = local_10;
  return _Dest;
}



/* ==== FUN_10004f86 @ 10004f86 ==== 
 * signature: undefined __cdecl FUN_10004f86(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10004f86-10004f8f
 */

void __cdecl
FUN_10004f86(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10004f90 @ 10004f90 ==== 
 * signature: undefined __stdcall FUN_10004f90(void)
 * body: 10004f90-10004f9c
 */

void FUN_10004f90(void)

{
  int unaff_EBP;
  
  FUN_1000b830(*(void **)(unaff_EBP + -0x18));
  return;
}



/* ==== FUN_10005030 @ 10005030 ==== 
 * signature: undefined4 __cdecl FUN_10005030(int param_1)
 * body: 10005030-100050b0
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 __cdecl FUN_10005030(int param_1)

{
  int iVar1;
  int unaff_ESI;
  int *piVar2;
  int **ppiVar3;
  int *piStack_24;
  int local_1c [7];
  
  piStack_24 = local_1c;
  piVar2 = *(int **)(param_1 + 0x2c);
  iVar1 = (**(code **)(*piVar2 + 0x18))();
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = (**(code **)(*piStack_24 + 0x4c))(piStack_24);
  if (iVar1 != 0) {
    (**(code **)(unaff_ESI + 8))(&stack0xffffffe0);
    return 0;
  }
  ppiVar3 = &piStack_24;
  piStack_24 = (int *)0x1;
  iVar1 = (**(code **)(*piVar2 + 0x14))(piVar2);
  piVar2 = (int *)0x0;
  if (iVar1 == 0) {
    piVar2 = piStack_24;
  }
  (*(code *)(*ppiVar3)[2])(ppiVar3);
  (*(code *)(*ppiVar3)[2])(ppiVar3);
  return piVar2;
}



/* ==== FUN_100050c0 @ 100050c0 ==== 
 * signature: bool __cdecl FUN_100050c0(int param_1, undefined * param_2, undefined * param_3)
 * body: 100050c0-100050fe
 */

bool __cdecl FUN_100050c0(int param_1,undefined *param_2,undefined *param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    return false;
  }
  if (param_2 == (undefined *)0x0) {
    param_2 = PTR_s_Error_10017554;
  }
  if (param_3 == (undefined *)0x0) {
    param_3 = PTR_s_Error_10017554;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0x14))
                    (*(int **)(param_1 + 0x24),s_____s___s_10017a24,param_2,param_3);
  return iVar1 == 0;
}



/* ==== FUN_10005100 @ 10005100 ==== 
 * signature: undefined4 __cdecl FUN_10005100(int param_1, char * param_2, undefined4 param_3)
 * body: 10005100-1000518c
 */

undefined4 __cdecl FUN_10005100(int param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  LPSTR pCVar2;
  uint uVar3;
  char *pcVar4;
  
  if ((param_1 == 0) || (param_2 == (char *)0x0)) {
    return 0;
  }
  uVar3 = 0xffffffff;
  pcVar4 = param_2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  pCVar2 = operator_new(~uVar3 + 0x1f);
  if (pCVar2 == (LPSTR)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 100))
              (*(int **)(param_1 + 0x24),s_Error__QTVROpen___Out_of_memory__10017a3c,param_3);
  }
  else {
    wsprintfA(pCVar2,s_Error__QTVROpen____s_10017a60,param_2);
    (**(code **)(**(int **)(param_1 + 0x24) + 100))(*(int **)(param_1 + 0x24),pCVar2,param_3);
    FUN_1000b830(pCVar2);
  }
  FUN_100050c0(param_1,s_QTVROpen_10017a30,param_2);
  return 1;
}



/* ==== FUN_10005190 @ 10005190 ==== 
 * signature: int __stdcall FUN_10005190(undefined4 param_1, int param_2)
 * body: 10005190-1000524b
 */

int FUN_10005190(undefined4 param_1,int param_2)

{
  int iVar1;
  int **ppiStack_134;
  int *piStack_120;
  int iStack_11c;
  char *pcStack_118;
  char local_10c [268];
  
  if (param_2 == 0) {
    return -0x7ffbffff;
  }
  iStack_11c = *(int *)(param_2 + 0x40);
  if (iStack_11c == 0) {
    return -0x7ffbffff;
  }
  piStack_120 = *(int **)(param_2 + 0x24);
  pcStack_118 = local_10c;
  iVar1 = (**(code **)(*piStack_120 + 0x20))();
  if (iVar1 == 0) {
    ppiStack_134 = (int **)0x100051fe;
    _sprintf(local_10c,s__d__d_10017a78);
    iVar1 = (**(code **)(**(int **)(param_2 + 0x24) + 100))();
    if (iVar1 == 0) {
      ppiStack_134 = &piStack_120;
      iVar1 = (**(code **)(**(int **)(param_2 + 0x2c) + 0x14))
                        (*(int **)(param_2 + 0x2c),&stack0xfffffeec,1);
      (**(code **)(**(int **)(param_2 + 0x24) + 0x30))(*(int **)(param_2 + 0x24),&ppiStack_134);
    }
  }
  return iVar1;
}



/* ==== FUN_10005250 @ 10005250 ==== 
 * signature: int __stdcall FUN_10005250(int param_1)
 * body: 10005250-1000536c
 */

int FUN_10005250(int param_1)

{
  BOOL BVar1;
  int iVar2;
  HWND hWnd;
  LPPOINT lpPoint;
  int *piVar3;
  LONG LStack_120;
  char *pcVar4;
  undefined1 auStack_114 [8];
  char local_10c [268];
  
  if (param_1 == 0) {
    return -0x7ffbffff;
  }
  iVar2 = *(int *)(param_1 + 0x34);
  if (iVar2 == 0) {
    return -0x7ffbffff;
  }
  if ((((*(int *)(iVar2 + 4) != 0) && (*(int *)(iVar2 + 0xc) != 0)) && (*(int *)(iVar2 + 8) != 0))
     && (*(HWND *)(iVar2 + 0xd4) != (HWND)0x0)) {
    LStack_120 = 0x100052ba;
    BVar1 = IsWindow(*(HWND *)(iVar2 + 0xd4));
    if (BVar1 != 0) {
      LStack_120 = *(int *)(param_1 + 0x44);
      if (LStack_120 == 0) {
        return -0x7ffbffff;
      }
      piVar3 = *(int **)(param_1 + 0x24);
      pcVar4 = local_10c;
      iVar2 = (**(code **)(*piVar3 + 0x20))(piVar3);
      if (iVar2 != 0) {
        return iVar2;
      }
      GetCursorPos((LPPOINT)&LStack_120);
      lpPoint = (LPPOINT)&LStack_120;
      hWnd = (HWND)FUN_10006fe0(*(int *)(param_1 + 0x34));
      ScreenToClient(hWnd,lpPoint);
      _sprintf(local_10c,s__d__d_10017a78,LStack_120,pcVar4);
      iVar2 = (**(code **)(**(int **)(param_1 + 0x24) + 100))
                        (*(int **)(param_1 + 0x24),local_10c,auStack_114);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x14))
                        (*(int **)(param_1 + 0x2c),piVar3,1,&LStack_120,0);
      return iVar2;
    }
  }
  return -0x7ffbffff;
}



/* ==== FUN_10005370 @ 10005370 ==== 
 * signature: int __stdcall FUN_10005370(int param_1)
 * body: 10005370-100053c8
 */

int FUN_10005370(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_4 [4];
  
  if (param_1 == 0) {
    return -0x7ffbffff;
  }
  iVar2 = *(int *)(param_1 + 0x48);
  if (iVar2 == 0) {
    return -0x7ffbffff;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0x20))(*(int **)(param_1 + 0x24),iVar2,local_4);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x14))(*(int **)(param_1 + 0x2c),iVar2,0,0,0);
  }
  return iVar1;
}



/* ==== FUN_100053d0 @ 100053d0 ==== 
 * signature: int __stdcall FUN_100053d0(int param_1)
 * body: 100053d0-10005428
 */

int FUN_100053d0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_4 [4];
  
  if (param_1 == 0) {
    return -0x7ffbffff;
  }
  iVar2 = *(int *)(param_1 + 0x50);
  if (iVar2 == 0) {
    return -0x7ffbffff;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0x20))(*(int **)(param_1 + 0x24),iVar2,local_4);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x14))(*(int **)(param_1 + 0x2c),iVar2,0,0,0);
  }
  return iVar1;
}



/* ==== FUN_10005430 @ 10005430 ==== 
 * signature: int __stdcall FUN_10005430(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 10005430-100054dd
 */

int FUN_10005430(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int **ppiStack_48;
  undefined4 uStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined1 **ppuStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined1 *puStack_2c;
  int *piStack_28;
  int iStack_24;
  undefined1 *puStack_20;
  undefined1 local_14 [4];
  undefined4 uStack_10;
  undefined4 uStack_8;
  
  if (param_3 == 0) {
    return -0x7ffbffff;
  }
  iStack_24 = *(int *)(param_3 + 0x4c);
  if (iStack_24 == 0) {
    return -0x7ffbffff;
  }
  piStack_28 = *(int **)(param_3 + 0x24);
  puStack_20 = local_14;
  puStack_2c = (undefined1 *)0x1000546d;
  iVar1 = (**(code **)(*piStack_28 + 0x20))();
  if (iVar1 == 0) {
    piStack_34 = *(int **)(param_3 + 0x24);
    puStack_2c = &stack0xffffffe4;
    uStack_30 = uStack_8;
    ppuStack_38 = (undefined1 **)0x10005484;
    iVar1 = (**(code **)(*piStack_34 + 0x58))();
    if (iVar1 == 0) {
      piStack_40 = *(int **)(param_3 + 0x24);
      ppuStack_38 = &puStack_20;
      uStack_3c = uStack_10;
      uStack_44 = 0x1000549b;
      iVar1 = (**(code **)(*piStack_40 + 0x58))();
      if (iVar1 == 0) {
        uStack_44 = 0;
        ppiStack_48 = &piStack_34;
        iVar1 = (**(code **)(**(int **)(param_3 + 0x2c) + 0x14))
                          (*(int **)(param_3 + 0x2c),ppuStack_38,2);
        (**(code **)(**(int **)(param_3 + 0x24) + 0x30))(*(int **)(param_3 + 0x24),&ppiStack_48);
        (**(code **)(**(int **)(param_3 + 0x24) + 0x30))(*(int **)(param_3 + 0x24),&ppiStack_48);
      }
    }
  }
  return iVar1;
}



/* ==== FUN_100054e0 @ 100054e0 ==== 
 * signature: int __stdcall FUN_100054e0(undefined4 param_1, int param_2)
 * body: 100054e0-1000557f
 */

int FUN_100054e0(undefined4 param_1,int param_2)

{
  int iVar1;
  int **ppiStack_84;
  undefined4 uStack_80;
  int *piStack_70;
  int iStack_6c;
  char *pcStack_68;
  char local_5c [92];
  
  if (param_2 == 0) {
    return -0x7ffbffff;
  }
  iStack_6c = *(int *)(param_2 + 0x54);
  if (iStack_6c == 0) {
    return -0x7ffbffff;
  }
  piStack_70 = *(int **)(param_2 + 0x24);
  pcStack_68 = local_5c;
  iVar1 = (**(code **)(*piStack_70 + 0x20))();
  if (iVar1 == 0) {
    uStack_80 = 0x10005535;
    _sprintf(local_5c,&DAT_10017a80);
    uStack_80 = 0x1000554b;
    iVar1 = (**(code **)(**(int **)(param_2 + 0x24) + 100))();
    if (iVar1 == 0) {
      uStack_80 = 0;
      ppiStack_84 = &piStack_70;
      iVar1 = (**(code **)(**(int **)(param_2 + 0x2c) + 0x14))
                        (*(int **)(param_2 + 0x2c),&stack0xffffff9c,1);
      (**(code **)(**(int **)(param_2 + 0x24) + 0x30))(*(int **)(param_2 + 0x24),&ppiStack_84);
    }
  }
  return iVar1;
}



/* ==== FUN_10005580 @ 10005580 ==== 
 * signature: int __cdecl FUN_10005580(undefined4 * param_1, undefined4 * param_2)
 * body: 10005580-100055e0
 */

int __cdecl FUN_10005580(undefined4 *param_1,undefined4 *param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  pcVar1 = *(code **)*param_1;
  iVar2 = (*pcVar1)(param_1,&DAT_10015098,param_2);
  iVar3 = 0;
  if (iVar2 != 0) {
    *param_2 = 0;
    iVar3 = iVar2;
  }
  iVar2 = (*pcVar1)(param_1,&DAT_10015068,param_2 + 1);
  if (iVar2 != 0) {
    param_2[1] = 0;
    iVar3 = iVar2;
  }
  iVar2 = (*pcVar1)(param_1,&DAT_10015108,param_2 + 2);
  if (iVar2 != 0) {
    param_2[2] = 0;
    iVar3 = iVar2;
  }
  return iVar3;
}



/* ==== FUN_100055f0 @ 100055f0 ==== 
 * signature: undefined4 __cdecl FUN_100055f0(undefined4 param_1, int * param_2)
 * body: 100055f0-10005632
 */

undefined4 __cdecl FUN_100055f0(undefined4 param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_2 = 0;
  }
  piVar1 = (int *)param_2[1];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_2[1] = 0;
  }
  piVar1 = (int *)param_2[2];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_2[2] = 0;
  }
  return 0;
}



/* ==== FUN_10005640 @ 10005640 ==== 
 * signature: int __cdecl FUN_10005640(undefined4 * param_1, undefined4 * param_2)
 * body: 10005640-10005685
 */

int __cdecl FUN_10005640(undefined4 *param_1,undefined4 *param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  pcVar1 = *(code **)*param_1;
  iVar2 = (*pcVar1)(param_1,&DAT_10015188,param_2);
  iVar3 = 0;
  if (iVar2 != 0) {
    *param_2 = 0;
    iVar3 = iVar2;
  }
  iVar2 = (*pcVar1)(param_1,&DAT_10015198,param_2 + 1);
  if (iVar2 != 0) {
    param_2[1] = 0;
    iVar3 = iVar2;
  }
  return iVar3;
}



/* ==== FUN_10005690 @ 10005690 ==== 
 * signature: undefined4 __cdecl FUN_10005690(undefined4 param_1, int * param_2)
 * body: 10005690-100056be
 */

undefined4 __cdecl FUN_10005690(undefined4 param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_2 = 0;
  }
  piVar1 = (int *)param_2[1];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_2[1] = 0;
  }
  return 0;
}



/* ==== FUN_100056c0 @ 100056c0 ==== 
 * signature: int __cdecl FUN_100056c0(undefined4 * param_1, undefined4 * param_2)
 * body: 100056c0-10005705
 */

int __cdecl FUN_100056c0(undefined4 *param_1,undefined4 *param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  pcVar1 = *(code **)*param_1;
  iVar2 = (*pcVar1)(param_1,&DAT_10015268,param_2);
  iVar3 = 0;
  if (iVar2 != 0) {
    *param_2 = 0;
    iVar3 = iVar2;
  }
  iVar2 = (*pcVar1)(param_1,&DAT_10015278,param_2 + 1);
  if (iVar2 != 0) {
    param_2[1] = 0;
    iVar3 = iVar2;
  }
  return iVar3;
}



/* ==== FUN_10005710 @ 10005710 ==== 
 * signature: undefined4 __cdecl FUN_10005710(undefined4 param_1, int * param_2)
 * body: 10005710-1000573e
 */

undefined4 __cdecl FUN_10005710(undefined4 param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_2 = 0;
  }
  piVar1 = (int *)param_2[1];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_2[1] = 0;
  }
  return 0;
}



/* ==== FUN_10005740 @ 10005740 ==== 
 * signature: undefined __stdcall FUN_10005740(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10005740-10005758
 */

void FUN_10005740(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_10005760 @ 10005760 ==== 
 * signature: undefined __stdcall FUN_10005760(int param_1)
 * body: 10005760-10005778
 */

void FUN_10005760(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_10005780 @ 10005780 ==== 
 * signature: int __stdcall FUN_10005780(undefined4 * param_1)
 * body: 10005780-100057c4
 */

int FUN_10005780(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10005880(param_1);
    }
    FUN_10005a40(param_1,(int *)piVar1[3]);
    DAT_10017a88 = DAT_10017a88 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_100057d0 @ 100057d0 ==== 
 * signature: int __stdcall FUN_100057d0(int * param_1, undefined4 * param_2)
 * body: 100057d0-10005854
 */

int FUN_100057d0(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_100059f0(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10017a88 = DAT_10017a88 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10005860(this,&local_4);
      goto LAB_10005825;
    }
  }
  piVar2 = (int *)0x0;
LAB_10005825:
  if (piVar2 == (int *)0x0) {
    local_4 = -0x7ffbfffe;
  }
  else if (local_4 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_4;
}



/* ==== FUN_10005860 @ 10005860 ==== 
 * signature: undefined4 * __thiscall FUN_10005860(void * this, undefined4 * param_1)
 * body: 10005860-10005874
 */

undefined4 * __thiscall FUN_10005860(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_100152d8;
  *param_1 = 0;
  return this;
}



/* ==== FUN_10005880 @ 10005880 ==== 
 * signature: undefined __fastcall FUN_10005880(undefined4 * param_1)
 * body: 10005880-10005886
 */

void __fastcall FUN_10005880(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100152d8;
  return;
}



/* ==== FUN_10005890 @ 10005890 ==== 
 * signature: undefined __stdcall FUN_10005890(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10005890-100058a8
 */

void FUN_10005890(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),param_2,param_3);
  return;
}



/* ==== FUN_100058b0 @ 100058b0 ==== 
 * signature: undefined __stdcall FUN_100058b0(int param_1)
 * body: 100058b0-100058c8
 */

void FUN_100058b0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



/* ==== FUN_100058d0 @ 100058d0 ==== 
 * signature: int __stdcall FUN_100058d0(undefined4 * param_1)
 * body: 100058d0-10005914
 */

int FUN_100058d0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = param_1[2] + -1;
  param_1[2] = iVar2;
  if (iVar2 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_10006490(param_1);
    }
    FUN_10005a40(param_1,(int *)piVar1[3]);
    DAT_10017a88 = DAT_10017a88 + -1;
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  return iVar2;
}



/* ==== FUN_10005920 @ 10005920 ==== 
 * signature: int __stdcall FUN_10005920(int * param_1, undefined4 * param_2)
 * body: 10005920-100059a4
 */

int FUN_10005920(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  void *this;
  int *piVar2;
  int local_4;
  
  local_4 = 0;
  this = (void *)FUN_100059f0(0xc,(int *)param_1[3]);
  if (this != (void *)0x0) {
    *(int **)((int)this + 4) = param_1;
    *(undefined4 *)((int)this + 8) = 1;
    pcVar1 = *(code **)(*param_1 + 4);
    (*pcVar1)(param_1);
    (*pcVar1)(param_1);
    DAT_10017a88 = DAT_10017a88 + 1;
    if (this != (void *)0x0) {
      piVar2 = FUN_10006470(this,&local_4);
      goto LAB_10005975;
    }
  }
  piVar2 = (int *)0x0;
LAB_10005975:
  if (piVar2 == (int *)0x0) {
    local_4 = -0x7ffbfffe;
  }
  else if (local_4 != 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    piVar2 = (int *)0x0;
  }
  *param_2 = piVar2;
  return local_4;
}



/* ==== FUN_100059b0 @ 100059b0 ==== 
 * signature: undefined4 __stdcall FUN_100059b0(int * param_1, int * param_2)
 * body: 100059b0-100059e2
 */

undefined4 FUN_100059b0(int *param_1,int *param_2)

{
  if ((((*param_2 == *param_1) && (param_2[1] == param_1[1])) && (param_2[2] == param_1[2])) &&
     (param_2[3] == param_1[3])) {
    return 1;
  }
  return 0;
}



/* ==== FUN_100059f0 @ 100059f0 ==== 
 * signature: int __cdecl FUN_100059f0(undefined4 param_1, int * param_2)
 * body: 100059f0-10005a30
 */

int __cdecl FUN_100059f0(undefined4 param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  code *pcVar3;
  
  pcVar1 = *(code **)(*param_2 + 0xc);
  while( true ) {
    iVar2 = (*pcVar1)(param_2,param_1);
    if (iVar2 != 0) {
      return iVar2;
    }
    pcVar3 = (code *)FUN_1000c170(0);
    FUN_1000c170(pcVar3);
    if (pcVar3 == (code *)0x0) break;
    (*pcVar3)(param_1);
  }
  return 0;
}



/* ==== FUN_10005a40 @ 10005a40 ==== 
 * signature: undefined __cdecl FUN_10005a40(undefined4 param_1, int * param_2)
 * body: 10005a40-10005a4f
 */

void __cdecl FUN_10005a40(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x10))(param_2,param_1);
  return;
}



/* ==== DllGetClassObject @ 10005a50 ==== 
 * signature: HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
 * body: 10005a50-10005a57
 */

HRESULT DllGetClassObject(IID *rclsid,IID *riid,LPVOID *ppv)

{
                    /* 0x5a50  4  DllGetClassObject */
  return -0x7ffbfffb;
}



/* ==== DllCanUnloadNow @ 10005a60 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 10005a60-10005a74
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x5a60  1  DllCanUnloadNow */
  return (DAT_10017a88 == 0) - 1 & 0x80040003;
}



/* ==== FUN_10005a80 @ 10005a80 ==== 
 * signature: undefined4 __stdcall FUN_10005a80(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 10005a80-10005aa9
 */

undefined4
FUN_10005a80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  *(undefined4 *)*param_6 = param_3;
  *(undefined4 *)param_6[1] = param_4;
  *(undefined4 *)param_6[2] = param_5;
  *(undefined1 *)(param_6 + 3) = 1;
  return 1;
}



/* ==== DllGetClassForm @ 10005ab0 ==== 
 * signature: uint __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10005ab0-10005afa
 */

uint DllGetClassForm(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  char local_4;
  
                    /* 0x5ab0  2  DllGetClassForm */
  local_10 = param_2;
  local_c = param_3;
  local_8 = param_4;
  local_4 = '\0';
  FUN_10005b00(param_1,FUN_10005a80,(undefined *)0x0,&local_10);
  return -(uint)(local_4 == '\0') & 0x80040005;
}



/* ==== FUN_10005b00 @ 10005b00 ==== 
 * signature: int __cdecl FUN_10005b00(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10005b00-10005b99
 */

int __cdecl FUN_10005b00(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_100059b0(param_1,(int *)&DAT_100152c8), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(code *)param_2)(&DAT_100152c8,1,0x58,FUN_10005de0,FUN_10005e30,param_4);
    }
    if (((iVar2 == 0) && (param_3 != (undefined *)0x0)) &&
       (iVar2 = (*(code *)param_3)(&DAT_100152c8,1,&DAT_100152b8,1,FUN_100057d0,param_4), iVar2 == 0
       )) {
      iVar2 = (*(code *)param_3)(&DAT_100152c8,1,&DAT_100150c8,1,FUN_10005920,param_4);
    }
  }
  return iVar2;
}



/* ==== FUN_10005ba0 @ 10005ba0 ==== 
 * signature: undefined4 __stdcall FUN_10005ba0(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 10005ba0-10005bcb
 */

undefined4
FUN_10005ba0(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  
  iVar1 = FUN_100059b0(param_3,(int *)*param_6);
  if (iVar1 != 0) {
    param_6[1] = param_5;
    return 1;
  }
  return 0;
}



/* ==== DllGetInterface @ 10005bd0 ==== 
 * signature: undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 10005bd0-10005c21
 */

undefined4 DllGetInterface(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_8;
  code *local_4;
  
                    /* 0x5bd0  5  DllGetInterface */
  local_8 = param_3;
  local_4 = (code *)0x0;
  FUN_10005b00(param_2,(undefined *)0x0,FUN_10005ba0,&local_8);
  if (local_4 != (code *)0x0) {
    uVar1 = (*local_4)(param_1,param_4);
    return uVar1;
  }
  return 0x80040004;
}



/* ==== FUN_10005c30 @ 10005c30 ==== 
 * signature: undefined4 __stdcall FUN_10005c30(undefined4 * param_1, undefined4 param_2)
 * body: 10005c30-10005c97
 */

undefined4 FUN_10005c30(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *in_stack_00000018;
  
  puVar1 = (undefined4 *)in_stack_00000018[1];
  *in_stack_00000018 = *in_stack_00000018 + 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    *(undefined4 *)(in_stack_00000018[1] + 0x10) = param_2;
    iVar2 = in_stack_00000018[1];
    *(undefined4 *)(iVar2 + 0x14) = 1;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0xc0;
    *(undefined4 *)(iVar2 + 0x20) = 0x46000000;
    *(undefined4 *)(in_stack_00000018[1] + 0x24) = 1;
    in_stack_00000018[1] = in_stack_00000018[1] + 0x28;
  }
  return 0;
}



/* ==== FUN_10005ca0 @ 10005ca0 ==== 
 * signature: undefined4 __stdcall FUN_10005ca0(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 10005ca0-10005d06
 */

undefined4
FUN_10005ca0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,int *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)param_6[1];
  *param_6 = *param_6 + 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    *(undefined4 *)(param_6[1] + 0x10) = param_2;
    iVar2 = param_6[1];
    *(undefined4 *)(iVar2 + 0x14) = *param_3;
    *(undefined4 *)(iVar2 + 0x18) = param_3[1];
    *(undefined4 *)(iVar2 + 0x1c) = param_3[2];
    *(undefined4 *)(iVar2 + 0x20) = param_3[3];
    *(undefined4 *)(param_6[1] + 0x24) = param_4;
    param_6[1] = param_6[1] + 0x28;
  }
  return 0;
}



/* ==== DllGetClassInfo @ 10005d10 ==== 
 * signature: undefined4 __stdcall DllGetClassInfo(int * param_1)
 * body: 10005d10-10005dd3
 */

undefined4 DllGetClassInfo(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_retaddr;
  undefined4 local_8;
  undefined4 local_4;
  
                    /* 0x5d10  3  DllGetClassInfo */
  local_8 = 0;
  local_4 = 0;
  FUN_10005b00((int *)0x0,FUN_10005c30,FUN_10005ca0,&local_8);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1);
  *unaff_retaddr = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80040002;
  }
  FUN_10005b00((int *)0x0,FUN_10005c30,FUN_10005ca0,&stack0xfffffff0);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  return 0;
}



/* ==== FUN_10005de0 @ 10005de0 ==== 
 * signature: undefined4 __stdcall FUN_10005de0(int param_1)
 * body: 10005de0-10005e21
 */

undefined4 FUN_10005de0(int param_1)

{
  FUN_10005580(*(undefined4 **)(param_1 + 8),(undefined4 *)(param_1 + 0x18));
  FUN_10005640(*(undefined4 **)(param_1 + 8),(undefined4 *)(param_1 + 0x24));
  FUN_100056c0(*(undefined4 **)(param_1 + 8),(undefined4 *)(param_1 + 0x2c));
  *(undefined4 *)(param_1 + 0x3c) = 0;
  return 0;
}



/* ==== FUN_10005e30 @ 10005e30 ==== 
 * signature: undefined __stdcall FUN_10005e30(int param_1)
 * body: 10005e30-10005e68
 */

void FUN_10005e30(int param_1)

{
  FUN_100055f0(*(undefined4 *)(param_1 + 8),(int *)(param_1 + 0x18));
  FUN_10005690(*(undefined4 *)(param_1 + 8),(int *)(param_1 + 0x24));
  FUN_10005710(*(undefined4 *)(param_1 + 8),(int *)(param_1 + 0x2c));
  return;
}



/* ==== FUN_10005e70 @ 10005e70 ==== 
 * signature: int __stdcall FUN_10005e70(int param_1, int param_2)
 * body: 10005e70-10005f3f;10005f57-1000636c
 */

int FUN_10005e70(int param_1,int param_2)

{
  bool bVar1;
  HINSTANCE pHVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *unaff_FS_OFFSET;
  int local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10005f40;
  *unaff_FS_OFFSET = &local_10;
  bVar1 = false;
  local_14 = 0;
  if (*(int *)(param_2 + 8) == 0) {
    pHVar2 = (HINSTANCE)FUN_10006510();
    iVar3 = FUN_10006670(pHVar2);
    if (iVar3 == 0) {
      local_14 = -0x7ffbfffe;
    }
    if (local_14 == 0) {
      puVar4 = operator_new(0xf0);
      local_8 = 0;
      puVar5 = (undefined4 *)0x0;
      if (puVar4 != (undefined4 *)0x0) {
        puVar5 = FUN_10006570(puVar4);
      }
      local_8 = 0xffffffff;
      *(undefined4 **)(*(int *)(param_1 + 4) + 0x34) = puVar5;
      if (*(int *)(*(int *)(param_1 + 4) + 0x34) == 0) {
        local_14 = -0x7ffbfffe;
      }
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x34) = 0;
    }
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x38) = 0;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x40) = 0;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) = 0;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x48) = 0;
    bVar1 = true;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x4c) = 0;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x54) = 0;
  }
  else if (*(int *)(param_2 + 8) == 1) {
    puVar4 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x34);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_10006580(puVar4);
      FUN_1000b830(puVar4);
    }
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x34) = 0;
    puVar4 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x38);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_10006580(puVar4);
      FUN_1000b830(puVar4);
    }
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x38) = 0;
    FUN_1000b830(*(void **)(*(int *)(param_1 + 4) + 0x40));
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x40) = 0;
    FUN_1000b830(*(void **)(*(int *)(param_1 + 4) + 0x44));
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) = 0;
    FUN_1000b830(*(void **)(*(int *)(param_1 + 4) + 0x48));
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x48) = 0;
    FUN_1000b830(*(void **)(*(int *)(param_1 + 4) + 0x4c));
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x4c) = 0;
    FUN_1000b830(*(void **)(*(int *)(param_1 + 4) + 0x54));
    bVar1 = true;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x54) = 0;
  }
  if (bVar1) goto switchD_1000609a_default;
  bVar1 = false;
  if (*(int *)(param_1 + 4) != 0) {
    if (*(int *)(param_2 + 8) == 2) {
      FUN_10001000(*(int *)(param_1 + 4),param_2);
    }
    else {
      if (*(int *)(param_2 + 8) != 3) goto LAB_1000606e;
      thunk_FUN_10006800();
    }
    bVar1 = true;
  }
LAB_1000606e:
  if (((!bVar1) && (iVar3 = *(int *)(param_1 + 4), iVar3 != 0)) && (*(int *)(iVar3 + 0x34) != 0)) {
    switch(*(undefined4 *)(param_2 + 8)) {
    case 4:
      local_14 = FUN_10001070(iVar3,param_2);
      break;
    case 5:
      FUN_10001410(iVar3);
      break;
    case 6:
      FUN_10001480(iVar3);
      break;
    case 7:
      FUN_10004750(iVar3,param_2);
      break;
    case 8:
      FUN_10001510(iVar3);
      break;
    case 9:
      FUN_10001570(iVar3,param_2);
      break;
    case 10:
      FUN_100015f0(iVar3,param_2);
      break;
    case 0xb:
      FUN_10001670(iVar3,param_2);
      break;
    case 0xc:
      FUN_10001700(iVar3);
      break;
    case 0xd:
      FUN_100017f0(iVar3,param_2);
      break;
    case 0xe:
      FUN_10001880(iVar3);
      break;
    case 0xf:
      FUN_10001970(iVar3,param_2);
      break;
    case 0x10:
      FUN_10001a30(iVar3);
      break;
    case 0x11:
      FUN_10001b60(iVar3,param_2);
      break;
    case 0x12:
      FUN_10001c90(iVar3);
      break;
    case 0x13:
      FUN_10001dc0(iVar3,param_2);
      break;
    case 0x14:
      FUN_10001ee0(iVar3,param_2);
      break;
    case 0x15:
      FUN_10002000(iVar3,param_2);
      break;
    case 0x16:
      FUN_10002090(iVar3);
      break;
    case 0x17:
      FUN_100021d0(iVar3,param_2);
      break;
    case 0x18:
      FUN_100022b0(iVar3,param_2);
      break;
    case 0x19:
      FUN_10002380(iVar3,param_2);
      break;
    case 0x1a:
      FUN_100024f0(iVar3,param_2);
      break;
    case 0x1b:
      FUN_10002670(iVar3,param_2);
      break;
    case 0x1c:
      FUN_10002860(iVar3,param_2);
      break;
    case 0x1d:
      FUN_100028f0(iVar3);
      break;
    case 0x1e:
      FUN_10002a50(iVar3,param_2);
      break;
    case 0x1f:
      FUN_10002b10(iVar3,param_2);
      break;
    case 0x20:
      FUN_10002be0(iVar3);
      break;
    case 0x21:
      FUN_10002d60(iVar3,param_2);
      break;
    case 0x22:
      FUN_10002e10(iVar3);
      break;
    case 0x23:
      FUN_10002f40(iVar3,param_2);
      break;
    case 0x24:
      FUN_10003000(iVar3);
      break;
    case 0x25:
      FUN_10003160(iVar3,param_2);
      break;
    case 0x26:
      FUN_100031f0(iVar3);
      break;
    case 0x27:
      FUN_10003210(iVar3,param_2);
      break;
    case 0x28:
      FUN_10003270(iVar3,param_2);
      break;
    case 0x29:
      FUN_100033a0(iVar3,param_2);
      break;
    case 0x2a:
      FUN_10003470(iVar3);
      break;
    case 0x2b:
      FUN_100035e0(iVar3);
      break;
    case 0x2c:
      FUN_10003600(iVar3);
      break;
    case 0x2d:
      FUN_10003620(iVar3,param_2);
      break;
    case 0x2e:
      FUN_100036b0(iVar3);
      break;
    case 0x2f:
      FUN_10003810(iVar3,param_2);
      break;
    case 0x30:
      FUN_100038a0(iVar3);
      break;
    case 0x31:
      FUN_10003a00(iVar3);
      break;
    case 0x32:
      FUN_10003b70(iVar3,param_2);
      break;
    case 0x33:
      FUN_10003c10(iVar3);
      break;
    case 0x34:
      FUN_10003d40(iVar3,param_2);
      break;
    case 0x35:
      FUN_10003de0(iVar3);
      break;
    case 0x36:
      FUN_10003f10(iVar3,param_2);
      break;
    case 0x37:
      FUN_10003fb0(iVar3);
      break;
    case 0x38:
      FUN_100040e0(iVar3,param_2);
      break;
    case 0x39:
      FUN_10004180(iVar3);
      break;
    case 0x3a:
      FUN_100042b0(iVar3,param_2);
      break;
    case 0x3b:
      FUN_10004350(iVar3);
      break;
    case 0x3c:
      FUN_10004480(iVar3,param_2);
      break;
    case 0x3d:
      FUN_10004520(iVar3);
      break;
    case 0x3e:
      FUN_10004650(iVar3);
      break;
    case 0x3f:
      FUN_100046d0(iVar3);
      break;
    case 0x40:
      FUN_100047b0(iVar3,param_2);
    }
  }
switchD_1000609a_default:
  *unaff_FS_OFFSET = local_10;
  return local_14;
}



/* ==== FUN_10005f40 @ 10005f40 ==== 
 * signature: undefined __cdecl FUN_10005f40(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10005f40-10005f49
 */

void __cdecl
FUN_10005f40(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10005f4a @ 10005f4a ==== 
 * signature: undefined __stdcall FUN_10005f4a(void)
 * body: 10005f4a-10005f56
 */

void FUN_10005f4a(void)

{
  int unaff_EBP;
  
  FUN_1000b830(*(void **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_1000636d @ 1000636d ==== 
 * signature: undefined __fastcall FUN_1000636d(int param_1, undefined4 param_2)
 * body: 1000636d-1000636f
 */

/* WARNING: Instruction at (ram,0x1000641d) overlaps instruction at (ram,0x1000641b)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void __fastcall FUN_1000636d(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  code *pcVar5;
  byte bVar6;
  byte bVar9;
  ushort uVar7;
  byte bVar10;
  ushort *puVar8;
  byte bVar14;
  uint *puVar11;
  int *piVar12;
  byte *pbVar13;
  undefined4 uVar15;
  byte *pbVar16;
  byte bVar17;
  byte bVar19;
  byte *unaff_EBX;
  byte *pbVar18;
  short sVar20;
  int unaff_EBP;
  char *unaff_ESI;
  byte *pbVar21;
  char *pcVar22;
  undefined2 in_SS;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  int iStack_68;
  uint *puStack_64;
  byte *pbStack_60;
  int iStack_48;
  uint *puStack_44;
  byte *pbStack_40;
  int iStack_28;
  char *pcStack_24;
  int iStack_8;
  char *pcStack_4;
  
  pcStack_24 = pcRamb3100060;
  pcStack_4 = pcRamb3100060;
  iStack_8 = param_1;
  bVar19 = (byte)param_2;
  *pcRamb3100060 = *pcRamb3100060 + bVar19;
  pbVar21 = &bRamcb100060;
  iStack_28 = param_1;
  pbStack_40 = &bRamcb100060;
  *pcStack_24 = *pcStack_24 + bVar19;
  puVar11 = (uint *)CONCAT31((int3)((uint)pcStack_24 >> 8),unaff_EBX[(uint)pcStack_24 & 0xff]);
  puStack_44 = puVar11;
  iStack_48 = param_1;
  pbStack_60 = &bRamcb100060;
  *(byte *)puVar11 = (byte)*puVar11 + bVar19;
  if (param_1 == 0) {
    bVar23 = CARRY1((byte)*puVar11,bVar19);
    *(byte *)puVar11 = (byte)*puVar11 + bVar19;
    bVar10 = *unaff_EBX + (byte)unaff_EBX;
    bVar24 = CARRY1(*unaff_EBX,(byte)unaff_EBX) || CARRY1(bVar10,bVar23);
    *unaff_EBX = bVar10 + bVar23;
    bVar6 = (byte)((uint)pcStack_24 >> 8);
    bVar23 = CARRY1(bRamcb100060,bVar6) || CARRY1(bRamcb100060 + bVar6,bVar24);
    bRamcb100060 = bRamcb100060 + bVar6 + bVar24;
    bVar9 = (byte)((uint)param_2 >> 8);
    bVar10 = *unaff_EBX + bVar9;
    bVar24 = CARRY1(*unaff_EBX,bVar9) || CARRY1(bVar10,bVar23);
    *unaff_EBX = bVar10 + bVar23;
    bVar9 = (byte)((uint)unaff_EBX >> 8);
    bVar23 = CARRY1(bRamcb100060,bVar9);
    bVar10 = bRamcb100060 + bVar9;
    bRamcb100060 = bVar10 + bVar24;
    unaff_EBX[0x62] = unaff_EBX[0x62] + (bVar23 || CARRY1(bVar10,bVar24));
    uVar3 = *puVar11;
    *(byte *)puVar11 = (byte)*puVar11 + bVar19;
    puStack_64 = (uint *)&bRamcb100060;
    unaff_EBX[0x62] = unaff_EBX[0x62] + bVar6 + CARRY1((byte)uVar3,bVar19);
    uVar3 = *puVar11;
    *(byte *)puVar11 = (byte)*puVar11 + bVar19;
    out(*(undefined4 *)unaff_ESI,(short)param_2);
    unaff_EBX[0x62] = unaff_EBX[0x62] + bVar9 + CARRY1((byte)uVar3,bVar19);
    bVar23 = CARRY1((byte)*puVar11,bVar19);
    *(byte *)puVar11 = (byte)*puVar11 + bVar19;
    LOCK();
    *(uint ***)param_2 = &puStack_64;
    UNLOCK();
    pbVar13 = unaff_EBX + -0x60efff9e;
    bVar24 = CARRY1(*pbVar13,bVar19) || CARRY1(*pbVar13 + bVar19,bVar23);
    *pbVar13 = *pbVar13 + bVar19 + bVar23;
    piVar12 = (int *)0x0;
code_r0x1000641b:
    pbVar13 = unaff_EBX + -0x48efff9e;
    bVar10 = (byte)((uint)piVar12 >> 8);
    bVar19 = *pbVar13 + bVar10;
    bVar25 = CARRY1(*pbVar13,bVar10) || CARRY1(bVar19,bVar24);
    *pbVar13 = bVar19 + bVar24;
    bVar19 = (byte)unaff_EBX + (byte)puVar11;
    bVar23 = CARRY1((byte)unaff_EBX,(byte)puVar11) || CARRY1(bVar19,bVar25);
    unaff_EBX = (byte *)CONCAT31((int3)((uint)unaff_EBX >> 8),bVar19 + bVar25);
  }
  else {
    *(byte *)puVar11 = (byte)*puVar11 + bVar19;
    out((short)param_2,puVar11);
    puStack_64 = puVar11;
    iStack_68 = param_1;
    *(byte *)puVar11 = (byte)*puVar11 + bVar19;
    *(byte *)puVar11 = (byte)*puVar11 + bVar19;
    bVar23 = CARRY1(bRamcb100060,(byte)param_1);
    bRamcb100060 = bRamcb100060 + (byte)param_1;
    uVar3 = (uint)bVar23;
    puVar4 = &stack0xffffff84 + *puVar11;
    *unaff_ESI = *unaff_ESI + bVar19 +
                 (CARRY4((uint)&stack0xffffff84,*puVar11) || CARRY4((uint)puVar4,uVar3));
    pcVar22 = *(char **)(puVar4 + uVar3);
    uVar15 = *(undefined4 *)(puVar4 + uVar3 + 0x14);
    puVar11 = *(uint **)(puVar4 + uVar3 + 0x18);
    **(char **)(puVar4 + uVar3 + 0x1c) = **(char **)(puVar4 + uVar3 + 0x1c) + (char)uVar15;
    iVar1 = -*puVar11;
    *pcVar22 = *pcVar22 + (char)((uint)uVar15 >> 8) +
               (puVar4 + uVar3 + 0x20 < (undefined1 *)*puVar11);
    **(char **)(puVar4 + iVar1 + uVar3 + 0x3c) =
         **(char **)(puVar4 + iVar1 + uVar3 + 0x3c) +
         (char)*(undefined4 *)(puVar4 + iVar1 + uVar3 + 0x34);
    **(char **)(puVar4 + iVar1 + uVar3 + 0x5c) =
         **(char **)(puVar4 + iVar1 + uVar3 + 0x5c) +
         (char)*(undefined4 *)(puVar4 + iVar1 + uVar3 + 0x54);
    **(char **)(puVar4 + iVar1 + uVar3 + 0x7c) =
         **(char **)(puVar4 + iVar1 + uVar3 + 0x7c) +
         (char)*(undefined4 *)(puVar4 + iVar1 + uVar3 + 0x74);
    **(char **)(puVar4 + iVar1 + uVar3 + 0xa0) =
         **(char **)(puVar4 + iVar1 + uVar3 + 0xa0) +
         (char)*(undefined4 *)(puVar4 + iVar1 + uVar3 + 0x98);
    sVar20 = (short)(puVar4 + iVar1 + uVar3 + 0xa4);
    puVar2 = (undefined4 *)segment(in_SS,sVar20);
    pbVar21 = (byte *)*puVar2;
    segment(in_SS,sVar20 + 4);
    piVar12 = (int *)segment(in_SS,sVar20 + 8);
    unaff_EBP = *piVar12;
    segment(in_SS,sVar20 + 0xc);
    puVar2 = (undefined4 *)segment(in_SS,sVar20 + 0x10);
    unaff_EBX = (byte *)*puVar2;
    puVar2 = (undefined4 *)segment(in_SS,sVar20 + 0x14);
    param_2 = *puVar2;
    puVar2 = (undefined4 *)segment(in_SS,sVar20 + 0x18);
    piVar12 = (int *)*puVar2;
    puVar2 = (undefined4 *)segment(in_SS,sVar20 + 0x1c);
    puVar11 = (uint *)*puVar2;
    uVar3 = *puVar11;
    bVar19 = (byte)param_2;
    *(byte *)puVar11 = (byte)*puVar11 + bVar19;
    if (CARRY1((byte)uVar3,bVar19)) {
      bVar24 = CARRY1((byte)*puVar11,bVar19);
      uVar3 = *puVar11;
      *(byte *)puVar11 = (byte)*puVar11 + bVar19;
      if ((byte)*puVar11 == 0 || SCARRY1((byte)uVar3,bVar19) != (char)(byte)*puVar11 < '\0') {
        uVar3 = *puVar11;
        *(byte *)puVar11 = (byte)*puVar11 + bVar19;
        iVar1 = *piVar12;
        pbVar21[-0x5cefff9f] = pbVar21[-0x5cefff9f] + bVar19 + CARRY1((byte)uVar3,bVar19);
        **(char **)(iVar1 + 0x1c) = **(char **)(iVar1 + 0x1c) + (char)*(undefined4 *)(iVar1 + 0x14);
        **(char **)(iVar1 + 0x3c) = **(char **)(iVar1 + 0x3c) + (char)*(undefined4 *)(iVar1 + 0x34);
        piVar12 = *(int **)(iVar1 + 0x58);
        **(char **)(iVar1 + 0x5c) = **(char **)(iVar1 + 0x5c) + (char)*(undefined4 *)(iVar1 + 0x54);
        *piVar12 = *piVar12 << ((byte)piVar12 & 0x1f);
        pbVar21 = *(byte **)(iVar1 + 0x60);
        unaff_EBP = *(int *)(iVar1 + 0x68);
        pbVar18 = *(byte **)(iVar1 + 0x70);
        pbVar16 = *(byte **)(iVar1 + 0x74);
        pbVar13 = *(byte **)(iVar1 + 0x78);
        puVar8 = *(ushort **)(iVar1 + 0x7c);
        bVar23 = CARRY1((byte)*puVar8,(byte)pbVar16);
        *(byte *)puVar8 = (byte)*puVar8 + (byte)pbVar16;
        goto code_r0x1000643f;
      }
      goto code_r0x1000641b;
    }
    pbVar13 = pbVar21 + -0x54efff9e;
    bVar19 = *pbVar13;
    bVar9 = (byte)unaff_EBX;
    *pbVar13 = *pbVar13 + bVar9;
    pbVar13 = pbVar21 + -0x3cefff9e;
    bVar6 = (byte)((uint)param_2 >> 8);
    bVar10 = *pbVar13 + bVar6;
    bVar23 = CARRY1(*pbVar13,bVar6) || CARRY1(bVar10,CARRY1(bVar19,bVar9));
    *pbVar13 = bVar10 + CARRY1(bVar19,bVar9);
  }
  bVar6 = (byte)piVar12;
  bVar10 = (byte)((uint)unaff_EBX >> 8);
  bVar19 = bVar10 + bVar6;
  bVar24 = CARRY1(bVar10,bVar6) || CARRY1(bVar19,bVar23);
  bVar17 = (byte)unaff_EBX;
  bVar19 = bVar19 + bVar23;
  bVar10 = (byte)puVar11 + bVar17;
  bVar23 = CARRY1((byte)puVar11,bVar17) || CARRY1(bVar10,bVar24);
  bVar9 = (byte)((uint)puVar11 >> 8);
  bVar25 = CARRY1(bVar6,bVar9) || CARRY1(bVar6 + bVar9,bVar23);
  pbVar13 = (byte *)CONCAT31((int3)((uint)piVar12 >> 8),bVar6 + bVar9 + bVar23);
  bVar14 = (byte)((uint)piVar12 >> 8);
  bVar6 = (byte)param_2 + bVar14;
  bVar23 = CARRY1((byte)param_2,bVar14) || CARRY1(bVar6,bVar25);
  pbVar16 = (byte *)CONCAT31((int3)((uint)param_2 >> 8),bVar6 + bVar25);
  bVar14 = (byte)((uint)param_2 >> 8);
  bVar6 = bVar17 + bVar14;
  bVar25 = CARRY1(bVar17,bVar14) || CARRY1(bVar6,bVar23);
  pbVar18 = (byte *)CONCAT31((int3)(CONCAT22((short)((uint)unaff_EBX >> 0x10),
                                             CONCAT11(bVar19,bVar17)) >> 8),bVar6 + bVar23);
  bVar23 = CARRY1(bVar9,bVar19) || CARRY1(bVar9 + bVar19,bVar25);
  puVar8 = (ushort *)
           CONCAT22((short)((uint)puVar11 >> 0x10),CONCAT11(bVar9 + bVar19 + bVar25,bVar10 + bVar24)
                   );
code_r0x1000643f:
  bVar6 = (byte)puVar8;
  bVar24 = CARRY1(bRam0e100063,bVar6) || CARRY1(bRam0e100063 + bVar6,bVar23);
  bRam0e100063 = bRam0e100063 + bVar6 + bVar23;
  uVar7 = (ushort)puVar8;
  sVar20 = (uVar7 & 3) - (*puVar8 & 3);
  *puVar8 = *puVar8 + (ushort)(0 < sVar20) * sVar20;
  bVar9 = (byte)pbVar16;
  bVar23 = CARRY1(*pbVar21,bVar9) || CARRY1(*pbVar21 + bVar9,bVar24);
  *pbVar21 = *pbVar21 + bVar9 + bVar24;
  sVar20 = (uVar7 & 3) - (*puVar8 & 3);
  *puVar8 = *puVar8 + (ushort)(0 < sVar20) * sVar20;
  bVar10 = (byte)((uint)puVar8 >> 8);
  bVar19 = (byte)*puVar8 + bVar10;
  bVar24 = CARRY1((byte)*puVar8,bVar10) || CARRY1(bVar19,bVar23);
  *(byte *)puVar8 = bVar19 + bVar23;
  sVar20 = (uVar7 & 3) - (*puVar8 & 3);
  *puVar8 = *puVar8 + (ushort)(0 < sVar20) * sVar20;
  bVar10 = (byte)((uint)pbVar13 >> 8);
  bVar19 = *pbVar13 + bVar10;
  bVar23 = CARRY1(*pbVar13,bVar10) || CARRY1(bVar19,bVar24);
  *pbVar13 = bVar19 + bVar24;
  sVar20 = (uVar7 & 3) - (*puVar8 & 3);
  *puVar8 = *puVar8 + (ushort)(0 < sVar20) * sVar20;
  bVar10 = (byte)((uint)pbVar16 >> 8);
  bVar19 = *pbVar16 + bVar10;
  bVar24 = CARRY1(*pbVar16,bVar10) || CARRY1(bVar19,bVar23);
  *pbVar16 = bVar19 + bVar23;
  sVar20 = (uVar7 & 3) - (*puVar8 & 3);
  *puVar8 = *puVar8 + (ushort)(0 < sVar20) * sVar20;
  bVar10 = (byte)((uint)pbVar18 >> 8);
  bVar19 = *pbVar18 + bVar10;
  bVar23 = CARRY1(*pbVar18,bVar10) || CARRY1(bVar19,bVar24);
  *pbVar18 = bVar19 + bVar24;
  sVar20 = (uVar7 & 3) - (*puVar8 & 3);
  *puVar8 = *puVar8 + (ushort)(0 < sVar20) * sVar20;
  bVar10 = *pbVar18;
  bVar19 = *pbVar18;
  *pbVar18 = bVar19 + bVar6 + bVar23;
  *(char *)(unaff_EBP + 99) =
       *(char *)(unaff_EBP + 99) + (char)pbVar13 +
       (CARRY1(bVar10,bVar6) || CARRY1(bVar19 + bVar6,bVar23));
  *(byte *)puVar8 = (byte)*puVar8 + bVar9;
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}



/* ==== FUN_10006470 @ 10006470 ==== 
 * signature: undefined4 * __thiscall FUN_10006470(void * this, undefined4 * param_1)
 * body: 10006470-10006488
 */

undefined4 * __thiscall FUN_10006470(void *this,undefined4 *param_1)

{
  *(undefined ***)this = &PTR_FUN_100152e8;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
  }
  return this;
}



/* ==== FUN_10006490 @ 10006490 ==== 
 * signature: undefined __fastcall FUN_10006490(undefined4 * param_1)
 * body: 10006490-10006496
 */

void __fastcall FUN_10006490(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100152e8;
  return;
}



/* ==== FUN_100064a0 @ 100064a0 ==== 
 * signature: undefined __stdcall FUN_100064a0(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 100064a0-100064e2
 */

void FUN_100064a0(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 local_4 [4];
  
  iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3,&DAT_100152c8,&DAT_100152b8,local_4);
  if (iVar1 == 0) {
    (**(code **)(*param_2 + 0x18))
              (param_2,9,s_xtra_QTVRXtra____v__1_0_1__Copyr_10017a90,0,s_msgTable_100193d8);
  }
  return;
}



/* ==== FUN_100064f0 @ 100064f0 ==== 
 * signature: undefined4 __stdcall FUN_100064f0(undefined4 param_1)
 * body: 100064f0-10006500
 */

undefined4 FUN_100064f0(undefined4 param_1)

{
  DAT_1001b770 = param_1;
  return 1;
}



/* ==== FUN_10006510 @ 10006510 ==== 
 * signature: undefined4 __stdcall FUN_10006510(void)
 * body: 10006510-10006515
 */

undefined4 FUN_10006510(void)

{
  return DAT_1001b770;
}



/* ==== FUN_10006520 @ 10006520 ==== 
 * signature: undefined4 __stdcall FUN_10006520(void)
 * body: 10006520-10006527
 */

undefined4 FUN_10006520(void)

{
  return 1;
}



/* ==== FUN_10006530 @ 10006530 ==== 
 * signature: undefined4 __stdcall FUN_10006530(undefined4 param_1, int param_2)
 * body: 10006530-1000656c
 */

undefined4 FUN_10006530(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    FUN_10006520();
    return 1;
  }
  if (param_2 != 1) {
    return 1;
  }
  uVar1 = FUN_100064f0(param_1);
  return uVar1;
}



/* ==== FUN_10006570 @ 10006570 ==== 
 * signature: undefined4 * __fastcall FUN_10006570(undefined4 * param_1)
 * body: 10006570-1000657b
 */

undefined4 * __fastcall FUN_10006570(undefined4 *param_1)

{
  FUN_100065a0(param_1);
  return param_1;
}



/* ==== FUN_10006580 @ 10006580 ==== 
 * signature: undefined __fastcall FUN_10006580(undefined4 * param_1)
 * body: 10006580-1000659a
 */

void __fastcall FUN_10006580(undefined4 *param_1)

{
  if (((param_1[2] == 0) && (param_1[1] == 0)) && (param_1[0x35] == 0)) {
    return;
  }
  FUN_10007b70(param_1);
  return;
}



/* ==== FUN_100065a0 @ 100065a0 ==== 
 * signature: undefined __fastcall FUN_100065a0(undefined4 * param_1)
 * body: 100065a0-10006666
 */

void __fastcall FUN_100065a0(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  FUN_10006980(param_1 + 4);
  FUN_100069b0((undefined2 *)(param_1 + 8));
  FUN_10006a00((undefined2 *)(param_1 + 0x1b));
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x26] = 0xffffffff;
  SetRectEmpty((LPRECT)(param_1 + 0x37));
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x3b] = 0;
  return;
}



/* ==== FUN_10006670 @ 10006670 ==== 
 * signature: undefined4 __cdecl FUN_10006670(HINSTANCE param_1)
 * body: 10006670-100067f1
 */

undefined4 __cdecl FUN_10006670(HINSTANCE param_1)

{
  bool bVar1;
  ATOM AVar2;
  int iVar3;
  WNDCLASSA local_28;
  
  if (DAT_100193f4 != 0) {
    return 1;
  }
  DAT_10019404 = param_1;
  iVar3 = FUN_1000b1f0((int *)0x0);
  if (iVar3 != 0) {
    return 0;
  }
  iVar3 = FUN_1000ad39();
  if (iVar3 != 0) {
    return 0;
  }
  bVar1 = false;
  iVar3 = FUN_1000abea();
  if (iVar3 != 0) {
    iVar3 = FUN_1000aaee();
    if (iVar3 == 0) {
      iVar3 = FUN_1000aaee();
      if (iVar3 == 0) goto LAB_10006733;
    }
  }
  bVar1 = true;
LAB_10006733:
  if (!bVar1) {
    return 0;
  }
  DAT_100193f8 = RegisterWindowMessageA(s_QuickTime_Idle_Event_10019408);
  if (DAT_100193f8 == 0) {
    return 0;
  }
  local_28.cbClsExtra = 0;
  local_28.hInstance = DAT_10019404;
  local_28.hIcon = (HICON)0x0;
  local_28.hCursor = (HCURSOR)0x0;
  local_28.hbrBackground = (HBRUSH)0x0;
  local_28.lpszMenuName = (LPCSTR)0x0;
  local_28.lpszClassName = PTR_s_cqtvrobject_100193fc;
  local_28.style = 3;
  local_28.lpfnWndProc = FUN_10009b00;
  local_28.cbWndExtra = 4;
  AVar2 = RegisterClassA(&local_28);
  if (AVar2 == 0) {
    return 0;
  }
  DAT_10019400 = 1;
  if (DAT_1001e000 == (HHOOK)0x0) {
    DAT_1001e000 = SetWindowsHookExA(3,FUN_10009b80,DAT_10019404,0);
  }
  DAT_100193f4 = 1;
  return 1;
}



/* ==== FUN_10006800 @ 10006800 ==== 
 * signature: undefined4 __stdcall FUN_10006800(void)
 * body: 10006800-100068a2
 */

undefined4 FUN_10006800(void)

{
  DWORD DVar1;
  CHAR local_108 [264];
  
  if (DAT_100193f4 == 0) {
    return 1;
  }
  DVar1 = GetModuleFileNameA(DAT_10019404,local_108,0x104);
  if (DVar1 != 0) {
    FUN_1000ac68();
  }
  FUN_1000ad46();
  FUN_1000b550();
  if (DAT_1001e000 != (HHOOK)0x0) {
    UnhookWindowsHookEx(DAT_1001e000);
    DAT_1001e000 = (HHOOK)0x0;
  }
  if (DAT_10019400 != 0) {
    UnregisterClassA(PTR_s_cqtvrobject_100193fc,DAT_10019404);
    DAT_10019400 = 0;
  }
  DAT_100193f4 = 0;
  return 1;
}



/* ==== FUN_100068b0 @ 100068b0 ==== 
 * signature: undefined2 __stdcall FUN_100068b0(void)
 * body: 100068b0-1000694d
 */

undefined2 FUN_100068b0(void)

{
  HGLOBAL hMem;
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  
  hMem = GlobalAlloc(2,4);
  if (hMem == (HGLOBAL)0x0) {
    return 0;
  }
  FUN_1000ae23();
  iVar1 = FUN_1000ae8b();
  if (iVar1 != 0) {
    return 0;
  }
  piVar2 = GlobalLock(hMem);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  iVar1 = *piVar2;
  if (iVar1 == 0x616e7473) {
    uVar3 = 2;
  }
  else if ((iVar1 == 0x6e705453) || (iVar1 == 0x6e707473)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  GlobalFree(hMem);
  return uVar3;
}



/* ==== FUN_10006950 @ 10006950 ==== 
 * signature: undefined4 __stdcall FUN_10006950(void)
 * body: 10006950-10006961
 */

undefined4 FUN_10006950(void)

{
  if (DAT_100193f4 == 0) {
    return 0;
  }
  return DAT_100193f8;
}



/* ==== FUN_10006970 @ 10006970 ==== 
 * signature: undefined * __stdcall FUN_10006970(void)
 * body: 10006970-10006975
 */

undefined * FUN_10006970(void)

{
  return PTR_s_cqtvrobject_100193fc;
}



/* ==== FUN_10006980 @ 10006980 ==== 
 * signature: undefined4 __cdecl FUN_10006980(undefined4 * param_1)
 * body: 10006980-100069aa
 */

undefined4 __cdecl FUN_10006980(undefined4 *param_1)

{
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  return 1;
}



/* ==== FUN_100069b0 @ 100069b0 ==== 
 * signature: undefined4 __cdecl FUN_100069b0(undefined2 * param_1)
 * body: 100069b0-100069f7
 */

undefined4 __cdecl FUN_100069b0(undefined2 *param_1)

{
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0x22) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  return 1;
}



/* ==== FUN_10006a00 @ 10006a00 ==== 
 * signature: undefined4 __cdecl FUN_10006a00(undefined2 * param_1)
 * body: 10006a00-10006a21
 */

undefined4 __cdecl FUN_10006a00(undefined2 *param_1)

{
  *param_1 = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  SetRectEmpty((LPRECT)(param_1 + 8));
  return 1;
}



/* ==== FUN_10006a30 @ 10006a30 ==== 
 * signature: undefined4 __cdecl FUN_10006a30(undefined2 * param_1, undefined2 * param_2)
 * body: 10006a30-10006a9f
 */

undefined4 __cdecl FUN_10006a30(undefined2 *param_1,undefined2 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 6);
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x22) = *(undefined4 *)(param_2 + 0x22);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  _strncpy((char *)(param_1 + 0xb),(char *)(param_2 + 0xb),0x27);
  *(undefined1 *)((int)param_1 + 0x3d) = 0;
  return 1;
}



/* ==== FUN_10006aa0 @ 10006aa0 ==== 
 * signature: undefined4 __fastcall FUN_10006aa0(undefined4 * param_1)
 * body: 10006aa0-10006ad1
 */

undefined4 __fastcall FUN_10006aa0(undefined4 *param_1)

{
  BOOL BVar1;
  
  if ((((param_1[1] != 0) && (param_1[3] != 0)) && (param_1[2] != 0)) &&
     ((HWND)param_1[0x35] != (HWND)0x0)) {
    BVar1 = IsWindow((HWND)param_1[0x35]);
    if (BVar1 != 0) {
      return *param_1;
    }
  }
  return 0;
}



/* ==== FUN_10006ae0 @ 10006ae0 ==== 
 * signature: undefined4 __fastcall FUN_10006ae0(int param_1)
 * body: 10006ae0-10006b15
 */

undefined4 __fastcall FUN_10006ae0(int param_1)

{
  BOOL BVar1;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      return *(undefined4 *)(param_1 + 0xcc);
    }
  }
  return 0;
}



/* ==== FUN_10006b20 @ 10006b20 ==== 
 * signature: undefined __thiscall FUN_10006b20(void * this, undefined4 * param_1)
 * body: 10006b20-10006b8a
 */

void __thiscall FUN_10006b20(void *this,undefined4 *param_1)

{
  BOOL BVar1;
  int iVar2;
  undefined4 local_4;
  
  local_4 = 0;
  if ((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
      (*(int *)((int)this + 8) != 0)) && (*(HWND *)((int)this + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)((int)this + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970((int)this);
      if (iVar2 == 1) {
        local_4 = *(undefined4 *)((int)this + 0x10);
      }
      *param_1 = local_4;
      return;
    }
  }
  *param_1 = 0;
  return;
}



/* ==== FUN_10006b90 @ 10006b90 ==== 
 * signature: undefined __thiscall FUN_10006b90(void * this, undefined4 * param_1)
 * body: 10006b90-10006c10
 */

void __thiscall FUN_10006b90(void *this,undefined4 *param_1)

{
  BOOL BVar1;
  int iVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = 0;
  local_8 = 0;
  if ((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
      (*(int *)((int)this + 8) != 0)) && (*(HWND *)((int)this + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)((int)this + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970((int)this);
      if (iVar2 == 1) {
        local_8 = *(undefined4 *)((int)this + 0x18);
        local_4 = *(undefined4 *)((int)this + 0x1c);
      }
      *param_1 = local_8;
      param_1[1] = local_4;
      return;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}



/* ==== FUN_10006c20 @ 10006c20 ==== 
 * signature: undefined __thiscall FUN_10006c20(void * this, undefined4 * param_1)
 * body: 10006c20-10006c8a
 */

void __thiscall FUN_10006c20(void *this,undefined4 *param_1)

{
  BOOL BVar1;
  int iVar2;
  undefined4 local_4;
  
  local_4 = 0;
  if ((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
      (*(int *)((int)this + 8) != 0)) && (*(HWND *)((int)this + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)((int)this + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970((int)this);
      if (iVar2 == 1) {
        local_4 = *(undefined4 *)((int)this + 0x14);
      }
      *param_1 = local_4;
      return;
    }
  }
  *param_1 = 0;
  return;
}



/* ==== FUN_10006c90 @ 10006c90 ==== 
 * signature: int __fastcall FUN_10006c90(int param_1)
 * body: 10006c90-10006d01
 */

int __fastcall FUN_10006c90(int param_1)

{
  BOOL BVar1;
  int iVar2;
  undefined2 local_2;
  
  local_2 = -1;
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(param_1);
      if (iVar2 == 2) {
        iVar2 = FUN_1000b59c();
        if (iVar2 == 0) {
          local_2 = 0;
        }
      }
      return (int)local_2;
    }
  }
  return 0;
}



/* ==== FUN_10006d10 @ 10006d10 ==== 
 * signature: undefined4 __fastcall FUN_10006d10(int param_1)
 * body: 10006d10-10006d76
 */

undefined4 __fastcall FUN_10006d10(int param_1)

{
  BOOL BVar1;
  int iVar2;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(param_1);
      if (iVar2 == 1) {
        FUN_1000b59c();
      }
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_10006d80 @ 10006d80 ==== 
 * signature: undefined4 __fastcall FUN_10006d80(int param_1)
 * body: 10006d80-10006db5
 */

undefined4 __fastcall FUN_10006d80(int param_1)

{
  BOOL BVar1;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      return *(undefined4 *)(param_1 + 0xd0);
    }
  }
  return 0;
}



/* ==== FUN_10006dc0 @ 10006dc0 ==== 
 * signature: undefined4 __fastcall FUN_10006dc0(int param_1)
 * body: 10006dc0-10006e0d
 */

undefined4 __fastcall FUN_10006dc0(int param_1)

{
  BOOL BVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(param_1);
      if (iVar2 == 1) {
        iVar2 = FUN_10009340(param_1);
        if (iVar2 != 0) {
          uVar3 = *(undefined4 *)(param_1 + 0x68);
        }
      }
      return uVar3;
    }
  }
  return 0;
}



/* ==== FUN_10006e10 @ 10006e10 ==== 
 * signature: undefined4 __fastcall FUN_10006e10(int param_1)
 * body: 10006e10-10006e5d
 */

undefined4 __fastcall FUN_10006e10(int param_1)

{
  BOOL BVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(param_1);
      if (iVar2 == 1) {
        iVar2 = FUN_10009340(param_1);
        if (iVar2 != 0) {
          uVar3 = *(undefined4 *)(param_1 + 0x60);
        }
      }
      return uVar3;
    }
  }
  return 0;
}



/* ==== FUN_10006e60 @ 10006e60 ==== 
 * signature: undefined2 __fastcall FUN_10006e60(int param_1)
 * body: 10006e60-10006ea3
 */

undefined2 __fastcall FUN_10006e60(int param_1)

{
  BOOL BVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0;
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(param_1);
      if (iVar2 == 1) {
        uVar3 = *(undefined2 *)(param_1 + 0x20);
      }
      return uVar3;
    }
  }
  return 0;
}



/* ==== FUN_10006eb0 @ 10006eb0 ==== 
 * signature: undefined4 __fastcall FUN_10006eb0(int param_1)
 * body: 10006eb0-10006f19
 */

undefined4 __fastcall FUN_10006eb0(int param_1)

{
  BOOL BVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(param_1);
      if (iVar2 == 1) {
        iVar2 = FUN_1000b59c();
        if (iVar2 != 0) {
          return 0;
        }
        uVar3 = 1;
      }
      return uVar3;
    }
  }
  return 0;
}



/* ==== FUN_10006f20 @ 10006f20 ==== 
 * signature: undefined4 __thiscall FUN_10006f20(void * this, char * param_1)
 * body: 10006f20-10006f94
 */

undefined4 __thiscall FUN_10006f20(void *this,char *param_1)

{
  BOOL BVar1;
  int iVar2;
  
  if ((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
      (*(int *)((int)this + 8) != 0)) && (*(HWND *)((int)this + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)((int)this + 0xd4));
    if (BVar1 != 0) {
      if (param_1 == (char *)0x0) {
        return 0;
      }
      iVar2 = FUN_10007970((int)this);
      if (iVar2 == 1) {
        iVar2 = FUN_10009340((int)this);
        if (iVar2 != 0) {
          _strncpy(param_1,(char *)((int)this + 0x36),0x27);
          param_1[0x27] = '\0';
        }
      }
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_10006fa0 @ 10006fa0 ==== 
 * signature: bool __thiscall FUN_10006fa0(void * this, int * param_1)
 * body: 10006fa0-10006fdb
 */

bool __thiscall FUN_10006fa0(void *this,int *param_1)

{
  int iVar1;
  bool bVar2;
  
  *param_1 = 0;
  FUN_1000b59c();
  iVar1 = *param_1;
  bVar2 = *(int *)((int)this + 0x98) != iVar1;
  if (bVar2) {
    *(int *)((int)this + 0x98) = iVar1;
  }
  return bVar2;
}



/* ==== FUN_10006fe0 @ 10006fe0 ==== 
 * signature: undefined4 __fastcall FUN_10006fe0(int param_1)
 * body: 10006fe0-10007014
 */

undefined4 __fastcall FUN_10006fe0(int param_1)

{
  BOOL BVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0xd4);
    }
  }
  return uVar2;
}



/* ==== FUN_10007020 @ 10007020 ==== 
 * signature: undefined4 __fastcall FUN_10007020(int param_1)
 * body: 10007020-1000706d
 */

undefined4 __fastcall FUN_10007020(int param_1)

{
  BOOL BVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(param_1);
      if (iVar2 == 1) {
        iVar2 = FUN_10009340(param_1);
        if (iVar2 != 0) {
          uVar3 = *(undefined4 *)(param_1 + 100);
        }
      }
      return uVar3;
    }
  }
  return 0;
}



/* ==== FUN_10007070 @ 10007070 ==== 
 * signature: undefined4 __fastcall FUN_10007070(int param_1)
 * body: 10007070-100070bd
 */

undefined4 __fastcall FUN_10007070(int param_1)

{
  BOOL BVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(param_1);
      if (iVar2 == 1) {
        iVar2 = FUN_10009340(param_1);
        if (iVar2 != 0) {
          uVar3 = *(undefined4 *)(param_1 + 0x24);
        }
      }
      return uVar3;
    }
  }
  return 0;
}



/* ==== FUN_100070c0 @ 100070c0 ==== 
 * signature: undefined4 __fastcall FUN_100070c0(int param_1)
 * body: 100070c0-100070f5
 */

undefined4 __fastcall FUN_100070c0(int param_1)

{
  BOOL BVar1;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      return *(undefined4 *)(param_1 + 0x9c);
    }
  }
  return 0;
}



/* ==== FUN_10007100 @ 10007100 ==== 
 * signature: undefined4 __fastcall FUN_10007100(int param_1)
 * body: 10007100-10007135
 */

undefined4 __fastcall FUN_10007100(int param_1)

{
  BOOL BVar1;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      return *(undefined4 *)(param_1 + 0xa0);
    }
  }
  return 0;
}



/* ==== FUN_10007140 @ 10007140 ==== 
 * signature: undefined4 __fastcall FUN_10007140(int param_1)
 * body: 10007140-10007175
 */

undefined4 __fastcall FUN_10007140(int param_1)

{
  BOOL BVar1;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      return *(undefined4 *)(param_1 + 0xa4);
    }
  }
  return 0;
}



/* ==== FUN_10007180 @ 10007180 ==== 
 * signature: undefined4 __fastcall FUN_10007180(int param_1)
 * body: 10007180-100071b5
 */

undefined4 __fastcall FUN_10007180(int param_1)

{
  BOOL BVar1;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      return *(undefined4 *)(param_1 + 0xa8);
    }
  }
  return 0;
}



/* ==== FUN_100071c0 @ 100071c0 ==== 
 * signature: undefined4 __fastcall FUN_100071c0(int param_1)
 * body: 100071c0-100071f5
 */

undefined4 __fastcall FUN_100071c0(int param_1)

{
  BOOL BVar1;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      return *(undefined4 *)(param_1 + 0xac);
    }
  }
  return 0;
}



/* ==== FUN_10007200 @ 10007200 ==== 
 * signature: undefined4 __fastcall FUN_10007200(int param_1)
 * body: 10007200-10007235
 */

undefined4 __fastcall FUN_10007200(int param_1)

{
  BOOL BVar1;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      return *(undefined4 *)(param_1 + 0xb0);
    }
  }
  return 0;
}



/* ==== FUN_10007240 @ 10007240 ==== 
 * signature: undefined4 __fastcall FUN_10007240(int param_1)
 * body: 10007240-100072a6
 */

undefined4 __fastcall FUN_10007240(int param_1)

{
  BOOL BVar1;
  int iVar2;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(param_1);
      if (iVar2 == 1) {
        FUN_1000b59c();
      }
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_100072b0 @ 100072b0 ==== 
 * signature: undefined4 __fastcall FUN_100072b0(int param_1)
 * body: 100072b0-100072e5
 */

undefined4 __fastcall FUN_100072b0(int param_1)

{
  BOOL BVar1;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      return *(undefined4 *)(param_1 + 0xb4);
    }
  }
  return 0;
}



/* ==== FUN_100072f0 @ 100072f0 ==== 
 * signature: undefined4 __fastcall FUN_100072f0(int param_1)
 * body: 100072f0-10007325
 */

undefined4 __fastcall FUN_100072f0(int param_1)

{
  BOOL BVar1;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      return *(undefined4 *)(param_1 + 0xb8);
    }
  }
  return 0;
}



/* ==== FUN_10007330 @ 10007330 ==== 
 * signature: undefined4 __thiscall FUN_10007330(void * this, int param_1)
 * body: 10007330-100073a8
 */

undefined4 __thiscall FUN_10007330(void *this,int param_1)

{
  BOOL BVar1;
  int iVar2;
  
  if ((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
      (*(int *)((int)this + 8) != 0)) && (*(HWND *)((int)this + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)((int)this + 0xd4));
    if (BVar1 != 0) {
      if (param_1 == 0) {
        return 0;
      }
      iVar2 = FUN_10007970((int)this);
      if (iVar2 != 1) {
        return 0;
      }
      FUN_1000b59c();
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_100073b0 @ 100073b0 ==== 
 * signature: undefined4 __fastcall FUN_100073b0(int param_1)
 * body: 100073b0-10007400
 */

undefined4 __fastcall FUN_100073b0(int param_1)

{
  BOOL BVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(param_1);
      if (iVar2 == 1) {
        iVar2 = FUN_10007070(param_1);
        if (iVar2 == 0x6776616e) {
          uVar3 = *(undefined4 *)(param_1 + 0x70);
        }
      }
      return uVar3;
    }
  }
  return 0;
}



/* ==== FUN_10007410 @ 10007410 ==== 
 * signature: undefined4 __fastcall FUN_10007410(int param_1)
 * body: 10007410-10007460
 */

undefined4 __fastcall FUN_10007410(int param_1)

{
  BOOL BVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(param_1);
      if (iVar2 == 1) {
        iVar2 = FUN_10007070(param_1);
        if (iVar2 == 0x6776616e) {
          uVar3 = *(undefined4 *)(param_1 + 0x74);
        }
      }
      return uVar3;
    }
  }
  return 0;
}



/* ==== FUN_10007470 @ 10007470 ==== 
 * signature: undefined4 __fastcall FUN_10007470(int param_1)
 * body: 10007470-100074c0
 */

undefined4 __fastcall FUN_10007470(int param_1)

{
  BOOL BVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(param_1);
      if (iVar2 == 1) {
        iVar2 = FUN_10007070(param_1);
        if (iVar2 == 0x6776616e) {
          uVar3 = *(undefined4 *)(param_1 + 0x78);
        }
      }
      return uVar3;
    }
  }
  return 0;
}



/* ==== FUN_100074d0 @ 100074d0 ==== 
 * signature: undefined __thiscall FUN_100074d0(void * this, LONG * param_1)
 * body: 100074d0-10007592
 */

void __thiscall FUN_100074d0(void *this,LONG *param_1)

{
  BOOL BVar1;
  int iVar2;
  tagRECT local_10;
  
  SetRectEmpty(&local_10);
  if ((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
      (*(int *)((int)this + 8) != 0)) && (*(HWND *)((int)this + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)((int)this + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970((int)this);
      if (iVar2 == 1) {
        iVar2 = FUN_10007070((int)this);
        if (iVar2 == 0x6776616e) {
          local_10.left = *(LONG *)((int)this + 0x7c);
          local_10.top = *(LONG *)((int)this + 0x80);
          local_10.right = *(LONG *)((int)this + 0x84);
          local_10.bottom = *(LONG *)((int)this + 0x88);
        }
      }
      *param_1 = local_10.left;
      param_1[1] = local_10.top;
      param_1[2] = local_10.right;
      param_1[3] = local_10.bottom;
      return;
    }
  }
  *param_1 = local_10.left;
  param_1[1] = local_10.top;
  param_1[2] = local_10.right;
  param_1[3] = local_10.bottom;
  return;
}



/* ==== FUN_100075a0 @ 100075a0 ==== 
 * signature: undefined4 __fastcall FUN_100075a0(int param_1)
 * body: 100075a0-10007633
 */

undefined4 __fastcall FUN_100075a0(int param_1)

{
  BOOL BVar1;
  int iVar2;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(param_1);
      if (iVar2 == 1) {
        FUN_1000b59c();
        return 0;
      }
      if (iVar2 != 2) {
        return 0;
      }
      FUN_1000b59c();
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_10007640 @ 10007640 ==== 
 * signature: undefined4 __fastcall FUN_10007640(int param_1)
 * body: 10007640-10007675
 */

undefined4 __fastcall FUN_10007640(int param_1)

{
  BOOL BVar1;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      return *(undefined4 *)(param_1 + 0xbc);
    }
  }
  return 0;
}



/* ==== FUN_10007680 @ 10007680 ==== 
 * signature: undefined4 __fastcall FUN_10007680(int param_1)
 * body: 10007680-100076b5
 */

undefined4 __fastcall FUN_10007680(int param_1)

{
  BOOL BVar1;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      return *(undefined4 *)(param_1 + 0xc0);
    }
  }
  return 0;
}



/* ==== FUN_100076c0 @ 100076c0 ==== 
 * signature: undefined4 __fastcall FUN_100076c0(int param_1)
 * body: 100076c0-10007726
 */

undefined4 __fastcall FUN_100076c0(int param_1)

{
  BOOL BVar1;
  int iVar2;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(param_1);
      if (iVar2 == 1) {
        FUN_1000b59c();
      }
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_10007730 @ 10007730 ==== 
 * signature: undefined4 __fastcall FUN_10007730(int param_1)
 * body: 10007730-10007765
 */

undefined4 __fastcall FUN_10007730(int param_1)

{
  BOOL BVar1;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      return *(undefined4 *)(param_1 + 0xc4);
    }
  }
  return 0;
}



/* ==== FUN_10007770 @ 10007770 ==== 
 * signature: undefined4 __fastcall FUN_10007770(int param_1)
 * body: 10007770-100077a5
 */

undefined4 __fastcall FUN_10007770(int param_1)

{
  BOOL BVar1;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      return *(undefined4 *)(param_1 + 200);
    }
  }
  return 0;
}



/* ==== FUN_100077b0 @ 100077b0 ==== 
 * signature: int __fastcall FUN_100077b0(int param_1)
 * body: 100077b0-10007821
 */

int __fastcall FUN_100077b0(int param_1)

{
  BOOL BVar1;
  int iVar2;
  undefined2 local_2;
  
  local_2 = -1;
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(param_1);
      if (iVar2 == 2) {
        iVar2 = FUN_1000b59c();
        if (iVar2 == 0) {
          local_2 = 0;
        }
      }
      return (int)local_2;
    }
  }
  return 0;
}



/* ==== FUN_10007830 @ 10007830 ==== 
 * signature: undefined4 __fastcall FUN_10007830(int param_1)
 * body: 10007830-10007865
 */

undefined4 __fastcall FUN_10007830(int param_1)

{
  BOOL BVar1;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      return *(undefined4 *)(param_1 + 0xec);
    }
  }
  return 0;
}



/* ==== FUN_10007870 @ 10007870 ==== 
 * signature: undefined4 __fastcall FUN_10007870(int param_1)
 * body: 10007870-10007903
 */

undefined4 __fastcall FUN_10007870(int param_1)

{
  BOOL BVar1;
  int iVar2;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(param_1);
      if (iVar2 == 1) {
        FUN_1000b59c();
        return 0;
      }
      if (iVar2 != 2) {
        return 0;
      }
      FUN_1000b59c();
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_10007910 @ 10007910 ==== 
 * signature: undefined4 __fastcall FUN_10007910(int param_1)
 * body: 10007910-10007916
 */

undefined4 __fastcall FUN_10007910(int param_1)

{
  return *(undefined4 *)(param_1 + 0x90);
}



/* ==== FUN_10007920 @ 10007920 ==== 
 * signature: undefined4 __fastcall FUN_10007920(int param_1)
 * body: 10007920-10007926
 */

undefined4 __fastcall FUN_10007920(int param_1)

{
  return *(undefined4 *)(param_1 + 0x94);
}



/* ==== FUN_10007930 @ 10007930 ==== 
 * signature: undefined4 __fastcall FUN_10007930(int param_1)
 * body: 10007930-10007962
 */

undefined4 __fastcall FUN_10007930(int param_1)

{
  BOOL BVar1;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      return *(undefined4 *)(param_1 + 8);
    }
  }
  return 0;
}



/* ==== FUN_10007970 @ 10007970 ==== 
 * signature: undefined4 __fastcall FUN_10007970(int param_1)
 * body: 10007970-10007973
 */

undefined4 __fastcall FUN_10007970(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



/* ==== FUN_10007980 @ 10007980 ==== 
 * signature: undefined4 __fastcall FUN_10007980(int param_1)
 * body: 10007980-100079e6
 */

undefined4 __fastcall FUN_10007980(int param_1)

{
  BOOL BVar1;
  int iVar2;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(param_1);
      if (iVar2 == 1) {
        FUN_1000b59c();
      }
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_100079f0 @ 100079f0 ==== 
 * signature: uint __fastcall FUN_100079f0(int param_1)
 * body: 100079f0-10007a5a
 */

uint __fastcall FUN_100079f0(int param_1)

{
  HWND pHVar1;
  HWND pHVar2;
  uint uVar3;
  tagPOINT *lpPoints;
  UINT cPoints;
  tagPOINT local_8;
  
  pHVar1 = GetCapture();
  if (pHVar1 != (HWND)0x0) {
    pHVar2 = (HWND)FUN_10006fe0(param_1);
    return (uint)(pHVar2 == pHVar1);
  }
  GetCursorPos(&local_8);
  lpPoints = &local_8;
  cPoints = 1;
  pHVar1 = (HWND)FUN_10006fe0(param_1);
  MapWindowPoints((HWND)0x0,pHVar1,lpPoints,cPoints);
  pHVar1 = (HWND)FUN_10006fe0(param_1);
  uVar3 = FUN_10009fb0(pHVar1,local_8.x,local_8.y);
  return uVar3;
}



/* ==== FUN_10007a60 @ 10007a60 ==== 
 * signature: bool __fastcall FUN_10007a60(int param_1)
 * body: 10007a60-10007ab7
 */

bool __fastcall FUN_10007a60(int param_1)

{
  BOOL BVar1;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      BVar1 = IsWindowEnabled(*(HWND *)(param_1 + 0xd4));
      if (BVar1 == 0) {
        return false;
      }
      BVar1 = IsWindowVisible(*(HWND *)(param_1 + 0xd4));
      return (bool)('\x01' - (BVar1 == 0));
    }
  }
  return false;
}



/* ==== FUN_10007ac0 @ 10007ac0 ==== 
 * signature: bool __fastcall FUN_10007ac0(int param_1)
 * body: 10007ac0-10007b65
 */

bool __fastcall FUN_10007ac0(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 extraout_var;
  undefined4 local_8;
  
  if (DAT_100193f4 == 0) {
    return false;
  }
  iVar2 = FUN_1000aee6();
  if (iVar2 != 0) {
    return false;
  }
  iVar2 = FUN_1000aecc();
  FUN_1000acc4();
  if (iVar2 != 0) {
    return false;
  }
  uVar1 = FUN_100068b0();
  if (CONCAT22(extraout_var,uVar1) == 0) {
    return false;
  }
  *(int *)(param_1 + 0xc) = CONCAT22(extraout_var,uVar1);
  *(int *)(param_1 + 4) = local_8;
  return (bool)('\x01' - (local_8 == 0));
}



/* ==== FUN_10007b70 @ 10007b70 ==== 
 * signature: undefined4 __fastcall FUN_10007b70(undefined4 * param_1)
 * body: 10007b70-10007bfb
 */

undefined4 __fastcall FUN_10007b70(undefined4 *param_1)

{
  BOOL BVar1;
  
  FUN_10008960((int)param_1);
  if (param_1[1] != 0) {
    FUN_1000af27();
    FUN_1000ad05();
  }
  if (param_1[2] != 0) {
    FUN_1000af75();
  }
  if ((HWND)param_1[0x35] != (HWND)0x0) {
    BVar1 = IsWindow((HWND)param_1[0x35]);
    if (BVar1 != 0) {
      SetWindowLongA((HWND)param_1[0x35],0,0);
      DestroyWindow((HWND)param_1[0x35]);
    }
  }
  if ((void *)param_1[0x3b] != (void *)0x0) {
    FUN_1000b830((void *)param_1[0x3b]);
  }
  FUN_100065a0(param_1);
  return 1;
}



/* ==== FUN_10007c00 @ 10007c00 ==== 
 * signature: undefined4 __thiscall FUN_10007c00(void * this, HWND param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 10007c00-10007e4c
 */

undefined4 __thiscall
FUN_10007c00(void *this,HWND param_1,int param_2,int param_3,int param_4,int param_5)

{
  HWND pHVar1;
  undefined4 uVar2;
  BOOL BVar3;
  int iVar4;
  int *this_00;
  HMENU hMenu;
  undefined4 *unaff_FS_OFFSET;
  RECT local_24;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10007e4d;
  *unaff_FS_OFFSET = &local_10;
  hMenu = (HMENU)0x1;
  do {
    pHVar1 = GetDlgItem(param_1,(int)hMenu);
    if (pHVar1 == (HWND)0x0) break;
    hMenu = (HMENU)((int)&hMenu->unused + 1);
  } while (0 < (int)hMenu);
  if (0 < (int)hMenu) {
    pHVar1 = CreateWindowExA(0,PTR_s_cqtvrobject_100193fc,s_QTVRW_Movie_1001942c,0x46000000,param_2,
                             param_3,param_4 - param_2,param_5 - param_3,param_1,hMenu,DAT_10019404,
                             (LPVOID)0x0);
    *(HWND *)((int)this + 0xd4) = pHVar1;
    if (pHVar1 != (HWND)0x0) {
      *(HWND *)((int)this + 0xd8) = param_1;
      OffsetRect((LPRECT)&param_2,-param_2,-param_3);
      BVar3 = IsRectEmpty((RECT *)&param_2);
      if (BVar3 != 0) {
        iVar4 = GetSystemMetrics(2);
        param_5 = 0;
        param_4 = iVar4 << 3;
      }
      iVar4 = FUN_1000af82();
      *(int *)((int)this + 8) = iVar4;
      if (iVar4 != 0) {
        SetWindowLongA(*(HWND *)((int)this + 0xd4),0,(LONG)this);
        FUN_1000b5d2();
        BVar3 = IsRectEmpty(&local_24);
        if (BVar3 == 0) {
          SetWindowPos(*(HWND *)((int)this + 0xd4),(HWND)0x0,0,0,local_24.right - local_24.left,
                       local_24.bottom - local_24.top,6);
        }
        GetWindowRect(*(HWND *)((int)this + 0xd4),(LPRECT)((int)this + 0xdc));
        MapWindowPoints((HWND)0x0,*(HWND *)((int)this + 0xd8),(LPPOINT)((int)this + 0xdc),2);
        FUN_1000af27();
        if (*(void **)((int)this + 0xec) != (void *)0x0) {
          FUN_1000b830(*(void **)((int)this + 0xec));
        }
        this_00 = operator_new(0x68);
        local_8 = 0;
        if (this_00 == (int *)0x0) {
          this_00 = (int *)0x0;
        }
        else {
          *this_00 = (int)this;
          this_00[2] = 0;
          this_00[0x14] = 0x201;
          this_00[6] = 0x201;
          this_00[0xd] = 0x202;
          this_00[4] = 0;
          this_00[5] = 0;
          this_00[7] = 0;
          this_00[8] = 0;
          this_00[0xc] = 0;
          this_00[0xe] = 0;
          this_00[0xf] = 0;
          this_00[0x13] = 0;
          this_00[0x15] = 0;
          this_00[0x16] = 0;
          local_14 = this_00;
          FUN_1000a990(this_00,0,0);
          if (*this_00 == 0) {
            this_00[1] = 0;
          }
          else {
            this_00[4] = 0;
            this_00[5] = 0;
            this_00[7] = 0;
            this_00[8] = 0;
            this_00[0xc] = 0;
            this_00[0xe] = 0;
            this_00[0xf] = 0;
            this_00[0x13] = 0;
            this_00[0x15] = 0;
            this_00[0x16] = 0;
            this_00[1] = 1;
          }
        }
        *(int **)((int)this + 0xec) = this_00;
        uVar2 = *(undefined4 *)((int)this + 0xd4);
        goto LAB_10007c3f;
      }
      DestroyWindow(*(HWND *)((int)this + 0xd4));
      *(undefined4 *)((int)this + 0xd4) = 0;
    }
  }
  uVar2 = 0;
LAB_10007c3f:
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}



/* ==== FUN_10007e4d @ 10007e4d ==== 
 * signature: undefined __cdecl FUN_10007e4d(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 10007e4d-10007e56
 */

void __cdecl
FUN_10007e4d(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4)

{
  ___CxxFrameHandler(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_10007e57 @ 10007e57 ==== 
 * signature: undefined __stdcall FUN_10007e57(void)
 * body: 10007e57-10007e63
 */

void FUN_10007e57(void)

{
  int unaff_EBP;
  
  FUN_1000b830(*(void **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_10007e64 @ 10007e64 ==== 
 * signature: undefined FUN_10007e64(void)
 * body: 10007e64-10007e64
 */

void FUN_10007e64(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007e65 @ 10007e65 ==== 
 * signature: undefined FUN_10007e65(void)
 * body: 10007e65-10007e65
 */

void FUN_10007e65(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007e66 @ 10007e66 ==== 
 * signature: undefined FUN_10007e66(void)
 * body: 10007e66-10007e66
 */

void FUN_10007e66(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007e67 @ 10007e67 ==== 
 * signature: undefined FUN_10007e67(void)
 * body: 10007e67-10007e67
 */

void FUN_10007e67(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007e68 @ 10007e68 ==== 
 * signature: undefined FUN_10007e68(void)
 * body: 10007e68-10007e68
 */

void FUN_10007e68(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007e69 @ 10007e69 ==== 
 * signature: undefined FUN_10007e69(void)
 * body: 10007e69-10007e69
 */

void FUN_10007e69(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007e6a @ 10007e6a ==== 
 * signature: undefined FUN_10007e6a(void)
 * body: 10007e6a-10007e6a
 */

void FUN_10007e6a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007e6b @ 10007e6b ==== 
 * signature: undefined FUN_10007e6b(void)
 * body: 10007e6b-10007e6b
 */

void FUN_10007e6b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007e6c @ 10007e6c ==== 
 * signature: undefined FUN_10007e6c(void)
 * body: 10007e6c-10007e6c
 */

void FUN_10007e6c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007e6d @ 10007e6d ==== 
 * signature: undefined FUN_10007e6d(void)
 * body: 10007e6d-10007e6d
 */

void FUN_10007e6d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007e6e @ 10007e6e ==== 
 * signature: undefined FUN_10007e6e(void)
 * body: 10007e6e-10007e6e
 */

void FUN_10007e6e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007e6f @ 10007e6f ==== 
 * signature: undefined FUN_10007e6f(void)
 * body: 10007e6f-10007e6f
 */

void FUN_10007e6f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007e70 @ 10007e70 ==== 
 * signature: HDC __thiscall FUN_10007e70(void * this, HWND param_1, uint param_2, int param_3, int param_4)
 * body: 10007e70-1000801d
 */

HDC __thiscall FUN_10007e70(void *this,HWND param_1,uint param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  BOOL BVar3;
  tagPAINTSTRUCT local_40;
  
  local_40.hdc = (HDC)0x0;
  iVar2 = FUN_10006aa0(this);
  if ((iVar2 == 0) || (BVar3 = IsWindowEnabled(param_1), BVar3 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if ((((*(int *)((int)this + 4) == 0) || (*(int *)((int)this + 0xc) == 0)) ||
      (*(int *)((int)this + 8) == 0)) ||
     ((*(HWND *)((int)this + 0xd4) == (HWND)0x0 ||
      (BVar3 = IsWindow(*(HWND *)((int)this + 0xd4)), BVar3 == 0)))) {
    return (HDC)0x0;
  }
  if ((*(void **)((int)this + 0xec) != (void *)0x0) && (bVar1)) {
    local_40.hdc = (HDC)FUN_1000a2b0(*(void **)((int)this + 0xec),(int)param_1,param_2,param_3,
                                     param_4);
  }
  if (local_40.hdc != (HDC)0x0) {
    return local_40.hdc;
  }
  if (param_2 == 0xf) {
    BeginPaint(param_1,&local_40);
    FUN_1000b650();
    EndPaint(param_1,&local_40);
  }
  else if (((param_2 < 0x201) || (0x202 < param_2)) || (bVar1)) goto LAB_10007f6b;
  local_40.hdc = (HDC)0x1;
LAB_10007f6b:
  if (DAT_100193f8 == param_2) {
    local_40.hdc = (HDC)0x1;
    if (bVar1) {
      FUN_1000b650();
    }
    else {
      FUN_1000b59c();
      FUN_1000b650();
      FUN_1000b59c();
    }
  }
  if ((local_40.hdc == (HDC)0x0) && (bVar1)) {
    local_40.hdc = (HDC)FUN_1000b650();
  }
  return local_40.hdc;
}



/* ==== FUN_10008020 @ 10008020 ==== 
 * signature: bool __fastcall FUN_10008020(int param_1)
 * body: 10008020-10008066
 */

bool __fastcall FUN_10008020(int param_1)

{
  BOOL BVar1;
  int iVar2;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_1000b59c();
      return iVar2 == 0;
    }
  }
  return false;
}



/* ==== FUN_10008070 @ 10008070 ==== 
 * signature: undefined4 __fastcall FUN_10008070(int param_1)
 * body: 10008070-100081dc
 */

undefined4 __fastcall FUN_10008070(int param_1)

{
  BOOL BVar1;
  int iVar2;
  undefined4 uVar3;
  tagRECT local_10;
  
  uVar3 = 1;
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      GetWindowRect(*(HWND *)(param_1 + 0xd4),&local_10);
      MapWindowPoints((HWND)0x0,*(HWND *)(param_1 + 0xd8),(LPPOINT)&local_10,2);
      BVar1 = EqualRect((RECT *)(param_1 + 0xdc),&local_10);
      if (BVar1 == 0) {
        iVar2 = ((RECT *)(param_1 + 0xdc))->left;
        SetWindowPos(*(HWND *)(param_1 + 0xd4),(HWND)0x0,iVar2,*(int *)(param_1 + 0xe0),
                     *(int *)(param_1 + 0xe4) - iVar2,
                     *(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0xe0),4);
      }
      BringWindowToTop(*(HWND *)(param_1 + 0xd4));
      EnableWindow(*(HWND *)(param_1 + 0xd4),1);
      ShowWindow(*(HWND *)(param_1 + 0xd4),5);
      UpdateWindow(*(HWND *)(param_1 + 0xd4));
      iVar2 = FUN_10007970(param_1);
      if (iVar2 == 1) {
        iVar2 = FUN_1000b59c();
        if (iVar2 != 0) {
          return 0;
        }
      }
      else {
        if (iVar2 != 2) {
          return 0;
        }
        iVar2 = FUN_1000b59c();
        if (iVar2 != 1) {
          uVar3 = 0;
        }
      }
      return uVar3;
    }
  }
  return 0;
}



/* ==== FUN_100081e0 @ 100081e0 ==== 
 * signature: undefined4 __thiscall FUN_100081e0(void * this, uint param_1, char * param_2)
 * body: 100081e0-100083fc
 */

undefined4 __thiscall FUN_100081e0(void *this,uint param_1,char *param_2)

{
  char cVar1;
  bool bVar2;
  BOOL BVar3;
  int iVar4;
  int iVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  int local_34;
  undefined4 local_30;
  char local_2c [4];
  undefined1 local_28;
  tagMSG local_1c;
  
  if ((((*(int *)((int)this + 4) == 0) || (*(int *)((int)this + 0xc) == 0)) ||
      (*(int *)((int)this + 8) == 0)) ||
     ((*(HWND *)((int)this + 0xd4) == (HWND)0x0 ||
      (BVar3 = IsWindow(*(HWND *)((int)this + 0xd4)), BVar3 == 0)))) {
    return 0;
  }
  iVar4 = FUN_10006aa0(this);
  FUN_100089c0(this,1);
  local_1c.hwnd = *(HWND *)((int)this + 0xd4);
  local_1c.wParam = 1;
  local_1c.lParam = param_1 << 0x10 | param_1 >> 0x10;
  iVar5 = FUN_10007970((int)this);
  if (iVar5 == 1) {
    FUN_10008960((int)this);
  }
  FUN_100094c0(this,&local_1c);
  iVar5 = FUN_10007970((int)this);
  if (iVar5 == 1) {
    FUN_10008960((int)this);
  }
  iVar5 = FUN_10007970((int)this);
  if (iVar5 == 1) {
    FUN_1000b59c();
    if ((local_34 == 0) || (bVar2 = FUN_10007a60((int)this), CONCAT31(extraout_var,bVar2) == 0)) {
      uVar6 = 0xffffffff;
      pcVar8 = &DAT_10019438;
      do {
        pcVar10 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar10 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar10;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar8 = pcVar10 + -uVar6;
      pcVar10 = local_2c;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar10 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar10 = pcVar10 + 1;
      }
    }
    else {
      _strncpy(local_2c,(char *)&local_34,4);
      uVar6 = 0xffffffff;
      local_28 = 0;
      pcVar8 = (char *)&DAT_10017714;
      do {
        pcVar10 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar10 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar10;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_2c;
      do {
        pcVar9 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      pcVar8 = pcVar10 + -uVar6;
      pcVar10 = pcVar9 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar10 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar10 = pcVar10 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = local_2c;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      __ultoa(local_30,(char *)((int)&local_30 + ~uVar6 + 3),10);
    }
    bVar2 = FUN_10007a60((int)this);
    if (((CONCAT31(extraout_var_00,bVar2) != 0) && (local_34 != 0)) && (local_34 != 0x206e6170)) {
      FUN_10008aa0(this,param_1);
    }
  }
  else {
    uVar6 = 0xffffffff;
    pcVar8 = &DAT_10019438;
    do {
      pcVar10 = pcVar8;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar10 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar10;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar8 = pcVar10 + -uVar6;
    pcVar10 = local_2c;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar10 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar10 = pcVar10 + 1;
    }
  }
  FUN_100089c0(this,iVar4);
  if (param_2 != (char *)0x0) {
    uVar6 = 0xffffffff;
    pcVar8 = local_2c;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    _strncpy(param_2,local_2c,~uVar6);
  }
  return 1;
}



/* ==== FUN_10008400 @ 10008400 ==== 
 * signature: undefined4 __thiscall FUN_10008400(void * this, char * param_1)
 * body: 10008400-1000847c
 */

undefined4 __thiscall FUN_10008400(void *this,char *param_1)

{
  BOOL BVar1;
  undefined4 uVar2;
  tagPOINT local_8;
  
  if ((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
      (*(int *)((int)this + 8) != 0)) && (*(HWND *)((int)this + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)((int)this + 0xd4));
    if (BVar1 != 0) {
      GetCursorPos(&local_8);
      ScreenToClient(*(HWND *)((int)this + 0xd4),&local_8);
      uVar2 = FUN_100081e0(this,CONCAT22((undefined2)local_8.x,(undefined2)local_8.y),param_1);
      return uVar2;
    }
  }
  return 0;
}



/* ==== FUN_10008480 @ 10008480 ==== 
 * signature: undefined4 __thiscall FUN_10008480(void * this, char * param_1)
 * body: 10008480-10008794
 */

undefined4 __thiscall FUN_10008480(void *this,char *param_1)

{
  char cVar1;
  void *this_00;
  bool bVar2;
  BOOL BVar3;
  int iVar4;
  undefined3 extraout_var;
  int iVar5;
  HWND pHVar6;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  int local_3c;
  ulong local_38;
  undefined4 local_34;
  char local_30 [4];
  undefined1 local_2c;
  int local_20;
  tagMSG local_1c;
  
  if ((((*(int *)((int)this + 4) == 0) || (*(int *)((int)this + 0xc) == 0)) ||
      (*(int *)((int)this + 8) == 0)) ||
     ((*(HWND *)((int)this + 0xd4) == (HWND)0x0 ||
      (BVar3 = IsWindow(*(HWND *)((int)this + 0xd4)), BVar3 == 0)))) {
    return 0;
  }
  local_20 = FUN_10006aa0(this);
  FUN_100089c0(this,1);
  iVar4 = FUN_10007970((int)this);
  if (iVar4 == 1) {
    FUN_10008960((int)this);
  }
  iVar4 = 0;
  if (*(void **)((int)this + 0xec) != (void *)0x0) {
    iVar4 = FUN_1000a990(*(void **)((int)this + 0xec),1,0);
  }
  local_1c.message = 0;
  bVar2 = FUN_10007a60((int)this);
  if (CONCAT31(extraout_var,bVar2) != 0) {
    FUN_100095a0(this,&local_1c);
  }
  iVar5 = FUN_10007970((int)this);
  if (iVar5 == 1) {
    if ((local_1c.message == 0x201) &&
       (pHVar6 = (HWND)FUN_10006fe0((int)this), pHVar6 == local_1c.hwnd)) {
      FUN_10008c60(this,0);
      local_3c = CONCAT22((short)local_1c.lParam,(short)((uint)local_1c.lParam >> 0x10));
      FUN_100087a0(this,local_3c);
      iVar5 = FUN_10006d80((int)this);
      if (iVar5 == 0) {
        if (*(int *)((int)this + 0xec) != 0) {
          FUN_100094c0(this,&local_1c);
        }
      }
      else {
        iVar5 = *(int *)((int)this + 0xec);
        if (iVar5 != 0) {
          *(undefined4 *)(iVar5 + 0x10) = 0;
          *(undefined4 *)(iVar5 + 0x14) = 0;
          *(undefined4 *)(iVar5 + 0x1c) = 0;
          *(undefined4 *)(iVar5 + 0x20) = 0;
          *(undefined4 *)(iVar5 + 0x30) = 0;
          *(undefined4 *)(iVar5 + 0x38) = 0;
          *(undefined4 *)(iVar5 + 0x3c) = 0;
          *(undefined4 *)(iVar5 + 0x4c) = 0;
          *(undefined4 *)(iVar5 + 0x54) = 0;
          *(undefined4 *)(iVar5 + 0x58) = 0;
        }
      }
    }
    FUN_10008960((int)this);
  }
  iVar5 = FUN_10007970((int)this);
  if (iVar5 == 1) {
    FUN_1000b59c();
    if ((local_3c == 0) || (bVar2 = FUN_10007a60((int)this), CONCAT31(extraout_var_00,bVar2) == 0))
    {
      uVar7 = 0xffffffff;
      pcVar9 = &DAT_10019438;
      do {
        pcVar11 = pcVar9;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar11 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar11;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar9 = pcVar11 + -uVar7;
      pcVar11 = local_30;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar11 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar11 = pcVar11 + 1;
      }
    }
    else {
      _strncpy(local_30,(char *)&local_3c,4);
      uVar7 = 0xffffffff;
      local_2c = 0;
      pcVar9 = (char *)&DAT_10017714;
      do {
        pcVar11 = pcVar9;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar11 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar11;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      iVar5 = -1;
      pcVar9 = local_30;
      do {
        pcVar10 = pcVar9;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar10 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar10;
      } while (cVar1 != '\0');
      pcVar9 = pcVar11 + -uVar7;
      pcVar11 = pcVar10 + -1;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar11 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar11 = pcVar11 + 1;
      }
      uVar7 = 0xffffffff;
      pcVar9 = local_30;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      __ultoa(local_38,(char *)((int)&local_34 + ~uVar7 + 3),10);
    }
    bVar2 = FUN_10007a60((int)this);
    if (((CONCAT31(extraout_var_01,bVar2) != 0) && (local_3c != 0)) && (local_3c != 0x206e6170)) {
      local_34 = CONCAT22((short)local_1c.lParam,(short)((uint)local_1c.lParam >> 0x10));
      FUN_10008aa0(this,local_34);
    }
  }
  else {
    uVar7 = 0xffffffff;
    pcVar9 = &DAT_10019438;
    do {
      pcVar11 = pcVar9;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar11 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar11;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    pcVar9 = pcVar11 + -uVar7;
    pcVar11 = local_30;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar11 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar11 = pcVar11 + 1;
    }
  }
  if (*(void **)((int)this + 0xec) != (void *)0x0) {
    FUN_1000a990(*(void **)((int)this + 0xec),iVar4,0);
    this_00 = *(void **)((int)this + 0xec);
    if (*(int *)((int)this_00 + 0x10) == 8) {
      iVar4 = FUN_1000a990(this_00,0,1);
      *(int *)((int)this_00 + 0x10) = 0;
      *(undefined4 *)((int)this_00 + 0x14) = 0;
      *(undefined4 *)((int)this_00 + 0x1c) = 0;
      *(undefined4 *)((int)this_00 + 0x20) = 0;
      *(undefined4 *)((int)this_00 + 0x30) = 0;
      *(undefined4 *)((int)this_00 + 0x38) = 0;
      *(undefined4 *)((int)this_00 + 0x3c) = 0;
      *(undefined4 *)((int)this_00 + 0x4c) = 0;
      *(undefined4 *)((int)this_00 + 0x54) = 0;
      *(undefined4 *)((int)this_00 + 0x58) = 0;
      if (iVar4 != 0) {
        FUN_1000a990(this_00,1,0);
      }
    }
  }
  FUN_100089c0(this,local_20);
  if (param_1 != (char *)0x0) {
    uVar7 = 0xffffffff;
    pcVar9 = local_30;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    _strncpy(param_1,local_30,~uVar7);
  }
  return 1;
}



/* ==== FUN_100087a0 @ 100087a0 ==== 
 * signature: undefined4 __thiscall FUN_100087a0(void * this, undefined4 param_1)
 * body: 100087a0-1000883c
 */

undefined4 __thiscall FUN_100087a0(void *this,undefined4 param_1)

{
  BOOL BVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
      (*(int *)((int)this + 8) != 0)) && (*(HWND *)((int)this + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)((int)this + 0xd4));
    if (BVar1 != 0) {
      pcVar2 = (code *)FUN_100070c0((int)this);
      if (pcVar2 == (code *)0x0) {
        return 0xfffff823;
      }
      iVar4 = 0;
      if (*(void **)((int)this + 0xec) != (void *)0x0) {
        iVar4 = FUN_1000a990(*(void **)((int)this + 0xec),1,0);
      }
      FUN_10008c60(this,1);
      uVar3 = FUN_10007100((int)this);
      uVar3 = (*pcVar2)(param_1,uVar3);
      if (*(void **)((int)this + 0xec) != (void *)0x0) {
        FUN_1000a990(*(void **)((int)this + 0xec),iVar4,0);
      }
      return uVar3;
    }
  }
  return 0xfffff826;
}



/* ==== FUN_10008840 @ 10008840 ==== 
 * signature: undefined4 __fastcall FUN_10008840(int param_1)
 * body: 10008840-100088c4
 */

undefined4 __fastcall FUN_10008840(int param_1)

{
  BOOL BVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      pcVar2 = (code *)FUN_10007140(param_1);
      if (pcVar2 == (code *)0x0) {
        return 0xfffff823;
      }
      iVar4 = 0;
      if (*(void **)(param_1 + 0xec) != (void *)0x0) {
        iVar4 = FUN_1000a990(*(void **)(param_1 + 0xec),1,0);
      }
      uVar3 = FUN_10007180(param_1);
      uVar3 = (*pcVar2)(uVar3);
      if (*(void **)(param_1 + 0xec) != (void *)0x0) {
        FUN_1000a990(*(void **)(param_1 + 0xec),iVar4,0);
      }
      return uVar3;
    }
  }
  return 0xfffff826;
}



/* ==== FUN_100088d0 @ 100088d0 ==== 
 * signature: bool __fastcall FUN_100088d0(int param_1)
 * body: 100088d0-10008953
 */

bool __fastcall FUN_100088d0(int param_1)

{
  BOOL BVar1;
  int iVar2;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) &&
     ((*(HWND *)(param_1 + 0xd4) != (HWND)0x0 &&
      (BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4)), BVar1 != 0)))) {
    iVar2 = FUN_10007970(param_1);
    if (iVar2 != 2) {
      return false;
    }
    iVar2 = FUN_1000b59c();
    return iVar2 != 0;
  }
  return false;
}



/* ==== FUN_10008960 @ 10008960 ==== 
 * signature: bool __fastcall FUN_10008960(int param_1)
 * body: 10008960-100089b9
 */

bool __fastcall FUN_10008960(int param_1)

{
  BOOL BVar1;
  int iVar2;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) &&
     ((*(HWND *)(param_1 + 0xd4) != (HWND)0x0 &&
      (BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4)), BVar1 != 0)))) {
    iVar2 = FUN_1000b6aa();
    return iVar2 == 0;
  }
  return false;
}



/* ==== FUN_100089c0 @ 100089c0 ==== 
 * signature: undefined4 __thiscall FUN_100089c0(void * this, int param_1)
 * body: 100089c0-10008a44
 */

undefined4 __thiscall FUN_100089c0(void *this,int param_1)

{
  void *this_00;
  BOOL BVar1;
  int iVar2;
  
  if ((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
      (*(int *)((int)this + 8) != 0)) && (*(HWND *)((int)this + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)((int)this + 0xd4));
    if (BVar1 != 0) {
      *(int *)this = param_1;
      this_00 = *(void **)((int)this + 0xec);
      if ((this_00 != (void *)0x0) && (param_1 != 0)) {
        iVar2 = FUN_1000a990(this_00,0,1);
        *(undefined4 *)((int)this_00 + 0x10) = 0;
        *(undefined4 *)((int)this_00 + 0x14) = 0;
        *(undefined4 *)((int)this_00 + 0x1c) = 0;
        *(undefined4 *)((int)this_00 + 0x20) = 0;
        *(undefined4 *)((int)this_00 + 0x30) = 0;
        *(undefined4 *)((int)this_00 + 0x38) = 0;
        *(undefined4 *)((int)this_00 + 0x3c) = 0;
        *(undefined4 *)((int)this_00 + 0x4c) = 0;
        *(undefined4 *)((int)this_00 + 0x54) = 0;
        *(undefined4 *)((int)this_00 + 0x58) = 0;
        if (iVar2 != 0) {
          FUN_1000a990(this_00,1,0);
        }
      }
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_10008a50 @ 10008a50 ==== 
 * signature: undefined4 __thiscall FUN_10008a50(void * this, undefined4 param_1)
 * body: 10008a50-10008a92
 */

undefined4 __thiscall FUN_10008a50(void *this,undefined4 param_1)

{
  BOOL BVar1;
  
  if ((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
      (*(int *)((int)this + 8) != 0)) && (*(HWND *)((int)this + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)((int)this + 0xd4));
    if (BVar1 != 0) {
      *(undefined4 *)((int)this + 0xcc) = param_1;
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_10008aa0 @ 10008aa0 ==== 
 * signature: undefined4 __thiscall FUN_10008aa0(void * this, undefined4 param_1)
 * body: 10008aa0-10008b51
 */

undefined4 __thiscall FUN_10008aa0(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  BOOL BVar2;
  int iVar3;
  
  if ((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
      (*(int *)((int)this + 8) != 0)) && (*(HWND *)((int)this + 0xd4) != (HWND)0x0)) {
    BVar2 = IsWindow(*(HWND *)((int)this + 0xd4));
    if (BVar2 != 0) {
      iVar3 = FUN_10007970((int)this);
      if (iVar3 != 1) {
        return 0;
      }
      puVar1 = (undefined4 *)((int)this + 0x10);
      *puVar1 = param_1;
      iVar3 = FUN_1000b59c();
      if (iVar3 != 0) {
        FUN_10006980(puVar1);
        *puVar1 = param_1;
        return 0;
      }
      *(undefined4 *)((int)this + 0x2c) = *puVar1;
      FUN_1000b59c();
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_10008b60 @ 10008b60 ==== 
 * signature: bool __fastcall FUN_10008b60(int param_1)
 * body: 10008b60-10008be3
 */

bool __fastcall FUN_10008b60(int param_1)

{
  BOOL BVar1;
  int iVar2;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) &&
     ((*(HWND *)(param_1 + 0xd4) != (HWND)0x0 &&
      (BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4)), BVar1 != 0)))) {
    iVar2 = FUN_10007970(param_1);
    if (iVar2 != 2) {
      return false;
    }
    iVar2 = FUN_1000b59c();
    return iVar2 != 0;
  }
  return false;
}



/* ==== FUN_10008bf0 @ 10008bf0 ==== 
 * signature: bool __fastcall FUN_10008bf0(int param_1)
 * body: 10008bf0-10008c5d
 */

bool __fastcall FUN_10008bf0(int param_1)

{
  BOOL BVar1;
  int iVar2;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) &&
     ((*(HWND *)(param_1 + 0xd4) != (HWND)0x0 &&
      (BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4)), BVar1 != 0)))) {
    iVar2 = FUN_10007970(param_1);
    if (iVar2 != 1) {
      return false;
    }
    iVar2 = FUN_1000b59c();
    return iVar2 == 0;
  }
  return false;
}



/* ==== FUN_10008c60 @ 10008c60 ==== 
 * signature: undefined4 __thiscall FUN_10008c60(void * this, undefined4 param_1)
 * body: 10008c60-10008ca2
 */

undefined4 __thiscall FUN_10008c60(void *this,undefined4 param_1)

{
  BOOL BVar1;
  
  if ((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
      (*(int *)((int)this + 8) != 0)) && (*(HWND *)((int)this + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)((int)this + 0xd4));
    if (BVar1 != 0) {
      *(undefined4 *)((int)this + 0xd0) = param_1;
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_10008cb0 @ 10008cb0 ==== 
 * signature: undefined4 __thiscall FUN_10008cb0(void * this, uint param_1)
 * body: 10008cb0-10008d10
 */

undefined4 __thiscall FUN_10008cb0(void *this,uint param_1)

{
  BOOL BVar1;
  int iVar2;
  
  if ((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
      (*(int *)((int)this + 8) != 0)) && (*(HWND *)((int)this + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)((int)this + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970((int)this);
      if ((iVar2 == 1) && (*(ushort *)((int)this + 0x20) != param_1)) {
        *(undefined4 *)((int)this + 0x8c) = 0;
        *(short *)((int)this + 0x20) = (short)param_1;
      }
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_10008d20 @ 10008d20 ==== 
 * signature: undefined4 __thiscall FUN_10008d20(void * this, undefined4 param_1, undefined4 param_2)
 * body: 10008d20-10008d6c
 */

undefined4 __thiscall FUN_10008d20(void *this,undefined4 param_1,undefined4 param_2)

{
  BOOL BVar1;
  
  if ((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
      (*(int *)((int)this + 8) != 0)) && (*(HWND *)((int)this + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)((int)this + 0xd4));
    if (BVar1 != 0) {
      *(undefined4 *)((int)this + 0x9c) = param_1;
      *(undefined4 *)((int)this + 0xa0) = param_2;
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_10008d70 @ 10008d70 ==== 
 * signature: undefined4 __thiscall FUN_10008d70(void * this, undefined4 param_1, undefined4 param_2)
 * body: 10008d70-10008dbc
 */

undefined4 __thiscall FUN_10008d70(void *this,undefined4 param_1,undefined4 param_2)

{
  BOOL BVar1;
  
  if ((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
      (*(int *)((int)this + 8) != 0)) && (*(HWND *)((int)this + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)((int)this + 0xd4));
    if (BVar1 != 0) {
      *(undefined4 *)((int)this + 0xa4) = param_1;
      *(undefined4 *)((int)this + 0xa8) = param_2;
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_10008dc0 @ 10008dc0 ==== 
 * signature: undefined4 __thiscall FUN_10008dc0(void * this, undefined4 param_1, undefined4 param_2)
 * body: 10008dc0-10008e0c
 */

undefined4 __thiscall FUN_10008dc0(void *this,undefined4 param_1,undefined4 param_2)

{
  BOOL BVar1;
  
  if ((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
      (*(int *)((int)this + 8) != 0)) && (*(HWND *)((int)this + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)((int)this + 0xd4));
    if (BVar1 != 0) {
      *(undefined4 *)((int)this + 0xac) = param_1;
      *(undefined4 *)((int)this + 0xb0) = param_2;
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_10008e10 @ 10008e10 ==== 
 * signature: bool __fastcall FUN_10008e10(int param_1)
 * body: 10008e10-10008e7d
 */

bool __fastcall FUN_10008e10(int param_1)

{
  BOOL BVar1;
  int iVar2;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) &&
     ((*(HWND *)(param_1 + 0xd4) != (HWND)0x0 &&
      (BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4)), BVar1 != 0)))) {
    iVar2 = FUN_10007970(param_1);
    if (iVar2 != 1) {
      return false;
    }
    iVar2 = FUN_1000b59c();
    return iVar2 == 0;
  }
  return false;
}



/* ==== FUN_10008e80 @ 10008e80 ==== 
 * signature: undefined4 __thiscall FUN_10008e80(void * this, undefined4 param_1, undefined4 param_2)
 * body: 10008e80-10008ecc
 */

undefined4 __thiscall FUN_10008e80(void *this,undefined4 param_1,undefined4 param_2)

{
  BOOL BVar1;
  
  if ((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
      (*(int *)((int)this + 8) != 0)) && (*(HWND *)((int)this + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)((int)this + 0xd4));
    if (BVar1 != 0) {
      *(undefined4 *)((int)this + 0xb4) = param_1;
      *(undefined4 *)((int)this + 0xb8) = param_2;
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_10008ed0 @ 10008ed0 ==== 
 * signature: undefined4 __fastcall FUN_10008ed0(int param_1)
 * body: 10008ed0-10008f69
 */

undefined4 __fastcall FUN_10008ed0(int param_1)

{
  BOOL BVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(param_1);
      if (iVar2 == 1) {
        iVar2 = FUN_1000b59c();
        if (iVar2 != 0) {
          return 0;
        }
      }
      else {
        if (iVar2 != 2) {
          return 0;
        }
        iVar2 = FUN_1000b59c();
        if (iVar2 == 0) {
          uVar3 = 0;
        }
      }
      return uVar3;
    }
  }
  return 0;
}



/* ==== FUN_10008f70 @ 10008f70 ==== 
 * signature: undefined4 __thiscall FUN_10008f70(void * this, undefined4 param_1, undefined4 param_2)
 * body: 10008f70-10008fbc
 */

undefined4 __thiscall FUN_10008f70(void *this,undefined4 param_1,undefined4 param_2)

{
  BOOL BVar1;
  
  if ((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
      (*(int *)((int)this + 8) != 0)) && (*(HWND *)((int)this + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)((int)this + 0xd4));
    if (BVar1 != 0) {
      *(undefined4 *)((int)this + 0xbc) = param_1;
      *(undefined4 *)((int)this + 0xc0) = param_2;
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_10008fc0 @ 10008fc0 ==== 
 * signature: bool __fastcall FUN_10008fc0(int param_1)
 * body: 10008fc0-1000902d
 */

bool __fastcall FUN_10008fc0(int param_1)

{
  BOOL BVar1;
  int iVar2;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) &&
     ((*(HWND *)(param_1 + 0xd4) != (HWND)0x0 &&
      (BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4)), BVar1 != 0)))) {
    iVar2 = FUN_10007970(param_1);
    if (iVar2 != 1) {
      return false;
    }
    iVar2 = FUN_1000b59c();
    return iVar2 == 0;
  }
  return false;
}



/* ==== FUN_10009030 @ 10009030 ==== 
 * signature: undefined4 __thiscall FUN_10009030(void * this, undefined4 param_1, undefined4 param_2)
 * body: 10009030-1000907c
 */

undefined4 __thiscall FUN_10009030(void *this,undefined4 param_1,undefined4 param_2)

{
  BOOL BVar1;
  
  if ((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
      (*(int *)((int)this + 8) != 0)) && (*(HWND *)((int)this + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)((int)this + 0xd4));
    if (BVar1 != 0) {
      *(undefined4 *)((int)this + 0xc4) = param_1;
      *(undefined4 *)((int)this + 200) = param_2;
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_10009080 @ 10009080 ==== 
 * signature: bool __fastcall FUN_10009080(int param_1)
 * body: 10009080-10009103
 */

bool __fastcall FUN_10009080(int param_1)

{
  BOOL BVar1;
  int iVar2;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) &&
     ((*(HWND *)(param_1 + 0xd4) != (HWND)0x0 &&
      (BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4)), BVar1 != 0)))) {
    iVar2 = FUN_10007970(param_1);
    if (iVar2 != 2) {
      return false;
    }
    iVar2 = FUN_1000b59c();
    return iVar2 != 0;
  }
  return false;
}



/* ==== FUN_10009110 @ 10009110 ==== 
 * signature: undefined4 __fastcall FUN_10009110(int param_1)
 * body: 10009110-100091a9
 */

undefined4 __fastcall FUN_10009110(int param_1)

{
  BOOL BVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970(param_1);
      if (iVar2 == 1) {
        iVar2 = FUN_1000b59c();
        if (iVar2 != 0) {
          return 0;
        }
      }
      else {
        if (iVar2 != 2) {
          return 0;
        }
        iVar2 = FUN_1000b59c();
        if (iVar2 == 0) {
          uVar3 = 0;
        }
      }
      return uVar3;
    }
  }
  return 0;
}



/* ==== FUN_100091b0 @ 100091b0 ==== 
 * signature: undefined4 __thiscall FUN_100091b0(void * this, undefined4 param_1)
 * body: 100091b0-100091fe
 */

undefined4 __thiscall FUN_100091b0(void *this,undefined4 param_1)

{
  BOOL BVar1;
  int iVar2;
  
  if ((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
      (*(int *)((int)this + 8) != 0)) && (*(HWND *)((int)this + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)((int)this + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970((int)this);
      if (iVar2 == 1) {
        *(undefined4 *)((int)this + 0x90) = param_1;
      }
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_10009200 @ 10009200 ==== 
 * signature: undefined4 __thiscall FUN_10009200(void * this, undefined4 param_1)
 * body: 10009200-1000924e
 */

undefined4 __thiscall FUN_10009200(void *this,undefined4 param_1)

{
  BOOL BVar1;
  int iVar2;
  
  if ((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
      (*(int *)((int)this + 8) != 0)) && (*(HWND *)((int)this + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)((int)this + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970((int)this);
      if (iVar2 == 1) {
        *(undefined4 *)((int)this + 0x94) = param_1;
      }
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_10009250 @ 10009250 ==== 
 * signature: bool __thiscall FUN_10009250(void * this, int param_1)
 * body: 10009250-100092c2
 */

bool __thiscall FUN_10009250(void *this,int param_1)

{
  bool bVar1;
  BOOL BVar2;
  
  if ((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
      (*(int *)((int)this + 8) != 0)) && (*(HWND *)((int)this + 0xd4) != (HWND)0x0)) {
    BVar2 = IsWindow(*(HWND *)((int)this + 0xd4));
    if (BVar2 != 0) {
      if (param_1 == 0) {
        ShowWindow(*(HWND *)((int)this + 0xd4),0);
      }
      else {
        ShowWindow(*(HWND *)((int)this + 0xd4),5);
      }
      EnableWindow(*(HWND *)((int)this + 0xd4),(uint)(param_1 != 0));
      bVar1 = FUN_10007a60((int)this);
      return bVar1;
    }
  }
  return false;
}



/* ==== FUN_100092d0 @ 100092d0 ==== 
 * signature: bool __fastcall FUN_100092d0(int param_1)
 * body: 100092d0-1000933d
 */

bool __fastcall FUN_100092d0(int param_1)

{
  BOOL BVar1;
  int iVar2;
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) &&
     ((*(HWND *)(param_1 + 0xd4) != (HWND)0x0 &&
      (BVar1 = IsWindow(*(HWND *)(param_1 + 0xd4)), BVar1 != 0)))) {
    iVar2 = FUN_10007970(param_1);
    if (iVar2 != 1) {
      return false;
    }
    iVar2 = FUN_1000b59c();
    return iVar2 == 0;
  }
  return false;
}



/* ==== FUN_10009340 @ 10009340 ==== 
 * signature: undefined4 __fastcall FUN_10009340(int param_1)
 * body: 10009340-1000942b
 */

undefined4 __fastcall FUN_10009340(int param_1)

{
  undefined2 *puVar1;
  BOOL BVar2;
  int iVar3;
  undefined2 local_4c [38];
  
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar2 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar2 != 0) {
      iVar3 = FUN_10007970(param_1);
      if (iVar3 != 1) {
        *(undefined4 *)(param_1 + 0x8c) = 1;
        return 0;
      }
      if (*(int *)(param_1 + 0x8c) != 0) {
        return 1;
      }
      puVar1 = (undefined2 *)(param_1 + 0x20);
      local_4c[0] = *puVar1;
      iVar3 = FUN_10006eb0(param_1);
      if (iVar3 != 0) {
        FUN_10006a30(puVar1,local_4c);
        *(undefined4 *)(param_1 + 0x8c) = 1;
        if (*(int *)(param_1 + 0x24) == 0x6776616e) {
          FUN_10009430(param_1);
        }
        return 1;
      }
      FUN_100069b0(puVar1);
      *puVar1 = local_4c[0];
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_10009430 @ 10009430 ==== 
 * signature: undefined4 __fastcall FUN_10009430(int param_1)
 * body: 10009430-100094b6
 */

undefined4 __fastcall FUN_10009430(int param_1)

{
  undefined2 *puVar1;
  BOOL BVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if ((((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(param_1 + 8) != 0)) && (*(HWND *)(param_1 + 0xd4) != (HWND)0x0)) {
    BVar2 = IsWindow(*(HWND *)(param_1 + 0xd4));
    if (BVar2 != 0) {
      iVar3 = FUN_10007970(param_1);
      if ((iVar3 == 1) && (*(int *)(param_1 + 0x24) == 0x6776616e)) {
        puVar1 = (undefined2 *)(param_1 + 0x6c);
        *puVar1 = *(undefined2 *)(param_1 + 0x20);
        iVar3 = FUN_1000b59c();
        if (iVar3 != 0) {
          FUN_10006a00(puVar1);
          *puVar1 = *(undefined2 *)(param_1 + 0x20);
          return 0;
        }
        uVar4 = 1;
      }
      return uVar4;
    }
  }
  return 0;
}



/* ==== FUN_100094c0 @ 100094c0 ==== 
 * signature: undefined __thiscall FUN_100094c0(void * this, LPMSG param_1)
 * body: 100094c0-1000959c
 */

void __thiscall FUN_100094c0(void *this,LPMSG param_1)

{
  void *this_00;
  BOOL BVar1;
  int iVar2;
  
  if (*(void **)((int)this + 0xec) == (void *)0x0) {
    SendMessageA(param_1->hwnd,0x201,param_1->wParam,param_1->lParam);
  }
  else {
    FUN_1000a2b0(*(void **)((int)this + 0xec),(int)param_1->hwnd,0x201,param_1->wParam,
                 param_1->lParam);
    FUN_1000a990(*(void **)((int)this + 0xec),0,0);
    iVar2 = *(int *)(*(int *)((int)this + 0xec) + 0x10);
    while ((iVar2 != 8 && (param_1->message != 0x12))) {
      BVar1 = PeekMessageA(param_1,(HWND)0x0,0,0,1);
      if (BVar1 != 0) {
        TranslateMessage(param_1);
        DispatchMessageA(param_1);
      }
      iVar2 = *(int *)(*(int *)((int)this + 0xec) + 0x10);
    }
    this_00 = *(void **)((int)this + 0xec);
    iVar2 = FUN_1000a990(this_00,0,1);
    *(undefined4 *)((int)this_00 + 0x10) = 0;
    *(undefined4 *)((int)this_00 + 0x14) = 0;
    *(undefined4 *)((int)this_00 + 0x1c) = 0;
    *(undefined4 *)((int)this_00 + 0x20) = 0;
    *(undefined4 *)((int)this_00 + 0x30) = 0;
    *(undefined4 *)((int)this_00 + 0x38) = 0;
    *(undefined4 *)((int)this_00 + 0x3c) = 0;
    *(undefined4 *)((int)this_00 + 0x4c) = 0;
    *(undefined4 *)((int)this_00 + 0x54) = 0;
    *(undefined4 *)((int)this_00 + 0x58) = 0;
    if (iVar2 != 0) {
      FUN_1000a990(this_00,1,0);
      return;
    }
  }
  return;
}



/* ==== FUN_100095a0 @ 100095a0 ==== 
 * signature: undefined __thiscall FUN_100095a0(void * this, LPMSG param_1)
 * body: 100095a0-10009af5
 */

/* WARNING: Removing unreachable block (ram,0x10009abb) */

void __thiscall FUN_100095a0(void *this,LPMSG param_1)

{
  SHORT SVar1;
  BOOL BVar2;
  uint uVar3;
  int iVar4;
  HWND pHVar5;
  HWND pHVar6;
  undefined4 *puVar7;
  bool bVar8;
  tagPOINT *ptVar9;
  int local_20;
  int local_1c;
  tagPOINT local_14;
  int local_c;
  undefined4 local_8;
  HWND local_4;
  
  if (((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
       (*(int *)((int)this + 8) != 0)) &&
      ((*(HWND *)((int)this + 0xd4) != (HWND)0x0 &&
       (BVar2 = IsWindow(*(HWND *)((int)this + 0xd4)), BVar2 != 0)))) &&
     (uVar3 = FUN_100079f0((int)this), uVar3 != 0)) {
    iVar4 = FUN_10007970((int)this);
    if (iVar4 == 1) {
      local_8 = 0x1031;
    }
    else {
      if (iVar4 != 2) {
        return;
      }
      local_8 = 0x272f;
    }
    FUN_1000b59c();
    BringWindowToTop(*(HWND *)((int)this + 0xd4));
    FUN_1000b59c();
    FUN_1000b59c();
    iVar4 = FUN_10007970((int)this);
    if (iVar4 == 1) {
      if (*(int *)((int)this + 0xec) != 0) {
        SVar1 = GetAsyncKeyState(1);
        if (((char)((ushort)SVar1 >> 8) == '\0') || (bVar8 = true, local_20 == 0)) {
          bVar8 = false;
        }
        if (bVar8) {
          pHVar5 = (HWND)FUN_10006fe0((int)this);
          param_1->wParam = 1;
          param_1->message = 0x201;
          param_1->hwnd = pHVar5;
          GetCursorPos(&local_14);
          ptVar9 = &local_14;
          pHVar5 = (HWND)FUN_10006fe0((int)this);
          ScreenToClient(pHVar5,ptVar9);
          param_1->lParam = local_14.y << 0x10 | local_14.x & 0xffffU;
          return;
        }
      }
      local_4 = (HWND)0x0;
      FUN_1000b59c();
      if (local_20 != 0) {
        pHVar5 = (HWND)FUN_10006fe0((int)this);
        local_4 = SetFocus(pHVar5);
      }
      pHVar5 = (HWND)FUN_10006fe0((int)this);
      pHVar6 = GetFocus();
      if (pHVar5 == pHVar6) {
        FUN_1000b59c();
      }
      local_1c = 0;
      if (*(void **)((int)this + 0xec) != (void *)0x0) {
        local_1c = FUN_1000a990(*(void **)((int)this + 0xec),1,0);
      }
      FUN_10008a50(this,0);
      do {
        BVar2 = PeekMessageA(param_1,(HWND)0x0,0,0,1);
        if (BVar2 == 0) {
          FUN_1000b59c();
          FUN_1000b59c();
          iVar4 = FUN_10007140((int)this);
          if (iVar4 != 0) {
            FUN_10008840((int)this);
          }
          BVar2 = PeekMessageA(param_1,(HWND)0x0,0,0,2);
          if (BVar2 != 0) {
            WaitMessage();
          }
        }
        else {
          TranslateMessage(param_1);
          DispatchMessageA(param_1);
          if ((param_1->message == 0x200) && (param_1->hwnd != *(HWND *)((int)this + 0xd4))) {
            FUN_1000b59c();
          }
        }
        if (*(int *)((int)this + 0xec) == 0) {
          bVar8 = param_1->message == 0x201;
        }
        else {
          bVar8 = false;
          iVar4 = *(int *)(*(int *)((int)this + 0xec) + 0x10);
          if ((iVar4 == 2) || ((3 < iVar4 && (iVar4 < 6)))) {
            bVar8 = true;
          }
        }
        FUN_1000b59c();
        if (local_20 == 0) break;
        if (bVar8) goto LAB_100098a1;
        iVar4 = FUN_10006ae0((int)this);
      } while (iVar4 == 0);
      if (bVar8) {
LAB_100098a1:
        if (*(int *)((int)this + 0xec) == 0) {
          pHVar5 = (HWND)FUN_10006fe0((int)this);
          param_1->hwnd = pHVar5;
          param_1->wParam = 1;
          param_1->message = 0x201;
          GetCursorPos(&local_14);
          ptVar9 = &local_14;
          pHVar5 = (HWND)FUN_10006fe0((int)this);
          ScreenToClient(pHVar5,ptVar9);
          param_1->lParam = local_14.y << 0x10 | local_14.x & 0xffffU;
        }
        else {
          puVar7 = (undefined4 *)(*(int *)((int)this + 0xec) + 0x14);
          for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
            param_1->hwnd = (HWND)*puVar7;
            puVar7 = puVar7 + 1;
            param_1 = (LPMSG)&param_1->message;
          }
        }
      }
      if (*(void **)((int)this + 0xec) != (void *)0x0) {
        FUN_1000a990(*(void **)((int)this + 0xec),local_1c,0);
      }
      if (local_20 != 0) {
        SetFocus(local_4);
      }
      pHVar5 = (HWND)FUN_10006fe0((int)this);
      pHVar6 = GetFocus();
      if (pHVar5 != pHVar6) {
        FUN_1000b59c();
        return;
      }
    }
    else {
      if (iVar4 != 2) {
        return;
      }
      FUN_1000b59c();
      if (local_20 != 0) {
        pHVar5 = (HWND)FUN_10006fe0((int)this);
        SetFocus(pHVar5);
      }
      pHVar5 = (HWND)FUN_10006fe0((int)this);
      pHVar6 = GetFocus();
      if (pHVar5 == pHVar6) {
        FUN_1000b59c();
      }
      local_c = 0;
      if (*(void **)((int)this + 0xec) != (void *)0x0) {
        local_c = FUN_1000a990(*(void **)((int)this + 0xec),0,0);
      }
      do {
        BVar2 = PeekMessageA(param_1,(HWND)0x0,0,0,1);
        if (BVar2 == 0) {
          FUN_1000b59c();
          BVar2 = PeekMessageA(param_1,(HWND)0x0,0,0,2);
          if (BVar2 != 0) {
            WaitMessage();
          }
        }
        else {
          TranslateMessage(param_1);
          DispatchMessageA(param_1);
          if ((param_1->message == 0x200) && (param_1->hwnd != *(HWND *)((int)this + 0xd4))) {
            FUN_1000b59c();
          }
        }
        iVar4 = *(int *)((int)this + 0xec);
        if ((iVar4 != 0) && (*(int *)(iVar4 + 0x10) == 8)) {
          *(undefined4 *)(iVar4 + 0x10) = 0;
          *(undefined4 *)(iVar4 + 0x14) = 0;
          *(undefined4 *)(iVar4 + 0x1c) = 0;
          *(undefined4 *)(iVar4 + 0x20) = 0;
          *(undefined4 *)(iVar4 + 0x30) = 0;
          *(undefined4 *)(iVar4 + 0x38) = 0;
          *(undefined4 *)(iVar4 + 0x3c) = 0;
          *(undefined4 *)(iVar4 + 0x4c) = 0;
          *(undefined4 *)(iVar4 + 0x54) = 0;
          *(undefined4 *)(iVar4 + 0x58) = 0;
        }
        FUN_1000b59c();
      } while (local_20 != 0);
      if (*(void **)((int)this + 0xec) != (void *)0x0) {
        FUN_1000a990(*(void **)((int)this + 0xec),local_c,0);
      }
      pHVar5 = (HWND)FUN_10006fe0((int)this);
      pHVar6 = GetFocus();
      if (pHVar5 != pHVar6) {
        FUN_1000b59c();
      }
    }
  }
  return;
}



/* ==== FUN_10009b00 @ 10009b00 ==== 
 * signature: LRESULT __stdcall FUN_10009b00(HWND param_1, uint param_2, WPARAM param_3, int param_4)
 * body: 10009b00-10009b7c
 */

LRESULT FUN_10009b00(HWND param_1,uint param_2,WPARAM param_3,int param_4)

{
  bool bVar1;
  void *this;
  HDC pHVar2;
  LRESULT LVar3;
  
  bVar1 = false;
  this = (void *)GetWindowLongA(param_1,0);
  if (this != (void *)0x0) {
    if (param_2 == 0x201) {
      *(undefined4 *)((int)this + 0x8c) = 0;
    }
    pHVar2 = FUN_10007e70(this,param_1,param_2,param_3,param_4);
    if (pHVar2 != (HDC)0x0) {
      bVar1 = true;
    }
  }
  if (param_2 == 0x14) {
    return 1;
  }
  if (!bVar1) {
    LVar3 = DefWindowProcA(param_1,param_2,param_3,param_4);
    return LVar3;
  }
  return 0;
}



/* ==== FUN_10009b80 @ 10009b80 ==== 
 * signature: LRESULT __stdcall FUN_10009b80(int param_1, WPARAM param_2, undefined4 * param_3)
 * body: 10009b80-10009bc1
 */

LRESULT FUN_10009b80(int param_1,WPARAM param_2,undefined4 *param_3)

{
  LRESULT LVar1;
  
  LVar1 = CallNextHookEx(DAT_1001e000,param_1,param_2,(LPARAM)param_3);
  if ((-1 < param_1) && (param_3[1] == 0xf)) {
    EnumChildWindows((HWND)*param_3,FUN_10009bd0,(LPARAM)param_3);
  }
  return LVar1;
}



/* ==== FUN_10009bd0 @ 10009bd0 ==== 
 * signature: undefined4 __stdcall FUN_10009bd0(HWND param_1, undefined4 * param_2)
 * body: 10009bd0-10009d81
 */

undefined4 FUN_10009bd0(HWND param_1,undefined4 *param_2)

{
  byte bVar1;
  HWND hWnd;
  byte *pbVar2;
  int iVar3;
  BOOL BVar4;
  DWORD DVar5;
  HDC hdc;
  HWND hWnd_00;
  byte *pbVar6;
  bool bVar7;
  tagRECT local_a4;
  tagRECT local_94;
  tagRECT local_84;
  tagRECT local_74;
  tagRECT local_64;
  byte local_54 [84];
  
  GetClassNameA(param_1,(LPSTR)local_54,0x50);
  pbVar6 = local_54;
  pbVar2 = FUN_10006970();
  do {
    bVar1 = *pbVar6;
    bVar7 = bVar1 < *pbVar2;
    if (bVar1 != *pbVar2) {
LAB_10009c18:
      iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      goto LAB_10009c1d;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar6[1];
    bVar7 = bVar1 < pbVar2[1];
    if (bVar1 != pbVar2[1]) goto LAB_10009c18;
    pbVar6 = pbVar6 + 2;
    pbVar2 = pbVar2 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_10009c1d:
  if (((iVar3 == 0) && (param_2[1] == 0xf)) && (BVar4 = IsWindowVisible(param_1), BVar4 != 0)) {
    GetWindowRect(param_1,&local_84);
    hWnd = (HWND)*param_2;
    GetUpdateRect(hWnd,&local_94,0);
    DVar5 = GetClassLongA(hWnd,-0x1a);
    if ((DVar5 & 0x20) == 0) {
      MapWindowPoints(hWnd,(HWND)0x0,(LPPOINT)&local_94,2);
    }
    else {
      hdc = GetWindowDC(hWnd);
      iVar3 = GetMapMode(hdc);
      if (iVar3 == 1) {
        MapWindowPoints(hWnd,(HWND)0x0,(LPPOINT)&local_94,2);
      }
      else {
        LPtoDP(hdc,(LPPOINT)&local_94,2);
      }
      ReleaseDC(hWnd,hdc);
    }
    IntersectRect(&local_a4,&local_94,&local_84);
    for (hWnd_00 = GetWindow(param_1,3); hWnd_00 != (HWND)0x0; hWnd_00 = GetWindow(hWnd_00,3)) {
      GetWindowRect(hWnd_00,&local_74);
      IntersectRect(&local_64,&local_a4,&local_74);
      BVar4 = IsRectEmpty(&local_64);
      if (BVar4 == 0) {
        SetRectEmpty(&local_a4);
        break;
      }
    }
    BVar4 = IsRectEmpty(&local_a4);
    if (BVar4 == 0) {
      MapWindowPoints((HWND)0x0,hWnd,(LPPOINT)&local_a4,2);
      ValidateRect(hWnd,&local_a4);
      MapWindowPoints(hWnd,param_1,(LPPOINT)&local_a4,2);
      InvalidateRect(param_1,&local_a4,0);
    }
  }
  return 1;
}



/* ==== FUN_10009d90 @ 10009d90 ==== 
 * signature: undefined4 __stdcall FUN_10009d90(undefined4 param_1, uint param_2, undefined4 * param_3, void * param_4)
 * body: 10009d90-10009fa4
 */

undefined4 FUN_10009d90(undefined4 param_1,uint param_2,undefined4 *param_3,void *param_4)

{
  bool bVar1;
  int iVar2;
  code *pcVar3;
  undefined3 extraout_var;
  void *this;
  undefined4 uVar4;
  undefined4 uVar5;
  int local_c;
  code *local_8;
  undefined4 local_4;
  
  local_4 = 0;
  if (param_4 == (void *)0x0) {
    return 0;
  }
  iVar2 = FUN_10007970((int)param_4);
  if (iVar2 != 1) {
    return 0;
  }
  if (param_2 < 0x1009) {
    if (param_2 == 0x1008) {
      pcVar3 = (code *)FUN_100071c0((int)param_4);
      if (pcVar3 == (code *)0x0) {
        return local_4;
      }
      this = (void *)FUN_10007830((int)param_4);
      iVar2 = local_c;
      if (this != (void *)0x0) {
        iVar2 = FUN_1000a990(this,1,0);
      }
      uVar4 = FUN_10007200((int)param_4);
      (*pcVar3)(uVar4);
    }
    else {
      if (param_2 != 1) {
        if (param_2 != 3) {
          return 0;
        }
        DAT_100193f0 = 1;
        return local_4;
      }
      if (DAT_100193f0 != 0) {
        DAT_100193f0 = 0;
        return local_4;
      }
      pcVar3 = (code *)FUN_10007730((int)param_4);
      if (pcVar3 == (code *)0x0) {
        return local_4;
      }
      local_c = 0;
      bVar1 = FUN_10006fa0(param_4,&local_c);
      if (CONCAT31(extraout_var,bVar1) == 0) {
        return local_4;
      }
      this = (void *)FUN_10007830((int)param_4);
      iVar2 = local_c;
      if (this != (void *)0x0) {
        iVar2 = FUN_1000a990(this,1,0);
      }
      uVar4 = FUN_10007770((int)param_4);
      (*pcVar3)(local_c,uVar4);
    }
  }
  else if (param_2 == 0x100e) {
    pcVar3 = (code *)FUN_10007640((int)param_4);
    if (pcVar3 == (code *)0x0) {
      return local_4;
    }
    this = (void *)FUN_10007830((int)param_4);
    iVar2 = local_c;
    if (this != (void *)0x0) {
      iVar2 = FUN_1000a990(this,1,0);
    }
    uVar4 = FUN_10007680((int)param_4);
    (*pcVar3)(uVar4);
  }
  else {
    if (param_2 != 0x1010) {
      return 0;
    }
    local_8 = (code *)FUN_100072b0((int)param_4);
    if (local_8 == (code *)0x0) {
      return local_4;
    }
    this = (void *)FUN_10007830((int)param_4);
    iVar2 = local_c;
    if (this != (void *)0x0) {
      iVar2 = FUN_1000a990(this,1,0);
    }
    if (param_3 == (undefined4 *)0x0) {
      return local_4;
    }
    uVar4 = *param_3;
    local_c = param_3[1];
    uVar5 = FUN_100072f0((int)param_4);
    (*local_8)(uVar4,local_c,uVar5);
  }
  if (this != (void *)0x0) {
    FUN_1000a990(this,iVar2,0);
  }
  return local_4;
}



/* ==== FUN_10009fb0 @ 10009fb0 ==== 
 * signature: int __cdecl FUN_10009fb0(HWND param_1, LONG param_2, LONG param_3)
 * body: 10009fb0-1000a0f7
 */

int __cdecl FUN_10009fb0(HWND param_1,LONG param_2,LONG param_3)

{
  POINT pt;
  POINT pt_00;
  POINT pt_01;
  BOOL BVar1;
  HWND hWnd;
  HWND hWnd_00;
  int iVar2;
  tagRECT local_10;
  
  iVar2 = 1;
  BVar1 = IsWindowVisible(param_1);
  if (BVar1 == 0) {
    return 0;
  }
  MapWindowPoints(param_1,(HWND)0x0,(LPPOINT)&param_2,1);
  GetClientRect(param_1,&local_10);
  MapWindowPoints(param_1,(HWND)0x0,(LPPOINT)&local_10,2);
  pt.y = param_3;
  pt.x = param_2;
  BVar1 = PtInRect(&local_10,pt);
  if (BVar1 != 0) {
    hWnd = (HWND)FUN_1000a100((HWND)0x0,param_1);
    while ((hWnd != (HWND)0x0 && (iVar2 != 0))) {
      GetClientRect(hWnd,&local_10);
      MapWindowPoints(hWnd,(HWND)0x0,(LPPOINT)&local_10,2);
      pt_00.y = param_3;
      pt_00.x = param_2;
      BVar1 = PtInRect(&local_10,pt_00);
      if (BVar1 == 0) {
        iVar2 = 0;
      }
      hWnd_00 = GetWindow(hWnd,3);
      while ((hWnd_00 != (HWND)0x0 && (iVar2 != 0))) {
        BVar1 = IsWindowVisible(hWnd_00);
        if (BVar1 != 0) {
          GetWindowRect(hWnd_00,&local_10);
          pt_01.y = param_3;
          pt_01.x = param_2;
          BVar1 = PtInRect(&local_10,pt_01);
          if (BVar1 != 0) {
            iVar2 = 0;
          }
        }
        hWnd_00 = GetWindow(hWnd_00,3);
      }
      hWnd = (HWND)FUN_1000a100(hWnd,param_1);
    }
    return iVar2;
  }
  return 0;
}



/* ==== FUN_1000a100 @ 1000a100 ==== 
 * signature: uint __cdecl FUN_1000a100(HWND param_1, HWND param_2)
 * body: 1000a100-1000a13b
 */

uint __cdecl FUN_1000a100(HWND param_1,HWND param_2)

{
  HWND hWnd;
  HWND pHVar1;
  
  if (param_2 != param_1) {
    hWnd = GetParent(param_2);
    while ((hWnd != (HWND)0x0 && (hWnd != param_1))) {
      pHVar1 = GetParent(hWnd);
      param_2 = hWnd;
      hWnd = pHVar1;
    }
    return -(uint)(hWnd == param_1) & (uint)param_2;
  }
  return 0;
}



/* ==== FUN_1000a140 @ 1000a140 ==== 
 * signature: undefined4 __fastcall FUN_1000a140(int * param_1)
 * body: 1000a140-1000a294
 */

undefined4 __fastcall FUN_1000a140(int *param_1)

{
  SHORT SVar1;
  BOOL BVar2;
  uint uVar3;
  HWND pHVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  tagPOINT *ptVar8;
  tagPOINT local_8;
  
  iVar5 = *param_1;
  uVar6 = 0;
  if (iVar5 == 0) {
    return 0;
  }
  if ((((*(int *)(iVar5 + 4) != 0) && (*(int *)(iVar5 + 0xc) != 0)) && (*(int *)(iVar5 + 8) != 0))
     && ((*(HWND *)(iVar5 + 0xd4) != (HWND)0x0 &&
         (BVar2 = IsWindow(*(HWND *)(iVar5 + 0xd4)), BVar2 != 0)))) {
    BVar2 = GetInputState();
    if (BVar2 != 0) {
      return 0;
    }
    uVar3 = FUN_100079f0(*param_1);
    if (uVar3 != 0) {
      SVar1 = GetAsyncKeyState(1);
      iVar5 = param_1[4];
      if ((char)((ushort)SVar1 >> 8) == '\0') {
        switch(iVar5) {
        case 1:
        case 2:
        case 3:
        case 5:
        case 7:
          GetCursorPos(&local_8);
          ptVar8 = &local_8;
          pHVar4 = (HWND)FUN_10006fe0(*param_1);
          ScreenToClient(pHVar4,ptVar8);
          uVar3 = local_8.y << 0x10 | local_8.x & 0xffffU;
          iVar7 = 0;
          iVar5 = FUN_10006fe0(*param_1);
          uVar6 = FUN_1000a5b0(param_1,iVar5,iVar7,uVar3);
          return uVar6;
        }
      }
      else if (((iVar5 == 0) || (iVar5 == 4)) || (iVar5 == 6)) {
        GetCursorPos(&local_8);
        ptVar8 = &local_8;
        pHVar4 = (HWND)FUN_10006fe0(*param_1);
        ScreenToClient(pHVar4,ptVar8);
        uVar3 = local_8.y << 0x10 | local_8.x & 0xffffU;
        iVar7 = 1;
        iVar5 = FUN_10006fe0(*param_1);
        uVar6 = FUN_1000a3e0(param_1,iVar5,iVar7,uVar3);
      }
    }
    return uVar6;
  }
  return 0;
}



/* ==== FUN_1000a295 @ 1000a295 ==== 
 * signature: undefined __stdcall FUN_1000a295(void)
 * body: 1000a295-1000a297
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1000a295(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== FUN_1000a2b0 @ 1000a2b0 ==== 
 * signature: undefined4 __thiscall FUN_1000a2b0(void * this, int param_1, int param_2, int param_3, int param_4)
 * body: 1000a2b0-1000a3d2
 */

undefined4 __thiscall FUN_1000a2b0(void *this,int param_1,int param_2,int param_3,int param_4)

{
  BOOL BVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)this;
  uVar3 = 0;
  if (iVar2 == 0) {
    return 0;
  }
  if ((((*(int *)(iVar2 + 4) != 0) && (*(int *)(iVar2 + 0xc) != 0)) && (*(int *)(iVar2 + 8) != 0))
     && ((*(HWND *)(iVar2 + 0xd4) != (HWND)0x0 &&
         (BVar1 = IsWindow(*(HWND *)(iVar2 + 0xd4)), BVar1 != 0)))) {
    if (*(int *)((int)this + 8) == 0) {
      FUN_1000a9c0(this);
      if (param_2 == 0x201) {
        uVar3 = FUN_1000a3e0(this,param_1,param_3,param_4);
      }
      else if (param_2 == 0x202) {
        uVar3 = FUN_1000a5b0(this,param_1,param_3,param_4);
      }
      else {
        FUN_1000a140(this);
      }
      iVar2 = FUN_10006950();
      if ((iVar2 == param_2) && (*(int *)((int)this + 0xc) != 0)) {
        FUN_10007930(*(int *)this);
        FUN_1000b59c();
        FUN_10007930(*(int *)this);
        FUN_1000b650();
        uVar3 = 1;
        FUN_10007930(*(int *)this);
        FUN_1000b59c();
      }
      return uVar3;
    }
    return 0;
  }
  return 0;
}



/* ==== FUN_1000a3e0 @ 1000a3e0 ==== 
 * signature: undefined4 __thiscall FUN_1000a3e0(void * this, int param_1, int param_2, int param_3)
 * body: 1000a3e0-1000a58b
 */

undefined4 __thiscall FUN_1000a3e0(void *this,int param_1,int param_2,int param_3)

{
  BOOL BVar1;
  int iVar2;
  
  if (*(int *)((int)this + 4) == 0) {
    return 0;
  }
  iVar2 = *(int *)this;
  if (iVar2 == 0) {
    return 0;
  }
  if ((((*(int *)(iVar2 + 4) != 0) && (*(int *)(iVar2 + 0xc) != 0)) && (*(int *)(iVar2 + 8) != 0))
     && ((*(HWND *)(iVar2 + 0xd4) != (HWND)0x0 &&
         (BVar1 = IsWindow(*(HWND *)(iVar2 + 0xd4)), BVar1 != 0)))) {
    iVar2 = FUN_10006fe0(*(int *)this);
    if (iVar2 != param_1) {
      return 0;
    }
    iVar2 = FUN_10007970(*(int *)this);
    if (iVar2 == 1) {
      switch(*(undefined4 *)((int)this + 0x10)) {
      case 0:
        *(int *)((int)this + 0x1c) = param_2;
        *(int *)((int)this + 0x14) = param_1;
        *(int *)((int)this + 0x20) = param_3;
        if (*(int *)((int)this + 0xc) != 0) {
          *(undefined4 *)((int)this + 0x10) = 2;
          return 1;
        }
        FUN_1000a910(this);
        *(undefined4 *)((int)this + 0x10) = 1;
        return 1;
      case 2:
        *(int *)((int)this + 0x14) = param_1;
        *(int *)((int)this + 0x1c) = param_2;
        *(int *)((int)this + 0x20) = param_3;
        return 1;
      case 4:
        *(int *)((int)this + 0x4c) = param_1;
        *(int *)((int)this + 0x54) = param_2;
        *(int *)((int)this + 0x58) = param_3;
        *(undefined4 *)((int)this + 0x10) = 5;
        return 1;
      case 5:
        *(int *)((int)this + 0x4c) = param_1;
        *(int *)((int)this + 0x54) = param_2;
        *(int *)((int)this + 0x58) = param_3;
        return 1;
      case 6:
        *(int *)((int)this + 0x4c) = param_1;
        *(int *)((int)this + 0x54) = param_2;
        *(int *)((int)this + 0x58) = param_3;
        *(undefined4 *)((int)this + 0x10) = 7;
        return 1;
      case 7:
        *(int *)((int)this + 0x4c) = param_1;
        *(int *)((int)this + 0x54) = param_2;
        *(int *)((int)this + 0x58) = param_3;
        return 1;
      }
    }
    else {
      if (iVar2 != 2) {
        return 0;
      }
      if (*(int *)((int)this + 0x10) == 0) {
        *(int *)((int)this + 0x14) = param_1;
        *(int *)((int)this + 0x1c) = param_2;
        *(int *)((int)this + 0x20) = param_3;
        FUN_1000a910(this);
        *(undefined4 *)((int)this + 0x10) = 1;
      }
    }
    return 1;
  }
  return 0;
}



/* ==== FUN_1000a5b0 @ 1000a5b0 ==== 
 * signature: undefined4 __thiscall FUN_1000a5b0(void * this, int param_1, int param_2, int param_3)
 * body: 1000a5b0-1000a790
 */

undefined4 __thiscall FUN_1000a5b0(void *this,int param_1,int param_2,int param_3)

{
  BOOL BVar1;
  int iVar2;
  
  if (*(int *)((int)this + 4) == 0) {
    return 0;
  }
  iVar2 = *(int *)this;
  if (iVar2 == 0) {
    return 0;
  }
  if ((((*(int *)(iVar2 + 4) == 0) || (*(int *)(iVar2 + 0xc) == 0)) || (*(int *)(iVar2 + 8) == 0))
     || ((*(HWND *)(iVar2 + 0xd4) == (HWND)0x0 ||
         (BVar1 = IsWindow(*(HWND *)(iVar2 + 0xd4)), BVar1 == 0)))) {
    return 0;
  }
  iVar2 = FUN_10006fe0(*(int *)this);
  if (iVar2 != param_1) {
    return 0;
  }
  iVar2 = FUN_10007970(*(int *)this);
  if (iVar2 == 1) {
    switch(*(undefined4 *)((int)this + 0x10)) {
    case 0:
      if (*(int *)((int)this + 0xc) == 0) {
        *(int *)((int)this + 0x30) = param_1;
        *(int *)((int)this + 0x38) = param_2;
        *(int *)((int)this + 0x3c) = param_3;
        FUN_1000a910(this);
        return 1;
      }
      break;
    case 1:
      *(int *)((int)this + 0x30) = param_1;
      *(int *)((int)this + 0x38) = param_2;
      *(int *)((int)this + 0x3c) = param_3;
      FUN_1000a910(this);
      *(undefined4 *)((int)this + 0x10) = 8;
      return 1;
    case 2:
      *(int *)((int)this + 0x30) = param_1;
      *(int *)((int)this + 0x38) = param_2;
      *(undefined4 *)((int)this + 0x10) = 4;
      *(int *)((int)this + 0x3c) = param_3;
      return 1;
    case 3:
      *(int *)((int)this + 0x30) = param_1;
      *(int *)((int)this + 0x38) = param_2;
      *(undefined4 *)((int)this + 0x10) = 6;
      *(int *)((int)this + 0x3c) = param_3;
      return 1;
    case 5:
      *(undefined4 *)((int)this + 0x10) = 4;
      *(undefined4 *)((int)this + 0x4c) = 0;
      *(undefined4 *)((int)this + 0x54) = 0;
      *(undefined4 *)((int)this + 0x58) = 0;
      return 1;
    case 7:
      *(undefined4 *)((int)this + 0x10) = 6;
      *(undefined4 *)((int)this + 0x4c) = 0;
      *(undefined4 *)((int)this + 0x54) = 0;
      *(undefined4 *)((int)this + 0x58) = 0;
      return 1;
    }
  }
  else {
    if (iVar2 != 2) {
      return 0;
    }
    if (*(int *)((int)this + 0x10) == 0) {
      *(int *)((int)this + 0x30) = param_1;
      *(int *)((int)this + 0x38) = param_2;
      *(int *)((int)this + 0x3c) = param_3;
      FUN_1000a910(this);
      return 1;
    }
    if (*(int *)((int)this + 0x10) != 1) {
      return 1;
    }
    *(int *)((int)this + 0x30) = param_1;
    *(int *)((int)this + 0x38) = param_2;
    *(int *)((int)this + 0x3c) = param_3;
    FUN_1000a910(this);
    *(undefined4 *)((int)this + 0x10) = 8;
  }
  return 1;
}



/* ==== FUN_1000a791 @ 1000a791 ==== 
 * signature: undefined __fastcall FUN_1000a791(undefined4 param_1, char param_2)
 * body: 1000a791-1000a793
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_1000a791(undefined4 param_1,char param_2)

{
  undefined1 uVar1;
  char *in_EAX;
  char *pcVar2;
  int unaff_ESI;
  
  *in_EAX = *in_EAX + param_2;
  LOCK();
  uVar1 = *(undefined1 *)(unaff_ESI + -0x594fefff);
  *(undefined1 *)(unaff_ESI + -0x594fefff) = (char)((uint)in_EAX >> 8);
  pcVar2 = (char *)CONCAT22((short)((uint)in_EAX >> 0x10),CONCAT11(uVar1,(char)in_EAX));
  UNLOCK();
  *pcVar2 = *pcVar2 + param_2;
  *(char *)(unaff_ESI + -0x587eefff) = *(char *)(unaff_ESI + -0x587eefff) << 1;
  *pcVar2 = *pcVar2 + param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== FUN_1000a7c0 @ 1000a7c0 ==== 
 * signature: undefined4 __fastcall FUN_1000a7c0(int * param_1)
 * body: 1000a7c0-1000a8f7
 */

undefined4 __fastcall FUN_1000a7c0(int *param_1)

{
  SHORT SVar1;
  BOOL BVar2;
  int iVar3;
  
  if (param_1[1] == 0) {
    return 0;
  }
  iVar3 = *param_1;
  if (iVar3 != 0) {
    if ((((*(int *)(iVar3 + 4) != 0) && (*(int *)(iVar3 + 0xc) != 0)) && (*(int *)(iVar3 + 8) != 0))
       && ((*(HWND *)(iVar3 + 0xd4) != (HWND)0x0 &&
           (BVar2 = IsWindow(*(HWND *)(iVar3 + 0xd4)), BVar2 != 0)))) {
      iVar3 = FUN_10007970(*param_1);
      if (iVar3 == 1) {
        switch(param_1[4]) {
        case 2:
          FUN_1000a910(param_1);
          return 1;
        default:
          return 0;
        case 4:
          FUN_1000a910(param_1);
          FUN_1000a910(param_1);
          return 1;
        case 5:
          goto switchD_1000a836_caseD_5;
        case 6:
          FUN_1000a910(param_1);
          return 1;
        case 7:
          FUN_1000a910(param_1);
          FUN_1000a910(param_1);
          return 1;
        }
      }
      return 0;
    }
    return 0;
  }
  return 0;
switchD_1000a836_caseD_5:
  FUN_1000a910(param_1);
  FUN_1000a910(param_1);
  SVar1 = GetAsyncKeyState(1);
  if ((char)((ushort)SVar1 >> 8) == '\0') {
    param_1[0x13] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    return 1;
  }
  FUN_1000a910(param_1);
  return 1;
}



/* ==== FUN_1000a910 @ 1000a910 ==== 
 * signature: undefined4 __fastcall FUN_1000a910(int * param_1)
 * body: 1000a910-1000a98c
 */

undefined4 __fastcall FUN_1000a910(int *param_1)

{
  int iVar1;
  BOOL BVar2;
  undefined4 uVar3;
  
  if (param_1[1] == 0) {
    return 0;
  }
  iVar1 = *param_1;
  if (iVar1 == 0) {
    return 0;
  }
  if ((((*(int *)(iVar1 + 4) != 0) && (*(int *)(iVar1 + 0xc) != 0)) && (*(int *)(iVar1 + 8) != 0))
     && (*(HWND *)(iVar1 + 0xd4) != (HWND)0x0)) {
    BVar2 = IsWindow(*(HWND *)(iVar1 + 0xd4));
    if (BVar2 != 0) {
      param_1[2] = 1;
      FUN_10007930(*param_1);
      uVar3 = FUN_1000b650();
      param_1[2] = 0;
      return uVar3;
    }
  }
  return 0;
}



/* ==== FUN_1000a990 @ 1000a990 ==== 
 * signature: int __thiscall FUN_1000a990(void * this, int param_1, int param_2)
 * body: 1000a990-1000a9b6
 */

int __thiscall FUN_1000a990(void *this,int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0xc);
  if (iVar1 == param_1) {
    return iVar1;
  }
  *(int *)((int)this + 0xc) = param_1;
  if (param_2 != 0) {
    FUN_1000a9c0(this);
  }
  return iVar1;
}



/* ==== FUN_1000a9c0 @ 1000a9c0 ==== 
 * signature: undefined4 __fastcall FUN_1000a9c0(int * param_1)
 * body: 1000a9c0-1000aa3d
 */

undefined4 __fastcall FUN_1000a9c0(int *param_1)

{
  if (DAT_1001943c != 0) {
    return 1;
  }
  DAT_1001943c = 1;
  if (param_1[3] == 0) {
    FUN_1000a7c0(param_1);
    switch(param_1[4]) {
    case 2:
    case 3:
      param_1[4] = 1;
      break;
    case 4:
    case 5:
    case 6:
    case 7:
      param_1[4] = 8;
    }
  }
  else {
    switch(param_1[4]) {
    case 1:
      param_1[4] = 2;
    }
  }
  DAT_1001943c = 0;
  return 1;
}



/* ==== FUN_1000aa3e @ 1000aa3e ==== 
 * signature: undefined __fastcall FUN_1000aa3e(int * param_1, char param_2)
 * body: 1000aa3e-1000aa3f
 */

void __fastcall FUN_1000aa3e(int *param_1,char param_2)

{
  char cVar1;
  undefined4 in_EAX;
  char *pcVar2;
  char *pcVar3;
  char *unaff_EDI;
  
  pcVar2 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + -0x56);
  *pcVar2 = *pcVar2 + param_2;
  pcVar2 = (char *)((uint)pcVar2 | 0x2d1000aa);
  cVar1 = (char)pcVar2;
  *unaff_EDI = cVar1;
  *pcVar2 = *pcVar2 + param_2;
  *pcVar2 = *pcVar2 + cVar1;
  *param_1 = (int)(pcVar2 + *param_1);
  *param_1 = (int)(pcVar2 + *param_1);
  unaff_EDI[1] = cVar1;
  *pcVar2 = *pcVar2 + param_2;
  pcVar3 = pcVar2 + -0x2d1000aa;
  unaff_EDI[2] = (char)pcVar3;
  *pcVar3 = *pcVar3 + param_2;
  pcVar3 = pcVar2 + -0x5a200154;
  unaff_EDI[3] = (char)pcVar3;
  *pcVar3 = *pcVar3 + param_2;
  pcVar2 = pcVar2 + 0x78cffe02;
  unaff_EDI[4] = (char)pcVar2;
  *pcVar2 = *pcVar2 + param_2;
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000aa52 @ 1000aa52 ==== 
 * signature: undefined __fastcall FUN_1000aa52(undefined4 param_1, char param_2)
 * body: 1000aa52-1000aa53
 */

void __fastcall FUN_1000aa52(undefined4 param_1,char param_2)

{
  char *in_EAX;
  char *pcVar1;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = (char)in_EAX;
  *in_EAX = *in_EAX + param_2;
  pcVar1 = in_EAX + -0x2d1000aa;
  unaff_EDI[1] = (char)pcVar1;
  *pcVar1 = *pcVar1 + param_2;
  pcVar1 = in_EAX + -0x5a200154;
  unaff_EDI[2] = (char)pcVar1;
  *pcVar1 = *pcVar1 + param_2;
  pcVar1 = in_EAX + 0x78cffe02;
  unaff_EDI[3] = (char)pcVar1;
  *pcVar1 = *pcVar1 + param_2;
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000aa70 @ 1000aa70 ==== 
 * signature: undefined __stdcall FUN_1000aa70(void)
 * body: 1000aa70-1000aa80
 */

void FUN_1000aa70(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000aa81 @ 1000aa81 ==== 
 * signature: undefined FUN_1000aa81(void)
 * body: 1000aa81-1000aa92
 */

void FUN_1000aa81(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000aa93 @ 1000aa93 ==== 
 * signature: undefined FUN_1000aa93(void)
 * body: 1000aa93-1000aaa4
 */

void FUN_1000aa93(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000aaa5 @ 1000aaa5 ==== 
 * signature: undefined FUN_1000aaa5(void)
 * body: 1000aaa5-1000aab6
 */

void FUN_1000aaa5(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000aab7 @ 1000aab7 ==== 
 * signature: undefined FUN_1000aab7(void)
 * body: 1000aab7-1000aac8
 */

void FUN_1000aab7(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000aac9 @ 1000aac9 ==== 
 * signature: undefined FUN_1000aac9(void)
 * body: 1000aac9-1000aada
 */

void FUN_1000aac9(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000aadb @ 1000aadb ==== 
 * signature: undefined FUN_1000aadb(void)
 * body: 1000aadb-1000aaec
 */

void FUN_1000aadb(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000aaed @ 1000aaed ==== 
 * signature: undefined FUN_1000aaed(void)
 * body: 1000aaed-1000aaed
 */

void FUN_1000aaed(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000aaee @ 1000aaee ==== 
 * signature: undefined __stdcall FUN_1000aaee(void)
 * body: 1000aaee-1000aafe
 */

void FUN_1000aaee(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000ab00 @ 1000ab00 ==== 
 * signature: undefined __stdcall FUN_1000ab00(void)
 * body: 1000ab00-1000ab10
 */

void FUN_1000ab00(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000ab11 @ 1000ab11 ==== 
 * signature: undefined FUN_1000ab11(void)
 * body: 1000ab11-1000ab22
 */

void FUN_1000ab11(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000ab23 @ 1000ab23 ==== 
 * signature: undefined FUN_1000ab23(void)
 * body: 1000ab23-1000ab34
 */

void FUN_1000ab23(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000ab35 @ 1000ab35 ==== 
 * signature: undefined FUN_1000ab35(void)
 * body: 1000ab35-1000ab46
 */

void FUN_1000ab35(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000ab47 @ 1000ab47 ==== 
 * signature: undefined FUN_1000ab47(void)
 * body: 1000ab47-1000ab58
 */

void FUN_1000ab47(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000ab59 @ 1000ab59 ==== 
 * signature: undefined FUN_1000ab59(void)
 * body: 1000ab59-1000ab6a
 */

void FUN_1000ab59(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000ab6b @ 1000ab6b ==== 
 * signature: undefined FUN_1000ab6b(void)
 * body: 1000ab6b-1000ab7c
 */

void FUN_1000ab6b(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000ab7d @ 1000ab7d ==== 
 * signature: undefined FUN_1000ab7d(void)
 * body: 1000ab7d-1000ab8e
 */

void FUN_1000ab7d(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000ab8f @ 1000ab8f ==== 
 * signature: undefined FUN_1000ab8f(void)
 * body: 1000ab8f-1000aba0
 */

void FUN_1000ab8f(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000aba1 @ 1000aba1 ==== 
 * signature: undefined FUN_1000aba1(void)
 * body: 1000aba1-1000abb2
 */

void FUN_1000aba1(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000abb3 @ 1000abb3 ==== 
 * signature: undefined FUN_1000abb3(void)
 * body: 1000abb3-1000abc4
 */

void FUN_1000abb3(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000abc5 @ 1000abc5 ==== 
 * signature: undefined FUN_1000abc5(void)
 * body: 1000abc5-1000abd6
 */

void FUN_1000abc5(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000abd7 @ 1000abd7 ==== 
 * signature: undefined FUN_1000abd7(void)
 * body: 1000abd7-1000abe8
 */

void FUN_1000abd7(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000abe9 @ 1000abe9 ==== 
 * signature: undefined FUN_1000abe9(void)
 * body: 1000abe9-1000abe9
 */

void FUN_1000abe9(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000abea @ 1000abea ==== 
 * signature: undefined __stdcall FUN_1000abea(void)
 * body: 1000abea-1000abfa
 */

void FUN_1000abea(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000abfc @ 1000abfc ==== 
 * signature: undefined __stdcall FUN_1000abfc(void)
 * body: 1000abfc-1000ac0c
 */

void FUN_1000abfc(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000ac0d @ 1000ac0d ==== 
 * signature: undefined FUN_1000ac0d(void)
 * body: 1000ac0d-1000ac1e
 */

void FUN_1000ac0d(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000ac1f @ 1000ac1f ==== 
 * signature: undefined FUN_1000ac1f(void)
 * body: 1000ac1f-1000ac30
 */

void FUN_1000ac1f(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000ac31 @ 1000ac31 ==== 
 * signature: undefined FUN_1000ac31(void)
 * body: 1000ac31-1000ac42
 */

void FUN_1000ac31(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000ac43 @ 1000ac43 ==== 
 * signature: undefined FUN_1000ac43(void)
 * body: 1000ac43-1000ac54
 */

void FUN_1000ac43(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000ac55 @ 1000ac55 ==== 
 * signature: undefined FUN_1000ac55(void)
 * body: 1000ac55-1000ac66
 */

void FUN_1000ac55(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000ac67 @ 1000ac67 ==== 
 * signature: undefined FUN_1000ac67(void)
 * body: 1000ac67-1000ac67
 */

void FUN_1000ac67(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000ac68 @ 1000ac68 ==== 
 * signature: undefined __stdcall FUN_1000ac68(void)
 * body: 1000ac68-1000ac78
 */

void FUN_1000ac68(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000ac7c @ 1000ac7c ==== 
 * signature: undefined2 __stdcall FUN_1000ac7c(void)
 * body: 1000ac7c-1000aca8
 */

/* WARNING: Unable to track spacebase fully for stack */

undefined2 FUN_1000ac7c(void)

{
  undefined2 uVar1;
  
  if (DAT_10019440 == 0) {
    FUN_1000b1f0((int *)0x0);
                    /* WARNING: Could not recover jumptable at 0x1000ac9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)PTR_FUN_10019444)();
    return uVar1;
  }
  return 0x8001;
}



/* ==== FUN_1000acaa @ 1000acaa ==== 
 * signature: undefined __stdcall FUN_1000acaa(void)
 * body: 1000acaa-1000acb6
 */

void FUN_1000acaa(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000acb7 @ 1000acb7 ==== 
 * signature: undefined FUN_1000acb7(void)
 * body: 1000acb7-1000acc3
 */

void FUN_1000acb7(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000acc4 @ 1000acc4 ==== 
 * signature: undefined __stdcall FUN_1000acc4(void)
 * body: 1000acc4-1000acd0
 */

void FUN_1000acc4(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000acd1 @ 1000acd1 ==== 
 * signature: undefined __stdcall FUN_1000acd1(void)
 * body: 1000acd1-1000acdd
 */

void FUN_1000acd1(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000acde @ 1000acde ==== 
 * signature: undefined FUN_1000acde(void)
 * body: 1000acde-1000acea
 */

void FUN_1000acde(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000aceb @ 1000aceb ==== 
 * signature: undefined FUN_1000aceb(void)
 * body: 1000aceb-1000acf7
 */

void FUN_1000aceb(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000acf8 @ 1000acf8 ==== 
 * signature: undefined FUN_1000acf8(void)
 * body: 1000acf8-1000ad04
 */

void FUN_1000acf8(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000ad05 @ 1000ad05 ==== 
 * signature: undefined __stdcall FUN_1000ad05(void)
 * body: 1000ad05-1000ad11
 */

void FUN_1000ad05(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000ad12 @ 1000ad12 ==== 
 * signature: undefined __stdcall FUN_1000ad12(void)
 * body: 1000ad12-1000ad1e
 */

void FUN_1000ad12(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000ad1f @ 1000ad1f ==== 
 * signature: undefined FUN_1000ad1f(void)
 * body: 1000ad1f-1000ad2b
 */

void FUN_1000ad1f(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000ad2c @ 1000ad2c ==== 
 * signature: undefined FUN_1000ad2c(void)
 * body: 1000ad2c-1000ad38
 */

void FUN_1000ad2c(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000ad39 @ 1000ad39 ==== 
 * signature: undefined __stdcall FUN_1000ad39(void)
 * body: 1000ad39-1000ad45
 */

void FUN_1000ad39(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000ad46 @ 1000ad46 ==== 
 * signature: undefined __stdcall FUN_1000ad46(void)
 * body: 1000ad46-1000ad52
 */

void FUN_1000ad46(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000ad53 @ 1000ad53 ==== 
 * signature: undefined __stdcall FUN_1000ad53(void)
 * body: 1000ad53-1000ad5f
 */

void FUN_1000ad53(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000ad60 @ 1000ad60 ==== 
 * signature: undefined FUN_1000ad60(void)
 * body: 1000ad60-1000ad6c
 */

void FUN_1000ad60(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000ad6d @ 1000ad6d ==== 
 * signature: undefined FUN_1000ad6d(void)
 * body: 1000ad6d-1000ad79
 */

void FUN_1000ad6d(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000ad7a @ 1000ad7a ==== 
 * signature: undefined FUN_1000ad7a(void)
 * body: 1000ad7a-1000ad86
 */

void FUN_1000ad7a(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000ad87 @ 1000ad87 ==== 
 * signature: undefined FUN_1000ad87(void)
 * body: 1000ad87-1000ad93
 */

void FUN_1000ad87(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000ad94 @ 1000ad94 ==== 
 * signature: undefined FUN_1000ad94(void)
 * body: 1000ad94-1000ada0
 */

void FUN_1000ad94(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000ada1 @ 1000ada1 ==== 
 * signature: undefined FUN_1000ada1(void)
 * body: 1000ada1-1000adad
 */

void FUN_1000ada1(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000adae @ 1000adae ==== 
 * signature: undefined FUN_1000adae(void)
 * body: 1000adae-1000adba
 */

void FUN_1000adae(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000adbb @ 1000adbb ==== 
 * signature: undefined FUN_1000adbb(void)
 * body: 1000adbb-1000adc7
 */

void FUN_1000adbb(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000adc8 @ 1000adc8 ==== 
 * signature: undefined FUN_1000adc8(void)
 * body: 1000adc8-1000add4
 */

void FUN_1000adc8(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000add5 @ 1000add5 ==== 
 * signature: undefined FUN_1000add5(void)
 * body: 1000add5-1000ade1
 */

void FUN_1000add5(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000ade2 @ 1000ade2 ==== 
 * signature: undefined FUN_1000ade2(void)
 * body: 1000ade2-1000adee
 */

void FUN_1000ade2(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000adef @ 1000adef ==== 
 * signature: undefined FUN_1000adef(void)
 * body: 1000adef-1000adfb
 */

void FUN_1000adef(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000adfc @ 1000adfc ==== 
 * signature: undefined FUN_1000adfc(void)
 * body: 1000adfc-1000ae08
 */

void FUN_1000adfc(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000ae09 @ 1000ae09 ==== 
 * signature: undefined FUN_1000ae09(void)
 * body: 1000ae09-1000ae15
 */

void FUN_1000ae09(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000ae16 @ 1000ae16 ==== 
 * signature: undefined FUN_1000ae16(void)
 * body: 1000ae16-1000ae22
 */

void FUN_1000ae16(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000ae23 @ 1000ae23 ==== 
 * signature: undefined __stdcall FUN_1000ae23(void)
 * body: 1000ae23-1000ae2f
 */

void FUN_1000ae23(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000ae30 @ 1000ae30 ==== 
 * signature: undefined __stdcall FUN_1000ae30(void)
 * body: 1000ae30-1000ae3c
 */

void FUN_1000ae30(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000ae3d @ 1000ae3d ==== 
 * signature: undefined FUN_1000ae3d(void)
 * body: 1000ae3d-1000ae49
 */

void FUN_1000ae3d(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000ae4a @ 1000ae4a ==== 
 * signature: undefined FUN_1000ae4a(void)
 * body: 1000ae4a-1000ae56
 */

void FUN_1000ae4a(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000ae57 @ 1000ae57 ==== 
 * signature: undefined FUN_1000ae57(void)
 * body: 1000ae57-1000ae63
 */

void FUN_1000ae57(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000ae64 @ 1000ae64 ==== 
 * signature: undefined FUN_1000ae64(void)
 * body: 1000ae64-1000ae70
 */

void FUN_1000ae64(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000ae71 @ 1000ae71 ==== 
 * signature: undefined FUN_1000ae71(void)
 * body: 1000ae71-1000ae7d
 */

void FUN_1000ae71(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000ae7e @ 1000ae7e ==== 
 * signature: undefined FUN_1000ae7e(void)
 * body: 1000ae7e-1000ae8a
 */

void FUN_1000ae7e(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000ae8b @ 1000ae8b ==== 
 * signature: undefined __stdcall FUN_1000ae8b(void)
 * body: 1000ae8b-1000ae97
 */

void FUN_1000ae8b(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000ae98 @ 1000ae98 ==== 
 * signature: undefined __stdcall FUN_1000ae98(void)
 * body: 1000ae98-1000aea4
 */

void FUN_1000ae98(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000aea5 @ 1000aea5 ==== 
 * signature: undefined FUN_1000aea5(void)
 * body: 1000aea5-1000aeb1
 */

void FUN_1000aea5(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000aeb2 @ 1000aeb2 ==== 
 * signature: undefined FUN_1000aeb2(void)
 * body: 1000aeb2-1000aebe
 */

void FUN_1000aeb2(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000aebf @ 1000aebf ==== 
 * signature: undefined FUN_1000aebf(void)
 * body: 1000aebf-1000aecb
 */

void FUN_1000aebf(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000aecc @ 1000aecc ==== 
 * signature: undefined __stdcall FUN_1000aecc(void)
 * body: 1000aecc-1000aed8
 */

void FUN_1000aecc(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000aed9 @ 1000aed9 ==== 
 * signature: undefined __stdcall FUN_1000aed9(void)
 * body: 1000aed9-1000aee5
 */

void FUN_1000aed9(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000aee6 @ 1000aee6 ==== 
 * signature: undefined __stdcall FUN_1000aee6(void)
 * body: 1000aee6-1000aef2
 */

void FUN_1000aee6(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000aef3 @ 1000aef3 ==== 
 * signature: undefined __stdcall FUN_1000aef3(void)
 * body: 1000aef3-1000aeff
 */

void FUN_1000aef3(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000af00 @ 1000af00 ==== 
 * signature: undefined FUN_1000af00(void)
 * body: 1000af00-1000af0c
 */

void FUN_1000af00(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000af0d @ 1000af0d ==== 
 * signature: undefined FUN_1000af0d(void)
 * body: 1000af0d-1000af19
 */

void FUN_1000af0d(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000af1a @ 1000af1a ==== 
 * signature: undefined FUN_1000af1a(void)
 * body: 1000af1a-1000af26
 */

void FUN_1000af1a(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000af27 @ 1000af27 ==== 
 * signature: undefined __stdcall FUN_1000af27(void)
 * body: 1000af27-1000af33
 */

void FUN_1000af27(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000af34 @ 1000af34 ==== 
 * signature: undefined __stdcall FUN_1000af34(void)
 * body: 1000af34-1000af40
 */

void FUN_1000af34(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000af41 @ 1000af41 ==== 
 * signature: undefined FUN_1000af41(void)
 * body: 1000af41-1000af4d
 */

void FUN_1000af41(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000af4e @ 1000af4e ==== 
 * signature: undefined FUN_1000af4e(void)
 * body: 1000af4e-1000af5a
 */

void FUN_1000af4e(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000af5b @ 1000af5b ==== 
 * signature: undefined FUN_1000af5b(void)
 * body: 1000af5b-1000af67
 */

void FUN_1000af5b(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000af68 @ 1000af68 ==== 
 * signature: undefined FUN_1000af68(void)
 * body: 1000af68-1000af74
 */

void FUN_1000af68(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000af75 @ 1000af75 ==== 
 * signature: undefined __stdcall FUN_1000af75(void)
 * body: 1000af75-1000af81
 */

void FUN_1000af75(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000af82 @ 1000af82 ==== 
 * signature: undefined __stdcall FUN_1000af82(void)
 * body: 1000af82-1000af8e
 */

void FUN_1000af82(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000af8f @ 1000af8f ==== 
 * signature: undefined __stdcall FUN_1000af8f(void)
 * body: 1000af8f-1000af9b
 */

void FUN_1000af8f(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000af9c @ 1000af9c ==== 
 * signature: undefined __stdcall FUN_1000af9c(void)
 * body: 1000af9c-1000afa8
 */

void FUN_1000af9c(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000afa9 @ 1000afa9 ==== 
 * signature: undefined __stdcall FUN_1000afa9(void)
 * body: 1000afa9-1000afb5
 */

void FUN_1000afa9(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000afb6 @ 1000afb6 ==== 
 * signature: undefined FUN_1000afb6(void)
 * body: 1000afb6-1000afc2
 */

void FUN_1000afb6(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000afc3 @ 1000afc3 ==== 
 * signature: undefined FUN_1000afc3(void)
 * body: 1000afc3-1000afcf
 */

void FUN_1000afc3(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000afd0 @ 1000afd0 ==== 
 * signature: undefined FUN_1000afd0(void)
 * body: 1000afd0-1000afdc
 */

void FUN_1000afd0(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000afdd @ 1000afdd ==== 
 * signature: undefined FUN_1000afdd(void)
 * body: 1000afdd-1000afe9
 */

void FUN_1000afdd(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000afea @ 1000afea ==== 
 * signature: undefined FUN_1000afea(void)
 * body: 1000afea-1000aff6
 */

void FUN_1000afea(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000aff7 @ 1000aff7 ==== 
 * signature: undefined FUN_1000aff7(void)
 * body: 1000aff7-1000b003
 */

void FUN_1000aff7(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000b004 @ 1000b004 ==== 
 * signature: undefined FUN_1000b004(void)
 * body: 1000b004-1000b010
 */

void FUN_1000b004(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000b011 @ 1000b011 ==== 
 * signature: undefined FUN_1000b011(void)
 * body: 1000b011-1000b01d
 */

void FUN_1000b011(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000b01e @ 1000b01e ==== 
 * signature: undefined FUN_1000b01e(void)
 * body: 1000b01e-1000b02a
 */

void FUN_1000b01e(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000b02b @ 1000b02b ==== 
 * signature: undefined FUN_1000b02b(void)
 * body: 1000b02b-1000b037
 */

void FUN_1000b02b(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000b038 @ 1000b038 ==== 
 * signature: undefined FUN_1000b038(void)
 * body: 1000b038-1000b044
 */

void FUN_1000b038(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000b045 @ 1000b045 ==== 
 * signature: undefined FUN_1000b045(void)
 * body: 1000b045-1000b051
 */

void FUN_1000b045(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000b052 @ 1000b052 ==== 
 * signature: undefined FUN_1000b052(void)
 * body: 1000b052-1000b05e
 */

void FUN_1000b052(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000b05f @ 1000b05f ==== 
 * signature: undefined FUN_1000b05f(void)
 * body: 1000b05f-1000b06b
 */

void FUN_1000b05f(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000b06c @ 1000b06c ==== 
 * signature: undefined FUN_1000b06c(void)
 * body: 1000b06c-1000b078
 */

void FUN_1000b06c(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000b079 @ 1000b079 ==== 
 * signature: undefined FUN_1000b079(void)
 * body: 1000b079-1000b085
 */

void FUN_1000b079(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000b086 @ 1000b086 ==== 
 * signature: undefined FUN_1000b086(void)
 * body: 1000b086-1000b092
 */

void FUN_1000b086(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000b093 @ 1000b093 ==== 
 * signature: undefined FUN_1000b093(void)
 * body: 1000b093-1000b09f
 */

void FUN_1000b093(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000b0a0 @ 1000b0a0 ==== 
 * signature: undefined FUN_1000b0a0(void)
 * body: 1000b0a0-1000b0ac
 */

void FUN_1000b0a0(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000b0ad @ 1000b0ad ==== 
 * signature: undefined FUN_1000b0ad(void)
 * body: 1000b0ad-1000b0b9
 */

void FUN_1000b0ad(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000b0ba @ 1000b0ba ==== 
 * signature: undefined FUN_1000b0ba(void)
 * body: 1000b0ba-1000b0c6
 */

void FUN_1000b0ba(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000b0c7 @ 1000b0c7 ==== 
 * signature: undefined FUN_1000b0c7(void)
 * body: 1000b0c7-1000b0d3
 */

void FUN_1000b0c7(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000b0d4 @ 1000b0d4 ==== 
 * signature: undefined FUN_1000b0d4(void)
 * body: 1000b0d4-1000b0e0
 */

void FUN_1000b0d4(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000b0e1 @ 1000b0e1 ==== 
 * signature: undefined FUN_1000b0e1(void)
 * body: 1000b0e1-1000b0ed
 */

void FUN_1000b0e1(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000b0ee @ 1000b0ee ==== 
 * signature: undefined FUN_1000b0ee(void)
 * body: 1000b0ee-1000b0fa
 */

void FUN_1000b0ee(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000b0fb @ 1000b0fb ==== 
 * signature: undefined FUN_1000b0fb(void)
 * body: 1000b0fb-1000b107
 */

void FUN_1000b0fb(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000b108 @ 1000b108 ==== 
 * signature: undefined FUN_1000b108(void)
 * body: 1000b108-1000b114
 */

void FUN_1000b108(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000b115 @ 1000b115 ==== 
 * signature: undefined FUN_1000b115(void)
 * body: 1000b115-1000b121
 */

void FUN_1000b115(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000b122 @ 1000b122 ==== 
 * signature: undefined FUN_1000b122(void)
 * body: 1000b122-1000b12e
 */

void FUN_1000b122(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000b12f @ 1000b12f ==== 
 * signature: undefined FUN_1000b12f(void)
 * body: 1000b12f-1000b13b
 */

void FUN_1000b12f(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000b13c @ 1000b13c ==== 
 * signature: undefined FUN_1000b13c(void)
 * body: 1000b13c-1000b148
 */

void FUN_1000b13c(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000b149 @ 1000b149 ==== 
 * signature: undefined FUN_1000b149(void)
 * body: 1000b149-1000b155
 */

void FUN_1000b149(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000b156 @ 1000b156 ==== 
 * signature: undefined FUN_1000b156(void)
 * body: 1000b156-1000b162
 */

void FUN_1000b156(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000b163 @ 1000b163 ==== 
 * signature: undefined FUN_1000b163(void)
 * body: 1000b163-1000b16f
 */

void FUN_1000b163(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000b170 @ 1000b170 ==== 
 * signature: undefined FUN_1000b170(void)
 * body: 1000b170-1000b17c
 */

void FUN_1000b170(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000b17d @ 1000b17d ==== 
 * signature: undefined FUN_1000b17d(void)
 * body: 1000b17d-1000b189
 */

void FUN_1000b17d(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000b18a @ 1000b18a ==== 
 * signature: undefined FUN_1000b18a(void)
 * body: 1000b18a-1000b196
 */

void FUN_1000b18a(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000b197 @ 1000b197 ==== 
 * signature: undefined FUN_1000b197(void)
 * body: 1000b197-1000b1a3
 */

void FUN_1000b197(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000b1a4 @ 1000b1a4 ==== 
 * signature: undefined FUN_1000b1a4(void)
 * body: 1000b1a4-1000b1b0
 */

void FUN_1000b1a4(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000b1b1 @ 1000b1b1 ==== 
 * signature: undefined FUN_1000b1b1(void)
 * body: 1000b1b1-1000b1bd
 */

void FUN_1000b1b1(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000b1be @ 1000b1be ==== 
 * signature: undefined FUN_1000b1be(void)
 * body: 1000b1be-1000b1ca
 */

void FUN_1000b1be(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000b1cb @ 1000b1cb ==== 
 * signature: undefined FUN_1000b1cb(void)
 * body: 1000b1cb-1000b1d7
 */

void FUN_1000b1cb(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000b1d8 @ 1000b1d8 ==== 
 * signature: undefined FUN_1000b1d8(void)
 * body: 1000b1d8-1000b1e4
 */

void FUN_1000b1d8(void)

{
  (*(code *)PTR_FUN_10019444)();
  return;
}



/* ==== FUN_1000b1e5 @ 1000b1e5 ==== 
 * signature: undefined FUN_1000b1e5(void)
 * body: 1000b1e5-1000b1e5
 */

void FUN_1000b1e5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b1e6 @ 1000b1e6 ==== 
 * signature: undefined FUN_1000b1e6(void)
 * body: 1000b1e6-1000b1e6
 */

void FUN_1000b1e6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b1e7 @ 1000b1e7 ==== 
 * signature: undefined FUN_1000b1e7(void)
 * body: 1000b1e7-1000b1e7
 */

void FUN_1000b1e7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b1e8 @ 1000b1e8 ==== 
 * signature: undefined FUN_1000b1e8(void)
 * body: 1000b1e8-1000b1e8
 */

void FUN_1000b1e8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b1e9 @ 1000b1e9 ==== 
 * signature: undefined FUN_1000b1e9(void)
 * body: 1000b1e9-1000b1e9
 */

void FUN_1000b1e9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b1ea @ 1000b1ea ==== 
 * signature: undefined FUN_1000b1ea(void)
 * body: 1000b1ea-1000b1ea
 */

void FUN_1000b1ea(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b1eb @ 1000b1eb ==== 
 * signature: undefined FUN_1000b1eb(void)
 * body: 1000b1eb-1000b1eb
 */

void FUN_1000b1eb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b1ec @ 1000b1ec ==== 
 * signature: undefined FUN_1000b1ec(void)
 * body: 1000b1ec-1000b1ec
 */

void FUN_1000b1ec(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b1ed @ 1000b1ed ==== 
 * signature: undefined FUN_1000b1ed(void)
 * body: 1000b1ed-1000b1ed
 */

void FUN_1000b1ed(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b1ee @ 1000b1ee ==== 
 * signature: undefined FUN_1000b1ee(void)
 * body: 1000b1ee-1000b1ee
 */

void FUN_1000b1ee(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b1ef @ 1000b1ef ==== 
 * signature: undefined FUN_1000b1ef(void)
 * body: 1000b1ef-1000b1ef
 */

void FUN_1000b1ef(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b1f0 @ 1000b1f0 ==== 
 * signature: int __cdecl FUN_1000b1f0(int * param_1)
 * body: 1000b1f0-1000b257
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_1000b1f0(int *param_1)

{
  UINT uMode;
  int iVar1;
  
  _DAT_10019440 = 1;
  uMode = SetErrorMode(0x8000);
  iVar1 = FUN_1000b260();
  if (iVar1 == 0) {
    iVar1 = FUN_1000b2d0();
    if (iVar1 != 0) {
      FUN_1000b490();
      SetErrorMode(uMode);
      return iVar1;
    }
    if (param_1 != (int *)0x0) {
      iVar1 = FUN_1000b380();
      *param_1 = iVar1;
    }
    if (DAT_1001944c == 1) {
      FUN_1000af8f();
    }
    iVar1 = 0;
  }
  SetErrorMode(uMode);
  return iVar1;
}



/* ==== FUN_1000b260 @ 1000b260 ==== 
 * signature: undefined4 __stdcall FUN_1000b260(void)
 * body: 1000b260-1000b2ce
 */

undefined4 FUN_1000b260(void)

{
  if (DAT_10019448 == (HMODULE)0x0) {
    DAT_10019448 = LoadLibraryA(s_QTIM32_DLL_10019468);
    if (DAT_10019448 == (HMODULE)0x0) {
      PTR_FUN_10019444 = FUN_1000ac7c;
      DAT_10019448 = (HMODULE)0x0;
      return 1;
    }
    PTR_FUN_10019444 = GetProcAddress(DAT_10019448,s__EntryPoint_1001945c);
    if ((FARPROC)PTR_FUN_10019444 == (FARPROC)0x0) {
      PTR_FUN_10019444 = FUN_1000ac7c;
      DAT_10019448 = (HMODULE)0x0;
      return 2;
    }
  }
  DAT_1001944c = DAT_1001944c + 1;
  return 0;
}



/* ==== FUN_1000b2d0 @ 1000b2d0 ==== 
 * signature: undefined4 __stdcall FUN_1000b2d0(void)
 * body: 1000b2d0-1000b370
 */

undefined4 FUN_1000b2d0(void)

{
  FARPROC pFVar1;
  int iVar2;
  
  if (DAT_10019454 == (HMODULE)0x0) {
    DAT_10019454 = LoadLibraryA(s_CMGR32_DLL_10019484);
    if (DAT_10019454 == (HMODULE)0x0) {
      PTR_FUN_10019450 = FUN_1000b55c;
      DAT_10019454 = (HMODULE)0x0;
      return 1;
    }
    PTR_FUN_10019450 = GetProcAddress(DAT_10019454,s__EntryPoint_1001945c);
    pFVar1 = GetProcAddress(DAT_10019454,s__CMgrInitialize_10019474);
    if ((PTR_FUN_10019450 != (undefined *)0x0) && (pFVar1 != (FARPROC)0x0)) {
      iVar2 = (*pFVar1)();
      if (iVar2 == 0) goto LAB_1000b367;
    }
    PTR_FUN_10019450 = FUN_1000b55c;
    FreeLibrary(DAT_10019454);
    DAT_10019454 = (HMODULE)0x0;
    return 2;
  }
LAB_1000b367:
  DAT_10019458 = DAT_10019458 + 1;
  return 0;
}



/* ==== FUN_1000b380 @ 1000b380 ==== 
 * signature: int __stdcall FUN_1000b380(void)
 * body: 1000b380-1000b489
 */

int FUN_1000b380(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  FARPROC pFVar2;
  FARPROC pFVar3;
  DWORD DVar4;
  int iVar5;
  int local_914;
  int iStack_910;
  undefined4 local_90c;
  undefined1 auStack_908 [4];
  CHAR local_904 [260];
  undefined1 auStack_800 [2048];
  
  local_914 = 0;
  hModule = LoadLibraryA(s_version_dll_100194d0);
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,s_GetFileVersionInfoSizeA_100194b8);
    pFVar2 = GetProcAddress(hModule,s_GetFileVersionInfoA_100194a4);
    pFVar3 = GetProcAddress(hModule,s_VerQueryValueA_10019494);
    DVar4 = GetModuleFileNameA(DAT_10019448,local_904,0x104);
    if ((((DVar4 != 0) && (pFVar1 != (FARPROC)0x0)) && (pFVar2 != (FARPROC)0x0)) &&
       (pFVar3 != (FARPROC)0x0)) {
      iVar5 = (*pFVar1)(local_904,&local_90c);
      if (iVar5 != 0) {
        iVar5 = (*pFVar2)(local_904,local_90c,iVar5,auStack_800);
        if (iVar5 != 0) {
          iVar5 = (*pFVar3)(auStack_800,&DAT_10019490,&iStack_910,auStack_908);
          if (iVar5 != 0) {
            local_914 = (*(uint *)(iStack_910 + 0x14) & 0xffff) +
                        ((*(uint *)(iStack_910 + 0x10) >> 0x10) * 0x10 +
                         (*(uint *)(iStack_910 + 0x14) >> 0x10) +
                        (*(uint *)(iStack_910 + 0x10) & 0xffff) * 10) * 0x100;
          }
        }
      }
    }
    FreeLibrary(hModule);
  }
  return local_914;
}



/* ==== FUN_1000b490 @ 1000b490 ==== 
 * signature: undefined __stdcall FUN_1000b490(void)
 * body: 1000b490-1000b4f9
 */

void FUN_1000b490(void)

{
  _OSVERSIONINFOA local_94;
  
  if ((0 < DAT_1001944c) && (DAT_1001944c = DAT_1001944c + -1, DAT_1001944c == 0)) {
    FUN_1000af9c();
    local_94.dwOSVersionInfoSize = 0x94;
    GetVersionExA(&local_94);
    if (local_94.dwPlatformId == 2) {
      FreeLibrary(DAT_10019448);
    }
    else {
      OutputDebugStringA(s_Library_not_freed_____call_micro_100194dc);
    }
    DAT_10019448 = (HMODULE)0x0;
    PTR_FUN_10019444 = FUN_1000ac7c;
  }
  return;
}



/* ==== FUN_1000b500 @ 1000b500 ==== 
 * signature: undefined __stdcall FUN_1000b500(void)
 * body: 1000b500-1000b548
 */

void FUN_1000b500(void)

{
  FARPROC pFVar1;
  
  if ((0 < DAT_10019458) && (DAT_10019458 = DAT_10019458 + -1, DAT_10019458 == 0)) {
    pFVar1 = GetProcAddress(DAT_10019454,s__CMgrTerminate_10019504);
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)();
    }
    FreeLibrary(DAT_10019454);
    DAT_10019454 = (HMODULE)0x0;
    PTR_FUN_10019450 = FUN_1000b55c;
  }
  return;
}



/* ==== FUN_1000b550 @ 1000b550 ==== 
 * signature: undefined __stdcall FUN_1000b550(void)
 * body: 1000b550-1000b559
 */

void FUN_1000b550(void)

{
  FUN_1000b500();
  FUN_1000b490();
  return;
}



/* ==== FUN_1000b55c @ 1000b55c ==== 
 * signature: undefined4 __stdcall FUN_1000b55c(void)
 * body: 1000b55c-1000b589
 */

/* WARNING: Unable to track spacebase fully for stack */

undefined4 FUN_1000b55c(void)

{
  undefined4 uVar1;
  
  if (DAT_10019440 == 0) {
    FUN_1000b1f0((int *)0x0);
                    /* WARNING: Could not recover jumptable at 0x1000b57e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)PTR_FUN_10019450)();
    return uVar1;
  }
  return 0x80008001;
}



/* ==== FUN_1000b58a @ 1000b58a ==== 
 * signature: undefined __stdcall FUN_1000b58a(void)
 * body: 1000b58a-1000b59a
 */

void FUN_1000b58a(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000b59b @ 1000b59b ==== 
 * signature: undefined FUN_1000b59b(void)
 * body: 1000b59b-1000b59b
 */

void FUN_1000b59b(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000b59c @ 1000b59c ==== 
 * signature: undefined __stdcall FUN_1000b59c(void)
 * body: 1000b59c-1000b5ac
 */

void FUN_1000b59c(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000b5ae @ 1000b5ae ==== 
 * signature: undefined __stdcall FUN_1000b5ae(void)
 * body: 1000b5ae-1000b5be
 */

void FUN_1000b5ae(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000b5bf @ 1000b5bf ==== 
 * signature: undefined FUN_1000b5bf(void)
 * body: 1000b5bf-1000b5d0
 */

void FUN_1000b5bf(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000b5d1 @ 1000b5d1 ==== 
 * signature: undefined FUN_1000b5d1(void)
 * body: 1000b5d1-1000b5d1
 */

void FUN_1000b5d1(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000b5d2 @ 1000b5d2 ==== 
 * signature: undefined __stdcall FUN_1000b5d2(void)
 * body: 1000b5d2-1000b5e2
 */

void FUN_1000b5d2(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000b5e4 @ 1000b5e4 ==== 
 * signature: undefined __stdcall FUN_1000b5e4(void)
 * body: 1000b5e4-1000b5f4
 */

void FUN_1000b5e4(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000b5f5 @ 1000b5f5 ==== 
 * signature: undefined FUN_1000b5f5(void)
 * body: 1000b5f5-1000b606
 */

void FUN_1000b5f5(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000b607 @ 1000b607 ==== 
 * signature: undefined FUN_1000b607(void)
 * body: 1000b607-1000b618
 */

void FUN_1000b607(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000b619 @ 1000b619 ==== 
 * signature: undefined FUN_1000b619(void)
 * body: 1000b619-1000b62a
 */

void FUN_1000b619(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000b62b @ 1000b62b ==== 
 * signature: undefined FUN_1000b62b(void)
 * body: 1000b62b-1000b63c
 */

void FUN_1000b62b(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000b63d @ 1000b63d ==== 
 * signature: undefined FUN_1000b63d(void)
 * body: 1000b63d-1000b64e
 */

void FUN_1000b63d(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000b64f @ 1000b64f ==== 
 * signature: undefined FUN_1000b64f(void)
 * body: 1000b64f-1000b64f
 */

void FUN_1000b64f(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000b650 @ 1000b650 ==== 
 * signature: undefined __stdcall FUN_1000b650(void)
 * body: 1000b650-1000b660
 */

void FUN_1000b650(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000b662 @ 1000b662 ==== 
 * signature: undefined __stdcall FUN_1000b662(void)
 * body: 1000b662-1000b672
 */

void FUN_1000b662(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000b673 @ 1000b673 ==== 
 * signature: undefined FUN_1000b673(void)
 * body: 1000b673-1000b684
 */

void FUN_1000b673(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000b685 @ 1000b685 ==== 
 * signature: undefined FUN_1000b685(void)
 * body: 1000b685-1000b696
 */

void FUN_1000b685(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000b697 @ 1000b697 ==== 
 * signature: undefined FUN_1000b697(void)
 * body: 1000b697-1000b6a8
 */

void FUN_1000b697(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000b6a9 @ 1000b6a9 ==== 
 * signature: undefined FUN_1000b6a9(void)
 * body: 1000b6a9-1000b6a9
 */

void FUN_1000b6a9(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000b6aa @ 1000b6aa ==== 
 * signature: undefined __stdcall FUN_1000b6aa(void)
 * body: 1000b6aa-1000b6ba
 */

void FUN_1000b6aa(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000b6bc @ 1000b6bc ==== 
 * signature: undefined __stdcall FUN_1000b6bc(void)
 * body: 1000b6bc-1000b6cc
 */

void FUN_1000b6bc(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000b6cd @ 1000b6cd ==== 
 * signature: undefined FUN_1000b6cd(void)
 * body: 1000b6cd-1000b6de
 */

void FUN_1000b6cd(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000b6df @ 1000b6df ==== 
 * signature: undefined FUN_1000b6df(void)
 * body: 1000b6df-1000b6f0
 */

void FUN_1000b6df(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000b6f1 @ 1000b6f1 ==== 
 * signature: undefined FUN_1000b6f1(void)
 * body: 1000b6f1-1000b702
 */

void FUN_1000b6f1(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000b703 @ 1000b703 ==== 
 * signature: undefined FUN_1000b703(void)
 * body: 1000b703-1000b714
 */

void FUN_1000b703(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000b715 @ 1000b715 ==== 
 * signature: undefined FUN_1000b715(void)
 * body: 1000b715-1000b726
 */

void FUN_1000b715(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000b727 @ 1000b727 ==== 
 * signature: undefined FUN_1000b727(void)
 * body: 1000b727-1000b738
 */

void FUN_1000b727(void)

{
  (*(code *)PTR_FUN_10019450)();
  return;
}



/* ==== FUN_1000b739 @ 1000b739 ==== 
 * signature: undefined FUN_1000b739(void)
 * body: 1000b739-1000b73a
 */

void FUN_1000b739(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b73b @ 1000b73b ==== 
 * signature: undefined FUN_1000b73b(void)
 * body: 1000b73b-1000b73b
 */

void FUN_1000b73b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __global_unwind2 @ 1000b73c ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 1000b73c-1000b75b
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x1000b754,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_1000b75c @ 1000b75c ==== 
 * signature: undefined4 __cdecl FUN_1000b75c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 1000b75c-1000b77d
 */

undefined4 __cdecl
FUN_1000b75c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 1000b77e ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 1000b77e-1000b7e5
 * note: Library Function - Single Match  __local_unwind2  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __local_unwind2
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

void __cdecl __local_unwind2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined4 local_14;
  int iStack_10;
  
  iStack_10 = param_1;
  pcStack_18 = FUN_1000b75c;
  uStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_1000b812();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  *unaff_FS_OFFSET = uStack_1c;
  return;
}



/* ==== __abnormal_termination @ 1000b7e6 ==== 
 * signature: int __cdecl __abnormal_termination(void)
 * body: 1000b7e6-1000b808
 * note: Library Function - Single Match  __abnormal_termination  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __abnormal_termination
   
   Library: Visual Studio 1998 Release */

int __cdecl __abnormal_termination(void)

{
  int iVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  
  iVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_1000b75c) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    iVar2 = 1;
  }
  return iVar2;
}



/* ==== FUN_1000b809 @ 1000b809 ==== 
 * signature: undefined __fastcall FUN_1000b809(undefined4 param_1)
 * body: 1000b809-1000b811
 */

void __fastcall FUN_1000b809(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_1001951c = param_1;
  DAT_10019518 = in_EAX;
  DAT_10019520 = unaff_EBP;
  return;
}



/* ==== FUN_1000b812 @ 1000b812 ==== 
 * signature: undefined __stdcall FUN_1000b812(void)
 * body: 1000b812-1000b829
 */

void FUN_1000b812(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_1001951c = *(undefined4 *)(unaff_EBP + 8);
  DAT_10019518 = in_EAX;
  DAT_10019520 = unaff_EBP;
  return;
}



/* ==== FUN_1000b830 @ 1000b830 ==== 
 * signature: undefined __cdecl FUN_1000b830(void * param_1)
 * body: 1000b830-1000b83d
 */

void __cdecl FUN_1000b830(void *param_1)

{
  _free(param_1);
  return;
}



/* ==== _JumpToContinuation @ 1000b840 ==== 
 * signature: void __stdcall _JumpToContinuation(void * param_1, EHRegistrationNode * param_2)
 * body: 1000b840-1000b86d
 * note: Library Function - Single Match  void __stdcall _JumpToContinuation(void *,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _JumpToContinuation(void *,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

void _JumpToContinuation(void *param_1,EHRegistrationNode *param_2)

{
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)*unaff_FS_OFFSET;
                    /* WARNING: Could not recover jumptable at 0x1000b86c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*param_1)();
  return;
}



/* ==== FUN_1000b86e @ 1000b86e ==== 
 * signature: undefined __stdcall FUN_1000b86e(void)
 * body: 1000b86e-1000b874
 */

void FUN_1000b86e(void)

{
  return;
}



/* ==== FUN_1000b875 @ 1000b875 ==== 
 * signature: undefined FUN_1000b875(void)
 * body: 1000b875-1000b875
 */

void FUN_1000b875(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b876 @ 1000b876 ==== 
 * signature: undefined FUN_1000b876(void)
 * body: 1000b876-1000b876
 */

void FUN_1000b876(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b877 @ 1000b877 ==== 
 * signature: undefined FUN_1000b877(void)
 * body: 1000b877-1000b877
 */

void FUN_1000b877(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b878 @ 1000b878 ==== 
 * signature: undefined FUN_1000b878(void)
 * body: 1000b878-1000b878
 */

void FUN_1000b878(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b879 @ 1000b879 ==== 
 * signature: undefined FUN_1000b879(void)
 * body: 1000b879-1000b879
 */

void FUN_1000b879(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b87a @ 1000b87a ==== 
 * signature: undefined FUN_1000b87a(void)
 * body: 1000b87a-1000b87a
 */

void FUN_1000b87a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b87b @ 1000b87b ==== 
 * signature: undefined FUN_1000b87b(void)
 * body: 1000b87b-1000b87b
 */

void FUN_1000b87b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b87c @ 1000b87c ==== 
 * signature: undefined FUN_1000b87c(void)
 * body: 1000b87c-1000b87c
 */

void FUN_1000b87c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b87d @ 1000b87d ==== 
 * signature: undefined FUN_1000b87d(void)
 * body: 1000b87d-1000b87d
 */

void FUN_1000b87d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b87e @ 1000b87e ==== 
 * signature: undefined FUN_1000b87e(void)
 * body: 1000b87e-1000b87e
 */

void FUN_1000b87e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000b87f @ 1000b87f ==== 
 * signature: undefined FUN_1000b87f(void)
 * body: 1000b87f-1000b87f
 */

void FUN_1000b87f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _CallMemberFunction0 @ 1000b880 ==== 
 * signature: void __stdcall _CallMemberFunction0(void * param_1, void * param_2)
 * body: 1000b880-1000b886
 * note: Library Function - Single Match  void __stdcall _CallMemberFunction0(void *,void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _CallMemberFunction0(void *,void *)
   
   Library: Visual Studio 1998 Release */

void _CallMemberFunction0(void *param_1,void *param_2)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x1000b885. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*param_2)();
  return;
}



/* ==== FID_conflict:_CallMemberFunction1 @ 1000b890 ==== 
 * signature: undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 1000b890-1000b896
 * note: Library Function - Multiple Matches With Different Base Names  void __stdcall _CallMemberFunction1(void *,void *,void *)  void __stdcall _CallMemberFunction2(void *,void *,void *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    void __stdcall _CallMemberFunction1(void *,void *,void *)
    void __stdcall _CallMemberFunction2(void *,void *,void *,int)
   
   Library: Visual Studio 1998 Release */

void FID_conflict__CallMemberFunction1(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x1000b895. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== FID_conflict:_CallMemberFunction1 @ 1000b8a0 ==== 
 * signature: undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 1000b8a0-1000b8a6
 * note: Library Function - Multiple Matches With Different Base Names  void __stdcall _CallMemberFunction1(void *,void *,void *)  void __stdcall _CallMemberFunction2(void *,void *,void *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    void __stdcall _CallMemberFunction1(void *,void *,void *)
    void __stdcall _CallMemberFunction2(void *,void *,void *,int)
   
   Library: Visual Studio 1998 Release */

void FID_conflict__CallMemberFunction1(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x1000b8a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== _UnwindNestedFrames @ 1000b8b0 ==== 
 * signature: void __stdcall _UnwindNestedFrames(EHRegistrationNode * param_1, EHExceptionRecord * param_2)
 * body: 1000b8b0-1000b900
 * note: Library Function - Single Match  void __stdcall _UnwindNestedFrames(struct EHRegistrationNode *,struct EHExceptionRecord *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall _UnwindNestedFrames(struct EHRegistrationNode *,struct EHExceptionRecord *)
   
   Library: Visual Studio 1998 Release */

void _UnwindNestedFrames(EHRegistrationNode *param_1,EHExceptionRecord *param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  
  puVar1 = (undefined4 *)*unaff_FS_OFFSET;
  RtlUnwind(param_1,(PVOID)0x1000b8dc,(PEXCEPTION_RECORD)param_2,(PVOID)0x0);
  *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xfffffffd;
  *puVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = puVar1;
  return;
}



/* ==== ___CxxFrameHandler @ 1000b910 ==== 
 * signature: undefined4 __cdecl ___CxxFrameHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
 * body: 1000b910-1000b94b
 * note: Library Function - Single Match  ___CxxFrameHandler  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___CxxFrameHandler
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl
___CxxFrameHandler(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,
                  void *param_4)

{
  _s_FuncInfo *in_EAX;
  undefined4 uVar1;
  
  uVar1 = ___InternalCxxFrameHandler
                    (param_1,param_2,param_3,param_4,in_EAX,0,(EHRegistrationNode *)0x0,0);
  return uVar1;
}



/* ==== _CallCatchBlock2 @ 1000b950 ==== 
 * signature: void * __cdecl _CallCatchBlock2(EHRegistrationNode * param_1, _s_FuncInfo * param_2, void * param_3, int param_4, ulong param_5)
 * body: 1000b950-1000b9b1
 * note: Library Function - Single Match  void * __cdecl _CallCatchBlock2(struct EHRegistrationNode *,struct _s_FuncInfo const *,void *,int,unsigned long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void * __cdecl _CallCatchBlock2(struct EHRegistrationNode *,struct _s_FuncInfo const *,void
   *,int,unsigned long)
   
   Library: Visual Studio 1998 Release */

void * __cdecl
_CallCatchBlock2(EHRegistrationNode *param_1,_s_FuncInfo *param_2,void *param_3,int param_4,
                ulong param_5)

{
  void *pvVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *local_10;
  _s_FuncInfo *local_c;
  EHRegistrationNode *local_8;
  int local_4;
  
  local_c = param_2;
  local_8 = param_1;
  local_10 = FUN_1000b9c0;
  local_4 = param_4 + 1;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  pvVar1 = (void *)__CallSettingFrame_12(param_3,param_1,param_5);
  *unaff_FS_OFFSET = local_14;
  return pvVar1;
}



/* ==== FUN_1000b9c0 @ 1000b9c0 ==== 
 * signature: undefined __cdecl FUN_1000b9c0(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3)
 * body: 1000b9c0-1000b9e8
 */

void __cdecl FUN_1000b9c0(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3)

{
  ___InternalCxxFrameHandler
            (param_1,*(EHRegistrationNode **)(param_2 + 0xc),param_3,(void *)0x0,
             *(_s_FuncInfo **)(param_2 + 8),*(int *)(param_2 + 0x10),param_2,0);
  return;
}



/* ==== _CallSETranslator @ 1000b9f0 ==== 
 * signature: int __cdecl _CallSETranslator(EHExceptionRecord * param_1, EHRegistrationNode * param_2, void * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7)
 * body: 1000b9f0-1000bac2
 * note: Library Function - Single Match  int __cdecl _CallSETranslator(struct EHExceptionRecord *,struct EHRegistrationNode *,void *,void *,struct _s_FuncInfo const *,int,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __cdecl _CallSETranslator(struct EHExceptionRecord *,struct EHRegistrationNode *,void *,void
   *,struct _s_FuncInfo const *,int,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

int __cdecl
_CallSETranslator(EHExceptionRecord *param_1,EHRegistrationNode *param_2,void *param_3,void *param_4
                 ,_s_FuncInfo *param_5,int param_6,EHRegistrationNode *param_7)

{
  _ptiddata p_Var1;
  int *unaff_FS_OFFSET;
  undefined4 uVar2;
  EHExceptionRecord **ppEVar3;
  EHExceptionRecord *local_34;
  void *local_30;
  undefined4 *local_2c;
  code *local_28;
  _s_FuncInfo *local_24;
  EHRegistrationNode *local_20;
  int local_1c;
  EHRegistrationNode *local_18;
  undefined4 local_14;
  undefined1 *local_10;
  undefined1 *local_c;
  int local_8;
  
  local_c = &stack0xfffffffc;
  local_10 = &stack0xffffffbc;
  local_28 = TranslatorGuardHandler;
  local_24 = param_5;
  local_20 = param_2;
  local_1c = param_6;
  local_18 = param_7;
  local_8 = 0;
  local_14 = 0x1000ba89;
  local_2c = (undefined4 *)*unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_2c;
  local_34 = param_1;
  local_30 = param_3;
  ppEVar3 = &local_34;
  uVar2 = *(undefined4 *)param_1;
  p_Var1 = __getptd();
  (*(code *)p_Var1->ptmbcinfo)(uVar2,ppEVar3);
  if (local_8 == 0) {
    *unaff_FS_OFFSET = (int)local_2c;
  }
  else {
    *local_2c = *(undefined4 *)*unaff_FS_OFFSET;
    *unaff_FS_OFFSET = (int)local_2c;
  }
  return 0;
}



/* ==== TranslatorGuardHandler @ 1000bad0 ==== 
 * signature: _EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(EHExceptionRecord * param_1, TranslatorGuardRN * param_2, void * param_3, void * param_4)
 * body: 1000bad0-1000bb31
 * note: Library Function - Single Match  enum _EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(struct EHExceptionRecord *,struct TranslatorGuardRN *,void *,void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    enum _EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(struct EHExceptionRecord *,struct
   TranslatorGuardRN *,void *,void *)
   
   Library: Visual Studio 1998 Release */

_EXCEPTION_DISPOSITION __cdecl
TranslatorGuardHandler
          (EHExceptionRecord *param_1,TranslatorGuardRN *param_2,void *param_3,void *param_4)

{
  _EXCEPTION_DISPOSITION _Var1;
  
  if (((byte)param_1[4] & 0x66) != 0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
    return 1;
  }
  ___InternalCxxFrameHandler
            (param_1,*(EHRegistrationNode **)(param_2 + 0xc),param_3,(void *)0x0,
             *(_s_FuncInfo **)(param_2 + 8),*(int *)(param_2 + 0x10),
             *(EHRegistrationNode **)(param_2 + 0x14),1);
  if (*(int *)(param_2 + 0x24) == 0) {
    _UnwindNestedFrames((EHRegistrationNode *)param_2,param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x1000bb2f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Var1 = (**(code **)(param_2 + 0x18))();
  return _Var1;
}



/* ==== FUN_1000bb32 @ 1000bb32 ==== 
 * signature: undefined4 __stdcall FUN_1000bb32(void)
 * body: 1000bb32-1000bb3a
 */

undefined4 FUN_1000bb32(void)

{
  return 1;
}



/* ==== FUN_1000bb3b @ 1000bb3b ==== 
 * signature: undefined FUN_1000bb3b(void)
 * body: 1000bb3b-1000bb3b
 */

void FUN_1000bb3b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bb3c @ 1000bb3c ==== 
 * signature: undefined FUN_1000bb3c(void)
 * body: 1000bb3c-1000bb3c
 */

void FUN_1000bb3c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bb3d @ 1000bb3d ==== 
 * signature: undefined FUN_1000bb3d(void)
 * body: 1000bb3d-1000bb3d
 */

void FUN_1000bb3d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bb3e @ 1000bb3e ==== 
 * signature: undefined FUN_1000bb3e(void)
 * body: 1000bb3e-1000bb3e
 */

void FUN_1000bb3e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000bb3f @ 1000bb3f ==== 
 * signature: undefined FUN_1000bb3f(void)
 * body: 1000bb3f-1000bb3f
 */

void FUN_1000bb3f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== operator_new @ 1000bb40 ==== 
 * signature: void * __cdecl operator_new(uint param_1)
 * body: 1000bb40-1000bb4f
 * note: Library Function - Single Match  void * __cdecl operator new(unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void * __cdecl operator new(unsigned int)
   
   Library: Visual Studio 1998 Release */

void * __cdecl operator_new(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(param_1,1);
  return pvVar1;
}



/* ==== __itoa @ 1000bb50 ==== 
 * signature: char * __cdecl __itoa(int _Value, char * _Dest, int _Radix)
 * body: 1000bb50-1000bb8b
 * note: Library Function - Single Match  __itoa  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __itoa
   
   Library: Visual Studio 1998 Release */

char * __cdecl __itoa(int _Value,char *_Dest,int _Radix)

{
  if ((_Radix == 10) && (_Value < 0)) {
    xtoa(_Value,_Dest,10,1);
    return _Dest;
  }
  xtoa(_Value,_Dest,_Radix,0);
  return _Dest;
}



/* ==== xtoa @ 1000bb90 ==== 
 * signature: undefined __cdecl xtoa(uint param_1, char * param_2, uint param_3, int param_4)
 * body: 1000bb90-1000bbef
 * note: Library Function - Single Match  _xtoa  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _xtoa
   
   Library: Visual Studio 1998 Release */

void __cdecl xtoa(uint param_1,char *param_2,uint param_3,int param_4)

{
  ulonglong uVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  
  pcVar2 = param_2;
  if (param_4 != 0) {
    *param_2 = '-';
    param_2 = param_2 + 1;
    param_1 = -param_1;
    pcVar2 = param_2;
  }
  do {
    pcVar4 = pcVar2;
    uVar1 = (ulonglong)param_1;
    param_1 = param_1 / param_3;
    cVar3 = (char)(uVar1 % (ulonglong)param_3);
    if ((uint)(uVar1 % (ulonglong)param_3) < 10) {
      cVar3 = cVar3 + '0';
    }
    else {
      cVar3 = cVar3 + 'W';
    }
    *pcVar4 = cVar3;
    pcVar2 = pcVar4 + 1;
  } while (param_1 != 0);
  pcVar4[1] = '\0';
  do {
    cVar3 = *pcVar4;
    *pcVar4 = *param_2;
    pcVar4 = pcVar4 + -1;
    *param_2 = cVar3;
    param_2 = param_2 + 1;
  } while (param_2 < pcVar4);
  return;
}



/* ==== __ltoa @ 1000bbf0 ==== 
 * signature: char * __cdecl __ltoa(long _Value, char * _Dest, int _Radix)
 * body: 1000bbf0-1000bc1e
 * note: Library Function - Single Match  __ltoa  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ltoa
   
   Library: Visual Studio 1998 Release */

char * __cdecl __ltoa(long _Value,char *_Dest,int _Radix)

{
  int iVar1;
  
  if ((_Radix == 10) && (_Value < 0)) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  xtoa(_Value,_Dest,_Radix,iVar1);
  return _Dest;
}



/* ==== __ultoa @ 1000bc20 ==== 
 * signature: char * __cdecl __ultoa(ulong _Value, char * _Dest, int _Radix)
 * body: 1000bc20-1000bc3d
 * note: Library Function - Single Match  __ultoa  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ultoa
   
   Library: Visual Studio 1998 Release */

char * __cdecl __ultoa(ulong _Value,char *_Dest,int _Radix)

{
  xtoa(_Value,_Dest,_Radix,0);
  return _Dest;
}



/* ==== _sprintf @ 1000bc40 ==== 
 * signature: int __cdecl _sprintf(char * _Dest, char * _Format, ...)
 * body: 1000bc40-1000bca6
 * note: Library Function - Single Match  _sprintf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _sprintf
   
   Library: Visual Studio 1998 Release */

int __cdecl _sprintf(char *_Dest,char *_Format,...)

{
  int iVar1;
  FILE local_20;
  
  local_20._flag = 0x42;
  local_20._base = _Dest;
  local_20._ptr = _Dest;
  local_20._cnt = 0x7fffffff;
  iVar1 = __output(&local_20,(byte *)_Format,(undefined4 *)&stack0x0000000c);
  local_20._cnt = local_20._cnt + -1;
  if (-1 < local_20._cnt) {
    *local_20._ptr = '\0';
    return iVar1;
  }
  __flsbuf(0,&local_20);
  return iVar1;
}



/* ==== __ftol @ 1000bca8 ==== 
 * signature: longlong __stdcall __ftol(void)
 * body: 1000bca8-1000bcce
 * note: Library Function - Single Match  __ftol  Library: Visual Studio
 */

/* Library Function - Single Match
    __ftol
   
   Library: Visual Studio */

longlong __ftol(void)

{
  float10 in_ST0;
  
  return (longlong)ROUND(in_ST0);
}



/* ==== _atol @ 1000bcd0 ==== 
 * signature: long __cdecl _atol(char * _Str)
 * body: 1000bcd0-1000bd73
 * note: Library Function - Single Match  _atol  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _atol
   
   Library: Visual Studio 1998 Release */

long __cdecl _atol(char *_Str)

{
  uint uVar1;
  uint uVar2;
  uint _C;
  int iVar3;
  byte *pbVar4;
  
  while( true ) {
    if (DAT_10019784 < 2) {
      uVar1 = *(ushort *)(PTR_DAT_10019578 + (uint)(byte)*_Str * 2) & 8;
    }
    else {
      uVar1 = __isctype((uint)(byte)*_Str,8);
    }
    if (uVar1 == 0) break;
    _Str = _Str + 1;
  }
  uVar1 = (uint)(byte)*_Str;
  pbVar4 = (byte *)(_Str + 1);
  if ((uVar1 == 0x2d) || (_C = uVar1, uVar1 == 0x2b)) {
    _C = (uint)*pbVar4;
    pbVar4 = (byte *)(_Str + 2);
  }
  iVar3 = 0;
  while( true ) {
    if (DAT_10019784 < 2) {
      uVar2 = *(ushort *)(PTR_DAT_10019578 + _C * 2) & 4;
    }
    else {
      uVar2 = __isctype(_C,4);
    }
    if (uVar2 == 0) break;
    iVar3 = (_C - 0x30) + iVar3 * 10;
    _C = (uint)*pbVar4;
    pbVar4 = pbVar4 + 1;
  }
  if (uVar1 == 0x2d) {
    return -iVar3;
  }
  return iVar3;
}



/* ==== _atof @ 1000bd80 ==== 
 * signature: double __cdecl _atof(char * _String)
 * body: 1000bd80-1000bdea
 * note: Library Function - Single Match  _atof  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _atof
   
   Library: Visual Studio 1998 Release */

double __cdecl _atof(char *_String)

{
  byte bVar1;
  uint uVar2;
  FLT p_Var3;
  byte *pbVar4;
  _flt local_18;
  
  while( true ) {
    if (DAT_10019784 < 2) {
      uVar2 = *(ushort *)(PTR_DAT_10019578 + (uint)(byte)*_String * 2) & 8;
    }
    else {
      uVar2 = __isctype((uint)(byte)*_String,8);
    }
    if (uVar2 == 0) break;
    _String = _String + 1;
  }
  uVar2 = 0xffffffff;
  pbVar4 = (byte *)_String;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    bVar1 = *pbVar4;
    pbVar4 = pbVar4 + 1;
  } while (bVar1 != 0);
  p_Var3 = __fltin2(&local_18,_String,(_locale_t)(~uVar2 - 1));
  return p_Var3->dval;
}



/* ==== _isdigit @ 1000bdf0 ==== 
 * signature: int __cdecl _isdigit(int _C)
 * body: 1000bdf0-1000be1c
 * note: Library Function - Single Match  _isdigit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _isdigit
   
   Library: Visual Studio 1998 Release */

int __cdecl _isdigit(int _C)

{
  int iVar1;
  
  if (1 < DAT_10019784) {
    iVar1 = __isctype(_C,4);
    return iVar1;
  }
  return *(ushort *)(PTR_DAT_10019578 + _C * 2) & 4;
}



/* ==== _isspace @ 1000be20 ==== 
 * signature: int __cdecl _isspace(int _C)
 * body: 1000be20-1000be4c
 * note: Library Function - Single Match  _isspace  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _isspace
   
   Library: Visual Studio 1998 Release */

int __cdecl _isspace(int _C)

{
  int iVar1;
  
  if (1 < DAT_10019784) {
    iVar1 = __isctype(_C,8);
    return iVar1;
  }
  return *(ushort *)(PTR_DAT_10019578 + _C * 2) & 8;
}



/* ==== __fpmath @ 1000be50 ==== 
 * signature: void __cdecl __fpmath(int param_1)
 * body: 1000be50-1000be66
 * note: Library Function - Single Match  __fpmath  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __fpmath
   
   Library: Visual Studio 1998 Release */

void __cdecl __fpmath(int param_1)

{
  FUN_1000be80();
  _DAT_10019530 = __ms_p5_mp_test_fdiv();
  __setdefaultprecision();
  return;
}



/* ==== FUN_1000be70 @ 1000be70 ==== 
 * signature: undefined __stdcall FUN_1000be70(void)
 * body: 1000be70-1000be70
 */

void FUN_1000be70(void)

{
  return;
}



/* ==== FUN_1000be80 @ 1000be80 ==== 
 * signature: undefined __stdcall FUN_1000be80(void)
 * body: 1000be80-1000beb7
 */

void FUN_1000be80(void)

{
  PTR___fptrap_10019794 = FUN_1000e1a0;
  PTR___fptrap_10019798 = FUN_1000e220;
  PTR___fptrap_1001979c = FUN_1000e130;
  PTR___fptrap_100197a0 = FUN_1000e200;
  PTR___fptrap_10019790 = FUN_1000e5c0;
  PTR___fptrap_100197a4 = FUN_1000e5c0;
  return;
}



/* ==== _strtok @ 1000bec0 ==== 
 * signature: char * __cdecl _strtok(char * _Str, char * _Delim)
 * body: 1000bec0-1000bf97
 * note: Library Function - Single Match  _strtok  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strtok
   
   Library: Visual Studio 1998 Release */

char * __cdecl _strtok(char *_Str,char *_Delim)

{
  byte bVar1;
  uint uVar2;
  _ptiddata p_Var3;
  byte *pbVar4;
  int iVar5;
  byte local_20 [32];
  
  p_Var3 = __getptd();
  pbVar4 = local_20;
  for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
    pbVar4[0] = 0;
    pbVar4[1] = 0;
    pbVar4[2] = 0;
    pbVar4[3] = 0;
    pbVar4 = pbVar4 + 4;
  }
  do {
    bVar1 = *_Delim;
    _Delim = _Delim + 1;
    local_20[bVar1 >> 3] = local_20[bVar1 >> 3] | '\x01' << (bVar1 & 7);
  } while (bVar1 != 0);
  if (_Str == (char *)0x0) {
    _Str = p_Var3->_token;
  }
  uVar2 = 1 << (*_Str & 7U) & (uint)local_20[(byte)*_Str >> 3];
  for (; (uVar2 != 0 && (*_Str != 0)); _Str = _Str + 1) {
    uVar2 = 1 << (_Str[1] & 7U) & (uint)local_20[(byte)_Str[1] >> 3];
  }
  bVar1 = *_Str;
  pbVar4 = (byte *)_Str;
  do {
    if (bVar1 == 0) {
LAB_1000bf7e:
      p_Var3->_token = (char *)pbVar4;
      return (char *)((pbVar4 == (byte *)_Str) - 1 & (uint)_Str);
    }
    if ((1 << (*pbVar4 & 7) & (uint)local_20[*pbVar4 >> 3]) != 0) {
      *pbVar4 = 0;
      pbVar4 = pbVar4 + 1;
      goto LAB_1000bf7e;
    }
    pbVar4 = pbVar4 + 1;
    bVar1 = *pbVar4;
  } while( true );
}



/* ==== _strncpy @ 1000bfa0 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 1000bfa0-1000c09d
 * note: Library Function - Single Match  _strncpy  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncpy
   
   Library: Visual Studio 1998 Release */

char * __cdecl _strncpy(char *_Dest,char *_Source,size_t _Count)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  
  if (_Count == 0) {
    return _Dest;
  }
  puVar5 = (uint *)_Dest;
  if (((uint)_Source & 3) != 0) {
    while( true ) {
      uVar4 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 1);
      *(char *)puVar5 = (char)uVar4;
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
      if (_Count == 0) {
        return _Dest;
      }
      if ((char)uVar4 == '\0') break;
      if (((uint)_Source & 3) == 0) {
        uVar4 = _Count >> 2;
        goto joined_r0x1000bfde;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_1000c01b;
        goto LAB_1000c089;
      }
      *(char *)puVar5 = '\0';
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
    } while (_Count != 0);
    return _Dest;
  }
  uVar4 = _Count >> 2;
  if (uVar4 != 0) {
    do {
      uVar1 = *(uint *)_Source;
      uVar2 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 4);
      if (((uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff) & 0x81010100) != 0) {
        if ((char)uVar2 == '\0') {
          *puVar5 = 0;
joined_r0x1000c085:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_1000c089:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_1000c01b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x1000c085;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x1000c085;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x1000c085;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x1000bfde:
    } while (uVar4 != 0);
    _Count = _Count & 3;
    if (_Count == 0) {
      return _Dest;
    }
  }
  do {
    cVar3 = (char)*(uint *)_Source;
    _Source = (char *)((int)_Source + 1);
    *(char *)puVar5 = cVar3;
    puVar5 = (uint *)((int)puVar5 + 1);
    if (cVar3 == '\0') {
      while (_Count = _Count - 1, _Count != 0) {
LAB_1000c01b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== FUN_1000c0a5 @ 1000c0a5 ==== 
 * signature: uint * __stdcall FUN_1000c0a5(uint * param_1, char param_2)
 * body: 1000c0a5-1000c0af
 */

uint * FUN_1000c0a5(uint *param_1,char param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  while (((uint)param_1 & 3) != 0) {
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    param_1 = (uint *)((int)param_1 + 1);
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uVar1 = *param_1;
      uVar4 = uVar1 ^ CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = param_1 + 1;
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      param_1 = puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (uint *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (uint *)0x0;
        }
      }
    }
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 1);
    }
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 3);
    }
    param_1 = puVar5;
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
  }
  return (uint *)0x0;
}



/* ==== _strchr @ 1000c0b0 ==== 
 * signature: char * __cdecl _strchr(char * _Str, int _Val)
 * body: 1000c0a0-1000c0a4;1000c0b0-1000c16b
 * note: Library Function - Single Match  _strchr  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strchr
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strchr(char *_Str,int _Val)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  while (((uint)_Str & 3) != 0) {
    uVar1 = *(uint *)_Str;
    if ((char)uVar1 == (char)_Val) {
      return (char *)(uint *)_Str;
    }
    _Str = (char *)((int)_Str + 1);
    if ((char)uVar1 == '\0') {
      return (char *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uVar1 = *(uint *)_Str;
      uVar4 = uVar1 ^ CONCAT22(CONCAT11((char)_Val,(char)_Val),CONCAT11((char)_Val,(char)_Val));
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = (uint *)((int)_Str + 4);
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      _Str = (char *)puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (char *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (char *)0x0;
        }
      }
    }
    uVar1 = *(uint *)_Str;
    if ((char)uVar1 == (char)_Val) {
      return (char *)(uint *)_Str;
    }
    if ((char)uVar1 == '\0') {
      return (char *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 1);
    }
    if (cVar2 == '\0') {
      return (char *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 3);
    }
    _Str = (char *)puVar5;
    if (cVar2 == '\0') {
      return (char *)0x0;
    }
  }
  return (char *)0x0;
}



/* ==== FUN_1000c170 @ 1000c170 ==== 
 * signature: undefined4 __cdecl FUN_1000c170(undefined4 param_1)
 * body: 1000c170-1000c197
 */

undefined4 __cdecl FUN_1000c170(undefined4 param_1)

{
  undefined4 uVar1;
  
  __lock(9);
  uVar1 = DAT_1001b774;
  DAT_1001b774 = param_1;
  FUN_1000e770(9);
  return uVar1;
}



/* ==== __callnewh @ 1000c1a0 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 1000c1a0-1000c1dd
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  __lock(9);
  if (DAT_1001b774 != (code *)0x0) {
    iVar1 = (*DAT_1001b774)(_Size);
    if (iVar1 != 0) {
      FUN_1000e770(9);
      return 1;
    }
  }
  FUN_1000e770(9);
  return 0;
}



/* ==== __CRT_INIT@12 @ 1000c1e0 ==== 
 * signature: undefined4 __stdcall __CRT_INIT@12(undefined4 param_1, int param_2)
 * body: 1000c1e0-1000c33a
 * note: Library Function - Single Match  __CRT_INIT@12  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __CRT_INIT@12
   
   Library: Visual Studio 1998 Release */

undefined4 __CRT_INIT_12(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  int unaff_retaddr;
  
  if (param_2 != 1) {
    if (param_2 != 0) {
      if (param_2 == 3) {
        __freeptd((_ptiddata)0x0);
      }
      return 1;
    }
    if (0 < DAT_10019540) {
      DAT_10019540 = DAT_10019540 + -1;
      if (DAT_100198a4 == 0) {
        __cexit();
      }
      __ioterm();
      __mtterm();
      __heap_term();
      return 1;
    }
    return 0;
  }
  DAT_1001986c = GetVersion();
  if (DAT_10019554 == 0) {
    if (((char)DAT_1001986c == '\x03') && ((DAT_1001986c & 0x80000000) != 0)) {
      FUN_1000f4a0(2);
    }
    hModule = GetModuleHandleA("kernel32.dll");
    if (hModule != (HMODULE)0x0) {
      pFVar1 = GetProcAddress(hModule,"IsTNT");
      if (pFVar1 != (FARPROC)0x0) {
        FUN_1000f4a0(1);
      }
    }
  }
  iVar2 = __heap_init();
  if (iVar2 == 0) {
    return 0;
  }
  _DAT_10019878 = DAT_1001986c >> 8 & 0xff;
  _DAT_10019874 = DAT_1001986c & 0xff;
  _DAT_10019870 = _DAT_10019874 * 0x100 + _DAT_10019878;
  DAT_1001986c = DAT_1001986c >> 0x10;
  iVar2 = __mtinit();
  if (iVar2 == 0) {
    __heap_term();
    return 0;
  }
  DAT_1001cad0 = GetCommandLineA();
  DAT_10019544 = ___crtGetEnvironmentStringsA();
  if ((DAT_1001cad0 != (LPSTR)0x0) && (DAT_10019544 != (LPVOID)0x0)) {
    __ioinit();
    ___initmbctable();
    __setargv();
    __setenvp();
    __cinit(unaff_retaddr);
    DAT_10019540 = DAT_10019540 + 1;
    return 1;
  }
  __mtterm();
  __heap_term();
  return 0;
}



/* ==== entry @ 1000c340 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 1000c340-1000c3fe
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 1;
  if ((param_2 == 0) && (DAT_10019540 == 0)) {
    return 0;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_1001cad4 != (code *)0x0) {
      iVar1 = (*DAT_1001cad4)(param_1,param_2,param_3);
    }
    if ((iVar1 == 0) || (iVar1 = __CRT_INIT_12(param_1,param_2), iVar1 == 0)) {
      return 0;
    }
  }
  iVar1 = FUN_10006530(param_1,param_2);
  if ((param_2 == 1) && (iVar1 == 0)) {
    __CRT_INIT_12(param_1,0);
  }
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = __CRT_INIT_12(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_1001cad4 != (code *)0x0)) {
      iVar1 = (*DAT_1001cad4)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== __amsg_exit @ 1000c400 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 1000c400-1000c433
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000c434-1000c437
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10019550 == 1) || ((DAT_10019550 == 0 && (DAT_10019554 == 1)))) {
    __FF_MSGBANNER();
  }
  __NMSG_WRITE(param_1);
  (*(code *)PTR___exit_1001954c)(0xff);
  return;
}



/* ==== _free @ 1000c440 ==== 
 * signature: void __cdecl _free(void * _Memory)
 * body: 1000c440-1000c4ac
 * note: Library Function - Single Match  _free  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _free
   
   Library: Visual Studio 1998 Release */

void __cdecl _free(void *_Memory)

{
  char *pcVar1;
  uint local_8;
  int local_4;
  
  if (_Memory != (void *)0x0) {
    __lock(9);
    pcVar1 = (char *)___sbh_find_block(_Memory,&local_4,&local_8);
    if (pcVar1 != (char *)0x0) {
      ___sbh_free_block(local_4,local_8,pcVar1);
      FUN_1000e770(9);
      return;
    }
    FUN_1000e770(9);
    HeapFree(DAT_1001cac4,0,_Memory);
  }
  return;
}



/* ==== ___InternalCxxFrameHandler @ 1000c4b0 ==== 
 * signature: undefined4 __cdecl ___InternalCxxFrameHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7, undefined4 param_8)
 * body: 1000c4b0-1000c56b
 * note: Library Function - Single Match  ___InternalCxxFrameHandler  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___InternalCxxFrameHandler
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl
___InternalCxxFrameHandler
          (EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
          _s_FuncInfo *param_5,int param_6,EHRegistrationNode *param_7,undefined4 param_8)

{
  undefined4 uVar1;
  
  if (*(int *)param_5 != 0x19930520) {
    _inconsistency();
  }
  if (((byte)param_1[4] & 0x66) != 0) {
    if ((*(int *)(param_5 + 4) != 0) && (param_6 == 0)) {
      ___FrameUnwindToState((int)param_2,param_4,(int)param_5,-1);
    }
    return 1;
  }
  if (*(int *)(param_5 + 0xc) != 0) {
    if (((*(int *)param_1 == -0x1f928c9d) && (0x19930520 < *(uint *)(param_1 + 0x14))) &&
       (*(code **)(*(int *)(param_1 + 0x1c) + 8) != (code *)0x0)) {
      uVar1 = (**(code **)(*(int *)(param_1 + 0x1c) + 8))
                        (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      return uVar1;
    }
    FindHandler(param_1,param_2,param_3,param_4,param_5,(uchar)param_8,param_6,param_7);
  }
  return 1;
}



/* ==== FindHandler @ 1000c570 ==== 
 * signature: void __cdecl FindHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, uchar param_6, int param_7, EHRegistrationNode * param_8)
 * body: 1000c570-1000c80d
 * note: Library Function - Single Match  void __cdecl FindHandler(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT *,void *,struct _s_FuncInfo const *,unsigned char,int,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl FindHandler(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT
   *,void *,struct _s_FuncInfo const *,unsigned char,int,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

void __cdecl
FindHandler(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
           _s_FuncInfo *param_5,uchar param_6,int param_7,EHRegistrationNode *param_8)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  _ptiddata p_Var4;
  int iVar5;
  _s_HandlerType *p_Var6;
  int iVar7;
  int *piVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  bool bVar12;
  _s_TryBlockMapEntry *local_18;
  uint local_c;
  uint local_8;
  uint *local_4;
  
  iVar2 = *(int *)(param_2 + 8);
  if ((iVar2 < -1) || (*(int *)(param_5 + 4) <= iVar2)) {
    _inconsistency();
  }
  if ((((*(int *)param_1 == -0x1f928c9d) && (*(int *)(param_1 + 0x10) == 3)) &&
      (*(int *)(param_1 + 0x14) == 0x19930520)) && (*(int *)(param_1 + 0x1c) == 0)) {
    p_Var4 = __getptd();
    if (p_Var4->ptlocinfo == (pthreadlocinfo)0x0) {
      return;
    }
    p_Var4 = __getptd();
    param_1 = (EHExceptionRecord *)p_Var4->ptlocinfo;
    p_Var4 = __getptd();
    param_3 = (_CONTEXT *)p_Var4->_ownlocale;
    iVar5 = _ValidateRead(param_1,1);
    if (iVar5 == 0) {
      _inconsistency();
    }
    if (((((pthreadlocinfo)param_1)->refcount == -0x1f928c9d) &&
        (((pthreadlocinfo)param_1)->lc_category[0].locale == (char *)0x3)) &&
       ((((pthreadlocinfo)param_1)->lc_category[0].wlocale == (wchar_t *)0x19930520 &&
        (((pthreadlocinfo)param_1)->lc_category[0].wrefcount == (int *)0x0)))) {
      _inconsistency();
    }
  }
  if (((*(int *)param_1 == -0x1f928c9d) && (*(int *)(param_1 + 0x10) == 3)) &&
     (*(int *)(param_1 + 0x14) == 0x19930520)) {
    local_18 = GetRangeOfTrysToCheck(param_5,param_7,iVar2,&local_c,&local_8);
    if (local_c < local_8) {
      do {
        if ((*(int *)local_18 <= iVar2) && (iVar2 <= *(int *)(local_18 + 4))) {
          p_Var6 = *(_s_HandlerType **)(local_18 + 0x10);
          for (iVar5 = *(int *)(local_18 + 0xc); iVar5 != 0; iVar5 = iVar5 + -1) {
            piVar8 = *(int **)(*(int *)(param_1 + 0x1c) + 0xc);
            for (iVar7 = *piVar8; iVar7 != 0; iVar7 = iVar7 + -1) {
              piVar8 = piVar8 + 1;
              iVar10 = *(int *)(p_Var6 + 4);
              local_4 = *(uint **)(param_1 + 0x1c);
              pbVar3 = (byte *)*piVar8;
              if ((iVar10 == 0) || (*(char *)(iVar10 + 8) == '\0')) {
LAB_1000c72f:
                bVar12 = true;
              }
              else {
                if (iVar10 == *(int *)(pbVar3 + 4)) {
LAB_1000c709:
                  if (((((*pbVar3 & 2) == 0) || (((byte)*p_Var6 & 8) != 0)) &&
                      (((*local_4 & 1) == 0 || (((byte)*p_Var6 & 1) != 0)))) &&
                     (((*local_4 & 2) == 0 || (((byte)*p_Var6 & 2) != 0)))) goto LAB_1000c72f;
                }
                else {
                  pbVar9 = (byte *)(iVar10 + 8);
                  pbVar11 = (byte *)(*(int *)(pbVar3 + 4) + 8);
                  do {
                    bVar1 = *pbVar9;
                    bVar12 = bVar1 < *pbVar11;
                    if (bVar1 != *pbVar11) {
LAB_1000c700:
                      iVar10 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
                      goto LAB_1000c705;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = pbVar9[1];
                    bVar12 = bVar1 < pbVar11[1];
                    if (bVar1 != pbVar11[1]) goto LAB_1000c700;
                    pbVar9 = pbVar9 + 2;
                    pbVar11 = pbVar11 + 2;
                  } while (bVar1 != 0);
                  iVar10 = 0;
LAB_1000c705:
                  if (iVar10 == 0) goto LAB_1000c709;
                }
                bVar12 = false;
              }
              if (bVar12) {
                CatchIt(param_1,param_2,param_3,param_4,param_5,p_Var6,(_s_CatchableType *)*piVar8,
                        local_18,param_7,param_8);
                goto LAB_1000c78d;
              }
            }
            p_Var6 = p_Var6 + 0x10;
          }
        }
LAB_1000c78d:
        local_18 = local_18 + 0x14;
        local_c = local_c + 1;
      } while (local_c < local_8);
    }
    if (param_6 != '\0') {
      DestructExceptionObject(param_1,'\x01');
      return;
    }
  }
  else {
    if (param_6 == '\0') {
      FindHandlerForForeignException(param_1,param_2,param_3,param_4,param_5,iVar2,param_7,param_8);
      return;
    }
    terminate();
  }
  return;
}



/* ==== FindHandlerForForeignException @ 1000c810 ==== 
 * signature: void __cdecl FindHandlerForForeignException(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, int param_7, EHRegistrationNode * param_8)
 * body: 1000c810-1000c8e6
 * note: Library Function - Single Match  void __cdecl FindHandlerForForeignException(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT *,void *,struct _s_FuncInfo const *,int,int,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl FindHandlerForForeignException(struct EHExceptionRecord *,struct EHRegistrationNode
   *,struct _CONTEXT *,void *,struct _s_FuncInfo const *,int,int,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

void __cdecl
FindHandlerForForeignException
          (EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
          _s_FuncInfo *param_5,int param_6,int param_7,EHRegistrationNode *param_8)

{
  _ptiddata p_Var1;
  int iVar2;
  _s_TryBlockMapEntry *p_Var3;
  int iVar4;
  uint local_8;
  uint local_4;
  
  p_Var1 = __getptd();
  if (((p_Var1->ptmbcinfo == (pthreadmbcinfo)0x0) ||
      (iVar2 = _CallSETranslator(param_1,param_2,param_3,param_4,param_5,param_7,param_8),
      iVar2 == 0)) &&
     (p_Var3 = GetRangeOfTrysToCheck(param_5,param_7,param_6,&local_8,&local_4), local_8 < local_4))
  {
    do {
      if ((*(int *)p_Var3 <= param_6) && (param_6 <= *(int *)(p_Var3 + 4))) {
        iVar4 = *(int *)(p_Var3 + 0xc) * 0x10 + *(int *)(p_Var3 + 0x10);
        iVar2 = *(int *)(iVar4 + -0xc);
        if ((iVar2 == 0) || (*(char *)(iVar2 + 8) == '\0')) {
          CatchIt(param_1,param_2,param_3,param_4,param_5,(_s_HandlerType *)(iVar4 + -0x10),
                  (_s_CatchableType *)0x0,p_Var3,param_7,param_8);
        }
      }
      p_Var3 = p_Var3 + 0x14;
      local_8 = local_8 + 1;
    } while (local_8 < local_4);
  }
  return;
}



/* ==== GetRangeOfTrysToCheck @ 1000c8f0 ==== 
 * signature: _s_TryBlockMapEntry * __cdecl GetRangeOfTrysToCheck(_s_FuncInfo * param_1, int param_2, int param_3, uint * param_4, uint * param_5)
 * body: 1000c8f0-1000c98e
 * note: Library Function - Single Match  struct _s_TryBlockMapEntry const * __cdecl GetRangeOfTrysToCheck(struct _s_FuncInfo const *,int,int,unsigned int *,unsigned int *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    struct _s_TryBlockMapEntry const * __cdecl GetRangeOfTrysToCheck(struct _s_FuncInfo const
   *,int,int,unsigned int *,unsigned int *)
   
   Library: Visual Studio 1998 Release */

_s_TryBlockMapEntry * __cdecl
GetRangeOfTrysToCheck(_s_FuncInfo *param_1,int param_2,int param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint local_c;
  uint local_8;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = *(uint *)(param_1 + 0xc);
  local_c = uVar3;
  if (-1 < param_2) {
    piVar2 = (int *)(uVar3 * 0x14 + 4 + iVar1);
    local_8 = uVar3;
    do {
      if (uVar3 == 0xffffffff) {
        _inconsistency();
      }
      uVar3 = uVar3 - 1;
      if (((piVar2[-5] < param_3) && (param_3 <= piVar2[-4])) || (uVar3 == 0xffffffff)) {
        param_2 = param_2 + -1;
        local_c = local_8;
        local_8 = uVar3;
      }
      piVar2 = piVar2 + -5;
    } while (-1 < param_2);
  }
  uVar3 = uVar3 + 1;
  *param_4 = uVar3;
  *param_5 = local_c;
  if ((*(uint *)(param_1 + 0xc) < local_c) || (local_c < uVar3)) {
    _inconsistency();
  }
  return (_s_TryBlockMapEntry *)(iVar1 + uVar3 * 0x14);
}



/* ==== ___FrameUnwindToState @ 1000c990 ==== 
 * signature: undefined __cdecl ___FrameUnwindToState(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 1000c990-1000ca0d
 * note: Library Function - Single Match  ___FrameUnwindToState  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___FrameUnwindToState
   
   Library: Visual Studio 1998 Release */

void __cdecl ___FrameUnwindToState(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_10015310;
  pcStack_10 = FUN_10010124;
  *unaff_FS_OFFSET = &local_14;
  for (iVar1 = *(int *)(param_1 + 8); iVar1 != param_4;
      iVar1 = *(int *)(*(int *)(param_3 + 8) + iVar1 * 8)) {
    local_8 = 0xffffffff;
    if ((iVar1 < 0) || (*(int *)(param_3 + 4) <= iVar1)) {
      _inconsistency();
    }
    local_8 = 0;
    iVar2 = *(int *)(*(int *)(param_3 + 8) + 4 + iVar1 * 8);
    if (iVar2 != 0) {
      __CallSettingFrame_12(iVar2,param_1,0x103);
    }
  }
  local_8 = 0xffffffff;
  if (iVar1 != param_4) {
    _inconsistency();
  }
  *(int *)(param_1 + 8) = iVar1;
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_1000ca0e @ 1000ca0e ==== 
 * signature: undefined __stdcall FUN_1000ca0e(void)
 * body: 1000ca0e-1000ca1a
 */

void FUN_1000ca0e(void)

{
  int unaff_EBP;
  
  FUN_1000ca60(*(undefined4 **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_1000ca1b @ 1000ca1b ==== 
 * signature: undefined __stdcall FUN_1000ca1b(void)
 * body: 1000ca1b-1000ca5d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000ca1b(void)

{
  int iVar1;
  int iVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  while( true ) {
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    iVar2 = *(int *)(*(int *)(*(int *)(unaff_EBP + 0x10) + 8) + *(int *)(unaff_EBP + -0x1c) * 8);
    *(int *)(unaff_EBP + -0x1c) = iVar2;
    if (iVar2 == *(int *)(unaff_EBP + 0x14)) break;
    if ((*(int *)(unaff_EBP + -0x1c) < 0) ||
       (*(int *)(*(int *)(unaff_EBP + 0x10) + 4) <= *(int *)(unaff_EBP + -0x1c))) {
      *(undefined4 *)(iVar1 + -4) = 0x1000c9df;
      _inconsistency();
    }
    *(undefined4 *)(unaff_EBP + -4) = 0;
    iVar2 = *(int *)(*(int *)(*(int *)(unaff_EBP + 0x10) + 8) + 4 + *(int *)(unaff_EBP + -0x1c) * 8)
    ;
    *(int *)(unaff_EBP + -0x24) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(iVar1 + -4) = 0x103;
      *(undefined4 *)(iVar1 + -8) = *(undefined4 *)(unaff_EBP + 8);
      *(undefined4 *)(iVar1 + -0xc) = *(undefined4 *)(unaff_EBP + -0x24);
      *(undefined4 *)(iVar1 + -0x10) = 0x1000ca0c;
      __CallSettingFrame_12
                (*(undefined4 *)(iVar1 + -0xc),*(undefined4 *)(iVar1 + -8),
                 *(undefined4 *)(iVar1 + -4));
    }
  }
  if (*(int *)(unaff_EBP + -0x1c) != *(int *)(unaff_EBP + 0x14)) {
    *(undefined4 *)(iVar1 + -4) = 0x1000ca46;
    _inconsistency();
  }
  **(undefined4 **)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_1000ca60 @ 1000ca60 ==== 
 * signature: undefined4 __cdecl FUN_1000ca60(undefined4 * param_1)
 * body: 1000ca60-1000ca75
 */

undefined4 __cdecl FUN_1000ca60(undefined4 *param_1)

{
  if (*(int *)*param_1 == -0x1f928c9d) {
    terminate();
  }
  return 0;
}



/* ==== CatchIt @ 1000ca80 ==== 
 * signature: void __cdecl CatchIt(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, _s_HandlerType * param_6, _s_CatchableType * param_7, _s_TryBlockMapEntry * param_8, int param_9, EHRegistrationNode * param_10)
 * body: 1000ca80-1000cb13
 * note: Library Function - Single Match  void __cdecl CatchIt(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT *,void *,struct _s_FuncInfo const *,struct _s_HandlerType const *,struct _s_CatchableType const *,struct _s_TryBlockMapEntry const *,int,struct EHRegistrationNode *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl CatchIt(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT
   *,void *,struct _s_FuncInfo const *,struct _s_HandlerType const *,struct _s_CatchableType const
   *,struct _s_TryBlockMapEntry const *,int,struct EHRegistrationNode *)
   
   Library: Visual Studio 1998 Release */

void __cdecl
CatchIt(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
       _s_FuncInfo *param_5,_s_HandlerType *param_6,_s_CatchableType *param_7,
       _s_TryBlockMapEntry *param_8,int param_9,EHRegistrationNode *param_10)

{
  void *pvVar1;
  
  if (param_7 != (_s_CatchableType *)0x0) {
    BuildCatchObject(param_1,param_2,param_6,param_7);
  }
  if (param_10 == (EHRegistrationNode *)0x0) {
    param_10 = param_2;
  }
  _UnwindNestedFrames(param_10,param_1);
  ___FrameUnwindToState((int)param_2,param_4,(int)param_5,*(int *)param_8);
  *(int *)(param_2 + 8) = *(int *)(param_8 + 4) + 1;
  pvVar1 = CallCatchBlock(param_1,param_2,param_3,param_5,*(void **)(param_6 + 0xc),param_9,0x100);
  if (pvVar1 != (void *)0x0) {
    _JumpToContinuation(pvVar1,param_2);
  }
  return;
}



/* ==== CallCatchBlock @ 1000cb20 ==== 
 * signature: void * __cdecl CallCatchBlock(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, _s_FuncInfo * param_4, void * param_5, int param_6, ulong param_7)
 * body: 1000cb20-1000cbc5
 * note: Library Function - Single Match  void * __cdecl CallCatchBlock(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT *,struct _s_FuncInfo const *,void *,int,unsigned long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void * __cdecl CallCatchBlock(struct EHExceptionRecord *,struct EHRegistrationNode *,struct
   _CONTEXT *,struct _s_FuncInfo const *,void *,int,unsigned long)
   
   Library: Visual Studio 1998 Release */

void * __cdecl
CallCatchBlock(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,
              _s_FuncInfo *param_4,void *param_5,int param_6,ulong param_7)

{
  _ptiddata p_Var1;
  void *pvVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_10015320;
  pcStack_10 = FUN_10010124;
  *unaff_FS_OFFSET = &local_14;
  __getptd();
  __getptd();
  p_Var1 = __getptd();
  p_Var1->ptlocinfo = (pthreadlocinfo)param_1;
  p_Var1 = __getptd();
  p_Var1->_ownlocale = (int)param_3;
  local_8 = 1;
  pvVar2 = _CallCatchBlock2(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  FUN_1000cbed();
  *unaff_FS_OFFSET = local_14;
  return pvVar2;
}



/* ==== FUN_1000cbc6 @ 1000cbc6 ==== 
 * signature: undefined __stdcall FUN_1000cbc6(void)
 * body: 1000cbc6-1000cbd2
 */

void FUN_1000cbc6(void)

{
  int unaff_EBP;
  
  FUN_1000cc40(*(int **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_1000cbd3 @ 1000cbd3 ==== 
 * signature: undefined4 __stdcall FUN_1000cbd3(void)
 * body: 1000cbd3-1000cbec
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_1000cbd3(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(iVar1 + -4) = 0xffffffff;
  *(int *)(iVar1 + -8) = unaff_EBP + -0x10;
  *(undefined4 *)(iVar1 + -0xc) = 0x1000cbe6;
  __local_unwind2(*(int *)(iVar1 + -8),*(int *)(iVar1 + -4));
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_1000cbed @ 1000cbed ==== 
 * signature: undefined __stdcall FUN_1000cbed(void)
 * body: 1000cbed-1000cc3d
 */

void FUN_1000cbed(void)

{
  int *piVar1;
  _ptiddata p_Var2;
  int iVar3;
  int unaff_EBP;
  
  **(undefined4 **)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x2c);
  p_Var2 = __getptd();
  p_Var2->ptlocinfo = *(pthreadlocinfo *)(unaff_EBP + -0x28);
  p_Var2 = __getptd();
  p_Var2->_ownlocale = *(int *)(unaff_EBP + -0x24);
  piVar1 = *(int **)(unaff_EBP + 8);
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     (*(int *)(unaff_EBP + -0x1c) != 0)) {
    iVar3 = __abnormal_termination();
    DestructExceptionObject(*(EHExceptionRecord **)(unaff_EBP + 8),(uchar)iVar3);
  }
  return;
}



/* ==== FUN_1000cc40 @ 1000cc40 ==== 
 * signature: undefined4 __cdecl FUN_1000cc40(int * param_1)
 * body: 1000cc40-1000cc6b
 */

undefined4 __cdecl FUN_1000cc40(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     (piVar1[7] == 0)) {
    return 1;
  }
  return 0;
}



/* ==== BuildCatchObject @ 1000cc70 ==== 
 * signature: void __cdecl BuildCatchObject(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _s_HandlerType * param_3, _s_CatchableType * param_4)
 * body: 1000cc70-1000ce48
 * note: Library Function - Single Match  void __cdecl BuildCatchObject(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _s_HandlerType const *,struct _s_CatchableType const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl BuildCatchObject(struct EHExceptionRecord *,struct EHRegistrationNode *,struct
   _s_HandlerType const *,struct _s_CatchableType const *)
   
   Library: Visual Studio 1998 Release */

void __cdecl
BuildCatchObject(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_s_HandlerType *param_3,
                _s_CatchableType *param_4)

{
  EHRegistrationNode *_Dst;
  int iVar1;
  void *pvVar2;
  undefined4 *unaff_FS_OFFSET;
  size_t _Size;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_10015338;
  pcStack_10 = FUN_10010124;
  *unaff_FS_OFFSET = &local_14;
  if (((*(int *)(param_3 + 4) != 0) && (*(char *)(*(int *)(param_3 + 4) + 8) != '\0')) &&
     (*(int *)(param_3 + 8) != 0)) {
    _Dst = param_2 + *(int *)(param_3 + 8) + 0xc;
    local_8 = 0;
    if (((byte)*param_3 & 8) == 0) {
      if (((byte)*param_4 & 1) == 0) {
        if (*(int *)(param_4 + 0x18) == 0) {
          iVar1 = _ValidateRead(*(void **)(param_1 + 0x18),1);
          if ((iVar1 != 0) && (iVar1 = _ValidateWrite(_Dst,1), iVar1 != 0)) {
            _Size = *(size_t *)(param_4 + 0x14);
            pvVar2 = AdjustPointer(*(void **)(param_1 + 0x18),(PMD *)(param_4 + 8));
            FID_conflict__memcpy(_Dst,pvVar2,_Size);
            goto LAB_1000ce5e;
          }
        }
        else {
          iVar1 = _ValidateRead(*(void **)(param_1 + 0x18),1);
          if (((iVar1 != 0) && (iVar1 = _ValidateWrite(_Dst,1), iVar1 != 0)) &&
             (iVar1 = _ValidateExecute(*(_func_int **)(param_4 + 0x18)), iVar1 != 0)) {
            if (((byte)*param_4 & 4) == 0) {
              AdjustPointer(*(void **)(param_1 + 0x18),(PMD *)(param_4 + 8));
              FID_conflict__CallMemberFunction1(_Dst,*(undefined **)(param_4 + 0x18));
            }
            else {
              AdjustPointer(*(void **)(param_1 + 0x18),(PMD *)(param_4 + 8));
              FID_conflict__CallMemberFunction1(_Dst,*(undefined **)(param_4 + 0x18));
            }
            goto LAB_1000ce5e;
          }
        }
      }
      else {
        iVar1 = _ValidateRead(*(void **)(param_1 + 0x18),1);
        if ((iVar1 != 0) && (iVar1 = _ValidateWrite(_Dst,1), iVar1 != 0)) {
          FID_conflict__memcpy(_Dst,*(void **)(param_1 + 0x18),*(size_t *)(param_4 + 0x14));
          if ((*(int *)(param_4 + 0x14) == 4) && (*(void **)_Dst != (void *)0x0)) {
            pvVar2 = AdjustPointer(*(void **)_Dst,(PMD *)(param_4 + 8));
            *(void **)_Dst = pvVar2;
          }
          goto LAB_1000ce5e;
        }
      }
    }
    else {
      iVar1 = _ValidateRead(*(void **)(param_1 + 0x18),1);
      if ((iVar1 != 0) && (iVar1 = _ValidateWrite(_Dst,1), iVar1 != 0)) {
        pvVar2 = *(void **)(param_1 + 0x18);
        *(void **)_Dst = pvVar2;
        pvVar2 = AdjustPointer(pvVar2,(PMD *)(param_4 + 8));
        *(void **)_Dst = pvVar2;
        goto LAB_1000ce5e;
      }
    }
    _inconsistency();
  }
LAB_1000ce5e:
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_1000ce49 @ 1000ce49 ==== 
 * signature: undefined4 __stdcall FUN_1000ce49(void)
 * body: 1000ce49-1000ce4e
 */

undefined4 FUN_1000ce49(void)

{
  return 1;
}



/* ==== FUN_1000ce4f @ 1000ce4f ==== 
 * signature: undefined __stdcall FUN_1000ce4f(void)
 * body: 1000ce4f-1000ce6d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000ce4f(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x1000ce57;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== DestructExceptionObject @ 1000ce70 ==== 
 * signature: void __cdecl DestructExceptionObject(EHExceptionRecord * param_1, uchar param_2)
 * body: 1000ce70-1000ceb9
 * note: Library Function - Single Match  void __cdecl DestructExceptionObject(struct EHExceptionRecord *,unsigned char)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl DestructExceptionObject(struct EHExceptionRecord *,unsigned char)
   
   Library: Visual Studio 1998 Release */

void __cdecl DestructExceptionObject(EHExceptionRecord *param_1,uchar param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_10015348;
  pcStack_10 = FUN_10010124;
  *unaff_FS_OFFSET = &local_14;
  if ((param_1 != (EHExceptionRecord *)0x0) &&
     (*(void **)(*(int *)(param_1 + 0x1c) + 4) != (void *)0x0)) {
    local_8 = 0;
    _CallMemberFunction0(*(void **)(param_1 + 0x18),*(void **)(*(int *)(param_1 + 0x1c) + 4));
  }
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_1000ceba @ 1000ceba ==== 
 * signature: bool __stdcall FUN_1000ceba(void)
 * body: 1000ceba-1000cec1
 */

bool FUN_1000ceba(void)

{
  int unaff_EBP;
  
  return (bool)('\x01' - (*(char *)(unaff_EBP + 0xc) == '\0'));
}



/* ==== FUN_1000cec2 @ 1000cec2 ==== 
 * signature: undefined __stdcall FUN_1000cec2(void)
 * body: 1000cec2-1000cee0
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000cec2(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x1000ceca;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== AdjustPointer @ 1000cef0 ==== 
 * signature: void * __cdecl AdjustPointer(void * param_1, PMD * param_2)
 * body: 1000cef0-1000cf10
 * note: Library Function - Single Match  void * __cdecl AdjustPointer(void *,struct PMD const &)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void * __cdecl AdjustPointer(void *,struct PMD const &)
   
   Library: Visual Studio 1998 Release */

void * __cdecl AdjustPointer(void *param_1,PMD *param_2)

{
  int iVar1;
  void *pvVar2;
  
  pvVar2 = (void *)(*(int *)param_2 + (int)param_1);
  iVar1 = *(int *)(param_2 + 4);
  if (-1 < iVar1) {
    pvVar2 = (void *)((int)pvVar2 +
                     iVar1 + *(int *)(*(int *)((int)param_1 + iVar1) + *(int *)(param_2 + 8)));
  }
  return pvVar2;
}



/* ==== __CallSettingFrame@12 @ 1000cf20 ==== 
 * signature: undefined __stdcall __CallSettingFrame@12(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000cf20-1000cf67
 * note: Library Function - Single Match  __CallSettingFrame@12  Library: Visual Studio 1998 Release
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Library Function - Single Match
    __CallSettingFrame@12
   
   Library: Visual Studio 1998 Release */

void __CallSettingFrame_12(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_1000b809(param_3);
  (*pcVar1)();
  if (param_3 == 0x100) {
    param_3 = 2;
  }
  FUN_1000b809(param_3);
  return;
}



/* ==== __mtinit @ 1000cf70 ==== 
 * signature: int __cdecl __mtinit(void)
 * body: 1000cf70-1000cfcf
 * note: Library Function - Single Match  __mtinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinit(void)

{
  _ptiddata _Ptd;
  BOOL BVar1;
  DWORD DVar2;
  pthreadlocinfo unaff_ESI;
  
  __mtinitlocks();
  DAT_10019560 = TlsAlloc();
  if (DAT_10019560 == 0xffffffff) {
    return 0;
  }
  _Ptd = _calloc(1,0x74);
  if (_Ptd != (_ptiddata)0x0) {
    BVar1 = TlsSetValue(DAT_10019560,_Ptd);
    if (BVar1 != 0) {
      __initptd(_Ptd,unaff_ESI);
      DVar2 = GetCurrentThreadId();
      _Ptd->_tid = DVar2;
      _Ptd->_thandle = 0xffffffff;
      return 1;
    }
  }
  return 0;
}



/* ==== __mtterm @ 1000cfd0 ==== 
 * signature: void __cdecl __mtterm(void)
 * body: 1000cfd0-1000cff0
 * note: Library Function - Single Match  __mtterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtterm(void)

{
  __mtdeletelocks();
  if (DAT_10019560 != 0xffffffff) {
    TlsFree(DAT_10019560);
    DAT_10019560 = 0xffffffff;
  }
  return;
}



/* ==== __initptd @ 1000d000 ==== 
 * signature: void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
 * body: 1000d000-1000d012
 * note: Library Function - Single Match  __initptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __initptd(_ptiddata _Ptd,pthreadlocinfo _Locale)

{
  *(undefined **)(_Ptd->_con_ch_buf + 4) = &DAT_1001a3c0;
  _Ptd->_holdrand = 1;
  return;
}



/* ==== __getptd @ 1000d020 ==== 
 * signature: _ptiddata __cdecl __getptd(void)
 * body: 1000d020-1000d08e
 * note: Library Function - Single Match  __getptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __getptd
   
   Library: Visual Studio 1998 Release */

_ptiddata __cdecl __getptd(void)

{
  DWORD dwErrCode;
  _ptiddata _Ptd;
  BOOL BVar1;
  DWORD DVar2;
  pthreadlocinfo unaff_EDI;
  
  dwErrCode = GetLastError();
  _Ptd = TlsGetValue(DAT_10019560);
  if (_Ptd == (_ptiddata)0x0) {
    _Ptd = _calloc(1,0x74);
    if (_Ptd != (_ptiddata)0x0) {
      BVar1 = TlsSetValue(DAT_10019560,_Ptd);
      if (BVar1 != 0) {
        __initptd(_Ptd,unaff_EDI);
        DVar2 = GetCurrentThreadId();
        _Ptd->_tid = DVar2;
        _Ptd->_thandle = 0xffffffff;
        goto LAB_1000d083;
      }
    }
    __amsg_exit(0x10);
  }
LAB_1000d083:
  SetLastError(dwErrCode);
  return _Ptd;
}



/* ==== __freeptd @ 1000d090 ==== 
 * signature: void __cdecl __freeptd(_ptiddata _Ptd)
 * body: 1000d090-1000d130
 * note: Library Function - Single Match  __freeptd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freeptd
   
   Library: Visual Studio 1998 Release */

void __cdecl __freeptd(_ptiddata _Ptd)

{
  if (DAT_10019560 != 0xffffffff) {
    if ((_Ptd != (_ptiddata)0x0) || (_Ptd = TlsGetValue(DAT_10019560), _Ptd != (_ptiddata)0x0)) {
      if (_Ptd->_errmsg != (char *)0x0) {
        _free(_Ptd->_errmsg);
      }
      if (_Ptd->_werrmsg != (wchar_t *)0x0) {
        _free(_Ptd->_werrmsg);
      }
      if (_Ptd->_wnamebuf0 != (wchar_t *)0x0) {
        _free(_Ptd->_wnamebuf0);
      }
      if (_Ptd->_wnamebuf1 != (wchar_t *)0x0) {
        _free(_Ptd->_wnamebuf1);
      }
      if (_Ptd->_wasctimebuf != (wchar_t *)0x0) {
        _free(_Ptd->_wasctimebuf);
      }
      if (_Ptd->_gmtimebuf != (void *)0x0) {
        _free(_Ptd->_gmtimebuf);
      }
      _free(_Ptd);
    }
    TlsSetValue(DAT_10019560,(LPVOID)0x0);
    return;
  }
  return;
}



/* ==== _malloc @ 1000d140 ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 1000d140-1000d153
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_1001a448);
  return pvVar1;
}



/* ==== __nh_malloc @ 1000d160 ==== 
 * signature: void * __cdecl __nh_malloc(size_t _Size, int _NhFlag)
 * body: 1000d160-1000d1a9
 * note: Library Function - Single Match  __nh_malloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __nh_malloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl __nh_malloc(size_t _Size,int _NhFlag)

{
  void *pvVar1;
  int iVar2;
  
  if (0xffffffe0 < _Size) {
    return (void *)0x0;
  }
  if (_Size == 0) {
    _Size = 1;
  }
  do {
    pvVar1 = (void *)0x0;
    if (_Size < 0xffffffe1) {
      pvVar1 = __heap_alloc(_Size);
    }
    if (pvVar1 != (void *)0x0) {
      return pvVar1;
    }
    if (_NhFlag == 0) {
      return (void *)0x0;
    }
    iVar2 = __callnewh(_Size);
  } while (iVar2 != 0);
  return (void *)0x0;
}



/* ==== __heap_alloc @ 1000d1b0 ==== 
 * signature: void * __cdecl __heap_alloc(size_t _Size)
 * body: 1000d1b0-1000d202
 * note: Library Function - Single Match  __heap_alloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __heap_alloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl __heap_alloc(size_t _Size)

{
  undefined *puVar1;
  LPVOID pvVar2;
  uint dwBytes;
  
  dwBytes = _Size + 0xf & 0xfffffff0;
  if (dwBytes <= DAT_1001a3ac) {
    __lock(9);
    puVar1 = ___sbh_alloc_block(_Size + 0xf >> 4);
    FUN_1000e770(9);
    if (puVar1 != (undefined *)0x0) {
      return puVar1;
    }
  }
  pvVar2 = HeapAlloc(DAT_1001cac4,0,dwBytes);
  return pvVar2;
}



/* ==== __aulldiv @ 1000d210 ==== 
 * signature: undefined8 __stdcall __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 1000d210-1000d277
 * note: Library Function - Single Match  __aulldiv  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __aulldiv
   
   Library: Visual Studio 1998 Release */

undefined8 __aulldiv(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar6;
  
  uVar9 = param_1;
  uVar6 = param_4;
  uVar7 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar5 = uVar6 >> 1;
      uVar3 = (uint)(CONCAT14((uVar6 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar7 >> 1;
      uVar9 = (uint)(CONCAT14((uVar7 & 1) != 0,uVar9) >> 1);
      uVar6 = uVar5;
      uVar7 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar9) / (ulonglong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar9 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar9)) ||
       ((param_2 <= uVar9 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  return CONCAT44(uVar3,iVar4);
}



/* ==== __aullrem @ 1000d280 ==== 
 * signature: undefined8 __stdcall __aullrem(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 1000d280-1000d2f4
 * note: Library Function - Single Match  __aullrem  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __aullrem
   
   Library: Visual Studio 1998 Release */

undefined8 __aullrem(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  uVar4 = param_1;
  uVar9 = param_4;
  uVar10 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    iVar6 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                 (ulonglong)param_3);
    iVar7 = 0;
  }
  else {
    do {
      uVar5 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT14((uVar9 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar10 >> 1;
      uVar4 = (uint)(CONCAT14((uVar10 & 1) != 0,uVar4) >> 1);
      uVar9 = uVar5;
      uVar10 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar4) / (ulonglong)uVar3;
    uVar3 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;
    uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar4 = (uint)lVar2;
    uVar10 = uVar9 + uVar3;
    if (((CARRY4(uVar9,uVar3)) || (param_2 < uVar10)) || ((param_2 <= uVar10 && (param_1 < uVar4))))
    {
      bVar11 = uVar4 < param_3;
      uVar4 = uVar4 - param_3;
      uVar10 = (uVar10 - param_4) - (uint)bVar11;
    }
    iVar6 = -(uVar4 - param_1);
    iVar7 = -(uint)(uVar4 - param_1 != 0) - ((uVar10 - param_2) - (uint)(uVar4 < param_1));
  }
  return CONCAT44(iVar7,iVar6);
}



/* ==== __flsbuf @ 1000d300 ==== 
 * signature: int __cdecl __flsbuf(int _Ch, FILE * _File)
 * body: 1000d300-1000d44c
 * note: Library Function - Single Match  __flsbuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __flsbuf
   
   Library: Visual Studio 1998 Release */

int __cdecl __flsbuf(int _Ch,FILE *_File)

{
  uint _FileHandle;
  FILE *_File_00;
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  uint uVar4;
  
  _File_00 = _File;
  _FileHandle = _File->_file;
  uVar3 = _File->_flag;
  if (((uVar3 & 0x82) == 0) || ((uVar3 & 0x40) != 0)) {
    _File->_flag = uVar3 | 0x20;
    return -1;
  }
  if ((uVar3 & 1) != 0) {
    _File->_cnt = 0;
    if ((_File->_flag & 0x10U) == 0) {
      _File->_flag = _File->_flag | 0x20;
      return -1;
    }
    _File->_ptr = _File->_base;
    _File->_flag = _File->_flag & 0xfffffffe;
  }
  uVar3 = _File->_flag;
  uVar4 = 0;
  _File->_flag = uVar3 | 2;
  _File->_flag = uVar3 & 0xffffffef | 2;
  _File->_cnt = 0;
  if ((_File->_flag & 0x10cU) == 0) {
    if ((_File == (FILE *)&DAT_1001a470) || (_File == (FILE *)&DAT_1001a490)) {
      iVar1 = __isatty(_FileHandle);
      if (iVar1 != 0) goto LAB_1000d384;
    }
    __getbuf(_File_00);
  }
LAB_1000d384:
  if ((_File_00->_flag & 0x108U) == 0) {
    uVar3 = 1;
    uVar4 = __write(_FileHandle,&_Ch,1);
  }
  else {
    uVar3 = (int)_File_00->_ptr - (int)_File_00->_base;
    _File_00->_ptr = _File_00->_base + 1;
    _File_00->_cnt = _File_00->_bufsiz + -1;
    if ((int)uVar3 < 1) {
      puVar2 = &DAT_100198b0;
      if (_FileHandle != 0xffffffff) {
        puVar2 = (undefined *)
                 (*(int *)((int)&DAT_1001c9c0 + ((int)(_FileHandle & 0xffffffe7) >> 3)) +
                 (_FileHandle & 0x1f) * 0x24);
      }
      if ((puVar2[4] & 0x20) != 0) {
        __lseek(_FileHandle,0,2);
      }
    }
    else {
      uVar4 = __write(_FileHandle,_File_00->_base,uVar3);
    }
    *_File_00->_base = (char)_Ch;
  }
  if (uVar4 != uVar3) {
    _File_00->_flag = _File_00->_flag | 0x20;
    return -1;
  }
  return _Ch & 0xff;
}



/* ==== __output @ 1000d450 ==== 
 * signature: int __cdecl __output(FILE * param_1, byte * param_2, undefined4 * param_3)
 * body: 1000d450-1000dce6
 * note: Library Function - Single Match  __output  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __output
   
   Library: Visual Studio 1998 Release */

int __cdecl __output(FILE *param_1,byte *param_2,undefined4 *param_3)

{
  char cVar1;
  byte *pbVar2;
  wchar_t wVar3;
  uint uVar4;
  undefined1 *puVar5;
  short *psVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  byte bVar10;
  undefined1 *puVar11;
  wchar_t *pwVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  char *pcVar15;
  undefined8 uVar16;
  char local_246;
  char local_245;
  char local_244 [4];
  wchar_t *local_240;
  undefined8 local_23c;
  int local_234;
  undefined8 local_230;
  int local_228;
  int local_224;
  int local_220;
  int local_21c;
  uint local_218;
  int local_214;
  int local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined1 uStack_1;
  
  local_234 = 0;
  bVar10 = *param_2;
  local_21c = 0;
  pbVar2 = param_2;
  puVar5 = local_200;
  puVar14 = local_200;
  puVar11 = local_200;
  do {
    if ((bVar10 == 0) || (param_2 = pbVar2 + 1, local_234 < 0)) {
      return local_234;
    }
    if (((char)bVar10 < ' ') || ('x' < (char)bVar10)) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(byte *)((int)&PTR_FUN_10015350 + (int)(char)bVar10) & 0xf;
    }
    local_21c = (int)((char)(&DAT_10015370)[uVar4 * 8 + local_21c] >> 4);
    switch(local_21c) {
    case 0:
switchD_1000d4d5_caseD_0:
      local_220 = 0;
      if ((PTR_DAT_10019578[(uint)bVar10 * 2 + 1] & 0x80) != 0) {
        write_char((int)(char)bVar10,param_1,&local_234);
        bVar10 = *param_2;
        param_2 = pbVar2 + 2;
      }
      write_char((int)(char)bVar10,param_1,&local_234);
      break;
    case 1:
      local_20c = 0;
      puVar14 = (undefined1 *)0x0;
      puVar5 = (undefined1 *)0xffffffff;
      local_210 = 0;
      local_228 = 0;
      local_224 = 0;
      local_220 = 0;
      break;
    case 2:
      switch(bVar10) {
      case 0x20:
        puVar14 = (undefined1 *)((uint)puVar14 | 2);
        break;
      case 0x23:
        puVar14 = (undefined1 *)((uint)puVar14 | 0x80);
        break;
      case 0x2b:
        puVar14 = (undefined1 *)((uint)puVar14 | 1);
        break;
      case 0x2d:
        puVar14 = (undefined1 *)((uint)puVar14 | 4);
        break;
      case 0x30:
        puVar14 = (undefined1 *)((uint)puVar14 | 8);
      }
      break;
    case 3:
      if (bVar10 == 0x2a) {
        local_228 = get_int_arg((int *)&param_3);
        if (local_228 < 0) {
          local_228 = -local_228;
          puVar14 = (undefined1 *)((uint)puVar14 | 4);
        }
      }
      else {
        local_228 = (char)bVar10 + -0x30 + local_228 * 10;
      }
      break;
    case 4:
      puVar5 = (undefined1 *)0x0;
      break;
    case 5:
      if (bVar10 == 0x2a) {
        puVar5 = (undefined1 *)get_int_arg((int *)&param_3);
        if ((int)puVar5 < 0) {
          puVar5 = (undefined1 *)0xffffffff;
        }
      }
      else {
        puVar5 = (undefined1 *)((char)bVar10 + -0x30 + (int)puVar5 * 10);
      }
      break;
    case 6:
      switch(bVar10) {
      case 0x49:
        if ((*param_2 != 0x36) || (pbVar2[2] != 0x34)) {
          local_21c = 0;
          goto switchD_1000d4d5_caseD_0;
        }
        param_2 = pbVar2 + 3;
        puVar14 = (undefined1 *)((uint)puVar14 | 0x8000);
        break;
      case 0x68:
        puVar14 = (undefined1 *)((uint)puVar14 | 0x20);
        break;
      case 0x6c:
        puVar14 = (undefined1 *)((uint)puVar14 | 0x10);
        break;
      case 0x77:
        puVar14 = (undefined1 *)((uint)puVar14 | 0x800);
      }
      break;
    case 7:
      pwVar12 = local_240;
      puVar13 = puVar5;
      switch(bVar10) {
      case 0x43:
        if (((uint)puVar14 & 0x830) == 0) {
          puVar14 = (undefined1 *)((uint)puVar14 | 0x800);
        }
      case 99:
        if (((uint)puVar14 & 0x810) == 0) {
          puVar11 = (undefined1 *)0x1;
          uVar8 = get_int_arg((int *)&param_3);
          local_200 = (undefined1 *)CONCAT31(local_200._1_3_,(char)uVar8);
        }
        else {
          wVar3 = get_short_arg(&param_3);
          puVar11 = (undefined1 *)_wctomb((char *)&local_200,wVar3);
          if ((int)puVar11 < 0) {
            local_210 = 1;
          }
        }
        pwVar12 = (wchar_t *)&local_200;
        break;
      case 0x45:
      case 0x47:
        local_20c = 1;
        bVar10 = bVar10 + 0x20;
      case 0x65:
      case 0x66:
      case 0x67:
        puVar13 = (undefined1 *)((uint)puVar14 | 0x40);
        local_240 = (wchar_t *)&local_200;
        if ((int)puVar5 < 0) {
          puVar5 = (undefined1 *)0x6;
        }
        else if ((puVar5 == (undefined1 *)0x0) && (bVar10 == 0x67)) {
          puVar5 = (undefined1 *)0x1;
        }
        local_208 = *param_3;
        local_204 = param_3[1];
        param_3 = param_3 + 2;
        (*(code *)PTR___fptrap_10019790)(&local_208,&local_200,(int)(char)bVar10,puVar5,local_20c);
        if ((((uint)puVar14 & 0x80) != 0) && (puVar5 == (undefined1 *)0x0)) {
          (*(code *)PTR___fptrap_1001979c)(&local_200);
        }
        if ((bVar10 == 0x67) && (((uint)puVar14 & 0x80) == 0)) {
          (*(code *)PTR___fptrap_10019794)(&local_200);
        }
        if ((char)local_200 == '-') {
          puVar13 = (undefined1 *)((uint)puVar14 | 0x140);
          local_240 = (wchar_t *)((int)&local_200 + 1);
        }
        uVar4 = 0xffffffff;
        pwVar12 = local_240;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          wVar3 = *pwVar12;
          pwVar12 = (wchar_t *)((int)pwVar12 + 1);
        } while ((char)wVar3 != '\0');
        puVar11 = (undefined1 *)(~uVar4 - 1);
        puVar14 = puVar13;
        pwVar12 = local_240;
        break;
      case 0x53:
        if (((uint)puVar14 & 0x830) == 0) {
          puVar14 = (undefined1 *)((uint)puVar14 | 0x800);
        }
      case 0x73:
        puVar11 = (undefined1 *)0x7fffffff;
        if (puVar5 != (undefined1 *)0xffffffff) {
          puVar11 = puVar5;
        }
        local_240 = (wchar_t *)get_int_arg((int *)&param_3);
        if (((uint)puVar14 & 0x810) == 0) {
          pwVar12 = local_240;
          if (local_240 == (wchar_t *)0x0) {
            local_240 = (wchar_t *)PTR_DAT_10019570;
            pwVar12 = (wchar_t *)PTR_DAT_10019570;
          }
          for (; (puVar11 != (undefined1 *)0x0 && (puVar11 = puVar11 + -1, (char)*pwVar12 != '\0'));
              pwVar12 = (wchar_t *)((int)pwVar12 + 1)) {
          }
          puVar11 = (undefined1 *)((int)pwVar12 - (int)local_240);
          pwVar12 = local_240;
        }
        else {
          if (local_240 == (wchar_t *)0x0) {
            local_240 = (wchar_t *)PTR_DAT_10019574;
          }
          local_220 = 1;
          for (pwVar12 = local_240;
              (puVar11 != (undefined1 *)0x0 && (puVar11 = puVar11 + -1, *pwVar12 != L'\0'));
              pwVar12 = pwVar12 + 1) {
          }
          puVar11 = (undefined1 *)((int)pwVar12 - (int)local_240 >> 1);
          pwVar12 = local_240;
        }
        break;
      case 0x5a:
        psVar6 = (short *)get_int_arg((int *)&param_3);
        if ((psVar6 == (short *)0x0) ||
           (pwVar12 = *(wchar_t **)(psVar6 + 2), pwVar12 == (wchar_t *)0x0)) {
          uVar4 = 0xffffffff;
          local_240 = (wchar_t *)PTR_DAT_10019570;
          pcVar15 = PTR_DAT_10019570;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            cVar1 = *pcVar15;
            pcVar15 = pcVar15 + 1;
          } while (cVar1 != '\0');
          puVar11 = (undefined1 *)(~uVar4 - 1);
          pwVar12 = local_240;
        }
        else if (((uint)puVar14 & 0x800) == 0) {
          local_220 = 0;
          puVar11 = (undefined1 *)(int)*psVar6;
        }
        else {
          local_220 = 1;
          puVar11 = (undefined1 *)((uint)(int)*psVar6 >> 1);
        }
        break;
      case 100:
      case 0x69:
        local_218 = 10;
        puVar14 = (undefined1 *)((uint)puVar14 | 0x40);
        goto LAB_1000d8b7;
      case 0x6e:
        piVar7 = (int *)get_int_arg((int *)&param_3);
        if (((uint)puVar14 & 0x20) == 0) {
          *piVar7 = local_234;
        }
        else {
          *(short *)piVar7 = (short)local_234;
        }
        local_210 = 1;
        pwVar12 = local_240;
        break;
      case 0x6f:
        local_218 = 8;
        if (((uint)puVar14 & 0x80) != 0) {
          puVar14 = (undefined1 *)((uint)puVar14 | 0x200);
        }
        goto LAB_1000d8b7;
      case 0x70:
        puVar5 = (undefined1 *)0x8;
      case 0x58:
        local_214 = 7;
        goto LAB_1000d890;
      case 0x75:
        local_218 = 10;
        goto LAB_1000d8b7;
      case 0x78:
        local_214 = 0x27;
LAB_1000d890:
        local_218 = 0x10;
        puVar13 = puVar5;
        if (((uint)puVar14 & 0x80) != 0) {
          local_246 = '0';
          local_224 = 2;
          local_245 = (char)local_214 + 'Q';
        }
LAB_1000d8b7:
        if (((uint)puVar14 & 0x8000) == 0) {
          if (((uint)puVar14 & 0x20) == 0) {
            if (((uint)puVar14 & 0x40) == 0) {
              uVar4 = get_int_arg((int *)&param_3);
              goto LAB_1000d956;
            }
            iVar9 = get_int_arg((int *)&param_3);
            local_23c = (ulonglong)iVar9;
          }
          else if (((uint)puVar14 & 0x40) == 0) {
            uVar4 = get_int_arg((int *)&param_3);
            uVar4 = uVar4 & 0xffff;
LAB_1000d956:
            local_23c = (ulonglong)uVar4;
          }
          else {
            uVar8 = get_int_arg((int *)&param_3);
            local_23c = (ulonglong)(int)(short)uVar8;
          }
        }
        else {
          local_23c = get_int64_arg((int *)&param_3);
        }
        if (((((uint)puVar14 & 0x40) == 0) || (0 < local_23c._4_4_)) || (-1 < (longlong)local_23c))
        {
          local_230 = local_23c;
        }
        else {
          puVar14 = (undefined1 *)((uint)puVar14 | 0x100);
          local_230 = CONCAT44(-(local_23c._4_4_ + (uint)((uint)local_23c != 0)),-(uint)local_23c);
        }
        if (((uint)puVar14 & 0x8000) == 0) {
          local_230 = local_230 & 0xffffffff;
        }
        if ((int)puVar13 < 0) {
          puVar13 = (undefined1 *)0x1;
        }
        else {
          puVar14 = (undefined1 *)((uint)puVar14 & 0xfffffff7);
        }
        pwVar12 = (wchar_t *)register0x00000010;
        if ((local_230._4_4_ == 0) && ((uint)local_230 == 0)) {
          local_224 = 0;
        }
        while( true ) {
          local_240 = (wchar_t *)((int)pwVar12 + -1);
          puVar5 = puVar13 + -1;
          if ((((int)puVar13 < 1) && (local_230._4_4_ == 0)) && ((uint)local_230 == 0)) break;
          uVar4 = (int)local_218 >> 0x1f;
          local_23c = (ulonglong)(int)local_218;
          uVar16 = __aullrem((uint)local_230,local_230._4_4_,local_218,uVar4);
          iVar9 = (int)uVar16 + 0x30;
          local_230 = __aulldiv((uint)local_230,local_230._4_4_,(uint)local_23c,uVar4);
          if (0x39 < iVar9) {
            iVar9 = iVar9 + local_214;
          }
          *(char *)local_240 = (char)iVar9;
          puVar13 = puVar5;
          pwVar12 = local_240;
        }
        puVar11 = &uStack_1 + -(int)local_240;
        if ((((uint)puVar14 & 0x200) != 0) &&
           (((char)*pwVar12 != '0' || (puVar11 == (undefined1 *)0x0)))) {
          puVar11 = &stack0x00000000 + -(int)local_240;
          *(char *)local_240 = '0';
          pwVar12 = local_240;
        }
      }
      local_240 = pwVar12;
      if (local_210 == 0) {
        if (((uint)puVar14 & 0x40) != 0) {
          if (((uint)puVar14 & 0x100) == 0) {
            if (((uint)puVar14 & 1) == 0) {
              if (((uint)puVar14 & 2) == 0) goto LAB_1000dbc9;
              local_246 = ' ';
            }
            else {
              local_246 = '+';
            }
          }
          else {
            local_246 = '-';
          }
          local_224 = 1;
        }
LAB_1000dbc9:
        iVar9 = (local_228 - local_224) - (int)puVar11;
        local_230 = CONCAT44(local_230._4_4_,iVar9);
        if (((uint)puVar14 & 0xc) == 0) {
          write_multi_char(0x20,iVar9,param_1,&local_234);
        }
        write_string(&local_246,local_224,param_1,&local_234);
        if ((((uint)puVar14 & 8) != 0) && (((uint)puVar14 & 4) == 0)) {
          write_multi_char(0x30,(uint)local_230,param_1,&local_234);
        }
        if ((local_220 == 0) || ((int)puVar11 < 1)) {
          write_string((char *)local_240,(int)puVar11,param_1,&local_234);
        }
        else {
          local_23c = CONCAT44(local_23c._4_4_,puVar11 + -1);
          pwVar12 = local_240;
          do {
            wVar3 = *pwVar12;
            pwVar12 = pwVar12 + 1;
            iVar9 = _wctomb(local_244,wVar3);
            if (iVar9 < 1) break;
            write_string(local_244,iVar9,param_1,&local_234);
            iVar9 = (uint)local_23c;
            local_23c = CONCAT44(local_23c._4_4_,(uint)local_23c + -1);
          } while (iVar9 != 0);
        }
        if (((uint)puVar14 & 4) != 0) {
          write_multi_char(0x20,(uint)local_230,param_1,&local_234);
        }
      }
    }
    bVar10 = *param_2;
    pbVar2 = param_2;
  } while( true );
}



/* ==== FUN_1000dd31 @ 1000dd31 ==== 
 * signature: undefined __fastcall FUN_1000dd31(char param_1, byte * param_2)
 * body: 1000dd31-1000dd33
 */

void __fastcall FUN_1000dd31(char param_1,byte *param_2)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  uint in_EAX;
  char *pcVar4;
  uint uVar6;
  undefined3 uVar7;
  byte bVar8;
  byte bVar9;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 *unaff_EDI;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  byte *pbVar5;
  
  while( true ) {
    uVar7 = (undefined3)(in_EAX >> 8);
    bVar3 = *(byte *)(unaff_EBP + -0x55efff2a);
    *(byte *)(unaff_EBP + -0x55efff2a) = bVar3 + 1;
    pcVar4 = (char *)(CONCAT31(uVar7,-(0xfe < bVar3)) & 0xffff00ff);
    bVar8 = (byte)param_2;
    *pcVar4 = *pcVar4 + bVar8;
    cVar2 = -(pcVar4 < (char *)*unaff_EDI);
    pbVar5 = (byte *)(CONCAT31(uVar7,cVar2) & 0xffff00ff);
    bVar3 = *pbVar5;
    bVar13 = SCARRY1(*pbVar5,bVar8);
    *pbVar5 = *pbVar5 + bVar8;
    bVar12 = (char)*pbVar5 < '\0';
    bVar11 = *pbVar5 == 0;
    if (!bVar11 && bVar13 == bVar12) break;
    while( true ) {
      if (!bVar11 && bVar13 == bVar12) break;
      pbVar1 = (byte *)(unaff_EBX + -0x5defff2b);
      bVar9 = (byte)unaff_EBX;
      bVar10 = CARRY1(*pbVar1,bVar9) || CARRY1(*pbVar1 + bVar9,CARRY1(bVar3,bVar8));
      *pbVar1 = *pbVar1 + bVar9 + CARRY1(bVar3,bVar8);
      bVar11 = CARRY1(bVar9,bVar9) || CARRY1(bVar9 * '\x02',bVar10);
      pbVar1 = (byte *)((int)unaff_EDI + 0x2a1000da);
      bVar3 = (byte)((uint)param_2 >> 8);
      bVar12 = CARRY1(*pbVar1,bVar3) || CARRY1(*pbVar1 + bVar3,bVar11);
      *pbVar1 = *pbVar1 + bVar3 + bVar11;
      bVar11 = CARRY1(*param_2,bVar3) || CARRY1(*param_2 + bVar3,bVar12);
      *param_2 = *param_2 + bVar3 + bVar12;
      bVar3 = (byte)((uint)unaff_EBX >> 8);
      bVar12 = CARRY1(bRam451000d5,bVar3);
      bVar3 = bRam451000d5 + bVar3;
      bRam451000d5 = bVar3 + bVar11;
      pbVar5 = (byte *)CONCAT22((short)((uint)pbVar5 >> 0x10),(ushort)(byte)pbVar5);
      *(char *)(unaff_EBP + -0x2b) =
           *(char *)(unaff_EBP + -0x2b) + param_1 + (bVar12 || CARRY1(bVar3,bVar11));
      bVar3 = *pbVar5;
      bVar13 = SCARRY1(*pbVar5,bVar8);
      *pbVar5 = *pbVar5 + bVar8;
      bVar12 = (char)*pbVar5 < '\0';
      bVar11 = *pbVar5 == 0;
      unaff_EBX = CONCAT31((int3)((uint)unaff_EBX >> 8),bVar9 * '\x02' + bVar10);
    }
    *pbVar5 = *pbVar5 + bVar8;
    cRam05050105 = cRam05050105 + (byte)pbVar5;
    in_EAX = (uint)(pbVar5 + 0x5050505) & 0xffffff00;
    unaff_EDI = unaff_EDI + 1;
  }
  *pbVar5 = *pbVar5 + bVar8;
  pbVar5[(int)&stack0x00000000] = pbVar5[(int)&stack0x00000000] + cVar2;
  uVar6 = CONCAT31(uVar7,cVar2 + '8') & 0xffff00ff;
  *(uint *)(&stack0x00000000 + uVar6) = *(int *)(&stack0x00000000 + uVar6) + uVar6;
  bVar3 = cVar2 + 0x4e;
  cVar2 = bVar8 + (char)*(undefined4 *)((CONCAT31(uVar7,bVar3) & 0xffff00ff) + 0x1000d6d5);
  pcVar4 = (char *)(CONCAT31(uVar7,bVar3) & 0xffff00d7);
  *pcVar4 = *pcVar4 + cVar2;
  *pcVar4 = *pcVar4 + cVar2;
  uVar7 = (undefined3)((uint)pcVar4 >> 8);
  pcVar4 = (char *)CONCAT31(uVar7,*(undefined1 *)(unaff_EBX + (bVar3 & 0xd7)));
  *pcVar4 = *pcVar4 + cVar2;
  pcVar4 = (char *)CONCAT31(uVar7,(char)unaff_EBX);
  *pcVar4 = *pcVar4 + cVar2;
  return;
}



/* ==== write_char @ 1000de00 ==== 
 * signature: undefined __cdecl write_char(int param_1, FILE * param_2, int * param_3)
 * body: 1000de00-1000de40
 * note: Library Function - Single Match  _write_char  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _write_char
   
   Library: Visual Studio 1998 Release */

void __cdecl write_char(int param_1,FILE *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_2->_cnt + -1;
  param_2->_cnt = iVar1;
  if (iVar1 < 0) {
    uVar2 = __flsbuf(param_1,param_2);
  }
  else {
    *param_2->_ptr = (char)param_1;
    uVar2 = (uint)(byte)*param_2->_ptr;
    param_2->_ptr = param_2->_ptr + 1;
  }
  if (uVar2 == 0xffffffff) {
    *param_3 = -1;
    return;
  }
  *param_3 = *param_3 + 1;
  return;
}



/* ==== write_multi_char @ 1000de50 ==== 
 * signature: undefined __cdecl write_multi_char(int param_1, int param_2, FILE * param_3, int * param_4)
 * body: 1000de50-1000de80
 * note: Library Function - Single Match  _write_multi_char  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _write_multi_char
   
   Library: Visual Studio 1998 Release */

void __cdecl write_multi_char(int param_1,int param_2,FILE *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    write_char(param_1,param_3,param_4);
    param_2 = param_2 + -1;
  } while (*param_4 != -1);
  return;
}



/* ==== write_string @ 1000de90 ==== 
 * signature: undefined __cdecl write_string(char * param_1, int param_2, FILE * param_3, int * param_4)
 * body: 1000de90-1000dec6
 * note: Library Function - Single Match  _write_string  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _write_string
   
   Library: Visual Studio 1998 Release */

void __cdecl write_string(char *param_1,int param_2,FILE *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    write_char((int)*param_1,param_3,param_4);
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
  } while (*param_4 != -1);
  return;
}



/* ==== get_int_arg @ 1000ded0 ==== 
 * signature: undefined4 __cdecl get_int_arg(int * param_1)
 * body: 1000ded0-1000dede
 * note: Library Function - Single Match  _get_int_arg  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _get_int_arg
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl get_int_arg(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== get_int64_arg @ 1000dee0 ==== 
 * signature: undefined8 __cdecl get_int64_arg(int * param_1)
 * body: 1000dee0-1000def4
 * note: Library Function - Single Match  _get_int64_arg  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _get_int64_arg
   
   Library: Visual Studio 1998 Release */

undefined8 __cdecl get_int64_arg(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== get_short_arg @ 1000df00 ==== 
 * signature: undefined2 __cdecl get_short_arg(undefined4 * param_1)
 * body: 1000df00-1000df0f
 * note: Library Function - Single Match  _get_short_arg  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _get_short_arg
   
   Library: Visual Studio 1998 Release */

undefined2 __cdecl get_short_arg(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)*param_1;
  *param_1 = puVar1 + 2;
  return *puVar1;
}



/* ==== __isctype @ 1000df10 ==== 
 * signature: int __cdecl __isctype(int _C, int _Type)
 * body: 1000df10-1000dfa0
 * note: Library Function - Single Match  __isctype  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __isctype
   
   Library: Visual Studio 1998 Release */

int __cdecl __isctype(int _C,int _Type)

{
  LPCSTR _LpSrcStr;
  BOOL BVar1;
  byte bVar2;
  BOOL unaff_EBX;
  undefined4 local_6;
  undefined1 local_2;
  
  if (_C + 1U < 0x101) {
    return (uint)*(ushort *)(PTR_DAT_10019578 + _C * 2) & _Type;
  }
  bVar2 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_10019578[(uint)bVar2 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_6._0_3_ = CONCAT12((char)_C,(undefined2)local_6);
    local_6 = (uint)(uint3)local_6;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_6._0_3_ = CONCAT12(bVar2,(undefined2)local_6);
    local_2 = 0;
    local_6 = CONCAT13((char)_C,(uint3)local_6);
  }
  BVar1 = ___crtGetStringTypeA
                    ((_locale_t)0x1,(int)&local_6 + 2,_LpSrcStr,(int)&local_6,(LPWORD)0x0,0,
                     unaff_EBX);
  if (BVar1 == 0) {
    return 0;
  }
  return local_6 & 0xffff & _Type;
}



/* ==== FUN_1000dfb0 @ 1000dfb0 ==== 
 * signature: longlong __stdcall FUN_1000dfb0(uint param_1, int param_2, uint param_3, int param_4)
 * body: 1000dfb0-1000dfe3
 */

longlong FUN_1000dfb0(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}



/* ==== FUN_1000dfe4 @ 1000dfe4 ==== 
 * signature: undefined FUN_1000dfe4(void)
 * body: 1000dfe4-1000dfe4
 */

void FUN_1000dfe4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000dfe5 @ 1000dfe5 ==== 
 * signature: undefined FUN_1000dfe5(void)
 * body: 1000dfe5-1000dfe5
 */

void FUN_1000dfe5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000dfe6 @ 1000dfe6 ==== 
 * signature: undefined FUN_1000dfe6(void)
 * body: 1000dfe6-1000dfe6
 */

void FUN_1000dfe6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000dfe7 @ 1000dfe7 ==== 
 * signature: undefined FUN_1000dfe7(void)
 * body: 1000dfe7-1000dfe7
 */

void FUN_1000dfe7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000dfe8 @ 1000dfe8 ==== 
 * signature: undefined FUN_1000dfe8(void)
 * body: 1000dfe8-1000dfe8
 */

void FUN_1000dfe8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000dfe9 @ 1000dfe9 ==== 
 * signature: undefined FUN_1000dfe9(void)
 * body: 1000dfe9-1000dfe9
 */

void FUN_1000dfe9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000dfea @ 1000dfea ==== 
 * signature: undefined FUN_1000dfea(void)
 * body: 1000dfea-1000dfea
 */

void FUN_1000dfea(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000dfeb @ 1000dfeb ==== 
 * signature: undefined FUN_1000dfeb(void)
 * body: 1000dfeb-1000dfeb
 */

void FUN_1000dfeb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000dfec @ 1000dfec ==== 
 * signature: undefined FUN_1000dfec(void)
 * body: 1000dfec-1000dfec
 */

void FUN_1000dfec(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000dfed @ 1000dfed ==== 
 * signature: undefined FUN_1000dfed(void)
 * body: 1000dfed-1000dfed
 */

void FUN_1000dfed(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000dfee @ 1000dfee ==== 
 * signature: undefined FUN_1000dfee(void)
 * body: 1000dfee-1000dfee
 */

void FUN_1000dfee(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000dfef @ 1000dfef ==== 
 * signature: undefined FUN_1000dfef(void)
 * body: 1000dfef-1000dfef
 */

void FUN_1000dfef(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __fltin2 @ 1000dff0 ==== 
 * signature: FLT __cdecl __fltin2(FLT _Flt, char * _Str, _locale_t _Locale)
 * body: 1000dff0-1000e085
 * note: Library Function - Single Match  __fltin2  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fltin2
   
   Library: Visual Studio 1998 Release */

FLT __cdecl __fltin2(FLT _Flt,char *_Str,_locale_t _Locale)

{
  uint uVar1;
  INTRNCVT_STATUS IVar2;
  uint uVar3;
  _CRT_DOUBLE local_18;
  char *local_10;
  _LDBL12 local_c;
  
  uVar3 = 0;
  uVar1 = ___strgtold12(&local_c,&local_10,_Str,0,0,0,0);
  if ((uVar1 & 4) == 0) {
    IVar2 = __ld12tod(&local_c,&local_18);
    if (((uVar1 & 2) != 0) || (IVar2 == INTRNCVT_OVERFLOW)) {
      uVar3 = 0x80;
    }
    if (((uVar1 & 1) != 0) || (IVar2 == INTRNCVT_UNDERFLOW)) {
      uVar3 = uVar3 | 0x100;
    }
  }
  else {
    local_18.x._0_4_ = 0;
    local_18.x._4_4_ = 0;
    uVar3 = 0x200;
  }
  _Flt->flags = uVar3;
  _Flt->nbytes = (int)local_10 - (int)_Str;
  *(undefined4 *)((int)&_Flt->dval + 4) = local_18.x._4_4_;
  *(undefined4 *)&_Flt->dval = local_18.x._0_4_;
  return _Flt;
}



/* ==== __setdefaultprecision @ 1000e090 ==== 
 * signature: undefined __stdcall __setdefaultprecision(void)
 * body: 1000e090-1000e0a2
 * note: Library Function - Single Match  __setdefaultprecision  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __setdefaultprecision
   
   Library: Visual Studio 1998 Release */

void __setdefaultprecision(void)

{
  __controlfp(0x10000,0x30000);
  return;
}



/* ==== __ms_p5_test_fdiv @ 1000e0b0 ==== 
 * signature: undefined1 __stdcall __ms_p5_test_fdiv(void)
 * body: 1000e0b0-1000e0fe
 * note: Library Function - Single Match  __ms_p5_test_fdiv  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ms_p5_test_fdiv
   
   Library: Visual Studio 1998 Release */

undefined1 __ms_p5_test_fdiv(void)

{
  return 0;
}



/* ==== __ms_p5_mp_test_fdiv @ 1000e100 ==== 
 * signature: undefined __stdcall __ms_p5_mp_test_fdiv(void)
 * body: 1000e100-1000e128
 * note: Library Function - Single Match  __ms_p5_mp_test_fdiv  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ms_p5_mp_test_fdiv
   
   Library: Visual Studio 1998 Release */

void __ms_p5_mp_test_fdiv(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleA("KERNEL32");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"IsProcessorFeaturePresent");
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)(0);
      return;
    }
  }
  __ms_p5_test_fdiv();
  return;
}



/* ==== FUN_1000e130 @ 1000e130 ==== 
 * signature: undefined __cdecl FUN_1000e130(char * param_1)
 * body: 1000e130-1000e194
 */

void __cdecl FUN_1000e130(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  
  iVar2 = _tolower((int)*param_1);
  if (iVar2 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_10019784 < 2) {
        uVar3 = *(ushort *)(PTR_DAT_10019578 + *param_1 * 2) & 4;
      }
      else {
        uVar3 = __isctype((int)*param_1,4);
      }
    } while (uVar3 != 0);
  }
  cVar4 = *param_1;
  *param_1 = DAT_10019788;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar4;
    bVar5 = cVar4 != '\0';
    cVar4 = cVar1;
  } while (bVar5);
  return;
}



/* ==== FUN_1000e1a0 @ 1000e1a0 ==== 
 * signature: undefined __cdecl FUN_1000e1a0(char * param_1)
 * body: 1000e1a0-1000e1f8
 */

void __cdecl FUN_1000e1a0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (*param_1 != DAT_10019788))) {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  pcVar2 = param_1 + 1;
  if (*param_1 != '\0') {
    cVar1 = *pcVar2;
    while (((cVar1 != '\0' && (*pcVar2 != 'e')) && (*pcVar2 != 'E'))) {
      pcVar2 = pcVar2 + 1;
      cVar1 = *pcVar2;
    }
    pcVar3 = pcVar2 + -1;
    cVar1 = *pcVar3;
    while (cVar1 == '0') {
      pcVar3 = pcVar3 + -1;
      cVar1 = *pcVar3;
    }
    if (*pcVar3 == DAT_10019788) {
      pcVar3 = pcVar3 + -1;
    }
    do {
      cVar1 = *pcVar2;
      pcVar3 = pcVar3 + 1;
      pcVar2 = pcVar2 + 1;
      *pcVar3 = cVar1;
    } while (cVar1 != '\0');
  }
  return;
}



/* ==== FUN_1000e200 @ 1000e200 ==== 
 * signature: bool __cdecl FUN_1000e200(double * param_1)
 * body: 1000e200-1000e216
 */

bool __cdecl FUN_1000e200(double *param_1)

{
  return 0.0 <= *param_1;
}



/* ==== FUN_1000e220 @ 1000e220 ==== 
 * signature: undefined __cdecl FUN_1000e220(int param_1, float * param_2, char * param_3)
 * body: 1000e220-1000e26b
 */

void __cdecl FUN_1000e220(int param_1,float *param_2,char *param_3)

{
  _CRT_FLOAT local_c;
  _CRT_FLOAT local_8;
  float local_4;
  
  if (param_1 != 0) {
    FID_conflict___atodbl(&local_8,param_3);
    *param_2 = local_8.f;
    param_2[1] = local_4;
    return;
  }
  FID_conflict___atodbl(&local_c,param_3);
  *param_2 = local_c.f;
  return;
}



/* ==== __cftoe @ 1000e270 ==== 
 * signature: errno_t __cdecl __cftoe(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec, int _Caps)
 * body: 1000e270-1000e2e6
 * note: Library Function - Single Match  __cftoe  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftoe
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __cftoe(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec,int _Caps)

{
  STRFLT unaff_EDI;
  _strflt local_28;
  char local_18 [24];
  
  __fltout2((_CRT_DOUBLE)*_Value,&local_28,local_18,(size_t)unaff_EDI);
  __fptostr(_Buf + (uint)(0 < (int)_SizeInBytes) + (uint)(local_28.sign == 0x2d),_SizeInBytes + 1,
            (int)&local_28,unaff_EDI);
  __cftoe2(_Buf,_SizeInBytes,_Dec,&local_28.sign,'\0');
  return (errno_t)_Buf;
}



/* ==== __cftoe2 @ 1000e2f0 ==== 
 * signature: undefined1 * __cdecl __cftoe2(undefined1 * param_1, int param_2, int param_3, int * param_4, char param_5)
 * body: 1000e2f0-1000e3d2
 * note: Library Function - Single Match  __cftoe2  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftoe2
   
   Library: Visual Studio 1998 Release */

undefined1 * __cdecl __cftoe2(undefined1 *param_1,int param_2,int param_3,int *param_4,char param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_5 != '\0') {
    __shift(param_1 + (*param_4 == 0x2d),(uint)(0 < param_2));
  }
  puVar1 = param_1;
  if (*param_4 == 0x2d) {
    puVar1 = param_1 + 1;
    *param_1 = 0x2d;
  }
  puVar2 = puVar1;
  if (0 < param_2) {
    puVar2 = puVar1 + 1;
    *puVar1 = *puVar2;
    *puVar2 = DAT_10019788;
  }
  puVar4 = (undefined4 *)(puVar2 + param_2 + (uint)(param_5 == '\0'));
  *puVar4 = 0x30302b65;
  *(undefined2 *)(puVar4 + 1) = 0x30;
  if (param_3 != 0) {
    *(undefined1 *)puVar4 = 0x45;
  }
  if (*(char *)param_4[3] != '0') {
    iVar3 = param_4[1] + -1;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
      *(undefined1 *)((int)puVar4 + 1) = 0x2d;
    }
    if (99 < iVar3) {
      *(char *)((int)puVar4 + 2) = *(char *)((int)puVar4 + 2) + (char)(iVar3 / 100);
      iVar3 = iVar3 % 100;
    }
    if (9 < iVar3) {
      *(char *)((int)puVar4 + 3) = *(char *)((int)puVar4 + 3) + (char)(iVar3 / 10);
      iVar3 = iVar3 % 10;
    }
    *(char *)(puVar4 + 1) = *(char *)(puVar4 + 1) + (char)iVar3;
  }
  return param_1;
}



/* ==== __cftof @ 1000e3e0 ==== 
 * signature: errno_t __cdecl __cftof(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec)
 * body: 1000e3e0-1000e447
 * note: Library Function - Single Match  __cftof  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftof
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __cftof(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec)

{
  STRFLT unaff_EDI;
  _strflt local_28;
  char local_18 [24];
  
  __fltout2((_CRT_DOUBLE)*_Value,&local_28,local_18,(size_t)unaff_EDI);
  __fptostr(_Buf + (local_28.sign == 0x2d),local_28.decpt + _SizeInBytes,(int)&local_28,unaff_EDI);
  __cftof2(_Buf,_SizeInBytes,&local_28.sign,'\0');
  return (errno_t)_Buf;
}



/* ==== __cftof2 @ 1000e450 ==== 
 * signature: char * __cdecl __cftof2(char * param_1, uint param_2, int * param_3, char param_4)
 * body: 1000e450-1000e50d
 * note: Library Function - Single Match  __cftof2  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftof2
   
   Library: Visual Studio 1998 Release */

char * __cdecl __cftof2(char *param_1,uint param_2,int *param_3,char param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  iVar1 = param_3[1];
  if ((param_4 != '\0') && (iVar2 = *param_3, param_2 == iVar1 - 1U)) {
    param_1[(iVar1 - 1U) + (uint)(iVar2 == 0x2d)] = '0';
    (param_1 + (iVar1 - 1U) + (uint)(iVar2 == 0x2d))[1] = '\0';
  }
  pcVar6 = param_1;
  if (*param_3 == 0x2d) {
    pcVar6 = param_1 + 1;
    *param_1 = '-';
  }
  if (param_3[1] < 1) {
    pcVar5 = pcVar6 + 1;
    __shift(pcVar6,1);
    *pcVar6 = '0';
  }
  else {
    pcVar5 = pcVar6 + param_3[1];
  }
  if (0 < (int)param_2) {
    __shift(pcVar5,1);
    *pcVar5 = DAT_10019788;
    iVar1 = param_3[1];
    if (iVar1 < 0) {
      if (param_4 == '\0') {
        uVar4 = -iVar1;
        if ((int)param_2 <= -iVar1) {
          uVar4 = param_2;
        }
      }
      else {
        uVar4 = -iVar1;
      }
      __shift(pcVar5 + 1,uVar4);
      uVar3 = uVar4 >> 2;
      pcVar6 = pcVar5 + 1;
      while (uVar3 != 0) {
        uVar3 = uVar3 - 1;
        builtin_strncpy(pcVar6,"0000",4);
        pcVar6 = pcVar6 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar6 = '0';
        pcVar6 = pcVar6 + 1;
      }
    }
  }
  return param_1;
}



/* ==== __cftog @ 1000e510 ==== 
 * signature: undefined __cdecl __cftog(double * param_1, char * param_2, size_t param_3, int param_4)
 * body: 1000e510-1000e5ba
 * note: Library Function - Single Match  __cftog  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cftog
   
   Library: Visual Studio 1998 Release */

void __cdecl __cftog(double *param_1,char *param_2,size_t param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  STRFLT unaff_EBP;
  char *pcVar3;
  _strflt local_28;
  char local_18 [24];
  
  __fltout2((_CRT_DOUBLE)*param_1,&local_28,local_18,(size_t)unaff_EBP);
  iVar2 = local_28.decpt + -1;
  __fptostr(param_2 + (local_28.sign == 0x2d),param_3,(int)&local_28,unaff_EBP);
  local_28.decpt = local_28.decpt + -1;
  if ((-5 < local_28.decpt) && (local_28.decpt < (int)param_3)) {
    pcVar1 = param_2 + (local_28.sign == 0x2d);
    if (iVar2 < local_28.decpt) {
      do {
        pcVar3 = pcVar1;
        pcVar1 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar3[-1] = '\0';
    }
    __cftof2(param_2,param_3,&local_28.sign,'\x01');
    return;
  }
  __cftoe2(param_2,param_3,param_4,&local_28.sign,'\x01');
  return;
}



/* ==== FUN_1000e5c0 @ 1000e5c0 ==== 
 * signature: undefined __cdecl FUN_1000e5c0(double * param_1, char * param_2, int param_3, size_t param_4, int param_5)
 * body: 1000e5c0-1000e624
 */

void __cdecl FUN_1000e5c0(double *param_1,char *param_2,int param_3,size_t param_4,int param_5)

{
  int unaff_retaddr;
  
  if ((param_3 != 0x65) && (param_3 != 0x45)) {
    if (param_3 == 0x66) {
      __cftof(param_1,param_2,param_4,unaff_retaddr);
      return;
    }
    __cftog(param_1,param_2,param_4,param_5);
    return;
  }
  __cftoe(param_1,param_2,param_4,param_5,unaff_retaddr);
  return;
}



/* ==== __shift @ 1000e630 ==== 
 * signature: undefined __cdecl __shift(char * param_1, int param_2)
 * body: 1000e630-1000e65a
 * note: Library Function - Single Match  __shift  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __shift
   
   Library: Visual Studio 1998 Release */

void __cdecl __shift(char *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  if (param_2 != 0) {
    uVar2 = 0xffffffff;
    pcVar3 = param_1;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FID_conflict__memcpy(param_1 + param_2,param_1,~uVar2);
  }
  return;
}



/* ==== __mtinitlocks @ 1000e660 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 1000e660-1000e689
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100197ec);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100197dc);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100197cc);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100197ac);
  return extraout_EAX;
}



/* ==== __mtdeletelocks @ 1000e690 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 1000e690-1000e6f3
 * note: Library Function - Single Match  __mtdeletelocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtdeletelocks
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtdeletelocks(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  
  iVar1 = 0;
  do {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_100197a8)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      _free((void *)(&DAT_100197a8)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100197cc);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100197dc);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100197ec);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100197ac);
  return;
}



/* ==== __lock @ 1000e700 ==== 
 * signature: void __cdecl __lock(int _File)
 * body: 1000e700-1000e767
 * note: Library Function - Single Match  __lock  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 1998 Release */

void __cdecl __lock(int _File)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = &DAT_100197a8 + _File;
  if (*piVar1 == 0) {
    lpCriticalSection = _malloc(0x18);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      __amsg_exit(0x11);
    }
    __lock(0x11);
    if (*piVar1 == 0) {
      InitializeCriticalSection(lpCriticalSection);
      *piVar1 = (int)lpCriticalSection;
    }
    else {
      _free(lpCriticalSection);
    }
    FUN_1000e770(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
  return;
}



/* ==== FUN_1000e770 @ 1000e770 ==== 
 * signature: undefined __cdecl FUN_1000e770(int param_1)
 * body: 1000e770-1000e786
 */

void __cdecl FUN_1000e770(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_100197a8)[param_1]);
  return;
}



/* ==== FID_conflict:__lock_file @ 1000e790 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 1000e790-1000e7c5
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x1001a44f < _File) && (_File < (FILE *)0x1001a6b1)) {
    __lock(((int)&_File[-0x800d23]._file >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FID_conflict:__lock_file2 @ 1000e7d0 ==== 
 * signature: void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
 * body: 1000e7d0-1000e7f7
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file2  __unlock_file2  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file2
    __unlock_file2
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    __lock(_Index + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((int)_File + 0x20));
  return;
}



/* ==== FID_conflict:__lock_file @ 1000e800 ==== 
 * signature: void __cdecl FID_conflict:__lock_file(FILE * _File)
 * body: 1000e800-1000e835
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file  __unlock_file  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file
    __unlock_file
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file(FILE *_File)

{
  if (((FILE *)0x1001a44f < _File) && (_File < (FILE *)0x1001a6b1)) {
    FUN_1000e770(((int)&_File[-0x800d23]._file >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(_File + 1));
  return;
}



/* ==== FID_conflict:__lock_file2 @ 1000e840 ==== 
 * signature: void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
 * body: 1000e840-1000e867
 * note: Library Function - Multiple Matches With Different Base Names  __lock_file2  __unlock_file2  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lock_file2
    __unlock_file2
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    FUN_1000e770(_Index + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)_File + 0x20));
  return;
}



/* ==== __cinit @ 1000e870 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 1000e870-1000e89f
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (PTR___fpmath_10019534 != (undefined *)0x0) {
    (*(code *)PTR___fpmath_10019534)();
  }
  __initterm((undefined4 *)&DAT_1001700c,(undefined4 *)&DAT_10017018);
  iVar1 = __initterm((undefined4 *)&DAT_10017000,(undefined4 *)&DAT_10017008);
  return iVar1;
}



/* ==== __exit @ 1000e8a0 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 1000e8a0-1000e8b1
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  doexit(_Code,1,0);
  return;
}



/* ==== __cexit @ 1000e8c0 ==== 
 * signature: void __cdecl __cexit(void)
 * body: 1000e8c0-1000e8ce
 * note: Library Function - Single Match  __cexit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cexit
   
   Library: Visual Studio 1998 Release */

void __cdecl __cexit(void)

{
  doexit(0,0,1);
  return;
}



/* ==== doexit @ 1000e8d0 ==== 
 * signature: undefined __cdecl doexit(UINT param_1, int param_2, int param_3)
 * body: 1000e8d0-1000e97c
 * note: Library Function - Single Match  _doexit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000e97d-1000e980
 */

/* Library Function - Single Match
    _doexit
   
   Library: Visual Studio 1998 Release */

void __cdecl doexit(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  FID_conflict___lockexit();
  if (DAT_100198a8 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_100198a4 = 1;
  DAT_100198a0 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_1001cacc != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_1001cac8 + -4), DAT_1001cacc <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_1001cacc <= puVar1);
    }
    __initterm((undefined4 *)&DAT_1001701c,(undefined4 *)&DAT_10017024);
  }
  __initterm((undefined4 *)&DAT_10017028,(undefined4 *)&DAT_1001702c);
  if (param_3 != 0) {
    FID_conflict___lockexit();
    return;
  }
  DAT_100198a8 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FID_conflict:__lockexit @ 1000e990 ==== 
 * signature: void __cdecl FID_conflict:__lockexit(void)
 * body: 1000e990-1000e99a
 * note: Library Function - Multiple Matches With Different Base Names  __lockexit  __unlockexit  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lockexit
    __unlockexit
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lockexit(void)

{
  __lock(0xd);
  return;
}



/* ==== FID_conflict:__lockexit @ 1000e9a0 ==== 
 * signature: void __cdecl FID_conflict:__lockexit(void)
 * body: 1000e9a0-1000e9aa
 * note: Library Function - Multiple Matches With Different Base Names  __lockexit  __unlockexit  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __lockexit
    __unlockexit
   
   Library: Visual Studio 1998 Release */

void __cdecl FID_conflict___lockexit(void)

{
  FUN_1000e770(0xd);
  return;
}



/* ==== __initterm @ 1000e9b0 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 1000e9b0-1000e9cf
 * note: Library Function - Single Match  __initterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __initterm(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== __heap_init @ 1000e9d0 ==== 
 * signature: int __cdecl __heap_init(void)
 * body: 1000e9d0-1000ea08
 * note: Library Function - Single Match  __heap_init  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __heap_init
   
   Library: Visual Studio 1998 Release */

int __cdecl __heap_init(void)

{
  undefined **ppuVar1;
  
  DAT_1001cac4 = HeapCreate(0,0x1000,0);
  if (DAT_1001cac4 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = ___sbh_new_region();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_1001cac4);
    return 0;
  }
  return 1;
}



/* ==== __heap_term @ 1000ea10 ==== 
 * signature: void __cdecl __heap_term(void)
 * body: 1000ea10-1000ea49
 * note: Library Function - Single Match  __heap_term  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __heap_term
   
   Library: Visual Studio 1998 Release */

void __cdecl __heap_term(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = &PTR_LOOP_10019b90;
  do {
    if (ppuVar1[0x204] != (undefined *)0x0) {
      VirtualFree(ppuVar1[0x204],0,0x8000);
    }
    ppuVar1 = (undefined **)*ppuVar1;
  } while (ppuVar1 != &PTR_LOOP_10019b90);
  HeapDestroy(DAT_1001cac4);
  return;
}



/* ==== __ioinit @ 1000ea50 ==== 
 * signature: int __cdecl __ioinit(void)
 * body: 1000ea50-1000ec2f
 * note: Library Function - Single Match  __ioinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __ioinit(void)

{
  undefined4 *puVar1;
  DWORD DVar2;
  HANDLE hFile;
  UINT *pUVar3;
  UINT UVar4;
  UINT UVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  _STARTUPINFOA local_44;
  
  puVar1 = _malloc(0x480);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_1001cac0 = 0x20;
  DAT_1001c9c0 = puVar1;
  if (puVar1 < puVar1 + 0x120) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 9;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1[2] = 0;
      puVar1 = puVar6;
    } while (puVar6 < DAT_1001c9c0 + 0x120);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar4 = *(UINT *)local_44.lpReserved2;
    pUVar3 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar7 = (byte *)(UVar4 + (int)pUVar3);
    if (0x7ff < (int)UVar4) {
      UVar4 = 0x800;
    }
    UVar5 = UVar4;
    if ((int)DAT_1001cac0 < (int)UVar4) {
      piVar9 = &DAT_1001c9c4;
      do {
        puVar1 = _malloc(0x480);
        UVar5 = DAT_1001cac0;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar9 = (int)puVar1;
        DAT_1001cac0 = DAT_1001cac0 + 0x20;
        if (puVar1 < puVar1 + 0x120) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            puVar6 = puVar1 + 9;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1[2] = 0;
            puVar1 = puVar6;
          } while (puVar6 < (undefined4 *)(*piVar9 + 0x480));
        }
        piVar9 = piVar9 + 1;
        UVar5 = UVar4;
      } while ((int)DAT_1001cac0 < (int)UVar4);
    }
    uVar10 = 0;
    if (0 < (int)UVar5) {
      do {
        if (((*(HANDLE *)pbVar7 != (HANDLE)0xffffffff) && ((*pUVar3 & 1) != 0)) &&
           (((*pUVar3 & 8) != 0 || (DVar2 = GetFileType(*(HANDLE *)pbVar7), DVar2 != 0)))) {
          puVar1 = (undefined4 *)
                   ((uVar10 & 0x1f) * 0x24 +
                   *(int *)((int)&DAT_1001c9c0 + ((int)(uVar10 & 0xffffffe7) >> 3)));
          *puVar1 = *(undefined4 *)pbVar7;
          *(byte *)(puVar1 + 1) = (byte)*pUVar3;
        }
        uVar10 = uVar10 + 1;
        pUVar3 = (UINT *)((int)pUVar3 + 1);
        pbVar7 = pbVar7 + 4;
      } while ((int)uVar10 < (int)UVar5);
    }
  }
  iVar8 = 0;
  iVar11 = 0;
  do {
    piVar9 = (int *)((int)DAT_1001c9c0 + iVar8);
    if (*piVar9 == -1) {
      DVar2 = 0xfffffff6;
      *(undefined1 *)(piVar9 + 1) = 0x81;
      if (iVar8 != 0) {
        DVar2 = (iVar11 == 1) - 0xc;
      }
      hFile = GetStdHandle(DVar2);
      if ((hFile == (HANDLE)0xffffffff) || (DVar2 = GetFileType(hFile), DVar2 == 0)) {
        *(byte *)(piVar9 + 1) = *(byte *)(piVar9 + 1) | 0x40;
      }
      else {
        *piVar9 = (int)hFile;
        if ((DVar2 & 0xff) == 2) {
          *(byte *)(piVar9 + 1) = *(byte *)(piVar9 + 1) | 0x40;
        }
        else if ((DVar2 & 0xff) == 3) {
          *(byte *)(piVar9 + 1) = *(byte *)(piVar9 + 1) | 8;
        }
      }
    }
    else {
      *(byte *)(piVar9 + 1) = *(byte *)(piVar9 + 1) | 0x80;
    }
    iVar8 = iVar8 + 0x24;
    iVar11 = iVar11 + 1;
  } while (iVar8 < 0x6c);
  UVar4 = SetHandleCount(DAT_1001cac0);
  return UVar4;
}



/* ==== __ioterm @ 1000ec30 ==== 
 * signature: void __cdecl __ioterm(void)
 * body: 1000ec30-1000ec84
 * note: Library Function - Single Match  __ioterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __ioterm(void)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = &DAT_1001c9c0;
  do {
    uVar1 = *puVar2;
    if (uVar1 != 0) {
      if (uVar1 < uVar1 + 0x480) {
        do {
          if (*(int *)(uVar1 + 8) != 0) {
            DeleteCriticalSection((LPCRITICAL_SECTION)(uVar1 + 0xc));
          }
          uVar1 = uVar1 + 0x24;
        } while (uVar1 < *puVar2 + 0x480);
      }
      _free((void *)*puVar2);
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_1001cac0);
  return;
}



/* ==== __setenvp @ 1000ec90 ==== 
 * signature: int __cdecl __setenvp(void)
 * body: 1000ec90-1000ed74
 * note: Library Function - Single Match  __setenvp  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setenvp
   
   Library: Visual Studio 1998 Release */

int __cdecl __setenvp(void)

{
  char cVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int extraout_EAX;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  
  iVar8 = 0;
  cVar1 = *DAT_10019544;
  pcVar7 = DAT_10019544;
  while (cVar1 != '\0') {
    if (*pcVar7 != '=') {
      iVar8 = iVar8 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar10 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    pcVar7 = pcVar7 + ~uVar4;
    cVar1 = *pcVar7;
  }
  puVar2 = _malloc(iVar8 * 4 + 4);
  _DAT_10019888 = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_10019544;
  pcVar7 = DAT_10019544;
  do {
    if (cVar1 == '\0') {
      _free(DAT_10019544);
      DAT_10019544 = (char *)0x0;
      *puVar2 = 0;
      return extraout_EAX;
    }
    uVar4 = 0xffffffff;
    pcVar10 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    if (*pcVar7 != '=') {
      pvVar3 = _malloc(~uVar4);
      *puVar2 = pvVar3;
      if (pvVar3 == (void *)0x0) {
        __amsg_exit(9);
      }
      uVar5 = 0xffffffff;
      pcVar10 = pcVar7;
      do {
        pcVar9 = pcVar10;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar10 = (char *)*puVar2;
      puVar2 = puVar2 + 1;
      pcVar9 = pcVar9 + -uVar5;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar10 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar10 = pcVar10 + 1;
      }
    }
    pcVar7 = pcVar7 + ~uVar4;
    cVar1 = *pcVar7;
  } while( true );
}



/* ==== __setargv @ 1000ed80 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 1000ed80-1000ee1a
 * note: Library Function - Single Match  __setargv  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 1998 Release */

int __cdecl __setargv(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_1001b7d8,0x104);
  _DAT_10019898 = &DAT_1001b7d8;
  pbVar2 = &DAT_1001b7d8;
  if (*DAT_1001cad0 != 0) {
    pbVar2 = DAT_1001cad0;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = _malloc(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_10019880 = puVar1;
  _DAT_1001987c = local_8 + -1;
  return local_8 + -1;
}



/* ==== parse_cmdline @ 1000ee20 ==== 
 * signature: undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 1000ee20-1000efef
 * note: Library Function - Single Match  _parse_cmdline  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _parse_cmdline
   
   Library: Visual Studio 1998 Release */

void __cdecl
parse_cmdline(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    pbVar6 = param_1 + 1;
    bVar1 = *pbVar6;
    while ((bVar1 != 0x22 && (*pbVar6 != 0))) {
      if (((*(byte *)((int)&DAT_100198d8 + *pbVar6 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        bVar1 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        *param_3 = bVar1;
        param_3 = param_3 + 1;
      }
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar6;
        param_3 = param_3 + 1;
      }
      pbVar6 = pbVar6 + 1;
      bVar1 = *pbVar6;
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar6 == 0x22) {
      pbVar6 = pbVar6 + 1;
    }
  }
  else {
    do {
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar1 = *param_1;
      pbVar6 = param_1 + 1;
      if ((*(byte *)((int)&DAT_100198d8 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar6;
          param_3 = param_3 + 1;
        }
        pbVar6 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_1000ee90;
      param_1 = pbVar6;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_1000ee90:
      pbVar6 = pbVar6 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar3 = false;
  while (*pbVar6 != 0) {
    for (; (*pbVar6 == 0x20 || (*pbVar6 == 9)); pbVar6 = pbVar6 + 1) {
    }
    if (*pbVar6 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar2 = true;
      uVar5 = 0;
      bVar1 = *pbVar6;
      while (bVar1 == 0x5c) {
        pbVar6 = pbVar6 + 1;
        uVar5 = uVar5 + 1;
        bVar1 = *pbVar6;
      }
      if (*pbVar6 == 0x22) {
        pbVar4 = pbVar6;
        if ((uVar5 & 1) == 0) {
          if ((!bVar3) || (pbVar4 = pbVar6 + 1, *pbVar4 != 0x22)) {
            bVar2 = false;
            pbVar4 = pbVar6;
          }
          bVar3 = !bVar3;
        }
        uVar5 = uVar5 >> 1;
        pbVar6 = pbVar4;
      }
      while (uVar5 != 0) {
        uVar5 = uVar5 - 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      bVar1 = *pbVar6;
      if ((bVar1 == 0) || ((!bVar3 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar2) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_100198d8 + bVar1 + 1) & 4) != 0) {
            pbVar6 = pbVar6 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_1000efbf;
        }
        pbVar4 = param_3;
        if ((*(byte *)((int)&DAT_100198d8 + bVar1 + 1) & 4) != 0) {
          *param_3 = bVar1;
          pbVar6 = pbVar6 + 1;
          pbVar4 = param_3 + 1;
          *param_5 = *param_5 + 1;
        }
        bVar1 = *pbVar6;
        param_3 = pbVar4 + 1;
        pbVar6 = pbVar6 + 1;
        *pbVar4 = bVar1;
        *param_5 = *param_5 + 1;
      }
      else {
LAB_1000efbf:
        pbVar6 = pbVar6 + 1;
      }
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== __setmbcp @ 1000eff0 ==== 
 * signature: int __cdecl __setmbcp(int _CodePage)
 * body: 1000eff0-1000f212
 * note: Library Function - Single Match  __setmbcp  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setmbcp
   
   Library: Visual Studio 1998 Release */

int __cdecl __setmbcp(int _CodePage)

{
  byte *pbVar1;
  byte bVar2;
  UINT CodePage;
  UINT *pUVar3;
  BOOL BVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  BYTE *pBVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int local_18;
  _cpinfo local_14;
  
  __lock(0x19);
  CodePage = getSystemCP(_CodePage);
  if (DAT_100199dc == CodePage) {
    FUN_1000e770(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_1000e770(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_10019a00;
  do {
    if (*pUVar3 == CodePage) {
      uVar5 = 0;
      puVar10 = &DAT_100198d8;
      for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_10019a10 + (local_18 * 6 + uVar5) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_100199f8)[uVar5];
            do {
              pbVar1 = (byte *)((int)&DAT_100198d8 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 4);
      DAT_100199dc = CodePage;
      _DAT_100199e0 = _CPtoLCID(CodePage);
      DAT_100199ec = *(undefined4 *)(&DAT_10019a08 + local_18 * 0x30);
      DAT_100199e8 = *(undefined4 *)(&DAT_10019a04 + local_18 * 0x30);
      DAT_100199f0 = *(undefined4 *)(local_18 * 0x30 + 0x10019a0c);
      FUN_1000e770(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_10019af0);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_100198d8;
    for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_100199e0 = 0;
      DAT_100199dc = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar5 = (uint)*pBVar8;
        if (uVar5 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_100198d8 + uVar5 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar5 = uVar5 + 1;
          } while (uVar5 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar5 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_100198d8 + uVar5 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar5 = uVar5 + 1;
      } while (uVar5 < 0xff);
      DAT_100199dc = CodePage;
      _DAT_100199e0 = _CPtoLCID(CodePage);
    }
    DAT_100199e8 = 0;
    DAT_100199ec = 0;
    DAT_100199f0 = 0;
    FUN_1000e770(0x19);
    return 0;
  }
  if (DAT_100199f4 == 0) {
    FUN_1000e770(0x19);
    return -1;
  }
  setSBCS();
  FUN_1000e770(0x19);
  return 0;
}



/* ==== getSystemCP @ 1000f220 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 1000f220-1000f26c
 * note: Library Function - Single Match  _getSystemCP  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _getSystemCP
   
   Library: Visual Studio 1998 Release */

int __cdecl getSystemCP(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_100199f4 = 1;
                    /* WARNING: Could not recover jumptable at 0x1000f23d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_100199f4 = 1;
                    /* WARNING: Could not recover jumptable at 0x1000f252. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_1001a728;
  }
  DAT_100199f4 = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 1000f270 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 1000f270-1000f2a7
 * note: Library Function - Single Match  _CPtoLCID  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _CPtoLCID
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl _CPtoLCID(undefined4 param_1)

{
  switch(param_1) {
  case 0x3a4:
    return 0x411;
  default:
    return 0;
  case 0x3a8:
    return 0x804;
  case 0x3b5:
    return 0x412;
  case 0x3b6:
    return 0x404;
  }
}



/* ==== setSBCS @ 1000f2d0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 1000f2d0-1000f2fb
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_100198d8;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_100199e8 = 0;
  DAT_100199dc = 0;
  _DAT_100199e0 = 0;
  DAT_100199ec = 0;
  DAT_100199f0 = 0;
  return;
}



/* ==== ___initmbctable @ 1000f300 ==== 
 * signature: undefined __stdcall ___initmbctable(void)
 * body: 1000f300-1000f30a
 * note: Library Function - Single Match  ___initmbctable  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___initmbctable
   
   Library: Visual Studio 1998 Release */

void ___initmbctable(void)

{
  __setmbcp(-3);
  return;
}



/* ==== ___crtGetEnvironmentStringsA @ 1000f310 ==== 
 * signature: LPVOID __cdecl ___crtGetEnvironmentStringsA(void)
 * body: 1000f310-1000f49b
 * note: Library Function - Single Match  ___crtGetEnvironmentStringsA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetEnvironmentStringsA
   
   Library: Visual Studio 1998 Release */

LPVOID __cdecl ___crtGetEnvironmentStringsA(void)

{
  char cVar1;
  WCHAR WVar2;
  size_t _Size;
  LPSTR lpMultiByteStr;
  CHAR *pCVar3;
  uint uVar4;
  LPCH pCVar5;
  char *pcVar6;
  WCHAR *pWVar8;
  int iVar10;
  LPCH pCVar11;
  LPWCH lpWideCharStr;
  CHAR *pCVar12;
  char *pcVar7;
  WCHAR *pWVar9;
  
  pCVar5 = (LPCH)0x0;
  lpWideCharStr = (LPWCH)0x0;
  if (DAT_10019af4 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr == (LPWCH)0x0) {
      pCVar5 = GetEnvironmentStrings();
      if (pCVar5 == (LPCH)0x0) {
        return (LPVOID)0x0;
      }
      DAT_10019af4 = 2;
    }
    else {
      DAT_10019af4 = 1;
    }
  }
  if (DAT_10019af4 != 1) {
    if (DAT_10019af4 != 2) {
      return (LPVOID)0x0;
    }
    if ((pCVar5 == (LPCH)0x0) && (pCVar5 = GetEnvironmentStrings(), pCVar5 == (LPCH)0x0)) {
      return (LPVOID)0x0;
    }
    cVar1 = *pCVar5;
    pcVar6 = pCVar5;
    while (cVar1 != '\0') {
      do {
        pcVar7 = pcVar6;
        pcVar6 = pcVar7 + 1;
      } while (*pcVar6 != '\0');
      pcVar6 = pcVar7 + 2;
      cVar1 = *pcVar6;
    }
    pcVar6 = pcVar6 + (1 - (int)pCVar5);
    pCVar3 = _malloc((size_t)pcVar6);
    if (pCVar3 != (CHAR *)0x0) {
      pCVar11 = pCVar5;
      pCVar12 = pCVar3;
      for (uVar4 = (uint)pcVar6 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pCVar12 = *(undefined4 *)pCVar11;
        pCVar11 = pCVar11 + 4;
        pCVar12 = pCVar12 + 4;
      }
      for (uVar4 = (uint)pcVar6 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pCVar12 = *pCVar11;
        pCVar11 = pCVar11 + 1;
        pCVar12 = pCVar12 + 1;
      }
      FreeEnvironmentStringsA(pCVar5);
      return pCVar3;
    }
    FreeEnvironmentStringsA(pCVar5);
    return (LPVOID)0x0;
  }
  if ((lpWideCharStr == (LPWCH)0x0) &&
     (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr == (LPWCH)0x0)) {
    return (LPVOID)0x0;
  }
  WVar2 = *lpWideCharStr;
  pWVar8 = lpWideCharStr;
  while (WVar2 != L'\0') {
    do {
      pWVar9 = pWVar8;
      pWVar8 = pWVar9 + 1;
    } while (*pWVar8 != L'\0');
    pWVar8 = pWVar9 + 2;
    WVar2 = *pWVar8;
  }
  iVar10 = ((int)pWVar8 - (int)lpWideCharStr >> 1) + 1;
  _Size = WideCharToMultiByte(0,0,lpWideCharStr,iVar10,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  if ((_Size != 0) && (lpMultiByteStr = _malloc(_Size), lpMultiByteStr != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,lpWideCharStr,iVar10,lpMultiByteStr,_Size,(LPCSTR)0x0,
                                 (LPBOOL)0x0);
    if (iVar10 == 0) {
      _free(lpMultiByteStr);
      lpMultiByteStr = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(lpWideCharStr);
    return lpMultiByteStr;
  }
  FreeEnvironmentStringsW(lpWideCharStr);
  return (LPVOID)0x0;
}



/* ==== FUN_1000f4a0 @ 1000f4a0 ==== 
 * signature: undefined __cdecl FUN_1000f4a0(undefined4 param_1)
 * body: 1000f4a0-1000f4a9
 */

void __cdecl FUN_1000f4a0(undefined4 param_1)

{
  DAT_10019554 = param_1;
  return;
}



/* ==== __FF_MSGBANNER @ 1000f4b0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 1000f4b0-1000f4ec
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_10019550 == 1) || ((DAT_10019550 == 0 && (DAT_10019554 == 1)))) {
    __NMSG_WRITE(0xfc);
    if (DAT_10019b88 != (code *)0x0) {
      (*DAT_10019b88)();
    }
    __NMSG_WRITE(0xff);
  }
  return;
}



/* ==== __NMSG_WRITE @ 1000f4f0 ==== 
 * signature: void __cdecl __NMSG_WRITE(int param_1)
 * body: 1000f4f0-1000f6e5
 * note: Library Function - Single Match  __NMSG_WRITE  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __NMSG_WRITE
   
   Library: Visual Studio 1998 Release */

void __cdecl __NMSG_WRITE(int param_1)

{
  char cVar1;
  int *piVar2;
  DWORD DVar3;
  HANDLE hFile;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  DWORD local_1a8;
  char local_1a4 [100];
  char acStack_140 [60];
  CHAR local_104 [260];
  
  iVar4 = 0;
  piVar2 = &DAT_10019af8;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar4 = iVar4 + 1;
  } while (piVar2 < &DAT_10019b88);
  if ((&DAT_10019af8)[iVar4 * 2] == param_1) {
    if ((DAT_10019550 == 1) || ((DAT_10019550 == 0 && (DAT_10019554 == 1)))) {
      if ((DAT_1001c9c0 == 0) ||
         (hFile = *(HANDLE *)(DAT_1001c9c0 + 0x48), hFile == (HANDLE)0xffffffff)) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar4 * 8 + 0x10019afc);
      uVar6 = 0xffffffff;
      pcVar9 = pcVar8;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      WriteFile(hFile,pcVar8,~uVar6 - 1,&local_1a8,(LPOVERLAPPED)0x0);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,local_104,0x104);
      if (DVar3 == 0) {
        pcVar8 = "<program name unknown>";
        pCVar10 = local_104;
        for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined4 *)pCVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pCVar10 = pCVar10 + 4;
        }
        *(undefined2 *)pCVar10 = *(undefined2 *)pcVar8;
        pCVar10[2] = pcVar8[2];
      }
      pcVar8 = local_104;
      uVar6 = 0xffffffff;
      pcVar9 = local_104;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      if (0x3c < ~uVar6) {
        uVar6 = 0xffffffff;
        pcVar8 = local_104;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        pcVar8 = acStack_140 + ~uVar6;
        _strncpy(pcVar8,"...",3);
      }
      pcVar9 = "Runtime Error!\n\nProgram: ";
      pcVar11 = local_1a4;
      for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      *(undefined2 *)pcVar11 = *(undefined2 *)pcVar9;
      uVar6 = 0xffffffff;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = "\n\n";
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = *(char **)(iVar4 * 8 + 0x10019afc);
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar4 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      ___crtMessageBoxA(local_1a4,"Microsoft Visual C++ Runtime Library",0x12010);
      return;
    }
  }
  return;
}



/* ==== ___sbh_new_region @ 1000f6f0 ==== 
 * signature: undefined * * __stdcall ___sbh_new_region(void)
 * body: 1000f6f0-1000f85f
 * note: Library Function - Single Match  ___sbh_new_region  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_new_region
   
   Library: Visual Studio 1998 Release */

undefined ** ___sbh_new_region(void)

{
  undefined4 *lpAddress;
  LPVOID pvVar1;
  int iVar2;
  int iVar3;
  undefined **lpMem;
  undefined4 *puVar4;
  
  if (DAT_1001a3a0 == 0) {
    lpMem = &PTR_LOOP_10019b90;
  }
  else {
    lpMem = HeapAlloc(DAT_1001cac4,0,0x814);
    if (lpMem == (undefined **)0x0) {
      return (undefined **)0x0;
    }
  }
  lpAddress = VirtualAlloc((LPVOID)0x0,0x400000,0x2000,4);
  if (lpAddress != (undefined4 *)0x0) {
    pvVar1 = VirtualAlloc(lpAddress,0x10000,0x1000,4);
    if (pvVar1 != (LPVOID)0x0) {
      if (lpMem == &PTR_LOOP_10019b90) {
        if (PTR_LOOP_10019b90 == (undefined *)0x0) {
          PTR_LOOP_10019b90 = (undefined *)&PTR_LOOP_10019b90;
        }
        if (PTR_LOOP_10019b94 == (undefined *)0x0) {
          PTR_LOOP_10019b94 = (undefined *)&PTR_LOOP_10019b90;
        }
      }
      else {
        *lpMem = (undefined *)&PTR_LOOP_10019b90;
        lpMem[1] = PTR_LOOP_10019b94;
        PTR_LOOP_10019b94 = (undefined *)lpMem;
        *(undefined ***)lpMem[1] = lpMem;
      }
      lpMem[0x204] = (undefined *)lpAddress;
      lpMem[2] = (undefined *)0x0;
      lpMem[3] = (undefined *)0x10;
      iVar2 = 0;
      do {
        if (iVar2 < 0x10) {
          *(undefined1 *)((int)lpMem + iVar2 + 0x10) = 0xf0;
        }
        else {
          *(undefined1 *)((int)lpMem + iVar2 + 0x10) = 0xff;
        }
        iVar3 = iVar2 + 1;
        *(undefined1 *)((int)lpMem + iVar2 + 0x410) = 0xf1;
        iVar2 = iVar3;
      } while (iVar3 < 0x400);
      puVar4 = lpAddress;
      for (iVar2 = 0x4000; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      if (lpAddress < lpMem[0x204] + 0x10000) {
        do {
          *lpAddress = lpAddress + 2;
          lpAddress[1] = 0xf0;
          *(undefined1 *)(lpAddress + 0x3e) = 0xff;
          lpAddress = lpAddress + 0x400;
        } while (lpAddress < lpMem[0x204] + 0x10000);
      }
      return lpMem;
    }
    VirtualFree(lpAddress,0,0x8000);
  }
  if (lpMem != &PTR_LOOP_10019b90) {
    HeapFree(DAT_1001cac4,0,lpMem);
  }
  return (undefined **)0x0;
}



/* ==== ___sbh_release_region @ 1000f860 ==== 
 * signature: undefined __cdecl ___sbh_release_region(undefined * * param_1)
 * body: 1000f860-1000f8bd
 * note: Library Function - Single Match  ___sbh_release_region  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_release_region
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_release_region(undefined **param_1)

{
  VirtualFree(param_1[0x204],0,0x8000);
  if ((undefined **)PTR_LOOP_1001a3a4 == param_1) {
    PTR_LOOP_1001a3a4 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_10019b90) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_1001cac4,0,param_1);
    return;
  }
  DAT_1001a3a0 = 0;
  return;
}



/* ==== ___sbh_decommit_pages @ 1000f8c0 ==== 
 * signature: undefined __cdecl ___sbh_decommit_pages(int param_1)
 * body: 1000f8c0-1000f996
 * note: Library Function - Single Match  ___sbh_decommit_pages  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_decommit_pages
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_decommit_pages(int param_1)

{
  BOOL BVar1;
  char *pcVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  int iVar6;
  int local_4;
  
  ppuVar4 = (undefined **)PTR_LOOP_10019b94;
  do {
    ppuVar5 = ppuVar4;
    if (ppuVar4[0x204] != (undefined *)0x0) {
      puVar3 = (undefined *)0x3ff;
      pcVar2 = (char *)((int)ppuVar4 + 0x40f);
      local_4 = 0;
      iVar6 = 0x3ff000;
      do {
        if (*pcVar2 == -0x10) {
          BVar1 = VirtualFree(ppuVar4[0x204] + iVar6,0x1000,0x4000);
          if (BVar1 != 0) {
            *pcVar2 = -1;
            DAT_1001a3a8 = DAT_1001a3a8 + -1;
            if ((ppuVar4[3] == (undefined *)0xffffffff) || ((int)puVar3 < (int)ppuVar4[3])) {
              ppuVar4[3] = puVar3;
            }
            local_4 = local_4 + 1;
            param_1 = param_1 + -1;
            if (param_1 == 0) break;
          }
        }
        iVar6 = iVar6 + -0x1000;
        puVar3 = puVar3 + -1;
        pcVar2 = pcVar2 + -1;
      } while (-1 < iVar6);
      ppuVar5 = (undefined **)ppuVar4[1];
      if ((local_4 != 0) && (*(char *)(ppuVar4 + 4) == -1)) {
        iVar6 = 1;
        pcVar2 = (char *)((int)ppuVar4 + 0x11);
        do {
          if (*pcVar2 != -1) break;
          iVar6 = iVar6 + 1;
          pcVar2 = pcVar2 + 1;
        } while (iVar6 < 0x400);
        if (iVar6 == 0x400) {
          ___sbh_release_region(ppuVar4);
        }
      }
    }
    if ((ppuVar5 == (undefined **)PTR_LOOP_10019b94) || (ppuVar4 = ppuVar5, param_1 < 1)) {
      return;
    }
  } while( true );
}



/* ==== ___sbh_find_block @ 1000f9a0 ==== 
 * signature: int __cdecl ___sbh_find_block(undefined * param_1, undefined4 * param_2, uint * param_3)
 * body: 1000f9a0-1000f9f0
 * note: Library Function - Single Match  ___sbh_find_block  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_find_block
   
   Library: Visual Studio 1998 Release */

int __cdecl ___sbh_find_block(undefined *param_1,undefined4 *param_2,uint *param_3)

{
  undefined *puVar1;
  undefined **ppuVar2;
  uint uVar3;
  
  ppuVar2 = &PTR_LOOP_10019b90;
  while (((puVar1 = ppuVar2[0x204], puVar1 == (undefined *)0x0 || (param_1 <= puVar1)) ||
         (puVar1 + 0x400000 <= param_1))) {
    ppuVar2 = (undefined **)*ppuVar2;
    if (ppuVar2 == &PTR_LOOP_10019b90) {
      return 0;
    }
  }
  *param_2 = ppuVar2;
  uVar3 = (uint)param_1 & 0xfffff000;
  *param_3 = uVar3;
  return ((int)(param_1 + (-0x100 - uVar3)) >> 4) + 8 + uVar3;
}



/* ==== ___sbh_free_block @ 1000fa00 ==== 
 * signature: undefined __cdecl ___sbh_free_block(int param_1, int param_2, char * param_3)
 * body: 1000fa00-1000fa45
 * note: Library Function - Single Match  ___sbh_free_block  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_free_block
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_free_block(int param_1,int param_2,char *param_3)

{
  int iVar1;
  
  iVar1 = param_1 + (param_2 - *(int *)(param_1 + 0x810) >> 0xc);
  *(char *)(iVar1 + 0x10) = *(char *)(iVar1 + 0x10) + *param_3;
  *param_3 = '\0';
  *(undefined1 *)(iVar1 + 0x410) = 0xf1;
  if ((*(char *)(iVar1 + 0x10) == -0x10) && (DAT_1001a3a8 = DAT_1001a3a8 + 1, DAT_1001a3a8 == 0x20))
  {
    ___sbh_decommit_pages(0x10);
  }
  return;
}



/* ==== ___sbh_alloc_block @ 1000fa50 ==== 
 * signature: undefined * __cdecl ___sbh_alloc_block(uint param_1)
 * body: 1000fa50-1000fcc9
 * note: Library Function - Single Match  ___sbh_alloc_block  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_alloc_block
   
   Library: Visual Studio 1998 Release */

undefined * __cdecl ___sbh_alloc_block(uint param_1)

{
  undefined *puVar1;
  char *pcVar2;
  byte bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  char cVar8;
  int iVar9;
  int *piVar10;
  undefined **ppuVar11;
  int iVar12;
  undefined *puVar13;
  
  piVar10 = (int *)PTR_LOOP_1001a3a4;
  do {
    cVar8 = (char)param_1;
    if (piVar10[0x204] != 0) {
      iVar12 = piVar10[2];
      if (iVar12 < 0x400) {
        iVar9 = iVar12 << 0xc;
        do {
          bVar3 = *(byte *)(iVar12 + 0x10 + (int)piVar10);
          if (((param_1 <= bVar3) && (bVar3 != 0xff)) &&
             (param_1 < *(byte *)(iVar12 + 0x410 + (int)piVar10))) {
            puVar6 = (undefined *)
                     ___sbh_alloc_block_from_page
                               ((int *)(piVar10[0x204] + iVar9),(uint)bVar3,param_1);
            if (puVar6 != (undefined *)0x0) {
              pcVar2 = (char *)(iVar12 + 0x10 + (int)piVar10);
              PTR_LOOP_1001a3a4 = (undefined *)piVar10;
              *pcVar2 = *pcVar2 - cVar8;
              piVar10[2] = iVar12;
              return puVar6;
            }
            *(char *)(iVar12 + 0x410 + (int)piVar10) = cVar8;
          }
          iVar9 = iVar9 + 0x1000;
          iVar12 = iVar12 + 1;
        } while (iVar9 < 0x400000);
      }
      iVar12 = 0;
      iVar9 = 0;
      if (0 < piVar10[2]) {
        do {
          bVar3 = *(byte *)(iVar9 + 0x10 + (int)piVar10);
          if (((param_1 <= bVar3) && (bVar3 != 0xff)) &&
             (param_1 < *(byte *)(iVar9 + 0x410 + (int)piVar10))) {
            puVar6 = (undefined *)
                     ___sbh_alloc_block_from_page
                               ((int *)(piVar10[0x204] + iVar12),(uint)bVar3,param_1);
            if (puVar6 != (undefined *)0x0) {
              pcVar2 = (char *)(iVar9 + 0x10 + (int)piVar10);
              PTR_LOOP_1001a3a4 = (undefined *)piVar10;
              *pcVar2 = *pcVar2 - cVar8;
              piVar10[2] = iVar9;
              return puVar6;
            }
            *(char *)(iVar9 + 0x410 + (int)piVar10) = cVar8;
          }
          iVar12 = iVar12 + 0x1000;
          iVar9 = iVar9 + 1;
        } while (iVar9 < piVar10[2]);
      }
    }
    piVar10 = (int *)*piVar10;
  } while (piVar10 != (int *)PTR_LOOP_1001a3a4);
  ppuVar11 = &PTR_LOOP_10019b90;
  while ((ppuVar11[0x204] == (undefined *)0x0 || (ppuVar11[3] == (undefined *)0xffffffff))) {
    ppuVar11 = (undefined **)*ppuVar11;
    if (ppuVar11 == &PTR_LOOP_10019b90) {
      ppuVar11 = ___sbh_new_region();
      if (ppuVar11 == (undefined **)0x0) {
        return (undefined *)0x0;
      }
      puVar7 = (undefined4 *)ppuVar11[0x204];
      *(char *)(puVar7 + 2) = cVar8;
      PTR_LOOP_1001a3a4 = (undefined *)ppuVar11;
      *puVar7 = (undefined *)((int)puVar7 + param_1 + 8);
      puVar7[1] = 0xf0 - param_1;
      *(char *)(ppuVar11 + 4) = *(char *)(ppuVar11 + 4) - cVar8;
      return ppuVar11[0x204] + 0x100;
    }
  }
  puVar4 = ppuVar11[3];
  puVar6 = puVar4 + 0x10;
  puVar5 = puVar4;
  if (0x3ff < (int)puVar6) {
    puVar6 = (undefined *)0x400;
  }
  do {
    puVar13 = puVar5 + 1;
    if ((int)puVar6 <= (int)puVar13) break;
    puVar1 = puVar5 + 0x11;
    puVar5 = puVar13;
  } while (puVar1[(int)ppuVar11] == -1);
  puVar6 = VirtualAlloc(ppuVar11[0x204] + (int)puVar4 * 0x1000,((int)puVar13 - (int)puVar4) * 0x1000
                        ,0x1000,4);
  if (puVar6 != ppuVar11[0x204] + (int)puVar4 * 0x1000) {
    return (undefined *)0x0;
  }
  puVar6 = ppuVar11[3];
  piVar10 = (int *)(ppuVar11[0x204] + (int)puVar6 * 0x1000);
  for (; (int)puVar6 < (int)puVar13; puVar6 = puVar6 + 1) {
    *piVar10 = (int)(piVar10 + 2);
    piVar10[1] = 0xf0;
    *(undefined1 *)(piVar10 + 0x3e) = 0xff;
    *(undefined1 *)((int)ppuVar11 + (int)(puVar6 + 0x10)) = 0xf0;
    *(undefined1 *)((int)ppuVar11 + (int)(puVar6 + 0x410)) = 0xf1;
    piVar10 = piVar10 + 0x400;
  }
  for (; ((int)puVar13 < 0x400 && ((puVar13 + 0x10)[(int)ppuVar11] != -1)); puVar13 = puVar13 + 1) {
  }
  puVar6 = ppuVar11[3];
  PTR_LOOP_1001a3a4 = (undefined *)ppuVar11;
  ppuVar11[3] = (undefined *)0xffffffff;
  if ((int)puVar13 < 0x400) {
    ppuVar11[3] = puVar13;
  }
  puVar7 = (undefined4 *)(ppuVar11[0x204] + (int)puVar6 * 0x1000);
  *(char *)(puVar7 + 2) = cVar8;
  ppuVar11[2] = puVar6;
  (puVar6 + 0x10)[(int)ppuVar11] = (puVar6 + 0x10)[(int)ppuVar11] - cVar8;
  *puVar7 = (undefined *)((int)puVar7 + param_1 + 8);
  puVar7[1] = puVar7[1] - param_1;
  return ppuVar11[0x204] + (int)puVar6 * 0x1000 + 0x100;
}



/* ==== ___sbh_alloc_block_from_page @ 1000fcd0 ==== 
 * signature: int __cdecl ___sbh_alloc_block_from_page(int * param_1, uint param_2, uint param_3)
 * body: 1000fcd0-1000fe4b
 * note: Library Function - Single Match  ___sbh_alloc_block_from_page  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_alloc_block_from_page
   
   Library: Visual Studio 1998 Release */

int __cdecl ___sbh_alloc_block_from_page(int *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  
  pbVar2 = (byte *)*param_1;
  bVar4 = (byte)param_3;
  if (param_3 <= (uint)param_1[1]) {
    *pbVar2 = bVar4;
    if (pbVar2 + param_3 < param_1 + 0x3e) {
      *param_1 = *param_1 + param_3;
      param_1[1] = param_1[1] - param_3;
    }
    else {
      param_1[1] = 0;
      *param_1 = (int)(param_1 + 2);
    }
    return (int)pbVar2 * 0x10 + (int)param_1 * -0xf + 0x80;
  }
  pbVar6 = pbVar2;
  if (pbVar2[param_1[1]] != 0) {
    pbVar6 = pbVar2 + param_1[1];
  }
  if (pbVar6 + param_3 < param_1 + 0x3e) {
    do {
      if (*pbVar6 == 0) {
        pbVar3 = pbVar6 + 1;
        uVar5 = 1;
        bVar1 = *pbVar3;
        while (bVar1 == 0) {
          pbVar3 = pbVar3 + 1;
          uVar5 = uVar5 + 1;
          bVar1 = *pbVar3;
        }
        if (param_3 <= uVar5) {
          if (pbVar6 + param_3 < param_1 + 0x3e) {
            *param_1 = (int)(pbVar6 + param_3);
            param_1[1] = uVar5 - param_3;
          }
          else {
            param_1[1] = 0;
            *param_1 = (int)(param_1 + 2);
          }
          *pbVar6 = bVar4;
          return (int)pbVar6 * 0x10 + (int)param_1 * -0xf + 0x80;
        }
        if (pbVar2 == pbVar6) {
          param_1[1] = uVar5;
        }
        else {
          param_2 = param_2 - uVar5;
          if (param_2 < param_3) {
            return 0;
          }
        }
      }
      else {
        pbVar3 = pbVar6 + *pbVar6;
      }
      pbVar6 = pbVar3;
    } while (pbVar3 + param_3 < param_1 + 0x3e);
  }
  pbVar6 = (byte *)(param_1 + 2);
  while( true ) {
    while( true ) {
      if ((pbVar2 <= pbVar6) || ((byte *)((int)param_1 + 0xf7U) < pbVar6 + param_3)) {
        return 0;
      }
      if (*pbVar6 == 0) break;
      pbVar6 = pbVar6 + *pbVar6;
    }
    pbVar3 = pbVar6 + 1;
    uVar5 = 1;
    bVar1 = *pbVar3;
    while (bVar1 == 0) {
      pbVar3 = pbVar3 + 1;
      uVar5 = uVar5 + 1;
      bVar1 = *pbVar3;
    }
    if (param_3 <= uVar5) break;
    param_2 = param_2 - uVar5;
    pbVar6 = pbVar3;
    if (param_2 < param_3) {
      return 0;
    }
  }
  if (pbVar6 + param_3 < param_1 + 0x3e) {
    *param_1 = (int)(pbVar6 + param_3);
    param_1[1] = uVar5 - param_3;
  }
  else {
    param_1[1] = 0;
    *param_1 = (int)(param_1 + 2);
  }
  *pbVar6 = bVar4;
  return (int)pbVar6 * 0x10 + (int)param_1 * -0xf + 0x80;
}



/* ==== ___sbh_resize_block @ 1000fe50 ==== 
 * signature: undefined4 __cdecl ___sbh_resize_block(int param_1, int * param_2, byte * param_3, uint param_4)
 * body: 1000fe50-1000ff17
 * note: Library Function - Single Match  ___sbh_resize_block  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_resize_block
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl ___sbh_resize_block(int param_1,int *param_2,byte *param_3,uint param_4)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  
  uVar4 = 0;
  bVar2 = *param_3;
  uVar7 = (uint)bVar2;
  bVar6 = (byte)param_4;
  if (uVar7 <= param_4) {
    if ((uVar7 < param_4) && (pbVar9 = param_3 + param_4, pbVar9 <= param_2 + 0x3e)) {
      for (pbVar8 = param_3 + uVar7; (pbVar8 < pbVar9 && (*pbVar8 == 0)); pbVar8 = pbVar8 + 1) {
      }
      if (pbVar8 == pbVar9) {
        *param_3 = bVar6;
        if ((param_3 <= (byte *)*param_2) && ((byte *)*param_2 < pbVar9)) {
          if (pbVar9 < param_2 + 0x3e) {
            iVar5 = 0;
            *param_2 = (int)pbVar9;
            bVar3 = *pbVar9;
            while (bVar3 == 0) {
              iVar5 = iVar5 + 1;
              pbVar9 = pbVar9 + 1;
              bVar3 = *pbVar9;
            }
            param_2[1] = iVar5;
          }
          else {
            param_2[1] = 0;
            *param_2 = (int)(param_2 + 2);
          }
        }
        pcVar1 = (char *)(((int)param_2 - *(int *)(param_1 + 0x810) >> 0xc) + 0x10 + param_1);
        *pcVar1 = *pcVar1 + (bVar2 - bVar6);
        uVar4 = 1;
      }
    }
    return uVar4;
  }
  *param_3 = bVar6;
  pcVar1 = (char *)(((int)param_2 - *(int *)(param_1 + 0x810) >> 0xc) + 0x10 + param_1);
  *pcVar1 = *pcVar1 + (bVar2 - bVar6);
  *(undefined1 *)(((int)param_2 - *(int *)(param_1 + 0x810) >> 0xc) + 0x410 + param_1) = 0xf1;
  return 1;
}



/* ==== thunk_FUN_1000ff30 @ 1000ff20 ==== 
 * signature: undefined __stdcall thunk_FUN_1000ff30(void)
 * body: 1000ff20-1000ff24
 * thunk to: FUN_1000ff30
 */

void thunk_FUN_1000ff30(void)

{
  FUN_10011f80(FUN_1000ffb0);
  DAT_1001b8dc = SetUnhandledExceptionFilter(FUN_1000ff50);
  return;
}



/* ==== FUN_1000ff25 @ 1000ff25 ==== 
 * signature: undefined FUN_1000ff25(void)
 * body: 1000ff25-1000ff25
 */

void FUN_1000ff25(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ff26 @ 1000ff26 ==== 
 * signature: undefined FUN_1000ff26(void)
 * body: 1000ff26-1000ff26
 */

void FUN_1000ff26(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ff27 @ 1000ff27 ==== 
 * signature: undefined FUN_1000ff27(void)
 * body: 1000ff27-1000ff27
 */

void FUN_1000ff27(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ff28 @ 1000ff28 ==== 
 * signature: undefined FUN_1000ff28(void)
 * body: 1000ff28-1000ff28
 */

void FUN_1000ff28(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ff29 @ 1000ff29 ==== 
 * signature: undefined FUN_1000ff29(void)
 * body: 1000ff29-1000ff29
 */

void FUN_1000ff29(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ff2a @ 1000ff2a ==== 
 * signature: undefined FUN_1000ff2a(void)
 * body: 1000ff2a-1000ff2a
 */

void FUN_1000ff2a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ff2b @ 1000ff2b ==== 
 * signature: undefined FUN_1000ff2b(void)
 * body: 1000ff2b-1000ff2b
 */

void FUN_1000ff2b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ff2c @ 1000ff2c ==== 
 * signature: undefined FUN_1000ff2c(void)
 * body: 1000ff2c-1000ff2c
 */

void FUN_1000ff2c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ff2d @ 1000ff2d ==== 
 * signature: undefined FUN_1000ff2d(void)
 * body: 1000ff2d-1000ff2d
 */

void FUN_1000ff2d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ff2e @ 1000ff2e ==== 
 * signature: undefined FUN_1000ff2e(void)
 * body: 1000ff2e-1000ff2e
 */

void FUN_1000ff2e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ff2f @ 1000ff2f ==== 
 * signature: undefined FUN_1000ff2f(void)
 * body: 1000ff2f-1000ff2f
 */

void FUN_1000ff2f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ff30 @ 1000ff30 ==== 
 * signature: undefined __stdcall FUN_1000ff30(void)
 * body: 1000ff30-1000ff4d
 */

void FUN_1000ff30(void)

{
  FUN_10011f80(FUN_1000ffb0);
  DAT_1001b8dc = SetUnhandledExceptionFilter(FUN_1000ff50);
  return;
}



/* ==== FUN_1000ff4e @ 1000ff4e ==== 
 * signature: undefined FUN_1000ff4e(void)
 * body: 1000ff4e-1000ff4e
 */

void FUN_1000ff4e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ff4f @ 1000ff4f ==== 
 * signature: undefined FUN_1000ff4f(void)
 * body: 1000ff4f-1000ff4f
 */

void FUN_1000ff4f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ff50 @ 1000ff50 ==== 
 * signature: int __stdcall FUN_1000ff50(int * param_1)
 * body: 1000ff50-1000ffa7
 */

int FUN_1000ff50(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    terminate();
    return 1;
  }
  if (DAT_1001b8dc != (_func_int *)0x0) {
    iVar2 = _ValidateExecute(DAT_1001b8dc);
    if (iVar2 != 0) {
      iVar2 = (*DAT_1001b8dc)(param_1);
      return iVar2;
    }
  }
  return 0;
}



/* ==== FUN_1000ffa8 @ 1000ffa8 ==== 
 * signature: undefined FUN_1000ffa8(void)
 * body: 1000ffa8-1000ffa8
 */

void FUN_1000ffa8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ffa9 @ 1000ffa9 ==== 
 * signature: undefined FUN_1000ffa9(void)
 * body: 1000ffa9-1000ffa9
 */

void FUN_1000ffa9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ffaa @ 1000ffaa ==== 
 * signature: undefined FUN_1000ffaa(void)
 * body: 1000ffaa-1000ffaa
 */

void FUN_1000ffaa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ffab @ 1000ffab ==== 
 * signature: undefined FUN_1000ffab(void)
 * body: 1000ffab-1000ffab
 */

void FUN_1000ffab(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ffac @ 1000ffac ==== 
 * signature: undefined FUN_1000ffac(void)
 * body: 1000ffac-1000ffac
 */

void FUN_1000ffac(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ffad @ 1000ffad ==== 
 * signature: undefined FUN_1000ffad(void)
 * body: 1000ffad-1000ffad
 */

void FUN_1000ffad(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ffae @ 1000ffae ==== 
 * signature: undefined FUN_1000ffae(void)
 * body: 1000ffae-1000ffae
 */

void FUN_1000ffae(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ffaf @ 1000ffaf ==== 
 * signature: undefined FUN_1000ffaf(void)
 * body: 1000ffaf-1000ffaf
 */

void FUN_1000ffaf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ffb0 @ 1000ffb0 ==== 
 * signature: undefined FUN_1000ffb0(void)
 * body: 1000ffb0-1000ffbc
 */

void FUN_1000ffb0(void)

{
  SetUnhandledExceptionFilter(DAT_1001b8dc);
  return;
}



/* ==== FUN_1000ffbd @ 1000ffbd ==== 
 * signature: undefined FUN_1000ffbd(void)
 * body: 1000ffbd-1000ffbd
 */

void FUN_1000ffbd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ffbe @ 1000ffbe ==== 
 * signature: undefined FUN_1000ffbe(void)
 * body: 1000ffbe-1000ffbe
 */

void FUN_1000ffbe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000ffbf @ 1000ffbf ==== 
 * signature: undefined FUN_1000ffbf(void)
 * body: 1000ffbf-1000ffbf
 */

void FUN_1000ffbf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== terminate @ 1000ffc0 ==== 
 * signature: void __cdecl terminate(void)
 * body: 1000ffc0-10010008
 * note: Library Function - Single Match  void __cdecl terminate(void)  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10010025-10010034
 */

/* Library Function - Single Match
    void __cdecl terminate(void)
   
   Library: Visual Studio 1998 Release */

void __cdecl terminate(void)

{
  _ptiddata p_Var1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_10015710;
  pcStack_10 = FUN_10010124;
  *unaff_FS_OFFSET = &uStack_14;
  local_8 = 0;
  p_Var1 = __getptd();
  if (p_Var1->_tpxcptinfoptrs != (void *)0x0) {
    local_8 = 1;
    p_Var1 = __getptd();
    (*p_Var1->_tpxcptinfoptrs)();
    FUN_10010012();
    return;
  }
  local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== FUN_10010009 @ 10010009 ==== 
 * signature: undefined4 __stdcall FUN_10010009(void)
 * body: 10010009-1001000e
 */

undefined4 FUN_10010009(void)

{
  return 1;
}



/* ==== FUN_1001000f @ 1001000f ==== 
 * signature: undefined __stdcall FUN_1001000f(void)
 * body: 1001000f-10010011
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1001000f(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x10010025;
  _abort();
}



/* ==== FUN_10010012 @ 10010012 ==== 
 * signature: undefined __stdcall FUN_10010012(void)
 * body: 10010012-10010024
 */

void FUN_10010012(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== _abort @ 10010035 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 10010035-10010039
 * thunk to: _abort
 */

void __cdecl _abort(void)

{
  __NMSG_WRITE(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



/* ==== FUN_1001003a @ 1001003a ==== 
 * signature: undefined __stdcall FUN_1001003a(void)
 * body: 1001003a-1001003a
 */

void FUN_1001003a(void)

{
  return;
}



/* ==== FUN_1001003b @ 1001003b ==== 
 * signature: undefined FUN_1001003b(void)
 * body: 1001003b-1001003b
 */

void FUN_1001003b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001003c @ 1001003c ==== 
 * signature: undefined FUN_1001003c(void)
 * body: 1001003c-1001003c
 */

void FUN_1001003c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001003d @ 1001003d ==== 
 * signature: undefined FUN_1001003d(void)
 * body: 1001003d-1001003d
 */

void FUN_1001003d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001003e @ 1001003e ==== 
 * signature: undefined FUN_1001003e(void)
 * body: 1001003e-1001003e
 */

void FUN_1001003e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001003f @ 1001003f ==== 
 * signature: undefined FUN_1001003f(void)
 * body: 1001003f-1001003f
 */

void FUN_1001003f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _inconsistency @ 10010040 ==== 
 * signature: void __cdecl _inconsistency(void)
 * body: 10010040-10010080
 * note: Library Function - Single Match  void __cdecl _inconsistency(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __cdecl _inconsistency(void)
   
   Library: Visual Studio 1998 Release */

void __cdecl _inconsistency(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_10015728;
  pcStack_10 = FUN_10010124;
  *unaff_FS_OFFSET = &local_14;
  if (PTR_terminate_1001a3b0 != (undefined *)0x0) {
    local_8 = 1;
    (*(code *)PTR_terminate_1001a3b0)();
  }
  local_8 = 0xffffffff;
  terminate();
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_10010081 @ 10010081 ==== 
 * signature: undefined4 __stdcall FUN_10010081(void)
 * body: 10010081-10010086
 */

undefined4 FUN_10010081(void)

{
  return 1;
}



/* ==== FUN_10010087 @ 10010087 ==== 
 * signature: undefined __stdcall FUN_10010087(void)
 * body: 10010087-100100ac
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10010087(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x1001009d;
  terminate();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}



/* ==== terminate @ 100100ad ==== 
 * signature: void __cdecl terminate(void)
 * body: 100100ad-100100b1
 * thunk to: terminate
 */

void __cdecl terminate(void)

{
  _ptiddata p_Var1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_10015710;
  pcStack_10 = FUN_10010124;
  *unaff_FS_OFFSET = &uStack_14;
  uStack_8 = 0;
  p_Var1 = __getptd();
  if (p_Var1->_tpxcptinfoptrs != (void *)0x0) {
    uStack_8 = 1;
    p_Var1 = __getptd();
    (*p_Var1->_tpxcptinfoptrs)();
    FUN_10010012();
    return;
  }
  uStack_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  _abort();
}



/* ==== FUN_100100b2 @ 100100b2 ==== 
 * signature: undefined __stdcall FUN_100100b2(void)
 * body: 100100b2-100100b2
 */

void FUN_100100b2(void)

{
  return;
}



/* ==== FUN_100100b3 @ 100100b3 ==== 
 * signature: undefined FUN_100100b3(void)
 * body: 100100b3-100100b3
 */

void FUN_100100b3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100100b4 @ 100100b4 ==== 
 * signature: undefined FUN_100100b4(void)
 * body: 100100b4-100100b4
 */

void FUN_100100b4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100100b5 @ 100100b5 ==== 
 * signature: undefined FUN_100100b5(void)
 * body: 100100b5-100100b5
 */

void FUN_100100b5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100100b6 @ 100100b6 ==== 
 * signature: undefined FUN_100100b6(void)
 * body: 100100b6-100100b6
 */

void FUN_100100b6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100100b7 @ 100100b7 ==== 
 * signature: undefined FUN_100100b7(void)
 * body: 100100b7-100100b7
 */

void FUN_100100b7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100100b8 @ 100100b8 ==== 
 * signature: undefined FUN_100100b8(void)
 * body: 100100b8-100100b8
 */

void FUN_100100b8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100100b9 @ 100100b9 ==== 
 * signature: undefined FUN_100100b9(void)
 * body: 100100b9-100100b9
 */

void FUN_100100b9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100100ba @ 100100ba ==== 
 * signature: undefined FUN_100100ba(void)
 * body: 100100ba-100100ba
 */

void FUN_100100ba(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100100bb @ 100100bb ==== 
 * signature: undefined FUN_100100bb(void)
 * body: 100100bb-100100bb
 */

void FUN_100100bb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100100bc @ 100100bc ==== 
 * signature: undefined FUN_100100bc(void)
 * body: 100100bc-100100bc
 */

void FUN_100100bc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100100bd @ 100100bd ==== 
 * signature: undefined FUN_100100bd(void)
 * body: 100100bd-100100bd
 */

void FUN_100100bd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100100be @ 100100be ==== 
 * signature: undefined FUN_100100be(void)
 * body: 100100be-100100be
 */

void FUN_100100be(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100100bf @ 100100bf ==== 
 * signature: undefined FUN_100100bf(void)
 * body: 100100bf-100100bf
 */

void FUN_100100bf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _ValidateRead @ 100100c0 ==== 
 * signature: int __cdecl _ValidateRead(void * param_1, uint param_2)
 * body: 100100c0-100100df
 * note: Library Function - Single Match  int __cdecl _ValidateRead(void const *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __cdecl _ValidateRead(void const *,unsigned int)
   
   Library: Visual Studio 1998 Release */

int __cdecl _ValidateRead(void *param_1,uint param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return (uint)(BVar1 == 0);
}



/* ==== _ValidateWrite @ 100100e0 ==== 
 * signature: int __cdecl _ValidateWrite(void * param_1, uint param_2)
 * body: 100100e0-100100ff
 * note: Library Function - Multiple Matches With Different Base Names  int __cdecl _ValidateRead(void const *,unsigned int)  int __cdecl _ValidateWrite(void *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    int __cdecl _ValidateRead(void const *,unsigned int)
    int __cdecl _ValidateWrite(void *,unsigned int)
   
   Library: Visual Studio 1998 Release */

int __cdecl _ValidateWrite(void *param_1,uint param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,param_2);
  return (uint)(BVar1 == 0);
}



/* ==== _ValidateExecute @ 10010100 ==== 
 * signature: int __cdecl _ValidateExecute(_func_int * param_1)
 * body: 10010100-1001011a
 * note: Library Function - Single Match  int __cdecl _ValidateExecute(int (__stdcall*)(void))  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __cdecl _ValidateExecute(int (__stdcall*)(void))
   
   Library: Visual Studio 1998 Release */

int __cdecl _ValidateExecute(_func_int *param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr((FARPROC)param_1);
  return (uint)(BVar1 == 0);
}



/* ==== FUN_10010124 @ 10010124 ==== 
 * signature: undefined4 __cdecl FUN_10010124(int param_1, PVOID param_2, undefined4 param_3)
 * body: 10010124-100101e0
 */

undefined4 __cdecl FUN_10010124(int param_1,PVOID param_2,undefined4 param_3)

{
  int iVar1;
  int extraout_ECX;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int local_c;
  undefined4 local_8;
  
  puVar4 = &stack0xfffffffc;
  puVar2 = &stack0xfffffffc;
  if ((*(uint *)(param_1 + 4) & 6) == 0) {
    local_c = param_1;
    local_8 = param_3;
    *(int **)((int)param_2 + -4) = &local_c;
    iVar1 = *(int *)((int)param_2 + 8);
    for (iVar3 = *(int *)((int)param_2 + 0xc); iVar3 != -1; iVar3 = *(int *)(iVar1 + iVar3 * 0xc)) {
      if (*(int *)(iVar1 + 4 + iVar3 * 0xc) != 0) {
        iVar1 = (**(code **)(iVar1 + 4 + iVar3 * 0xc))(puVar2,iVar3,puVar4);
        param_2 = *(PVOID *)(puVar2 + 0xc);
        if (iVar1 != 0) {
          if (iVar1 < 0) {
            return 0;
          }
          iVar1 = *(int *)((int)param_2 + 8);
          __global_unwind2(param_2);
          puVar2 = (undefined1 *)((int)param_2 + 0x10);
          __local_unwind2((int)param_2,iVar3);
          FUN_1000b812();
          *(undefined4 *)((int)param_2 + 0xc) = *(undefined4 *)(iVar1 + extraout_ECX * 4);
          (**(code **)(iVar1 + 8 + extraout_ECX * 4))();
        }
      }
      iVar1 = *(int *)((int)param_2 + 8);
    }
  }
  else {
    __local_unwind2((int)param_2,-1);
  }
  return 1;
}



/* ==== FUN_100101e1 @ 100101e1 ==== 
 * signature: undefined __stdcall FUN_100101e1(int param_1)
 * body: 100101e1-100101fb
 */

void FUN_100101e1(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== FID_conflict:_memcpy @ 10010200 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 10010200-10010236;10010248-1001025a;1001025c-10010268;10010278-1001029c
 * note: Library Function - Multiple Matches With Different Base Names  _memcpy  _memmove  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    _memcpy
    _memmove
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl FID_conflict__memcpy(void *_Dst,void *_Src,size_t _Size)

{
  uint uVar1;
  int in_EDX;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  if ((_Src < _Dst) && (_Dst < (void *)((int)_Src + _Size))) {
    puVar3 = (undefined4 *)((int)_Src + _Size);
    puVar5 = (undefined4 *)((int)_Dst + _Size);
    if (((uint)puVar5 & 3) == 0) {
      uVar1 = _Size >> 2;
      while( true ) {
        puVar5 = puVar5 + -1;
        puVar3 = puVar3 + -1;
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        *puVar5 = *puVar3;
      }
      switch(_Size & 3) {
      case 1:
switchD_100102c9_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_100102c9_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_100102c9_caseD_3:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
        return _Dst;
      }
    }
    else {
      puVar4 = (undefined1 *)((int)puVar3 + -1);
      puVar6 = (undefined1 *)((int)puVar5 + -1);
      if (_Size < 0xd) {
        for (; _Size != 0; _Size = _Size - 1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + -1;
          puVar6 = puVar6 + -1;
        }
        return _Dst;
      }
      uVar2 = -in_EDX & 3;
      uVar1 = _Size - uVar2;
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      puVar3 = (undefined4 *)(puVar4 + -3);
      puVar5 = (undefined4 *)(puVar6 + -3);
      for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + -1;
        puVar5 = puVar5 + -1;
      }
      switch(uVar1 & 3) {
      case 1:
        goto switchD_100102c9_caseD_1;
      case 2:
        goto switchD_100102c9_caseD_2;
      case 3:
        goto switchD_100102c9_caseD_3;
      }
    }
    return _Dst;
  }
  puVar3 = _Dst;
  if (((uint)_Dst & 3) == 0) {
    for (uVar1 = _Size >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(_Size & 3) {
    case 1:
switchD_10010230_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_10010230_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_10010230_caseD_3:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)_Src + 2);
      return _Dst;
    }
  }
  else {
    puVar4 = _Dst;
    if (_Size < 0xd) {
      for (; _Size != 0; _Size = _Size - 1) {
        *puVar4 = *(undefined1 *)_Src;
        _Src = (undefined1 *)((int)_Src + 1);
        puVar4 = puVar4 + 1;
      }
      return _Dst;
    }
    uVar2 = -(int)_Dst & 3;
    uVar1 = _Size - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      _Src = (undefined4 *)((int)_Src + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      goto switchD_10010230_caseD_1;
    case 2:
      goto switchD_10010230_caseD_2;
    case 3:
      goto switchD_10010230_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_10010269 @ 10010269 ==== 
 * signature: undefined4 __stdcall FUN_10010269(void)
 * body: 10010269-10010276
 */

undefined4 FUN_10010269(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_1001029d @ 1001029d ==== 
 * signature: undefined4 __fastcall FUN_1001029d(int param_1)
 * body: 1001029d-100102a8
 */

undefined4 __fastcall FUN_1001029d(int param_1)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_100102a9 @ 100102a9 ==== 
 * signature: undefined4 __fastcall FUN_100102a9(uint param_1, int param_2)
 * body: 100102a9-100102cf;100102e0-100102f5;10010308-10010315
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_100102a9(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int unaff_EDI;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  puVar3 = (undefined4 *)(unaff_ESI + param_1);
  puVar5 = (undefined4 *)(unaff_EDI + param_1);
  if (((uint)puVar5 & 3) == 0) {
    uVar1 = param_1 >> 2;
    while( true ) {
      puVar5 = puVar5 + -1;
      puVar3 = puVar3 + -1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
      *puVar5 = *puVar3;
    }
    switch(param_1 & 3) {
    case 0:
switchD_100102c9_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_100102c9_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_100102c9_caseD_3:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
  }
  else {
    puVar4 = (undefined1 *)((int)puVar3 + -1);
    puVar6 = (undefined1 *)((int)puVar5 + -1);
    if (param_1 < 0xd) {
      for (; param_1 != 0; param_1 = param_1 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      return *(undefined4 *)(unaff_EBP + 8);
    }
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + -1;
      puVar6 = puVar6 + -1;
    }
    puVar3 = (undefined4 *)(puVar4 + -3);
    puVar5 = (undefined4 *)(puVar6 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + -1;
      puVar5 = puVar5 + -1;
    }
    switch(uVar1 & 3) {
    case 0:
      goto switchD_100102c9_caseD_0;
    case 2:
      goto switchD_100102c9_caseD_2;
    case 3:
      goto switchD_100102c9_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_100102c9_caseD_0;
}



/* ==== FUN_100102f6 @ 100102f6 ==== 
 * signature: undefined4 __stdcall FUN_100102f6(void)
 * body: 100102f6-10010307
 */

undefined4 FUN_100102f6(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_10010316 @ 10010316 ==== 
 * signature: undefined4 __fastcall FUN_10010316(uint param_1, int param_2)
 * body: 10010316-10010342;10010344-1001034d
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_10010316(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int unaff_EDI;
  undefined1 *puVar5;
  undefined4 *puVar6;
  
  puVar3 = (undefined1 *)(unaff_ESI + -1);
  puVar5 = (undefined1 *)(unaff_EDI + -1);
  if (0xc < param_1) {
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = (undefined4 *)(puVar3 + -3);
    puVar6 = (undefined4 *)(puVar5 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      *(undefined1 *)((int)puVar6 + 3) = *(undefined1 *)((int)puVar4 + 3);
      break;
    case 2:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      *(undefined1 *)((int)puVar6 + 1) = *(undefined1 *)((int)puVar4 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
    return *(undefined4 *)(unaff_EBP + 8);
  }
  for (; param_1 != 0; param_1 = param_1 - 1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== _calloc @ 10010350 ==== 
 * signature: void * __cdecl _calloc(size_t _Count, size_t _Size)
 * body: 10010350-100103fa
 * note: Library Function - Single Match  _calloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _calloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl _calloc(size_t _Count,size_t _Size)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint dwBytes;
  undefined4 *puVar4;
  
  dwBytes = _Size * _Count;
  if (dwBytes < 0xffffffe1) {
    if (dwBytes == 0) {
      dwBytes = 0x10;
    }
    else {
      dwBytes = dwBytes + 0xf & 0xfffffff0;
    }
  }
  do {
    puVar3 = (undefined4 *)0x0;
    if (dwBytes < 0xffffffe1) {
      if (DAT_1001a3ac < dwBytes) {
LAB_100103c2:
        if (puVar3 != (undefined4 *)0x0) {
          return puVar3;
        }
      }
      else {
        __lock(9);
        puVar3 = (undefined4 *)___sbh_alloc_block(dwBytes >> 4);
        FUN_1000e770(9);
        if (puVar3 != (undefined4 *)0x0) {
          puVar4 = puVar3;
          for (uVar2 = dwBytes >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
            *puVar4 = 0;
            puVar4 = puVar4 + 1;
          }
          for (uVar2 = dwBytes & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
            *(undefined1 *)puVar4 = 0;
            puVar4 = (undefined4 *)((int)puVar4 + 1);
          }
          goto LAB_100103c2;
        }
      }
      puVar3 = HeapAlloc(DAT_1001cac4,8,dwBytes);
    }
    if ((puVar3 != (undefined4 *)0x0) || (DAT_1001a448 == 0)) {
      return puVar3;
    }
    iVar1 = __callnewh(dwBytes);
    if (iVar1 == 0) {
      return (void *)0x0;
    }
  } while( true );
}



/* ==== __write @ 10010400 ==== 
 * signature: int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
 * body: 10010400-10010477
 * note: Library Function - Single Match  __write  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __write
   
   Library: Visual Studio 1998 Release */

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_1001cac0) &&
     ((*(byte *)(*(int *)((int)&DAT_1001c9c0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __write_lk(_FileHandle,_Buf,_MaxCharCount);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_10012080();
  *piVar2 = 9;
  puVar3 = FUN_10012090();
  *puVar3 = 0;
  return -1;
}



/* ==== __write_lk @ 10010480 ==== 
 * signature: int __cdecl __write_lk(uint param_1, char * param_2, uint param_3)
 * body: 10010480-1001067a
 * note: Library Function - Single Match  __write_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __write_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __write_lk(uint param_1,char *param_2,uint param_3)

{
  char cVar1;
  BOOL BVar2;
  int *piVar3;
  ulong *puVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  ulong local_418;
  DWORD local_414;
  int *local_410;
  int local_40c;
  DWORD local_408;
  char local_404 [1028];
  
  iVar7 = 0;
  local_408 = 0;
  if (param_3 == 0) {
    return 0;
  }
  local_410 = (int *)((int)&DAT_1001c9c0 + ((int)(param_1 & 0xffffffe7) >> 3));
  local_40c = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*local_410 + 4 + local_40c) & 0x20) != 0) {
    __lseek_lk(param_1,0,2);
  }
  if ((*(byte *)((undefined4 *)(local_40c + *local_410) + 1) & 0x80) == 0) {
    BVar2 = WriteFile(*(HANDLE *)(local_40c + *local_410),param_2,param_3,&local_414,
                      (LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
LAB_100105b4:
      local_418 = GetLastError();
    }
    else {
      local_418 = 0;
      local_408 = local_414;
    }
  }
  else {
    local_418 = 0;
    pcVar5 = param_2;
    do {
      if (param_3 <= (uint)((int)pcVar5 - (int)param_2)) break;
      pcVar6 = local_404;
      do {
        if (param_3 <= (uint)((int)pcVar5 - (int)param_2)) break;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        if (cVar1 == '\n') {
          *pcVar6 = '\r';
          iVar7 = iVar7 + 1;
          pcVar6 = pcVar6 + 1;
        }
        *pcVar6 = cVar1;
        pcVar6 = pcVar6 + 1;
      } while ((int)pcVar6 - (int)local_404 < 0x400);
      BVar2 = WriteFile(*(HANDLE *)(*local_410 + local_40c),local_404,(int)pcVar6 - (int)local_404,
                        &local_414,(LPOVERLAPPED)0x0);
      if (BVar2 == 0) goto LAB_100105b4;
      local_408 = local_408 + local_414;
    } while ((int)pcVar6 - (int)local_404 <= (int)local_414);
  }
  if (local_408 != 0) {
    return local_408 - iVar7;
  }
  if (local_418 == 0) {
    if (((*(byte *)(*local_410 + 4 + local_40c) & 0x40) != 0) && (*param_2 == '\x1a')) {
      return 0;
    }
    piVar3 = FUN_10012080();
    *piVar3 = 0x1c;
    puVar4 = FUN_10012090();
    *puVar4 = 0;
    return -1;
  }
  if (local_418 != 5) {
    __dosmaperr(local_418);
    return -1;
  }
  piVar3 = FUN_10012080();
  *piVar3 = 9;
  puVar4 = FUN_10012090();
  *puVar4 = 5;
  return -1;
}



/* ==== __lseek @ 10010680 ==== 
 * signature: long __cdecl __lseek(int _FileHandle, long _Offset, int _Origin)
 * body: 10010680-100106f7
 * note: Library Function - Single Match  __lseek  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lseek
   
   Library: Visual Studio 1998 Release */

long __cdecl __lseek(int _FileHandle,long _Offset,int _Origin)

{
  DWORD DVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_1001cac0) &&
     ((*(byte *)(*(int *)((int)&DAT_1001c9c0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    DVar1 = __lseek_lk(_FileHandle,_Offset,_Origin);
    __unlock_fhandle(_FileHandle);
    return DVar1;
  }
  piVar2 = FUN_10012080();
  *piVar2 = 9;
  puVar3 = FUN_10012090();
  *puVar3 = 0;
  return -1;
}



/* ==== __lseek_lk @ 10010700 ==== 
 * signature: DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
 * body: 10010700-10010781
 * note: Library Function - Single Match  __lseek_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lseek_lk
   
   Library: Visual Studio 1998 Release */

DWORD __cdecl __lseek_lk(uint param_1,LONG param_2,DWORD param_3)

{
  byte *pbVar1;
  HANDLE hFile;
  int *piVar2;
  DWORD DVar3;
  ulong uVar4;
  
  hFile = (HANDLE)__get_osfhandle(param_1);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = FUN_10012080();
    *piVar2 = 9;
    return 0xffffffff;
  }
  DVar3 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
  uVar4 = 0;
  if (DVar3 == 0xffffffff) {
    uVar4 = GetLastError();
  }
  if (uVar4 != 0) {
    __dosmaperr(uVar4);
    return 0xffffffff;
  }
  pbVar1 = (byte *)(*(int *)((int)&DAT_1001c9c0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 +
                   (param_1 & 0x1f) * 0x24);
  *pbVar1 = *pbVar1 & 0xfd;
  return DVar3;
}



/* ==== __getbuf @ 10010790 ==== 
 * signature: void __cdecl __getbuf(FILE * _File)
 * body: 10010790-100107da
 * note: Library Function - Single Match  __getbuf  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __getbuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __getbuf(FILE *_File)

{
  char *pcVar1;
  
  _DAT_1001a6d0 = _DAT_1001a6d0 + 1;
  pcVar1 = _malloc(0x1000);
  _File->_base = pcVar1;
  if (pcVar1 == (char *)0x0) {
    _File->_flag = _File->_flag | 4;
    _File->_base = (char *)&_File->_charbuf;
    _File->_bufsiz = 2;
  }
  else {
    _File->_flag = _File->_flag | 8;
    _File->_bufsiz = 0x1000;
  }
  _File->_ptr = _File->_base;
  _File->_cnt = 0;
  return;
}



/* ==== __isatty @ 100107e0 ==== 
 * signature: int __cdecl __isatty(int _FileHandle)
 * body: 100107e0-1001080f
 * note: Library Function - Single Match  __isatty  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __isatty
   
   Library: Visual Studio 1998 Release */

int __cdecl __isatty(int _FileHandle)

{
  if (DAT_1001cac0 <= (uint)_FileHandle) {
    return 0;
  }
  return *(byte *)(*(int *)((int)&DAT_1001c9c0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                  (_FileHandle & 0x1fU) * 0x24) & 0x40;
}



/* ==== FUN_10010810 @ 10010810 ==== 
 * signature: undefined __stdcall FUN_10010810(void)
 * body: 10010810-100108d6
 */

void FUN_10010810(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_1001c9b0 == 0) {
    DAT_1001c9b0 = 0x200;
  }
  else if ((int)DAT_1001c9b0 < 0x14) {
    DAT_1001c9b0 = 0x14;
  }
  DAT_1001b9a4 = _calloc(DAT_1001c9b0,4);
  if (DAT_1001b9a4 == (void *)0x0) {
    DAT_1001c9b0 = 0x14;
    DAT_1001b9a4 = _calloc(0x14,4);
    if (DAT_1001b9a4 == (void *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_1001a450;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_1001b9a4 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = &DAT_1001a460;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_1001c9c0 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < &DAT_1001a4c0);
  return;
}



/* ==== FUN_100108e0 @ 100108e0 ==== 
 * signature: undefined __stdcall FUN_100108e0(void)
 * body: 100108e0-100108f3
 */

void FUN_100108e0(void)

{
  FUN_10012380();
  if (DAT_100198a0 != '\0') {
    __fcloseall();
    return;
  }
  return;
}



/* ==== FUN_100108f4 @ 100108f4 ==== 
 * signature: undefined FUN_100108f4(void)
 * body: 100108f4-100108f4
 */

void FUN_100108f4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100108f5 @ 100108f5 ==== 
 * signature: undefined FUN_100108f5(void)
 * body: 100108f5-100108f5
 */

void FUN_100108f5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100108f6 @ 100108f6 ==== 
 * signature: undefined FUN_100108f6(void)
 * body: 100108f6-100108f6
 */

void FUN_100108f6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100108f7 @ 100108f7 ==== 
 * signature: undefined FUN_100108f7(void)
 * body: 100108f7-100108f7
 */

void FUN_100108f7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100108f8 @ 100108f8 ==== 
 * signature: undefined FUN_100108f8(void)
 * body: 100108f8-100108f8
 */

void FUN_100108f8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100108f9 @ 100108f9 ==== 
 * signature: undefined FUN_100108f9(void)
 * body: 100108f9-100108f9
 */

void FUN_100108f9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100108fa @ 100108fa ==== 
 * signature: undefined FUN_100108fa(void)
 * body: 100108fa-100108fa
 */

void FUN_100108fa(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100108fb @ 100108fb ==== 
 * signature: undefined FUN_100108fb(void)
 * body: 100108fb-100108fb
 */

void FUN_100108fb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100108fc @ 100108fc ==== 
 * signature: undefined FUN_100108fc(void)
 * body: 100108fc-100108fc
 */

void FUN_100108fc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100108fd @ 100108fd ==== 
 * signature: undefined FUN_100108fd(void)
 * body: 100108fd-100108fd
 */

void FUN_100108fd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100108fe @ 100108fe ==== 
 * signature: undefined FUN_100108fe(void)
 * body: 100108fe-100108fe
 */

void FUN_100108fe(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100108ff @ 100108ff ==== 
 * signature: undefined FUN_100108ff(void)
 * body: 100108ff-100108ff
 */

void FUN_100108ff(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== _wctomb @ 10010900 ==== 
 * signature: int __cdecl _wctomb(char * _MbCh, wchar_t _WCh)
 * body: 10010900-10010955
 * note: Library Function - Single Match  _wctomb  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _wctomb
   
   Library: Visual Studio 1998 Release */

int __cdecl _wctomb(char *_MbCh,wchar_t _WCh)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = DAT_1001b99c == 0;
  if (bVar2) {
    _DAT_1001b9a0 = _DAT_1001b9a0 + 1;
  }
  else {
    __lock(0x13);
  }
  iVar1 = __wctomb_lk(_MbCh,_WCh);
  if (!bVar2) {
    FUN_1000e770(0x13);
    return iVar1;
  }
  _DAT_1001b9a0 = _DAT_1001b9a0 + -1;
  return iVar1;
}



/* ==== __wctomb_lk @ 10010960 ==== 
 * signature: int __cdecl __wctomb_lk(LPSTR param_1, WCHAR param_2)
 * body: 10010960-100109f3
 * note: Library Function - Single Match  __wctomb_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __wctomb_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __wctomb_lk(LPSTR param_1,WCHAR param_2)

{
  int *piVar1;
  int iVar2;
  BOOL local_4;
  
  if (param_1 == (LPSTR)0x0) {
    return 0;
  }
  if (DAT_1001a718 == 0) {
    if (0xff < (ushort)param_2) {
      piVar1 = FUN_10012080();
      *piVar1 = 0x2a;
      return -1;
    }
    *param_1 = (CHAR)param_2;
    return 1;
  }
  local_4 = 0;
  iVar2 = WideCharToMultiByte(DAT_1001a728,0x220,&param_2,1,param_1,DAT_10019784,(LPCSTR)0x0,
                              &local_4);
  if ((iVar2 == 0) || (local_4 != 0)) {
    piVar1 = FUN_10012080();
    *piVar1 = 0x2a;
    iVar2 = -1;
  }
  return iVar2;
}



/* ==== ___crtGetStringTypeW @ 10010a00 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeW(DWORD param_1, LPCWSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6)
 * body: 10010a00-10010bb3
 * note: Library Function - Single Match  ___crtGetStringTypeW  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetStringTypeW
   
   Library: Visual Studio 1998 Release */

BOOL __cdecl
___crtGetStringTypeW
          (DWORD param_1,LPCWSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6)

{
  LPWORD pWVar1;
  BOOL in_EAX;
  BOOL BVar2;
  size_t _Size;
  LPCSTR lpMultiByteStr;
  int iVar3;
  LPWORD lpCharType;
  BOOL local_4;
  
  local_4 = in_EAX;
  if (DAT_1001a6d4 == 0) {
    local_4 = GetStringTypeW(1,L"",1,(LPWORD)&local_4);
    if (local_4 == 0) {
      local_4 = GetStringTypeA(0,1,"",1,(LPWORD)&local_4);
      if (local_4 == 0) {
        return 0;
      }
      DAT_1001a6d4 = 2;
    }
    else {
      DAT_1001a6d4 = 1;
    }
  }
  if (DAT_1001a6d4 != 1) {
    if (DAT_1001a6d4 == 2) {
      lpCharType = (LPWORD)0x0;
      local_4 = 0;
      if (param_5 == 0) {
        param_5 = DAT_1001a728;
      }
      _Size = WideCharToMultiByte(param_5,0x220,param_2,param_3,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0
                                 );
      if (_Size == 0) {
        return 0;
      }
      lpMultiByteStr = _calloc(1,_Size);
      if (lpMultiByteStr == (LPCSTR)0x0) {
        return 0;
      }
      iVar3 = WideCharToMultiByte(param_5,0x220,param_2,param_3,lpMultiByteStr,_Size,(LPCSTR)0x0,
                                  (LPBOOL)0x0);
      if ((iVar3 != 0) && (lpCharType = _malloc(_Size * 2 + 2), lpCharType != (LPWORD)0x0)) {
        if (param_6 == 0) {
          param_6 = DAT_1001a718;
        }
        pWVar1 = lpCharType + param_3;
        *pWVar1 = 0xffff;
        pWVar1[-1] = 0xffff;
        local_4 = GetStringTypeA(param_6,param_1,lpMultiByteStr,_Size,lpCharType);
        if ((pWVar1[-1] == 0xffff) || (*pWVar1 != 0xffff)) {
          local_4 = 0;
        }
        else {
          FID_conflict__memcpy(param_4,lpCharType,param_3 * 2);
        }
      }
      _free(lpMultiByteStr);
      _free(lpCharType);
    }
    return local_4;
  }
  BVar2 = GetStringTypeW(param_1,param_2,param_3,param_4);
  return BVar2;
}



/* ==== ___crtGetStringTypeA @ 10010bc0 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
 * body: 10010bc0-10010ce2
 * note: Library Function - Single Match  ___crtGetStringTypeA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetStringTypeA
   
   Library: Visual Studio 1998 Release */

BOOL __cdecl
___crtGetStringTypeA
          (_locale_t _Plocinfo,DWORD _DWInfoType,LPCSTR _LpSrcStr,int _CchSrc,LPWORD _LpCharType,
          int _Code_page,BOOL _BError)

{
  BOOL BVar1;
  size_t _Size;
  int cchSrc;
  int iVar2;
  LPCWSTR lpWideCharStr;
  WORD local_2;
  
  iVar2 = DAT_1001a6d8;
  if (DAT_1001a6d8 == 0) {
    BVar1 = GetStringTypeA(0,1,"",1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeW(1,L"",1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      iVar2 = 1;
    }
    else {
      iVar2 = 2;
    }
  }
  DAT_1001a6d8 = iVar2;
  if (iVar2 != 2) {
    if (iVar2 == 1) {
      BVar1 = 0;
      lpWideCharStr = (LPCWSTR)0x0;
      if (_LpCharType == (LPWORD)0x0) {
        _LpCharType = DAT_1001a728;
      }
      _Size = MultiByteToWideChar((UINT)_LpCharType,9,(LPCSTR)_DWInfoType,(int)_LpSrcStr,(LPWSTR)0x0
                                  ,0);
      iVar2 = BVar1;
      if (((_Size != 0) && (lpWideCharStr = _calloc(2,_Size), lpWideCharStr != (LPCWSTR)0x0)) &&
         (cchSrc = MultiByteToWideChar((UINT)_LpCharType,1,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                                       lpWideCharStr,_Size), cchSrc != 0)) {
        iVar2 = GetStringTypeW((DWORD)_Plocinfo,lpWideCharStr,cchSrc,(LPWORD)_CchSrc);
      }
      _free(lpWideCharStr);
    }
    return iVar2;
  }
  if (_Code_page == 0) {
    _Code_page = DAT_1001a718;
  }
  BVar1 = GetStringTypeA(_Code_page,(DWORD)_Plocinfo,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                         (LPWORD)_CchSrc);
  return BVar1;
}



/* ==== __ZeroTail @ 10010cf0 ==== 
 * signature: undefined4 __cdecl __ZeroTail(int param_1, int param_2)
 * body: 10010cf0-10010d53
 * note: Library Function - Single Match  __ZeroTail  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ZeroTail
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __ZeroTail(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar1 = (byte)(param_2 >> 0x1f);
  if ((*(uint *)(param_1 + iVar2 * 4) &
      ~(-1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) - bVar1) & 0x1f))) != 0) {
    return 0;
  }
  iVar2 = iVar2 + 1;
  if (iVar2 < 3) {
    piVar3 = (int *)(param_1 + iVar2 * 4);
    do {
      if (*piVar3 != 0) {
        return 0;
      }
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
  }
  return 1;
}



/* ==== __IncMan @ 10010d60 ==== 
 * signature: undefined __cdecl __IncMan(int param_1, int param_2)
 * body: 10010d60-10010dc2
 * note: Library Function - Single Match  __IncMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __IncMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __IncMan(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  
  iVar2 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar1 = (byte)(param_2 >> 0x1f);
  puVar4 = (uint *)(param_1 + iVar2 * 4);
  iVar3 = ___addl(*puVar4,1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) - bVar1) &
                               0x1f),puVar4);
  iVar2 = iVar2 + -1;
  if (-1 < iVar2) {
    puVar4 = (uint *)(param_1 + iVar2 * 4);
    do {
      if (iVar3 == 0) {
        return;
      }
      iVar3 = ___addl(*puVar4,1,puVar4);
      iVar2 = iVar2 + -1;
      puVar4 = puVar4 + -1;
    } while (-1 < iVar2);
  }
  return;
}



/* ==== __RoundMan @ 10010dd0 ==== 
 * signature: undefined4 __cdecl __RoundMan(int param_1, int param_2)
 * body: 10010dd0-10010e7b
 * note: Library Function - Single Match  __RoundMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __RoundMan
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __RoundMan(int param_1,int param_2)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_4;
  
  local_4 = 0;
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar2 = (byte)(param_2 >> 0x1f);
  bVar2 = 0x1f - ((((byte)param_2 ^ bVar2) - bVar2 & 0x1f ^ bVar2) - bVar2);
  puVar1 = (uint *)(param_1 + iVar3 * 4);
  if ((*puVar1 & 1 << (bVar2 & 0x1f)) != 0) {
    iVar4 = __ZeroTail(param_1,param_2 + 1);
    if (iVar4 == 0) {
      local_4 = __IncMan(param_1,param_2 + -1);
    }
  }
  iVar3 = iVar3 + 1;
  *puVar1 = *puVar1 & -1 << (bVar2 & 0x1f);
  if (iVar3 < 3) {
    puVar5 = (undefined4 *)(param_1 + iVar3 * 4);
    for (iVar4 = 3 - iVar3; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
  }
  return local_4;
}



/* ==== __CopyMan @ 10010e80 ==== 
 * signature: undefined __cdecl __CopyMan(undefined4 * param_1, undefined4 * param_2)
 * body: 10010e80-10010e9c
 * note: Library Function - Single Match  __CopyMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __CopyMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __CopyMan(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 3;
  do {
    uVar1 = *param_2;
    param_2 = param_2 + 1;
    *param_1 = uVar1;
    param_1 = param_1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



/* ==== __FillZeroMan @ 10010ea0 ==== 
 * signature: undefined __cdecl __FillZeroMan(undefined4 * param_1)
 * body: 10010ea0-10010eae
 * note: Library Function - Single Match  __FillZeroMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FillZeroMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __FillZeroMan(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



/* ==== __IsZeroMan @ 10010eb0 ==== 
 * signature: undefined4 __cdecl __IsZeroMan(int * param_1)
 * body: 10010eb0-10010ecc
 * note: Library Function - Single Match  __IsZeroMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __IsZeroMan
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __IsZeroMan(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*param_1 != 0) {
      return 0;
    }
    param_1 = param_1 + 1;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  return 1;
}



/* ==== __ShrMan @ 10010ed0 ==== 
 * signature: undefined __cdecl __ShrMan(uint * param_1, int param_2)
 * body: 10010ed0-10010f7c
 * note: Library Function - Single Match  __ShrMan  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ShrMan
   
   Library: Visual Studio 1998 Release */

void __cdecl __ShrMan(uint *param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar2 = (byte)(param_2 >> 0x1f);
  bVar2 = (((byte)param_2 ^ bVar2) - bVar2 & 0x1f ^ bVar2) - bVar2;
  iVar6 = 3;
  uVar4 = 0;
  puVar5 = param_1;
  do {
    uVar1 = *puVar5;
    uVar8 = uVar1 >> (bVar2 & 0x1f);
    *puVar5 = uVar8;
    uVar8 = uVar8 | uVar4;
    uVar4 = (uVar1 & ~(-1 << (bVar2 & 0x1f))) << (0x20 - bVar2 & 0x1f);
    iVar6 = iVar6 + -1;
    *puVar5 = uVar8;
    puVar5 = puVar5 + 1;
  } while (iVar6 != 0);
  iVar6 = 2;
  puVar7 = param_1 + 2;
  puVar5 = param_1 + (2 - iVar3);
  do {
    if (iVar6 < iVar3) {
      *puVar7 = 0;
    }
    else {
      *puVar7 = *puVar5;
    }
    puVar5 = puVar5 + -1;
    puVar7 = puVar7 + -1;
    iVar6 = iVar6 + -1;
  } while (-1 < iVar6);
  return;
}



/* ==== __ld12cvt @ 10010f80 ==== 
 * signature: undefined4 __cdecl __ld12cvt(ushort * param_1, uint * param_2, int * param_3)
 * body: 10010f80-1001114a
 * note: Library Function - Single Match  __ld12cvt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ld12cvt
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __ld12cvt(ushort *param_1,uint *param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint local_18;
  uint local_14;
  int local_10;
  undefined4 local_c [3];
  
  uVar1 = param_1[5];
  uVar4 = uVar1 & 0x7fff;
  iVar5 = uVar4 - 0x3fff;
  local_14 = *(uint *)(param_1 + 1);
  local_18 = *(uint *)(param_1 + 3);
  local_10 = (uint)*param_1 << 0x10;
  if (iVar5 == -0x3fff) {
    iVar5 = 0;
    iVar2 = __IsZeroMan((int *)&local_18);
    if (iVar2 == 0) {
      __FillZeroMan(&local_18);
      uVar3 = 2;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    __CopyMan(local_c,&local_18);
    iVar2 = __RoundMan((int)&local_18,param_3[2]);
    if (iVar2 != 0) {
      iVar5 = uVar4 - 0x3ffe;
    }
    iVar2 = param_3[1];
    if (iVar5 < iVar2 - param_3[2]) {
      iVar5 = 0;
      __FillZeroMan(&local_18);
      uVar3 = 2;
    }
    else if (iVar2 < iVar5) {
      if (iVar5 < *param_3) {
        iVar5 = iVar5 + param_3[5];
        local_18 = local_18 & 0x7fffffff;
        __ShrMan(&local_18,param_3[3]);
        uVar3 = 0;
      }
      else {
        __FillZeroMan(&local_18);
        local_18 = local_18 | 0x80000000;
        __ShrMan(&local_18,param_3[3]);
        iVar5 = param_3[5] + *param_3;
        uVar3 = 1;
      }
    }
    else {
      __CopyMan(&local_18,local_c);
      __ShrMan(&local_18,iVar2 - iVar5);
      __RoundMan((int)&local_18,param_3[2]);
      iVar5 = 0;
      __ShrMan(&local_18,param_3[3] + 1);
      uVar3 = 2;
    }
  }
  local_18 = iVar5 << (0x1fU - (char)param_3[3] & 0x1f) | ((uVar1 & 0x8000) == 0) - 1 & 0x80000000 |
             local_18;
  if (param_3[4] == 0x40) {
    param_2[1] = local_18;
    *param_2 = local_14;
    return uVar3;
  }
  if (param_3[4] == 0x20) {
    *param_2 = local_18;
  }
  return uVar3;
}



/* ==== __ld12tod @ 10011150 ==== 
 * signature: INTRNCVT_STATUS __cdecl __ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
 * body: 10011150-10011167
 * note: Library Function - Single Match  __ld12tod  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ld12tod
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl __ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_1001a6e0);
  return IVar1;
}



/* ==== __ld12tof @ 10011170 ==== 
 * signature: INTRNCVT_STATUS __cdecl __ld12tof(_LDBL12 * _Ifp, _CRT_FLOAT * _F)
 * body: 10011170-10011187
 * note: Library Function - Multiple Matches With Different Base Names  __ld12tod  __ld12tof  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 1998 Release */

INTRNCVT_STATUS __cdecl __ld12tof(_LDBL12 *_Ifp,_CRT_FLOAT *_F)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_F,(int *)&DAT_1001a6f8);
  return IVar1;
}



/* ==== FID_conflict:__atodbl @ 10011190 ==== 
 * signature: int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
 * body: 10011190-100111c4
 * note: Library Function - Multiple Matches With Different Base Names  __atodbl  __atoflt  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __atodbl
    __atoflt
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict___atodbl(_CRT_FLOAT *_Result,char *_Str)

{
  INTRNCVT_STATUS IVar1;
  char *local_10;
  _LDBL12 local_c;
  
  ___strgtold12(&local_c,&local_10,_Str,0,0,0,0);
  IVar1 = __ld12tod(&local_c,(_CRT_DOUBLE *)_Result);
  return IVar1;
}



/* ==== FID_conflict:__atodbl @ 100111d0 ==== 
 * signature: int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
 * body: 100111d0-10011204
 * note: Library Function - Multiple Matches With Different Base Names  __atodbl  __atoflt  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __atodbl
    __atoflt
   
   Library: Visual Studio 1998 Release */

int __cdecl FID_conflict___atodbl(_CRT_FLOAT *_Result,char *_Str)

{
  INTRNCVT_STATUS IVar1;
  char *local_10;
  _LDBL12 local_c;
  
  ___strgtold12(&local_c,&local_10,_Str,0,0,0,0);
  IVar1 = __ld12tof(&local_c,_Result);
  return IVar1;
}



/* ==== ___strgtold12 @ 10011210 ==== 
 * signature: uint __cdecl ___strgtold12(_LDBL12 * pld12, char * * p_end_ptr, char * str, int mult12, int scale, int decpt, int implicit_E)
 * body: 10011210-10011839
 * note: Library Function - Single Match  ___strgtold12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___strgtold12
   
   Library: Visual Studio 1998 Release */

uint __cdecl
___strgtold12(_LDBL12 *pld12,char **p_end_ptr,char *str,int mult12,int scale,int decpt,
             int implicit_E)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  byte bVar8;
  char *pcVar9;
  char *pcVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  ushort local_52;
  uint local_50;
  byte *local_4c;
  int local_48;
  uint local_40;
  int local_3c;
  undefined4 local_28 [5];
  char local_11;
  ushort local_c;
  undefined4 local_a;
  undefined4 local_6;
  ushort local_2;
  
  local_3c = 1;
  pcVar10 = (char *)local_28;
  iVar12 = 0;
  local_52 = 0;
  local_50 = 0;
  bVar2 = false;
  bVar4 = false;
  bVar3 = false;
  bVar5 = false;
  iVar7 = 0;
  bVar6 = false;
  local_48 = 0;
  local_40 = 0;
  local_4c = (byte *)str;
  for (; (((bVar8 = *str, bVar8 == 0x20 || (bVar8 == 9)) || (bVar8 == 10)) || (bVar8 == 0xd));
      str = str + 1) {
  }
  do {
    bVar8 = *str;
    pbVar11 = (byte *)(str + 1);
    switch(iVar7) {
    case 0:
      if (((char)bVar8 < '1') || ('9' < (char)bVar8)) {
        if (DAT_10019788 == bVar8) {
          iVar7 = 5;
        }
        else if (bVar8 == 0x2b) {
          local_52 = 0;
          iVar7 = 2;
        }
        else if (bVar8 == 0x2d) {
          local_52 = 0x8000;
          iVar7 = 2;
        }
        else {
          if (bVar8 != 0x30) goto switchD_100114c0_caseD_2c;
          iVar7 = 1;
        }
        break;
      }
      iVar7 = 3;
      goto LAB_100116c4;
    case 1:
      bVar2 = true;
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 3;
        goto LAB_100116c4;
      }
      if (DAT_10019788 == bVar8) {
        iVar7 = 4;
      }
      else {
        switch(bVar8) {
        case 0x2b:
        case 0x2d:
          iVar7 = 0xb;
          pbVar11 = (byte *)str;
          break;
        default:
          goto switchD_100114c0_caseD_2c;
        case 0x30:
          iVar7 = 1;
          break;
        case 0x44:
        case 0x45:
        case 100:
        case 0x65:
          iVar7 = 6;
        }
      }
      break;
    case 2:
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 3;
        goto LAB_100116c4;
      }
      if (DAT_10019788 == bVar8) {
        iVar7 = 5;
      }
      else if (bVar8 == 0x30) {
        iVar7 = 1;
      }
      else {
        iVar7 = 10;
        pbVar11 = local_4c;
      }
      break;
    case 3:
      bVar2 = true;
      while( true ) {
        if (DAT_10019784 < 2) {
          uVar13 = *(ushort *)(PTR_DAT_10019578 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        if (local_50 < 0x19) {
          local_50 = local_50 + 1;
          *pcVar10 = bVar8 - 0x30;
          bVar8 = *pbVar11;
          pcVar10 = pcVar10 + 1;
          pbVar11 = pbVar11 + 1;
        }
        else {
          bVar8 = *pbVar11;
          pbVar11 = pbVar11 + 1;
          local_48 = local_48 + 1;
        }
      }
      if (DAT_10019788 == bVar8) {
        iVar7 = 4;
      }
      else {
        switch(bVar8) {
        case 0x2b:
        case 0x2d:
          iVar7 = 0xb;
          pbVar11 = pbVar11 + -1;
          break;
        default:
          goto switchD_100114c0_caseD_2c;
        case 0x44:
        case 0x45:
        case 100:
        case 0x65:
          iVar7 = 6;
        }
      }
      break;
    case 4:
      bVar2 = true;
      bVar4 = true;
      if (local_50 == 0) {
        while (bVar8 == 0x30) {
          local_48 = local_48 + -1;
          bVar8 = *pbVar11;
          pbVar11 = pbVar11 + 1;
        }
      }
      while( true ) {
        if (DAT_10019784 < 2) {
          uVar13 = *(ushort *)(PTR_DAT_10019578 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        pcVar9 = pcVar10;
        if (local_50 < 0x19) {
          pcVar9 = pcVar10 + 1;
          local_50 = local_50 + 1;
          local_48 = local_48 + -1;
          *pcVar10 = bVar8 - 0x30;
        }
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
        pcVar10 = pcVar9;
      }
      switch(bVar8) {
      case 0x2b:
      case 0x2d:
        iVar7 = 0xb;
        pbVar11 = pbVar11 + -1;
        break;
      default:
        goto switchD_100114c0_caseD_2c;
      case 0x44:
      case 0x45:
      case 100:
      case 0x65:
        iVar7 = 6;
      }
      break;
    case 5:
      bVar4 = true;
      if (DAT_10019784 < 2) {
        uVar13 = *(ushort *)(PTR_DAT_10019578 + (uint)bVar8 * 2) & 4;
      }
      else {
        uVar13 = __isctype((uint)bVar8,4);
      }
      if (uVar13 != 0) {
        iVar7 = 4;
        goto LAB_100116c4;
      }
      iVar7 = 10;
      pbVar11 = local_4c;
      break;
    case 6:
      local_4c = (byte *)(str + -1);
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_100116c4;
      }
      if (bVar8 == 0x2b) {
        iVar7 = 7;
      }
      else if (bVar8 == 0x2d) {
        local_3c = -1;
        iVar7 = 7;
      }
      else if (bVar8 == 0x30) {
        iVar7 = 8;
      }
      else {
        iVar7 = 10;
        pbVar11 = local_4c;
      }
      break;
    case 7:
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_100116c4;
      }
      if (bVar8 == 0x30) {
        iVar7 = 8;
      }
      else {
        iVar7 = 10;
        pbVar11 = local_4c;
      }
      break;
    case 8:
      bVar3 = true;
      while (bVar8 == 0x30) {
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
      if (('0' < (char)bVar8) && ((char)bVar8 < ':')) {
        iVar7 = 9;
        goto LAB_100116c4;
      }
      goto switchD_100114c0_caseD_2c;
    case 9:
      bVar3 = true;
      iVar12 = 0;
      while( true ) {
        if (DAT_10019784 < 2) {
          uVar13 = *(ushort *)(PTR_DAT_10019578 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) goto LAB_1001164a;
        iVar12 = (char)bVar8 + -0x30 + iVar12 * 10;
        if (0x1450 < iVar12) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
      iVar12 = 0x1451;
LAB_1001164a:
      while( true ) {
        if (DAT_10019784 < 2) {
          uVar13 = *(ushort *)(PTR_DAT_10019578 + (uint)bVar8 * 2) & 4;
        }
        else {
          uVar13 = __isctype((uint)bVar8,4);
        }
        if (uVar13 == 0) break;
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      }
switchD_100114c0_caseD_2c:
      iVar7 = 10;
LAB_100116c4:
      pbVar11 = pbVar11 + -1;
      break;
    case 0xb:
      if (implicit_E == 0) goto switchD_100114c0_caseD_2c;
      local_4c = (byte *)str;
      if (bVar8 == 0x2b) {
        iVar7 = 7;
      }
      else if (bVar8 == 0x2d) {
        local_3c = -1;
        iVar7 = 7;
      }
      else {
        iVar7 = 10;
        pbVar11 = (byte *)str;
      }
    }
    str = (char *)pbVar11;
  } while (iVar7 != 10);
  *p_end_ptr = (char *)pbVar11;
  if (bVar2) {
    if (0x18 < local_50) {
      if ('\x04' < local_11) {
        local_11 = local_11 + '\x01';
      }
      pcVar10 = pcVar10 + -1;
      local_48 = local_48 + 1;
      local_50 = 0x18;
    }
    if (local_50 == 0) {
      local_c = 0;
      local_6 = 0;
      local_2 = 0;
      local_28[0] = 0;
      goto LAB_100117c2;
    }
    pcVar10 = pcVar10 + -1;
    cVar1 = *pcVar10;
    while (cVar1 == '\0') {
      pcVar10 = pcVar10 + -1;
      local_50 = local_50 - 1;
      local_48 = local_48 + 1;
      cVar1 = *pcVar10;
    }
    ___mtold12((char *)local_28,local_50,(uint *)&local_c);
    if (local_3c < 0) {
      iVar12 = -iVar12;
    }
    uVar13 = iVar12 + local_48;
    if (!bVar3) {
      uVar13 = uVar13 + scale;
    }
    if (!bVar4) {
      uVar13 = uVar13 - decpt;
    }
    if ((int)uVar13 < 0x1451) {
      if (-0x1451 < (int)uVar13) {
        ___multtenpow12((int *)&local_c,uVar13,mult12);
        local_28[0] = local_a;
        goto LAB_100117c2;
      }
      bVar6 = true;
    }
    else {
      bVar5 = true;
    }
  }
  local_6 = local_28[0];
  local_c = (ushort)local_28[0];
  local_2 = (ushort)local_28[0];
LAB_100117c2:
  if (bVar2) {
    if (bVar5) {
      local_2 = 0x7fff;
      local_6 = 0x80000000;
      local_c = 0;
      local_28[0] = 0;
      local_40 = 2;
    }
    else if (bVar6) {
      local_c = 0;
      local_6 = 0;
      local_2 = 0;
      local_28[0] = 0;
      local_40 = 1;
    }
  }
  else {
    local_c = 0;
    local_6 = 0;
    local_2 = 0;
    local_28[0] = 0;
    local_40 = 4;
  }
  *(undefined4 *)(pld12->ld12 + 2) = local_28[0];
  *(ushort *)pld12->ld12 = local_c;
  *(undefined4 *)(pld12->ld12 + 6) = local_6;
  *(ushort *)(pld12->ld12 + 10) = local_52 | local_2;
  return local_40;
}



/* ==== FUN_1001183a @ 1001183a ==== 
 * signature: undefined __fastcall FUN_1001183a(uint * param_1, uint param_2)
 * body: 1001183a-1001183b
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x10011850) overlaps instruction at (ram,0x1001184f)
    */

void __fastcall FUN_1001183a(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar10;
  int *in_EAX;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  byte bVar11;
  byte bVar12;
  char cVar13;
  byte *unaff_EBX;
  byte *unaff_ESI;
  byte in_CF;
  bool bVar14;
  bool bVar15;
  char in_SF;
  char in_OF;
  byte *pbVar9;
  
  bVar12 = (byte)param_2;
  if (in_OF == in_SF) {
    *in_EAX = *in_EAX + param_2;
    puVar5 = (uint *)in(0x12);
    uVar7 = *puVar5;
    *puVar5 = *puVar5 + param_2;
    bVar14 = CARRY4((uint)puVar5,*param_1) ||
             CARRY4((int)puVar5 + *param_1,(uint)CARRY4(uVar7,param_2));
    iVar6 = (int)puVar5 + *param_1 + (uint)CARRY4(uVar7,param_2);
    pbVar9 = unaff_ESI + 0x35100113;
    bVar15 = CARRY1(*pbVar9,bVar12) || CARRY1(*pbVar9 + bVar12,bVar14);
    *pbVar9 = *pbVar9 + bVar12 + bVar14;
    bVar3 = (byte)iVar6 + 1;
    bVar14 = 0xfe < (byte)iVar6 || CARRY1(bVar3,bVar15);
    bVar3 = bVar3 + bVar15;
    bVar10 = (byte)((uint)iVar6 >> 8);
    bVar4 = bVar10 + (byte)unaff_EBX;
    bVar15 = CARRY1(bVar10,(byte)unaff_EBX) || CARRY1(bVar4,bVar14);
    in_CF = 0xfe < bVar3 || CARRY1(bVar3 + 1,bVar15);
    in_EAX = (int *)CONCAT31((int3)(CONCAT22((short)((uint)iVar6 >> 0x10),
                                             CONCAT11(bVar4 + bVar14,bVar3)) >> 8),
                             bVar3 + 1 + bVar15);
  }
  bVar11 = (byte)((uint)param_1 >> 8);
  bVar14 = CARRY1(bRam8e100115,bVar11);
  bVar3 = bRam8e100115 + bVar11;
  bRam8e100115 = bVar3 + in_CF;
  puVar5 = (uint *)((int)in_EAX + (bVar14 || CARRY1(bVar3,in_CF)) + 0x15c21001);
  uVar7 = *puVar5;
  *puVar5 = *puVar5 + param_2;
  puVar5 = (uint *)((int)puVar5 + CARRY4(uVar7,param_2) + 0x16c51001);
  uVar7 = *puVar5;
  *puVar5 = *puVar5 + param_2;
  bVar14 = 0xfe < *unaff_ESI || CARRY1(*unaff_ESI + 1,CARRY4(uVar7,param_2));
  *unaff_ESI = *unaff_ESI + 1 + CARRY4(uVar7,param_2);
  uVar7 = *param_1;
  bVar4 = (byte)(param_2 >> 8);
  bVar3 = (char)*param_1 + bVar4;
  *(byte *)param_1 = bVar3 + bVar14;
  uVar7 = (uint)(CARRY1((byte)uVar7,bVar4) || CARRY1(bVar3,bVar14));
  bVar14 = CARRY4((uint)puVar5,*param_1) || CARRY4((int)puVar5 + *param_1,uVar7);
  uVar7 = (int)puVar5 + *param_1 + uVar7;
  uVar2 = *param_1;
  bVar3 = (char)*param_1 + bVar4;
  *(byte *)param_1 = bVar3 + bVar14;
  uVar2 = (uint)(CARRY1((byte)uVar2,bVar4) || CARRY1(bVar3,bVar14));
  uVar1 = uVar7 + *param_1;
  puVar5 = (uint *)(uVar1 + uVar2);
  cVar13 = (char)((uint)unaff_EBX >> 8);
  unaff_EBX[param_2] = unaff_EBX[param_2] + cVar13 + (CARRY4(uVar7,*param_1) || CARRY4(uVar1,uVar2))
  ;
  uVar7 = *puVar5;
  *puVar5 = *puVar5 + param_2;
  piVar8 = (int *)((int)puVar5 + *param_1 + (uint)CARRY4(uVar7,param_2));
  unaff_ESI[0x14] =
       unaff_ESI[0x14] + (char)piVar8 +
       (CARRY4((uint)puVar5,*param_1) || CARRY4((int)puVar5 + *param_1,(uint)CARRY4(uVar7,param_2)))
  ;
  *piVar8 = *piVar8 + param_2;
  iVar6 = (int)piVar8 + iRam05050505 + 0x2d32322e;
  bVar4 = (char)iVar6 + 4;
  pbVar9 = (byte *)CONCAT31((int3)((uint)iVar6 >> 8),bVar4);
  *(byte *)((int)param_1 + (int)pbVar9) = *(byte *)((int)param_1 + (int)pbVar9) & bVar12;
  bVar12 = *pbVar9;
  bVar10 = (byte)((uint)iVar6 >> 8);
  *pbVar9 = *pbVar9 + bVar10;
  bVar3 = (char)iVar6 + 5;
  bVar14 = 0xfe < bVar4 || CARRY1(bVar3,CARRY1(bVar12,bVar10));
  bVar3 = bVar3 + CARRY1(bVar12,bVar10);
  bVar15 = CARRY1(*unaff_EBX,bVar11) || CARRY1(*unaff_EBX + bVar11,bVar14);
  *unaff_EBX = *unaff_EBX + bVar11 + bVar14;
  bVar4 = bVar3 + 1;
  bVar14 = 0xfe < bVar3 || CARRY1(bVar4,bVar15);
  bVar4 = bVar4 + bVar15;
  bVar12 = *unaff_EBX;
  bVar3 = *unaff_EBX;
  *unaff_EBX = bVar3 + bVar11 + bVar14;
  cRam0020022c = cRam0020022c + cVar13 +
                 (0xfe < bVar4 ||
                 CARRY1(bVar4 + 1,CARRY1(bVar12,bVar11) || CARRY1(bVar3 + bVar11,bVar14)));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== __control87 @ 10011960 ==== 
 * signature: uint __cdecl __control87(uint _NewValue, uint _Mask)
 * body: 10011960-1001199e
 * note: Library Function - Single Match  __control87  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __control87
   
   Library: Visual Studio 1998 Release */

uint __cdecl __control87(uint _NewValue,uint _Mask)

{
  uint uVar1;
  ushort in_FPUControlWord;
  
  uVar1 = __abstract_cw(in_FPUControlWord);
  __hw_cw();
  return ~_Mask & uVar1 | _Mask & _NewValue;
}



/* ==== __controlfp @ 100119a0 ==== 
 * signature: uint __cdecl __controlfp(uint _NewValue, uint _Mask)
 * body: 100119a0-100119b7
 * note: Library Function - Single Match  __controlfp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __controlfp
   
   Library: Visual Studio 1998 Release */

uint __cdecl __controlfp(uint _NewValue,uint _Mask)

{
  uint uVar1;
  
  uVar1 = __control87(_NewValue,_Mask & 0xfff7ffff);
  return uVar1;
}



/* ==== __abstract_cw @ 100119c0 ==== 
 * signature: uint __cdecl __abstract_cw(ushort param_1)
 * body: 100119c0-10011a60
 * note: Library Function - Single Match  __abstract_cw  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __abstract_cw
   
   Library: Visual Studio 1998 Release */

uint __cdecl __abstract_cw(ushort param_1)

{
  uint uVar1;
  ushort uVar2;
  
  uVar1 = 0;
  if ((param_1 & 1) != 0) {
    uVar1 = 0x10;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 8;
  }
  if ((param_1 & 8) != 0) {
    uVar1 = uVar1 | 4;
  }
  if ((param_1 & 0x10) != 0) {
    uVar1 = uVar1 | 2;
  }
  if ((param_1 & 0x20) != 0) {
    uVar1 = uVar1 | 1;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 0x80000;
  }
  uVar2 = param_1 & 0xc00;
  if (uVar2 == 0x400) {
    uVar1 = uVar1 | 0x100;
  }
  else if (uVar2 == 0x800) {
    uVar1 = uVar1 | 0x200;
  }
  else if (uVar2 == 0xc00) {
    uVar1 = uVar1 | 0x300;
  }
  if ((param_1 & 0x300) == 0) {
    uVar1 = uVar1 | 0x20000;
  }
  else if ((param_1 & 0x300) == 0x200) {
    uVar1 = uVar1 | 0x10000;
  }
  if ((param_1 & 0x1000) != 0) {
    uVar1 = uVar1 | 0x40000;
  }
  return uVar1;
}



/* ==== __hw_cw @ 10011a70 ==== 
 * signature: undefined __stdcall __hw_cw(void)
 * body: 10011a70-10011afc
 * note: Library Function - Single Match  __hw_cw  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __hw_cw
   
   Library: Visual Studio 1998 Release */

void __hw_cw(void)

{
  return;
}



/* ==== __fptrap @ 10011b00 ==== 
 * signature: void __cdecl __fptrap(void)
 * body: 10011b00-10011b0a
 * note: Library Function - Single Match  __fptrap  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fptrap
   
   Library: Visual Studio 1998 Release */

void __cdecl __fptrap(void)

{
  __amsg_exit(2);
  return;
}



/* ==== _tolower @ 10011b10 ==== 
 * signature: int __cdecl _tolower(int _C)
 * body: 10011b10-10011b7d
 * note: Library Function - Single Match  _tolower  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _tolower
   
   Library: Visual Studio 1998 Release */

int __cdecl _tolower(int _C)

{
  bool bVar1;
  
  if (DAT_1001a718 == 0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      return _C + 0x20;
    }
  }
  else {
    bVar1 = DAT_1001b99c == 0;
    if (bVar1) {
      _DAT_1001b9a0 = _DAT_1001b9a0 + 1;
    }
    else {
      __lock(0x13);
    }
    _C = __tolower_lk(_C);
    if (!bVar1) {
      FUN_1000e770(0x13);
      return _C;
    }
    _DAT_1001b9a0 = _DAT_1001b9a0 + -1;
  }
  return _C;
}



/* ==== __tolower_lk @ 10011b80 ==== 
 * signature: uint __cdecl __tolower_lk(uint param_1)
 * body: 10011b80-10011c64
 * note: Library Function - Single Match  __tolower_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __tolower_lk
   
   Library: Visual Studio 1998 Release */

uint __cdecl __tolower_lk(uint param_1)

{
  uint uVar1;
  LPCSTR _LpSrcStr;
  int iVar2;
  int unaff_EBX;
  uint in_stack_fffffff8;
  byte local_4;
  byte local_3;
  undefined1 local_2;
  
  if (DAT_1001a718 == (_locale_t)0x0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      param_1 = param_1 + 0x20;
    }
    return param_1;
  }
  if ((int)param_1 < 0x100) {
    if (DAT_10019784 < 2) {
      uVar1 = *(ushort *)(PTR_DAT_10019578 + param_1 * 2) & 1;
    }
    else {
      uVar1 = __isctype(param_1,1);
    }
    if (uVar1 == 0) {
      return param_1;
    }
  }
  local_4 = (byte)(param_1 >> 8);
  if ((PTR_DAT_10019578[(uint)local_4 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_3 = 0;
    local_4 = (byte)param_1;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_2 = 0;
    local_3 = (byte)param_1;
  }
  iVar2 = ___crtLCMapStringA(DAT_1001a718,(LPCWSTR)0x100,(DWORD)&local_4,_LpSrcStr,
                             (int)&stack0xfffffff8,(LPSTR)0x3,0,unaff_EBX,in_stack_fffffff8);
  if (iVar2 == 0) {
    return param_1;
  }
  if (iVar2 == 1) {
    return in_stack_fffffff8 & 0xff;
  }
  return in_stack_fffffff8 & 0xffff;
}



/* ==== __fptostr @ 10011c70 ==== 
 * signature: errno_t __cdecl __fptostr(char * _Buf, size_t _SizeInBytes, int _Digits, STRFLT _PtFlt)
 * body: 10011c70-10011cf0
 * note: Library Function - Single Match  __fptostr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fptostr
   
   Library: Visual Studio 1998 Release */

errno_t __cdecl __fptostr(char *_Buf,size_t _SizeInBytes,int _Digits,STRFLT _PtFlt)

{
  char cVar1;
  size_t sVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
  pcVar7 = _Buf + 1;
  pcVar5 = *(char **)(_Digits + 0xc);
  *_Buf = '0';
  sVar2 = _SizeInBytes;
  pcVar6 = pcVar7;
  if (0 < (int)_SizeInBytes) {
    do {
      cVar1 = *pcVar5;
      if (cVar1 == '\0') {
        *pcVar6 = '0';
      }
      else {
        pcVar5 = pcVar5 + 1;
        *pcVar6 = cVar1;
      }
      pcVar6 = pcVar6 + 1;
      _SizeInBytes = _SizeInBytes - 1;
      sVar2 = 0;
    } while (_SizeInBytes != 0);
  }
  *pcVar6 = '\0';
  if ((-1 < (int)sVar2) && ('4' < *pcVar5)) {
    pcVar6 = pcVar6 + -1;
    cVar1 = *pcVar6;
    while (cVar1 == '9') {
      *pcVar6 = '0';
      pcVar6 = pcVar6 + -1;
      cVar1 = *pcVar6;
    }
    *pcVar6 = *pcVar6 + '\x01';
  }
  if (*_Buf == '1') {
    *(int *)(_Digits + 4) = *(int *)(_Digits + 4) + 1;
    return sVar2;
  }
  uVar3 = 0xffffffff;
  do {
    pcVar5 = pcVar7;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar5 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar5;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar7 = pcVar5 + -uVar3;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)_Buf = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    _Buf = _Buf + 4;
  }
  for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *_Buf = *pcVar7;
    pcVar7 = pcVar7 + 1;
    _Buf = _Buf + 1;
  }
  return uVar3;
}



/* ==== __fltout2 @ 10011d00 ==== 
 * signature: STRFLT __cdecl __fltout2(_CRT_DOUBLE _Dbl, STRFLT _Flt, char * _ResultStr, size_t _SizeInBytes)
 * body: 10011d00-10011d80
 * note: Library Function - Single Match  __fltout2  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fltout2
   
   Library: Visual Studio 1998 Release */

STRFLT __cdecl __fltout2(_CRT_DOUBLE _Dbl,STRFLT _Flt,char *_ResultStr,size_t _SizeInBytes)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  uint local_28;
  uint local_24;
  ushort local_20;
  short local_1c;
  char local_1a;
  char local_18 [24];
  
  ___dtold(&local_28,(uint *)&_Dbl);
  iVar2 = _I10_OUTPUT(local_28,local_24,local_20,0x11,0,&local_1c);
  _Flt->flag = iVar2;
  _Flt->sign = (int)local_1a;
  _Flt->decpt = (int)local_1c;
  uVar3 = 0xffffffff;
  pcVar5 = local_18;
  do {
    pcVar6 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar6 + -uVar3;
  pcVar6 = _ResultStr;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  _Flt->mantissa = _ResultStr;
  return _Flt;
}



/* ==== ___dtold @ 10011d90 ==== 
 * signature: undefined __cdecl ___dtold(uint * param_1, uint * param_2)
 * body: 10011d90-10011e4b
 * note: Library Function - Single Match  ___dtold  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___dtold
   
   Library: Visual Studio 1998 Release */

void __cdecl ___dtold(uint *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  
  uVar1 = *(ushort *)((int)param_2 + 6);
  uVar5 = (uVar1 & 0x7ff0) >> 4;
  uVar4 = 0x80000000;
  uVar2 = param_2[1];
  uVar3 = *param_2;
  if (uVar5 == 0) {
    if (((uVar2 & 0xfffff) == 0) && (uVar3 == 0)) {
      *(undefined2 *)(param_1 + 2) = 0;
      param_1[1] = 0;
      *param_1 = 0;
      return;
    }
    uVar5 = 0x3c01;
    uVar4 = 0;
  }
  else if (uVar5 == 0x7ff) {
    uVar5 = 0x7fff;
  }
  else {
    uVar5 = uVar5 + 0x3c00;
  }
  *param_1 = uVar3 << 0xb;
  param_1[1] = (uVar2 & 0xfffff) << 0xb | uVar3 >> 0x15 | uVar4;
  while (uVar4 == 0) {
    uVar5 = uVar5 - 1;
    uVar2 = *param_1;
    uVar3 = param_1[1];
    *param_1 = uVar2 * 2;
    param_1[1] = uVar2 >> 0x1f | uVar3 * 2;
    uVar4 = uVar3 * 2 & 0x80000000;
  }
  *(ushort *)(param_1 + 2) = uVar5 | uVar1 & 0x8000;
  return;
}



/* ==== ___crtMessageBoxA @ 10011e50 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 10011e50-10011ee1
 * note: Library Function - Single Match  ___crtMessageBoxA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 1998 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_1001a72c != (FARPROC)0x0) {
LAB_10011e9f:
    if (DAT_1001a730 != (FARPROC)0x0) {
      iVar1 = (*DAT_1001a730)();
    }
    if ((iVar1 != 0) && (DAT_1001a734 != (FARPROC)0x0)) {
      iVar1 = (*DAT_1001a734)(iVar1);
    }
    iVar1 = (*DAT_1001a72c)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_1001a72c = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_1001a72c != (FARPROC)0x0) {
      DAT_1001a730 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_1001a734 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_10011e9f;
    }
  }
  return 0;
}



/* ==== FUN_10011ef0 @ 10011ef0 ==== 
 * signature: undefined4 __cdecl FUN_10011ef0(undefined4 param_1)
 * body: 10011ef0-10011f7b
 */

undefined4 __cdecl FUN_10011ef0(undefined4 param_1)

{
  size_t sVar1;
  void *pvVar2;
  
  FID_conflict___lockexit();
  sVar1 = __msize(DAT_1001cacc);
  if (sVar1 < (uint)((int)DAT_1001cac8 + (4 - (int)DAT_1001cacc))) {
    sVar1 = __msize(DAT_1001cacc);
    pvVar2 = _realloc(DAT_1001cacc,sVar1 + 0x10);
    if (pvVar2 == (void *)0x0) {
      FID_conflict___lockexit();
      return 0;
    }
    DAT_1001cac8 = (undefined4 *)
                   (((int)DAT_1001cac8 - (int)DAT_1001cacc & 0xfffffffcU) + (int)pvVar2);
    DAT_1001cacc = pvVar2;
  }
  *DAT_1001cac8 = param_1;
  DAT_1001cac8 = DAT_1001cac8 + 1;
  FID_conflict___lockexit();
  return param_1;
}



/* ==== FUN_10011f7c @ 10011f7c ==== 
 * signature: undefined FUN_10011f7c(void)
 * body: 10011f7c-10011f7c
 */

void FUN_10011f7c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011f7d @ 10011f7d ==== 
 * signature: undefined FUN_10011f7d(void)
 * body: 10011f7d-10011f7d
 */

void FUN_10011f7d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011f7e @ 10011f7e ==== 
 * signature: undefined FUN_10011f7e(void)
 * body: 10011f7e-10011f7e
 */

void FUN_10011f7e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011f7f @ 10011f7f ==== 
 * signature: undefined FUN_10011f7f(void)
 * body: 10011f7f-10011f7f
 */

void FUN_10011f7f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011f80 @ 10011f80 ==== 
 * signature: int __stdcall FUN_10011f80(undefined4 param_1)
 * body: 10011f80-10011f80
 */

int FUN_10011f80(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_10011ef0(param_1);
  return -(uint)(iVar1 == 0);
}



/* ==== FUN_10011f84 @ 10011f84 ==== 
 * signature: undefined FUN_10011f84(void)
 * body: 10011f84-10011f92
 */

int FUN_10011f84(void)

{
  undefined4 in_EAX;
  int iVar1;
  
  iVar1 = FUN_10011ef0(in_EAX);
  return -(uint)(iVar1 == 0);
}



/* ==== FUN_10011f93 @ 10011f93 ==== 
 * signature: undefined FUN_10011f93(void)
 * body: 10011f93-10011f93
 */

void FUN_10011f93(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011f94 @ 10011f94 ==== 
 * signature: undefined FUN_10011f94(void)
 * body: 10011f94-10011f94
 */

void FUN_10011f94(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011f95 @ 10011f95 ==== 
 * signature: undefined FUN_10011f95(void)
 * body: 10011f95-10011f95
 */

void FUN_10011f95(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011f96 @ 10011f96 ==== 
 * signature: undefined FUN_10011f96(void)
 * body: 10011f96-10011f96
 */

void FUN_10011f96(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011f97 @ 10011f97 ==== 
 * signature: undefined FUN_10011f97(void)
 * body: 10011f97-10011f97
 */

void FUN_10011f97(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011f98 @ 10011f98 ==== 
 * signature: undefined FUN_10011f98(void)
 * body: 10011f98-10011f98
 */

void FUN_10011f98(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011f99 @ 10011f99 ==== 
 * signature: undefined FUN_10011f99(void)
 * body: 10011f99-10011f99
 */

void FUN_10011f99(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011f9a @ 10011f9a ==== 
 * signature: undefined FUN_10011f9a(void)
 * body: 10011f9a-10011f9a
 */

void FUN_10011f9a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011f9b @ 10011f9b ==== 
 * signature: undefined FUN_10011f9b(void)
 * body: 10011f9b-10011f9b
 */

void FUN_10011f9b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011f9c @ 10011f9c ==== 
 * signature: undefined FUN_10011f9c(void)
 * body: 10011f9c-10011f9c
 */

void FUN_10011f9c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011f9d @ 10011f9d ==== 
 * signature: undefined FUN_10011f9d(void)
 * body: 10011f9d-10011f9d
 */

void FUN_10011f9d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011f9e @ 10011f9e ==== 
 * signature: undefined FUN_10011f9e(void)
 * body: 10011f9e-10011f9e
 */

void FUN_10011f9e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011f9f @ 10011f9f ==== 
 * signature: undefined FUN_10011f9f(void)
 * body: 10011f9f-10011f9f
 */

void FUN_10011f9f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10011fa0 @ 10011fa0 ==== 
 * signature: undefined __stdcall FUN_10011fa0(void)
 * body: 10011fa0-10011fd5
 */

void FUN_10011fa0(void)

{
  DAT_1001cacc = _malloc(0x80);
  if (DAT_1001cacc == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_1001cacc = 0;
  DAT_1001cac8 = DAT_1001cacc;
  return;
}



/* ==== _abort @ 10011fe0 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 10011fe0-10011ffa
 * note: Library Function - Single Match  _abort  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10011ffb-10011ffe
 */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 1998 Release */

void __cdecl _abort(void)

{
  __NMSG_WRITE(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



/* ==== __dosmaperr @ 10012000 ==== 
 * signature: void __cdecl __dosmaperr(ulong param_1)
 * body: 10012000-10012072
 * note: Library Function - Single Match  __dosmaperr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __dosmaperr
   
   Library: Visual Studio 1998 Release */

void __cdecl __dosmaperr(ulong param_1)

{
  ulong *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = FUN_10012090();
  iVar3 = 0;
  *puVar1 = param_1;
  puVar1 = &DAT_1001a738;
  do {
    if (*puVar1 == param_1) {
      piVar2 = FUN_10012080();
      *piVar2 = *(int *)(iVar3 * 8 + 0x1001a73c);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + 1;
  } while (puVar1 < &DAT_1001a8a0);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    piVar2 = FUN_10012080();
    *piVar2 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    piVar2 = FUN_10012080();
    *piVar2 = 8;
    return;
  }
  piVar2 = FUN_10012080();
  *piVar2 = 0x16;
  return;
}



/* ==== FUN_10012080 @ 10012080 ==== 
 * signature: int * __stdcall FUN_10012080(void)
 * body: 10012080-10012088
 */

int * FUN_10012080(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_terrno;
}



/* ==== FUN_10012090 @ 10012090 ==== 
 * signature: ulong * __stdcall FUN_10012090(void)
 * body: 10012090-10012098
 */

ulong * FUN_10012090(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}



/* ==== __free_osfhnd @ 100120a0 ==== 
 * signature: int __cdecl __free_osfhnd(int param_1)
 * body: 100120a0-10012130
 * note: Library Function - Single Match  __free_osfhnd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __free_osfhnd
   
   Library: Visual Studio 1998 Release */

int __cdecl __free_osfhnd(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  ulong *puVar4;
  DWORD nStdHandle;
  
  if ((uint)param_1 < DAT_1001cac0) {
    piVar3 = (int *)((int)&DAT_1001c9c0 + ((int)(param_1 & 0xffffffe7U) >> 3));
    iVar1 = (param_1 & 0x1fU) * 0x24;
    piVar2 = (int *)(*piVar3 + iVar1);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      if (DAT_10019554 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_10012105;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_10012105:
      *(undefined4 *)(*piVar3 + iVar1) = 0xffffffff;
      return 0;
    }
  }
  piVar3 = FUN_10012080();
  *piVar3 = 9;
  puVar4 = FUN_10012090();
  *puVar4 = 0;
  return -1;
}



/* ==== __get_osfhandle @ 10012140 ==== 
 * signature: intptr_t __cdecl __get_osfhandle(int _FileHandle)
 * body: 10012140-10012189
 * note: Library Function - Single Match  __get_osfhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __get_osfhandle
   
   Library: Visual Studio 1998 Release */

intptr_t __cdecl __get_osfhandle(int _FileHandle)

{
  intptr_t *piVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_1001cac0) &&
     (piVar1 = (intptr_t *)
               (*(int *)((int)&DAT_1001c9c0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) +
               (_FileHandle & 0x1fU) * 0x24), (*(byte *)(piVar1 + 1) & 1) != 0)) {
    return *piVar1;
  }
  piVar2 = FUN_10012080();
  *piVar2 = 9;
  puVar3 = FUN_10012090();
  *puVar3 = 0;
  return -1;
}



/* ==== __lock_fhandle @ 10012190 ==== 
 * signature: int __cdecl __lock_fhandle(int _Filehandle)
 * body: 10012190-100121f0
 * note: Library Function - Single Match  __lock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __lock_fhandle
   
   Library: Visual Studio 1998 Release */

int __cdecl __lock_fhandle(int _Filehandle)

{
  int *piVar1;
  int iVar2;
  int extraout_EAX;
  int iVar3;
  
  piVar1 = (int *)((int)&DAT_1001c9c0 + ((int)(_Filehandle & 0xffffffe7U) >> 3));
  iVar2 = (_Filehandle & 0x1fU) * 0x24;
  iVar3 = *piVar1 + iVar2;
  if (*(int *)(iVar3 + 8) == 0) {
    __lock(0x11);
    if (*(int *)(iVar3 + 8) == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
    }
    FUN_1000e770(0x11);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*piVar1 + iVar2 + 0xc));
  return extraout_EAX;
}



/* ==== __unlock_fhandle @ 10012200 ==== 
 * signature: void __cdecl __unlock_fhandle(int _Filehandle)
 * body: 10012200-10012227
 * note: Library Function - Single Match  __unlock_fhandle  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 1998 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             (*(int *)((int)&DAT_1001c9c0 + ((int)(_Filehandle & 0xffffffe7U) >> 3)) +
              (_Filehandle & 0x1fU) * 0x24 + 0xc));
  return;
}



/* ==== __fcloseall @ 10012230 ==== 
 * signature: int __cdecl __fcloseall(void)
 * body: 10012230-100122c7
 * note: Library Function - Single Match  __fcloseall  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fcloseall
   
   Library: Visual Studio 1998 Release */

int __cdecl __fcloseall(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar3 = 3;
  __lock(2);
  if (3 < DAT_1001c9b0) {
    iVar4 = 0xc;
    do {
      _File = *(FILE **)(DAT_1001b9a4 + iVar4);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar2 = iVar2 + 1;
          }
        }
        if (0x4f < iVar4) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_1001b9a4 + iVar4) + 0x20));
          _free(*(void **)(DAT_1001b9a4 + iVar4));
          *(undefined4 *)(DAT_1001b9a4 + iVar4) = 0;
        }
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_1001c9b0);
  }
  FUN_1000e770(2);
  return iVar2;
}



/* ==== __fflush_lk @ 100122d0 ==== 
 * signature: int __cdecl __fflush_lk(FILE * param_1)
 * body: 100122d0-1001230b
 * note: Library Function - Single Match  __fflush_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fflush_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fflush_lk(FILE *param_1)

{
  int iVar1;
  
  iVar1 = __flush(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1->_flag & 0x4000) != 0) {
    iVar1 = __commit(param_1->_file);
    return (iVar1 == 0) - 1;
  }
  return 0;
}



/* ==== __flush @ 10012310 ==== 
 * signature: int __cdecl __flush(FILE * _File)
 * body: 10012310-10012373
 * note: Library Function - Single Match  __flush  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __flush
   
   Library: Visual Studio 1998 Release */

int __cdecl __flush(FILE *_File)

{
  uint uVar1;
  uint _MaxCharCount;
  int iVar2;
  
  iVar2 = 0;
  if ((((byte)_File->_flag & 3) == 2) && ((_File->_flag & 0x108U) != 0)) {
    _MaxCharCount = (int)_File->_ptr - (int)_File->_base;
    if (0 < (int)_MaxCharCount) {
      uVar1 = __write(_File->_file,_File->_base,_MaxCharCount);
      if (uVar1 == _MaxCharCount) {
        if ((_File->_flag & 0x80U) != 0) {
          _File->_flag = _File->_flag & 0xfffffffd;
        }
      }
      else {
        _File->_flag = _File->_flag | 0x20;
        iVar2 = -1;
      }
    }
  }
  _File->_ptr = _File->_base;
  _File->_cnt = 0;
  return iVar2;
}



/* ==== FUN_10012380 @ 10012380 ==== 
 * signature: undefined __stdcall FUN_10012380(void)
 * body: 10012380-10012380
 */

void FUN_10012380(void)

{
  flsall(1);
  return;
}



/* ==== FUN_10012382 @ 10012382 ==== 
 * signature: undefined FUN_10012382(void)
 * body: 10012382-1001238a
 */

void FUN_10012382(void)

{
  int unaff_retaddr;
  
  flsall(unaff_retaddr);
  return;
}



/* ==== FUN_1001238b @ 1001238b ==== 
 * signature: undefined FUN_1001238b(void)
 * body: 1001238b-1001238b
 */

void FUN_1001238b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001238c @ 1001238c ==== 
 * signature: undefined FUN_1001238c(void)
 * body: 1001238c-1001238c
 */

void FUN_1001238c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001238d @ 1001238d ==== 
 * signature: undefined FUN_1001238d(void)
 * body: 1001238d-1001238d
 */

void FUN_1001238d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001238e @ 1001238e ==== 
 * signature: undefined FUN_1001238e(void)
 * body: 1001238e-1001238e
 */

void FUN_1001238e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001238f @ 1001238f ==== 
 * signature: undefined FUN_1001238f(void)
 * body: 1001238f-1001238f
 */

void FUN_1001238f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== flsall @ 10012390 ==== 
 * signature: int __cdecl flsall(int param_1)
 * body: 10012390-1001245a
 * note: Library Function - Single Match  _flsall  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _flsall
   
   Library: Visual Studio 1998 Release */

int __cdecl flsall(int param_1)

{
  void *_File;
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int _Index;
  int local_4;
  
  iVar3 = 0;
  _Index = 0;
  local_4 = 0;
  __lock(2);
  if (0 < DAT_1001c9b0) {
    iVar4 = 0;
    do {
      _File = *(void **)(DAT_1001b9a4 + iVar4);
      if ((_File != (void *)0x0) && ((*(byte *)((int)_File + 0xc) & 0x83) != 0)) {
        FID_conflict___lock_file2(_Index,_File);
        pFVar1 = *(FILE **)(DAT_1001b9a4 + iVar4);
        if ((pFVar1->_flag & 0x83U) != 0) {
          if (param_1 == 1) {
            iVar2 = __fflush_lk(pFVar1);
            if (iVar2 != -1) {
              iVar3 = iVar3 + 1;
            }
          }
          else if (((param_1 == 0) && ((pFVar1->_flag & 2U) != 0)) &&
                  (iVar2 = __fflush_lk(pFVar1), iVar2 == -1)) {
            local_4 = -1;
          }
        }
        FID_conflict___lock_file2(_Index,*(void **)(DAT_1001b9a4 + iVar4));
      }
      iVar4 = iVar4 + 4;
      _Index = _Index + 1;
    } while (_Index < DAT_1001c9b0);
  }
  FUN_1000e770(2);
  if (param_1 != 1) {
    iVar3 = local_4;
  }
  return iVar3;
}



/* ==== FUN_10012460 @ 10012460 ==== 
 * signature: undefined4 __stdcall FUN_10012460(void)
 * body: 10012460-10012462
 */

undefined4 FUN_10012460(void)

{
  return 0;
}



/* ==== ___addl @ 10012470 ==== 
 * signature: undefined4 __cdecl ___addl(uint param_1, uint param_2, uint * param_3)
 * body: 10012470-10012492
 * note: Library Function - Single Match  ___addl  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___addl
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl ___addl(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = param_1 + param_2;
  if ((uVar1 < param_1) || (uVar1 < param_2)) {
    uVar2 = 1;
  }
  *param_3 = uVar1;
  return uVar2;
}



/* ==== ___add_12 @ 100124a0 ==== 
 * signature: undefined __cdecl ___add_12(uint * param_1, uint * param_2)
 * body: 100124a0-10012505
 * note: Library Function - Single Match  ___add_12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___add_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___add_12(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = ___addl(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = ___addl(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = ___addl(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  ___addl(param_1[2],param_2[2],param_1 + 2);
  return;
}



/* ==== ___shl_12 @ 10012510 ==== 
 * signature: undefined __cdecl ___shl_12(uint * param_1)
 * body: 10012510-1001254d
 * note: Library Function - Single Match  ___shl_12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___shl_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___shl_12(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  *param_1 = uVar1 * 2;
  param_1[1] = uVar2 * 2 | uVar1 >> 0x1f;
  param_1[2] = param_1[2] * 2 | uVar2 >> 0x1f;
  return;
}



/* ==== ___shr_12 @ 10012550 ==== 
 * signature: undefined __cdecl ___shr_12(uint * param_1)
 * body: 10012550-10012585
 * note: Library Function - Single Match  ___shr_12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___shr_12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___shr_12(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[2];
  uVar2 = param_1[1];
  param_1[2] = uVar1 >> 1;
  param_1[1] = uVar2 >> 1 | uVar1 << 0x1f;
  *param_1 = *param_1 >> 1 | uVar2 << 0x1f;
  return;
}



/* ==== ___mtold12 @ 10012590 ==== 
 * signature: undefined __cdecl ___mtold12(char * param_1, int param_2, uint * param_3)
 * body: 10012590-10012677
 * note: Library Function - Single Match  ___mtold12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___mtold12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___mtold12(char *param_1,int param_2,uint *param_3)

{
  byte bVar1;
  uint uVar2;
  short sVar3;
  uint local_c;
  uint local_8;
  uint local_4;
  
  sVar3 = 0x404e;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_c = *param_3;
    local_8 = param_3[1];
    local_4 = param_3[2];
    ___shl_12(param_3);
    ___shl_12(param_3);
    ___add_12(param_3,&local_c);
    ___shl_12(param_3);
    local_c = (uint)*param_1;
    local_8 = 0;
    local_4 = 0;
    ___add_12(param_3,&local_c);
    param_1 = param_1 + 1;
  }
  uVar2 = param_3[2];
  while (uVar2 == 0) {
    sVar3 = sVar3 + -0x10;
    uVar2 = param_3[1] >> 0x10;
    param_3[2] = uVar2;
    param_3[1] = param_3[1] << 0x10 | *param_3 >> 0x10;
    *param_3 = *param_3 << 0x10;
  }
  bVar1 = *(byte *)((int)param_3 + 9);
  while ((bVar1 & 0x80) == 0) {
    sVar3 = sVar3 + -1;
    ___shl_12(param_3);
    bVar1 = *(byte *)((int)param_3 + 9);
  }
  *(short *)((int)param_3 + 10) = sVar3;
  return;
}



/* ==== ___ld12mul @ 10012680 ==== 
 * signature: undefined __cdecl ___ld12mul(int * param_1, int * param_2)
 * body: 10012680-10012925
 * note: Library Function - Single Match  ___ld12mul  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___ld12mul
   
   Library: Visual Studio 1998 Release */

void __cdecl ___ld12mul(int *param_1,int *param_2)

{
  uint *puVar1;
  ushort uVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  ushort local_1a;
  undefined4 local_18;
  short local_14 [4];
  int local_c;
  int local_8;
  int local_4;
  
  local_18._0_1_ = 0;
  local_18._1_1_ = 0;
  local_18._2_2_ = 0;
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  local_14[3] = 0;
  uVar2 = (*(ushort *)((int)param_2 + 10) ^ *(ushort *)((int)param_1 + 10)) & 0x8000;
  uVar4 = *(ushort *)((int)param_1 + 10) & 0x7fff;
  uVar5 = *(ushort *)((int)param_2 + 10) & 0x7fff;
  local_1a = uVar4 + uVar5;
  if (((0x7ffe < uVar4) || (0x7ffe < uVar5)) || (0xbffd < local_1a)) {
    param_1[1] = 0;
    *param_1 = 0;
    param_1[2] = (-(uint)(uVar2 == 0) & 0x80000000) - 0x8000;
    return;
  }
  if (local_1a < 0x3fc0) {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  if (((uVar4 == 0) && (local_1a = local_1a + 1, (param_1[2] & 0x7fffffffU) == 0)) &&
     ((param_1[1] == 0 && (*param_1 == 0)))) {
    *(undefined2 *)((int)param_1 + 10) = 0;
    return;
  }
  if (((uVar5 == 0) && (local_1a = local_1a + 1, (param_2[2] & 0x7fffffffU) == 0)) &&
     ((param_2[1] == 0 && (*param_2 == 0)))) {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  local_8 = 0;
  local_c = 0;
  do {
    iVar6 = 8;
    iVar8 = local_c * 2;
    local_4 = 5 - local_c;
    if (0 < 5 - local_c) {
      puVar1 = (uint *)((int)&local_18 + local_8);
      do {
        iVar3 = ___addl(*puVar1,(uint)*(ushort *)(iVar6 + (int)param_2) *
                                (uint)*(ushort *)(iVar8 + (int)param_1),puVar1);
        if (iVar3 != 0) {
          *(short *)((int)local_14 + local_8) = *(short *)((int)local_14 + local_8) + 1;
        }
        iVar8 = iVar8 + 2;
        iVar6 = iVar6 + -2;
        local_4 = local_4 + -1;
      } while (local_4 != 0);
    }
    local_8 = local_8 + 2;
    local_c = local_c + 1;
  } while (local_c < 5);
  local_1a = local_1a + 0xc002;
  if (0 < (short)local_1a) {
    do {
      if ((local_14[3] & 0x8000U) != 0) break;
      ___shl_12(&local_18);
      local_1a = local_1a - 1;
    } while (0 < (short)local_1a);
    if (0 < (short)local_1a) goto LAB_10012853;
  }
  local_1a = local_1a - 1;
  if ((short)local_1a < 0) {
    iVar8 = CONCAT22(local_18._2_2_,CONCAT11(local_18._1_1_,(byte)local_18));
    sVar7 = -local_1a;
    local_1a = 0;
    do {
      if (((byte)local_18 & 1) != 0) {
        iVar8 = iVar8 + 1;
      }
      ___shr_12(&local_18);
      sVar7 = sVar7 + -1;
    } while (sVar7 != 0);
  }
  else {
    iVar8 = CONCAT22(local_18._2_2_,CONCAT11(local_18._1_1_,(byte)local_18));
  }
  if (iVar8 != 0) {
    local_18._0_1_ = (byte)local_18 | 1;
  }
LAB_10012853:
  iVar6 = CONCAT22(local_14[2],local_14[1]);
  iVar8 = CONCAT22(local_14[0],local_18._2_2_);
  if (0x8000 < CONCAT11(local_18._1_1_,(byte)local_18)) {
    if (CONCAT22(local_14[0],local_18._2_2_) == -1) {
      iVar8 = 0;
      if (CONCAT22(local_14[2],local_14[1]) == -1) {
        if (local_14[3] == 0xffff) {
          local_14[3] = 0x8000;
          local_1a = local_1a + 1;
          iVar6 = 0;
          iVar8 = 0;
        }
        else {
          local_14[3] = local_14[3] + 1;
          iVar6 = 0;
          iVar8 = 0;
        }
      }
      else {
        iVar6 = CONCAT22(local_14[2],local_14[1]) + 1;
      }
    }
    else {
      iVar8 = CONCAT22(local_14[0],local_18._2_2_) + 1;
      iVar6 = CONCAT22(local_14[2],local_14[1]);
    }
  }
  local_14[0] = (short)((uint)iVar8 >> 0x10);
  local_18._2_2_ = (undefined2)iVar8;
  local_14[2] = (short)((uint)iVar6 >> 0x10);
  local_14[1] = (short)iVar6;
  if (local_1a < 0x7fff) {
    *(undefined2 *)param_1 = local_18._2_2_;
    *(uint *)((int)param_1 + 2) = CONCAT22(local_14[1],local_14[0]);
    *(ushort *)((int)param_1 + 10) = local_1a | uVar2;
    *(uint *)((int)param_1 + 6) = CONCAT22(local_14[3],local_14[2]);
    return;
  }
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = (-(uint)(uVar2 == 0) & 0x80000000) - 0x8000;
  return;
}



/* ==== ___multtenpow12 @ 10012930 ==== 
 * signature: undefined __cdecl ___multtenpow12(int * param_1, uint param_2, int param_3)
 * body: 10012930-100129aa
 * note: Library Function - Single Match  ___multtenpow12  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___multtenpow12
   
   Library: Visual Studio 1998 Release */

void __cdecl ___multtenpow12(int *param_1,uint param_2,int param_3)

{
  ushort *puVar1;
  uint uVar2;
  ushort *puVar3;
  undefined *puVar4;
  uint uVar5;
  ushort local_c;
  undefined4 uStack_a;
  undefined2 uStack_6;
  undefined4 local_4;
  
  puVar4 = &DAT_1001b210;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      puVar4 = &DAT_1001b370;
    }
    if (param_3 == 0) {
      *(undefined2 *)param_1 = 0;
    }
    while (param_2 != 0) {
      puVar4 = puVar4 + 0x54;
      uVar5 = (int)param_2 >> 3;
      uVar2 = param_2 & 7;
      param_2 = uVar5;
      if (uVar2 != 0) {
        puVar1 = (ushort *)(puVar4 + uVar2 * 0xc);
        puVar3 = puVar1;
        if (0x7fff < *puVar1) {
          puVar3 = &local_c;
          local_c = (ushort)*(undefined4 *)puVar1;
          uStack_a._0_2_ = (undefined2)((uint)*(undefined4 *)puVar1 >> 0x10);
          uStack_a._2_2_ = (undefined2)*(undefined4 *)(puVar1 + 2);
          uStack_6 = (undefined2)((uint)*(undefined4 *)(puVar1 + 2) >> 0x10);
          local_4 = *(undefined4 *)(puVar1 + 4);
          uStack_a = CONCAT22(uStack_a._2_2_,(undefined2)uStack_a) + -1;
        }
        ___ld12mul(param_1,(int *)puVar3);
      }
    }
  }
  return;
}



/* ==== _raise @ 100129b0 ==== 
 * signature: int __cdecl _raise(int _SigNum)
 * body: 100129b0-10012a8b;10012a8f-10012b57
 * note: Library Function - Single Match  _raise  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 10012a8c-10012a8e
 */

/* Library Function - Single Match
    _raise
   
   Library: Visual Studio 1998 Release */

int __cdecl _raise(int _SigNum)

{
  bool bVar1;
  _ptiddata p_Var2;
  uint uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  undefined4 *local_c;
  _ptiddata local_8;
  void *local_4;
  
  bVar1 = false;
  switch(_SigNum) {
  case 2:
    local_c = &DAT_1001aa0c;
    pcVar6 = DAT_1001aa0c;
    break;
  default:
    return -1;
  case 4:
  case 8:
  case 0xb:
    p_Var2 = __getptd();
    uVar3 = siglookup(_SigNum,*(uint *)(p_Var2->_con_ch_buf + 4));
    pcVar6 = *(code **)(uVar3 + 8);
    local_c = (undefined4 *)(uVar3 + 8);
    goto LAB_10012a48;
  case 0xf:
    local_c = &DAT_1001aa18;
    pcVar6 = DAT_1001aa18;
    break;
  case 0x15:
    local_c = &DAT_1001aa10;
    pcVar6 = DAT_1001aa10;
    break;
  case 0x16:
    local_c = &DAT_1001aa14;
    pcVar6 = DAT_1001aa14;
  }
  bVar1 = true;
  p_Var2 = local_8;
LAB_10012a48:
  if (bVar1) {
    __lock(1);
  }
  if (pcVar6 == (code *)0x1) {
    if (bVar1) {
      FUN_1000e770(1);
    }
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
    if (bVar1) {
      FUN_1000e770(1);
    }
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (_SigNum == 4)) {
    local_8 = p_Var2->_initaddr;
    p_Var2->_initaddr = (void *)0x0;
    if (_SigNum == 8) {
      local_4 = p_Var2->_initarg;
      p_Var2->_initarg = (void *)0x8c;
      goto LAB_10012abf;
    }
  }
  else {
LAB_10012abf:
    if (_SigNum == 8) {
      if (DAT_1001a438 < DAT_1001a43c + DAT_1001a438) {
        iVar4 = DAT_1001a438 * 0xc;
        iVar5 = DAT_1001a438;
        do {
          iVar4 = iVar4 + 0xc;
          iVar5 = iVar5 + 1;
          *(undefined4 *)(*(int *)(p_Var2->_con_ch_buf + 4) + -4 + iVar4) = 0;
        } while (iVar5 < DAT_1001a43c + DAT_1001a438);
      }
      goto LAB_10012b06;
    }
  }
  *local_c = 0;
LAB_10012b06:
  if (bVar1) {
    FUN_1000e770(1);
  }
  if (_SigNum == 8) {
    (*pcVar6)(8,p_Var2->_initarg);
  }
  else {
    (*pcVar6)(_SigNum);
    if ((_SigNum != 0xb) && (_SigNum != 4)) {
      return 0;
    }
  }
  p_Var2->_initaddr = local_8;
  if (_SigNum == 8) {
    p_Var2->_initarg = local_4;
  }
  return 0;
}



/* ==== siglookup @ 10012b90 ==== 
 * signature: uint __cdecl siglookup(int param_1, uint param_2)
 * body: 10012b90-10012bc0
 * note: Library Function - Single Match  _siglookup  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _siglookup
   
   Library: Visual Studio 1998 Release */

uint __cdecl siglookup(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = param_2;
  do {
    if (*(int *)(uVar1 + 4) == param_1) break;
    uVar1 = uVar1 + 0xc;
  } while (uVar1 < param_2 + DAT_1001a444 * 0xc);
  return -(uint)(*(int *)(uVar1 + 4) == param_1) & uVar1;
}



/* ==== ___crtLCMapStringA @ 10012bd0 ==== 
 * signature: int __cdecl ___crtLCMapStringA(_locale_t _Plocinfo, LPCWSTR _LocaleName, DWORD _DwMapFlag, LPCSTR _LpSrcStr, int _CchSrc, LPSTR _LpDestStr, int _CchDest, int _Code_page, BOOL _BError)
 * body: 10012bd0-10012dfa
 * note: Library Function - Single Match  ___crtLCMapStringA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtLCMapStringA
   
   Library: Visual Studio 1998 Release */

int __cdecl
___crtLCMapStringA(_locale_t _Plocinfo,LPCWSTR _LocaleName,DWORD _DwMapFlag,LPCSTR _LpSrcStr,
                  int _CchSrc,LPSTR _LpDestStr,int _CchDest,int _Code_page,BOOL _BError)

{
  int iVar1;
  LPCWSTR lpWideCharStr;
  int iVar2;
  LPCWSTR lpDestStr;
  
  if (DAT_1001aa24 == 0) {
    iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_1001aa24 = 1;
    }
    else {
      DAT_1001aa24 = 2;
    }
  }
  if (0 < (int)_LpSrcStr) {
    _LpSrcStr = (LPCSTR)_strncnt((char *)_DwMapFlag,(size_t)_LpSrcStr);
  }
  if (DAT_1001aa24 == 2) {
    iVar1 = LCMapStringA((LCID)_Plocinfo,(DWORD)_LocaleName,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,
                         (LPSTR)_CchSrc,(int)_LpDestStr);
    return iVar1;
  }
  if (DAT_1001aa24 != 1) {
    return DAT_1001aa24;
  }
  lpDestStr = (LPCWSTR)0x0;
  if (_CchDest == 0) {
    _CchDest = DAT_1001a728;
  }
  iVar1 = MultiByteToWideChar(_CchDest,9,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = _malloc(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(_CchDest,1,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)0x0,0),
     iVar2 != 0)) {
    if (((uint)_LocaleName & 0x400) == 0) {
      lpDestStr = _malloc(iVar2 * 2);
      if ((lpDestStr == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,lpDestStr,
                               iVar2), iVar1 == 0)) goto LAB_10012d4b;
      if (_LpDestStr == (LPSTR)0x0) {
        iVar2 = WideCharToMultiByte(_CchDest,0x220,lpDestStr,iVar2,(LPSTR)0x0,0,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        iVar1 = iVar2;
      }
      else {
        iVar2 = WideCharToMultiByte(_CchDest,0x220,lpDestStr,iVar2,(LPSTR)_CchSrc,(int)_LpDestStr,
                                    (LPCSTR)0x0,(LPBOOL)0x0);
        iVar1 = iVar2;
      }
    }
    else {
      if (_LpDestStr == (LPSTR)0x0) goto LAB_10012de2;
      if ((int)_LpDestStr < iVar2) goto LAB_10012d4b;
      iVar1 = LCMapStringW((LCID)_Plocinfo,(DWORD)_LocaleName,lpWideCharStr,iVar1,(LPWSTR)_CchSrc,
                           (int)_LpDestStr);
    }
    if (iVar1 != 0) {
LAB_10012de2:
      _free(lpWideCharStr);
      _free(lpDestStr);
      return iVar2;
    }
  }
LAB_10012d4b:
  _free(lpWideCharStr);
  _free(lpDestStr);
  return 0;
}



/* ==== _strncnt @ 10012e00 ==== 
 * signature: size_t __cdecl _strncnt(char * _String, size_t _Cnt)
 * body: 10012e00-10012e2b
 * note: Library Function - Single Match  _strncnt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncnt
   
   Library: Visual Studio 1998 Release */

size_t __cdecl _strncnt(char *_String,size_t _Cnt)

{
  size_t sVar1;
  char *pcVar2;
  
  pcVar2 = _String;
  sVar1 = _Cnt;
  while (sVar1 != 0) {
    sVar1 = sVar1 - 1;
    if (*pcVar2 == '\0') goto LAB_10012e25;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_10012e25:
    _Cnt = (int)pcVar2 - (int)_String;
  }
  return _Cnt;
}



/* ==== $I10_OUTPUT @ 10012e30 ==== 
 * signature: undefined4 __cdecl $I10_OUTPUT(int param_1, uint param_2, ushort param_3, int param_4, byte param_5, short * param_6)
 * body: 10012e30-100131ca
 * note: Library Function - Single Match  _$I10_OUTPUT  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _$I10_OUTPUT
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl
_I10_OUTPUT(int param_1,uint param_2,ushort param_3,int param_4,byte param_5,short *param_6)

{
  short *psVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  short *psVar7;
  int iVar8;
  short sVar9;
  undefined2 local_28;
  undefined4 uStack_26;
  undefined4 uStack_22;
  undefined1 local_1e;
  char cStack_1d;
  undefined4 local_1c;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  uint local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_18 = 0xcc;
  local_17 = 0xcc;
  local_16 = 0xcc;
  local_15 = 0xcc;
  local_14 = 0xcc;
  local_13 = 0xcc;
  local_12 = 0xcc;
  local_11 = 0xcc;
  local_10 = 0xcc;
  local_f = 0xcc;
  local_e = 0xfb;
  local_d = 0x3f;
  local_1c = 1;
  uVar2 = param_3 & 0x7fff;
  if ((param_3 & 0x8000) == 0) {
    *(undefined1 *)(param_6 + 1) = 0x20;
  }
  else {
    *(undefined1 *)(param_6 + 1) = 0x2d;
  }
  if (((uVar2 == 0) && (param_2 == 0)) && (param_1 == 0)) {
    *(undefined1 *)(param_6 + 1) = 0x20;
    *param_6 = 0;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)(param_6 + 2) = 0x30;
    *(undefined1 *)((int)param_6 + 5) = 0;
    return 1;
  }
  if (uVar2 == 0x7fff) {
    *param_6 = 1;
    if (((param_2 != 0x80000000) || (param_1 != 0)) && ((param_2 & 0x40000000) == 0)) {
      param_6[2] = 0x2331;
      param_6[3] = 0x4e53;
      param_6[4] = 0x4e41;
      *(undefined1 *)(param_6 + 5) = 0;
      *(undefined1 *)((int)param_6 + 3) = 6;
      return 0;
    }
    if ((((param_3 & 0x8000) != 0) && (param_2 == 0xc0000000)) && (param_1 == 0)) {
      param_6[2] = 0x2331;
      param_6[3] = 0x4e49;
      param_6[4] = 0x44;
      *(undefined1 *)((int)param_6 + 3) = 5;
      return 0;
    }
    if ((param_2 == 0x80000000) && (param_1 == 0)) {
      param_6[2] = 0x2331;
      param_6[3] = 0x4e49;
      param_6[4] = 0x46;
      *(undefined1 *)((int)param_6 + 3) = 5;
      return 0;
    }
    param_6[2] = 0x2331;
    param_6[3] = 0x4e51;
    param_6[4] = 0x4e41;
    *(undefined1 *)(param_6 + 5) = 0;
    *(undefined1 *)((int)param_6 + 3) = 6;
    return 0;
  }
  local_1e = (undefined1)uVar2;
  cStack_1d = (char)(uVar2 >> 8);
  sVar9 = (short)(((uint)(uVar2 >> 8) + (param_2 >> 0x18) * 2) * 0x4d + (uint)uVar2 * 0x4d10 +
                  -0x134312f4 >> 0x10);
  local_28 = 0;
  uStack_22 = param_2;
  uStack_26 = param_1;
  ___multtenpow12((int *)&local_28,-(int)sVar9,1);
  if (0x3ffe < CONCAT11(cStack_1d,local_1e)) {
    sVar9 = sVar9 + 1;
    ___ld12mul((int *)&local_28,(int *)&local_18);
  }
  *param_6 = sVar9;
  if (((param_5 & 1) != 0) && (param_4 = param_4 + sVar9, param_4 < 1)) {
    *(undefined1 *)(param_6 + 1) = 0x20;
    *param_6 = 0;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)(param_6 + 2) = 0x30;
    *(undefined1 *)((int)param_6 + 5) = 0;
    return 1;
  }
  if (0x15 < param_4) {
    param_4 = 0x15;
  }
  iVar8 = 8;
  uVar2 = CONCAT11(cStack_1d,local_1e);
  local_1e = 0;
  cStack_1d = '\0';
  iVar4 = uVar2 - 0x3ffe;
  do {
    ___shl_12((uint *)&local_28);
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  if (iVar4 < 0) {
    for (uVar5 = -iVar4 & 0xff; uVar5 != 0; uVar5 = uVar5 - 1) {
      ___shr_12((uint *)&local_28);
    }
  }
  psVar1 = param_6 + 2;
  iVar8 = param_4 + 1;
  psVar7 = psVar1;
  psVar6 = psVar1;
  iVar4 = uStack_26;
  uVar5 = uStack_22;
  if (0 < iVar8) {
    do {
      uStack_22._2_2_ = (undefined2)(uVar5 >> 0x10);
      uStack_22._0_2_ = (undefined2)uVar5;
      uStack_26._2_2_ = (undefined2)((uint)iVar4 >> 0x10);
      uStack_26._0_2_ = (undefined2)iVar4;
      psVar6 = (short *)((int)psVar7 + 1);
      local_c = CONCAT22((undefined2)uStack_26,local_28);
      local_8 = CONCAT22((undefined2)uStack_22,uStack_26._2_2_);
      local_4 = CONCAT13(cStack_1d,CONCAT12(local_1e,uStack_22._2_2_));
      uStack_26 = iVar4;
      uStack_22 = uVar5;
      ___shl_12((uint *)&local_28);
      ___shl_12((uint *)&local_28);
      ___add_12((uint *)&local_28,&local_c);
      ___shl_12((uint *)&local_28);
      iVar8 = iVar8 + -1;
      *(char *)psVar7 = cStack_1d + '0';
      cStack_1d = '\0';
      psVar7 = psVar6;
      iVar4 = uStack_26;
      uVar5 = uStack_22;
    } while (iVar8 != 0);
  }
  psVar7 = psVar6 + -1;
  if (*(char *)((int)psVar6 + -1) < '5') {
    if (psVar7 < psVar1) {
LAB_100131a9:
      *param_6 = 0;
      *(char *)psVar1 = '0';
      *(undefined1 *)(param_6 + 1) = 0x20;
      *(undefined1 *)((int)param_6 + 3) = 1;
      *(undefined1 *)((int)param_6 + 5) = 0;
      return 1;
    }
    do {
      if ((char)*psVar7 != '0') break;
      psVar7 = (short *)((int)psVar7 + -1);
    } while (psVar1 <= psVar7);
    if (psVar7 < psVar1) goto LAB_100131a9;
    goto LAB_1001317b;
  }
  if (psVar7 < psVar1) {
LAB_10013175:
    *param_6 = *param_6 + 1;
    psVar7 = (short *)((int)psVar7 + 1);
  }
  else {
    do {
      if ((char)*psVar7 != '9') break;
      *(char *)psVar7 = '0';
      psVar7 = (short *)((int)psVar7 + -1);
    } while (psVar1 <= psVar7);
    if (psVar7 < psVar1) goto LAB_10013175;
  }
  *(char *)psVar7 = (char)*psVar7 + '\x01';
LAB_1001317b:
  cVar3 = ((char)psVar7 - (char)param_6) + -3;
  *(char *)((int)param_6 + 3) = cVar3;
  *(undefined1 *)(cVar3 + 4 + (int)param_6) = 0;
  return local_1c;
}



/* ==== _realloc @ 100131d0 ==== 
 * signature: void * __cdecl _realloc(void * _Memory, size_t _NewSize)
 * body: 100131d0-10013391
 * note: Library Function - Single Match  _realloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _realloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl _realloc(void *_Memory,size_t _NewSize)

{
  void *pvVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_c;
  int *local_8;
  int local_4;
  
  if (_Memory == (void *)0x0) {
    pvVar1 = _malloc(_NewSize);
    return pvVar1;
  }
  if (_NewSize == 0) {
    _free(_Memory);
    return (void *)0x0;
  }
  if (_NewSize < 0xffffffe1) {
    if (_NewSize == 0) {
      _NewSize = 0x10;
    }
    else {
      _NewSize = _NewSize + 0xf & 0xfffffff0;
    }
  }
  while( true ) {
    local_c = (undefined4 *)0x0;
    if (_NewSize < 0xffffffe1) {
      __lock(9);
      pbVar2 = (byte *)___sbh_find_block(_Memory,&local_4,(uint *)&local_8);
      if (pbVar2 == (byte *)0x0) {
        FUN_1000e770(9);
        local_c = HeapReAlloc(DAT_1001cac4,0,_Memory,_NewSize);
      }
      else {
        if (_NewSize < DAT_1001a3ac) {
          iVar3 = ___sbh_resize_block(local_4,local_8,pbVar2,_NewSize >> 4);
          if (iVar3 == 0) {
            local_c = (undefined4 *)___sbh_alloc_block(_NewSize >> 4);
            if (local_c != (undefined4 *)0x0) {
              uVar5 = (uint)*pbVar2 << 4;
              if (_NewSize <= (uint)*pbVar2 << 4) {
                uVar5 = _NewSize;
              }
              puVar6 = _Memory;
              puVar7 = local_c;
              for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar7 = *puVar6;
                puVar6 = puVar6 + 1;
                puVar7 = puVar7 + 1;
              }
              for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
                *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
                puVar6 = (undefined4 *)((int)puVar6 + 1);
                puVar7 = (undefined4 *)((int)puVar7 + 1);
              }
              ___sbh_free_block(local_4,(int)local_8,(char *)pbVar2);
            }
          }
          else {
            local_c = _Memory;
          }
        }
        if (local_c == (undefined4 *)0x0) {
          local_c = HeapAlloc(DAT_1001cac4,0,_NewSize);
          if (local_c != (undefined4 *)0x0) {
            uVar5 = (uint)*pbVar2 << 4;
            if (_NewSize <= (uint)*pbVar2 << 4) {
              uVar5 = _NewSize;
            }
            puVar6 = _Memory;
            puVar7 = local_c;
            for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar7 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar7 = puVar7 + 1;
            }
            for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
              puVar6 = (undefined4 *)((int)puVar6 + 1);
              puVar7 = (undefined4 *)((int)puVar7 + 1);
            }
            ___sbh_free_block(local_4,(int)local_8,(char *)pbVar2);
          }
        }
        FUN_1000e770(9);
      }
    }
    if ((local_c != (undefined4 *)0x0) || (DAT_1001a448 == 0)) break;
    iVar3 = __callnewh(_NewSize);
    if (iVar3 == 0) {
      return (void *)0x0;
    }
  }
  return local_c;
}



/* ==== __msize @ 100133a0 ==== 
 * signature: size_t __cdecl __msize(void * _Memory)
 * body: 100133a0-10013405
 * note: Library Function - Single Match  __msize  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __msize
   
   Library: Visual Studio 1998 Release */

size_t __cdecl __msize(void *_Memory)

{
  byte bVar1;
  byte *pbVar2;
  SIZE_T SVar3;
  undefined4 local_8;
  uint local_4;
  
  __lock(9);
  pbVar2 = (byte *)___sbh_find_block(_Memory,&local_8,&local_4);
  if (pbVar2 != (byte *)0x0) {
    bVar1 = *pbVar2;
    FUN_1000e770(9);
    return (uint)bVar1 << 4;
  }
  FUN_1000e770(9);
  SVar3 = HeapSize(DAT_1001cac4,0,_Memory);
  return SVar3;
}



/* ==== _fclose @ 10013410 ==== 
 * signature: int __cdecl _fclose(FILE * _File)
 * body: 10013410-1001344e
 * note: Library Function - Single Match  _fclose  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fclose
   
   Library: Visual Studio 1998 Release */

int __cdecl _fclose(FILE *_File)

{
  int iVar1;
  
  if ((_File->_flag & 0x40) != 0) {
    _File->_flag = 0;
    return -1;
  }
  FID_conflict___lock_file(_File);
  iVar1 = __fclose_lk(_File);
  FID_conflict___lock_file(_File);
  return iVar1;
}



/* ==== __fclose_lk @ 10013450 ==== 
 * signature: int __cdecl __fclose_lk(FILE * param_1)
 * body: 10013450-100134ae
 * note: Library Function - Single Match  __fclose_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fclose_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fclose_lk(FILE *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  if ((param_1->_flag & 0x83) != 0) {
    iVar2 = __flush(param_1);
    __freebuf(param_1);
    iVar1 = __close(param_1->_file);
    if (iVar1 < 0) {
      iVar2 = -1;
    }
    else if (param_1->_tmpfname != (char *)0x0) {
      _free(param_1->_tmpfname);
      param_1->_tmpfname = (char *)0x0;
    }
  }
  param_1->_flag = 0;
  return iVar2;
}



/* ==== __commit @ 100134b0 ==== 
 * signature: int __cdecl __commit(int _FileHandle)
 * body: 100134b0-10013551
 * note: Library Function - Single Match  __commit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __commit
   
   Library: Visual Studio 1998 Release */

int __cdecl __commit(int _FileHandle)

{
  HANDLE hFile;
  BOOL BVar1;
  ulong *puVar2;
  int *piVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_1001cac0 <= (uint)_FileHandle) {
LAB_1001353e:
    piVar3 = FUN_10012080();
    *piVar3 = 9;
    return -1;
  }
  piVar3 = (int *)((int)&DAT_1001c9c0 + ((int)(_FileHandle & 0xffffffe7U) >> 3));
  iVar5 = (_FileHandle & 0x1fU) * 0x24;
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) == 0) goto LAB_1001353e;
  __lock_fhandle(_FileHandle);
  if ((*(byte *)(*piVar3 + 4 + iVar5) & 1) != 0) {
    DVar4 = 0;
    hFile = (HANDLE)__get_osfhandle(_FileHandle);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar4 = GetLastError();
    }
    iVar5 = 0;
    if (DVar4 == 0) goto LAB_1001352f;
    puVar2 = FUN_10012090();
    *puVar2 = DVar4;
  }
  iVar5 = -1;
  piVar3 = FUN_10012080();
  *piVar3 = 9;
LAB_1001352f:
  __unlock_fhandle(_FileHandle);
  return iVar5;
}



/* ==== FUN_10013560 @ 10013560 ==== 
 * signature: undefined4 __stdcall FUN_10013560(void)
 * body: 10013560-1001360b
 */

undefined4 FUN_10013560(void)

{
  undefined4 *_Memory;
  uint uVar1;
  
  if (DAT_1001a724 == 0) {
    PTR_PTR_1001b5dc = (undefined *)&PTR_DAT_1001b530;
    FUN_10013990(DAT_1001aa28);
    _free(DAT_1001aa28);
    DAT_1001aa28 = (undefined4 *)0x0;
    return 0;
  }
  _Memory = _calloc(1,0xac);
  if (_Memory == (undefined4 *)0x0) {
    return 1;
  }
  uVar1 = __get_lc_time((LCTYPE)_Memory);
  if (uVar1 != 0) {
    FUN_10013990(_Memory);
    _free(_Memory);
    return 1;
  }
  PTR_PTR_1001b5dc = (undefined *)_Memory;
  FUN_10013990(DAT_1001aa28);
  _free(DAT_1001aa28);
  DAT_1001aa28 = _Memory;
  return 0;
}



/* ==== __get_lc_time @ 10013610 ==== 
 * signature: uint __cdecl __get_lc_time(LCTYPE param_1)
 * body: 10013610-10013983
 * note: Library Function - Single Match  __get_lc_time  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __get_lc_time
   
   Library: Visual Studio 1998 Release */

uint __cdecl __get_lc_time(LCTYPE param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  void *unaff_EBP;
  
  uVar43 = (uint)DAT_1001aa70;
  uVar40 = (uint)DAT_1001aa6e;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x31,param_1 + 4,unaff_EBP);
  uVar2 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x32,param_1 + 8,unaff_EBP);
  uVar3 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x33,param_1 + 0xc,unaff_EBP);
  uVar4 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x34,param_1 + 0x10,unaff_EBP);
  uVar5 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x35,param_1 + 0x14,unaff_EBP);
  uVar6 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x36,param_1 + 0x18,unaff_EBP);
  uVar7 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x37,param_1,unaff_EBP);
  uVar8 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2a,param_1 + 0x20,unaff_EBP);
  uVar9 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2b,param_1 + 0x24,unaff_EBP);
  uVar10 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2c,param_1 + 0x28,unaff_EBP);
  uVar11 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2d,param_1 + 0x2c,unaff_EBP);
  uVar12 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2e,param_1 + 0x30,unaff_EBP);
  uVar13 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x2f,param_1 + 0x34,unaff_EBP);
  uVar14 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x30,param_1 + 0x1c,unaff_EBP);
  uVar15 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x44,param_1 + 0x38,unaff_EBP);
  uVar16 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x45,param_1 + 0x3c,unaff_EBP);
  uVar17 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x46,param_1 + 0x40,unaff_EBP);
  uVar18 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x47,param_1 + 0x44,unaff_EBP);
  uVar19 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x48,param_1 + 0x48,unaff_EBP);
  uVar20 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x49,param_1 + 0x4c,unaff_EBP);
  uVar21 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4a,param_1 + 0x50,unaff_EBP);
  uVar22 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4b,param_1 + 0x54,unaff_EBP);
  uVar23 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4c,param_1 + 0x58,unaff_EBP);
  uVar24 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4d,param_1 + 0x5c,unaff_EBP);
  uVar25 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4e,param_1 + 0x60,unaff_EBP);
  uVar26 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x4f,param_1 + 100,unaff_EBP);
  uVar27 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x38,param_1 + 0x68,unaff_EBP);
  uVar28 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x39,param_1 + 0x6c,unaff_EBP);
  uVar29 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3a,param_1 + 0x70,unaff_EBP);
  uVar30 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3b,param_1 + 0x74,unaff_EBP);
  uVar31 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3c,param_1 + 0x78,unaff_EBP);
  uVar32 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3d,param_1 + 0x7c,unaff_EBP);
  uVar33 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3e,param_1 + 0x80,unaff_EBP);
  uVar34 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x3f,param_1 + 0x84,unaff_EBP);
  uVar35 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x40,param_1 + 0x88,unaff_EBP);
  uVar36 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x41,param_1 + 0x8c,unaff_EBP);
  uVar37 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x42,param_1 + 0x90,unaff_EBP);
  uVar38 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x43,param_1 + 0x94,unaff_EBP);
  uVar39 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x28,param_1 + 0x98,unaff_EBP);
  uVar40 = ___getlocaleinfo((_locale_t)0x1,uVar40,(LPCWSTR)0x29,param_1 + 0x9c,unaff_EBP);
  uVar41 = ___getlocaleinfo((_locale_t)0x1,uVar43,(LPCWSTR)0x1f,param_1 + 0xa0,unaff_EBP);
  uVar42 = ___getlocaleinfo((_locale_t)0x1,uVar43,(LPCWSTR)0x20,param_1 + 0xa4,unaff_EBP);
  uVar43 = storeTimeFmt(uVar43,param_1);
  return uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 |
         uVar12 | uVar13 | uVar14 | uVar15 | uVar16 | uVar17 | uVar18 | uVar19 | uVar20 | uVar21 |
         uVar22 | uVar23 | uVar24 | uVar25 | uVar26 | uVar27 | uVar28 | uVar29 | uVar30 | uVar31 |
         uVar32 | uVar33 | uVar34 | uVar35 | uVar36 | uVar37 | uVar38 | uVar39 | uVar40 | uVar41 |
         uVar42 | uVar43;
}



/* ==== FUN_10013990 @ 10013990 ==== 
 * signature: undefined __cdecl FUN_10013990(undefined4 * param_1)
 * body: 10013990-10013bc2
 */

void __cdecl FUN_10013990(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    _free((void *)param_1[1]);
    _free((void *)param_1[2]);
    _free((void *)param_1[3]);
    _free((void *)param_1[4]);
    _free((void *)param_1[5]);
    _free((void *)param_1[6]);
    _free((void *)*param_1);
    _free((void *)param_1[8]);
    _free((void *)param_1[9]);
    _free((void *)param_1[10]);
    _free((void *)param_1[0xb]);
    _free((void *)param_1[0xc]);
    _free((void *)param_1[0xd]);
    _free((void *)param_1[7]);
    _free((void *)param_1[0xe]);
    _free((void *)param_1[0xf]);
    _free((void *)param_1[0x10]);
    _free((void *)param_1[0x11]);
    _free((void *)param_1[0x12]);
    _free((void *)param_1[0x13]);
    _free((void *)param_1[0x14]);
    _free((void *)param_1[0x15]);
    _free((void *)param_1[0x16]);
    _free((void *)param_1[0x17]);
    _free((void *)param_1[0x18]);
    _free((void *)param_1[0x19]);
    _free((void *)param_1[0x1a]);
    _free((void *)param_1[0x1b]);
    _free((void *)param_1[0x1c]);
    _free((void *)param_1[0x1d]);
    _free((void *)param_1[0x1e]);
    _free((void *)param_1[0x1f]);
    _free((void *)param_1[0x20]);
    _free((void *)param_1[0x21]);
    _free((void *)param_1[0x22]);
    _free((void *)param_1[0x23]);
    _free((void *)param_1[0x24]);
    _free((void *)param_1[0x25]);
    _free((void *)param_1[0x26]);
    _free((void *)param_1[0x27]);
    _free((void *)param_1[0x28]);
    _free((void *)param_1[0x29]);
    _free((void *)param_1[0x2a]);
  }
  return;
}



/* ==== storeTimeFmt @ 10013bd0 ==== 
 * signature: uint __cdecl storeTimeFmt(int param_1, int param_2)
 * body: 10013bd0-10013cc2
 * note: Library Function - Single Match  _storeTimeFmt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _storeTimeFmt
   
   Library: Visual Studio 1998 Release */

uint __cdecl storeTimeFmt(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  char *pcVar6;
  char *pcVar7;
  void *unaff_EDI;
  char *local_c;
  int local_8;
  int local_4;
  
  local_4 = 0;
  local_8 = 0;
  uVar2 = ___getlocaleinfo((_locale_t)0x0,param_1,(LPCWSTR)0x23,(LCTYPE)&local_4,unaff_EDI);
  uVar3 = ___getlocaleinfo((_locale_t)0x0,param_1,(LPCWSTR)0x25,(LCTYPE)&local_8,unaff_EDI);
  uVar4 = ___getlocaleinfo((_locale_t)0x1,param_1,(LPCWSTR)0x1e,(LCTYPE)&local_c,unaff_EDI);
  uVar4 = uVar2 | uVar3 | uVar4;
  if (uVar4 != 0) {
    return uVar4;
  }
  puVar5 = _malloc(0xd);
  *(undefined1 **)(param_2 + 0xa8) = puVar5;
  if (local_4 == 0) {
    *puVar5 = 0x68;
    pcVar7 = puVar5 + 1;
    if (local_8 == 0) goto LAB_10013c6b;
    *pcVar7 = 'h';
  }
  else {
    *puVar5 = 0x48;
    pcVar7 = puVar5 + 1;
    if (local_8 == 0) goto LAB_10013c6b;
    *pcVar7 = 'H';
  }
  pcVar7 = puVar5 + 2;
LAB_10013c6b:
  cVar1 = *local_c;
  pcVar6 = local_c;
  while (cVar1 != '\0') {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    *pcVar7 = cVar1;
    pcVar7 = pcVar7 + 1;
    cVar1 = *pcVar6;
  }
  *pcVar7 = 'm';
  pcVar6 = pcVar7 + 1;
  if (local_8 != 0) {
    *pcVar6 = 'm';
    pcVar6 = pcVar7 + 2;
  }
  cVar1 = *local_c;
  pcVar7 = local_c;
  while (cVar1 != '\0') {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    *pcVar6 = cVar1;
    pcVar6 = pcVar6 + 1;
    cVar1 = *pcVar7;
  }
  *pcVar6 = 's';
  pcVar6[1] = 's';
  pcVar6[2] = '\0';
  _free(local_c);
  return 0;
}



/* ==== ___init_numeric @ 10013cd0 ==== 
 * signature: int __cdecl ___init_numeric(threadlocinfo * _LocInfo)
 * body: 10013cd0-10013ee5
 * note: Library Function - Single Match  ___init_numeric  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___init_numeric
   
   Library: Visual Studio 1998 Release */

int __cdecl ___init_numeric(threadlocinfo *_LocInfo)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  void *unaff_EDI;
  uint _Lc_type;
  
  _Lc_type = (uint)DAT_1001aa6a;
  if (DAT_1001a720 != 0) {
    iVar1 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xe,0x1001aa2c,unaff_EDI);
    iVar2 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xf,0x1001aa30,unaff_EDI);
    iVar3 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0x10,0x1001aa34,unaff_EDI);
    fix_grouping(DAT_1001aa34);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      _free(DAT_1001aa2c);
      _free(DAT_1001aa30);
      _free(DAT_1001aa34);
      DAT_1001aa2c = (void *)0x0;
      DAT_1001aa30 = (void *)0x0;
      DAT_1001aa34 = (char *)0x0;
      return -1;
    }
    if (*(undefined **)PTR_PTR_1001b620 != &DAT_1001b5e8) {
      _free(*(undefined **)PTR_PTR_1001b620);
      _free(*(void **)(PTR_PTR_1001b620 + 4));
      _free(*(void **)(PTR_PTR_1001b620 + 8));
    }
    *(void **)PTR_PTR_1001b620 = DAT_1001aa2c;
    *(void **)(PTR_PTR_1001b620 + 4) = DAT_1001aa30;
    *(char **)(PTR_PTR_1001b620 + 8) = DAT_1001aa34;
    _DAT_1001978c = 1;
    DAT_10019788 = **(undefined1 **)PTR_PTR_1001b620;
    return 0;
  }
  _free(DAT_1001aa2c);
  _free(DAT_1001aa30);
  _free(DAT_1001aa34);
  DAT_1001aa2c = (void *)0x0;
  DAT_1001aa30 = (void *)0x0;
  DAT_1001aa34 = (char *)0x0;
  pvVar4 = _malloc(2);
  *(void **)PTR_PTR_1001b620 = pvVar4;
  if (*(undefined2 **)PTR_PTR_1001b620 == (undefined2 *)0x0) {
    return -1;
  }
  **(undefined2 **)PTR_PTR_1001b620 = (undefined2)DAT_10017a18;
  pvVar4 = _malloc(2);
  *(void **)(PTR_PTR_1001b620 + 4) = pvVar4;
  if (*(undefined1 **)(PTR_PTR_1001b620 + 4) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_1001b620 + 4) = 0;
  pvVar4 = _malloc(2);
  *(void **)(PTR_PTR_1001b620 + 8) = pvVar4;
  if (*(undefined1 **)(PTR_PTR_1001b620 + 8) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_1001b620 + 8) = 0;
  _DAT_1001978c = 1;
  DAT_10019788 = **(undefined1 **)PTR_PTR_1001b620;
  return 0;
}



/* ==== fix_grouping @ 10013ef0 ==== 
 * signature: undefined __cdecl fix_grouping(char * param_1)
 * body: 10013ef0-10013f32
 * note: Library Function - Single Match  _fix_grouping  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fix_grouping
   
   Library: Visual Studio 1998 Release */

void __cdecl fix_grouping(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  cVar2 = *param_1;
  do {
    if (cVar2 == '\0') {
      return;
    }
    while( true ) {
      while ((cVar2 = *param_1, '/' < cVar2 && (cVar2 < ':'))) {
        *param_1 = cVar2 + -0x30;
        param_1 = param_1 + 1;
        if (*param_1 == '\0') {
          return;
        }
      }
      pcVar3 = param_1;
      if (cVar2 != ';') break;
      do {
        pcVar1 = pcVar3 + 1;
        *pcVar3 = *pcVar1;
        pcVar3 = pcVar1;
      } while (*pcVar1 != '\0');
      if (*param_1 == '\0') {
        return;
      }
    }
    param_1 = param_1 + 1;
    cVar2 = *param_1;
  } while( true );
}



/* ==== FUN_10014004 @ 10014004 ==== 
 * signature: undefined4 __fastcall FUN_10014004(undefined * param_1)
 * body: 10014004-1001402e
 */

undefined4 __fastcall FUN_10014004(undefined *param_1)

{
  int unaff_retaddr;
  
  PTR_DAT_1001b5f8 = param_1;
  FUN_100141d0(unaff_retaddr);
  _free(DAT_1001aa38);
  DAT_1001aa38 = (void *)0x0;
  return 0;
}



/* ==== FUN_1001402f @ 1001402f ==== 
 * signature: undefined FUN_1001402f(void)
 * body: 1001402f-1001402f
 */

void FUN_1001402f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014030 @ 10014030 ==== 
 * signature: undefined FUN_10014030(void)
 * body: 10014030-1001417e
 */

uint FUN_10014030(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  void *unaff_EBP;
  void *unaff_EDI;
  
  uVar15 = (uint)DAT_1001aa64;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000015,param_1 + 0xc,unaff_EBP);
  uVar2 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000014,param_1 + 0x10,unaff_EBP);
  uVar3 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000016,param_1 + 0x14,unaff_EBP);
  uVar4 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000017,param_1 + 0x18,unaff_EBP);
  uVar5 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000018,param_1 + 0x1cU,unaff_EBP);
  FUN_10014180(*(char **)(param_1 + 0x1cU));
  uVar6 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000050,param_1 + 0x20,unaff_EDI);
  uVar7 = ___getlocaleinfo((_locale_t)0x1,uVar15,(LPCWSTR)&DAT_00000051,param_1 + 0x24,unaff_EDI);
  uVar8 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_0000001a,param_1 + 0x28,unaff_EDI);
  uVar9 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000019,param_1 + 0x29,unaff_EDI);
  uVar10 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000054,param_1 + 0x2a,unaff_EDI);
  uVar11 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000055,param_1 + 0x2b,unaff_EDI);
  uVar12 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000056,param_1 + 0x2c,unaff_EDI);
  uVar13 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000057,param_1 + 0x2d,unaff_EDI);
  uVar14 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000052,param_1 + 0x2e,unaff_EDI);
  uVar15 = ___getlocaleinfo((_locale_t)0x0,uVar15,(LPCWSTR)&DAT_00000053,param_1 + 0x2f,unaff_EDI);
  return uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 |
         uVar12 | uVar13 | uVar14 | uVar15;
}



/* ==== FUN_1001417f @ 1001417f ==== 
 * signature: undefined FUN_1001417f(void)
 * body: 1001417f-1001417f
 */

void FUN_1001417f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014180 @ 10014180 ==== 
 * signature: undefined __stdcall FUN_10014180(char * param_1)
 * body: 10014180-10014180
 */

void FUN_10014180(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  cVar2 = *param_1;
  do {
    if (cVar2 == '\0') {
      return;
    }
    while( true ) {
      while ((cVar2 = *param_1, '/' < cVar2 && (cVar2 < ':'))) {
        *param_1 = cVar2 + -0x30;
        param_1 = param_1 + 1;
        if (*param_1 == '\0') {
          return;
        }
      }
      pcVar3 = param_1;
      if (cVar2 != ';') break;
      do {
        pcVar1 = pcVar3 + 1;
        *pcVar3 = *pcVar1;
        pcVar3 = pcVar1;
      } while (*pcVar1 != '\0');
      if (*param_1 == '\0') {
        return;
      }
    }
    param_1 = param_1 + 1;
    cVar2 = *param_1;
  } while( true );
}



/* ==== FUN_10014184 @ 10014184 ==== 
 * signature: undefined FUN_10014184(void)
 * body: 10014184-100141c2
 */

void __fastcall FUN_10014184(undefined4 param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  cVar2 = *param_2;
  do {
    if (cVar2 == '\0') {
      return;
    }
    while( true ) {
      while ((cVar2 = *param_2, '/' < cVar2 && (cVar2 < ':'))) {
        *param_2 = cVar2 + -0x30;
        param_2 = param_2 + 1;
        if (*param_2 == '\0') {
          return;
        }
      }
      pcVar3 = param_2;
      if (cVar2 != ';') break;
      do {
        pcVar1 = pcVar3 + 1;
        *pcVar3 = *pcVar1;
        pcVar3 = pcVar1;
      } while (*pcVar1 != '\0');
      if (*param_2 == '\0') {
        return;
      }
    }
    param_2 = param_2 + 1;
    cVar2 = *param_2;
  } while( true );
}



/* ==== FUN_100141c3 @ 100141c3 ==== 
 * signature: undefined FUN_100141c3(void)
 * body: 100141c3-100141c3
 */

void FUN_100141c3(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100141c4 @ 100141c4 ==== 
 * signature: undefined FUN_100141c4(void)
 * body: 100141c4-100141c4
 */

void FUN_100141c4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100141c5 @ 100141c5 ==== 
 * signature: undefined FUN_100141c5(void)
 * body: 100141c5-100141c5
 */

void FUN_100141c5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100141c6 @ 100141c6 ==== 
 * signature: undefined FUN_100141c6(void)
 * body: 100141c6-100141c6
 */

void FUN_100141c6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100141c7 @ 100141c7 ==== 
 * signature: undefined FUN_100141c7(void)
 * body: 100141c7-100141c7
 */

void FUN_100141c7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100141c8 @ 100141c8 ==== 
 * signature: undefined FUN_100141c8(void)
 * body: 100141c8-100141c8
 */

void FUN_100141c8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100141c9 @ 100141c9 ==== 
 * signature: undefined FUN_100141c9(void)
 * body: 100141c9-100141c9
 */

void FUN_100141c9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100141ca @ 100141ca ==== 
 * signature: undefined FUN_100141ca(void)
 * body: 100141ca-100141ca
 */

void FUN_100141ca(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100141cb @ 100141cb ==== 
 * signature: undefined FUN_100141cb(void)
 * body: 100141cb-100141cb
 */

void FUN_100141cb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100141cc @ 100141cc ==== 
 * signature: undefined FUN_100141cc(void)
 * body: 100141cc-100141cc
 */

void FUN_100141cc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100141cd @ 100141cd ==== 
 * signature: undefined FUN_100141cd(void)
 * body: 100141cd-100141cd
 */

void FUN_100141cd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100141ce @ 100141ce ==== 
 * signature: undefined FUN_100141ce(void)
 * body: 100141ce-100141ce
 */

void FUN_100141ce(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100141cf @ 100141cf ==== 
 * signature: undefined FUN_100141cf(void)
 * body: 100141cf-100141cf
 */

void FUN_100141cf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_100141d0 @ 100141d0 ==== 
 * signature: undefined __stdcall FUN_100141d0(int param_1)
 * body: 100141d0-100141d0
 */

void FUN_100141d0(int param_1)

{
  if ((param_1 != 0) && (*(undefined **)(param_1 + 0xc) != &DAT_1001b5ec)) {
    _free(*(undefined **)(param_1 + 0xc));
    _free(*(void **)(param_1 + 0x10));
    _free(*(void **)(param_1 + 0x14));
    _free(*(void **)(param_1 + 0x18));
    _free(*(void **)(param_1 + 0x1c));
    _free(*(void **)(param_1 + 0x20));
    _free(*(void **)(param_1 + 0x24));
  }
  return;
}



/* ==== FUN_100141d1 @ 100141d1 ==== 
 * signature: undefined FUN_100141d1(void)
 * body: 100141d1-10014235
 */

void FUN_100141d1(undefined4 param_1,int param_2)

{
  if ((param_2 != 0) && (*(undefined **)(param_2 + 0xc) != &DAT_1001b5ec)) {
    _free(*(undefined **)(param_2 + 0xc));
    _free(*(void **)(param_2 + 0x10));
    _free(*(void **)(param_2 + 0x14));
    _free(*(void **)(param_2 + 0x18));
    _free(*(void **)(param_2 + 0x1c));
    _free(*(void **)(param_2 + 0x20));
    _free(*(void **)(param_2 + 0x24));
  }
  return;
}



/* ==== FUN_10014236 @ 10014236 ==== 
 * signature: undefined FUN_10014236(void)
 * body: 10014236-10014236
 */

void FUN_10014236(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014237 @ 10014237 ==== 
 * signature: undefined FUN_10014237(void)
 * body: 10014237-10014237
 */

void FUN_10014237(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014238 @ 10014238 ==== 
 * signature: undefined FUN_10014238(void)
 * body: 10014238-10014238
 */

void FUN_10014238(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10014239 @ 10014239 ==== 
 * signature: undefined FUN_10014239(void)
 * body: 10014239-10014239
 */

void FUN_10014239(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001423a @ 1001423a ==== 
 * signature: undefined FUN_1001423a(void)
 * body: 1001423a-1001423a
 */

void FUN_1001423a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001423b @ 1001423b ==== 
 * signature: undefined FUN_1001423b(void)
 * body: 1001423b-1001423b
 */

void FUN_1001423b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001423c @ 1001423c ==== 
 * signature: undefined FUN_1001423c(void)
 * body: 1001423c-1001423c
 */

void FUN_1001423c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001423d @ 1001423d ==== 
 * signature: undefined FUN_1001423d(void)
 * body: 1001423d-1001423d
 */

void FUN_1001423d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001423e @ 1001423e ==== 
 * signature: undefined FUN_1001423e(void)
 * body: 1001423e-1001423e
 */

void FUN_1001423e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1001423f @ 1001423f ==== 
 * signature: undefined FUN_1001423f(void)
 * body: 1001423f-1001423f
 */

void FUN_1001423f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== ___init_ctype @ 10014240 ==== 
 * signature: int __cdecl ___init_ctype(threadlocinfo * _LocInfo)
 * body: 10014240-100144eb
 * note: Library Function - Single Match  ___init_ctype  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___init_ctype
   
   Library: Visual Studio 1998 Release */

int __cdecl ___init_ctype(threadlocinfo *_LocInfo)

{
  byte bVar1;
  int iVar2;
  undefined2 *_Memory;
  undefined2 *_Memory_00;
  BOOL BVar3;
  uint uVar4;
  undefined1 *puVar5;
  LPCWSTR pWVar6;
  undefined2 *puVar7;
  BYTE *pBVar8;
  void *unaff_EBP;
  undefined1 *_Memory_01;
  LPCWSTR local_18;
  _cpinfo local_14;
  
  _Memory_01 = (undefined1 *)0x0;
  local_18 = (LPCWSTR)0x0;
  if (DAT_1001a718 == 0) {
    PTR_DAT_10019578 = &DAT_10019582;
    PTR_DAT_1001957c = &DAT_10019582;
    _free(DAT_1001aa3c);
    _free(DAT_1001aa40);
    DAT_1001aa3c = (undefined2 *)0x0;
    DAT_1001aa40 = (undefined2 *)0x0;
    return 0;
  }
  if ((DAT_1001a728 != 0) ||
     (iVar2 = ___getlocaleinfo((_locale_t)0x0,(uint)DAT_1001aa5c,(LPCWSTR)0xb,0x1001a728,unaff_EBP),
     _Memory_00 = (undefined2 *)local_14.MaxCharSize, _Memory = (undefined2 *)local_14.MaxCharSize,
     iVar2 == 0)) {
    _Memory = _malloc(0x202);
    _Memory_00 = _malloc(0x202);
    _Memory_01 = _malloc(0x101);
    local_18 = _malloc(0x202);
    if ((_Memory != (undefined2 *)0x0) &&
       (((_Memory_00 != (undefined2 *)0x0 && (_Memory_01 != (undefined1 *)0x0)) &&
        (local_18 != (LPCWSTR)0x0)))) {
      iVar2 = 0;
      puVar5 = _Memory_01;
      do {
        *puVar5 = (char)iVar2;
        puVar5 = puVar5 + 1;
        iVar2 = iVar2 + 1;
      } while (iVar2 < 0x100);
      BVar3 = GetCPInfo(DAT_1001a728,&local_14);
      if ((BVar3 != 0) && (local_14.MaxCharSize < (undefined2 *)0x3)) {
        DAT_10019784 = local_14.MaxCharSize & 0xffff;
        if (1 < DAT_10019784) {
          pBVar8 = local_14.LeadByte;
          bVar1 = local_14.LeadByte[0];
          while ((bVar1 != 0 && (pBVar8[1] != 0))) {
            uVar4 = (uint)*pBVar8;
            if (uVar4 <= pBVar8[1]) {
              do {
                _Memory_01[uVar4] = 0;
                uVar4 = uVar4 + 1;
              } while ((int)uVar4 <= (int)(uint)pBVar8[1]);
            }
            pBVar8 = pBVar8 + 2;
            bVar1 = *pBVar8;
          }
        }
        BVar3 = ___crtGetStringTypeA
                          ((_locale_t)0x1,(DWORD)_Memory_01,(LPCSTR)0x100,(int)(_Memory + 1),
                           (LPWORD)0x0,0,(BOOL)unaff_EBP);
        if (BVar3 != 0) {
          *_Memory = 0;
          iVar2 = 0;
          pWVar6 = local_18;
          do {
            *pWVar6 = (WCHAR)iVar2;
            pWVar6 = pWVar6 + 1;
            iVar2 = iVar2 + 1;
          } while (iVar2 < 0x100);
          BVar3 = ___crtGetStringTypeW(1,local_18,0x100,_Memory_00 + 1,0,0);
          if (BVar3 != 0) {
            *_Memory_00 = 0;
            if (1 < (int)DAT_10019784) {
              pBVar8 = local_14.LeadByte;
              while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
                uVar4 = (uint)*pBVar8;
                if (uVar4 <= pBVar8[1]) {
                  puVar7 = _Memory + uVar4 + 1;
                  do {
                    *puVar7 = 0x8000;
                    puVar7 = puVar7 + 1;
                    uVar4 = uVar4 + 1;
                  } while ((int)uVar4 <= (int)(uint)pBVar8[1]);
                }
                pBVar8 = pBVar8 + 2;
                local_14.LeadByte[0] = *pBVar8;
              }
            }
            PTR_DAT_10019578 = (undefined *)(_Memory + 1);
            PTR_DAT_1001957c = (undefined *)(_Memory_00 + 1);
            if (DAT_1001aa3c != (void *)0x0) {
              _free(DAT_1001aa3c);
            }
            DAT_1001aa3c = _Memory;
            if (DAT_1001aa40 != (void *)0x0) {
              _free(DAT_1001aa40);
            }
            DAT_1001aa40 = _Memory_00;
            _free(_Memory_01);
            _free(local_18);
            return 0;
          }
        }
      }
    }
  }
  _free(_Memory);
  _free(_Memory_00);
  _free(_Memory_01);
  _free(local_18);
  return 1;
}



/* ==== FUN_100144f0 @ 100144f0 ==== 
 * signature: undefined4 __stdcall FUN_100144f0(void)
 * body: 100144f0-100144f2
 */

undefined4 FUN_100144f0(void)

{
  return 0;
}



/* ==== _strcspn @ 10014500 ==== 
 * signature: size_t __cdecl _strcspn(char * _Str, char * _Control)
 * body: 10014500-1001453d
 * note: Library Function - Single Match  _strcspn  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strcspn
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

size_t __cdecl _strcspn(char *_Str,char *_Control)

{
  byte bVar1;
  size_t sVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *_Control;
    if (bVar1 == 0) break;
    _Control = _Control + 1;
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  sVar2 = 0xffffffff;
  do {
    sVar2 = sVar2 + 1;
    bVar1 = *_Str;
    if (bVar1 == 0) {
      return sVar2;
    }
    _Str = _Str + 1;
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return sVar2;
}



/* ==== _strncmp @ 10014540 ==== 
 * signature: int __cdecl _strncmp(char * _Str1, char * _Str2, size_t _MaxCount)
 * body: 10014540-10014577
 * note: Library Function - Single Match  _strncmp  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncmp
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl _strncmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  char cVar1;
  char cVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  uVar5 = 0;
  sVar3 = _MaxCount;
  pcVar6 = _Str1;
  if (_MaxCount != 0) {
    do {
      if (sVar3 == 0) break;
      sVar3 = sVar3 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar4 = _MaxCount - sVar3;
    do {
      pcVar6 = _Str2;
      pcVar7 = _Str1;
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      pcVar7 = _Str1 + 1;
      pcVar6 = _Str2 + 1;
      cVar2 = *_Str1;
      cVar1 = *_Str2;
      _Str2 = pcVar6;
      _Str1 = pcVar7;
    } while (cVar1 == cVar2);
    uVar5 = 0;
    if ((byte)pcVar6[-1] <= (byte)pcVar7[-1]) {
      if (pcVar6[-1] == pcVar7[-1]) {
        return 0;
      }
      uVar5 = 0xfffffffe;
    }
    uVar5 = ~uVar5;
  }
  return uVar5;
}



/* ==== _strpbrk @ 10014580 ==== 
 * signature: char * __cdecl _strpbrk(char * _Str, char * _Control)
 * body: 10014580-100145b9
 * note: Library Function - Single Match  _strpbrk  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strpbrk
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strpbrk(char *_Str,char *_Control)

{
  byte bVar1;
  byte *pbVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *_Control;
    if (bVar1 == 0) break;
    _Control = _Control + 1;
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  do {
    pbVar2 = (byte *)_Str;
    bVar1 = *pbVar2;
    if (bVar1 == 0) {
      return (char *)0x0;
    }
    _Str = (char *)(pbVar2 + 1);
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return (char *)pbVar2;
}



/* ==== __close @ 100145c0 ==== 
 * signature: int __cdecl __close(int _FileHandle)
 * body: 100145c0-1001462d
 * note: Library Function - Single Match  __close  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close
   
   Library: Visual Studio 1998 Release */

int __cdecl __close(int _FileHandle)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if (((uint)_FileHandle < DAT_1001cac0) &&
     ((*(byte *)(*(int *)((int)&DAT_1001c9c0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                (_FileHandle & 0x1fU) * 0x24) & 1) != 0)) {
    __lock_fhandle(_FileHandle);
    iVar1 = __close_lk(_FileHandle);
    __unlock_fhandle(_FileHandle);
    return iVar1;
  }
  piVar2 = FUN_10012080();
  *piVar2 = 9;
  puVar3 = FUN_10012090();
  *puVar3 = 0;
  return -1;
}



/* ==== __close_lk @ 10014630 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 10014630-100146b8
 * note: Library Function - Single Match  __close_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close_lk
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __close_lk(uint param_1)

{
  intptr_t iVar1;
  intptr_t iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  
  if ((param_1 == 1) || (param_1 == 2)) {
    iVar1 = __get_osfhandle(2);
    iVar2 = __get_osfhandle(1);
    if (iVar1 != iVar2) goto LAB_1001465a;
  }
  else {
LAB_1001465a:
    hObject = (HANDLE)__get_osfhandle(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_1001467a;
    }
  }
  DVar4 = 0;
LAB_1001467a:
  __free_osfhnd(param_1);
  if (DVar4 != 0) {
    __dosmaperr(DVar4);
    return 0xffffffff;
  }
  *(undefined1 *)
   (*(int *)((int)&DAT_1001c9c0 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 + (param_1 & 0x1f) * 0x24)
       = 0;
  return 0;
}



/* ==== __freebuf @ 100146c0 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 100146c0-100146f8
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    _free(_File->_base);
    _File->_ptr = (char *)0x0;
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== ___getlocaleinfo @ 10014700 ==== 
 * signature: int __cdecl ___getlocaleinfo(_locale_t _Locale, int _Lc_type, LPCWSTR _LocaleName, LCTYPE _FieldType, void * _Address)
 * body: 10014700-100148b5
 * note: Library Function - Single Match  ___getlocaleinfo  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___getlocaleinfo
   
   Library: Visual Studio 1998 Release */

int __cdecl
___getlocaleinfo(_locale_t _Locale,int _Lc_type,LPCWSTR _LocaleName,LCTYPE _FieldType,void *_Address
                )

{
  bool bVar1;
  size_t _Size;
  DWORD DVar2;
  LPSTR _LpLCData;
  byte *pbVar3;
  char *_Dest;
  int iVar4;
  uint uVar5;
  byte local_80 [128];
  
  if (_Locale != (_locale_t)0x1) {
    if (_Locale != (_locale_t)0x0) {
      return -1;
    }
    iVar4 = ___crtGetLocaleInfoW(_Lc_type,(LCTYPE)_LocaleName,(LPWSTR)&DAT_1001b8e0,4,0);
    if (iVar4 != 0) {
      pbVar3 = &DAT_1001b8e0;
      *(undefined1 *)_FieldType = 0;
      while( true ) {
        local_80[0] = *pbVar3;
        if (DAT_10019784 < 2) {
          uVar5 = *(ushort *)(PTR_DAT_10019578 + (uint)local_80[0] * 2) & 4;
        }
        else {
          uVar5 = __isctype((uint)local_80[0],4);
        }
        if (uVar5 == 0) break;
        pbVar3 = pbVar3 + 2;
        *(byte *)_FieldType = local_80[0] + *(char *)_FieldType * '\n' + -0x30;
        if (&DAT_1001b8e8 <= pbVar3) {
          return 0;
        }
      }
      return 0;
    }
    return -1;
  }
  pbVar3 = local_80;
  bVar1 = false;
  _Size = ___crtGetLocaleInfoA((_locale_t)_Lc_type,_LocaleName,(LCTYPE)local_80,(LPSTR)0x80,0);
  if (_Size == 0) {
    DVar2 = GetLastError();
    if (((DVar2 != 0x7a) ||
        (_LpLCData = (LPSTR)___crtGetLocaleInfoA((_locale_t)_Lc_type,_LocaleName,0,(LPSTR)0x0,0),
        _LpLCData == (LPSTR)0x0)) || (pbVar3 = _malloc((size_t)_LpLCData), pbVar3 == (byte *)0x0))
    goto LAB_100147d7;
    bVar1 = true;
    _Size = ___crtGetLocaleInfoA((_locale_t)_Lc_type,_LocaleName,(LCTYPE)pbVar3,_LpLCData,0);
    if (_Size == 0) goto LAB_100147d7;
  }
  _Dest = _malloc(_Size);
  *(char **)_FieldType = _Dest;
  if (_Dest != (char *)0x0) {
    _strncpy(_Dest,(char *)pbVar3,_Size);
    if (bVar1) {
      _free(pbVar3);
    }
    return 0;
  }
LAB_100147d7:
  if (bVar1) {
    _free(pbVar3);
  }
  return -1;
}



/* ==== ___crtGetLocaleInfoW @ 100148c0 ==== 
 * signature: int __cdecl ___crtGetLocaleInfoW(LCID param_1, LCTYPE param_2, LPWSTR param_3, int param_4, UINT param_5)
 * body: 100148c0-100149ed
 * note: Library Function - Single Match  ___crtGetLocaleInfoW  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetLocaleInfoW
   
   Library: Visual Studio 1998 Release */

int __cdecl
___crtGetLocaleInfoW(LCID param_1,LCTYPE param_2,LPWSTR param_3,int param_4,UINT param_5)

{
  int iVar1;
  size_t _Size;
  LPSTR lpLCData;
  
  iVar1 = DAT_1001b624;
  if (DAT_1001b624 == 0) {
    iVar1 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = GetLocaleInfoA(0,1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = 2;
    }
    else {
      iVar1 = 1;
    }
  }
  DAT_1001b624 = iVar1;
  if (iVar1 == 1) {
    iVar1 = GetLocaleInfoW(param_1,param_2,param_3,param_4);
    return iVar1;
  }
  if (iVar1 == 2) {
    if (param_5 == 0) {
      param_5 = DAT_1001a728;
    }
    _Size = GetLocaleInfoA(param_1,param_2,(LPSTR)0x0,0);
    if (_Size == 0) {
      return 0;
    }
    lpLCData = _malloc(_Size);
    if (lpLCData == (LPSTR)0x0) {
      return 0;
    }
    iVar1 = GetLocaleInfoA(param_1,param_2,lpLCData,_Size);
    if (iVar1 != 0) {
      if (param_4 == 0) {
        iVar1 = MultiByteToWideChar(param_5,1,lpLCData,-1,(LPWSTR)0x0,0);
      }
      else {
        iVar1 = MultiByteToWideChar(param_5,1,lpLCData,-1,param_3,param_4);
      }
      if (iVar1 != 0) {
        _free(lpLCData);
        return iVar1;
      }
    }
    _free(lpLCData);
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== ___crtGetLocaleInfoA @ 100149f0 ==== 
 * signature: int __cdecl ___crtGetLocaleInfoA(_locale_t _Plocinfo, LPCWSTR _LocaleName, LCTYPE _LCType, LPSTR _LpLCData, int _CchData)
 * body: 100149f0-10014b2e
 * note: Library Function - Single Match  ___crtGetLocaleInfoA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetLocaleInfoA
   
   Library: Visual Studio 1998 Release */

int __cdecl
___crtGetLocaleInfoA
          (_locale_t _Plocinfo,LPCWSTR _LocaleName,LCTYPE _LCType,LPSTR _LpLCData,int _CchData)

{
  int iVar1;
  LPWSTR lpLCData;
  
  iVar1 = DAT_1001b628;
  if (DAT_1001b628 == 0) {
    iVar1 = GetLocaleInfoA(0,1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = 1;
    }
    else {
      iVar1 = 2;
    }
  }
  DAT_1001b628 = iVar1;
  if (iVar1 == 2) {
    iVar1 = GetLocaleInfoA((LCID)_Plocinfo,(LCTYPE)_LocaleName,(LPSTR)_LCType,(int)_LpLCData);
    return iVar1;
  }
  if (iVar1 == 1) {
    if (_CchData == 0) {
      _CchData = DAT_1001a728;
    }
    iVar1 = GetLocaleInfoW((LCID)_Plocinfo,(LCTYPE)_LocaleName,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      return 0;
    }
    lpLCData = _malloc(iVar1 * 2);
    if (lpLCData == (LPWSTR)0x0) {
      return 0;
    }
    iVar1 = GetLocaleInfoW((LCID)_Plocinfo,(LCTYPE)_LocaleName,lpLCData,iVar1);
    if (iVar1 != 0) {
      if (_LpLCData == (LPSTR)0x0) {
        iVar1 = WideCharToMultiByte(_CchData,0x220,lpLCData,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0)
        ;
      }
      else {
        iVar1 = WideCharToMultiByte(_CchData,0x220,lpLCData,-1,(LPSTR)_LCType,(int)_LpLCData,
                                    (LPCSTR)0x0,(LPBOOL)0x0);
      }
      if (iVar1 != 0) {
        _free(lpLCData);
        return iVar1;
      }
    }
    _free(lpLCData);
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== __strcmpi @ 10014b30 ==== 
 * signature: int __cdecl __strcmpi(char * _Str1, char * _Str2)
 * body: 10014b30-10014bf6
 * note: Library Function - Single Match  __strcmpi  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __strcmpi
   
   Library: Visual Studio 1998 Release */

int __cdecl __strcmpi(char *_Str1,char *_Str2)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  uint uVar8;
  uint uVar9;
  uint uVar7;
  
  if (DAT_1001a718 == 0) {
    bVar5 = 0xff;
    do {
      do {
        cVar6 = '\0';
        if (bVar5 == 0) goto LAB_10014b7e;
        bVar5 = *_Str2;
        _Str2 = _Str2 + 1;
        bVar4 = *_Str1;
        _Str1 = _Str1 + 1;
      } while (bVar4 == bVar5);
      bVar3 = bVar5 + 0xbf + (-((byte)(bVar5 + 0xbf) < 0x1a) & 0x20U) + 0x41;
      bVar4 = bVar4 + 0xbf;
      bVar5 = bVar4 + (-(bVar4 < 0x1a) & 0x20U) + 0x41;
    } while (bVar5 == bVar3);
    cVar6 = (bVar5 < bVar3) * -2 + '\x01';
LAB_10014b7e:
    uVar7 = (uint)cVar6;
  }
  else {
    bVar2 = 0 < DAT_1001b99c;
    if (bVar2) {
      __lock(0x13);
    }
    else {
      _DAT_1001b9a0 = _DAT_1001b9a0 + 1;
    }
    uVar9 = (uint)bVar2;
    uVar7 = 0xff;
    uVar8 = 0;
    do {
      do {
        if ((char)uVar7 == '\0') goto LAB_10014bd7;
        cVar6 = *_Str2;
        uVar7 = CONCAT31((int3)(uVar7 >> 8),cVar6);
        _Str2 = _Str2 + 1;
        cVar1 = *_Str1;
        uVar8 = CONCAT31((int3)(uVar8 >> 8),cVar1);
        _Str1 = _Str1 + 1;
      } while (cVar6 == cVar1);
      uVar8 = __tolower_lk(uVar8);
      uVar7 = __tolower_lk(uVar7);
    } while ((byte)uVar8 == (byte)uVar7);
    uVar8 = (uint)((byte)uVar8 < (byte)uVar7);
    uVar7 = (1 - uVar8) - (uint)(uVar8 != 0);
LAB_10014bd7:
    if (uVar9 == 0) {
      _DAT_1001b9a0 = _DAT_1001b9a0 + -1;
    }
    else {
      FUN_1000e770(0x13);
    }
  }
  return uVar7;
}



/* ==== FUN_10014c00 @ 10014c00 ==== 
 * signature: undefined __cdecl FUN_10014c00(char * param_1)
 * body: 10014c00-10014c25
 */

void __cdecl FUN_10014c00(char *param_1)

{
  size_t sVar1;
  char *_Dest;
  
  sVar1 = _strlen(param_1);
  _Dest = _malloc(sVar1 + 1);
  if (_Dest != (char *)0x0) {
    FID_conflict___mbscpy(_Dest,param_1);
  }
  return;
}



/* ==== _strlen @ 10014c30 ==== 
 * signature: size_t __cdecl _strlen(char * _Str)
 * body: 10014c30-10014caa
 * note: Library Function - Single Match  _strlen  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strlen
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

size_t __cdecl _strlen(char *_Str)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = (uint *)_Str;
  do {
    if (((uint)puVar2 & 3) == 0) goto LAB_10014c50;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_10014c83:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
LAB_10014c50:
  do {
    do {
      puVar3 = puVar2;
      puVar2 = puVar3 + 1;
    } while (((*puVar3 ^ 0xffffffff ^ *puVar3 + 0x7efefeff) & 0x81010100) == 0);
    uVar1 = *puVar3;
    if ((char)uVar1 == '\0') {
      return (int)puVar3 - (int)_Str;
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (size_t)((int)puVar3 + (1 - (int)_Str));
    }
    if ((uVar1 & 0xff0000) == 0) {
      return (size_t)((int)puVar3 + (2 - (int)_Str));
    }
  } while ((uVar1 & 0xff000000) != 0);
  goto LAB_10014c83;
}



/* ==== FID_conflict:__mbscpy @ 10014cb0 ==== 
 * signature: char * __cdecl FID_conflict:__mbscpy(char * _Dest, char * _Source)
 * body: 10014cb0-10014cb6
 * note: Library Function - Multiple Matches With Different Base Names  __mbscpy  _strcpy  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __mbscpy
    _strcpy
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl FID_conflict___mbscpy(char *_Dest,char *_Source)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = (uint *)_Dest;
  while (((uint)_Source & 3) != 0) {
    bVar1 = (byte)*(uint *)_Source;
    uVar3 = (uint)bVar1;
    _Source = (char *)((int)_Source + 1);
    if (bVar1 == 0) goto LAB_10014d98;
    *(byte *)puVar4 = bVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  do {
    uVar2 = *(uint *)_Source;
    uVar3 = *(uint *)_Source;
    _Source = (char *)((int)_Source + 4);
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar3 == '\0') {
LAB_10014d98:
        *(byte *)puVar4 = (byte)uVar3;
        return _Dest;
      }
      if ((char)(uVar3 >> 8) == '\0') {
        *(short *)puVar4 = (short)uVar3;
        return _Dest;
      }
      if ((uVar3 & 0xff0000) == 0) {
        *(short *)puVar4 = (short)uVar3;
        *(byte *)((int)puVar4 + 2) = 0;
        return _Dest;
      }
      if ((uVar3 & 0xff000000) == 0) {
        *puVar4 = uVar3;
        return _Dest;
      }
    }
    *puVar4 = uVar3;
    puVar4 = puVar4 + 1;
  } while( true );
}



/* ==== FUN_10014cb7 @ 10014cb7 ==== 
 * signature: undefined FUN_10014cb7(void)
 * body: 10014cb7-10014d9f
 */

uint * FUN_10014cb7(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_10014cdc;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_10014d0f;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x10014d2b;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_10014cdc:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x10014d2b;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x10014d2b;
    }
  }
LAB_10014d0f:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x10014d2b:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_10014d98:
            *(byte *)puVar5 = (byte)uVar4;
            return param_1;
          }
          if ((char)(uVar4 >> 8) == '\0') {
            *(short *)puVar5 = (short)uVar4;
            return param_1;
          }
          if ((uVar4 & 0xff0000) == 0) {
            *(short *)puVar5 = (short)uVar4;
            *(byte *)((int)puVar5 + 2) = 0;
            return param_1;
          }
          if ((uVar4 & 0xff000000) == 0) {
            *puVar5 = uVar4;
            return param_1;
          }
        }
        *puVar5 = uVar4;
        puVar5 = puVar5 + 1;
      } while( true );
    }
    bVar1 = (byte)*param_2;
    uVar4 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_10014d98;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}



/* ==== __strnicmp @ 10014da0 ==== 
 * signature: int __cdecl __strnicmp(char * _Str1, char * _Str2, size_t _MaxCount)
 * body: 10014da0-10014e4c
 * note: Library Function - Single Match  __strnicmp  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __strnicmp
   
   Library: Visual Studio 1998 Release */

int __cdecl __strnicmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  uint _C;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  iVar4 = 0;
  if (_MaxCount != 0) {
    if (DAT_1001a718 == 0) {
      do {
        bVar2 = *_Str1;
        cVar1 = *_Str2;
        uVar3 = CONCAT11(bVar2,cVar1);
        if (bVar2 == 0) break;
        uVar3 = CONCAT11(bVar2,cVar1);
        uVar5 = (uint)uVar3;
        if (cVar1 == '\0') break;
        _Str1 = _Str1 + 1;
        _Str2 = _Str2 + 1;
        if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
          uVar5 = (uint)CONCAT11(bVar2 + 0x20,cVar1);
        }
        uVar3 = (ushort)uVar5;
        bVar2 = (byte)uVar5;
        if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
          uVar3 = (ushort)CONCAT31((int3)(uVar5 >> 8),bVar2 + 0x20);
        }
        bVar2 = (byte)(uVar3 >> 8);
        bVar6 = bVar2 < (byte)uVar3;
        if (bVar2 != (byte)uVar3) goto LAB_10014dfb;
        _MaxCount = _MaxCount - 1;
      } while (_MaxCount != 0);
      iVar4 = 0;
      bVar2 = (byte)(uVar3 >> 8);
      bVar6 = bVar2 < (byte)uVar3;
      if (bVar2 != (byte)uVar3) {
LAB_10014dfb:
        iVar4 = -1;
        if (!bVar6) {
          iVar4 = 1;
        }
      }
    }
    else {
      uVar5 = 0;
      _C = 0;
      do {
        _C = CONCAT31((int3)(_C >> 8),*_Str1);
        uVar5 = CONCAT31((int3)(uVar5 >> 8),*_Str2);
        if ((_C == 0) || (uVar5 == 0)) break;
        _Str1 = _Str1 + 1;
        _Str2 = _Str2 + 1;
        uVar5 = _tolower(uVar5);
        _C = _tolower(_C);
        bVar6 = _C < uVar5;
        if (_C != uVar5) goto LAB_10014e3d;
        _MaxCount = _MaxCount - 1;
      } while (_MaxCount != 0);
      iVar4 = 0;
      bVar6 = _C < uVar5;
      if (_C != uVar5) {
LAB_10014e3d:
        iVar4 = -1;
        if (!bVar6) {
          iVar4 = 1;
        }
      }
    }
  }
  return iVar4;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 10014e4e ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 10014e4e-10014e53
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x10014e4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}


