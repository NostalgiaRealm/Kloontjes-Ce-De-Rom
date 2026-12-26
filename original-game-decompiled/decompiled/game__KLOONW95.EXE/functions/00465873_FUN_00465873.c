
/* ==== FUN_00465873 @ 00465873 ==== 
 * signature: undefined __stdcall FUN_00465873(int param_1, undefined4 param_2)
 * body: 00465873-0046589f
 */

void FUN_00465873(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x16) = param_2;
  *(undefined2 *)(param_1 + 0x2e) = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined2 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  FUN_00428853((undefined1 *)(param_1 + 0x36));
  return;
}


