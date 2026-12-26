
/* ==== FUN_004dd04e @ 004dd04e ==== 
 * signature: undefined __stdcall FUN_004dd04e(short * param_1, short param_2, short param_3)
 * body: 004dd04e-004dd06d
 */

void FUN_004dd04e(short *param_1,short param_2,short param_3)

{
  param_1[1] = param_1[1] + param_2;
  param_1[3] = param_1[3] - param_2;
  *param_1 = *param_1 + param_3;
  param_1[2] = param_1[2] - param_3;
  return;
}


