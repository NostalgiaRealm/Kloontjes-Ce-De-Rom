
/* ==== FUN_004de200 @ 004de200 ==== 
 * signature: undefined __stdcall FUN_004de200(short param_1, short param_2)
 * body: 004de200-004de22d
 */

void FUN_004de200(short param_1,short param_2)

{
  *(short *)(DAT_005365d0 + 0x14) = *(short *)(DAT_005365d0 + 0x10) + param_2;
  *(short *)(DAT_005365d0 + 0x16) = *(short *)(DAT_005365d0 + 0x12) + param_1;
  return;
}


