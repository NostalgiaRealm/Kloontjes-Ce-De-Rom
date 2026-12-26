
/* ==== FUN_10017fe0 @ 10017fe0 ==== 
 * signature: undefined __stdcall FUN_10017fe0(void)
 * body: 10017fe0-10018175
 */

void FUN_10017fe0(void)

{
  double *pdVar1;
  int iVar2;
  int iVar3;
  double *pdVar4;
  
  if (DAT_10032888 == 0) {
    DAT_10032888 = 1;
    pdVar1 = (double *)&DAT_10032890;
    while( true ) {
      *pdVar1 = *pdVar1 * 0.1111111111111111;
      pdVar1[0x24] = pdVar1[0x24] * 0.1111111111111111;
      pdVar1[0x48] = pdVar1[0x48] * 0.3333333333333333;
      if ((double *)0x100329af < pdVar1 + 1) break;
      pdVar1[0x6c] = pdVar1[0x6c] * 0.1111111111111111;
      pdVar1 = pdVar1 + 1;
    }
    pdVar1[0x6c] = pdVar1[0x6c] * 0.1111111111111111;
    pdVar1 = (double *)&DAT_10032968;
    while( true ) {
      *pdVar1 = -*pdVar1;
      pdVar1[0x24] = -pdVar1[0x24];
      if ((double *)0x100329af < pdVar1 + 1) break;
      pdVar1[0x6c] = -pdVar1[0x6c];
      pdVar1 = pdVar1 + 1;
    }
    pdVar1[0x6c] = -pdVar1[0x6c];
    pdVar1 = (double *)&DAT_10032b18;
    while( true ) {
      if ((double *)0x10032b2f < pdVar1 + 1) break;
      *pdVar1 = -*pdVar1;
      pdVar1 = pdVar1 + 1;
    }
    *pdVar1 = -*pdVar1;
    iVar3 = 0;
    pdVar1 = (double *)&DAT_10032960;
    pdVar4 = (double *)&DAT_10032fe0;
    while( true ) {
      iVar2 = (iVar3 + 0x1b) % 0x24;
      iVar3 = iVar3 + 1;
      (&DAT_10032890)[iVar2] = (double)(&DAT_10032890)[iVar2] * *pdVar4;
      *pdVar1 = *pdVar1 * *pdVar4;
      (&DAT_100329b0)[iVar2] = (double)(&DAT_100329b0)[iVar2] * *pdVar4;
      pdVar1[0x24] = pdVar1[0x24] * *pdVar4;
      (&DAT_10032bf0)[iVar2] = (double)(&DAT_10032bf0)[iVar2] * *pdVar4;
      if ((double *)0x1003306f < pdVar4 + 1) break;
      pdVar1[0x6c] = pdVar1[0x6c] * *pdVar4;
      pdVar1 = pdVar1 + -1;
      pdVar4 = pdVar4 + 1;
    }
    pdVar1[0x6c] = pdVar1[0x6c] * *pdVar4;
    iVar3 = 0;
    pdVar1 = (double *)&DAT_10032b10;
    pdVar4 = (double *)&DAT_100330b8;
    while( true ) {
      iVar2 = iVar3 + 9;
      iVar3 = iVar3 + 1;
      (&DAT_10032ad0)[iVar2 % 0xc] = (double)(&DAT_10032ad0)[iVar2 % 0xc] * *pdVar4;
      if ((double *)0x100330e7 < pdVar4 + 1) break;
      *pdVar1 = *pdVar1 * *pdVar4;
      pdVar1 = pdVar1 + -1;
      pdVar4 = pdVar4 + 1;
    }
    *pdVar1 = *pdVar1 * *pdVar4;
  }
  return;
}


