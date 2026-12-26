
/* ==== FUN_004b23ac @ 004b23ac ==== 
 * signature: undefined __stdcall FUN_004b23ac(int * param_1)
 * body: 004b23ac-004b240a
 */

void FUN_004b23ac(int *param_1)

{
  short sVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    for (sVar1 = *(short *)(*(int *)*param_1 + 8); 0 < sVar1; sVar1 = sVar1 + -1) {
      FUN_004b24d7((undefined4 *)(sVar1 * 0x18 + -4 + *(int *)*param_1));
      FUN_004b231d(param_1);
      FUN_004fbbc8((int *)*param_1,sVar1 + -1);
      FUN_004b2308(param_1);
    }
    FUN_00502f5f((uint *)*param_1);
    *param_1 = 0;
  }
  return;
}


