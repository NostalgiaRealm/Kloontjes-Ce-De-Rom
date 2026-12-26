
/* ==== FUN_10016612 @ 10016612 ==== 
 * signature: undefined FUN_10016612(void)
 * body: 10016612-10016633
 */

void __fastcall FUN_10016612(double *param_1)

{
  float fVar1;
  double dVar2;
  float *in_EAX;
  float *unaff_ESI;
  float *pfVar3;
  int unaff_EDI;
  float10 in_ST0;
  
  do {
    pfVar3 = unaff_ESI;
    pfVar3[-1] = (float)in_ST0;
    fVar1 = *in_EAX;
    dVar2 = *param_1;
    param_1 = param_1 + 1;
    unaff_EDI = unaff_EDI + -1;
    *in_EAX = (float)((float10)*pfVar3 - (float10)fVar1 * (float10)dVar2);
    in_ST0 = (float10)fVar1 * (float10)dVar2 + (float10)*pfVar3;
    in_EAX = in_EAX + -1;
    unaff_ESI = pfVar3 + 1;
  } while (unaff_EDI != 0);
  *pfVar3 = (float)in_ST0;
  return;
}


