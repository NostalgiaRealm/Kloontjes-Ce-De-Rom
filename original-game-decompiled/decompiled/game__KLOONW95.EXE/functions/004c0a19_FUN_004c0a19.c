
/* ==== FUN_004c0a19 @ 004c0a19 ==== 
 * signature: undefined4 __stdcall FUN_004c0a19(void)
 * body: 004c0a19-004c0a66
 */

undefined4 FUN_004c0a19(void)

{
  uint *puVar1;
  short sVar2;
  short sVar3;
  
  if (DAT_0052a2a4 != (int *)0x0) {
    sVar2 = 1;
    sVar3 = (short)*(undefined4 *)(*DAT_0052a2a4 + 8) + 1;
    if (1 < sVar3) {
      do {
        puVar1 = (uint *)FUN_0045d839(DAT_0052a2a4,sVar2);
        if (puVar1 != (uint *)0x0) {
          FUN_004c09a5(puVar1);
        }
        sVar2 = sVar2 + 1;
      } while (sVar2 < sVar3);
    }
    FUN_00502f6f(&DAT_0052a2a4);
  }
  return 0;
}


