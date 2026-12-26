
/* ==== FUN_004c000e @ 004c000e ==== 
 * signature: undefined __stdcall FUN_004c000e(void)
 * body: 004c000e-004c002d
 */

void FUN_004c000e(void)

{
  short sVar1;
  
  if (*(int *)(DAT_0052d490 + 0x38) != 0) {
    sVar1 = 1;
    do {
      FUN_004bf9af(sVar1);
      sVar1 = sVar1 + 1;
    } while (sVar1 < 9);
  }
  return;
}


