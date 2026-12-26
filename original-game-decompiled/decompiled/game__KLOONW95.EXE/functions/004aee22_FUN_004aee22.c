
/* ==== FUN_004aee22 @ 004aee22 ==== 
 * signature: undefined4 __stdcall FUN_004aee22(int param_1)
 * body: 004aee22-004aee54
 */

undefined4 FUN_004aee22(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  piVar1 = FUN_004fba1e(0x11a,0x106,1);
  *(int **)(*(int *)(param_1 + 4) + 0x28) = piVar1;
  if (*(int *)(*(int *)(param_1 + 4) + 0x28) == 0) {
    uVar2 = 0x80040002;
  }
  return uVar2;
}


