
/* ==== FUN_10009b20 @ 10009b20 ==== 
 * signature: int __stdcall FUN_10009b20(int param_1)
 * body: 10009b20-10009b45
 */

int FUN_10009b20(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  if (*(int *)(*(int *)(param_1 + 4) + 0x1c) != 0) {
    iVar1 = FUN_10021590();
  }
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


