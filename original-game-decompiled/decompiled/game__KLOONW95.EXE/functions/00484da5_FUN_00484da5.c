
/* ==== FUN_00484da5 @ 00484da5 ==== 
 * signature: int __stdcall FUN_00484da5(int * param_1, int * param_2, undefined4 param_3, short param_4)
 * body: 00484da5-00484df9
 */

int FUN_00484da5(int *param_1,int *param_2,undefined4 param_3,short param_4)

{
  int iVar1;
  int *piVar2;
  uint *local_8;
  
  iVar1 = FUN_0044eb11();
  local_8 = (uint *)0x0;
  iVar1 = FUN_00484e43(iVar1,param_1,param_2,&local_8);
  if (iVar1 == 0) {
    piVar2 = FUN_0048639c(param_2,local_8,param_4);
    if (piVar2 == (int *)0x0) {
      iVar1 = -0x7ffbffff;
    }
    else {
      FUN_00484dfa(local_8);
    }
  }
  return iVar1;
}


