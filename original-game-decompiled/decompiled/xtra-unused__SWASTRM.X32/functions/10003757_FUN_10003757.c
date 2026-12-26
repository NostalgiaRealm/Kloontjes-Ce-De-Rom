
/* ==== FUN_10003757 @ 10003757 ==== 
 * signature: int __stdcall FUN_10003757(int * param_1)
 * body: 10003757-100037a0
 */

int FUN_10003757(int *param_1)

{
  int iVar1;
  
  if (param_1[0x2a] == 3) {
    iVar1 = (**(code **)(*(int *)param_1[0x4d5] + 0x24))((int *)param_1[0x4d5],1);
    if (iVar1 == 0) {
      (**(code **)(*param_1 + 0x118))(param_1,4);
      return 0;
    }
  }
  else {
    iVar1 = -0x7ffbffec;
  }
  (**(code **)(*param_1 + 0x98))(param_1,iVar1);
  return iVar1;
}


