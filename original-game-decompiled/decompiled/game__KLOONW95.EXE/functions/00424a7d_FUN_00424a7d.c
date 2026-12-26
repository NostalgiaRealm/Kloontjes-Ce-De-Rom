
/* ==== FUN_00424a7d @ 00424a7d ==== 
 * signature: int __stdcall FUN_00424a7d(int param_1)
 * body: 00424a7d-00424aa2
 */

int FUN_00424a7d(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(*(int *)(param_1 + 0x16) + 0xc);
  iVar1 = *piVar3;
  if (iVar1 != -1) {
    iVar2 = FUN_004259cb(param_1,iVar1);
    *piVar3 = *(int *)(iVar2 + 0x10);
  }
  return iVar1;
}


