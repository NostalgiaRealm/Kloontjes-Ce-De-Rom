
/* ==== FUN_10006200 @ 10006200 ==== 
 * signature: int __stdcall FUN_10006200(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 10006200-10006225
 */

int FUN_10006200(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0xc))(*(int **)(param_1 + 0xc),param_2,param_3);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


