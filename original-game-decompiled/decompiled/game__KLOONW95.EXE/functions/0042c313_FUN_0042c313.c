
/* ==== FUN_0042c313 @ 0042c313 ==== 
 * signature: undefined __stdcall FUN_0042c313(int param_1)
 * body: 0042c313-0042c33b
 */

void FUN_0042c313(int param_1)

{
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined2 *)(param_1 + 0x40) = 1;
  *(short *)(param_1 + 0x6a) = *(short *)(param_1 + 0x3c);
  if (*(short *)(param_1 + 0x3c) < 1) {
    *(undefined2 *)(param_1 + 0x6a) = 1;
  }
  return;
}


