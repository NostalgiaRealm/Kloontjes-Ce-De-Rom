
/* ==== FUN_00409ad5 @ 00409ad5 ==== 
 * signature: undefined __stdcall FUN_00409ad5(int param_1)
 * body: 00409ad5-00409af7
 */

void FUN_00409ad5(int param_1)

{
  if (*(short *)(param_1 + 8) != 0) {
    *(int *)(param_1 + 0x46) = *(int *)(param_1 + 0x46) + (int)*(short *)(param_1 + 0x28);
    *(undefined2 *)(param_1 + 0x50) = *(undefined2 *)(param_1 + 0x4a);
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x46);
  }
  return;
}


