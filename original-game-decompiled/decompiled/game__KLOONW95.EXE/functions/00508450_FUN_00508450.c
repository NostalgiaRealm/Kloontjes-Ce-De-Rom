
/* ==== FUN_00508450 @ 00508450 ==== 
 * signature: int __stdcall FUN_00508450(undefined4 * param_1, int * param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5)
 * body: 00508450-0050848f
 */

int FUN_00508450(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                undefined4 *param_5)

{
  int iVar1;
  
  iVar1 = FUN_005070d0((int)param_1,param_2);
  if (iVar1 == 0) {
    return -0x7ffbffff;
  }
  iVar1 = FUN_00507c20(param_1,param_2,param_3,param_4,param_5);
  return iVar1;
}


