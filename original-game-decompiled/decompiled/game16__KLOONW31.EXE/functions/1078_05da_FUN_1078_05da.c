
/* ==== FUN_1078_05da @ 1078:05da ==== 
 * signature: undefined __stdcall16far FUN_1078_05da(undefined4 param_1, undefined4 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1078:05da-1078:0604
 */

void __stdcall16far
FUN_1078_05da(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined2 param_4)

{
  *param_3 = param_2;
  param_3[3] = param_1;
  param_3[1] = 0;
  param_3[2] = 0;
  return;
}


