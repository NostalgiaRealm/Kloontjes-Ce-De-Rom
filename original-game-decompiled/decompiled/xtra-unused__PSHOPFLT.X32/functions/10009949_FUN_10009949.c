
/* ==== FUN_10009949 @ 10009949 ==== 
 * signature: undefined4 __stdcall FUN_10009949(int * param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
 * body: 10009949-10009bf3
 */

undefined4 FUN_10009949(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *unaff_FS_OFFSET;
  int local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d200;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff94;
  local_20 = 0;
  local_24 = 0;
  iVar1 = FUN_1000a0ec();
  if (iVar1 == 0) {
    uVar2 = FUN_10009ce8();
    return uVar2;
  }
  local_2c = param_1[1];
  local_8 = 0;
  uVar3 = FUN_10007853(local_2c,&local_30);
  if (uVar3 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  iVar1 = FUN_1000746c(uVar3);
  iVar4 = FUN_10007605(uVar3);
  uVar2 = (**(code **)(**(int **)(local_2c + 0x18) + 0x18))
                    (*(undefined4 *)(local_2c + 0x18),param_2);
  iVar5 = (**(code **)(**(int **)(local_2c + 0x18) + 0xc))(*(undefined4 *)(local_2c + 0x18),uVar2);
  if (iVar5 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  iVar6 = (**(code **)(**(int **)(local_2c + 0x18) + 0x20))
                    (*(undefined4 *)(local_2c + 0x18),param_2);
  if (iVar6 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  local_20 = (**(code **)(**(int **)(local_2c + 0x18) + 0x20))
                       (*(undefined4 *)(local_2c + 0x18),param_3);
  if (local_20 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  local_24 = (**(code **)(**(int **)(local_2c + 0x18) + 0x20))
                       (*(undefined4 *)(local_2c + 0x18),iVar5);
  if (local_24 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  FUN_10002dfd(iVar4,iVar1,iVar6,local_20,local_24,param_4,param_5);
  (**(code **)(**(int **)(local_2c + 0x18) + 0x24))(*(undefined4 *)(local_2c + 0x18),param_2);
  (**(code **)(**(int **)(local_2c + 0x18) + 0x24))(*(undefined4 *)(local_2c + 0x18),param_3);
  local_20 = 0;
  (**(code **)(**(int **)(local_2c + 0x18) + 0x24))(*(undefined4 *)(local_2c + 0x18),iVar5);
  local_24 = 0;
  FUN_10007689(uVar3);
  FUN_10007294(uVar3);
  iVar1 = (**(code **)(*param_1 + 0x14))(param_1,iVar5);
  if (iVar1 != 0) {
    FUN_10009fc0(iVar1,0);
  }
  (**(code **)(**(int **)(local_2c + 0x18) + 0x14))(*(undefined4 *)(local_2c + 0x18),iVar5);
  local_28 = 0;
  local_8 = 0xffffffff;
  FUN_1000a158();
  uVar2 = FUN_10009ce8();
  return uVar2;
}


