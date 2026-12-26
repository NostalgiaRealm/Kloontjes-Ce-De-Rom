
/* ==== FUN_10001e23 @ 10001e23 ==== 
 * signature: int __stdcall FUN_10001e23(int param_1)
 * body: 10001e23-10001e96
 */

int FUN_10001e23(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *local_8;
  
  local_8 = (int *)0x0;
  piVar1 = *(int **)(param_1 + 0x2024);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(int *)(param_1 + 0x2024) = 0;
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  iVar3 = (**(code **)*puVar2)(puVar2,&DAT_100171c8,&local_8);
  if ((iVar3 == 0) && (iVar3 = 0, *(int *)(param_1 + 0x18) != 0)) {
    (**(code **)(*local_8 + 0x14))(local_8,*(int *)(param_1 + 0x18));
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar3;
}


