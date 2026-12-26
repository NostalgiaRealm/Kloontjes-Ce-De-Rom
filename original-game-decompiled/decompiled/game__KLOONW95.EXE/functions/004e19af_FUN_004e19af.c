
/* ==== FUN_004e19af @ 004e19af ==== 
 * signature: undefined __stdcall FUN_004e19af(void)
 * body: 004e19af-004e19de
 */

void FUN_004e19af(void)

{
  short *psVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = DAT_0052ae70;
  while (puVar3 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar3;
    psVar1 = (short *)((int)puVar3 + 0x8a);
    puVar3 = puVar2;
    if (0 < *psVar1) {
      FUN_004e028e(*psVar1);
    }
  }
  FUN_0040ffea();
  FUN_004dfb1b();
  return;
}


