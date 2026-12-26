
/* ==== FUN_10014cd0 @ 10014cd0 ==== 
 * signature: undefined __stdcall FUN_10014cd0(float * param_1, float * param_2)
 * body: 10014cd0-10014d03
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10014cd0(float *param_1,float *param_2)

{
  *param_2 = *param_1 + param_1[1] + param_1[2];
  param_2[2] = (*param_1 - param_1[2]) * (float)_DAT_10085f30;
  param_2[4] = (*param_1 + param_1[2]) * (float)_DAT_10085f48 - param_1[1];
  return;
}


