
/* ==== FUN_00428e57 @ 00428e57 ==== 
 * signature: undefined __stdcall FUN_00428e57(void)
 * body: 00428e57-00428e90
 */

void FUN_00428e57(void)

{
  short sVar1;
  
  sVar1 = 0;
  if (0 < DAT_00527768) {
    do {
      sVar1 = sVar1 + 1;
      FUN_00428e1a(sVar1);
    } while (sVar1 < DAT_00527768);
  }
  DAT_00527768 = 0;
  FUN_004a7e3a(DAT_0052776c);
  DAT_0052776c = (uint *)0x0;
  return;
}


