
/* ==== FUN_0050a040 @ 0050a040 ==== 
 * signature: int __stdcall FUN_0050a040(int param_1)
 * body: 0050a040-0050a05f
 */

int FUN_0050a040(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x3c);
  if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1), iVar2 != 1)) {
    return iVar2;
  }
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
  return 0;
}


