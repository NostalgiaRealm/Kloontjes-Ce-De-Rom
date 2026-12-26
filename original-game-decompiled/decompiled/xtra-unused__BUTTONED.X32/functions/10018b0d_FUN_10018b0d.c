
/* ==== FUN_10018b0d @ 10018b0d ==== 
 * signature: undefined4 __stdcall FUN_10018b0d(int param_1)
 * body: 10018b0d-10018b46
 */

undefined4 FUN_10018b0d(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    iVar1 = FUN_1001c5f5();
    iVar2 = 1;
    if ((*(byte *)(iVar1 + 0x18) & 1) == 0) {
      iVar2 = FUN_1001a70e(1);
    }
    if (iVar2 == 0) {
      return 0;
    }
    *(char **)(param_1 + 0x28) = "AfxWnd40s";
  }
  return 1;
}


