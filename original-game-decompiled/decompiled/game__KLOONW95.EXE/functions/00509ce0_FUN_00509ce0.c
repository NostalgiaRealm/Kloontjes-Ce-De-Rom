
/* ==== FUN_00509ce0 @ 00509ce0 ==== 
 * signature: int __stdcall FUN_00509ce0(int param_1)
 * body: 00509ce0-00509d28
 */

int FUN_00509ce0(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  piVar2 = *(int **)(param_1 + 0x3c);
  if ((piVar2 != (int *)0x0) && (iVar3 = (**(code **)(*piVar2 + 0x14))(piVar2), iVar3 != 1)) {
    return iVar3;
  }
  iVar3 = FUN_00509ca0(param_1);
  if (iVar3 != 0) {
    return 0;
  }
  if (*(int **)(param_1 + 0x14) == (int *)0x0) {
    return 0;
  }
  iVar3 = FUN_005069a0(uVar1,*(int **)(param_1 + 0x14));
  return iVar3;
}


