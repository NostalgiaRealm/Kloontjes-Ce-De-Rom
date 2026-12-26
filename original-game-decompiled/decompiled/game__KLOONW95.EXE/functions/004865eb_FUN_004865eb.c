
/* ==== FUN_004865eb @ 004865eb ==== 
 * signature: undefined __stdcall FUN_004865eb(void)
 * body: 004865eb-00486643
 */

void FUN_004865eb(void)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  
  sVar2 = 0;
  sVar3 = *(short *)(*DAT_00534a5e + 0xc) + -1;
  if (-1 < sVar3) {
    do {
      psVar1 = (short *)(sVar2 * 0xc + 0x14 + *DAT_00534a5e);
      if ((*psVar1 != -1) && (*(int *)(psVar1 + 2) == 3)) {
        FUN_0048654f(*(uint **)(psVar1 + 4));
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 <= sVar3);
  }
  FUN_00502f5f(DAT_00534a5e);
  DAT_00534a5e = (uint *)0x0;
  return;
}


