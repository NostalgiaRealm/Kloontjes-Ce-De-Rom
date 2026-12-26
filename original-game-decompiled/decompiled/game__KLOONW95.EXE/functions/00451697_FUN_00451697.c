
/* ==== FUN_00451697 @ 00451697 ==== 
 * signature: int __stdcall FUN_00451697(int param_1, undefined4 * param_2)
 * body: 00451697-004516db
 */

int FUN_00451697(int param_1,undefined4 *param_2)

{
  int iVar1;
  int local_24 [8];
  
  iVar1 = FUN_0044b88c(*(int *)(param_1 + 4) + 0x18,local_24);
  if (iVar1 == 0) {
    iVar1 = FUN_0045160c(local_24,param_2);
    if (iVar1 != 0) {
      FUN_00456721(local_24);
    }
  }
  return iVar1;
}


