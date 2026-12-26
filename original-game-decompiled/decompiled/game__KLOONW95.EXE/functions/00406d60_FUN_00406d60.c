
/* ==== FUN_00406d60 @ 00406d60 ==== 
 * signature: undefined __stdcall FUN_00406d60(short * param_1)
 * body: 00406d60-00406d84
 */

void FUN_00406d60(short *param_1)

{
  short sVar1;
  
  param_1[3] = param_1[1] + 0xc;
  sVar1 = *param_1;
  *param_1 = sVar1 + 2;
  param_1[2] = sVar1 + 0xe;
  return;
}


