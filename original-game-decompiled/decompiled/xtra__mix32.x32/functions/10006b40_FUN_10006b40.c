
/* ==== FUN_10006b40 @ 10006b40 ==== 
 * signature: int __stdcall FUN_10006b40(int * param_1, undefined4 param_2)
 * body: 10006b40-10006b5e
 */

int FUN_10006b40(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_1 + 0xc))(param_1,param_2,0);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


