
/* ==== FUN_004f3cbf @ 004f3cbf ==== 
 * signature: undefined __stdcall FUN_004f3cbf(undefined4 * param_1, undefined4 param_2)
 * body: 004f3cbf-004f3cfb
 */

void FUN_004f3cbf(undefined4 *param_1,undefined4 param_2)

{
  short sVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    sVar1 = 4;
    if (*(char *)((int)param_1 + 0xe) == '\v') {
      sVar1 = *(short *)(param_1 + 6);
    }
    FUN_004f3d45(sVar1,param_2,(int *)*param_1);
    if (sVar1 == 1) {
      FUN_004f3c31(DAT_0052e60a,param_2);
    }
  }
  return;
}


