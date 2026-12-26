
/* ==== FUN_10016634 @ 10016634 ==== 
 * signature: undefined FUN_10016634(void)
 * body: 10016634-10016673
 */

void FUN_10016634(void)

{
  float fVar1;
  double dVar2;
  float *pfVar3;
  double *pdVar4;
  int unaff_EBX;
  int unaff_EBP;
  float *unaff_ESI;
  int unaff_EDI;
  
  if (0 < unaff_EDI) {
    pdVar4 = (double *)(&DAT_100337b8 + unaff_EBX * 0x10);
    pfVar3 = unaff_ESI + unaff_EBP + -1;
    while( true ) {
      fVar1 = *pfVar3;
      dVar2 = *pdVar4;
      pdVar4 = pdVar4 + 1;
      unaff_EDI = unaff_EDI + -1;
      *pfVar3 = *unaff_ESI + fVar1 * (float)dVar2;
      fVar1 = *unaff_ESI - fVar1 * (float)dVar2;
      if (unaff_EDI == 0) break;
      *unaff_ESI = fVar1;
      pfVar3 = pfVar3 + -1;
      unaff_ESI = unaff_ESI + 1;
    }
    *unaff_ESI = fVar1;
  }
  return;
}


