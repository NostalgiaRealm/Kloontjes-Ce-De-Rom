
/* ==== FUN_004b24d7 @ 004b24d7 ==== 
 * signature: undefined __stdcall FUN_004b24d7(undefined4 * param_1)
 * body: 004b24d7-004b252c
 */

void FUN_004b24d7(undefined4 *param_1)

{
  int iVar1;
  
  if (*(short *)(param_1 + 3) != 0) {
    if ((*(char *)((int)param_1 + 0x15) != '\0') &&
       (iVar1 = *(short *)(param_1 + 3) * 0x168 + -0x154 + *DAT_0052a134, iVar1 != 0)) {
      FUN_004b3266(iVar1);
    }
    FUN_004b2fe1(*(short *)(param_1 + 3));
  }
  FUN_00502f6f(param_1);
  FUN_00502f6f(param_1 + 1);
  return;
}


