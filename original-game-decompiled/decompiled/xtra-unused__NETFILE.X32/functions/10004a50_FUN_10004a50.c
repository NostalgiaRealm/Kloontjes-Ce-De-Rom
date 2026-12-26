
/* ==== FUN_10004a50 @ 10004a50 ==== 
 * signature: undefined __stdcall FUN_10004a50(int param_1)
 * body: 10004a50-10004a8b
 */

void FUN_10004a50(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x54);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x10))
              (*(int **)(param_1 + 0xc),*(int *)(param_1 + 0x58));
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  return;
}


