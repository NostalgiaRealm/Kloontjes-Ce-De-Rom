
/* ==== FUN_004c8fc3 @ 004c8fc3 ==== 
 * signature: undefined __stdcall FUN_004c8fc3(int param_1, short * param_2)
 * body: 004c8fc3-004c9005
 */

void FUN_004c8fc3(int param_1,short *param_2)

{
  if ((*(byte *)(param_1 + 0x13) & 0x80) == 0) {
    *param_2 = 0;
    param_2[1] = 0;
  }
  else {
    param_2[1] = (short)*(undefined4 *)(param_1 + 0x18);
    *param_2 = (short)*(undefined4 *)(param_1 + 0x1c);
  }
  param_2[3] = param_2[1] + *(short *)(param_1 + 4);
  param_2[2] = (short)*(undefined4 *)(param_1 + 8) + *param_2;
  return;
}


