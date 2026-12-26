
/* ==== FUN_10001020 @ 10001020 ==== 
 * signature: undefined __fastcall FUN_10001020(int param_1)
 * body: 10001020-10001042
 */

void __fastcall FUN_10001020(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x30) + 0x14))
              (*(int **)(param_1 + 0x30),*(int *)(param_1 + 0x2c));
  }
  piVar1 = *(int **)(param_1 + 0x30);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


