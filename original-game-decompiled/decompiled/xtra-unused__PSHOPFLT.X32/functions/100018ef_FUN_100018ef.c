
/* ==== FUN_100018ef @ 100018ef ==== 
 * signature: undefined4 __stdcall FUN_100018ef(int * param_1)
 * body: 100018ef-10001aed
 */

undefined4 FUN_100018ef(int *param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  short *psVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_40 [6];
  int local_28;
  undefined4 local_24;
  undefined4 *local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d040;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff98;
  local_20 = (undefined4 *)0x0;
  iVar2 = FUN_1000a0ec();
  if (iVar2 != 0) {
    local_28 = param_1[1];
    FUN_10014bdc(local_40,0,0x18);
    local_8 = 0;
    psVar4 = (short *)(**(code **)(**(int **)(local_28 + 0x18) + 0x20))
                                (*(undefined4 *)(local_28 + 0x18),*(undefined4 *)(local_28 + 0x2c));
    if (psVar4 == (short *)0x0) {
      FUN_10009fc0(0xffffff94,0);
    }
    sVar1 = *psVar4;
    (**(code **)(**(int **)(local_28 + 0x18) + 0x24))
              (*(undefined4 *)(local_28 + 0x18),*(undefined4 *)(local_28 + 0x2c));
    if ((sVar1 == 0) && (iVar2 = (**(code **)(*param_1 + 0xc))(param_1), iVar2 != 0)) {
      FUN_10009fc0(iVar2,0);
    }
    local_20 = FUN_10003491();
    iVar2 = (**(code **)(**(int **)(local_28 + 0x18) + 0x20))
                      (*(undefined4 *)(local_28 + 0x18),*(undefined4 *)(local_28 + 0x2c));
    if (iVar2 == 0) {
      FUN_10009fc0(0xffffff94,0);
    }
    uVar3 = *(undefined4 *)(iVar2 + 0x40);
    *(undefined4 **)(iVar2 + 0x40) = local_20;
    FUN_10005901((undefined4 *)(local_28 + 0x18),iVar2,local_40,0);
    *(undefined4 *)(iVar2 + 0x40) = uVar3;
    FUN_10002adf(*(undefined4 **)(iVar2 + 0x40));
    (**(code **)(**(int **)(local_28 + 0x18) + 0x24))
              (*(undefined4 *)(local_28 + 0x18),*(undefined4 *)(local_28 + 0x2c));
    FUN_100033c0(local_20);
    local_20 = (undefined4 *)0x0;
    if (sVar1 == 0) {
      (**(code **)(*param_1 + 0x1c))(param_1);
    }
    local_24 = 0;
    local_8 = 0xffffffff;
    FUN_1000a158();
    uVar3 = FUN_10001ba8();
    return uVar3;
  }
  uVar3 = FUN_10001ba8();
  return uVar3;
}


