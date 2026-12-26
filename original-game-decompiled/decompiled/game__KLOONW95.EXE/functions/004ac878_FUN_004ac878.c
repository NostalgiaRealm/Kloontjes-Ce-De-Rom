
/* ==== FUN_004ac878 @ 004ac878 ==== 
 * signature: undefined __stdcall FUN_004ac878(short * param_1, undefined2 * param_2)
 * body: 004ac878-004ac8aa
 */

void FUN_004ac878(short *param_1,undefined2 *param_2)

{
  *param_2 = (short)(((int)param_1[2] + (int)*param_1) / 2);
  param_2[1] = (short)(((int)param_1[1] + (int)param_1[3]) / 2);
  return;
}


