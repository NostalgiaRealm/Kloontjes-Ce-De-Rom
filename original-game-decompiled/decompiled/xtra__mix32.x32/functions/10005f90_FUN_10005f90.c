
/* ==== FUN_10005f90 @ 10005f90 ==== 
 * signature: int __stdcall FUN_10005f90(int param_1, undefined4 param_2, int * param_3)
 * body: 10005f90-10005fcd
 */

int FUN_10005f90(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_3 == (int *)0x0) {
    return -0x7ffbffff;
  }
  *param_3 = 0;
  iVar1 = FUN_10008190((char *)(*(int *)(param_1 + 4) + 0x18),param_2,param_3);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


