
/* ==== FUN_10003ca0 @ 10003ca0 ==== 
 * signature: undefined __stdcall FUN_10003ca0(undefined4 * param_1, int param_2)
 * body: 10003ca0-10003cbf
 */

void FUN_10003ca0(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_2 * param_2 * param_2;
  if (0 < iVar1) {
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = 0xffffffff;
      param_1 = param_1 + 1;
    }
  }
  return;
}


