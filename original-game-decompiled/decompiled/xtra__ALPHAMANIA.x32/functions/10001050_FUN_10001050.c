
/* ==== FUN_10001050 @ 10001050 ==== 
 * signature: undefined __fastcall FUN_10001050(int param_1)
 * body: 10001050-100010c8
 */

void __fastcall FUN_10001050(int param_1)

{
  int *piVar1;
  int iVar2;
  
  while (piVar1 = *(int **)(param_1 + 0x34), piVar1 != (int *)0x0) {
    iVar2 = piVar1[1];
    FUN_10024e50(piVar1);
    FUN_100253b0(piVar1);
    *(int *)(param_1 + 0x34) = iVar2;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    (**(code **)(**(int **)(param_1 + 0x30) + 0x10))
              (*(int **)(param_1 + 0x30),*(int *)(param_1 + 0x20));
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    (**(code **)(**(int **)(param_1 + 0x30) + 0x10))
              (*(int **)(param_1 + 0x30),*(int *)(param_1 + 0x24));
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    (**(code **)(**(int **)(param_1 + 0x30) + 0x10))
              (*(int **)(param_1 + 0x30),*(int *)(param_1 + 0x28));
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x30) + 0x10))
              (*(int **)(param_1 + 0x30),*(int *)(param_1 + 0x2c));
  }
  piVar1 = *(int **)(param_1 + 0x30);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


