
/* ==== FUN_100265f2 @ 100265f2 ==== 
 * signature: undefined __cdecl FUN_100265f2(short * param_1, int * param_2)
 * body: 100265f2-10026633
 */

void __cdecl FUN_100265f2(short *param_1,int *param_2)

{
  *param_2 = (int)param_1[1];
  param_2[1] = (int)*param_1;
  param_2[3] = (int)param_1[2];
  param_2[2] = (int)param_1[3];
  return;
}


