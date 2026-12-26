
/* ==== FUN_1410_010c @ 1410:010c ==== 
 * signature: undefined __stdcall16far FUN_1410_010c(long param_1, long param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5, undefined2 param_6)
 * body: 1410:010c-1410:016e
 */

void __stdcall16far
FUN_1410_010c(long param_1,long param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5,
             undefined2 param_6)

{
  *param_5 = 0;
  param_5[1] = param_4;
  param_5[2] = 0;
  param_5[3] = param_3;
  param_5[4] = param_2;
  param_5[5] = param_2 + param_1;
  param_5[7] = param_2;
  param_5[8] = 0;
  param_5[6] = param_1;
  *(undefined2 *)(param_5 + 9) = 0;
  return;
}


