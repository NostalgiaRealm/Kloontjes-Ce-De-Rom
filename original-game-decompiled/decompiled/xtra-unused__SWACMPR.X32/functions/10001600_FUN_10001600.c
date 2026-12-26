
/* ==== FUN_10001600 @ 10001600 ==== 
 * signature: int __stdcall FUN_10001600(int param_1, int param_2)
 * body: 10001600-10001633
 */

int FUN_10001600(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (DAT_10034a84 >> 3) * param_1;
  if (param_2 == 1) {
    return iVar1 % DAT_10034a88;
  }
  if (param_2 != 2) {
    return iVar1;
  }
  return iVar1 / DAT_10034a88;
}


