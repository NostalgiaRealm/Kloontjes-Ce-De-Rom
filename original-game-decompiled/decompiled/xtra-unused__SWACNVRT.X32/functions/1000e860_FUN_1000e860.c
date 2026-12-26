
/* ==== FUN_1000e860 @ 1000e860 ==== 
 * signature: int __stdcall FUN_1000e860(int param_1, int param_2, int * param_3)
 * body: 1000e860-1000e89e
 */

int FUN_1000e860(int param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = *param_3;
    if (0 < iVar1) {
      if (-1 < param_1) {
        if (param_2 != iVar1) {
          *param_3 = *param_3 >> 1;
          return -iVar1;
        }
        iVar1 = 0;
        *param_3 = 0;
      }
      *param_3 = *param_3 >> 1;
      return iVar1;
    }
    iVar1 = 1;
    if (-1 < param_1) {
      iVar1 = 0;
    }
  }
  return iVar1;
}


