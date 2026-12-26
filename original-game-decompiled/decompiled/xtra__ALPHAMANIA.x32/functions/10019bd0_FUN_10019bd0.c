
/* ==== FUN_10019bd0 @ 10019bd0 ==== 
 * signature: int __fastcall FUN_10019bd0(int param_1)
 * body: 10019bd0-10019be8
 */

int __fastcall FUN_10019bd0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    iVar2 = 0;
    for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      iVar2 = iVar2 + 1;
    }
    return iVar2;
  }
  return 0;
}


