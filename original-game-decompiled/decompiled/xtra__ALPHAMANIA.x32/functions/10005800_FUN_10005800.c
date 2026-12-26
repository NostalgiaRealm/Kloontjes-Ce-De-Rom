
/* ==== FUN_10005800 @ 10005800 ==== 
 * signature: undefined __stdcall FUN_10005800(int param_1, undefined4 * param_2)
 * body: 10005800-1000584a
 */

void FUN_10005800(int param_1,undefined4 *param_2)

{
  *param_2 = 0x28;
  param_2[1] = *(undefined4 *)(param_1 + 0x18);
  param_2[2] = *(undefined4 *)(param_1 + 0x14);
  *(undefined2 *)(param_2 + 3) = 1;
  *(short *)((int)param_2 + 0xe) = (short)*(undefined4 *)(param_1 + 0x2c) << 3;
  param_2[4] = 0;
  param_2[5] = *(int *)(param_1 + 0x38) * *(int *)(param_1 + 0x14);
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  return;
}


