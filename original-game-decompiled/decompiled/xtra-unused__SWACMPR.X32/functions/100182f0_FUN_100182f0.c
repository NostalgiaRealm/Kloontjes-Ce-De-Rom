
/* ==== FUN_100182f0 @ 100182f0 ==== 
 * signature: undefined __stdcall FUN_100182f0(float * param_1, float * param_2)
 * body: 100182f0-10018323
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100182f0(float *param_1,float *param_2)

{
  *param_2 = *param_1 + param_1[1] + param_1[2];
  param_2[2] = (*param_1 - param_1[2]) * (float)_DAT_10032d28;
  param_2[4] = (*param_1 + param_1[2]) * (float)_DAT_10032d40 - param_1[1];
  return;
}


