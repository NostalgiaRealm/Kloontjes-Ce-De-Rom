
/* ==== FUN_10004120 @ 10004120 ==== 
 * signature: undefined __stdcall FUN_10004120(int param_1, int param_2)
 * body: 10004120-100041b4;100041ce-10004269;1000426f-1000439c;100043a2-100044bd;100044c3-10004532;10004538-100048af;100048b5-100048ce;10004907-1000490b
 */

void FUN_10004120(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  undefined4 *puVar3;
  undefined4 *unaff_FS_OFFSET;
  int local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  char *local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  uint *local_90;
  undefined4 local_8c;
  undefined4 local_88;
  uint *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78 [4];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_5c;
  uint local_58;
  undefined4 local_54;
  undefined4 local_50;
  uint local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28 [2];
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000494f;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = &stack0xffffff34;
  local_20 = 0;
  local_18 = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
  local_1c = 0;
  FUN_10015f50();
  FUN_10005170(param_1);
  FUN_100162b3(local_28);
  local_8 = 1;
  switch(*(undefined4 *)(param_2 + 8)) {
  case 0:
switchD_100048c8_caseD_0:
    bVar1 = FUN_10005510();
    if (CONCAT31(extraout_var,bVar1) == 0) {
      FUN_10002010(0,0x18,0);
      local_20 = -0x7ffbfff3;
      break;
    }
  case 2:
    local_20 = FUN_100055c0(param_1);
    if (local_1c == 0) break;
switchD_100048c8_caseD_b:
    if (*(int *)(param_2 + 0x14) < (int)((local_1c == 0) + 1)) {
      FUN_10002010(0,3,0);
      goto joined_r0x100044b3;
    }
    local_38 = 1;
    local_34 = 0;
    puVar3 = (undefined4 *)(*(int *)(param_2 + 0x14) * 8 + -8 + *(int *)(param_2 + 0x18));
    local_30 = *puVar3;
    local_2c = puVar3[1];
    local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x28))
                         (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_30,&local_3c);
    if ((local_20 == 0) && (local_3c == 1)) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x34))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_30,&local_38);
      local_34 = 1;
    }
    if (local_1c == 0) {
      local_40 = 2;
    }
    else {
      local_40 = 1;
    }
    while( true ) {
      if (local_34 == 0) {
        local_b8 = *(int *)(param_2 + 0x14);
      }
      else {
        local_b8 = *(int *)(param_2 + 0x14) + -1;
      }
      if (local_b8 < local_40) break;
      puVar3 = (undefined4 *)(local_40 * 8 + -8 + *(int *)(param_2 + 0x18));
      local_48 = *puVar3;
      local_44 = puVar3[1];
      local_20 = FUN_10004a00(param_1,(int)&local_48);
      local_40 = local_40 + 1;
    }
    if (local_1c == 0) break;
    iVar2 = FUN_10005710(param_1);
    if (iVar2 == 0) {
      if (*(int *)(param_2 + 8) == 0xc) {
LAB_100044cd:
        local_54 = 0;
        iVar2 = FUN_10005710(param_1);
        if (iVar2 == 0) {
          local_54 = FUN_10005c60(param_1);
        }
        else {
          FUN_10002010(0,7,0);
        }
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x58))
                  (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),local_54,param_2 + 0xc);
      }
      else {
switchD_100048c8_caseD_4:
        local_4c = 0;
        iVar2 = FUN_10005710(param_1);
        if (iVar2 == 0) {
          local_4c = FUN_10005740(param_1);
        }
        else {
          FUN_10002010(0,8,0);
        }
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x58))
                  (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),local_4c,param_2 + 0xc);
        if ((local_1c != 0) && (local_4c == 0)) goto switchD_100048c8_caseD_1;
        if (local_1c == 0) break;
LAB_10004458:
        local_50 = 0;
        iVar2 = FUN_10005710(param_1);
        if (iVar2 == 0) {
          local_50 = FUN_100059b0(param_1);
        }
        else {
          FUN_10002010(0,6,0);
        }
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x58))
                  (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),local_50,param_2 + 0xc);
      }
joined_r0x100044b3:
      if (local_1c == 0) break;
    }
switchD_100048c8_caseD_1:
    FUN_100056b0(param_1);
    break;
  case 1:
    goto switchD_100048c8_caseD_1;
  case 3:
    local_58 = 0;
    iVar2 = FUN_10005710(param_1);
    if (iVar2 == 0) {
      FUN_10002010(0,9,0);
    }
    else {
      local_58 = FUN_10005820(param_1);
    }
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x58))
              (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),local_58,param_2 + 0xc);
    break;
  case 4:
    goto switchD_100048c8_caseD_4;
  case 5:
    local_60 = 0;
    local_68 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
    local_64 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
    iVar2 = FUN_10005710(param_1);
    if (iVar2 == 0) {
      FUN_10002010(0,10,0);
    }
    else {
      local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x34))
                           (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_68,&local_5c);
      if (local_20 == 0) {
        local_60 = FUN_10005960(param_1,local_5c);
      }
    }
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x58))
              (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),local_60,param_2 + 0xc);
    break;
  case 6:
    iVar2 = FUN_10005710(param_1);
    if (iVar2 == 0) {
      FUN_10002010(0,0xb,0);
    }
    else {
      local_80 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
      local_7c = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
      local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x54))
                           (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_80,local_78);
      if (local_20 == 0) {
        FUN_10005900(param_1,local_78);
      }
    }
    break;
  case 7:
    local_8c = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
    local_88 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
    local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x48))
                         (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_8c,&local_84);
    if (local_20 == 0) {
      FUN_10005990(param_1,local_84);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x4c))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_8c);
    }
    break;
  case 8:
    local_98 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
    local_94 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
    local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x48))
                         (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_98,&local_90);
    if (local_20 == 0) {
      FUN_10005aa0(param_1,local_90);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x4c))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_98);
    }
    break;
  case 9:
    local_a0 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
    local_9c = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
    local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x34))
                         (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_a0,&local_a4);
    if (local_20 == 0) {
      FUN_10005b10(param_1,local_a4);
    }
    break;
  case 10:
    local_b0 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
    local_ac = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
    local_20 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x48))
                         (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_b0,&local_a8);
    if (local_20 == 0) {
      FUN_10005b30(param_1,local_a8);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x4c))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x24),&local_b0);
    }
    break;
  case 0xb:
    goto switchD_100048c8_caseD_b;
  case 0xc:
  case 0xd:
    iVar2 = FUN_100055a0(param_1);
    if (iVar2 == 0) {
LAB_100041ed:
      local_1c = 1;
      goto switchD_100048c8_caseD_0;
    }
    if (*(int *)(param_2 + 8) != 0xc) {
      if (*(int *)(param_2 + 8) != 0xd) goto LAB_100041ed;
      goto LAB_10004458;
    }
    goto LAB_100044cd;
  default:
    FUN_10002010(0,0x34,0);
  }
  FUN_10004926();
  return;
}


