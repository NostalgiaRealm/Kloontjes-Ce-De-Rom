
/* ==== FUN_004f55d2 @ 004f55d2 ==== 
 * signature: undefined __stdcall FUN_004f55d2(int param_1, undefined4 * param_2)
 * body: 004f55d2-004f5651
 */

void FUN_004f55d2(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)(param_1 + 0x14);
  if ((uint *)*piVar1 != (uint *)0x0) {
    *(undefined4 **)(param_1 + 0x1c) = DAT_0052d490;
    FUN_005038de((uint *)*piVar1);
    DAT_0052d490 = *(undefined4 **)*piVar1;
    FUN_0045c7bc(DAT_0052d490);
  }
  puVar2 = (undefined4 *)(param_1 + 0x10);
  *(undefined4 **)(param_1 + 0x20) = DAT_0052e606;
  if ((uint *)*puVar2 == (uint *)0x0) {
    *param_2 = DAT_0052e60a;
  }
  else {
    FUN_005038de((uint *)*puVar2);
    if (*piVar1 != 0) {
      DAT_0052e606 = (undefined4 *)*puVar2;
      DAT_0052e60a = *DAT_0052e606;
    }
    *param_2 = *(undefined4 *)*puVar2;
  }
  return;
}


