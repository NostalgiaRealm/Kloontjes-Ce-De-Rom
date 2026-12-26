
/* ==== FUN_004247b0 @ 004247b0 ==== 
 * signature: int __stdcall FUN_004247b0(int param_1)
 * body: 004247b0-004247d5
 */

int FUN_004247b0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(*(int *)(param_1 + 0x16) + 0x14);
  iVar1 = *piVar3;
  if (iVar1 != -1) {
    iVar2 = FUN_004259cb(param_1,iVar1);
    *piVar3 = *(int *)(iVar2 + 0x10);
  }
  return iVar1;
}


