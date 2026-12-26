
/* ==== FUN_004b0376 @ 004b0376 ==== 
 * signature: int __stdcall FUN_004b0376(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004b0376-004b03c5
 */

int FUN_004b0376(int *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  uint *local_8;
  
  local_8 = (uint *)0x0;
  iVar2 = FUN_004b03c6(param_2,param_3,&local_8);
  if ((iVar2 == 0) && (bVar1 = FUN_00414e96(param_1,(int)local_8), iVar2 = 0, bVar1)) {
    local_8 = (uint *)0x0;
  }
  if (local_8 != (uint *)0x0) {
    FUN_00502f5f(local_8);
  }
  return iVar2;
}


