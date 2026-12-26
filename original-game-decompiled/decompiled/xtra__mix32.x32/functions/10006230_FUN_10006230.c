
/* ==== FUN_10006230 @ 10006230 ==== 
 * signature: int __stdcall FUN_10006230(int param_1)
 * body: 10006230-1000624b
 */

int FUN_10006230(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x10))(*(int **)(param_1 + 0xc));
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


