
/* ==== FUN_004b2da0 @ 004b2da0 ==== 
 * signature: undefined __stdcall FUN_004b2da0(void)
 * body: 004b2da0-004b2e0e
 */

void FUN_004b2da0(void)

{
  int iVar1;
  short sVar2;
  
  if (DAT_0052a134 != (uint *)0x0) {
    sVar2 = 1;
    FUN_004b2d63();
    if (0 < *(int *)(*DAT_0052a134 + 8)) {
      do {
        iVar1 = sVar2 * 0x168 + -0x154 + *DAT_0052a134;
        if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) {
          FUN_004b30ff(sVar2);
        }
        sVar2 = sVar2 + 1;
      } while ((int)sVar2 <= *(int *)(*DAT_0052a134 + 8));
    }
    FUN_00502f5f(DAT_0052a134);
    DAT_0052a134 = (uint *)0x0;
  }
  return;
}


