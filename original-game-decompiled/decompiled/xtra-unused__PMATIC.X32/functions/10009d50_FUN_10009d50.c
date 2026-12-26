
/* ==== FUN_10009d50 @ 10009d50 ==== 
 * signature: undefined __stdcall FUN_10009d50(int param_1, char * param_2, int * param_3, int param_4, int param_5)
 * body: 10009d50-10009e3b;10009e47-10009f3f;10009f5a-10009f76
 */

void FUN_10009d50(int param_1,char *param_2,int *param_3,int param_4,int param_5)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  undefined3 extraout_var;
  void *pvVar4;
  undefined4 *puVar5;
  undefined4 *unaff_FS_OFFSET;
  CHAR local_1a0 [256];
  undefined1 local_a0 [32];
  int local_80 [3];
  undefined4 local_74;
  RECT local_70;
  undefined **local_60 [3];
  undefined1 local_54 [48];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10009f48;
  *unaff_FS_OFFSET = &local_10;
  if (*param_2 == '\\') {
    param_2 = param_2 + 1;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x2c);
  iVar3 = (**(code **)(*piVar1 + 0x24))(piVar1,param_2,local_1a0,0x100);
  if (iVar3 != 0) {
    FUN_10002150(0,0x20,0);
    goto LAB_10009f65;
  }
  local_14 = (int *)0x0;
  FUN_1001ef8c(local_60,local_1a0,0x8020);
  local_60[0] = &PTR_FUN_1002ed28;
  local_8 = 1;
  uVar2 = FUN_10003a50((int *)local_60);
  iVar3 = CONCAT31(extraout_var,uVar2);
  if (iVar3 == 2) {
    FUN_1001f35f((int)local_60);
    FUN_10011660(local_a0,local_1a0);
    local_8 = CONCAT31(local_8._1_3_,2);
    pvVar4 = (void *)FUN_10013a4b(0x24);
    if (pvVar4 == (void *)0x0) {
      local_14 = (int *)0x0;
    }
    else {
      local_14 = FUN_10003350(pvVar4,(int)local_a0);
    }
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_10009e3c();
  }
  else if (iVar3 == 3) {
    FUN_1001f35f((int)local_60);
    pvVar4 = (void *)FUN_10013a4b(0x24);
    if (pvVar4 == (void *)0x0) {
LAB_10009e96:
      local_14 = (int *)0x0;
    }
    else {
      local_14 = FUN_100032c0(pvVar4,local_1a0);
    }
  }
  else if (iVar3 == 4) {
    FUN_1001f35f((int)local_60);
    pvVar4 = (void *)FUN_10013a4b(0x10);
    if (pvVar4 == (void *)0x0) goto LAB_10009e96;
    local_14 = FUN_10004fe0(pvVar4,local_1a0);
  }
  else {
    FUN_10002150(0,0x26,0);
  }
  if (local_14 != (int *)0x0) {
    local_70.top = *param_3;
    local_70.left = param_3[1];
    local_70.right = param_4 + local_70.left;
    local_70.bottom = param_5 + local_70.top;
    local_24 = 0;
    local_20 = 0;
    puVar5 = (undefined4 *)(**(code **)(*local_14 + 0x14))(local_54);
    local_80[2] = *puVar5;
    local_74 = puVar5[1];
    local_80[0] = 0;
    local_80[1] = 0;
    local_1c = local_80[2];
    FUN_1000a750(local_80,&local_70);
    FUN_10006670(*(void **)(*(int *)(*(int *)(param_1 + 4) + 0x3c) + 4),local_14,local_70.left,
                 local_70.top,local_70.right,local_70.bottom);
  }
  local_8 = 0xffffffff;
  FUN_10009f52();
LAB_10009f65:
  *unaff_FS_OFFSET = local_10;
  return;
}


