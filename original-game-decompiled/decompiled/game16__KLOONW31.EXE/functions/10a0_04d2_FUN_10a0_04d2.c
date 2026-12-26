
/* ==== FUN_10a0_04d2 @ 10a0:04d2 ==== 
 * signature: undefined __stdcall16far FUN_10a0_04d2(int param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 10a0:04d2-10a0:0548
 */

void __stdcall16far FUN_10a0_04d2(int param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  *(undefined2 *)(param_3 + 6) = *(undefined2 *)(param_1 + 8);
  *(undefined1 *)(param_3 + 8) = *(undefined1 *)(param_1 + 10);
  *(undefined2 *)(param_3 + 10) = *(undefined2 *)(param_1 + 0xc);
  *(undefined2 *)(param_3 + 0xc) = *(undefined2 *)(param_1 + 0xe);
  *(undefined2 *)(param_3 + 0x10) = *(undefined2 *)(param_1 + 0x12);
  *(undefined2 *)(param_3 + 0xe) = *(undefined2 *)(param_1 + 0x10);
  *(undefined2 *)(param_3 + 4) = *(undefined2 *)(param_1 + 6);
  *(undefined2 *)(param_3 + 2) = *(undefined2 *)(param_1 + 4);
  return;
}


