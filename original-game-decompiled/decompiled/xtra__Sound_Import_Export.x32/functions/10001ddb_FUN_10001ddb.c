
/* ==== FUN_10001ddb @ 10001ddb ==== 
 * signature: int __stdcall FUN_10001ddb(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001ddb-10001e22
 */

int FUN_10001ddb(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1[6] == 0) {
    iVar2 = -0x7ffbfffe;
  }
  else {
    if (param_1[4] == 1) {
      iVar1 = (**(code **)(*param_1 + 0x24))();
    }
    else {
      iVar1 = (**(code **)(*param_1 + 0x28))(param_1,param_2,param_3);
    }
    if (iVar1 == -0x7ffbffac) {
      iVar2 = -0x7ffbfbb4;
    }
    else {
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar2 = iVar1;
      }
    }
  }
  return iVar2;
}


