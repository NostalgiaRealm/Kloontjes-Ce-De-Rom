
/* ==== FUN_0043af68 @ 0043af68 ==== 
 * signature: undefined4 __stdcall FUN_0043af68(int param_1)
 * body: 0043af68-0043af91
 */

undefined4 FUN_0043af68(int param_1)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = FUN_004e6bb2(*(int **)(param_1 + 8));
  if ((char)uVar1 == '\0') {
    piVar2 = (int *)FUN_004591b0(*(int **)(param_1 + 8),0);
    uVar1 = (uint)piVar2 & 0xffffff00;
    if (*(int *)(param_1 + 4) < *piVar2) {
      return uVar1;
    }
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}


