
/* ==== FUN_00425afb @ 00425afb ==== 
 * signature: undefined __stdcall FUN_00425afb(int param_1)
 * body: 00425afb-00425b1a
 */

void FUN_00425afb(int param_1)

{
  short sVar1;
  
  sVar1 = *(short *)(param_1 + 0x1e) + -1;
  *(short *)(param_1 + 0x1e) = sVar1;
  if (sVar1 < 1) {
    FUN_00503904(*(uint **)(param_1 + 0x12));
  }
  return;
}


