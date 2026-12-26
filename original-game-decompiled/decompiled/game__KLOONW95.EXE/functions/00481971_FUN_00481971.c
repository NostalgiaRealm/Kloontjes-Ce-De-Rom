
/* ==== FUN_00481971 @ 00481971 ==== 
 * signature: undefined __stdcall FUN_00481971(uint * param_1)
 * body: 00481971-004819bb
 */

void FUN_00481971(uint *param_1)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  
  if (param_1 != (uint *)0x0) {
    sVar3 = 0;
    sVar2 = *(short *)(*param_1 + 0xc);
    if (0 < sVar2) {
      do {
        psVar1 = (short *)(sVar3 * 0xc + 0x14 + *param_1);
        if (*psVar1 != -1) {
          FUN_004825f0(*(int *)(psVar1 + 2),*(uint **)(psVar1 + 4));
        }
        sVar3 = sVar3 + 1;
      } while (sVar3 < sVar2);
    }
    FUN_004724ef(param_1);
  }
  return;
}


