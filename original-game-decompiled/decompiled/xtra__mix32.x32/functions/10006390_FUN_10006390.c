
/* ==== FUN_10006390 @ 10006390 ==== 
 * signature: int __stdcall FUN_10006390(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10006390-100063b5
 */

int FUN_10006390(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))(*(int **)(param_1 + 0xc),param_2,param_3);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


