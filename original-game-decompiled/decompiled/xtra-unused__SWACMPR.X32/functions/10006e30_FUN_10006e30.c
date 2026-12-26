
/* ==== FUN_10006e30 @ 10006e30 ==== 
 * signature: undefined __stdcall FUN_10006e30(int param_1)
 * body: 10006e30-10006e4c
 */

void FUN_10006e30(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}


