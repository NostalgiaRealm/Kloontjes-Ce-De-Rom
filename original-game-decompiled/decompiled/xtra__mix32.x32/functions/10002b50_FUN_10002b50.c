
/* ==== FUN_10002b50 @ 10002b50 ==== 
 * signature: int __stdcall FUN_10002b50(int param_1)
 * body: 10002b50-10002b7f
 */

int FUN_10002b50(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10001e50(*(int *)(param_1 + 4),*(int **)(param_1 + 0xc),*(int **)(param_1 + 0x10));
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


