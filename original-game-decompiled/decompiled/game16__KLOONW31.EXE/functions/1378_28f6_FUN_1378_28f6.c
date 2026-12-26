
/* ==== FUN_1378_28f6 @ 1378:28f6 ==== 
 * signature: undefined __stdcall16far FUN_1378_28f6(int param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1378:28f6-1378:2954
 */

void __stdcall16far
FUN_1378_28f6(int param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  *param_3 = *(undefined2 *)(param_1 + 8);
  *(undefined1 *)(param_3 + 1) = *(undefined1 *)(param_1 + 10);
  param_3[2] = *(undefined2 *)(param_1 + 0xc);
  param_3[3] = *(undefined2 *)(param_1 + 0xe);
  param_3[5] = *(undefined2 *)(param_1 + 0x12);
  param_3[4] = *(undefined2 *)(param_1 + 0x10);
  return;
}


