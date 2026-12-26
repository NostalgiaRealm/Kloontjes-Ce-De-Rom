
/* ==== FUN_004dc6ca @ 004dc6ca ==== 
 * signature: undefined __stdcall FUN_004dc6ca(short param_1)
 * body: 004dc6ca-004dc735
 */

void FUN_004dc6ca(short param_1)

{
  if (DAT_0052ad58 < param_1) {
    if (DAT_0052ad50 != (ushort *)0x0) {
      FUN_004a7e1b((uint)DAT_0052ad50);
      DAT_0052ad50 = (ushort *)0x0;
    }
    if (DAT_0052ad54 != (ushort *)0x0) {
      FUN_004a7e1b((uint)DAT_0052ad54);
      DAT_0052ad54 = (ushort *)0x0;
    }
    DAT_0052ad58 = param_1;
    DAT_0052ad50 = FUN_004a7cfb((int)param_1);
    DAT_0052ad54 = FUN_004a7cfb(DAT_0052ad58 * 2);
  }
  return;
}


