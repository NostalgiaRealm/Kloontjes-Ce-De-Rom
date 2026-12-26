
/* ==== FUN_1410_00b8 @ 1410:00b8 ==== 
 * signature: undefined __stdcall16far FUN_1410_00b8(undefined4 param_1, undefined4 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1410:00b8-1410:010a
 */

void __stdcall16far
FUN_1410_00b8(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined2 param_4)

{
  *param_3 = 0;
  param_3[1] = param_2;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  param_3[7] = param_1;
  param_3[8] = 0xffffffff;
  param_3[6] = 0;
  *(undefined2 *)(param_3 + 9) = 0;
  return;
}


