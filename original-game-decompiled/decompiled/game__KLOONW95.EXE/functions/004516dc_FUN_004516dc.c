
/* ==== FUN_004516dc @ 004516dc ==== 
 * signature: int __stdcall FUN_004516dc(int param_1, undefined4 * param_2)
 * body: 004516dc-00451720
 */

int FUN_004516dc(int param_1,undefined4 *param_2)

{
  int iVar1;
  int local_24 [8];
  
  iVar1 = FUN_0044b8d7(*(int *)(param_1 + 4) + 0x18,local_24);
  if (iVar1 == 0) {
    iVar1 = FUN_0045160c(local_24,param_2);
    if (iVar1 != 0) {
      FUN_00456721(local_24);
    }
  }
  return iVar1;
}


