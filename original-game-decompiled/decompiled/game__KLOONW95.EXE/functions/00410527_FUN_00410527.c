
/* ==== FUN_00410527 @ 00410527 ==== 
 * signature: undefined __stdcall FUN_00410527(int param_1, undefined1 * param_2)
 * body: 00410527-0041057e
 */

void FUN_00410527(int param_1,undefined1 *param_2)

{
  FUN_00410479(param_2);
  FUN_00410506(param_2 + 0x32);
  FUN_00410506(param_2 + 0x40);
  FUN_004103fd(param_1,param_2 + ((*(ushort *)(param_2 + 0x44) & 0xfff) +
                                 (*(ushort *)(param_2 + 0x36) & 0xfff)) *
                                 (int)(short)(*(short *)(param_2 + 10) - *(short *)(param_2 + 6)) +
                                 0x52);
  return;
}


