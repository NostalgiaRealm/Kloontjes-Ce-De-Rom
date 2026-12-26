
/* ==== FUN_004f1480 @ 004f1480 ==== 
 * signature: undefined __stdcall FUN_004f1480(int param_1, int param_2)
 * body: 004f1480-004f14c8
 */

void FUN_004f1480(int param_1,int param_2)

{
  *(undefined2 *)(param_1 + 6) = *(undefined2 *)(param_2 + 8);
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 10);
  *(undefined2 *)(param_1 + 10) = *(undefined2 *)(param_2 + 0xc);
  *(undefined2 *)(param_1 + 0xc) = *(undefined2 *)(param_2 + 0xe);
  *(undefined2 *)(param_1 + 0x10) = *(undefined2 *)(param_2 + 0x12);
  *(undefined2 *)(param_1 + 0xe) = *(undefined2 *)(param_2 + 0x10);
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(param_2 + 6);
  *(undefined2 *)(param_1 + 2) = *(undefined2 *)(param_2 + 4);
  return;
}


