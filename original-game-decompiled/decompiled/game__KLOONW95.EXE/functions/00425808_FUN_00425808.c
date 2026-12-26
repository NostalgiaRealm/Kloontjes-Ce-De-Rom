
/* ==== FUN_00425808 @ 00425808 ==== 
 * signature: int __stdcall FUN_00425808(int param_1)
 * body: 00425808-00425834
 */

int FUN_00425808(int param_1)

{
  int iVar1;
  
  FUN_00425ad5(param_1);
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 == -1) {
    iVar1 = FUN_004259cb(param_1,*(int *)(param_1 + 0x3c));
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_00425afb(param_1);
  return iVar1;
}


