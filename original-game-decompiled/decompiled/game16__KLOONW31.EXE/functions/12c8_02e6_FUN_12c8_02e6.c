
/* ==== FUN_12c8_02e6 @ 12c8:02e6 ==== 
 * signature: undefined __stdcall16far FUN_12c8_02e6(undefined1 * param_1, undefined2 param_2)
 * body: 12c8:02e6-12c8:0315
 */

void __stdcall16far FUN_12c8_02e6(undefined1 *param_1,undefined2 param_2)

{
  *(undefined4 *)(param_1 + 10) = 0;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  FUN_10f8_1b7e((undefined2 *)CONCAT22(param_2,param_1 + 0x12));
  return;
}


