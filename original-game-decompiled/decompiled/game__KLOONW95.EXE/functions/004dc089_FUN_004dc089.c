
/* ==== FUN_004dc089 @ 004dc089 ==== 
 * signature: undefined __stdcall FUN_004dc089(undefined * param_1)
 * body: 004dc089-004dc14f
 */

void FUN_004dc089(undefined *param_1)

{
  int *piVar1;
  undefined *local_8;
  
  FUN_004dc5bc(&local_8);
  if (local_8 == param_1) {
    local_8 = &DAT_005365e0;
  }
  FUN_004debdf(param_1);
  if ((*DAT_0052adb4 & 0x80) != 0) {
    DAT_0052ad9c = 1;
  }
  if (*(uint **)(param_1 + 0x1c) != (uint *)0x0) {
    FUN_004da211(*(uint **)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(uint **)(param_1 + 0x18) != (uint *)0x0) {
    FUN_004da211(*(uint **)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  FUN_004a7e3a(*(uint **)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_0042a2fc(*(uint **)(param_1 + 0x20));
  piVar1 = (int *)(param_1 + 2);
  *(undefined4 *)(param_1 + 0x20) = 0;
  FUN_0042a2fc(*(uint **)(param_1 + 0x3a));
  *(undefined4 *)(param_1 + 0x3a) = 0;
  FUN_0042a2fc(*(uint **)(param_1 + 0x3e));
  *(undefined4 *)(param_1 + 0x3e) = 0;
  if ((int *)*piVar1 != (int *)0x0) {
    *(undefined4 *)(*(int *)*piVar1 + 0x2a) = 0;
  }
  FUN_004da0c3(param_1);
  FUN_0042a1da((uint *)*piVar1);
  *piVar1 = 0;
  if (param_1 != &DAT_005365e0) {
    FUN_004debdf(local_8);
  }
  return;
}


