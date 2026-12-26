
/* ==== FUN_004bfa2e @ 004bfa2e ==== 
 * signature: undefined __stdcall FUN_004bfa2e(short * param_1)
 * body: 004bfa2e-004bfa81
 */

void FUN_004bfa2e(short *param_1)

{
  short sVar1;
  
  if (*(int *)(DAT_0052d490 + 0x38) != 0) {
    sVar1 = FUN_004bfa04(param_1[3] - param_1[1]);
    param_1[3] = *(short *)(&DAT_0052e5c8 + sVar1 * 2) + param_1[1];
    sVar1 = FUN_004bfa04(param_1[2] - *param_1);
    param_1[2] = *(short *)(&DAT_0052e5c8 + sVar1 * 2) + *param_1;
  }
  return;
}


