
/* ==== FUN_100037e5 @ 100037e5 ==== 
 * signature: undefined __cdecl FUN_100037e5(int param_1, int param_2)
 * body: 100037e5-1000384e
 */

void __cdecl FUN_100037e5(int param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  
  if (DAT_10020b38 == 0) {
    if (param_1 < param_2) {
      pfVar4 = (float *)(&DAT_1001c420 + param_1);
      iVar3 = param_2 - param_1;
      do {
        fVar2 = *pfVar4;
        pfVar1 = pfVar4 + -0x240;
        *pfVar4 = (*pfVar1 - *pfVar4) * 0.70710677;
        *pfVar1 = (fVar2 + *pfVar1) * 0.70710677;
        pfVar4 = pfVar4 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  else if (param_1 < param_2) {
    pfVar4 = (float *)(&DAT_1001bb20 + param_1);
    iVar3 = param_2 - param_1;
    do {
      *pfVar4 = *pfVar4 * 0.70710677;
      pfVar4 = pfVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}


