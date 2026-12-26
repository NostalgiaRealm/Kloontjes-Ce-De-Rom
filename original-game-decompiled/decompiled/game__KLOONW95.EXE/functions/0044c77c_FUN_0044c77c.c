
/* ==== FUN_0044c77c @ 0044c77c ==== 
 * signature: int __stdcall FUN_0044c77c(int * param_1, undefined4 * param_2)
 * body: 0044c77c-0044c7b2
 */

int FUN_0044c77c(int *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = -0x7ffbf82d;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x20))(param_1,param_2);
    if (iVar1 != 0) {
      *param_2 = 0;
      param_2[1] = 0;
      param_2[3] = 0x20;
      param_2[2] = 0x20;
    }
  }
  return iVar1;
}


