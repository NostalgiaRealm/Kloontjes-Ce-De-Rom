
/* ==== FUN_10002000 @ 10002000 ==== 
 * signature: undefined __fastcall FUN_10002000(int param_1)
 * body: 10002000-1000207a
 */

void __fastcall FUN_10002000(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x204);
  if (piVar1 != (int *)0x0) {
    if (*(int *)(param_1 + 0x20c) != 0) {
      (**(code **)(*piVar1 + 0x14))(piVar1,*(int *)(param_1 + 0x20c));
      *(undefined4 *)(param_1 + 0x20c) = 0;
    }
    if (*(int *)(param_1 + 0x210) != 0) {
      (**(code **)(**(int **)(param_1 + 0x204) + 0x14))
                (*(int **)(param_1 + 0x204),*(int *)(param_1 + 0x210));
      *(undefined4 *)(param_1 + 0x210) = 0;
    }
    (**(code **)(**(int **)(param_1 + 0x204) + 8))(*(int **)(param_1 + 0x204));
    *(undefined4 *)(param_1 + 0x204) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x200);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x200) = 0;
  }
  return;
}


