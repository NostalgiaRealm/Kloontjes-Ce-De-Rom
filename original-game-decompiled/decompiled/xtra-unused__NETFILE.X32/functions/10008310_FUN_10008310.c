
/* ==== FUN_10008310 @ 10008310 ==== 
 * signature: undefined __stdcall FUN_10008310(int param_1)
 * body: 10008310-1000832c
 */

void FUN_10008310(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}


