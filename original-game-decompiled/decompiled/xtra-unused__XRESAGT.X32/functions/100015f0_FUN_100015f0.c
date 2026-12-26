
/* ==== FUN_100015f0 @ 100015f0 ==== 
 * signature: undefined __stdcall FUN_100015f0(int param_1)
 * body: 100015f0-1000160c
 */

void FUN_100015f0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}


