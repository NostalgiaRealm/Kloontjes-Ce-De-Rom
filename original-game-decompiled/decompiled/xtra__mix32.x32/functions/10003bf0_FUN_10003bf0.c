
/* ==== FUN_10003bf0 @ 10003bf0 ==== 
 * signature: int __stdcall FUN_10003bf0(int param_1)
 * body: 10003bf0-10003c23
 */

int FUN_10003bf0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1000cdd0(*(int *)(param_1 + 4));
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar2 = FUN_1000b460();
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = iVar2;
  }
  return iVar1;
}


