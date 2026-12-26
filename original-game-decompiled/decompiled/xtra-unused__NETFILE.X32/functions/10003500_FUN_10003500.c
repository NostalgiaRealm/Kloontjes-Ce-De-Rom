
/* ==== FUN_10003500 @ 10003500 ==== 
 * signature: undefined __stdcall FUN_10003500(int param_1)
 * body: 10003500-100035de
 */

void FUN_10003500(int param_1)

{
  int *piVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x18) = 0;
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_10002e00(*(int **)(param_1 + 8));
    (**(code **)(**(int **)(param_1 + 0x20) + 8))(*(int **)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_10002e00(*(int **)(param_1 + 8));
    (**(code **)(**(int **)(param_1 + 0x24) + 8))(*(int **)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x28);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x58);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x30) == param_1) {
      *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)(param_1 + 0x50);
    }
    if (*(int *)(iVar2 + 0x2c) == param_1) {
      *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x54);
    }
    if (*(int *)(param_1 + 0x50) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x50) + 0x54) = *(undefined4 *)(param_1 + 0x54);
    }
    if (*(int *)(param_1 + 0x54) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x50) = *(undefined4 *)(param_1 + 0x50);
    }
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  return;
}


