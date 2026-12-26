
/* ==== thunk_FUN_10002780 @ 1000100a ==== 
 * signature: undefined __stdcall thunk_FUN_10002780(int param_1)
 * body: 1000100a-1000100e
 * thunk to: FUN_10002780
 */

void thunk_FUN_10002780(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x2c);
  while (piVar1 != (int *)0x0) {
    iVar2 = piVar1[0x15];
    *(int *)(param_1 + 0x2c) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x50) = 0;
    }
    piVar1[0x15] = 0;
    piVar1[0x16] = 0;
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) - piVar1[0xe];
    (**(code **)(*piVar1 + 8))(piVar1);
    piVar1 = *(int **)(param_1 + 0x2c);
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    thunk_FUN_10001d40(*(int *)(param_1 + 0x28));
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  return;
}


