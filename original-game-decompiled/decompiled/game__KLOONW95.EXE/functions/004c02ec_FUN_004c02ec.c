
/* ==== FUN_004c02ec @ 004c02ec ==== 
 * signature: undefined __stdcall FUN_004c02ec(void)
 * body: 004c02ec-004c032b
 */

void FUN_004c02ec(void)

{
  int iVar1;
  short sVar2;
  
  if (DAT_0052a2a0 != (uint *)0x0) {
    sVar2 = 0;
    do {
      iVar1 = (int)sVar2;
      sVar2 = sVar2 + 1;
      FUN_004be082((undefined4 *)(iVar1 * 0x12 + *DAT_0052a2a0));
    } while (sVar2 < 8);
    FUN_0050351c(DAT_0052a2a0);
    DAT_0052a2a0 = (uint *)0x0;
  }
  return;
}


