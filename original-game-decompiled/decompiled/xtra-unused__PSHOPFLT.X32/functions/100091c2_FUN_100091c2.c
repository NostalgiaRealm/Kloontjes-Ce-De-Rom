
/* ==== FUN_100091c2 @ 100091c2 ==== 
 * signature: undefined4 __stdcall FUN_100091c2(undefined4 * param_1, undefined4 * param_2)
 * body: 100091c2-1000941d
 */

undefined4 FUN_100091c2(undefined4 *param_1,undefined4 *param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  short *psVar4;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_30;
  int *local_2c;
  int local_28;
  int *local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d1d0;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffffa8;
  local_2c = (int *)0x0;
  local_24 = (int *)0x0;
  iVar2 = FUN_1000a0ec();
  if (iVar2 == 0) {
    uVar3 = FUN_100094cd();
    return uVar3;
  }
  local_28 = param_1[1];
  local_8 = 0;
  iVar2 = (**(code **)*param_1)(param_1,&DAT_1001d4d0,&local_2c);
  if (iVar2 != 0) {
    FUN_10009fc0(iVar2,0);
  }
  psVar4 = (short *)(**(code **)(**(int **)(local_28 + 0x18) + 0x20))
                              (*(undefined4 *)(local_28 + 0x18),*(undefined4 *)(local_28 + 0x2c));
  if (psVar4 == (short *)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  sVar1 = *psVar4;
  (**(code **)(**(int **)(local_28 + 0x18) + 0x24))
            (*(undefined4 *)(local_28 + 0x18),*(undefined4 *)(local_28 + 0x2c));
  if (sVar1 == 0) {
    iVar2 = (**(code **)(*local_2c + 0xc))(local_2c);
    if (iVar2 != 0) {
      FUN_10009fc0(iVar2,0);
    }
  }
  iVar2 = (**(code **)(**(int **)(local_28 + 0x18) + 0x20))
                    (*(undefined4 *)(local_28 + 0x18),*(undefined4 *)(local_28 + 0x2c));
  if (iVar2 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  if (param_2 != (undefined4 *)0x0) {
    iVar5 = (**(code **)*param_2)(param_2,&DAT_1001d4b0,&local_24);
    if (iVar5 != 0) {
      FUN_10009fc0(iVar5,0);
    }
    FUN_1000281a(local_24,*(int *)(iVar2 + 0x40),&local_30);
    (**(code **)(*local_24 + 8))(local_24);
    local_24 = (int *)0x0;
  }
  FUN_100077e0(local_28 + 0x18,iVar2,1,0,0,0);
  *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0xc);
  FUN_10002adf(*(undefined4 **)(iVar2 + 0x40));
  (**(code **)(**(int **)(local_28 + 0x18) + 0x24))
            (*(undefined4 *)(local_28 + 0x18),*(undefined4 *)(local_28 + 0x2c));
  if (sVar1 == 0) {
    (**(code **)(*local_2c + 0x1c))(local_2c);
  }
  (**(code **)(*local_2c + 8))(local_2c);
  local_2c = (int *)0x0;
  local_20 = 0;
  local_8 = 0xffffffff;
  FUN_1000a158();
  uVar3 = FUN_100094cd();
  return uVar3;
}


