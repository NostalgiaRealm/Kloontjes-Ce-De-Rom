
/* ==== FUN_004e34c8 @ 004e34c8 ==== 
 * signature: undefined __stdcall FUN_004e34c8(short param_1, short * param_2)
 * body: 004e34c8-004e34ec
 */

void FUN_004e34c8(short param_1,short *param_2)

{
  short sVar1;
  
  if (0 < param_1) {
    sVar1 = param_1 + -1;
    if (param_2[1] < sVar1) {
      param_2[1] = sVar1;
    }
    if (*param_2 < sVar1) {
      *param_2 = sVar1;
    }
  }
  return;
}


