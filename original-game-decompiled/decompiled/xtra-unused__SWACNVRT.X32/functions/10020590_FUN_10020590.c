
/* ==== FUN_10020590 @ 10020590 ==== 
 * signature: int __stdcall FUN_10020590(int param_1, int param_2)
 * body: 10020590-100205c3
 */

int FUN_10020590(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (DAT_10035488 >> 3) * param_1;
  if (param_2 == 1) {
    return iVar1 % DAT_10035480;
  }
  if (param_2 != 2) {
    return iVar1;
  }
  return iVar1 / DAT_10035480;
}


