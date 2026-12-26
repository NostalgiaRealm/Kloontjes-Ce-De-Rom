
/* ==== FUN_10001493 @ 10001493 ==== 
 * signature: int __stdcall FUN_10001493(int * param_1, undefined4 param_2)
 * body: 10001493-100014dc
 */

int FUN_10001493(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1[5] == 0) {
    iVar2 = -0x7ffbfffe;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x24))(param_1,param_2,param_1[3] / 0x22 << 6,1);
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


