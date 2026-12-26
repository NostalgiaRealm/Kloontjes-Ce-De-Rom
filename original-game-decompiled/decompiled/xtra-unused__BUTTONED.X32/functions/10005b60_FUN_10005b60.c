
/* ==== FUN_10005b60 @ 10005b60 ==== 
 * signature: undefined __stdcall FUN_10005b60(int param_1)
 * body: 10005b60-10005ba0
 */

void FUN_10005b60(int param_1)

{
  int *piVar1;
  
  FUN_10008d20((undefined4 *)(param_1 + 300));
  FUN_1000cb60(param_1);
  piVar1 = *(int **)(param_1 + 0x18c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = *(int **)(param_1 + 0x1ac);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


