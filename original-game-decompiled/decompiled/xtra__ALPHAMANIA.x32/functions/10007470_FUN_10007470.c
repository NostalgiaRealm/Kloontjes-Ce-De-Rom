
/* ==== FUN_10007470 @ 10007470 ==== 
 * signature: undefined __stdcall FUN_10007470(int param_1)
 * body: 10007470-10007529
 */

void FUN_10007470(int param_1)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  pvVar2 = *(void **)(param_1 + 0x20);
  if (iVar1 != 0) {
    FUN_100026b0(iVar1);
    FUN_10002e20(iVar1);
  }
  if (*(undefined4 **)(param_1 + 0x60) != (undefined4 *)0x0) {
    FUN_10019570(*(undefined4 **)(param_1 + 0x60));
  }
  if (pvVar2 != (void *)0x0) {
    FUN_1001f2a0(pvVar2);
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x10))
              (*(int **)(param_1 + 0xc),*(int *)(param_1 + 0x68));
  }
  piVar3 = *(int **)(param_1 + 0x24);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  piVar3 = *(int **)(param_1 + 0x28);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  piVar3 = *(int **)(param_1 + 0x2c);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x10))(piVar3,*(undefined4 *)(param_1 + 0x30),&DAT_10033498,0);
    (**(code **)(**(int **)(param_1 + 0x2c) + 8))(*(int **)(param_1 + 0x2c));
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x30) + 4) + 0x1c) = 0;
    (**(code **)(**(int **)(param_1 + 0x30) + 8))(*(int **)(param_1 + 0x30));
  }
  if (*(undefined4 **)(param_1 + 0xa4) != (undefined4 *)0x0) {
    FUN_100197a0(*(undefined4 **)(param_1 + 0xa4));
    *(undefined4 *)(param_1 + 0xa4) = 0;
  }
  return;
}


