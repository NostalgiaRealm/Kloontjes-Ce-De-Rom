
/* ==== FUN_11e0_036c @ 11e0:036c ==== 
 * signature: undefined __stdcall16far FUN_11e0_036c(int param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 11e0:036c-11e0:03ca
 */

void __stdcall16far
FUN_11e0_036c(int param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  *param_3 = *(undefined2 *)(param_1 + 6);
  *(undefined1 *)(param_3 + 1) = *(undefined1 *)(param_1 + 8);
  param_3[2] = *(undefined2 *)(param_1 + 10);
  param_3[3] = *(undefined2 *)(param_1 + 0xc);
  param_3[5] = *(undefined2 *)(param_1 + 0x10);
  param_3[4] = *(undefined2 *)(param_1 + 0xe);
  return;
}


