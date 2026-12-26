
/* ==== FUN_10006340 @ 10006340 ==== 
 * signature: int __stdcall FUN_10006340(int param_1, undefined4 param_2)
 * body: 10006340-10006360
 */

int FUN_10006340(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x28))(*(int **)(param_1 + 0xc),param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


