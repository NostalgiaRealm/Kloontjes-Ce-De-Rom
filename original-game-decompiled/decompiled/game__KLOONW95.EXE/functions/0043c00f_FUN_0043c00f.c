
/* ==== FUN_0043c00f @ 0043c00f ==== 
 * signature: bool __stdcall FUN_0043c00f(undefined4 * param_1, int * param_2)
 * body: 0043c00f-0043c03c
 */

bool FUN_0043c00f(undefined4 *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0043bfc6(param_1,param_2);
  if (iVar1 != 0) {
    FUN_00502f5f((uint *)*param_1);
    *param_1 = 0;
  }
  return iVar1 != 0;
}


