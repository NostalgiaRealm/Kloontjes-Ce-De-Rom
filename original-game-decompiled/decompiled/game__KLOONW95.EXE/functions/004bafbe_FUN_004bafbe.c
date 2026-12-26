
/* ==== FUN_004bafbe @ 004bafbe ==== 
 * signature: undefined __stdcall FUN_004bafbe(void)
 * body: 004bafbe-004bb007
 */

void FUN_004bafbe(void)

{
  if ((*(short *)(DAT_005365d0 + 6) < 0) && (DAT_00527edc == 0)) {
    DAT_00536fb4 = thunk_FUN_004290c3();
    DAT_00527edc = *(int *)(DAT_005365d0 + 0x20);
    *(int *)(DAT_005365d0 + 0x20) = 0;
    FUN_004dbffe(DAT_00536fb4);
    FUN_004dbff0(DAT_00537438);
  }
  return;
}


