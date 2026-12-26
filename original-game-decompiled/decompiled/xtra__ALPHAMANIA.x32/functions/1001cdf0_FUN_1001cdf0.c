
/* ==== FUN_1001cdf0 @ 1001cdf0 ==== 
 * signature: int __stdcall FUN_1001cdf0(int * param_1, int param_2, int param_3, int param_4)
 * body: 1001cdf0-1001ce3d
 */

int FUN_1001cdf0(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = param_1;
  if (0 < param_2) {
    do {
      if (*piVar2 == param_3) {
        if (param_1[iVar1 * 3 + 1] != param_4) {
          return -1;
        }
        return param_1[iVar1 * 3 + 2];
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 3;
    } while (iVar1 < param_2);
  }
  return -1;
}


