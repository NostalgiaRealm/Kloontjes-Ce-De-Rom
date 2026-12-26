
/* ==== FUN_004f908e @ 004f908e ==== 
 * signature: undefined __stdcall FUN_004f908e(undefined4 * param_1)
 * body: 004f908e-004f90ff
 */

void FUN_004f908e(undefined4 *param_1)

{
  int iVar1;
  
  if (*(char *)(DAT_0052e60a + 0x5f31) != '\0') {
    iVar1 = FUN_004b5436(param_1 + 0x20);
    param_1[0x14] = iVar1;
  }
  if (*(int *)((int)param_1 + 0x9e) == 0) {
    FUN_004f871e();
    *(undefined2 *)(*(int *)((int)param_1 + 0x8a) + 0x2e) = 0;
    *(undefined2 *)(*(int *)((int)param_1 + 0x8a) + 0x30) = 0;
  }
  else {
    FUN_0044cc5a((int *)*param_1,param_1 + 1,param_1 + 9,param_1 + 0x16,param_1 + 0x11);
    FUN_00456721(param_1 + 1);
    FUN_00456721(param_1 + 9);
  }
  return;
}


