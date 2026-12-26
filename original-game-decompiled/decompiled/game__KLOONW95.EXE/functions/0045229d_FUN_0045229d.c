
/* ==== FUN_0045229d @ 0045229d ==== 
 * signature: undefined __stdcall FUN_0045229d(int param_1)
 * body: 0045229d-004522c7
 */

void FUN_0045229d(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_00448d44((undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x24);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


