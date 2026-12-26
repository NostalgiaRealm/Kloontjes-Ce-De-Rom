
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


