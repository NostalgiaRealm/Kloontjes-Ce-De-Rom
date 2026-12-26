
/* ==== FUN_15c8_e482 @ 15c8:e482 ==== 
 * signature: undefined __stdcall16far FUN_15c8_e482(undefined4 * param_1, undefined2 param_2)
 * body: 15c8:e482-15c8:e4b6
 */

void __stdcall16far FUN_15c8_e482(undefined4 *param_1,undefined2 param_2)

{
  *param_1 = 0x66726565;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0xffffffff;
  *(undefined2 *)(param_1 + 3) = 0xc;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  return;
}


