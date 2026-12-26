
/* ==== FUN_0050a020 @ 0050a020 ==== 
 * signature: int __stdcall FUN_0050a020(int param_1)
 * body: 0050a020-0050a03f
 */

int FUN_0050a020(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x3c);
  if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0x30))(piVar1), iVar2 != 1)) {
    return iVar2;
  }
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  return 0;
}


