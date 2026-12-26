
/* ==== FUN_10003545 @ 10003545 ==== 
 * signature: undefined __cdecl FUN_10003545(int param_1, int param_2)
 * body: 10003545-1000357b
 */

void __cdecl FUN_10003545(int param_1,int param_2)

{
  int iVar1;
  float *pfVar2;
  
  if ((DAT_10020b38 != 0) && (param_1 < param_2)) {
    pfVar2 = (float *)(&DAT_1001bb20 + param_1);
    iVar1 = param_2 - param_1;
    do {
      *pfVar2 = (pfVar2[0x240] + *pfVar2) * 0.5;
      pfVar2 = pfVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


