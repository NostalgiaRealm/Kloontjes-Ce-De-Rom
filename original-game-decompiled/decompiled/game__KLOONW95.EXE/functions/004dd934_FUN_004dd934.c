
/* ==== FUN_004dd934 @ 004dd934 ==== 
 * signature: undefined __stdcall FUN_004dd934(short * param_1, short param_2, short param_3)
 * body: 004dd934-004dd953
 */

void FUN_004dd934(short *param_1,short param_2,short param_3)

{
  param_1[1] = param_1[1] + param_2;
  param_1[3] = param_1[3] + param_2;
  *param_1 = *param_1 + param_3;
  param_1[2] = param_1[2] + param_3;
  return;
}


