
/* ==== FUN_00470783 @ 00470783 ==== 
 * signature: undefined __stdcall FUN_00470783(int * param_1)
 * body: 00470783-00470796
 */

void FUN_00470783(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[4];
  param_1[4] = *param_1;
  param_1[2] = param_1[2] + (iVar1 - *param_1);
  return;
}


