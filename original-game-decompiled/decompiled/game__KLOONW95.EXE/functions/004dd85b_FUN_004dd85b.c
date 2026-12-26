
/* ==== FUN_004dd85b @ 004dd85b ==== 
 * signature: undefined __stdcall FUN_004dd85b(short param_1, short param_2)
 * body: 004dd85b-004dd89f
 */

void FUN_004dd85b(short param_1,short param_2)

{
  *(short *)(DAT_005365d0 + 0x14) =
       *(short *)(DAT_005365d0 + 0x14) + (param_2 - *(short *)(DAT_005365d0 + 0x10));
  *(short *)(DAT_005365d0 + 0x16) =
       *(short *)(DAT_005365d0 + 0x16) + (param_1 - *(short *)(DAT_005365d0 + 0x12));
  *(short *)(DAT_005365d0 + 0x10) = param_2;
  *(short *)(DAT_005365d0 + 0x12) = param_1;
  return;
}


