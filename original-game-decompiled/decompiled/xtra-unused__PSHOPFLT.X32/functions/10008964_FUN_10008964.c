
/* ==== FUN_10008964 @ 10008964 ==== 
 * signature: undefined4 __stdcall FUN_10008964(int param_1, undefined4 param_2, undefined1 * param_3)
 * body: 10008964-10008c2b
 */

undefined4 FUN_10008964(int param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d1a0;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff94;
  iVar1 = *(int *)(param_1 + 4);
  FUN_10014bdc(&local_34,0,0x18);
  local_8 = 0;
  iVar3 = (**(code **)(**(int **)(iVar1 + 0x18) + 0x20))
                    (*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x2c));
  if (iVar3 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  if ((((*(short *)(*(int *)(iVar3 + 0x40) + 0x34) < *(short *)(*(int *)(iVar3 + 0x40) + 0x38)) &&
       (*(short *)(*(int *)(iVar3 + 0x40) + 0x36) < *(short *)(*(int *)(iVar3 + 0x40) + 0x3a))) ||
      ((*(short *)(*(int *)(iVar3 + 0x40) + 0x40) < *(short *)(*(int *)(iVar3 + 0x40) + 0x44) &&
       (*(short *)(*(int *)(iVar3 + 0x40) + 0x42) < *(short *)(*(int *)(iVar3 + 0x40) + 0x46))))) ||
     ((*(short *)(*(int *)(iVar3 + 0x40) + 0x60) < *(short *)(*(int *)(iVar3 + 0x40) + 100) &&
      (*(short *)(*(int *)(iVar3 + 0x40) + 0x62) < *(short *)(*(int *)(iVar3 + 0x40) + 0x66))))) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    *param_3 = 1;
    iVar3 = (**(code **)(**(int **)(iVar1 + 0x20) + 0x18))
                      (*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x30),
                       *(undefined4 *)(iVar1 + 0x38),*(undefined4 *)(iVar1 + 0x3c),
                       *(undefined4 *)(iVar1 + 0x40),*(undefined4 *)(iVar1 + 0x44),
                       *(undefined4 *)(iVar1 + 0x48),*(undefined4 *)(iVar1 + 0x4c),
                       *(undefined4 *)(iVar1 + 0x34));
    if (iVar3 != 0) {
      FUN_10009fc0(iVar3,0);
    }
  }
  else {
    FUN_10010bff(&local_34,(undefined4 *)(iVar1 + 0x18),iVar3);
    local_38 = 0;
    local_48 = 0;
    local_4c = 0;
    if (local_34 != 0) {
      local_4c = (**(code **)(**(int **)(iVar1 + 0x18) + 0x18))
                           (*(undefined4 *)(iVar1 + 0x18),local_34);
    }
    if (local_30 != 0) {
      local_48 = (**(code **)(**(int **)(iVar1 + 0x18) + 0x18))
                           (*(undefined4 *)(iVar1 + 0x18),local_30);
    }
    if (local_2c != 0) {
      local_38 = (**(code **)(**(int **)(iVar1 + 0x18) + 0x18))
                           (*(undefined4 *)(iVar1 + 0x18),local_2c);
    }
    FUN_100077e0(iVar1 + 0x18,iVar3,4,local_4c,local_48,local_38);
    FUN_10010844(&local_34,(undefined4 *)(iVar1 + 0x18),iVar3);
    *param_3 = 0;
  }
  (**(code **)(**(int **)(iVar1 + 0x18) + 0x24))
            (*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x2c));
  *unaff_FS_OFFSET = local_14;
  return 0;
}


