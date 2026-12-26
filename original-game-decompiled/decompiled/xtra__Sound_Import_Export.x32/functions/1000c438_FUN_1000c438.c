
/* ==== FUN_1000c438 @ 1000c438 ==== 
 * signature: int __stdcall FUN_1000c438(int * param_1, undefined4 param_2, undefined4 * param_3)
 * body: 1000c438-1000c46c
 */

int FUN_1000c438(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_3 == (undefined4 *)0x0) {
    iVar2 = -0x7ffbffff;
  }
  else {
    *param_3 = 0;
    iVar1 = (**(code **)(*param_1 + 0x10))(param_1,param_2,param_3);
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = iVar1;
    }
  }
  return iVar2;
}


