
/* ==== FUN_0045d404 @ 0045d404 ==== 
 * signature: int __stdcall FUN_0045d404(undefined4 * param_1, int param_2, int param_3)
 * body: 0045d404-0045d44b
 */

int FUN_0045d404(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  iVar1 = FUN_0045ce32(param_1,param_2,param_3);
  if ((iVar1 == -1) && (iVar2 = FUN_00424b9e((int)param_1,param_2), iVar1 = local_8, iVar2 != -1)) {
    FUN_0045ce9b(param_1,iVar2,param_2,param_3);
    iVar1 = iVar2;
  }
  local_8 = iVar1;
  return local_8;
}


