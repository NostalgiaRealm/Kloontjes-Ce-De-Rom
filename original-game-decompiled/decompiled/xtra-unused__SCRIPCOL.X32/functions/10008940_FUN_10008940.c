
/* ==== FUN_10008940 @ 10008940 ==== 
 * signature: int __stdcall FUN_10008940(short * param_1, int param_2)
 * body: 10008940-10008940
 */

int FUN_10008940(short *param_1,int param_2)

{
  short *psVar1;
  int iVar2;
  
  psVar1 = param_1;
  iVar2 = param_2;
  while (iVar2 != 0) {
    iVar2 = iVar2 + -1;
    if (*psVar1 == 0) goto LAB_10008969;
    psVar1 = psVar1 + 1;
  }
  if (*psVar1 == 0) {
LAB_10008969:
    param_2 = (int)psVar1 - (int)param_1 >> 1;
  }
  return param_2;
}


