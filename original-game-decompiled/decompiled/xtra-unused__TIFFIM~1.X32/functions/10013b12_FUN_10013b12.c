
/* ==== FUN_10013b12 @ 10013b12 ==== 
 * signature: undefined __fastcall FUN_10013b12(int param_1)
 * body: 10013b12-10013b68
 */

void __fastcall FUN_10013b12(int param_1)

{
  int iVar1;
  int unaff_EBX;
  int unaff_ESI;
  short *unaff_EDI;
  short *psVar2;
  
  do {
    psVar2 = unaff_EDI;
    switch(unaff_ESI) {
    case 0:
      break;
    default:
      iVar1 = unaff_ESI + -4;
      psVar2 = unaff_EDI;
      if (0 < iVar1) {
        do {
          unaff_EDI = psVar2 + 1;
          psVar2[unaff_ESI] = psVar2[unaff_ESI] + *psVar2;
          iVar1 = iVar1 + -1;
          psVar2 = unaff_EDI;
        } while (iVar1 != 0);
      }
    case 4:
      psVar2 = unaff_EDI + 1;
      unaff_EDI[unaff_ESI] = unaff_EDI[unaff_ESI] + *unaff_EDI;
    case 3:
      unaff_EDI = psVar2 + 1;
      psVar2[unaff_ESI] = psVar2[unaff_ESI] + *psVar2;
    case 2:
      psVar2 = unaff_EDI + 1;
      unaff_EDI[unaff_ESI] = unaff_EDI[unaff_ESI] + *unaff_EDI;
    case 1:
      unaff_EDI = psVar2 + 1;
      psVar2[unaff_ESI] = psVar2[unaff_ESI] + *psVar2;
    }
    unaff_EBX = unaff_EBX - param_1;
  } while (0 < unaff_EBX);
  return;
}


