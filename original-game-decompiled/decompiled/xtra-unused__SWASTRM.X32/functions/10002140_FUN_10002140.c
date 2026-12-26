
/* ==== FUN_10002140 @ 10002140 ==== 
 * signature: int __stdcall FUN_10002140(int * param_1, int param_2, undefined4 param_3)
 * body: 10002140-1000217f
 */

int FUN_10002140(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0xe) {
    iVar1 = (**(code **)(*param_1 + 0xcc))(param_1,param_3);
  }
  else {
    if (param_2 != 0xf) {
      return 0;
    }
    iVar1 = (**(code **)(*param_1 + 0xd4))(param_1);
  }
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


