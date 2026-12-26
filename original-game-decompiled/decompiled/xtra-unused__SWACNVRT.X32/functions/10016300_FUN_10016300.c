
/* ==== FUN_10016300 @ 10016300 ==== 
 * signature: undefined __stdcall FUN_10016300(void)
 * body: 10016300-10016375
 */

void FUN_10016300(void)

{
  int iVar1;
  double *pdVar2;
  int iVar3;
  double *pdVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  
  iVar1 = 0x20;
  pdVar4 = (double *)&DAT_100337b8;
  iVar6 = 1;
  do {
    iVar1 = iVar1 / 2;
    if (0 < iVar6) {
      iVar3 = 1;
      pdVar2 = pdVar4;
      iVar5 = iVar6;
      while( true ) {
        fVar7 = (float10)iVar3;
        iVar3 = iVar3 + 2;
        iVar5 = iVar5 + -1;
        fVar7 = (float10)fcos(fVar7 * (float10)iVar1 * (float10)0.049087384927965466);
        if (iVar5 == 0) break;
        *pdVar2 = (double)(fVar7 * (float10)2.0);
        pdVar2 = pdVar2 + 1;
      }
      *pdVar2 = (double)(fVar7 * (float10)2.0);
    }
    iVar6 = iVar6 * 2;
    pdVar4 = pdVar4 + 0x10;
  } while (pdVar4 < &DAT_10033a38);
  return;
}


