
/* ==== FUN_1000f310 @ 1000f310 ==== 
 * signature: int __fastcall FUN_1000f310(int param_1)
 * body: 1000f310-1000f322
 */

int __fastcall FUN_1000f310(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x24);
  while (iVar1 != 0) {
    param_1 = *(int *)(param_1 + 0x24);
    iVar1 = *(int *)(param_1 + 0x24);
  }
  return param_1;
}


