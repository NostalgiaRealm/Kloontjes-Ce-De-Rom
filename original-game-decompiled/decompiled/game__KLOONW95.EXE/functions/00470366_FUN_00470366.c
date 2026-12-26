
/* ==== FUN_00470366 @ 00470366 ==== 
 * signature: undefined __stdcall FUN_00470366(int param_1)
 * body: 00470366-00470376
 */

void FUN_00470366(int param_1)

{
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + (int)*(short *)(param_1 + 0x18);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) - (int)*(short *)(param_1 + 0x18);
  return;
}


