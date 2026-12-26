
/* ==== FUN_10009758 @ 10009758 ==== 
 * signature: undefined4 __stdcall FUN_10009758(int param_1, undefined4 param_2)
 * body: 10009758-100098ac
 */

undefined4 FUN_10009758(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d1f0;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  iVar1 = FUN_1000a0ec();
  if (iVar1 == 0) {
    uVar2 = FUN_10009938();
    return uVar2;
  }
  iVar1 = *(int *)(param_1 + 4);
  local_8 = 0;
  iVar3 = (**(code **)(**(int **)(iVar1 + 0x18) + 0x20))
                    (*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x2c));
  uVar2 = *(undefined4 *)(iVar3 + 0x1c);
  uVar4 = (**(code **)(**(int **)(iVar1 + 0x18) + 0x18))(*(undefined4 *)(iVar1 + 0x18),param_2);
  if (*(int *)(iVar3 + 0x44) == 0) {
    iVar5 = FUN_10007c8e(iVar1);
    *(int *)(iVar3 + 0x44) = iVar5;
  }
  iVar3 = (**(code **)(**(int **)(iVar1 + 0x18) + 0x20))(*(undefined4 *)(iVar1 + 0x18),param_2);
  if (iVar3 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  FUN_100076ee(uVar2,iVar3,uVar4);
  (**(code **)(**(int **)(iVar1 + 0x18) + 0x24))(*(undefined4 *)(iVar1 + 0x18),param_2);
  (**(code **)(**(int **)(iVar1 + 0x18) + 0x24))
            (*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x2c));
  local_8 = 0xffffffff;
  FUN_1000a158();
  uVar2 = FUN_10009938();
  return uVar2;
}


