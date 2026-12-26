
/* ==== thunk_FUN_1000e860 @ 10001140 ==== 
 * signature: int __stdcall thunk_FUN_1000e860(int param_1, int param_2, int * param_3)
 * body: 10001140-10001144
 * thunk to: FUN_1000e860
 */

int thunk_FUN_1000e860(int param_1,int param_2,int *param_3)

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


