
/* ==== FUN_1002f430 @ 1002f430 ==== 
 * signature: undefined __stdcall FUN_1002f430(int * param_1, int * param_2, int param_3, int * param_4, int param_5)
 * body: 1002f430-1002f487
 */

void FUN_1002f430(int *param_1,int *param_2,int param_3,int *param_4,int param_5)

{
  int iVar1;
  
  if (*param_4 == 0) {
    iVar1 = *param_2 + *param_1;
    *param_1 = iVar1;
    if ((param_5 <= iVar1) || (iVar1 < 1)) {
      if (param_3 == 3) {
        *param_2 = -*param_2;
        return;
      }
      if (param_3 == 1) {
        *param_4 = 1;
        return;
      }
      if (param_3 == 2) {
        *param_1 = 0;
      }
    }
  }
  return;
}


