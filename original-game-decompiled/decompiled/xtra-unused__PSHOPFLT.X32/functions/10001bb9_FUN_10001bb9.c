
/* ==== FUN_10001bb9 @ 10001bb9 ==== 
 * signature: undefined4 __stdcall FUN_10001bb9(undefined4 * param_1, undefined4 * param_2)
 * body: 10001bb9-10001e22
 */

undefined4 FUN_10001bb9(undefined4 *param_1,undefined4 *param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  short *psVar4;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_48 [6];
  int *local_30;
  int local_2c;
  int *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d050;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff90;
  local_30 = (int *)0x0;
  local_28 = (int *)0x0;
  local_2c = param_1[1];
  iVar2 = FUN_1000a0ec();
  if (iVar2 == 0) {
    uVar3 = FUN_10001ed2();
    return uVar3;
  }
  FUN_10014bdc(local_48,0,0x18);
  local_8 = 0;
  iVar2 = (**(code **)*param_1)(param_1,&DAT_1001d4d0,&local_30);
  if (iVar2 != 0) {
    FUN_10009fc0(iVar2,0);
  }
  psVar4 = (short *)(**(code **)(**(int **)(local_2c + 0x18) + 0x20))
                              (*(undefined4 *)(local_2c + 0x18),*(undefined4 *)(local_2c + 0x2c));
  if (psVar4 == (short *)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  sVar1 = *psVar4;
  (**(code **)(**(int **)(local_2c + 0x18) + 0x24))
            (*(undefined4 *)(local_2c + 0x18),*(undefined4 *)(local_2c + 0x2c));
  if (sVar1 == 0) {
    iVar2 = (**(code **)(*local_30 + 0xc))(local_30);
    if (iVar2 != 0) {
      FUN_10009fc0(iVar2,0);
    }
  }
  iVar2 = (**(code **)(**(int **)(local_2c + 0x18) + 0x20))
                    (*(undefined4 *)(local_2c + 0x18),*(undefined4 *)(local_2c + 0x2c));
  if (iVar2 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  if (param_2 != (undefined4 *)0x0) {
    iVar5 = (**(code **)*param_2)(param_2,&DAT_1001d4b0,&local_28);
    if (iVar5 != 0) {
      FUN_10009fc0(iVar5,0);
    }
    FUN_1000281a(local_28,*(int *)(iVar2 + 0x40),&local_24);
    (**(code **)(*local_28 + 8))(local_28);
    local_28 = (int *)0x0;
  }
  FUN_10005901((undefined4 *)(local_2c + 0x18),iVar2,local_48,1);
  *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0xc);
  FUN_10002adf(*(undefined4 **)(iVar2 + 0x40));
  (**(code **)(**(int **)(local_2c + 0x18) + 0x24))
            (*(undefined4 *)(local_2c + 0x18),*(undefined4 *)(local_2c + 0x2c));
  if (sVar1 == 0) {
    (**(code **)(*local_30 + 0x1c))(local_30);
  }
  (**(code **)(*local_30 + 8))(local_30);
  local_30 = (int *)0x0;
  local_20 = 0;
  local_8 = 0xffffffff;
  FUN_1000a158();
  uVar3 = FUN_10001ed2();
  return uVar3;
}


