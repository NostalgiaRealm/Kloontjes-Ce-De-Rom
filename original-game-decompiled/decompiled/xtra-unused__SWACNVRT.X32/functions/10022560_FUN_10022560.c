
/* ==== FUN_10022560 @ 10022560 ==== 
 * signature: int __stdcall FUN_10022560(int param_1)
 * body: 10022560-100225c9
 */

int FUN_10022560(int param_1)

{
  int iVar1;
  short *psVar2;
  short *psVar3;
  int iVar4;
  
  iVar1 = 0;
  iVar4 = 2;
  psVar2 = (short *)(param_1 + 100);
  psVar3 = (short *)(param_1 + 0x5c);
  do {
    if (*psVar3 != 0) {
      iVar1 = iVar1 + (int)*(short *)(&DAT_1008c728 + *(short *)(param_1 + 0x5a) * 2) * (int)*psVar2
      ;
    }
    psVar2 = psVar2 + 1;
    psVar3 = psVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  psVar3 = (short *)(param_1 + 0x60);
  iVar4 = 2;
  do {
    if (*psVar3 != 0) {
      iVar1 = iVar1 + (int)*(short *)(&DAT_1008c748 + *(short *)(param_1 + 0x5a) * 2) * (int)*psVar2
      ;
    }
    psVar2 = psVar2 + 1;
    psVar3 = psVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return iVar1;
}


