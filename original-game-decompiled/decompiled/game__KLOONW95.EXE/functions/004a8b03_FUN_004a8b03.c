
/* ==== FUN_004a8b03 @ 004a8b03 ==== 
 * signature: undefined __stdcall FUN_004a8b03(undefined4 * param_1)
 * body: 004a8b03-004a8b16
 */

void FUN_004a8b03(undefined4 *param_1)

{
  int iVar1;
  
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = 0;
    param_1 = param_1 + 1;
  }
  *(undefined2 *)param_1 = 0;
  return;
}


