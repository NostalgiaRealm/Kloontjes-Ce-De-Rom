
/* ==== FUN_004e8893 @ 004e8893 ==== 
 * signature: undefined __stdcall FUN_004e8893(int param_1, undefined4 param_2)
 * body: 004e8893-004e88af
 */

void FUN_004e8893(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 6);
  while (iVar1 != 0) {
    param_1 = *(int *)(param_1 + 6);
    iVar1 = *(int *)(param_1 + 6);
  }
  *(undefined4 *)(param_1 + 6) = param_2;
  return;
}


