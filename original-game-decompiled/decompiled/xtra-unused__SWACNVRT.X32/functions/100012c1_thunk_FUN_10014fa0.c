
/* ==== thunk_FUN_10014fa0 @ 100012c1 ==== 
 * signature: undefined __stdcall thunk_FUN_10014fa0(void)
 * body: 100012c1-100012c5
 * thunk to: FUN_10014fa0
 */

void thunk_FUN_10014fa0(void)

{
  double *pdVar1;
  int iVar2;
  int iVar3;
  double *pdVar4;
  
  if (DAT_10085a90 == 0) {
    DAT_10085a90 = 1;
    pdVar1 = (double *)&DAT_10085a98;
    while( true ) {
      *pdVar1 = *pdVar1 * 0.1111111111111111;
      pdVar1[0x24] = pdVar1[0x24] * 0.1111111111111111;
      pdVar1[0x48] = pdVar1[0x48] * 0.3333333333333333;
      if ((double *)0x10085bb7 < pdVar1 + 1) break;
      pdVar1[0x6c] = pdVar1[0x6c] * 0.1111111111111111;
      pdVar1 = pdVar1 + 1;
    }
    pdVar1[0x6c] = pdVar1[0x6c] * 0.1111111111111111;
    pdVar1 = (double *)&DAT_10085b70;
    while( true ) {
      *pdVar1 = -*pdVar1;
      pdVar1[0x24] = -pdVar1[0x24];
      if ((double *)0x10085bb7 < pdVar1 + 1) break;
      pdVar1[0x6c] = -pdVar1[0x6c];
      pdVar1 = pdVar1 + 1;
    }
    pdVar1[0x6c] = -pdVar1[0x6c];
    pdVar1 = (double *)&DAT_10085d20;
    while( true ) {
      if ((double *)0x10085d37 < pdVar1 + 1) break;
      *pdVar1 = -*pdVar1;
      pdVar1 = pdVar1 + 1;
    }
    *pdVar1 = -*pdVar1;
    iVar3 = 0;
    pdVar1 = (double *)&DAT_100861e8;
    pdVar4 = (double *)&DAT_10085b68;
    while( true ) {
      iVar2 = (iVar3 + 0x1b) % 0x24;
      iVar3 = iVar3 + 1;
      (&DAT_10085a98)[iVar2] = (double)(&DAT_10085a98)[iVar2] * *pdVar1;
      *pdVar4 = *pdVar1 * *pdVar4;
      (&DAT_10085bb8)[iVar2] = (double)(&DAT_10085bb8)[iVar2] * *pdVar1;
      pdVar4[0x24] = *pdVar1 * pdVar4[0x24];
      (&DAT_10085df8)[iVar2] = (double)(&DAT_10085df8)[iVar2] * *pdVar1;
      if ((double *)0x10086277 < pdVar1 + 1) break;
      pdVar4[0x6c] = *pdVar1 * pdVar4[0x6c];
      pdVar1 = pdVar1 + 1;
      pdVar4 = pdVar4 + -1;
    }
    pdVar4[0x6c] = *pdVar1 * pdVar4[0x6c];
    iVar3 = 0;
    pdVar1 = (double *)&DAT_100862c0;
    pdVar4 = (double *)&DAT_10085d18;
    while( true ) {
      iVar2 = iVar3 + 9;
      iVar3 = iVar3 + 1;
      (&DAT_10085cd8)[iVar2 % 0xc] = (double)(&DAT_10085cd8)[iVar2 % 0xc] * *pdVar1;
      if ((double *)0x100862ef < pdVar1 + 1) break;
      *pdVar4 = *pdVar4 * *pdVar1;
      pdVar1 = pdVar1 + 1;
      pdVar4 = pdVar4 + -1;
    }
    *pdVar4 = *pdVar4 * *pdVar1;
  }
  return;
}


