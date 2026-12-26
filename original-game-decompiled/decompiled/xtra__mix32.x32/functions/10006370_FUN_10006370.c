
/* ==== FUN_10006370 @ 10006370 ==== 
 * signature: int __stdcall FUN_10006370(int param_1)
 * body: 10006370-1000638b
 */

int FUN_10006370(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x2c))(*(int **)(param_1 + 0xc));
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


