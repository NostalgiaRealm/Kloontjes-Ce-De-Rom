
/* ==== FUN_10006310 @ 10006310 ==== 
 * signature: int __stdcall FUN_10006310(int param_1, undefined4 param_2)
 * body: 10006310-10006330
 */

int FUN_10006310(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x24))(*(int **)(param_1 + 0xc),param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


